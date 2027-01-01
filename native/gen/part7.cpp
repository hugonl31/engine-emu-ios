#include "game.hpp"
// stem2 9149
bool f15(Value l_8657, Value sh4_8639, Value all6_8643, Value name_8638, Value kind3_8641) { Globals& G = *now_; 
return (equal(l_8657, get(sh4_8639, NM(52), SITE(197))) || ((((!!truthy(get(sh4_8639, NM(51), SITE(198))) && less(lengthOf(all6_8643, SITE(199)), Value(1.0), 1)) && less(element(({ const Value t369[] = {listed({l_8657})}; call(G.box_278, undefined, t369, uint32_t(1)); }), 2.0), Value(0.05), 0)) && !truthy(({ const Value t370 = regex(TX(36), ""); ({ const Value t371[] = {name_8638}; invoke(t370, NM(72), SITE(200), t371, uint32_t(1)); }); }))) && !equal(kind3_8641, TX(33))));
}
// keyword 10225
Value f61(Value el2_9064, Value word5_9065, Value q2_9066) { Globals& G = *now_; if (missing(q2_9066)) q2_9066 = TX(2); 
if (equal(get(get(el2_9064, NM(105), SITE(359)), NM(103), SITE(360)), word5_9065)) {
return undefined;
}
(void)({ const Value t725 = word5_9065; set(get(el2_9064, NM(105), SITE(361)), NM(103), t725, SITE(362)); t725; });
Value s2_9067 = element(G.KEYSIGN_354, word5_9065);
(void)({ const Value t726 = get(el2_9064, NM(18), SITE(363)); ({ const Value t727[] = {TX(63), Value(!!truthy(s2_9067))}; invoke(t726, NM(19), SITE(364), t727, uint32_t(2)); }); });
(void)({ const Value t728 = el2_9064; ({ const Value t729[] = {TX(64), word5_9065}; invoke(t728, NM(106), SITE(365), t729, uint32_t(2)); }); });
(void)({ const Value t730 = word5_9065; set(el2_9064, NM(107), t730, SITE(366)); t730; });
if (truthy(s2_9067)) {
(void)({ const Value t732 = glue({q2_9066, TX(65), ({ const Value t731 = element(G.SHORT3_355, word5_9065); truthy(t731) ? t731 : word5_9065; }), TX(66), s2_9067}); set(el2_9064, NM(108), t732, SITE(367)); t732; });
} else {
(void)({ const Value t733 = word5_9065; set(el2_9064, NM(109), t733, SITE(368)); t733; });
}
return undefined;
}
// function 19761
Value w193(const Call& c) { (void)c;   const Value q2_10000 = c.fn->held_()[0]; const double e_10001 = num(c.fn->held_()[1]);  Value __10008 = c[0]; Value i_10009 = c[1]; 
return Value(f192(i_10009, q2_10000, e_10001));
}
// function 19934
Value w213(const Call& c) { (void)c;     Value h4_10157 = c[0]; Value v_10158 = c[1]; 
return ((((std::fabs(num(h4_10157)) < 72.0) && less(v_10158, Value((-14.0)), 1)) && less(v_10158, Value(24.0), 0)) ? TX(207) : TX(206));
}
// function 24921
Value w348(const Call& c) { (void)c;   const Value g_11052 = c.fn->held_()[0]; const Value S44_11051 = c.fn->held_()[1]; const Value tone3_10740 = c.fn->held_()[2];  Value h4_11053 = c[0]; Value n3_11054 = c[1]; 
return ({ const Value t5400 = g_11052; ({ const Value t5401[] = {Value((num(n3_11054) / (num(lengthOf(S44_11051, SITE(3228))) - 1.0))), ({ const Value t5402[] = {h4_11053}; call(tone3_10740, undefined, t5402, uint32_t(1)); })}; invoke(t5400, NM(45), SITE(3229), t5401, uint32_t(2)); }); });
}
// profile 39199
Value f431(Value sh4_11618) { Globals& G = *now_; 
if (truthy(get(sh4_11618, NM(535), SITE(3986)))) {
return get(sh4_11618, NM(535), SITE(3987));
}
Value o_11619 = ({ const Value t6382 = G.LEVELS_1127; ({ const Value t6383[] = {Value(function(w432, "", 1, {sh4_11618}, 2))}; invoke(t6382, NM(16), SITE(3988), t6383, uint32_t(1)); }); });
{ try {
(void)({ const Value t6385 = o_11619; set(sh4_11618, NM(535), t6385, SITE(3989)); t6385; });
}
 catch (Thrown& t6384) { (void)t6384; 
} }
return o_11619;
}
// function 39409
Value w450(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value soft9_11721 = c.fn->held_()[0]; const Value add11_11736 = c.fn->held_()[1];  Value t_11737 = c[0]; Value q2_11738 = c[1]; 
if ((less(t_11737, Value(1.0), 3) && (equal(q2_11738, TX(534)) || less(element(({ const Value t6526[] = {q2_11738}; call(G.colourOf_1143, undefined, t6526, uint32_t(1)); }), 1.0), Value(0.02), 0)))) {
(void)({ const Value t6527 = soft9_11721; ({ const Value t6528[] = {self}; invoke(t6527, NM(307), SITE(4099), t6528, uint32_t(1)); }); });
}
(void)({ const Value t6529 = add11_11736; ({ const Value t6530[] = {self, t_11737, q2_11738}; invoke(t6529, NM(516), SITE(4100), t6530, uint32_t(3)); }); });
return undefined;
}
// cut3 48934
Value f721(Value a2_13776, Value b_13777, double v_13778, Value zones_13562) { 
return ({ const Value t10624 = zones_13562; ({ const Value t10625[] = {listed({a2_13776, Value(v_13778), b_13777})}; invoke(t10624, NM(2), SITE(6590), t10625, uint32_t(1)); }); });
}
// function 48966
Value w732(const Call& c) { (void)c;   const Value x_13812 = c.fn->held_()[0];  Value q2_13814 = c[0]; 
return Value((std::fabs((num(q2_13814) - num(x_13812))) > 8000.0));
}
// placeName 48561
Value f745(Value r4_13871, Value type_13872, Box* NAMES14_13438) { 
return (truthy(({ Value t10746; t10746 = ({ const Value t10747 = get(NAMES14_13438->v, NM(760), SITE(6703)); if (t10747.none()) goto L10745; element(t10747, type_13872); }); L10745: t10746; })) ? ({ Value t10737 = add(({ const Value t10733 = r4_13871; ({ const Value t10734[] = {element(element(get(NAMES14_13438->v, NM(760), SITE(6693)), type_13872), 0.0)}; invoke(t10733, NM(267), SITE(6694), t10734, uint32_t(1)); }); }), TX(67)); add(t10737, ({ const Value t10735 = r4_13871; ({ const Value t10736[] = {element(element(get(NAMES14_13438->v, NM(760), SITE(6695)), type_13872), 1.0)}; invoke(t10735, NM(267), SITE(6696), t10736, uint32_t(1)); }); })); }) : ({ Value t10744 = ({ const Value t10738 = r4_13871; ({ const Value t10739[] = {get(NAMES14_13438->v, NM(60), SITE(6697))}; invoke(t10738, NM(267), SITE(6698), t10739, uint32_t(1)); }); }); add(t10744, ({ const Value t10740 = r4_13871; ({ const Value t10741[] = {({ const Value t10743 = element(get(NAMES14_13438->v, NM(129), SITE(6699)), type_13872); truthy(t10743) ? t10743 : ({ Value t10742 = get(NAMES14_13438->v, NM(129), SITE(6700)); element(t10742, get(NAMES14_13438->v, NM(715), SITE(6701))); }); })}; invoke(t10740, NM(267), SITE(6702), t10741, uint32_t(1)); }); })); }));
}
// function 49103
Value w801(const Call& c) { (void)c;     Value R6_14031 = c[0]; 
return ({ const Value t10982 = get(R6_14031, NM(764), SITE(6907)); truthy(t10982) ? t10982 : Value(0.0); });
}
// seek 49192
Value w819(const Call& c) { Globals& G = *now_; (void)c;   Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value type_14086 = c[0]; Value from4_14087 = c[1]; 
{ double j_14088 = std::floor((num(from4_14087) / G.J2_1470)); double n3_14089 = 0.0;
for (; (n3_14089 < 60.0); (j_14088 = (j_14088 + 1.0)), (n3_14089 = (n3_14089 + 1.0))) {
for (Walk t11032(f746(Value(j_14088), journeys9_13443, JOURNEYS_13437, seed2_13433)); t11032.next();) { Value c2_14090 = t11032.now();
if ((equal(get(c2_14090, NM(199), SITE(6942)), type_14086) && less(get(c2_14090, NM(486), SITE(6943)), from4_14087, 1))) {
return get(c2_14090, NM(486), SITE(6944));
}
}
} }
return null;
}
// line10 50007
Value f858(Value Xa_14465, Value Ha_14466, Value Xb_14467, Value Hb_14468) { 
double g3_14469 = ({ double t11706 = (num(Hb_14468) - num(Ha_14466)); (t11706 / (num(Xb_14467) - num(Xa_14465))); });
return listed({Value(g3_14469), Value(function(w859, "", 1, {Ha_14466, Value(g3_14469), Xa_14465}, 2))});
}
// pretzel 57365
Value w978(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_15330 = c.fn->held_()[0]; const Value c2_15327 = c.fn->held_()[1]; const Value x_15338 = c.fn->held_()[2]; const Value y_15339 = c.fn->held_()[3];   
(void)({ const Value t13933 = ({ const Value t13932[] = {TX(811)}; call(tint4_15330, undefined, t13932, uint32_t(1)); }); set(c2_15327, NM(289), t13933, SITE(9100)); t13933; });
(void)({ const double t13934 = 0.035; set(c2_15327, NM(290), Value(t13934), SITE(9101)); t13934; });
(void)({ const Value t13935 = c2_15327; invoke(t13935, NM(119), SITE(9102), nullptr, uint32_t(0)); });
(void)({ const Value t13936 = c2_15327; ({ const Value t13937[] = {add(x_15338, Value(0.03)), add(y_15339, Value(0.08)), Value(0.06), Value(0.0), Value(G.TAU16_1841)}; invoke(t13936, NM(275), SITE(9103), t13937, uint32_t(5)); }); });
(void)({ const Value t13938 = c2_15327; ({ const Value t13939[] = {Value((num(x_15338) - 0.02)), add(y_15339, Value(0.03))}; invoke(t13938, NM(326), SITE(9104), t13939, uint32_t(2)); }); });
(void)({ const Value t13940 = c2_15327; ({ const Value t13941[] = {add(x_15338, Value(0.08)), add(y_15339, Value(0.1))}; invoke(t13940, NM(276), SITE(9105), t13941, uint32_t(2)); }); });
(void)({ const Value t13942 = c2_15327; invoke(t13942, NM(291), SITE(9106), nullptr, uint32_t(0)); });
return undefined;
}
// locks2 58308
Value f1078(Value l_15641, double len3_15642, double gap3_15643, Box* c2_15419) { Globals& G = *now_; 
double n3_15644 = 0.0;
{ double i_15645 = 0.0;
for (; ({ double t15102 = (i_15645 + 1.0); less(Value(t15102), lengthOf(l_15641, SITE(9621)), 0); }); (i_15645 = (i_15645 + 1.0))) {
{
const Value t15103 = listOf(listed({element(l_15641, i_15645), element(l_15641, (i_15645 + 1.0))})); Value a2_15646 = element(t15103, 0.0); Value b_15647 = element(t15103, 1.0); Value k2_15648 = ({ const Value t15104[] = {Value(1.0), Value(Jround((num(({ const Value t15105[] = {Value(({ Value t15106 = element(b_15647, 0.0); (num(t15106) - num(element(a2_15646, 0.0))); })), Value(({ Value t15107 = element(b_15647, 1.0); (num(t15107) - num(element(a2_15646, 1.0))); }))}; call(G.hypot3_1871, undefined, t15105, uint32_t(2)); })) / gap3_15643)))}; call(G.max4_1867, undefined, t15104, uint32_t(2)); });
{ double e_15649 = 0.0;
for (; less(Value(e_15649), k2_15648, 0); (e_15649 = (e_15649 + 1.0))) {
{
Value x02_15650 = ({ const Value t15109[] = {element(a2_15646, 0.0), element(b_15647, 0.0), Value((e_15649 / num(k2_15648)))}; call(G.mix3_265, undefined, t15109, uint32_t(3)); }); Value y02_15651 = ({ const Value t15110[] = {element(a2_15646, 1.0), element(b_15647, 1.0), Value((e_15649 / num(k2_15648)))}; call(G.mix3_265, undefined, t15110, uint32_t(3)); }); Value x12_15652 = ({ const Value t15111[] = {element(a2_15646, 0.0), element(b_15647, 0.0), Value(((e_15649 + 1.0) / num(k2_15648)))}; call(G.mix3_265, undefined, t15111, uint32_t(3)); }); Value y12_15653 = ({ const Value t15112[] = {element(a2_15646, 1.0), element(b_15647, 1.0), Value(((e_15649 + 1.0) / num(k2_15648)))}; call(G.mix3_265, undefined, t15112, uint32_t(3)); }); double h4_15654 = (len3_15642 * (0.65 + (0.7 * num(({ const Value t15113[] = {Value(({ const double t15114 = n3_15644; n3_15644 = (t15114 + 1.0); t15114; })), Value(95.0)}; call(G.hash_268, undefined, t15113, uint32_t(2)); }))))); double X_15655 = ((num(add(x02_15650, x12_15652)) / 2.0) - (h4_15654 * 0.25)); Value Y_15656 = ({ const Value t15115[] = {Value(0.015), Value(((num(add(y02_15651, y12_15653)) / 2.0) - h4_15654))}; call(G.max4_1867, undefined, t15115, uint32_t(2)); });
(void)({ const Value t15116 = c2_15419->v; ({ const Value t15117[] = {add(x02_15650, Value(((X_15655 - num(x02_15650)) * 0.2))), add(y02_15651, Value(((num(Y_15656) - num(y02_15651)) * 0.6))), Value(X_15655), Y_15656}; invoke(t15116, NM(327), SITE(9622), t15117, uint32_t(4)); }); });
(void)({ const Value t15118 = c2_15419->v; ({ const Value t15119[] = {add(x12_15652, Value(((X_15655 - num(x12_15652)) * 0.6))), add(y12_15653, Value(((num(Y_15656) - num(y12_15653)) * 0.4))), x12_15652, y12_15653}; invoke(t15118, NM(327), SITE(9623), t15119, uint32_t(4)); }); });
}
} }
}
} }
return undefined;
}
// tail4 59273
Value f1109(Value q2_15785, Value flare_15817, Value fly3_15798, Value a2_15813, Value b_15814, Value w_15797, Value tilt2_15819, Value c2_15779, Value name_15780, Value base11_15805, Value tipc_15807, Value back6_15806, bool near15_15793, double lw_15795, Value bx4_15811, Value ct_15820, Value st6_15821, double by3_15818, bool fine2_15792, Value al_15835, Value line10_15796) { Globals& G = *now_; 
const Value t16528 = listOf(get(q2_15785, NM(394), SITE(10518))); Value tl_15908 = element(t16528, 0.0); Value tw_15909 = element(t16528, 1.0); double fan2_15910 = (num(tw_15909) * ({ double t16529 = (1.0 + (1.5 * num(flare_15817))); (t16529 + (0.4 * num(fly3_15798))); })); Value p_15911 = ({ double t16530 = ((-num(a2_15813)) * 0.85); f1104(Value(t16530), Value((num(b_15814) * 0.15)), bx4_15811, ct_15820, st6_15821, by3_15818); }); double up6_15912 = (truthy(({ const Value t16533 = get(q2_15785, NM(145), SITE(10521)); !truthy(t16533) ? t16533 : Value(!truthy(w_15797)); })) ? 0.9 : (truthy(({ const Value t16532 = ({ const Value t16531 = get(q2_15785, NM(811), SITE(10519)); !truthy(t16531) ? t16531 : Value(!truthy(get(q2_15785, NM(666), SITE(10520)))); }); !truthy(t16532) ? t16532 : Value(!truthy(w_15797)); })) ? 0.5 : 0.0)); double d_15913 = ({ double t16535 = ({ double t16534 = ((num(add(tilt2_15819, G.PI4_1873)) - ((up6_15912 * (-1.0)) * (-1.0))) - 0.05); (t16534 + (truthy(get(q2_15785, NM(666), SITE(10522))) ? 0.1 : 0.0)); }); (t16535 + (truthy(flare_15817) ? (((-0.35) * num(flare_15817)) * (-1.0)) : 0.0)); }); Value ux_15914 = ({ const Value t16536[] = {Value(d_15913)}; call(G.cos3_1865, undefined, t16536, uint32_t(1)); }); Value uy_15915 = ({ const Value t16537[] = {Value(d_15913)}; call(G.sin4_1864, undefined, t16537, uint32_t(1)); }); Value e_15916 = listed({({ Value t16538 = element(p_15911, 0.0); add(t16538, Value((num(ux_15914) * num(tl_15908)))); }), ({ Value t16539 = element(p_15911, 1.0); add(t16539, Value((num(uy_15915) * num(tl_15908)))); })});
(void)({ const Value t16540 = c2_15779; invoke(t16540, NM(119), SITE(10523), nullptr, uint32_t(0)); });
(void)({ const Value t16541 = c2_15779; ({ const Value t16542[] = {Value(({ Value t16543 = element(p_15911, 0.0); (num(t16543) - ((num(uy_15915) * num(b_15814)) * 0.3)); })), ({ Value t16544 = element(p_15911, 1.0); add(t16544, Value((((num(ux_15914) * num(b_15814)) * 0.3) * 1.0))); })}; invoke(t16541, NM(326), SITE(10524), t16542, uint32_t(2)); }); });
(void)({ const Value t16545 = c2_15779; ({ const Value t16546[] = {Value(({ Value t16547 = element(e_15916, 0.0); (num(t16547) - (num(uy_15915) * fan2_15910)); })), ({ Value t16548 = element(e_15916, 1.0); add(t16548, Value((num(ux_15914) * fan2_15910))); })}; invoke(t16545, NM(276), SITE(10525), t16546, uint32_t(2)); }); });
(void)({ const Value t16549[] = {c2_15779, ({ Value t16550 = element(e_15916, 0.0); add(t16550, Value(((num(ux_15914) * num(tw_15909)) * 0.5))); }), ({ Value t16551 = element(e_15916, 1.0); add(t16551, Value(((num(uy_15915) * num(tw_15909)) * 0.5))); }), listed({({ Value t16552 = element(e_15916, 0.0); add(t16552, Value((num(uy_15915) * fan2_15910))); }), Value(({ Value t16553 = element(e_15916, 1.0); (num(t16553) - (num(ux_15914) * fan2_15910)); }))})}; call(G.curveTo_1914, undefined, t16549, uint32_t(4)); });
(void)({ const Value t16554 = c2_15779; ({ const Value t16555[] = {({ Value t16556 = element(p_15911, 0.0); add(t16556, Value(((num(uy_15915) * num(b_15814)) * 0.4))); }), Value(({ Value t16557 = element(p_15911, 1.0); (num(t16557) - ((num(ux_15914) * num(b_15814)) * 0.4)); }))}; invoke(t16554, NM(276), SITE(10526), t16555, uint32_t(2)); }); });
(void)({ const Value t16558 = c2_15779; invoke(t16558, NM(277), SITE(10527), nullptr, uint32_t(0)); });
(void)f1106(2.0, fine2_15792, al_15835, c2_15779, line10_15796, lw_15795);
(void)({ const Value t16563 = (truthy(({ const Value t16562 = get(q2_15785, NM(1044), SITE(10531)); truthy(t16562) ? t16562 : Value(equal(name_15780, TX(1015))); })) ? base11_15805 : (truthy(({ const Value t16561 = ({ const Value t16560 = get(q2_15785, NM(1042), SITE(10528)); truthy(t16560) ? t16560 : get(q2_15785, NM(145), SITE(10529)); }); truthy(t16561) ? t16561 : get(q2_15785, NM(1043), SITE(10530)); })) ? tipc_15807 : ({ const Value t16559[] = {back6_15806, tipc_15807, Value(0.35)}; call(G.blend3_1878, undefined, t16559, uint32_t(3)); }))); set(c2_15779, NM(27), t16563, SITE(10532)); t16563; });
(void)({ const Value t16564 = c2_15779; invoke(t16564, NM(204), SITE(10533), nullptr, uint32_t(0)); });
if (truthy(({ const bool t16567 = near15_15793; !t16567 ? Value(t16567) : ({ const Value t16566 = ({ const Value t16565 = flare_15817; truthy(t16565) ? t16565 : get(q2_15785, NM(145), SITE(10534)); }); truthy(t16566) ? t16566 : get(q2_15785, NM(1043), SITE(10535)); }); }))) {
{
(void)({ const Value t16568 = c2_15779; invoke(t16568, NM(119), SITE(10536), nullptr, uint32_t(0)); });
for (Walk t16569(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t16569.next();) { Value s2_15917 = t16569.now();
{
(void)({ const Value t16570 = c2_15779; ({ const Value t16571[] = {element(p_15911, 0.0), element(p_15911, 1.0)}; invoke(t16570, NM(326), SITE(10537), t16571, uint32_t(2)); }); });
(void)({ const Value t16572 = c2_15779; ({ const Value t16573[] = {Value(({ Value t16574 = element(e_15916, 0.0); (num(t16574) - ((num(uy_15915) * fan2_15910) * num(s2_15917))); })), ({ Value t16575 = element(e_15916, 1.0); add(t16575, Value(((num(ux_15914) * fan2_15910) * num(s2_15917)))); })}; invoke(t16572, NM(276), SITE(10538), t16573, uint32_t(2)); }); });
}
}
(void)({ const Value t16576 = TX(1016); set(c2_15779, NM(289), t16576, SITE(10539)); t16576; });
(void)({ const double t16577 = lw_15795; set(c2_15779, NM(290), Value(t16577), SITE(10540)); t16577; });
(void)({ const Value t16578 = c2_15779; invoke(t16578, NM(291), SITE(10541), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t16579 = get(q2_15785, NM(1047), SITE(10542)); !truthy(t16579) ? t16579 : Value(!truthy(w_15797)); }))) {
{
(void)({ const Value t16580 = c2_15779; invoke(t16580, NM(119), SITE(10543), nullptr, uint32_t(0)); });
(void)({ const Value t16581 = c2_15779; ({ const Value t16582[] = {Value((num(element(p_15911, 0.0)) - 0.03)), Value((num(element(p_15911, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU17_1863)}; invoke(t16581, NM(324), SITE(10544), t16582, uint32_t(7)); }); });
(void)({ const Value t16583 = back6_15806; set(c2_15779, NM(27), t16583, SITE(10545)); t16583; });
(void)({ const Value t16584 = c2_15779; invoke(t16584, NM(204), SITE(10546), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tame 60757
Value f1154(Value land2_16353) { 
if (truthy(({ const Value t17905 = get(land2_16353, NM(1064), SITE(11339)); truthy(t17905) ? t17905 : get(land2_16353, NM(1065), SITE(11340)); }))) {
return land2_16353;
}
(void)({ const bool t17906 = true; set(land2_16353, NM(1065), Value(t17906), SITE(11341)); t17906; });
for (Keys t17907(get(land2_16353, NM(675), SITE(11342))); t17907.next();) { Value k_16354 = t17907.now();
{
Value R6_16355 = element(get(land2_16353, NM(675), SITE(11343)), k_16354);
if (truthy(get(R6_16355, NM(1065), SITE(11344)))) {
continue;
}
(void)({ const bool t17908 = true; set(R6_16355, NM(1065), Value(t17908), SITE(11345)); t17908; });
for (Walk t17909(listed({TX(1079), TX(1080), TX(1081)})); t17909.next();) { Value n3_16356 = t17909.now();
if (truthy(element(R6_16355, n3_16356))) {
(void)({ const Value t17910 = f1151(element(R6_16355, n3_16356), true); put(R6_16355, n3_16356, t17910); t17910; });
}
}
if (truthy(get(R6_16355, NM(1066), SITE(11346)))) {
(void)({ const Value t17913 = ({ const Value t17911 = get(R6_16355, NM(1066), SITE(11347)); ({ const Value t17912[] = {Value(function(w1155, "", 1, {}, 2))}; invoke(t17911, NM(16), SITE(11348), t17912, uint32_t(1)); }); }); set(R6_16355, NM(1066), t17913, SITE(11349)); t17913; });
}
if (truthy(get(R6_16355, NM(450), SITE(11350)))) {
(void)({ const Value t17916 = ({ const Value t17914 = get(R6_16355, NM(450), SITE(11351)); ({ const Value t17915[] = {Value(function(w1156, "", 1, {}, 2))}; invoke(t17914, NM(16), SITE(11352), t17915, uint32_t(1)); }); }); set(R6_16355, NM(450), t17916, SITE(11353)); t17916; });
}
if (truthy(get(R6_16355, NM(138), SITE(11354)))) {
(void)({ const Value t17919 = ({ const Value t17917 = get(R6_16355, NM(138), SITE(11355)); ({ const Value t17918[] = {Value(function(w1157, "", 2, {}, 2))}; invoke(t17917, NM(16), SITE(11356), t17918, uint32_t(1)); }); }); set(R6_16355, NM(138), t17919, SITE(11357)); t17919; });
}
}
}
if (truthy(get(land2_16353, NM(1067), SITE(11358)))) {
(void)f1153(get(land2_16353, NM(1067), SITE(11359)));
}
return land2_16353;
}
Value w1154(const Call& c) { (void)c;  return Value(f1154(c[0])); }
// function 61691
Value w1188(const Call& c) { (void)c;      
return Value(array());
}
// function 61772
Value w1196(const Call& c) { Globals& G = *now_; (void)c;   const double f3_16630 = num(c.fn->held_()[0]);  Value v_16631 = c[0]; 
return Value((num(v_16631) * (0.7 + (0.3 * num(({ const Value t18712[] = {Value(f3_16630), Value(2.0)}; call(G.hash2_2057, undefined, t18712, uint32_t(2)); }))))));
}
// see 62520
Value w1238(const Call& c) { (void)c;   const Value PX_16878 = c.fn->held_()[0]; const Value i_16871 = c.fn->held_()[1]; const Value z_16885 = c.fn->held_()[2]; const Value K2_16870 = c.fn->held_()[3];  Value a2_16890 = c[0]; Value b_16891 = c[1]; 
return Value((({ Value t19139 = ({ const Value t19138[] = {add(get(i_16871, NM(103), SITE(12146)), b_16891), z_16885}; call(PX_16878, undefined, t19138, uint32_t(2)); }); less(t19139, Value((num(get(get(K2_16870, NM(476), SITE(12147)), NM(7), SITE(12148))) - 5.0)), 1); }) && ({ Value t19141 = ({ const Value t19140[] = {add(get(i_16871, NM(103), SITE(12149)), a2_16890), z_16885}; call(PX_16878, undefined, t19140, uint32_t(2)); }); less(t19141, add(get(K2_16870, NM(595), SITE(12150)), Value(5.0)), 0); })));
}
// pumps 62633
Value f1258(Value K2_16979, Value i_16980, Value B14_16981, Value T6_16982, Value look7_16983, Value me_16984) { Globals& G = *now_; 
const Value t19324 = K2_16979; needObject(t19324); Value c2_16985 = get(t19324, NM(186), SITE(12270)); Value css12_16986 = get(t19324, NM(555), SITE(12271)); Value L5_16987 = get(t19324, NM(207), SITE(12272)); const Value t19326 = listOf(({ const Value t19325 = get(look7_16983, NM(804), SITE(12273)); truthy(t19325) ? t19325 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T6_16982, NM(1079), SITE(12274))}); })); Value body3_16988 = element(t19326, 0.0); Value cap5_16989 = element(t19326, 1.0); Value stripe_16990 = ({ const Value t19328 = ({ const Value t19327[] = {get(K2_16979, NM(500), SITE(12275)), i_16980}; call(G.capColour_1314, undefined, t19327, uint32_t(2)); }); truthy(t19328) ? t19328 : cap5_16989; }); Value m3_16991 = get(B14_16981, NM(302), SITE(12276));
(void)({ const Value t19329 = B14_16981; ({ const Value t19330[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t19331 = T6_16982; ({ const Value t19332[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t19331, NM(876), SITE(12277), t19332, uint32_t(1)); }); }), Value(true)}; invoke(t19329, NM(120), SITE(12278), t19330, uint32_t(6)); }); });
Value rk_16992 = ({ const Value t19333[] = {get(get(get(K2_16979, NM(500), SITE(12279)), NM(104), SITE(12280)), NM(80), SITE(12281)), i_16980}; call(G.kindOf2_1303, undefined, t19333, uint32_t(2)); }); Value S44_16993 = element(G.SLABS_1268, rk_16992);
if (truthy(S44_16993)) {
(void)f1218(B14_16981, T6_16982, S44_16993);
}
Value own9_16994 = (truthy(S44_16993) ? Value(array()) : element(made(SHAPE(177), {listed({get(G.FLYING_1288, NM(407), SITE(12282))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_16992));
if (truthy(own9_16994)) {
{
for (Walk t19334(own9_16994); t19334.next();) { Value x_16995 = t19334.now();
{
if (equal(rk_16992, TX(563))) {
(void)({ const Value t19335 = B14_16981; ({ const Value t19336[] = {({ const Value t19341 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t19337 = G.FLYING_1288; ({ const Value t19338[] = {Value(12.0)}; invoke(t19337, NM(140), SITE(12283), t19338, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t19339 = G.FLYING_1288; ({ const Value t19340[] = {Value(12.0)}; invoke(t19339, NM(140), SITE(12284), t19340, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t19342[] = {Value(function(w1259, "", 1, {x_16995}, 2))}; invoke(t19341, NM(16), SITE(12285), t19342, uint32_t(1)); }); }), ({ const Value t19343 = T6_16982; ({ const Value t19344[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t19343, NM(876), SITE(12286), t19344, uint32_t(1)); }); })}; invoke(t19335, NM(581), SITE(12287), t19336, uint32_t(2)); }); });
} else {
(void)({ const Value t19345 = B14_16981; ({ const Value t19346[] = {Value((num(x_16995) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_16992, TX(554)) ? 4.42 : (num(({ const Value t19347 = G.FAMILY_1290; ({ const Value t19348[] = {Value(11.8)}; invoke(t19347, NM(140), SITE(12288), t19348, uint32_t(1)); }); })) - 0.14))), ({ const Value t19349 = T6_16982; ({ const Value t19350[] = {(equal(rk_16992, TX(554)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t19349, NM(876), SITE(12289), t19350, uint32_t(1)); }); })}; invoke(t19345, NM(120), SITE(12290), t19346, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_16992, TX(558))) {
for (Walk t19351(listed({Value((-num(get(G.PLANE_1305, NM(1097), SITE(12291))))), get(G.PLANE_1305, NM(1097), SITE(12292))})); t19351.next();) { Value x_16998 = t19351.now();
(void)({ const Value t19352 = B14_16981; ({ const Value t19353[] = {Value((num(x_16998) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_1305, NM(176), SITE(12293))) - 0.14)), ({ const Value t19354 = T6_16982; ({ const Value t19355[] = {G.PLASTER_1323}; invoke(t19354, NM(876), SITE(12294), t19355, uint32_t(1)); }); })}; invoke(t19352, NM(120), SITE(12295), t19353, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_16994) && !truthy(get(look7_16983, NM(294), SITE(12296)))) && !equal(rk_16992, TX(558)))) {
for (Walk t19356(({ const Value t19357 = get(look7_16983, NM(1088), SITE(12297)); truthy(t19357) ? t19357 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t19356.next();) { Value x_16999 = t19356.now();
{
double X_17000 = ({ double t19358 = (num(x_16999) * 0.99); (t19358 + (3.3 * (equal(x_16999, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_16992, TX(559)) && less(x_16999, Value(0.0), 0))) {
continue;
}
double w_17001 = (equal(rk_16992, TX(1102)) ? 0.34 : 0.26);
(void)({ const Value t19359 = B14_16981; ({ const Value t19360[] = {Value((X_17000 - (w_17001 / 2.0))), Value(0.14), Value(w_17001), Value((equal(rk_16992, TX(559)) ? (num(({ const Value t19361 = G.SWEPT_1304; ({ const Value t19362[] = {Value(X_17000), Value(14.0)}; invoke(t19361, NM(140), SITE(12298), t19362, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t19363 = T6_16982; ({ const Value t19364[] = {(equal(rk_16992, TX(1102)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t19365 = get(look7_16983, NM(1097), SITE(12299)); truthy(t19365) ? t19365 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t19363, NM(876), SITE(12300), t19364, uint32_t(1)); }); })}; invoke(t19359, NM(120), SITE(12301), t19360, uint32_t(5)); }); });
}
}
}
{ double q2_17002 = 0.0;
for (; ({ double t19367 = q2_17002; less(Value(t19367), get(G.STOP_1480, NM(1089), SITE(12302)), 0); }); (q2_17002 = (q2_17002 + 1.0))) {
{
double x_17003 = ({ double t19369 = ({ double t19368 = q2_17002; (t19368 - ((num(get(G.STOP_1480, NM(1089), SITE(12303))) - 1.0) / 2.0)); }); (t19369 * num(get(G.STOP_1480, NM(359), SITE(12304)))); }); Value on14_17004 = ({ const Value t19372 = ({ const Value t19371 = me_16984; !truthy(t19371) ? t19371 : Value(({ Value t19370 = get(me_16984, NM(1098), SITE(12305)); equal(t19370, Value(q2_17002)); })); }); !truthy(t19372) ? t19372 : Value((((equal(get(me_16984, NM(777), SITE(12306)), TX(40)) || equal(get(me_16984, NM(777), SITE(12307)), TX(1103))) || equal(get(me_16984, NM(777), SITE(12308)), TX(530))) || equal(get(me_16984, NM(777), SITE(12309)), TX(1104)))); }); Value at19_17005 = ({ const Value t19373 = on14_17004; !truthy(t19373) ? t19373 : Value(!equal(get(me_16984, NM(777), SITE(12310)), TX(40))); });
if (equal(rk_16992, TX(1105))) {
(void)f1220(K2_16979, B14_16981, T6_16982, x_17003, q2_17002, at19_17005);
} else {
if (truthy(element(G.OLDPUMP_1269, rk_16992))) {
(void)({ const Value t19374[] = {K2_16979, B14_16981, T6_16982, Value(x_17003), element(G.OLDPUMP_1269, rk_16992), Value(q2_17002)}; call(G.oldPump_7467, undefined, t19374, uint32_t(6)); });
} else {
if (truthy(({ const Value t19375 = get(look7_16983, NM(1099), SITE(12311)); !truthy(t19375) ? t19375 : Value(!truthy(S44_16993)); }))) {
{
(void)({ const Value t19376 = look7_16983; ({ const Value t19377[] = {K2_16979, i_16980, B14_16981, T6_16982, Value(x_17003), on14_17004, at19_17005}; invoke(t19376, NM(1099), SITE(12312), t19377, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t19378 = B14_16981; ({ const Value t19379[] = {Value((x_17003 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t19380 = T6_16982; ({ const Value t19381[] = {body3_16988}; invoke(t19380, NM(876), SITE(12313), t19381, uint32_t(1)); }); })}; invoke(t19378, NM(120), SITE(12314), t19379, uint32_t(5)); }); });
(void)({ const Value t19382 = B14_16981; ({ const Value t19383[] = {Value((x_17003 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t19384[] = {({ const Value t19385 = T6_16982; ({ const Value t19386[] = {stripe_16990}; invoke(t19385, NM(876), SITE(12315), t19386, uint32_t(1)); }); })}; call(css12_16986, undefined, t19384, uint32_t(1)); }), Value(false)}; invoke(t19382, NM(120), SITE(12316), t19383, uint32_t(6)); }); });
(void)({ const Value t19387 = B14_16981; ({ const Value t19388[] = {Value((x_17003 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t19389[] = {({ const Value t19390 = K2_16979; ({ const Value t19391[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t19392 = L5_16987; ({ const Value t19393[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t19392, NM(220), SITE(12317), t19393, uint32_t(4)); }); })}; invoke(t19390, NM(556), SITE(12318), t19391, uint32_t(3)); }); }), Value(0.9)}; call(css12_16986, undefined, t19389, uint32_t(2)); }), Value(false)}; invoke(t19387, NM(120), SITE(12319), t19388, uint32_t(6)); }); });
(void)({ const Value t19394 = B14_16981; ({ const Value t19395[] = {Value((x_17003 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19396[] = {({ const Value t19397 = T6_16982; ({ const Value t19398[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19397, NM(876), SITE(12320), t19398, uint32_t(1)); }); })}; call(css12_16986, undefined, t19396, uint32_t(1)); }), Value(false)}; invoke(t19394, NM(120), SITE(12321), t19395, uint32_t(6)); }); });
(void)({ const Value t19399 = B14_16981; ({ const Value t19400[] = {Value((x_17003 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t19401[] = {({ const Value t19402 = T6_16982; ({ const Value t19403[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t19402, NM(876), SITE(12322), t19403, uint32_t(1)); }); })}; call(css12_16986, undefined, t19401, uint32_t(1)); }), Value(false)}; invoke(t19399, NM(120), SITE(12323), t19400, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t19409 = ({ const Value t19405 = ({ const bool t19404 = !truthy(get(look7_16983, NM(1099), SITE(12324))); t19404 ? Value(t19404) : S44_16993; }); !truthy(t19405) ? t19405 : Value(!equal(rk_16992, TX(1105))); }); !truthy(t19409) ? t19409 : ({ const Value t19408 = ({ const Value t19407 = ({ const Value t19406 = me_16984; !truthy(t19406) ? t19406 : Value(!equal(get(me_16984, NM(777), SITE(12325)), TX(530))); }); !truthy(t19407) ? t19407 : Value(!equal(get(me_16984, NM(777), SITE(12326)), TX(1104))); }); truthy(t19408) ? t19408 : Value(!truthy(on14_17004)); }); }))) {
(void)({ const Value t19410 = B14_16981; ({ const Value t19411[] = {listed({listed({listed({Value((x_17003 + 0.42)), Value(1.35)}), listed({Value((x_17003 + 0.62)), Value(0.5)}), listed({Value((x_17003 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t19410, NM(210), SITE(12327), t19411, uint32_t(3)); }); });
}
double shown3_17006 = (1.0 - num(({ const Value t19412[] = {({ const Value t19413 = get(get(K2_16979, NM(268), SITE(12328)), NM(450), SITE(12329)); truthy(t19413) ? t19413 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t19412, uint32_t(3)); })));
if ((shown3_17006 < 0.02)) {
continue;
}
(void)({ const Value t19414 = c2_16985; invoke(t19414, NM(35), SITE(12330), nullptr, uint32_t(0)); });
(void)({ const Value t19415 = c2_16985; const Value t19417 = get(t19415, NM(30), SITE(12331)); const double t19418 = (num(t19417) * shown3_17006); set(t19415, NM(30), Value(t19418), SITE(12332)); t19418; });
(void)({ const Value t19419 = c2_16985; invoke(t19419, NM(119), SITE(12333), nullptr, uint32_t(0)); });
(void)({ const Value t19420 = c2_16985; ({ const Value t19421[] = {({ const Value t19422 = B14_16981; ({ const Value t19423[] = {Value(x_17003)}; invoke(t19422, NM(477), SITE(12334), t19423, uint32_t(1)); }); }), ({ const Value t19424 = B14_16981; ({ const Value t19425[] = {Value(2.32), Value(x_17003)}; invoke(t19424, NM(560), SITE(12335), t19425, uint32_t(2)); }); }), Value((0.33 * num(m3_16991))), Value(0.0), Value(7.0)}; invoke(t19420, NM(275), SITE(12336), t19421, uint32_t(5)); }); });
(void)({ const Value t19431 = (truthy(at19_17005) ? ({ const Value t19426[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_16986, undefined, t19426, uint32_t(1)); }) : (truthy(on14_17004) ? ({ const Value t19427[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_16986, undefined, t19427, uint32_t(1)); }) : ({ const Value t19428[] = {({ const Value t19429 = K2_16979; ({ const Value t19430[] = {get(L5_16987, NM(104), SITE(12337)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t19429, NM(556), SITE(12338), t19430, uint32_t(3)); }); })}; call(css12_16986, undefined, t19428, uint32_t(1)); }))); set(c2_16985, NM(27), t19431, SITE(12339)); t19431; });
(void)({ const Value t19432 = c2_16985; invoke(t19432, NM(204), SITE(12340), nullptr, uint32_t(0)); });
(void)({ const Value t19433 = get(T6_16982, NM(190), SITE(12341)); set(c2_16985, NM(289), t19433, SITE(12342)); t19433; });
(void)({ const double t19434 = 0.9; set(c2_16985, NM(290), Value(t19434), SITE(12343)); t19434; });
(void)({ const Value t19435 = c2_16985; invoke(t19435, NM(291), SITE(12344), nullptr, uint32_t(0)); });
(void)({ const Value t19436 = B14_16981; ({ const Value t19437[] = {Value(toStr(Value((q2_17002 + 1.0)))), Value(x_17003), Value((2.32 - 0.15)), Value(0.5), ({ const Value t19438[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_16986, undefined, t19438, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t19436, NM(39), SITE(12345), t19437, uint32_t(7)); }); });
(void)({ const Value t19439 = c2_16985; invoke(t19439, NM(40), SITE(12346), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// fill 63442
Value f1309(Value list5_17244, Value col_17245, double al_17246, Value c2_17200, Value K2_17194, Value X_17208, Value Y_17209, double T6_17205, Value css12_17201) { if (missing(al_17246)) al_17246 = 1.0; 
if ((!truthy(({ Value t19927; t19927 = ({ const Value t19928 = list5_17244; if (t19928.none()) goto L19926; lengthOf(t19928, SITE(12683)); }); L19926: t19927; })) || (al_17246 < 0.02))) {
return undefined;
}
(void)({ const Value t19929 = c2_17200; invoke(t19929, NM(119), SITE(12684), nullptr, uint32_t(0)); });
for (Walk t19930(list5_17244); t19930.next();) { Value q2_17247 = t19930.now();
(void)({ const Value t19931 = K2_17194; ({ const Value t19932[] = {c2_17200, q2_17247, X_17208, Y_17209, Value(T6_17205)}; invoke(t19931, NM(581), SITE(12685), t19932, uint32_t(5)); }); });
}
(void)({ const Value t19934 = ({ const Value t19933[] = {col_17245, Value(al_17246)}; call(css12_17201, undefined, t19933, uint32_t(2)); }); set(c2_17200, NM(27), t19934, SITE(12686)); t19934; });
(void)({ const Value t19935 = c2_17200; invoke(t19935, NM(204), SITE(12687), nullptr, uint32_t(0)); });
return undefined;
}
// house 63500
Value f1311(Value K2_17251, Value B14_17252, Value look7_17253, Value P15_17254, Value warm16_17255, Value i_17256) { Globals& G = *now_; 
const Value t19938 = K2_17251; needObject(t19938); Value c2_17257 = get(t19938, NM(186), SITE(12690)); const Value t19939 = G.WC_2107; needObject(t19939); Value a2_17258 = get(t19939, NM(60), SITE(12691)); Value b_17259 = get(t19939, NM(129), SITE(12692)); double w_17260 = (num(b_17259) - num(a2_17258)); Value m3_17261 = get(B14_17252, NM(302), SITE(12693));
(void)({ const Value t19940 = B14_17252; ({ const Value t19941[] = {a2_17258, Value(0.0), Value(w_17260), Value(2.7), ({ const Value t19942[] = {get(look7_17253, NM(621), SITE(12694))}; call(P15_17254, undefined, t19942, uint32_t(1)); })}; invoke(t19940, NM(120), SITE(12695), t19941, uint32_t(5)); }); });
if (!equal(get(look7_17253, NM(83), SITE(12696)), TX(606))) {
(void)({ const Value t19943 = B14_17252; ({ const Value t19944[] = {a2_17258, Value(0.0), Value(w_17260), Value(0.5), ({ const Value t19945[] = {({ const Value t19946 = get(look7_17253, NM(621), SITE(12697)); ({ const Value t19947[] = {Value(function(w1312, "", 1, {}, 2))}; invoke(t19946, NM(16), SITE(12698), t19947, uint32_t(1)); }); })}; call(P15_17254, undefined, t19945, uint32_t(1)); }), Value(false)}; invoke(t19943, NM(120), SITE(12699), t19944, uint32_t(6)); }); });
}
if (truthy(get(look7_17253, NM(1104), SITE(12700)))) {
(void)({ const Value t19948 = B14_17252; ({ const Value t19949[] = {({ const Value t19950 = listed({Value(0.9), Value(1.3), Value(1.7), Value(2.1), Value(2.5)}); ({ const Value t19951[] = {Value(function(w1313, "", 1, {a2_17258, b_17259}, 2))}; invoke(t19950, NM(16), SITE(12701), t19951, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t19948, NM(210), SITE(12702), t19949, uint32_t(3)); }); });
}
for (Walk t19952(listed({listed({Value((num(get(G.WC_2107, NM(1073), SITE(12703))) - 0.5)), Value(0.0)}), listed({add(get(G.WC_2107, NM(1073), SITE(12704)), Value(1.6)), Value(1.0)})})); t19952.next();) { const Value t19953 = listOf(t19952.now()); Value x_17265 = element(t19953, 0.0); Value who3_17266 = element(t19953, 1.0);
{
(void)({ const Value t19954 = B14_17252; ({ const Value t19955[] = {x_17265, Value(0.0), Value(1.0), Value(2.1), ({ const Value t19956[] = {(truthy(who3_17266) ? listed({Value(122.0), Value(84.0), Value(80.0)}) : listed({Value(78.0), Value(98.0), Value(116.0)}))}; call(P15_17254, undefined, t19956, uint32_t(1)); })}; invoke(t19954, NM(120), SITE(12705), t19955, uint32_t(5)); }); });
(void)({ const Value t19957 = B14_17252; ({ const Value t19958[] = {add(x_17265, Value(0.5)), Value(1.72), Value(0.07), ({ const Value t19959 = K2_17251; ({ const Value t19960[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t19959, NM(555), SITE(12706), t19960, uint32_t(2)); }); })}; invoke(t19957, NM(349), SITE(12707), t19958, uint32_t(4)); }); });
(void)({ const Value t19961 = B14_17252; ({ const Value t19962[] = {(truthy(who3_17266) ? listed({listed({add(x_17265, Value(0.5)), Value(1.64)}), listed({add(x_17265, Value(0.34)), Value(1.3)}), listed({add(x_17265, Value(0.66)), Value(1.3)})}) : listed({listed({add(x_17265, Value(0.38)), Value(1.62)}), listed({add(x_17265, Value(0.62)), Value(1.62)}), listed({add(x_17265, Value(0.57)), Value(1.3)}), listed({add(x_17265, Value(0.43)), Value(1.3)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t19961, NM(581), SITE(12708), t19962, uint32_t(3)); }); });
(void)({ const Value t19963 = B14_17252; ({ const Value t19964[] = {add(x_17265, Value(0.86)), Value(1.0), Value(0.035), ({ const Value t19965 = K2_17251; ({ const Value t19966[] = {listed({Value(210.0), Value(206.0), Value(190.0)}), Value(0.9)}; invoke(t19965, NM(555), SITE(12709), t19966, uint32_t(2)); }); })}; invoke(t19963, NM(349), SITE(12710), t19964, uint32_t(4)); }); });
}
}
for (Walk t19967(listed({add(a2_17258, Value(0.3)), Value((num(b_17259) - 1.0))})); t19967.next();) { Value x_17267 = t19967.now();
{
(void)({ const Value t19968 = B14_17252; ({ const Value t19969[] = {x_17267, Value(1.85), Value(0.7), Value(0.42), call(warm16_17255, undefined, nullptr, uint32_t(0))}; invoke(t19968, NM(120), SITE(12711), t19969, uint32_t(5)); }); });
(void)({ const Value t19970 = B14_17252; ({ const Value t19971[] = {listed({listed({listed({add(x_17267, Value(0.35)), Value(1.85)}), listed({add(x_17267, Value(0.35)), Value(2.27)})})})}; invoke(t19970, NM(210), SITE(12712), t19971, uint32_t(1)); }); });
}
}
(void)({ const Value t19972[] = {B14_17252, look7_17253, P15_17254, a2_17258, b_17259, Value(2.7), Value(1.15)}; call(G.lid4_2123, undefined, t19972, uint32_t(7)); });
(void)({ const Value t19973 = B14_17252; ({ const Value t19974[] = {Value((num(add(a2_17258, Value((w_17260 / 2.0)))) - 1.05)), Value(2.26), Value(2.1), Value(0.4), ({ const Value t19975 = K2_17251; ({ const Value t19976[] = {({ const Value t19977[] = {listed({Value(48.0), Value(60.0), Value(72.0)})}; call(P15_17254, undefined, t19977, uint32_t(1)); })}; invoke(t19975, NM(555), SITE(12713), t19976, uint32_t(1)); }); })}; invoke(t19973, NM(120), SITE(12714), t19974, uint32_t(5)); }); });
Value wc2_17262 = ({ const Value t19979 = ({ const Value t19978[] = {get(K2_17251, NM(500), SITE(12715)), get(i_17256, NM(103), SITE(12716)), TX(1111)}; call(G.wordAt_998, undefined, t19978, uint32_t(3)); }); truthy(t19979) ? t19979 : get(look7_17253, NM(653), SITE(12717)); });
(void)({ const Value t19980 = B14_17252; ({ const Value t19981[] = {wc2_17262, add(a2_17258, Value((w_17260 / 2.0))), Value(2.35), ({ const Value t19982[] = {wc2_17262, Value(2.0), Value(0.27)}; call(G.fitOf_1007, undefined, t19982, uint32_t(3)); }), ({ const Value t19983 = K2_17251; ({ const Value t19984[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; invoke(t19983, NM(555), SITE(12718), t19984, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t19980, NM(39), SITE(12719), t19981, uint32_t(7)); }); });
(void)({ const Value t19985 = B14_17252; ({ const Value t19986[] = {add(b_17259, Value(0.1)), Value(0.0), Value(0.5), Value(0.72), ({ const Value t19987[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_17254, undefined, t19987, uint32_t(1)); })}; invoke(t19985, NM(120), SITE(12720), t19986, uint32_t(5)); }); });
(void)({ const Value t19988 = B14_17252; ({ const Value t19989[] = {listed({listed({listed({add(b_17259, Value(0.35)), Value(0.72)}), listed({add(b_17259, Value(0.35)), Value(0.94)}), listed({add(b_17259, Value(0.16)), Value(0.94)})})}), Value(Jmax(1.0, (0.05 * num(m3_17261)))), Value(1.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t19988, NM(210), SITE(12721), t19989, uint32_t(4)); }); });
if (less(get(get(K2_17251, NM(207), SITE(12722)), NM(65), SITE(12723)), Value(0.01), 1)) {
{
Value X_17268 = ({ const Value t19990 = B14_17252; ({ const Value t19991[] = {add(get(G.WC_2107, NM(1073), SITE(12724)), Value(0.8))}; invoke(t19990, NM(477), SITE(12725), t19991, uint32_t(1)); }); }); Value Y_17269 = ({ const Value t19992 = B14_17252; ({ const Value t19993[] = {Value(2.3), get(G.WC_2107, NM(1073), SITE(12726))}; invoke(t19992, NM(560), SITE(12727), t19993, uint32_t(2)); }); }); Value g_17270 = ({ const Value t19994 = c2_17257; ({ const Value t19995[] = {X_17268, Y_17269, Value(0.0), X_17268, Y_17269, Value((3.4 * num(m3_17261)))}; invoke(t19994, NM(44), SITE(12728), t19995, uint32_t(6)); }); });
(void)({ const Value t19996 = g_17270; ({ const Value t19997[] = {Value(0.0), ({ const Value t19998 = K2_17251; ({ const Value t19999[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.34 * num(get(get(K2_17251, NM(207), SITE(12729)), NM(65), SITE(12730)))))}; invoke(t19998, NM(555), SITE(12731), t19999, uint32_t(2)); }); })}; invoke(t19996, NM(45), SITE(12732), t19997, uint32_t(2)); }); });
(void)({ const Value t20000 = g_17270; ({ const Value t20001[] = {Value(1.0), ({ const Value t20002 = K2_17251; ({ const Value t20003[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.0)}; invoke(t20002, NM(555), SITE(12733), t20003, uint32_t(2)); }); })}; invoke(t20000, NM(45), SITE(12734), t20001, uint32_t(2)); }); });
(void)({ const Value t20004 = g_17270; set(c2_17257, NM(27), t20004, SITE(12735)); t20004; });
(void)({ const Value t20005 = c2_17257; ({ const Value t20006[] = {Value((num(X_17268) - (3.4 * num(m3_17261)))), Value((num(Y_17269) - (3.4 * num(m3_17261)))), Value((6.8 * num(m3_17261))), Value((6.8 * num(m3_17261)))}; invoke(t20005, NM(46), SITE(12736), t20006, uint32_t(4)); }); });
}
}
return undefined;
}
Value w1311(const Call& c) { (void)c;  return Value(f1311(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 64124
Value w1382(const Call& c) { (void)c;   const Value c2_17444 = c.fn->held_()[0];   
return ({ const Value t21011 = c2_17444; ({ const Value t21012[] = {Value(function(w1383, "", 1, {}, 2))}; invoke(t21011, NM(597), SITE(13270), t21012, uint32_t(1)); }); });
}
// function 64911
static Sleeper g1517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17732 = c[0]; 
Value a2_17733 = ({ const Value t22751 = S44_17732; ({ const Value t22752[] = {TX(1119)}; invoke(t22751, NM(1129), SITE(14465), t22752, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22753 = a2_17733; ({ const Value t22754[] = {Value((num(get(S44_17732, NM(7), SITE(14466))) - 0.5)), get(S44_17732, NM(493), SITE(14467)), made(SHAPE(270), {Value(0.8)})}; invoke(t22753, NM(1127), SITE(14468), t22754, uint32_t(3)); }); })});
(void)({ const Value t22755 = S44_17732; ({ const Value t22756[] = {TX(1513), get(S44_17732, NM(7), SITE(14469)), get(S44_17732, NM(493), SITE(14470)), Value(200.0), made(SHAPE(279), {({ const Value t22757 = S44_17732; ({ const Value t22758[] = {TX(1284), TX(1514), TX(1283)}; invoke(t22757, NM(1128), SITE(14471), t22758, uint32_t(3)); }); })})}; invoke(t22755, NM(1140), SITE(14472), t22756, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t22759 = a2_17733; ({ const Value t22760[] = {TX(1129), Value(3.0)}; invoke(t22759, NM(1131), SITE(14473), t22760, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22761 = a2_17733; ({ const Value t22762[] = {TX(1071), Value(3.0), made(SHAPE(181), {TX(1075)})}; invoke(t22761, NM(1131), SITE(14474), t22762, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22763 = a2_17733; ({ const Value t22764[] = {Value(0.0), made(SHAPE(270), {Value(0.8)})}; invoke(t22763, NM(143), SITE(14475), t22764, uint32_t(2)); }); })});
co_return undefined;
}
Value w1517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65416
Value w1578(const Call& c) { (void)c;     Value r4_17881 = c[0]; 
return Value(({ const double t23877 = 0.0; set(r4_17881, NM(990), Value(t23877), SITE(15215)); t23877; }));
}
// function 66407
static Sleeper g1683(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18125 = c[0]; 
Value a2_18126 = ({ const Value t25781 = S44_18125; ({ const Value t25782[] = {TX(1135), TX(9)}; invoke(t25781, NM(1129), SITE(16507), t25782, uint32_t(2)); }); });
(void)({ const Value t25783 = TX(1074); set(a2_18126, NM(84), t25783, SITE(16508)); t25783; });
(void)(co_await Each{({ const Value t25784 = a2_18126; ({ const Value t25785[] = {get(S44_18125, NM(7), SITE(16509)), Value(23.8)}; invoke(t25784, NM(1127), SITE(16510), t25785, uint32_t(2)); }); })});
Value c2_18127 = ({ const Value t25786 = S44_18125; ({ const Value t25787[] = {TX(1460), get(a2_18126, NM(7), SITE(16511)), Value(23.84)}; invoke(t25786, NM(411), SITE(16512), t25787, uint32_t(3)); }); }); Value s2_18128 = ({ const Value t25788 = S44_18125; ({ const Value t25789[] = {TX(1497), add(get(a2_18126, NM(7), SITE(16513)), Value(0.75)), Value(23.8), made(SHAPE(279), {TX(520)})}; invoke(t25788, NM(411), SITE(16514), t25789, uint32_t(4)); }); }); Value b_18129 = ({ const Value t25790 = S44_18125; ({ const Value t25791[] = {TX(1279), add(get(a2_18126, NM(7), SITE(16515)), Value(0.75)), Value(23.78), made(SHAPE(8), {Value(0.4)})}; invoke(t25790, NM(411), SITE(16516), t25791, uint32_t(4)); }); });
(void)({ const double t25792 = 1.0; set(a2_18126, NM(370), Value(t25792), SITE(16517)); t25792; });
(void)({ const Value t25793 = TX(1320); set(a2_18126, NM(723), t25793, SITE(16518)); t25793; });
(void)({ const Value t25794 = S44_18125; ({ const Value t25795[] = {({ const Value t25796 = Value(function(w1684, "", 0, {S44_18125}, 0)); call(t25796, undefined, nullptr, uint32_t(0)); })}; invoke(t25794, NM(453), SITE(16519), t25795, uint32_t(1)); }); });
{ double i_18130 = 0.0;
for (; ({ double t25800 = i_18130; less(Value(t25800), ({ const Value t25798 = S44_18125; ({ const Value t25799[] = {Value(4.0), Value(6.0)}; invoke(t25798, NM(1128), SITE(16520), t25799, uint32_t(2)); }); }), 0); }); (i_18130 = (i_18130 + 1.0))) {
(void)(co_await Each{({ const Value t25801 = a2_18126; ({ const Value t25802[] = {({ const Value t25803 = S44_18125; ({ const Value t25804[] = {TX(1463), TX(1619), TX(1320), TX(1465)}; invoke(t25803, NM(1128), SITE(16521), t25804, uint32_t(4)); }); }), ({ const Value t25805 = S44_18125; ({ const Value t25806[] = {Value(5.0), Value(11.0)}; invoke(t25805, NM(126), SITE(16522), t25806, uint32_t(2)); }); }), made(SHAPE(181), {({ const Value t25807 = S44_18125; ({ const Value t25808[] = {TX(1074), ({ 0.0; undefined; })}; invoke(t25807, NM(1128), SITE(16523), t25808, uint32_t(2)); }); })})}; invoke(t25801, NM(1131), SITE(16524), t25802, uint32_t(3)); }); })});
} }
(void)({ const double t25809 = 0.0; set(a2_18126, NM(723), Value(t25809), SITE(16525)); t25809; });
(void)(co_await Each{({ const Value t25810 = a2_18126; ({ const Value t25811[] = {TX(1507), Value(2.4)}; invoke(t25810, NM(1131), SITE(16526), t25811, uint32_t(2)); }); })});
(void)({ const bool t25814 = ({ const bool t25813 = ({ const bool t25812 = true; set(b_18129, NM(1135), Value(t25812), SITE(16527)); t25812; }); set(s2_18128, NM(1135), Value(t25813), SITE(16528)); t25813; }); set(c2_18127, NM(1135), Value(t25814), SITE(16529)); t25814; });
(void)(co_await Each{({ const Value t25815 = a2_18126; ({ const Value t25816[] = {Value(1.0)}; invoke(t25815, NM(143), SITE(16530), t25816, uint32_t(1)); }); })});
co_return undefined;
}
Value w1683(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1683(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68920
static Sleeper g1847(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18639 = c.fn->held_()[0]; const Value c2_18642 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t29004 = S44_18639; ({ const Value t29005[] = {Value(3.0)}; invoke(t29004, NM(1069), SITE(18598), t29005, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29006 = c2_18642; ({ const Value t29007[] = {TX(1396), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t29006, NM(1131), SITE(18599), t29007, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t29008 = c2_18642; ({ const Value t29009[] = {TX(1414), Value(4.0)}; invoke(t29008, NM(1131), SITE(18600), t29009, uint32_t(2)); }); })});
co_return undefined;
}
Value w1847(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1847(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69072
Value w1873(const Call& c) { (void)c;     Value a2_18704 = c[0]; 
return ({ const Value t29363 = a2_18704; ({ const Value t29364[] = {Value(1.0)}; invoke(t29363, NM(143), SITE(18840), t29364, uint32_t(1)); }); });
}
// deep4 74686
Value f2006(double i_20215, Value z_20184, Value H7_20181, Value land2_20197, double G22_20202, double zz_20200) { 
Value id_20216 = glue({TX(1811), z_20184, TX(115), Value(i_20215)});
Value q2_20217 = ({ const Value t32468 = get(H7_20181, NM(1319), SITE(21015)); ({ const Value t32469[] = {id_20216}; invoke(t32468, NM(75), SITE(21016), t32469, uint32_t(1)); }); });
if (({ Value t32470 = q2_20217; equal(t32470, ({ 0.0; undefined; })); })) {
{
(void)(q2_20217 = Value(1000000000.0));
{ double e_20218 = (-2.0);
for (; (e_20218 <= 2.0); (e_20218 = (e_20218 + 1.0))) {
(void)(q2_20217 = Value(({ Value t32474 = q2_20217; Jmin(num(t32474), num(({ const Value t32472 = land2_20197; ({ const Value t32473[] = {Value(((i_20215 + (e_20218 * 0.22)) * G22_20202)), Value(zz_20200)}; invoke(t32472, NM(81), SITE(21017), t32473, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t32475 = get(H7_20181, NM(1319), SITE(21018)); ({ const Value t32476[] = {id_20216, q2_20217}; invoke(t32475, NM(76), SITE(21019), t32476, uint32_t(2)); }); });
}
}
return q2_20217;
}
// pace 75493
Value f2023(Value world_20288, Value kind3_20289, Value t_20290) { Globals& G = *now_; 
if (!equal(kind3_20289, Value(4.0))) {
return ({ const Value t32563 = element(G.RATES_2369, kind3_20289); !t32563.none() ? t32563 : Value(1.0); });
}
double day17_20291 = std::floor((num(t_20290) / 24.0)); double h4_20292 = (num(t_20290) - (day17_20291 * 24.0)); Value m3_20293 = ({ const Value t32564 = G.SUNS_2370; ({ const Value t32565[] = {world_20288}; invoke(t32564, NM(75), SITE(21098), t32565, uint32_t(1)); }); }); const Value t32571 = listOf((equal(({ Value t32569; t32569 = ({ const Value t32570 = m3_20293; if (t32570.none()) goto L32568; get(t32570, NM(576), SITE(21100)); }); L32568: t32569; }), Value(day17_20291)) ? get(m3_20293, NM(117), SITE(21099)) : ({ const Value t32566 = Value(function(w2024, "", 1, {world_20288, Value(day17_20291)}, 2)); ({ const Value t32567[] = {f2018(world_20288, day17_20291, 2.0)}; call(t32566, undefined, t32567, uint32_t(1)); }); }))); Value a2_20294 = element(t32571, 0.0); Value b_20295 = element(t32571, 1.0);
if ((equal(a2_20294, null) || equal(b_20295, null))) {
return Value(72.0);
}
Value night11_20296 = add(Value((24.0 - num(b_20295))), a2_20294);
return Value(((less(Value(h4_20292), b_20295, 1) || less(Value(h4_20292), a2_20294, 0)) ? (num(night11_20296) * 6.0) : 30.0));
}
// function 78460
Value w2051(const Call& c) { (void)c;     Value p2_20449 = c[0]; 
return ({ const Value t32993 = p2_20449; ({ const Value t32994[] = {TX(1886), Value(0.0), TX(1887), Value(0.012)}; invoke(t32993, NM(550), SITE(21295), t32994, uint32_t(4)); }); });
}
// cropAt 78784
Value f2057(Value w_20489, Value X_20490, Value side8_20491) { Globals& G = *now_; 
Value T6_20492 = ({ Value t33137 = G.SOWN_2502; element(t33137, get(get(w_20489, NM(104), SITE(21372)), NM(80), SITE(21373))); });
if (truthy(({ const bool t33138 = !truthy(T6_20492); t33138 ? Value(t33138) : get(w_20489, NM(482), SITE(21374)); }))) {
return null;
}
const Value t33141 = listOf(({ const Value t33139 = w_20489; ({ const Value t33140[] = {X_20490}; invoke(t33139, NM(684), SITE(21375), t33140, uint32_t(1)); }); })); Value a2_20493 = element(t33141, 0.0); Value b_20494 = element(t33141, 1.0); Value t_20495 = element(t33141, 2.0); Value RG_20496 = get(get(w_20489, NM(104), SITE(21376)), NM(675), SITE(21377)); Value R6_20497 = element(RG_20496, (less(t_20495, Value(0.5), 0) ? a2_20493 : b_20494));
Box* flag3_20498 = box(null);
for (Keys t33142(T6_20492); t33142.next();) { Value k2_20509 = t33142.now();
if (truthy(element(R6_20497, k2_20509))) {
(void)(flag3_20498->v = k2_20509);
}
}
if (!truthy(flag3_20498->v)) {
return null;
}
Value kind3_20499 = element(T6_20492, flag3_20498->v); Value K2_20500 = element(G.KINDS8_2503, kind3_20499); double i_20501 = std::floor((num(X_20490) / num(get(K2_20500, NM(85), SITE(21378))))); double l_20502 = ({ double t33143 = (i_20501 * num(get(K2_20500, NM(85), SITE(21379)))); (t33143 + (num(get(K2_20500, NM(359), SITE(21380))) / 2.0)); }); double r4_20503 = ({ Value t33144 = add(Value(l_20502), get(K2_20500, NM(85), SITE(21381))); (num(t33144) - num(get(K2_20500, NM(359), SITE(21382)))); });
if ((less(X_20490, Value(l_20502), 0) || less(X_20490, Value(r4_20503), 1))) {
return null;
}
Value M7_20504 = ({ const Value t33146 = w_20489; Value t33145 = get(t33146, NM(1395), SITE(21383)); if (!truthy(t33145)) { t33145 = construct(global(NM(679), SITE(21385)), nullptr, uint32_t(0)); set(t33146, NM(1395), t33145, SITE(21384)); } t33145; }); double key7_20505 = ((i_20501 * 2.0) + (less(side8_20491, Value(0.0), 1) ? 1.0 : 0.0));
Value v_20506 = ({ const Value t33147 = M7_20504; ({ const Value t33148[] = {Value(key7_20505)}; invoke(t33147, NM(75), SITE(21386), t33148, uint32_t(1)); }); });
if ((({ Value t33149 = v_20506; !equal(t33149, ({ 0.0; undefined; })); }) && (!truthy(v_20506) || equal(get(v_20506, NM(83), SITE(21387)), kind3_20499)))) {
return v_20506;
}
if (less(get(M7_20504, NM(111), SITE(21388)), Value(4000.0), 1)) {
(void)({ const Value t33150 = M7_20504; invoke(t33150, NM(530), SITE(21389), nullptr, uint32_t(0)); });
}
double k_20507 = (i_20501 + (less(side8_20491, Value(0.0), 1) ? G.OTHER_2504 : 0.0)); Value h4_20508 = Value(function(w2058, "h4", 1, {w_20489, Value(k_20507)}, 2));
(void)(v_20506 = (((({ Value t33151 = f2058(Value(0.0), w_20489, k_20507); less(t33151, get(K2_20500, NM(87), SITE(21390)), 0); }) && less(({ const Value t33152 = w_20489; ({ const Value t33153[] = {Value(l_20502), Value(function(w2059, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20498), 0)}, 2))}; invoke(t33152, NM(267), SITE(21391), t33153, uint32_t(2)); }); }), Value(0.8), 1)) && less(({ const Value t33154 = w_20489; ({ const Value t33155[] = {Value(r4_20503), Value(function(w2060, "", 1, {Value(reinterpret_cast<uint64_t>(flag3_20498), 0)}, 2))}; invoke(t33154, NM(267), SITE(21392), t33155, uint32_t(2)); }); }), Value(0.8), 1)) ? made(SHAPE(406), {kind3_20499, K2_20500, Value(l_20502), Value(r4_20503), Value(k_20507), h4_20508}) : null));
if (truthy(v_20506)) {
for (Walk t33156(({ const Value t33157 = w_20489; ({ const Value t33158[] = {Value((l_20502 - 330.0)), Value((r4_20503 + 330.0))}; invoke(t33157, NM(100), SITE(21393), t33158, uint32_t(2)); }); })); t33156.next();) { Value q2_20513 = t33156.now();
{
Value e_20514 = ((({ Value t33159 = get(q2_20513, NM(101), SITE(21396)); !equal(t33159, ({ 0.0; undefined; })); }) && ({ Value t33160 = get(q2_20513, NM(101), SITE(21397)); less(t33160, get(q2_20513, NM(103), SITE(21398)), 1); })) ? get(q2_20513, NM(101), SITE(21394)) : get(q2_20513, NM(103), SITE(21395))); double free4_20515 = (equal(get(q2_20513, NM(83), SITE(21407)), TX(492)) ? 50.0 : ((equal(get(q2_20513, NM(83), SITE(21405)), TX(54)) || equal(get(q2_20513, NM(83), SITE(21406)), TX(55))) ? (less(side8_20491, Value(0.0), 1) ? 210.0 : 0.0) : (equal(get(q2_20513, NM(83), SITE(21404)), TX(623)) ? (less(side8_20491, Value(0.0), 0) ? 70.0 : 0.0) : (equal(get(q2_20513, NM(83), SITE(21403)), TX(616)) ? (truthy(({ const Value t33162 = ({ const Value t33161 = get(q2_20513, NM(493), SITE(21399)); !truthy(t33161) ? t33161 : Value(less(get(q2_20513, NM(493), SITE(21400)), Value(120.0), 1)); }); truthy(t33162) ? t33162 : Value(less(side8_20491, Value(0.0), 1)); })) ? 0.0 : 60.0) : ((equal(get(q2_20513, NM(83), SITE(21401)), TX(495)) || equal(get(q2_20513, NM(83), SITE(21402)), TX(61))) ? 16.0 : 0.0)))));
if (truthy(({ const Value t33164 = ({ const double t33163 = free4_20515; !truthy(t33163) ? Value(t33163) : Value(((num(get(q2_20513, NM(103), SITE(21408))) - free4_20515) < r4_20503)); }); !truthy(t33164) ? t33164 : Value(less(add(e_20514, Value(free4_20515)), Value(l_20502), 1)); }))) {
{
(void)(v_20506 = null);
break;
}
}
}
}
}
if (truthy(({ const Value t33171 = ({ const Value t33165 = v_20506; !truthy(t33165) ? t33165 : Value(!equal(kind3_20499, TX(1945))); }); !truthy(t33171) ? t33171 : Value((({ Value t33169 = ({ const Value t33166[] = {w_20489, Value((l_20502 + 10.0)), side8_20491}; call(G.outlook_1496, undefined, t33166, uint32_t(3)); }); Value t33170 = ({ const Value t33167[] = {w_20489, Value(((l_20502 + r4_20503) / 2.0)), side8_20491}; call(G.outlook_1496, undefined, t33167, uint32_t(3)); }); Jmax(Jmax(num(t33169), num(t33170)), num(({ const Value t33168[] = {w_20489, Value((r4_20503 - 10.0)), side8_20491}; call(G.outlook_1496, undefined, t33168, uint32_t(3)); }))); }) > 0.5)); }))) {
(void)(v_20506 = null);
}
(void)({ const Value t33172 = M7_20504; ({ const Value t33173[] = {Value(key7_20505), v_20506}; invoke(t33172, NM(76), SITE(21409), t33173, uint32_t(2)); }); });
return v_20506;
}
// leafOf 78810
Value f2061(Value kind3_20516, Value doy_20517) { Globals& G = *now_; 
if (equal(kind3_20516, TX(1946))) {
{
double full_20518 = ({ Value t33177 = ({ const Value t33175[] = {doy_20517, Value(112.0), Value(136.0)}; call(G.ease_267, undefined, t33175, uint32_t(3)); }); (num(t33177) * (1.0 - num(({ const Value t33176[] = {doy_20517, Value(300.0), Value(322.0)}; call(G.ease_267, undefined, t33176, uint32_t(3)); })))); }); double bloom4_20519 = ({ Value t33180 = ({ const Value t33178[] = {doy_20517, Value(112.0), Value(120.0)}; call(G.ease_267, undefined, t33178, uint32_t(3)); }); (num(t33180) * (1.0 - num(({ const Value t33179[] = {doy_20517, Value(132.0), Value(142.0)}; call(G.ease_267, undefined, t33179, uint32_t(3)); })))); }); Value fall3_20520 = ({ const Value t33181[] = {doy_20517, Value(282.0), Value(304.0)}; call(G.ease_267, undefined, t33181, uint32_t(3)); });
return made(SHAPE(407), {({ const Value t33182[] = {({ const Value t33183[] = {({ const Value t33184[] = {listed({Value(116.0), Value(102.0), Value(84.0)}), listed({Value(92.0), Value(120.0), Value(58.0)}), Value(full_20518)}; call(G.mixc2_2505, undefined, t33184, uint32_t(3)); }), listed({Value(176.0), Value(146.0), Value(68.0)}), Value((num(fall3_20520) * full_20518))}; call(G.mixc2_2505, undefined, t33183, uint32_t(3)); }), listed({Value(250.0), Value(228.0), Value(232.0)}), Value((bloom4_20519 * 0.94))}; call(G.mixc2_2505, undefined, t33182, uint32_t(3)); }), Value(Jmax(full_20518, bloom4_20519)), Value(1.0)});
}
}
if (equal(kind3_20516, TX(1947))) {
{
Value up6_20521 = ({ const Value t33185[] = {doy_20517, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t33185, uint32_t(3)); }); double on14_20522 = (num(up6_20521) * (1.0 - num(({ const Value t33186[] = {doy_20517, Value(244.0), Value(252.0)}; call(G.ease_267, undefined, t33186, uint32_t(3)); }))));
return made(SHAPE(407), {listed({Value(106.0), Value(136.0), Value(60.0)}), Value(on14_20522), up6_20521});
}
}
if (equal(kind3_20516, TX(1945))) {
{
Value gold2_20523 = ({ const Value t33187[] = {doy_20517, Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t33187, uint32_t(3)); }); double bare6_20524 = ({ Value t33190 = ({ const Value t33188[] = {doy_20517, Value(148.0), Value(176.0)}; call(G.ease_267, undefined, t33188, uint32_t(3)); }); (num(t33190) * (1.0 - num(({ const Value t33189[] = {doy_20517, Value(244.0), Value(272.0)}; call(G.ease_267, undefined, t33189, uint32_t(3)); })))); });
return made(SHAPE(407), {({ const Value t33191[] = {listed({Value(98.0), Value(126.0), Value(62.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value((num(gold2_20523) * (1.0 - num(({ const Value t33192[] = {doy_20517, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t33192, uint32_t(3)); })))))}; call(G.mixc2_2505, undefined, t33191, uint32_t(3)); }), Value((1.0 - bare6_20524)), Value(1.0)});
}
}
if (equal(kind3_20516, TX(1948))) {
return made(SHAPE(408), {listed({Value(70.0), Value(98.0), Value(54.0)}), Value(1.0), Value(1.0), Value(((less(doy_20517, Value(300.0), 1) || less(doy_20517, Value(40.0), 0)) ? 1.0 : (less(doy_20517, Value(150.0), 0) ? 0.6 : 0.0)))});
}
return made(SHAPE(407), {({ const Value t33193[] = {listed({Value(124.0), Value(148.0), Value(80.0)}), listed({Value(150.0), Value(148.0), Value(88.0)}), Value((0.5 * ({ double t33196 = (1.0 - num(({ const Value t33194[] = {doy_20517, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t33194, uint32_t(3)); }))); Jmax(t33196, num(({ const Value t33195[] = {doy_20517, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t33195, uint32_t(3)); }))); })))}; call(G.mixc2_2505, undefined, t33193, uint32_t(3)); }), Value(1.0), ({ const Value t33197[] = {Value(0.45), Value(1.0), Value(({ double t33200 = (1.0 - num(({ const Value t33198[] = {doy_20517, Value(30.0), Value(60.0)}; call(G.ease_267, undefined, t33198, uint32_t(3)); }))); Jmax(t33200, num(({ const Value t33199[] = {doy_20517, Value(80.0), Value(190.0)}; call(G.ease_267, undefined, t33199, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t33197, uint32_t(3)); })});
}
// fill 79219
Value f2098(Value col_20841, double al_20842, Value fn_20843, Value c2_20773, Value l_20806, Value css12_20774, Value tone3_20791, Value z_20770) { Globals& G = *now_; 
if ((al_20842 < 0.015)) {
return undefined;
}
(void)({ const Value t33734 = c2_20773; invoke(t33734, NM(119), SITE(21655), nullptr, uint32_t(0)); });
for (Walk t33735(l_20806); t33735.next();) { Value q2_20844 = t33735.now();
(void)({ Arr* t33736 = array(1); spread(t33736, q2_20844); const Value t33736r = call(fn_20843, undefined, t33736->a, uint32_t(t33736->n)); keep(t33736); t33736r; });
}
(void)({ const Value t33740 = ({ const Value t33737[] = {({ const Value t33738[] = {z_20770, col_20841}; call(tone3_20791, undefined, t33738, uint32_t(2)); }), ({ const Value t33739[] = {Value(al_20842)}; call(G.clamp4_264, undefined, t33739, uint32_t(1)); })}; call(css12_20774, undefined, t33737, uint32_t(2)); }); set(c2_20773, NM(27), t33740, SITE(21656)); t33740; });
(void)({ const Value t33741 = c2_20773; invoke(t33741, NM(204), SITE(21657), nullptr, uint32_t(0)); });
return undefined;
}
// function 79304
Value w2110(const Call& c) { Globals& G = *now_; (void)c;   const Value o_20772 = c.fn->held_()[0]; Box* q2_20914 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_20773 = c.fn->held_()[2];  Value p_20915 = c[0]; Value x_20916 = c[1]; Value y_20917 = c[2]; Value k_20918 = c[3]; 
if ((!equal(get(p_20915, NM(152), SITE(21718)), TX(86)) || ({ double t33823 = ({ Value t33822 = add(get(p_20915, NM(495), SITE(21719)), Value(3000.0)); Jmod(num(t33822), num(lengthOf(get(o_20772, NM(1406), SITE(21720)), SITE(21721)))); }); !equal(Value(t33823), q2_20914->v); }))) {
return undefined;
}
{ double e_20919 = 0.0;
for (; (e_20919 < 9.0); (e_20919 = (e_20919 + 1.0))) {
{
Value r4_20920 = ({ const Value t33825[] = {Value(((0.07 + (0.05 * num(({ const Value t33826[] = {get(p_20915, NM(495), SITE(21722)), Value((110.0 + e_20919))}; call(G.hash_268, undefined, t33826, uint32_t(2)); })))) * num(k_20918))), Value(0.45), Value(1.3)}; call(G.clamp4_264, undefined, t33825, uint32_t(3)); }); double d_20921 = (num(({ Value t33829 = ({ const Value t33827[] = {get(p_20915, NM(495), SITE(21723)), Value((80.0 + e_20919))}; call(G.hash_268, undefined, t33827, uint32_t(2)); }); add(t33829, ({ const Value t33828[] = {get(p_20915, NM(495), SITE(21724)), Value((120.0 + e_20919))}; call(G.hash_268, undefined, t33828, uint32_t(2)); })); })) - 1.0); Value X_20922 = add(x_20916, Value(((d_20921 * 3.4) * num(k_20918)))); double Y_20923 = ({ double t33831 = (num(y_20917) - (0.3 * num(k_20918))); (t33831 + ((((num(({ const Value t33830[] = {get(p_20915, NM(495), SITE(21725)), Value((90.0 + e_20919))}; call(G.hash_268, undefined, t33830, uint32_t(2)); })) - 0.5) * (1.0 - std::fabs(d_20921))) * 2.0) * num(k_20918))); });
(void)({ const Value t33832 = c2_20773; ({ const Value t33833[] = {Value((num(X_20922) - num(r4_20920))), Value(Y_20923)}; invoke(t33832, NM(326), SITE(21726), t33833, uint32_t(2)); }); });
(void)({ const Value t33834 = c2_20773; ({ const Value t33835[] = {X_20922, Value((Y_20923 - (num(r4_20920) * 0.8)))}; invoke(t33834, NM(276), SITE(21727), t33835, uint32_t(2)); }); });
(void)({ const Value t33836 = c2_20773; ({ const Value t33837[] = {add(X_20922, r4_20920), Value(Y_20923)}; invoke(t33836, NM(276), SITE(21728), t33837, uint32_t(2)); }); });
(void)({ const Value t33838 = c2_20773; ({ const Value t33839[] = {X_20922, Value((Y_20923 + (num(r4_20920) * 0.6)))}; invoke(t33838, NM(276), SITE(21729), t33839, uint32_t(2)); }); });
(void)({ const Value t33840 = c2_20773; invoke(t33840, NM(277), SITE(21730), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// light2 80415
Value f2220(Value q2_21488) { Globals& G = *now_; 
double D11_21489 = (M_PI / 180.0); Value angle_21490 = (truthy(get(q2_21488, NM(15), SITE(22422))) ? Value(function(w2221, "", 1, {}, 2)) : get(global(NM(14), SITE(22420)), NM(1429), SITE(22421))); Value bend4_21491 = get(q2_21488, NM(708), SITE(22423));
if (truthy(({ Value t34763; t34763 = ({ const Value t34764 = bend4_21491; if (t34764.none()) goto L34762; get(t34764, NM(1291), SITE(22424)); }); L34762: t34763; }))) {
(void)(q2_21488 = ({ const Value t34768 = ({ const Value t34765 = bend4_21491; ({ const Value t34766[] = {({ Obj* t34767 = object(1); copyInto(t34767, q2_21488); Value{t34767}; })}; invoke(t34765, NM(1291), SITE(22425), t34766, uint32_t(1)); }); }); truthy(t34768) ? t34768 : q2_21488; }));
}
Value el2_21492 = ({ const Value t34769[] = {get(q2_21488, NM(605), SITE(22426)), Value((-18.0)), Value(65.0)}; call(G.clamp4_264, undefined, t34769, uint32_t(3)); }); Value half6_21493 = ({ const Value t34770 = get(q2_21488, NM(295), SITE(22427)); !t34770.none() ? t34770 : Value(1.0); }); Value t_21494 = ({ const Value t34771 = get(q2_21488, NM(174), SITE(22428)); !t34771.none() ? t34771 : Value(0.0); }); Value seed2_21495 = ({ const Value t34772 = get(q2_21488, NM(492), SITE(22429)); !t34772.none() ? t34772 : Value(1.0); }); Value az_21496 = ({ const Value t34773 = get(q2_21488, NM(608), SITE(22430)); !t34773.none() ? t34773 : Value(1.4); }); Value cloud3_21497 = ({ const Value t34774[] = {({ const Value t34775 = get(q2_21488, NM(533), SITE(22431)); !t34775.none() ? t34775 : Value(0.0); })}; call(G.clamp4_264, undefined, t34774, uint32_t(1)); }); Value rain2_21498 = ({ const Value t34776[] = {({ const Value t34777 = get(q2_21488, NM(489), SITE(22432)); !t34777.none() ? t34777 : Value(0.0); })}; call(G.clamp4_264, undefined, t34776, uint32_t(1)); }); Value sand3_21499 = ({ const Value t34778[] = {({ const Value t34779 = get(q2_21488, NM(534), SITE(22433)); !t34779.none() ? t34779 : Value(0.0); })}; call(G.clamp4_264, undefined, t34778, uint32_t(1)); }); Value wet7_21500 = ({ const Value t34780[] = {({ const Value t34781 = get(q2_21488, NM(754), SITE(22434)); !t34781.none() ? t34781 : Value(0.0); })}; call(G.clamp4_264, undefined, t34780, uint32_t(1)); }); Value white2_21501 = ({ const Value t34782[] = {({ const Value t34783 = get(q2_21488, NM(613), SITE(22435)); !t34783.none() ? t34783 : Value(0.0); })}; call(G.clamp4_264, undefined, t34782, uint32_t(1)); }); Value city4_21502 = ({ const Value t34784[] = {({ const Value t34785 = get(q2_21488, NM(661), SITE(22436)); !t34785.none() ? t34785 : Value(0.0); })}; call(G.clamp4_264, undefined, t34784, uint32_t(1)); }); Value arid_21503 = ({ const Value t34786[] = {({ const Value t34787 = get(q2_21488, NM(744), SITE(22437)); !t34787.none() ? t34787 : Value(0.0); })}; call(G.clamp4_264, undefined, t34786, uint32_t(1)); }); Value seen4_21504 = ({ const Value t34788 = get(q2_21488, NM(531), SITE(22438)); !t34788.none() ? t34788 : Value(30000.0); }); Value dim15_21505 = ({ const Value t34789[] = {({ const Value t34790 = get(q2_21488, NM(215), SITE(22439)); !t34790.none() ? t34790 : Value(0.0); })}; call(G.clamp4_264, undefined, t34789, uint32_t(1)); }); Value hail_21506 = ({ const Value t34791[] = {({ const Value t34792 = get(q2_21488, NM(1368), SITE(22440)); !t34792.none() ? t34792 : Value(0.0); })}; call(G.clamp4_264, undefined, t34791, uint32_t(1)); }); double snowy7_21507 = (num(rain2_21498) * num(({ const Value t34793[] = {({ const Value t34794 = get(q2_21488, NM(1102), SITE(22441)); !t34794.none() ? t34794 : Value(0.0); })}; call(G.clamp4_264, undefined, t34793, uint32_t(1)); })));
double fog_21508 = ({ Value t34798 = ({ const Value t34795[] = {Value((1.0 - num(({ const Value t34796[] = {Value(std::log(Jmax(30.0, num(seen4_21504)))), Value(std::log(160.0)), Value(std::log(5200.0))}; call(G.ease_267, undefined, t34796, uint32_t(3)); }))))}; call(G.clamp4_264, undefined, t34795, uint32_t(1)); }); (num(t34798) * (1.0 - (0.75 * num(({ const Value t34797[] = {sand3_21499, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t34797, uint32_t(3)); }))))); }); double low9_21509 = ({ Value t34801 = ({ const Value t34799[] = {el2_21492, Value((-14.0)), Value((-8.0))}; call(G.ease_267, undefined, t34799, uint32_t(3)); }); (num(t34801) * (1.0 - num(({ const Value t34800[] = {el2_21492, Value(9.0), Value(22.0)}; call(G.ease_267, undefined, t34800, uint32_t(3)); })))); });
Value high4_21511 = ({ const Value t34802[] = {({ const Value t34808 = get(q2_21488, NM(227), SITE(22442)); !t34808.none() ? t34808 : Value(({ double t34807 = ({ Value t34805 = ({ const Value t34803[] = {f2222(1.0, seed2_21495, t_21494), Value((-0.45)), Value(0.85)}; call(G.ease_267, undefined, t34803, uint32_t(3)); }); (num(t34805) * num(({ const Value t34804[] = {cloud3_21497, Value(0.0), Value(0.22)}; call(G.ease_267, undefined, t34804, uint32_t(3)); }))); }); (t34807 * (1.0 - num(({ const Value t34806[] = {cloud3_21497, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t34806, uint32_t(3)); })))); })); })}; call(G.clamp4_264, undefined, t34802, uint32_t(1)); }); Value gap3_21512 = ({ const Value t34809[] = {({ const Value t34811 = get(q2_21488, NM(359), SITE(22443)); !t34811.none() ? t34811 : ({ const Value t34810[] = {f2222(2.0, seed2_21495, t_21494), Value((-0.35)), Value(0.75)}; call(G.ease_267, undefined, t34810, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t34809, uint32_t(1)); }); double purple_21513 = (({ Value t34813 = ({ const Value t34812[] = {f2222(3.0, seed2_21495, t_21494), Value(0.1), Value(0.9)}; call(G.ease_267, undefined, t34812, uint32_t(3)); }); (num(t34813) * (1.0 - num(cloud3_21497))); }) * (1.0 - fog_21508));
Value h4_21514 = ({ const Value t34814[] = {Value(({ double t34819 = ({ double t34817 = (0.16 + (0.85 * num(({ const Value t34815 = get(q2_21488, NM(641), SITE(22444)); !t34815.none() ? t34815 : Value(0.2); })))); (t34817 + (({ double t34816 = (0.13 * num(half6_21493)); (t34816 + (0.2 * num(f2222(4.0, seed2_21495, t_21494)))); }) * low9_21509)); }); (t34819 - ({ double t34818 = (0.22 * num(wet7_21500)); (t34818 * (1.0 - num(rain2_21498))); })); }))}; call(G.clamp4_264, undefined, t34814, uint32_t(1)); }); Value d_21515 = ({ const Value t34820[] = {Value(({ double t34821 = (num(sand3_21499) * 1.6); (t34821 + ((num(arid_21503) * (0.16 + (0.16 * num(half6_21493)))) * low9_21509)); }))}; call(G.clamp4_264, undefined, t34820, uint32_t(1)); }); Value wa_21516 = listed({Value(({ double t34822 = (1.0 - num(h4_21514)); (t34822 * (1.0 - num(d_21515))); })), Value((num(h4_21514) * (1.0 - num(d_21515)))), d_21515});
{
Value at19_21606 = ({ const Value t34823[] = {G.SE_2546, el2_21492, G.W4_2569}; call(G.near4_2568, undefined, t34823, uint32_t(3)); }); Value w_21607 = listed({element(G.W4_2569, 0.0), element(G.W4_2569, 1.0), element(G.W4_2569, 2.0), element(G.W4_2569, 3.0)});
(void)({ const Value t34824 = G.SL_2587; ({ const Value t34825[] = {Value(0.0)}; invoke(t34824, NM(204), SITE(22445), t34825, uint32_t(1)); }); });
{ double a2_21608 = 0.0;
for (; (a2_21608 < 3.0); (a2_21608 = (a2_21608 + 1.0))) {
if (less(element(wa_21516, a2_21608), Value(0.001), 1)) {
{ double k_21609 = 0.0;
for (; (k_21609 < 4.0); (k_21609 = (k_21609 + 1.0))) {
{
double g_21610 = ({ Value t34828 = element(w_21607, k_21609); (num(t34828) * num(element(wa_21516, a2_21608))); }); double o_21611 = ({ double t34831 = ({ double t34830 = (num(add(Value(({ double t34829 = a2_21608; (t34829 * num(G.NS_2558)); })), at19_21606)) - 1.0); (t34830 + k_21609); }); (t34831 * G.ROW3_2561); });
if (truthy(g_21610)) {
{ double i_21612 = 0.0;
for (; ({ double t34833 = i_21612; (t34833 < G.ROW3_2561); }); (i_21612 = (i_21612 + 1.0))) {
(void)({ const Value t34834 = G.SL_2587; const Value t34835 = Value(i_21612); const Value t34836 = element(t34834, t34835); const Value t34837 = add(t34836, Value((g_21610 * num(({ Value t34838 = G.SKY2_2550; element(t34838, (o_21611 + i_21612)); }))))); put(t34834, t34835, t34837); t34837; });
} }
}
}
} }
}
} }
}
Value sunG_21518 = f2223(G.SUN_2551, 4.0, 0.0, el2_21492, wa_21516); Value sun2_21519 = f2223(G.SUN_2551, 4.0, 1.0, el2_21492, wa_21516); Value sun9_21520 = f2223(G.SUN_2551, 4.0, 3.0, el2_21492, wa_21516); Value skyG_21521 = f2223(G.LUX_2552, 1.0, 0.0, el2_21492, wa_21516);
double through_21522 = ({ double t34840 = (({ double t34839 = ((1.0 - (0.75 * Jpow(num(cloud3_21497), 3.4))) * (1.0 - (0.45 * num(rain2_21498)))); (t34839 * (1.0 - (0.6 * num(sand3_21499)))); }) * (1.0 - (0.3 * fog_21508))); (t34840 * (1.0 - (0.5 * num(dim15_21505)))); }); Value moon3_21523 = ({ const Value t34841[] = {({ const Value t34842 = get(q2_21488, NM(606), SITE(22446)); !t34842.none() ? t34842 : Value(0.0); })}; call(G.clamp4_264, undefined, t34841, uint32_t(1)); }); double sunLux_21524 = ({ double t34845 = ({ double t34843 = Jpow(10.0, num(element(sunG_21518, 0.0))); (t34843 * Jmax(0.0, std::sin((num(el2_21492) * D11_21489)))); }); (t34845 * (1.0 - num(({ const Value t34844[] = {cloud3_21497, Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t34844, uint32_t(3)); })))); }); double skyLux_21525 = Jpow(10.0, num(element(skyG_21521, 0.0))); double lux_21526 = ({ double t34849 = (({ double t34848 = ((({ double t34846 = Jpow(10.0, num(element(sunG_21518, 0.0))); (t34846 * Jmax(0.0, std::sin((num(el2_21492) * D11_21489)))); }) + skyLux_21525) * through_21522); (t34848 + ({ double t34847 = (0.25 * num(moon3_21523)); (t34847 * (1.0 - (0.8 * num(cloud3_21497)))); })); }) + 0.002); (t34849 + (0.03 * num(city4_21502))); }); Value eel_21527 = ({ const Value t34850[] = {Value(std::log10(lux_21526))}; call(G.sunFor_2575, undefined, t34850, uint32_t(1)); });
Value L5_21528 = made(SHAPE(416), {el2_21492, Value(lux_21526), eel_21527, Value(fog_21508), high4_21511, gap3_21512, Value((1.0 - num(({ const Value t34851[] = {el2_21492, Value((-8.5)), Value((-1.0))}; call(G.ease_267, undefined, t34851, uint32_t(3)); })))), Value((1.0 - num(({ const Value t34852[] = {eel_21527, Value((-4.4)), Value(4.2)}; call(G.ease_267, undefined, t34852, uint32_t(3)); })))), ({ const Value t34853[] = {el2_21492, Value((-7.5)), Value(9.0)}; call(G.ease_267, undefined, t34853, uint32_t(3)); }), Value(0.0), Value(0.0), half6_21493, cloud3_21497});
(void)({ const double t34856 = ({ double t34855 = (num(moon3_21523) * (1.0 - num(({ const Value t34854[] = {el2_21492, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t34854, uint32_t(3)); })))); (t34855 * (1.0 - (0.8 * num(cloud3_21497)))); }); set(L5_21528, NM(606), Value(t34856), SITE(22447)); t34856; });
(void)({ const double t34857 = (1.0 / (1.0 + (lux_21526 / 16.0))); set(L5_21528, NM(563), Value(t34857), SITE(22448)); t34857; });
(void)({ const double t34862 = ({ double t34861 = (({ Value t34860 = ({ const Value t34858[] = {el2_21492, Value((-0.6)), Value(9.0)}; call(G.ease_267, undefined, t34858, uint32_t(3)); }); (num(t34860) * (1.0 - (0.85 * num(({ const Value t34859[] = {cloud3_21497, Value(0.0), Value(1.0)}; call(G.ease_267, undefined, t34859, uint32_t(3)); }))))); }) * (1.0 - (0.9 * fog_21508))); (t34861 * (1.0 - (0.8 * num(sand3_21499)))); }); set(L5_21528, NM(575), Value(t34862), SITE(22449)); t34862; });
(void)({ const double t34863 = (num(white2_21501) * num(get(L5_21528, NM(576), SITE(22450)))); set(L5_21528, NM(561), Value(t34863), SITE(22451)); t34863; });
double eve6_21529 = ({ double t34868 = ({ Value t34866 = ({ const Value t34864[] = {el2_21492, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t34864, uint32_t(3)); }); (num(t34866) * (1.0 - num(({ const Value t34865[] = {el2_21492, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34865, uint32_t(3)); })))); }); (t34868 * (1.0 - num(({ const Value t34867[] = {rain2_21498, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t34867, uint32_t(3)); })))); }); Value deck4_21530 = ({ const Value t34869[] = {({ const Value t34870[] = {cloud3_21497, Value(0.45), Value(0.97)}; call(G.ease_267, undefined, t34870, uint32_t(3)); }), Value((0.88 * num(({ const Value t34871[] = {cloud3_21497, Value(0.66), Value(1.0)}; call(G.ease_267, undefined, t34871, uint32_t(3)); })))), Value(eve6_21529)}; call(G.mix3_265, undefined, t34869, uint32_t(3)); }); double gapE_21531 = Jmax(num(gap3_21512), ((0.55 * eve6_21529) * (1.0 - num(({ const Value t34872[] = {cloud3_21497, Value(0.88), Value(1.0)}; call(G.ease_267, undefined, t34872, uint32_t(3)); }))))); double slot_21532 = ({ double t34878 = ({ double t34876 = ({ double t34874 = (num(deck4_21530) * gapE_21531); (t34874 * (1.0 - (num(({ const Value t34873[] = {cloud3_21497, Value(0.93), Value(1.0)}; call(G.ease_267, undefined, t34873, uint32_t(3)); })) * 0.7))); }); (t34876 * num(({ const Value t34875[] = {el2_21492, Value((-7.0)), Value((-1.5))}; call(G.ease_267, undefined, t34875, uint32_t(3)); }))); }); (t34878 * (1.0 - num(({ const Value t34877[] = {el2_21492, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34877, uint32_t(3)); })))); }); double glowOn_21533 = ({ Value t34881 = ({ const Value t34879[] = {el2_21492, Value((-4.5)), Value((-1.0))}; call(G.ease_267, undefined, t34879, uint32_t(3)); }); (num(t34881) * (1.0 - num(({ const Value t34880[] = {el2_21492, Value(3.0), Value(8.0)}; call(G.ease_267, undefined, t34880, uint32_t(3)); })))); }); double nightly2_21534 = (1.0 - num(({ const Value t34882[] = {el2_21492, Value((-10.0)), Value((-4.0))}; call(G.ease_267, undefined, t34882, uint32_t(3)); })));
double lowW_21535 = ({ Value t34885 = ({ const Value t34883[] = {el2_21492, Value((-10.5)), Value((-7.5))}; call(G.ease_267, undefined, t34883, uint32_t(3)); }); (num(t34885) * (1.0 - num(({ const Value t34884[] = {el2_21492, Value(6.0), Value(13.0)}; call(G.ease_267, undefined, t34884, uint32_t(3)); })))); }); Value LT_21536 = ((lowW_21535 > 0.0) ? ({ const Value t34886[] = {G.LOWE_2579, G.LOWC2_2580, el2_21492}; call(G.curve4_2570, undefined, t34886, uint32_t(3)); }) : null); Value mood_21537 = f2222(5.0, seed2_21495, t_21494); double hot3_21538 = ({ double t34888 = (0.94 + (0.2 * num(f2222(6.0, seed2_21495, t_21494)))); (t34888 - (0.07 * num(({ const Value t34887[] = {Value((-num(half6_21493))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t34887, uint32_t(3)); })))); }); double rot_21539 = ((({ double t34893 = ({ double t34890 = (9.0 * num(mood_21537)); (t34890 - (13.0 * num(({ const Value t34889[] = {Value((-num(half6_21493))), Value((-0.4)), Value(0.4)}; call(G.ease_267, undefined, t34889, uint32_t(3)); })))); }); (t34893 - (5.0 * num(({ const Value t34891[] = {({ const Value t34892 = get(q2_21488, NM(641), SITE(22452)); !t34892.none() ? t34892 : Value(0.2); })}; call(G.clamp4_264, undefined, t34891, uint32_t(1)); })))); }) + 2.0) * D11_21489); double cr_21540 = std::cos(rot_21539); double sr_21541 = std::sin(rot_21539); double pure_21542 = ({ double t34909 = ({ double t34907 = ({ double t34905 = ({ double t34902 = ({ double t34900 = ({ Value t34898 = ({ const Value t34894[] = {({ const Value t34896 = get(q2_21488, NM(1433), SITE(22453)); !t34896.none() ? t34896 : ({ const Value t34895[] = {f2222(7.0, seed2_21495, t_21494), Value((-0.3)), Value(0.35)}; call(G.ease_267, undefined, t34895, uint32_t(3)); }); })}; call(G.clamp4_264, undefined, t34894, uint32_t(1)); }); (num(t34898) * num(({ const Value t34897[] = {el2_21492, Value((-11.0)), Value((-8.5))}; call(G.ease_267, undefined, t34897, uint32_t(3)); }))); }); (t34900 * (1.0 - num(({ const Value t34899[] = {el2_21492, Value((-0.8)), Value(1.4)}; call(G.ease_267, undefined, t34899, uint32_t(3)); })))); }); (t34902 * (1.0 - num(({ const Value t34901[] = {cloud3_21497, Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t34901, uint32_t(3)); })))); }); (t34905 * (1.0 - num(({ const Value t34903[] = {({ const Value t34904 = get(q2_21488, NM(641), SITE(22454)); !t34904.none() ? t34904 : Value(0.2); }), Value(0.35), Value(0.8)}; call(G.ease_267, undefined, t34903, uint32_t(3)); })))); }); (t34907 * (1.0 - num(({ const Value t34906[] = {Value(fog_21508), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34906, uint32_t(3)); })))); }); (t34909 * (1.0 - num(({ const Value t34908[] = {rain2_21498, Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t34908, uint32_t(3)); })))); }); Value PT5_21543 = (truthy(({ const bool t34912 = (pure_21542 > 0.01); !t34912 ? Value(t34912) : LT_21536; })) ? ({ const Value t34910[] = {G.PUREE_2583, G.PUREC_2584, ({ const Value t34911[] = {el2_21492, Value((-9.5)), Value(1.5)}; call(G.clamp4_264, undefined, t34911, uint32_t(3)); })}; call(G.curve4_2570, undefined, t34910, uint32_t(3)); }) : null);
double cityL_21544 = ({ double t34914 = ({ double t34913 = (num(city4_21502) * nightly2_21534); (t34913 * (0.05 + (0.085 * num(cloud3_21497)))); }); (t34914 * (1.0 - (0.4 * num(get(L5_21528, NM(606), SITE(22455)))))); }); double fogL_21545 = (0.5 * num(({ Value t34917 = ({ Value t34916 = G.SL_2587; element(t34916, ((({ double t34915 = (num(G.NV_2559) - 2.0); (t34915 * num(G.NA_2560)); }) * 3.0) + (5.0 * 3.0))); }); add(t34917, element(G.SL_2587, (5.0 * 3.0))); }))); Value sandL_21546 = ({ const Value t34918[] = {Value(fogL_21545), element(G.SL_2587, (5.0 * 3.0)), get(L5_21528, NM(576), SITE(22456))}; call(G.mix3_265, undefined, t34918, uint32_t(3)); });
double fresh5_21547 = ({ double t34929 = ({ double t34928 = ({ double t34926 = ({ double t34924 = ({ Value t34922 = ({ const Value t34919[] = {el2_21492, Value(5.0), Value(20.0)}; call(G.ease_267, undefined, t34919, uint32_t(3)); }); (num(t34922) * (1.0 - (0.8 * num(({ const Value t34920[] = {Value(((num(({ const Value t34921 = get(q2_21488, NM(641), SITE(22457)); !t34921.none() ? t34921 : Value(0.2); })) - 0.15) / 0.6))}; call(G.clamp4_264, undefined, t34920, uint32_t(1)); }))))); }); (t34924 * (1.0 - num(({ const Value t34923[] = {Value(fog_21508), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34923, uint32_t(3)); })))); }); (t34926 * (1.0 - num(({ const Value t34925[] = {sand3_21499, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34925, uint32_t(3)); })))); }); (t34928 * (1.0 - num(({ const Value t34927[] = {rain2_21498, Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t34927, uint32_t(3)); })))); }); (t34929 * (truthy(bend4_21491) ? 0.0 : 1.0)); });
{ double v_21622 = 0.0;
for (; ({ double t34931 = v_21622; less(Value(t34931), G.NV_2559, 0); }); (v_21622 = (v_21622 + 1.0))) {
{ double a2_21623 = 0.0;
for (; ({ double t34933 = a2_21623; less(Value(t34933), G.NA_2560, 0); }); (a2_21623 = (a2_21623 + 1.0))) {
{
double i_21624 = (({ double t34935 = ({ double t34934 = v_21622; (t34934 * num(G.NA_2560)); }); (t34935 + a2_21623); }) * 3.0); Value ve_21625 = ({ Value t34936 = G.VE_2547; element(t34936, v_21622); }); Value va_21626 = ({ Value t34937 = G.VA_2548; element(t34937, a2_21623); }); double near15_21627 = std::exp((-Jpow((num(va_21626) / 62.0), 2.0)));
Value l_21628 = element(G.SL_2587, i_21624); Value A3_21629 = element(G.SL_2587, (i_21624 + 1.0)); Value B14_21630 = element(G.SL_2587, (i_21624 + 2.0));
if ((purple_21513 > 0.01)) {
{
double p_21631 = ({ double t34942 = ({ double t34941 = ({ double t34940 = (purple_21513 * num(({ const Value t34938[] = {el2_21492, Value((-7.0)), Value((-4.6))}; call(G.ease_267, undefined, t34938, uint32_t(3)); }))); (t34940 * (1.0 - num(({ const Value t34939[] = {el2_21492, Value((-4.2)), Value((-2.0))}; call(G.ease_267, undefined, t34939, uint32_t(3)); })))); }); (t34941 * std::exp((-Jpow((num(va_21626) / 55.0), 2.0)))); }); (t34942 * std::exp((-Jpow(((num(ve_21625) - 15.0) / 11.0), 2.0)))); });
(void)(A3_21629 = add(A3_21629, Value((0.034 * p_21631))));
(void)(B14_21630 = Value((num(B14_21630) - (0.006 * p_21631))));
(void)(l_21628 = add(l_21628, Value((0.02 * p_21631))));
}
}
{
double p_21632 = (1.0 - (({ double t34945 = (0.4 * (1.0 - num(({ const Value t34943[] = {el2_21492, Value((-7.0)), Value((-1.0))}; call(G.ease_267, undefined, t34943, uint32_t(3)); })))); (t34945 + (0.22 * (1.0 - num(({ const Value t34944[] = {el2_21492, Value((-12.0)), Value((-7.0))}; call(G.ease_267, undefined, t34944, uint32_t(3)); }))))); }) * near15_21627));
(void)(A3_21629 = Value((num(A3_21629) * p_21632)));
(void)(B14_21630 = Value((num(B14_21630) * p_21632)));
}
if ((fresh5_21547 > 0.01)) {
{
double p_21633 = ({ double t34950 = ({ double t34948 = (fresh5_21547 * (1.0 + ({ double t34946 = (0.55 * num(cloud3_21497)); (t34946 * (1.0 - num(deck4_21530))); }))); (t34948 * (0.55 + (0.45 * num(({ const Value t34947[] = {ve_21625, Value(0.0), Value(9.0)}; call(G.ease_267, undefined, t34947, uint32_t(3)); }))))); }); (t34950 * (1.0 - ((0.45 * near15_21627) * num(({ const Value t34949[] = {Value((20.0 - num(ve_21625))), Value(0.0), Value(16.0)}; call(G.ease_267, undefined, t34949, uint32_t(3)); }))))); });
(void)(B14_21630 = Value((num(B14_21630) - (0.034 * p_21633))));
(void)(A3_21629 = Value((num(A3_21629) - (0.004 * p_21633))));
(void)(l_21628 = add(l_21628, Value((0.014 * p_21633))));
}
}
{
double p_21634 = ({ double t34951 = ((num(half6_21493) * low9_21509) * (0.35 + (0.65 * near15_21627))); (t34951 * std::exp(((-num(ve_21625)) / 16.0))); });
(void)(B14_21630 = add(B14_21630, Value((0.013 * p_21634))));
(void)(A3_21629 = add(A3_21629, Value((0.005 * p_21634))));
}
{
double p_21635 = ({ double t34955 = (({ Value t34954 = ({ const Value t34952[] = {el2_21492, Value((-10.5)), Value((-6.5))}; call(G.ease_267, undefined, t34952, uint32_t(3)); }); (num(t34954) * (1.0 - num(({ const Value t34953[] = {el2_21492, Value((-4.5)), Value((-1.5))}; call(G.ease_267, undefined, t34953, uint32_t(3)); })))); }) * (1.0 - (0.85 * near15_21627))); (t34955 * (1.0 - (0.7 * num(cloud3_21497)))); });
(void)(B14_21630 = Value((num(B14_21630) - (0.015 * p_21635))));
(void)(A3_21629 = Value(({ Value t34956 = A3_21629; (num(t34956) - ((0.008 * p_21635) * (0.4 + (0.6 * num(get(L5_21528, NM(607), SITE(22458))))))); })));
(void)(l_21628 = add(l_21628, Value((0.016 * p_21635))));
(void)(B14_21630 = Value(({ Value t34961 = B14_21630; (num(t34961) - ({ double t34960 = ({ double t34959 = (0.007 * num(({ const Value t34957[] = {el2_21492, Value((-15.0)), Value((-11.0))}; call(G.ease_267, undefined, t34957, uint32_t(3)); }))); (t34959 * (1.0 - num(({ const Value t34958[] = {el2_21492, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t34958, uint32_t(3)); })))); }); (t34960 * (1.0 - num(deck4_21530))); })); })));
}
if (truthy(LT_21536)) {
{
Value n3_21636 = ({ Value t34962 = G.NEAR5_2581; element(t34962, a2_21623); }); double i0_21637 = (v_21622 * 3.0); double j0_21638 = (num(({ Value t34963 = G.NV_2559; add(t34963, Value(v_21622)); })) * 3.0); double a0_21640 = (num(f2224(1.0, LT_21536, j0_21638, i0_21637, n3_21636)) * hot3_21538); double b02_21641 = (num(f2224(2.0, LT_21536, j0_21638, i0_21637, n3_21636)) * hot3_21538); Value wm_21642 = ({ const Value t34964[] = {Value((0.5 + (9.0 * b02_21641)))}; call(G.clamp4_264, undefined, t34964, uint32_t(1)); }); double a1_21643 = ((a0_21640 * cr_21540) - (b02_21641 * sr_21541)); double b1_21644 = ((a0_21640 * sr_21541) + (b02_21641 * cr_21540));
(void)(l_21628 = ({ const Value t34965[] = {l_21628, f2224(0.0, LT_21536, j0_21638, i0_21637, n3_21636), Value(lowW_21535)}; call(G.mix3_265, undefined, t34965, uint32_t(3)); }));
(void)(A3_21629 = ({ const Value t34966[] = {A3_21629, ({ const Value t34967[] = {Value(a0_21640), Value(a1_21643), wm_21642}; call(G.mix3_265, undefined, t34967, uint32_t(3)); }), Value(lowW_21535)}; call(G.mix3_265, undefined, t34966, uint32_t(3)); }));
(void)(B14_21630 = ({ const Value t34968[] = {B14_21630, ({ const Value t34969[] = {Value(b02_21641), Value(b1_21644), wm_21642}; call(G.mix3_265, undefined, t34969, uint32_t(3)); }), Value(lowW_21535)}; call(G.mix3_265, undefined, t34968, uint32_t(3)); }));
if (truthy(PT5_21543)) {
{
double p_21646 = (pure_21542 * num(n3_21636));
(void)(l_21628 = ({ const Value t34970[] = {l_21628, element(PT5_21543, i0_21637), Value(p_21646)}; call(G.mix3_265, undefined, t34970, uint32_t(3)); }));
(void)(A3_21629 = ({ const Value t34971[] = {A3_21629, element(PT5_21543, (i0_21637 + 1.0)), Value(p_21646)}; call(G.mix3_265, undefined, t34971, uint32_t(3)); }));
(void)(B14_21630 = ({ const Value t34972[] = {B14_21630, element(PT5_21543, (i0_21637 + 2.0)), Value(p_21646)}; call(G.mix3_265, undefined, t34972, uint32_t(3)); }));
}
}
}
}
if (less(high4_21511, Value(0.01), 1)) {
{
double p_21647 = (num(high4_21511) * 0.35);
(void)(A3_21629 = Value((num(A3_21629) * (1.0 - (0.3 * p_21647)))));
(void)(B14_21630 = Value((num(B14_21630) * (1.0 - (0.5 * p_21647)))));
(void)(l_21628 = ({ Value t34973 = l_21628; add(t34973, Value(((0.03 * p_21647) * num(get(L5_21528, NM(576), SITE(22459)))))); }));
}
}
if (less(cloud3_21497, Value(0.02), 1)) {
{
double open11_21648 = ({ double t34975 = (slot_21532 * std::exp((-Jpow(((num(va_21626) - 0.0) / 75.0), 2.0)))); (t34975 * (1.0 - num(({ const Value t34974[] = {ve_21625, Value(1.2), Value(7.5)}; call(G.ease_267, undefined, t34974, uint32_t(3)); })))); }); double g_21649 = (1.0 - (({ double t34977 = (0.82 * num(deck4_21530)); (t34977 + ({ double t34976 = (0.28 * num(cloud3_21497)); (t34976 * (1.0 - num(deck4_21530))); })); }) * (1.0 - open11_21648))); Value lt_21650 = ({ Value t34980 = G.SL_2587; element(t34980, (({ double t34979 = ({ double t34978 = (num(G.NV_2559) - 2.0); (t34978 * num(G.NA_2560)); }); (t34979 + a2_21623); }) * 3.0)); }); Value lh_21651 = ({ Value t34981 = G.SL_2587; element(t34981, (a2_21623 * 3.0)); }); Value flat12_21652 = add(lt_21650, Value(({ double t34985 = (num(lh_21651) - num(lt_21650)); (t34985 * ({ double t34984 = (0.3 * num(cloud3_21497)); (t34984 + ({ double t34983 = ({ double t34982 = (num(l_21628) - num(lt_21650)); (t34982 / Jmax(0.02, (num(lh_21651) - num(lt_21650)))); }); (t34983 * (1.0 - (0.45 * num(cloud3_21497)))); })); })); })));
(void)(A3_21629 = Value((num(A3_21629) * g_21649)));
(void)(B14_21630 = Value(({ double t34987 = (num(B14_21630) * g_21649); (t34987 - ({ double t34986 = ((0.012 * num(deck4_21530)) * (1.0 - open11_21648)); (t34986 * num(get(L5_21528, NM(576), SITE(22460)))); })); })));
(void)(l_21628 = ({ const Value t34988[] = {l_21628, Value((num(flat12_21652) * (1.0 - (0.045 * num(deck4_21530))))), Value((1.0 - open11_21648))}; call(G.mix3_265, undefined, t34988, uint32_t(3)); }));
double under13_21653 = ({ double t34990 = (((((1.25 * num(deck4_21530)) * (1.0 - open11_21648)) * gapE_21531) * glowOn_21533) * (0.25 + (0.75 * near15_21627))); (t34990 * num(({ const Value t34989[] = {ve_21625, Value(2.0), Value(9.0)}; call(G.ease_267, undefined, t34989, uint32_t(3)); }))); });
(void)(A3_21629 = add(A3_21629, Value((0.026 * under13_21653))));
(void)(B14_21630 = add(B14_21630, Value((0.022 * under13_21653))));
(void)(l_21628 = ({ Value t34995 = l_21628; add(t34995, Value(((0.02 * under13_21653) - ({ double t34994 = ({ double t34992 = ((0.028 * num(deck4_21530)) * (1.0 - open11_21648)); (t34992 * num(({ const Value t34991[] = {el2_21492, Value((-5.0)), Value(2.0)}; call(G.ease_267, undefined, t34991, uint32_t(3)); }))); }); (t34994 * (1.0 - num(({ const Value t34993[] = {el2_21492, Value(6.0), Value(16.0)}; call(G.ease_267, undefined, t34993, uint32_t(3)); })))); })))); }));
}
}
if (less(rain2_21498, Value(0.02), 1)) {
(void)(l_21628 = Value(({ Value t34999 = l_21628; (num(t34999) - ({ double t34998 = ({ double t34997 = (0.05 * (num(rain2_21498) - snowy7_21507)); (t34997 * num(({ const Value t34996[] = {ve_21625, Value(3.0), Value(20.0)}; call(G.ease_267, undefined, t34996, uint32_t(3)); }))); }); (t34998 * num(get(L5_21528, NM(576), SITE(22461)))); })); })));
}
if (less(white2_21501, Value(0.02), 1)) {
{
double p_21654 = ({ double t35001 = ({ double t35000 = (num(white2_21501) * num(deck4_21530)); (t35000 * num(get(L5_21528, NM(576), SITE(22462)))); }); (t35001 * (1.0 - (0.5 * num(rain2_21498)))); });
(void)(l_21628 = ({ Value t35002 = l_21628; add(t35002, Value((((0.86 - num(l_21628)) * 0.52) * p_21654))); }));
(void)(A3_21629 = add(A3_21629, Value((0.004 * p_21654))));
(void)(B14_21630 = Value((num(B14_21630) - (0.006 * p_21654))));
}
}
if ((snowy7_21507 > 0.005)) {
{
(void)(l_21628 = ({ Value t35005 = l_21628; add(t35005, Value(({ double t35004 = ((0.035 * snowy7_21507) * num(get(L5_21528, NM(576), SITE(22463)))); (t35004 * num(({ const Value t35003[] = {ve_21625, Value(2.0), Value(20.0)}; call(G.ease_267, undefined, t35003, uint32_t(3)); }))); }))); }));
(void)(A3_21629 = Value((num(A3_21629) * (1.0 - (0.5 * snowy7_21507)))));
(void)(B14_21630 = Value((num(B14_21630) * (1.0 - (0.4 * snowy7_21507)))));
}
}
if ((cityL_21544 > 0.002)) {
{
double c2_21655 = (cityL_21544 * std::exp(({ double t35006 = (-num(ve_21625)); (t35006 / (5.0 + (13.0 * num(cloud3_21497)))); })));
(void)(l_21628 = add(l_21628, Value(c2_21655)));
(void)(A3_21629 = add(A3_21629, Value((0.13 * c2_21655))));
(void)(B14_21630 = add(B14_21630, Value((0.36 * c2_21655))));
}
}
if ((fog_21508 > 0.01)) {
{
Value pale2_21656 = ({ const Value t35007[] = {el2_21492, Value((-6.0)), Value(1.0)}; call(G.ease_267, undefined, t35007, uint32_t(3)); }); double sunny_21657 = ({ double t35008 = (std::exp((-Jpow((num(va_21626) / 60.0), 2.0))) * num(pale2_21656)); (t35008 * (1.0 - (0.8 * num(deck4_21530)))); }); double F6_21658 = ({ Value t35013 = ({ const Value t35009[] = {Value(fog_21508), Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t35009, uint32_t(3)); }); (num(t35013) * (1.0 - ({ double t35012 = (0.32 * num(({ const Value t35010[] = {ve_21625, Value(3.0), Value(30.0)}; call(G.ease_267, undefined, t35010, uint32_t(3)); }))); (t35012 * (1.0 - num(({ const Value t35011[] = {Value(fog_21508), Value(0.55), Value(1.0)}; call(G.ease_267, undefined, t35011, uint32_t(3)); })))); }))); });
(void)(l_21628 = ({ const Value t35014[] = {l_21628, Value(({ double t35017 = ((fogL_21545 + (0.055 * sunny_21657)) + (0.02 * num(get(L5_21528, NM(576), SITE(22464))))); (t35017 + ({ double t35016 = (0.03 * num(({ const Value t35015[] = {ve_21625, Value(5.0), Value(40.0)}; call(G.ease_267, undefined, t35015, uint32_t(3)); }))); (t35016 * num(get(L5_21528, NM(576), SITE(22465)))); })); })), Value(F6_21658)}; call(G.mix3_265, undefined, t35014, uint32_t(3)); }));
(void)(A3_21629 = ({ const Value t35018[] = {A3_21629, Value(((num(element(G.SL_2587, ((4.0 * 3.0) + 1.0))) * 0.05) + ((0.01 * sunny_21657) * low9_21509))), Value(F6_21658)}; call(G.mix3_265, undefined, t35018, uint32_t(3)); }));
(void)(B14_21630 = ({ const Value t35019[] = {B14_21630, Value((((-0.012) * (1.0 - sunny_21657)) + ((0.017 * sunny_21657) * low9_21509))), Value(F6_21658)}; call(G.mix3_265, undefined, t35019, uint32_t(3)); }));
}
}
if (less(sand3_21499, Value(0.02), 1)) {
{
Value F6_21659 = ({ const Value t35020[] = {sand3_21499, Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t35020, uint32_t(3)); });
(void)(l_21628 = ({ const Value t35021[] = {l_21628, Value(({ double t35025 = (num(sandL_21546) * num(({ const Value t35022[] = {Value(0.86), Value(0.93), get(L5_21528, NM(576), SITE(22466))}; call(G.mix3_265, undefined, t35022, uint32_t(3)); }))); (t35025 - ({ double t35024 = (0.05 * num(({ const Value t35023[] = {ve_21625, Value(2.0), Value(30.0)}; call(G.ease_267, undefined, t35023, uint32_t(3)); }))); (t35024 * num(get(L5_21528, NM(576), SITE(22467)))); })); })), F6_21659}; call(G.mix3_265, undefined, t35021, uint32_t(3)); }));
Value dl_21660 = ({ const Value t35026[] = {el2_21492, Value((-5.0)), Value(7.0)}; call(G.ease_267, undefined, t35026, uint32_t(3)); }); double sn_21661 = (std::exp((-Jpow((num(va_21626) / 50.0), 2.0))) * num(dl_21660));
(void)(l_21628 = ({ Value t35027 = l_21628; add(t35027, Value(((0.055 * sn_21661) * num(F6_21659)))); }));
(void)(A3_21629 = ({ const Value t35028[] = {A3_21629, Value(((0.006 + (0.013 * num(dl_21660))) + (0.004 * sn_21661))), F6_21659}; call(G.mix3_265, undefined, t35028, uint32_t(3)); }));
(void)(B14_21630 = ({ const Value t35029[] = {B14_21630, Value(((0.018 + (0.034 * num(dl_21660))) + (0.012 * sn_21661))), F6_21659}; call(G.mix3_265, undefined, t35029, uint32_t(3)); }));
}
}
if (less(dim15_21505, Value(0.005), 1)) {
{
(void)(l_21628 = Value(({ Value t35032 = l_21628; (num(t35032) * (1.0 - ({ double t35031 = (num(dim15_21505) * (0.13 + (0.13 * num(({ const Value t35030[] = {ve_21625, Value(1.5), Value(24.0)}; call(G.ease_267, undefined, t35030, uint32_t(3)); }))))); (t35031 * (0.25 + (0.75 * num(get(L5_21528, NM(576), SITE(22468)))))); }))); })));
(void)(A3_21629 = Value(({ Value t35034 = A3_21629; (num(t35034) - ({ double t35033 = (0.006 * num(dim15_21505)); (t35033 * num(get(L5_21528, NM(576), SITE(22469)))); })); })));
}
}
if (less(hail_21506, Value(0.005), 1)) {
{
(void)(A3_21629 = Value(({ Value t35036 = A3_21629; (num(t35036) - ({ double t35035 = (0.016 * num(hail_21506)); (t35035 * num(get(L5_21528, NM(576), SITE(22470)))); })); })));
(void)(B14_21630 = ({ Value t35038 = B14_21630; add(t35038, Value(({ double t35037 = (0.008 * num(hail_21506)); (t35037 * num(get(L5_21528, NM(576), SITE(22471)))); }))); }));
}
}
if (less(white2_21501, Value(0.02), 1)) {
{
double s2_21662 = ({ double t35041 = ({ double t35040 = (num(white2_21501) * low9_21509); (t35040 * (1.0 - num(({ const Value t35039[] = {ve_21625, Value(2.0), Value(16.0)}; call(G.ease_267, undefined, t35039, uint32_t(3)); })))); }); (t35041 * (1.0 - num(deck4_21530))); });
(void)(A3_21629 = add(A3_21629, Value((0.006 * s2_21662))));
(void)(l_21628 = ({ Value t35043 = l_21628; add(t35043, Value((({ double t35042 = (0.012 * num(white2_21501)); (t35042 * (1.0 - num(get(L5_21528, NM(576), SITE(22472))))); }) * num(cloud3_21497)))); }));
}
}
if (less(get(L5_21528, NM(606), SITE(22473)), Value(0.01), 1)) {
{
double m3_21663 = (0.5 * num(get(L5_21528, NM(606), SITE(22474))));
(void)(l_21628 = ({ const Value t35044[] = {l_21628, Value(({ Value t35046 = l_21628; Jmax(num(t35046), (0.215 + (0.09 * (1.0 - num(({ const Value t35045[] = {ve_21625, Value(0.3), Value(21.0)}; call(G.ease_267, undefined, t35045, uint32_t(3)); })))))); })), Value(m3_21663)}; call(G.mix3_265, undefined, t35044, uint32_t(3)); }));
(void)(A3_21629 = ({ const Value t35047[] = {A3_21629, Value((-0.006)), Value(m3_21663)}; call(G.mix3_265, undefined, t35047, uint32_t(3)); }));
(void)(B14_21630 = ({ const Value t35048[] = {B14_21630, Value((-0.027)), Value(m3_21663)}; call(G.mix3_265, undefined, t35048, uint32_t(3)); }));
}
}
(void)({ Value t35050 = G.SL_2587; ({ const Value t35049 = l_21628; put(t35050, Value(i_21624), t35049); t35049; }); });
(void)({ Value t35052 = G.SL_2587; ({ const Value t35051 = A3_21629; put(t35052, Value((i_21624 + 1.0)), t35051); t35051; }); });
(void)({ Value t35054 = G.SL_2587; ({ const Value t35053 = B14_21630; put(t35054, Value((i_21624 + 2.0)), t35053); t35053; }); });
}
} }
} }
Value round__21548 = listed({Value(0.0), Value(0.0), Value(0.0)});
{
double n3_21664 = 0.0;
{ double v_21665 = 0.0;
for (; ({ double t35056 = v_21665; less(Value(t35056), G.NV_2559, 0); }); (v_21665 = (v_21665 + 1.0))) {
{
double u_21666 = Jmin(30.0, ({ Value t35060 = ({ Value t35058 = G.VE_2547; element(t35058, ({ double t35057 = (num(G.NV_2559) - 1.0); Jmin(t35057, (v_21665 + 1.0)); })); }); (num(t35060) - num(({ Value t35059 = G.VE_2547; element(t35059, Jmax(0.0, (v_21665 - 1.0))); }))); }));
{ double a2_21667 = 0.0;
for (; ({ double t35062 = a2_21667; less(Value(t35062), G.NA_2560, 0); }); (a2_21667 = (a2_21667 + 1.0))) {
{
double w_21668 = (u_21666 * ({ Value t35066 = ({ Value t35064 = G.VA_2548; element(t35064, ({ double t35063 = (num(G.NA_2560) - 1.0); Jmin(t35063, (a2_21667 + 1.0)); })); }); (num(t35066) - num(({ Value t35065 = G.VA_2548; element(t35065, Jmax(0.0, (a2_21667 - 1.0))); }))); })); double i_21669 = (({ double t35068 = ({ double t35067 = v_21665; (t35067 * num(G.NA_2560)); }); (t35068 + a2_21667); }) * 3.0);
(void)(n3_21664 = (n3_21664 + w_21668));
{ double e_21670 = 0.0;
for (; (e_21670 < 3.0); (e_21670 = (e_21670 + 1.0))) {
(void)({ const Value t35070 = round__21548; const Value t35071 = Value(e_21670); const Value t35072 = element(t35070, t35071); const Value t35073 = add(t35072, Value((w_21668 * num(({ Value t35074 = G.SL_2587; element(t35074, (i_21669 + e_21670)); }))))); put(t35070, t35071, t35073); t35073; });
} }
}
} }
}
} }
{ double e_21671 = 0.0;
for (; (e_21671 < 3.0); (e_21671 = (e_21671 + 1.0))) {
(void)({ const Value t35076 = round__21548; const Value t35077 = Value(e_21671); const Value t35078 = element(t35076, t35077); const double t35079 = (num(t35078) / n3_21664); put(t35076, t35077, Value(t35079)); t35079; });
} }
}
Value wide4_21549 = ({ const Value t35080 = get(q2_21488, NM(62), SITE(22475)); !t35080.none() ? t35080 : Value(1.0); }); Value lift6_21550 = ({ const Value t35081 = get(q2_21488, NM(882), SITE(22476)); !t35081.none() ? t35081 : Value(0.48); }); Value tex2_21551 = ({ const Value t35085 = ({ const Value t35084 = get(q2_21488, NM(1434), SITE(22477)); truthy(t35084) ? t35084 : ({ const Value t35082[] = {Value((({ double t35083 = G.TX_2585; (t35083 * G.TY_2586); }) * 4.0))}; construct(global(NM(205), SITE(22478)), t35082, uint32_t(1)); }); }); set(L5_21528, NM(1434), t35085, SITE(22479)); t35085; });
(void)({ const double t35086 = G.TX_2585; set(L5_21528, NM(1435), Value(t35086), SITE(22480)); t35086; });
(void)({ const double t35087 = G.TY_2586; set(L5_21528, NM(1436), Value(t35087), SITE(22481)); t35087; });

{ double x_21685 = 0.0;
for (; ({ double t35089 = x_21685; (t35089 < G.TX_2585); }); (x_21685 = (x_21685 + 1.0))) {
(void)({ double t35092 = (((({ double t35090 = x_21685; (t35090 / (G.TX_2585 - 1.0)); }) * 2.0) - 1.0) * num(wide4_21549)); Value t35093 = G.CO_2588; f2225(Value(t35092), t35093, (({ double t35091 = x_21685; (t35091 * num(G.NV_2559)); }) * 3.0), undefined, az_21496, angle_21490, D11_21489); });
} }

if (!truthy(get(q2_21488, NM(1437), SITE(22482)))) {
{ double y_21696 = 0.0;
for (; ({ double t35095 = y_21696; (t35095 < G.TY_2586); }); (y_21696 = (y_21696 + 1.0))) {
{
double ve_21697 = (std::atan(((1.0 - ({ double t35096 = y_21696; (t35096 / (G.TY_2586 - 1.0)); })) * num(lift6_21550))) / D11_21489); Value i_21698 = ({ const Value t35097[] = {G.VE_2547, Value(ve_21697), G.W4_2569}; call(G.near4_2568, undefined, t35097, uint32_t(3)); }); Value w0_21699 = element(G.W4_2569, 0.0); Value w1_21700 = element(G.W4_2569, 1.0); Value w2_21701 = element(G.W4_2569, 2.0); Value w3_21702 = element(G.W4_2569, 3.0);
{ double x_21703 = 0.0;
for (; ({ double t35099 = x_21703; (t35099 < G.TX_2585); }); (x_21703 = (x_21703 + 1.0))) {
{
double o_21704 = ({ double t35101 = (({ double t35100 = x_21703; (t35100 * num(G.NV_2559)); }) * 3.0); (t35101 + (num(i_21698) * 3.0)); }); double a2_21705 = (truthy(w0_21699) ? (o_21704 - 3.0) : o_21704); double z_21706 = (truthy(w3_21702) ? (o_21704 + 6.0) : o_21704); Value c2_21707 = ({ const Value t35102[] = {Value(({ double t35105 = ({ double t35104 = ({ double t35103 = (num(w0_21699) * num(element(G.CO_2588, a2_21705))); (t35103 + (num(w1_21700) * num(element(G.CO_2588, o_21704)))); }); (t35104 + (num(w2_21701) * num(element(G.CO_2588, (o_21704 + 3.0))))); }); (t35105 + (num(w3_21702) * num(element(G.CO_2588, z_21706)))); })), Value(({ double t35108 = ({ double t35107 = ({ double t35106 = (num(w0_21699) * num(element(G.CO_2588, (a2_21705 + 1.0)))); (t35106 + (num(w1_21700) * num(element(G.CO_2588, (o_21704 + 1.0))))); }); (t35107 + (num(w2_21701) * num(element(G.CO_2588, (o_21704 + 4.0))))); }); (t35108 + (num(w3_21702) * num(element(G.CO_2588, (z_21706 + 1.0))))); })), Value(({ double t35111 = ({ double t35110 = ({ double t35109 = (num(w0_21699) * num(element(G.CO_2588, (a2_21705 + 2.0)))); (t35109 + (num(w1_21700) * num(element(G.CO_2588, (o_21704 + 2.0))))); }); (t35110 + (num(w2_21701) * num(element(G.CO_2588, (o_21704 + 5.0))))); }); (t35111 + (num(w3_21702) * num(element(G.CO_2588, (z_21706 + 2.0))))); }))}; call(G.rgb7_2566, undefined, t35102, uint32_t(3)); }); double p_21708 = (({ double t35113 = ({ double t35112 = y_21696; (t35112 * G.TX_2585); }); (t35113 + x_21703); }) * 4.0);
(void)({ const Value t35114 = element(c2_21707, 0.0); put(tex2_21551, Value(p_21708), t35114); t35114; });
(void)({ const Value t35115 = element(c2_21707, 1.0); put(tex2_21551, Value((p_21708 + 1.0)), t35115); t35115; });
(void)({ const Value t35116 = element(c2_21707, 2.0); put(tex2_21551, Value((p_21708 + 2.0)), t35116); t35116; });
}
} }
}
} }
}

Value H_3_21555 = f2227(0.3); Value T_2_21556 = f2227(20.5);
(void)({ const Value t35118 = ({ Arr* t35117 = array(1); spread(t35117, H_3_21555); const Value t35117r = call(G.rgb7_2566, undefined, t35117->a, uint32_t(t35117->n)); keep(t35117); t35117r; }); set(L5_21528, NM(579), t35118, SITE(22483)); t35118; });
(void)({ const Value t35120 = ({ Arr* t35119 = array(1); spread(t35119, T_2_21556); const Value t35119r = call(G.rgb7_2566, undefined, t35119->a, uint32_t(t35119->n)); keep(t35119); t35119r; }); set(L5_21528, NM(13), t35120, SITE(22484)); t35120; });
(void)({ const Value t35122 = ({ Arr* t35121 = array(1); spread(t35121, f2227(45.0)); const Value t35121r = call(G.rgb7_2566, undefined, t35121->a, uint32_t(t35121->n)); keep(t35121); t35121r; }); set(L5_21528, NM(159), t35122, SITE(22485)); t35122; });
Value own__21557 = ({ const Value t35123 = G.SL_2587; invoke(t35123, NM(74), SITE(22486), nullptr, uint32_t(0)); }); Value co__21558 = ({ const Value t35124 = G.CO_2588; invoke(t35124, NM(74), SITE(22487), nullptr, uint32_t(0)); });
(void)({ const Value t35125 = Value(function(w2228, "", 1, {co__21558}, 2)); set(L5_21528, NM(626), t35125, SITE(22488)); t35125; });
Value one11_21559 = ({ const Value t35126[] = {Value((num(G.NV_2559) * 3.0))}; construct(global(NM(205), SITE(22489)), t35126, uint32_t(1)); });
(void)({ const Value t35127 = Value(function(w2229, "", 2, {one11_21559, own__21557, az_21496, angle_21490, Value(D11_21489)}, 2)); set(L5_21528, NM(602), t35127, SITE(22490)); t35127; });
Value own9_21560 = ({ const Value t35128[] = {G.OE_2572, G.OL_2573, el2_21492}; call(G.curve4_2570, undefined, t35128, uint32_t(3)); });
double town__21561 = ({ double t35129 = (num(city4_21502) * nightly2_21534); (t35129 * (0.3 + (0.7 * num(cloud3_21497)))); });
double cw_21562 = ({ const double t35134 = ({ double t35133 = ({ double t35131 = ((lowW_21535 * (1.0 - (0.75 * num(deck4_21530)))) * (1.0 - (0.8 * fog_21508))); (t35131 * (1.0 - num(({ const Value t35130[] = {sand3_21499, Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t35130, uint32_t(3)); })))); }); (t35133 * (1.0 - num(({ const Value t35132[] = {rain2_21498, Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t35132, uint32_t(3)); })))); }); set(L5_21528, NM(863), Value(t35134), SITE(22491)); t35134; }); double cl_21563 = ({ double t35137 = (cw_21562 * (1.0 - (0.8 * num(arid_21503)))); (t35137 * (1.0 - ({ double t35136 = (0.7 * num(({ const Value t35135[] = {el2_21492, Value(0.5), Value(7.0)}; call(G.ease_267, undefined, t35135, uint32_t(3)); }))); (t35136 * (1.0 - num(deck4_21530))); }))); });
(void)({ const Value t35141 = ({ const Value t35138[] = {add(({ Value t35140 = element(own9_21560, 0.0); add(t35140, Value(({ double t35139 = (0.012 * num(white2_21501)); (t35139 * num(get(L5_21528, NM(607), SITE(22492)))); }))); }), Value((0.022 * town__21561))), Value((num(add(element(own9_21560, 1.0), Value((0.003 * town__21561)))) - (0.002 * cl_21563))), Value((num(add(element(own9_21560, 2.0), Value((0.008 * town__21561)))) - (0.015 * cl_21563)))}; call(G.rgb7_2566, undefined, t35138, uint32_t(3)); }); set(L5_21528, NM(104), t35141, SITE(22493)); t35141; });
{
double b_21718 = (cl_21563 * 0.62);
(void)({ const Value t35142 = f2230(H_3_21555, f2227(13.0), b_21718); set(L5_21528, NM(57), t35142, SITE(22494)); t35142; });
(void)({ const Value t35143 = Value(function(w2231, "", 1, {Value(b_21718)}, 2)); set(L5_21528, NM(1438), t35143, SITE(22495)); t35143; });
}
(void)({ const Value t35148 = ({ const Value t35144[] = {Value(({ Value t35145 = element(own9_21560, 3.0); (num(t35145) * (1.0 - (0.03 * num(cloud3_21497)))); })), Value(({ Value t35146 = element(own9_21560, 4.0); (num(t35146) * (1.0 - (0.5 * num(deck4_21530)))); })), Value(({ Value t35147 = element(own9_21560, 5.0); (num(t35147) * (1.0 - (0.5 * num(deck4_21530)))); }))}; call(G.rgb7_2566, undefined, t35144, uint32_t(3)); }); set(L5_21528, NM(49), t35148, SITE(22496)); t35148; });
if (less(get(L5_21528, NM(606), SITE(22497)), Value(0.01), 1)) {
(void)({ const Value t35150 = ({ const Value t35149[] = {get(L5_21528, NM(49), SITE(22498)), listed({Value(92.0), Value(108.0), Value(122.0)}), Value((0.4 * num(get(L5_21528, NM(606), SITE(22499)))))}; call(G.mixc3_2555, undefined, t35149, uint32_t(3)); }); set(L5_21528, NM(49), t35150, SITE(22500)); t35150; });
}
(void)({ const Value t35152 = ({ const Value t35151[] = {get(L5_21528, NM(49), SITE(22501)), get(L5_21528, NM(104), SITE(22502)), Value((0.3 * num(get(L5_21528, NM(607), SITE(22503)))))}; call(G.mixc3_2555, undefined, t35151, uint32_t(3)); }); set(L5_21528, NM(49), t35152, SITE(22504)); t35152; });
double spot7_21564 = ({ Value t35156 = ({ const Value t35153[] = {({ const Value t35154 = get(q2_21488, NM(1044), SITE(22505)); !t35154.none() ? t35154 : Value(0.0); })}; call(G.clamp4_264, undefined, t35153, uint32_t(1)); }); (num(t35156) * (1.0 - num(({ const Value t35155[] = {rain2_21498, Value(0.05), Value(0.3)}; call(G.ease_267, undefined, t35155, uint32_t(3)); })))); }); double cloudL_21565 = (num(cloud3_21497) * (1.0 - (0.92 * spot7_21564))); double clearSun_21566 = ({ double t35158 = ((1.0 - (num(deck4_21530) * (1.0 - (0.95 * spot7_21564)))) * (1.0 - fog_21508)); (t35158 * (1.0 - (0.85 * num(({ const Value t35157[] = {Value(cloudL_21565), Value(0.3), Value(0.8)}; call(G.ease_267, undefined, t35157, uint32_t(3)); }))))); }); double direct_21567 = (Jpow(10.0, num(element(sunG_21518, 0.0))) * clearSun_21566); double sL_21568 = Jmax(0.001, skyLux_21525); Value kSun_21570 = ({ const Value t35159[] = {Value(({ Value t35160 = element(sunG_21518, 1.0); (num(t35160) - num(element(G.T0_2577, 2.0))); })), Value(({ Value t35161 = element(sunG_21518, 2.0); (num(t35161) - num(element(G.T0_2577, 3.0))); })), Value((0.62 + (0.16 * cw_21562)))}; call(G.tintOf_2567, undefined, t35159, uint32_t(3)); }); Value sG_21571 = ({ const Value t35162[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(({ Value t35163 = element(skyG_21521, 1.0); (num(t35163) - num(element(G.T0_2577, 0.0))); })), Value(({ Value t35164 = element(skyG_21521, 2.0); (num(t35164) - num(element(G.T0_2577, 1.0))); })), Value(0.0)}), Value(((1.0 - (0.85 * num(deck4_21530))) * (1.0 - fog_21508)))}; call(G.lerp3_2589, undefined, t35162, uint32_t(3)); }); double blue2_21572 = (({ double t35168 = ({ Value t35167 = ({ const Value t35165[] = {el2_21492, Value(2.5), Value(12.0)}; call(G.ease_267, undefined, t35165, uint32_t(3)); }); (num(t35167) * (1.0 - num(({ const Value t35166[] = {sand3_21499, Value(0.05), Value(0.5)}; call(G.ease_267, undefined, t35166, uint32_t(3)); })))); }); (t35168 * (1.0 - (0.56 * num(deck4_21530)))); }) * (1.0 - (0.5 * fog_21508))); Value kSky0_21573 = ({ const Value t35169[] = {({ const Value t35170[] = {Value((num(element(sG_21571, 0.0)) - (0.009 * blue2_21572))), Value((num(element(sG_21571, 1.0)) - (0.046 * blue2_21572))), Value(0.8)}; call(G.tintOf_2567, undefined, t35170, uint32_t(3)); }), ({ const Value t35171[] = {Value((-0.014)), Value((-0.05)), Value(1.0)}; call(G.tintOf_2567, undefined, t35171, uint32_t(3)); }), Value((0.8 * cl_21563))}; call(G.lerp3_2589, undefined, t35169, uint32_t(3)); });
double damp_21574 = ({ double t35172 = (((1.0 - (0.2 * cloudL_21565)) * (1.0 + (0.1 * spot7_21564))) * (1.0 - (0.12 * num(rain2_21498)))); (t35172 * (1.0 - (0.2 * num(dim15_21505)))); }); double b0_21575 = (num(({ const Value t35173[] = {Value(0.34), Value(0.92), ({ const Value t35174[] = {el2_21492, Value((-7.0)), Value(24.0)}; call(G.ease_267, undefined, t35174, uint32_t(3)); })}; call(G.mix3_265, undefined, t35173, uint32_t(3)); })) * damp_21574); double grey2_21576 = ((0.1 + (0.15 * cloudL_21565)) - (0.06 * spot7_21564)); double share0_21577 = ({ double t35176 = (num(get(L5_21528, NM(576), SITE(22506))) * 0.95); (t35176 + ({ double t35175 = (0.15 + (0.16 * num(get(L5_21528, NM(606), SITE(22507))))); (t35175 * (1.0 - num(get(L5_21528, NM(576), SITE(22508))))); })); }); Value dusty2_21578 = ({ const Value t35177[] = {sand3_21499, Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t35177, uint32_t(3)); });
double REF_21579 = 103.5; double G_2_21580 = ({ double t35179 = ((0.82 + (0.18 * num(({ const Value t35178[] = {Value((-num(el2_21492))), Value(0.0), Value(7.0)}; call(G.ease_267, undefined, t35178, uint32_t(3)); })))) * Jcbrt(damp_21574)); (t35179 * num(element(round__21548, 0.0))); }); Value landL_21581 = ({ const Value t35180[] = {get(L5_21528, NM(104), SITE(22509))}; call(G.lab_2565, undefined, t35180, uint32_t(1)); }); Value land0_21583 = element(({ const Value t35181[] = {element(landL_21581, 0.0), Value(0.0), Value(0.0)}; call(G.rgb7_2566, undefined, t35181, uint32_t(3)); }), 0.0); double dusk__21584 = ({ const double t35189 = ({ ({ const Value t35182 = round__21548; set(L5_21528, NM(15), t35182, SITE(22510)); t35182; }); (({ double t35188 = ({ Value t35185 = ({ const Value t35183[] = {el2_21492, Value((-11.0)), Value((-6.5))}; call(G.ease_267, undefined, t35183, uint32_t(3)); }); (num(t35185) * (1.0 - num(({ const Value t35184[] = {el2_21492, Value(2.0), Value(13.0)}; call(G.ease_267, undefined, t35184, uint32_t(3)); })))); }); (t35188 * num(({ const Value t35186[] = {Value((G_2_21580 / num(f2233(({ const Value t35187[] = {land0_21583, Value((REF_21579 * b0_21575)), Value(share0_21577)}; call(G.mix3_265, undefined, t35187, uint32_t(3)); }))))), Value(0.88), Value(1.1)}; call(G.ease_267, undefined, t35186, uint32_t(3)); }))); })); }); set(L5_21528, NM(145), Value(t35189), SITE(22511)); t35189; });
if ((dusk__21584 > 0.0)) {
(void)({ const Value t35192 = ({ const Value t35190[] = {({ const Value t35191[] = {element(landL_21581, 0.0), Value(Jmax(num(element(landL_21581, 0.0)), (0.8 * G_2_21580))), Value(dusk__21584)}; call(G.mix3_265, undefined, t35191, uint32_t(3)); }), element(landL_21581, 1.0), element(landL_21581, 2.0)}; call(G.rgb7_2566, undefined, t35190, uint32_t(3)); }); set(L5_21528, NM(104), t35192, SITE(22512)); t35192; });
}
Value share__21585 = ({ const Value t35193[] = {Value(share0_21577), Value(0.95), Value(dusk__21584)}; call(G.mix3_265, undefined, t35193, uint32_t(3)); }); Value land1_21586 = ({ const Value t35194[] = {land0_21583, element(({ const Value t35195[] = {Value(Jmax(num(element(landL_21581, 0.0)), (0.8 * G_2_21580))), Value(0.0), Value(0.0)}; call(G.rgb7_2566, undefined, t35195, uint32_t(3)); }), 0.0), Value(dusk__21584)}; call(G.mix3_265, undefined, t35194, uint32_t(3)); }); Value b__21587 = ({ const Value t35196[] = {Value(b0_21575), Value(Jmax(0.05, ({ double t35199 = ({ Value t35198 = element(({ const Value t35197[] = {Value(G_2_21580), Value(0.0), Value(0.0)}; call(G.rgb7_2566, undefined, t35197, uint32_t(3)); }), 0.0); (num(t35198) - ((1.0 - num(share__21585)) * num(land1_21586))); }); (t35199 / (num(share__21585) * REF_21579)); }))), Value(dusk__21584)}; call(G.mix3_265, undefined, t35196, uint32_t(3)); }); Value kSky_21588 = ((dusk__21584 > 0.0) ? ({ const Value t35200[] = {kSky0_21573, ({ const Value t35201[] = {Value((0.38 * num(element(round__21548, 1.0)))), Value((0.38 * num(element(round__21548, 2.0)))), Value(1.0)}; call(G.tintOf_2567, undefined, t35201, uint32_t(3)); }), Value((0.8 * dusk__21584))}; call(G.lerp3_2589, undefined, t35200, uint32_t(3)); }) : kSky0_21573);
double f0_21589 = f2232((direct_21567 * Jmax(0.0, std::sin((num(el2_21492) * D11_21489)))), sL_21568); double f1_21590 = f2232((direct_21567 * 0.8), (sL_21568 * 0.5)); Value warm16_21591 = ({ const Value t35202[] = {kSky_21588, kSun_21570, Value(Jmax((f0_21589 * 0.85), (((0.6 * num(({ const Value t35203[] = {el2_21492, Value((-0.5)), Value(6.0)}; call(G.ease_267, undefined, t35203, uint32_t(3)); }))) * cw_21562) * clearSun_21566)))}; call(G.lerp3_2589, undefined, t35202, uint32_t(3)); }); Value lit8_21592 = ({ const Value t35204[] = {kSky_21588, kSun_21570, Value(f1_21590)}; call(G.lerp3_2589, undefined, t35204, uint32_t(3)); }); Value cool_21593 = kSky_21588;
double lowly_21594 = (1.0 - num(({ const Value t35205[] = {el2_21492, Value(14.0), Value(30.0)}; call(G.ease_267, undefined, t35205, uint32_t(3)); }))); Value bare6_21595 = listed({Value(1.01), Value(0.998), Value(0.988)});
Value M0_21597 = f2234(warm16_21591, 1.0, b__21587, bare6_21595); Value M1_21598 = f2234(lit8_21592, (1.0 + ((0.22 * f1_21590) * lowly_21594)), b__21587, bare6_21595); Value M22_21599 = f2234(cool_21593, (1.0 - ((0.16 * f1_21590) * lowly_21594)), b__21587, bare6_21595); Value land2_21600 = get(L5_21528, NM(104), SITE(22513));

(void)({ const Value t35206 = Value(function(w2236, "", 1, {M0_21597, Value(grey2_21576), land2_21600, dusty2_21578, share__21585}, 2)); set(L5_21528, NM(193), t35206, SITE(22514)); t35206; });
(void)({ const Value t35207 = Value(function(w2237, "", 1, {M1_21598, Value(grey2_21576), land2_21600, dusty2_21578, share__21585}, 2)); set(L5_21528, NM(66), t35207, SITE(22515)); t35207; });
(void)({ const Value t35208 = Value(function(w2238, "", 1, {M22_21599, Value(grey2_21576), land2_21600, dusty2_21578, share__21585}, 2)); set(L5_21528, NM(239), t35208, SITE(22516)); t35208; });
(void)({ const double t35212 = ({ double t35211 = ((clearSun_21566 * lowW_21535) * num(({ const Value t35209[] = {el2_21492, Value((-1.6)), Value(2.2)}; call(G.ease_267, undefined, t35209, uint32_t(3)); }))); (t35211 * (1.0 - num(({ const Value t35210[] = {el2_21492, Value(8.0), Value(20.0)}; call(G.ease_267, undefined, t35210, uint32_t(3)); })))); }); set(L5_21528, NM(1439), Value(t35212), SITE(22517)); t35212; });
(void)({ const Value t35213 = Value(function(w2239, "", 1, {L5_21528}, 2)); set(L5_21528, NM(651), t35213, SITE(22518)); t35213; });
Value S03_21602 = listed({({ const Value t35214[] = {Value(0.9), Value(0.7), Value((1.0 - num(({ const Value t35215[] = {el2_21492, Value((-1.0)), Value(7.0)}; call(G.ease_267, undefined, t35215, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t35214, uint32_t(3)); }), Value((num(({ const Value t35216[] = {element(sunG_21518, 1.0), Value((-0.02)), Value(0.125)}; call(G.clamp4_264, undefined, t35216, uint32_t(3)); })) * 0.85)), Value((num(({ const Value t35217[] = {element(sunG_21518, 2.0), Value(0.0), Value(0.125)}; call(G.clamp4_264, undefined, t35217, uint32_t(3)); })) * 0.95))});
{
double w_21739 = ({ double t35222 = ({ Value t35220 = ({ const Value t35218[] = {el2_21492, Value((-10.0)), Value((-7.0))}; call(G.ease_267, undefined, t35218, uint32_t(3)); }); (num(t35220) * (1.0 - num(({ const Value t35219[] = {el2_21492, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35219, uint32_t(3)); })))); }); (t35222 * (1.0 - num(({ const Value t35221[] = {sand3_21499, Value(0.05), Value(0.4)}; call(G.ease_267, undefined, t35221, uint32_t(3)); })))); }); Value u_21740 = ({ const Value t35223[] = {el2_21492, Value((-2.6)), Value(7.0)}; call(G.ease_267, undefined, t35223, uint32_t(3)); }); double hu_21741 = (num(({ const Value t35224[] = {Value(36.0), Value(84.0), u_21740}; call(G.mix3_265, undefined, t35224, uint32_t(3)); })) * D11_21489); Value C7_21742 = ({ const Value t35225[] = {Value(0.185), Value(0.105), u_21740}; call(G.mix3_265, undefined, t35225, uint32_t(3)); });
(void)({ const Value t35231 = ({ const Value t35226[] = {Value((num(({ const Value t35227[] = {element(S03_21602, 0.0), ({ const Value t35228[] = {Value(0.7), Value(0.92), u_21740}; call(G.mix3_265, undefined, t35228, uint32_t(3)); }), Value(w_21739)}; call(G.mix3_265, undefined, t35227, uint32_t(3)); })) - (0.1 * fog_21508))), Value((num(({ const Value t35229[] = {element(S03_21602, 1.0), Value((num(C7_21742) * std::cos(hu_21741))), Value(w_21739)}; call(G.mix3_265, undefined, t35229, uint32_t(3)); })) * (1.0 - (0.7 * fog_21508)))), Value((num(({ const Value t35230[] = {element(S03_21602, 2.0), Value((num(C7_21742) * std::sin(hu_21741))), Value(w_21739)}; call(G.mix3_265, undefined, t35230, uint32_t(3)); })) * (1.0 - (0.7 * fog_21508))))}; call(G.rgb7_2566, undefined, t35226, uint32_t(3)); }); set(L5_21528, NM(349), t35231, SITE(22519)); t35231; });
}
(void)({ const Value t35235 = ({ const Value t35232 = L5_21528; ({ const Value t35233[] = {Value(std::tan(num(({ const Value t35234[] = {az_21496, Value((-1.2)), Value(1.2)}; call(G.clamp4_264, undefined, t35234, uint32_t(3)); })))), Value(1.2)}; invoke(t35232, NM(602), SITE(22520), t35233, uint32_t(2)); }); }); set(L5_21528, NM(524), t35235, SITE(22521)); t35235; });
(void)({ const double t35236 = ((low9_21509 * (1.0 - (0.8 * num(deck4_21530)))) * (1.0 - (0.6 * fog_21508))); set(L5_21528, NM(1431), Value(t35236), SITE(22522)); t35236; });
double free4_21603 = (1.0 - (num(({ const Value t35237[] = {cloud3_21497, Value(0.55), Value(0.98)}; call(G.ease_267, undefined, t35237, uint32_t(3)); })) * (1.0 - (0.9 * gapE_21531))));
(void)({ const Value t35244 = listed({Value((({ Value t35240 = ({ const Value t35238[] = {el2_21492, Value((-3.8)), Value((-0.4))}; call(G.ease_267, undefined, t35238, uint32_t(3)); }); (num(t35240) * (1.0 - num(({ const Value t35239[] = {el2_21492, Value(2.5), Value(8.0)}; call(G.ease_267, undefined, t35239, uint32_t(3)); })))); }) * free4_21603)), Value((({ Value t35243 = ({ const Value t35241[] = {el2_21492, Value((-4.6)), Value((-2.2))}; call(G.ease_267, undefined, t35241, uint32_t(3)); }); (num(t35243) * (1.0 - num(({ const Value t35242[] = {el2_21492, Value(3.0), Value(9.0)}; call(G.ease_267, undefined, t35242, uint32_t(3)); })))); }) * free4_21603))}); set(L5_21528, NM(1318), t35244, SITE(22523)); t35244; });
(void)({ const Value t35245 = Value(function(w2240, "", 3, {one11_21559, own__21557, sun9_21520, sun2_21519, L5_21528, az_21496, angle_21490, el2_21492, Value(fog_21508), deck4_21530, rain2_21498, Value(low9_21509), Value(cw_21562), mood_21537, half6_21493, Value(D11_21489)}, 2)); set(L5_21528, NM(533), t35245, SITE(22524)); t35245; });
{
double hu_21764 = (num(({ Value t35248 = ({ const Value t35246[] = {Value(4.0), Value(58.0), ({ const Value t35247[] = {el2_21492, Value((-3.0)), Value(7.0)}; call(G.ease_267, undefined, t35247, uint32_t(3)); })}; call(G.mix3_265, undefined, t35246, uint32_t(3)); }); add(t35248, Value((6.0 * num(mood_21537)))); })) * D11_21489); double C7_21765 = (0.085 + (0.02 * num(({ const Value t35249[] = {el2_21492, Value((-3.0)), Value(0.0)}; call(G.ease_267, undefined, t35249, uint32_t(3)); }))));
(void)({ const Value t35252 = ({ const Value t35250[] = {Value((0.74 - (0.06 * num(({ const Value t35251[] = {Value((-num(el2_21492))), Value((-1.0)), Value(3.0)}; call(G.ease_267, undefined, t35251, uint32_t(3)); }))))), Value((C7_21765 * std::cos(hu_21764))), Value((C7_21765 * std::sin(hu_21764)))}; call(G.rgb7_2566, undefined, t35250, uint32_t(3)); }); set(L5_21528, NM(860), t35252, SITE(22525)); t35252; });
(void)({ const double t35258 = (({ double t35257 = ({ Value t35255 = ({ const Value t35253[] = {el2_21492, Value((-3.6)), Value((-0.8))}; call(G.ease_267, undefined, t35253, uint32_t(3)); }); (num(t35255) * (1.0 - num(({ const Value t35254[] = {el2_21492, Value(6.0), Value(12.0)}; call(G.ease_267, undefined, t35254, uint32_t(3)); })))); }); (t35257 * (1.0 - (num(({ const Value t35256[] = {cloud3_21497, Value(0.55), Value(0.95)}; call(G.ease_267, undefined, t35256, uint32_t(3)); })) * (1.0 - (0.8 * gapE_21531))))); }) * (1.0 - fog_21508)); set(L5_21528, NM(859), Value(t35258), SITE(22526)); t35258; });
}
{
double e_21766 = (Jmax(num(el2_21492), 1.2) * D11_21489); double len3_21767 = Jmin(16.0, (1.0 / std::tan(e_21766)));
(void)({ const Value t35260 = made(SHAPE(417), {Value(((-std::sin(num(az_21496))) * len3_21767)), Value(((-std::cos(num(az_21496))) * len3_21767)), Value(len3_21767), ({ const Value t35259[] = {Value((0.35 + (0.03 * num(el2_21492))))}; call(G.clamp4_264, undefined, t35259, uint32_t(1)); })}); set(L5_21528, NM(234), t35260, SITE(22527)); t35260; });
(void)({ const double t35262 = (((clearSun_21566 * low9_21509) * num(({ const Value t35261[] = {el2_21492, Value((-1.2)), Value(1.5)}; call(G.ease_267, undefined, t35261, uint32_t(3)); }))) * Jmax(0.0, (0.35 + (0.65 * std::cos(num(az_21496)))))); set(L5_21528, NM(68), Value(t35262), SITE(22528)); t35262; });
(void)({ const double t35263 = std::sin(num(az_21496)); set(L5_21528, NM(271), Value(t35263), SITE(22529)); t35263; });
(void)({ const double t35265 = (clearSun_21566 * num(({ const Value t35264[] = {el2_21492, Value((-0.8)), Value(3.0)}; call(G.ease_267, undefined, t35264, uint32_t(3)); }))); set(L5_21528, NM(585), Value(t35265), SITE(22530)); t35265; });
}
(void)({ const double t35266 = f1_21590; set(L5_21528, NM(1440), Value(t35266), SITE(22531)); t35266; });
(void)({ const double t35267 = Jmod((Jmod(num(t_21494), 24.0) + 24.0), 24.0); set(L5_21528, NM(488), Value(t35267), SITE(22532)); t35267; });
(void)({ const Value t35268 = Value(function(w2241, "", 2, {L5_21528}, 2)); set(L5_21528, NM(154), t35268, SITE(22533)); t35268; });
(void)({ const Value t35269 = Value(function(w2242, "", 1, {L5_21528}, 2)); set(L5_21528, NM(220), t35269, SITE(22534)); t35269; });
(void)({ const Value t35270 = Value(function(w2243, "", 1, {L5_21528}, 2)); set(L5_21528, NM(577), t35270, SITE(22535)); t35270; });
if (truthy(({ Value t35272; t35272 = ({ const Value t35273 = bend4_21491; if (t35273.none()) goto L35271; get(t35273, NM(1441), SITE(22536)); }); L35271: t35272; }))) {
(void)({ const Value t35274 = bend4_21491; ({ const Value t35275[] = {L5_21528, q2_21488}; invoke(t35274, NM(1441), SITE(22537), t35275, uint32_t(2)); }); });
}
return L5_21528;
}
// function 84124
Value w2407(const Call& c) { (void)c;     Value w2_23431 = c[0]; 
return get(w2_23431, NM(69), SITE(25216));
}
// at19 84771
Value f2439(Value X2_23719, Box* PX_22058, Value z_23705, Box* PY_22059, Value world_22024, Box* land2_22040, Box* carX_22053, Box* s2_22045, Box* f3_22043, Box* dz_22035, Box* yh_22055, Box* H0_22052) { 
return listed({f2571(X2_23719, z_23705, carX_22053, s2_22045, f3_22043, dz_22035), Value((less(z_23705, Value(52.0), 0) ? f2572(({ const Value t40838 = world_22024; ({ const Value t40839[] = {X2_23719}; invoke(t40838, NM(42), SITE(25877), t40839, uint32_t(1)); }); }), z_23705, yh_22055, H0_22052, f3_22043, dz_22035) : (f2572(({ const Value t40840 = land2_22040->v; ({ const Value t40841[] = {X2_23719, z_23705}; invoke(t40840, NM(81), SITE(25878), t40841, uint32_t(2)); }); }), z_23705, yh_22055, H0_22052, f3_22043, dz_22035) + 1.0)))});
}
Value w2439(const Call& c) { (void)c; Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23705 = c.fn->held_()[1]; Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22024 = c.fn->held_()[3]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f2439(c[0], PX_22058, z_23705, PY_22059, world_22024, land2_22040, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); }
// function 85526
Value w2498(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_24095 = c[0]; Value i_24096 = c[1]; 
return ({ const Value t41778 = c2_22022->v; const Value t41779 = element(t41778, (truthy(i_24096) ? TX(257) : TX(258))); ({ Arr* t41780 = array(1); spread(t41780, p_24095); const Value t41780r = call(t41779, t41778, t41780->a, uint32_t(t41780->n)); keep(t41780); t41780r; }); });
}
// function 86111
Value w2546(const Call& c) { (void)c;   const Value st6_22025 = c.fn->held_()[0]; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_22299 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_22298 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_22287 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_22300 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine7_22304 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t42569 = st6_22025; ({ const Value t42570[] = {c2_22022->v, myX_22299->v, carY_22298->v, me_22287->v, pitch_22300->v, mine7_22304->v}; invoke(t42569, NM(1137), SITE(26941), t42570, uint32_t(6)); }); });
}
// farAt 82421
Value f2615(Value X_24803, Value world_22024) { Globals& G = *now_; 
return ({ const Value t43319[] = {({ const Value t43320 = world_22024; ({ const Value t43321[] = {X_24803}; invoke(t43320, NM(497), SITE(27343), t43321, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t43319, uint32_t(1)); });
}
// heartIn2 88328
Value f2741(Value K2_25435, Value t_25436) { Globals& G = *now_; 
for (Walk t44270(({ const Value t44271[] = {get(K2_25435, NM(500), SITE(28064)), t_25436}; call(G.heartsOf2_2768, undefined, t44271, uint32_t(2)); })); t44270.next();) { Value q2_25437 = t44270.now();
{
double m3_25438 = ({ Value t44273 = get(K2_25435, NM(116), SITE(28065)); (num(t44273) / num(({ Value t44272 = get(q2_25437, NM(493), SITE(28066)); add(t44272, get(K2_25435, NM(587), SITE(28067))); }))); }); Value X_25439 = ({ const Value t44274 = K2_25435; ({ const Value t44275[] = {get(q2_25437, NM(103), SITE(28068)), get(q2_25437, NM(493), SITE(28069))}; invoke(t44274, NM(592), SITE(28070), t44275, uint32_t(2)); }); });
if ((equal(get(q2_25437, NM(478), SITE(28076)), TX(2073)) ? (std::fabs(({ Value t44276 = get(q2_25437, NM(103), SITE(28071)); (num(t44276) - num(get(K2_25435, NM(103), SITE(28072)))); })) < 1100.0) : (less(X_25439, add(get(K2_25435, NM(595), SITE(28073)), Value((40.0 * m3_25438))), 0) && less(X_25439, Value((num(get(get(K2_25435, NM(476), SITE(28074)), NM(7), SITE(28075))) - (170.0 * m3_25438))), 1)))) {
(void)({ const Value t44280 = ({ const Value t44279 = ({ Value t44277 = G.sights4_2709; element(t44277, get(q2_25437, NM(478), SITE(28077))); }); truthy(t44279) ? t44279 : ({ Value t44278 = get(G.view2_1358, NM(1477), SITE(28078)); element(t44278, get(q2_25437, NM(478), SITE(28079))); }); }); ({ const Value t44281[] = {K2_25435, q2_25437, made(SHAPE(502), {X_25439, add(({ const Value t44282 = K2_25435; ({ const Value t44283[] = {({ const Value t44284 = get(K2_25435, NM(104), SITE(28080)); ({ const Value t44285[] = {add(get(q2_25437, NM(103), SITE(28081)), Value(4.0)), get(q2_25437, NM(493), SITE(28082))}; invoke(t44284, NM(81), SITE(28083), t44285, uint32_t(2)); }); }), get(q2_25437, NM(493), SITE(28084))}; invoke(t44282, NM(593), SITE(28085), t44283, uint32_t(2)); }); }), Value(2.0)), Value(m3_25438), ({ const Value t44286[] = {K2_25435}; call(G.near_1192, undefined, t44286, uint32_t(1)); }), get(K2_25435, NM(190), SITE(28086)), ({ const Value t44287 = K2_25435; ({ const Value t44288[] = {get(K2_25435, NM(640), SITE(28087))}; invoke(t44287, NM(555), SITE(28088), t44288, uint32_t(1)); }); }), Value(function(w2742, "r", 1, {K2_25435, q2_25437}, 2)), Value(function(w2743, "lit", 0, {K2_25435}, 2))})}; call(t44280, undefined, t44281, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 99977
Value w3053(const Call& c) { (void)c;   const double X_27623 = num(c.fn->held_()[0]); const Value o_27609 = c.fn->held_()[1]; const Value G22_27617 = c.fn->held_()[2];  Value q2_27636 = c[0]; 
return Value(((equal(get(q2_27636, NM(83), SITE(30890)), TX(616)) && less(get(q2_27636, NM(493), SITE(30891)), Value(70.0), 0)) && ({ double t48885 = std::fabs((X_27623 - num(get(q2_27636, NM(103), SITE(30892))))); less(Value(t48885), ({ Value t48884 = ({ const Value t48883 = get(o_27609, NM(359), SITE(30893)); !t48883.none() ? t48883 : Value(9.0); }); add(t48884, Value((num(G22_27617) / 2.0))); }), 0); })));
}
// function 101012
Value w3088(const Call& c) { (void)c;   const Value c2_27800 = c.fn->held_()[0];  Value p_27822 = c[0]; Value i_27823 = c[1]; 
return ({ const Value t49328 = c2_27800; const Value t49329 = element(t49328, (truthy(i_27823) ? TX(257) : TX(258))); ({ const Value t49330[] = {element(p_27822, 0.0), element(p_27822, 1.0)}; call(t49329, t49328, t49330, uint32_t(2)); }); });
}
// function 108092
Value w3260(const Call& c) { (void)c;   const double G22_29370 = num(c.fn->held_()[0]);  Value y_29396 = c[0]; 
return listed({listed({Value(0.25), y_29396}), listed({Value((G22_29370 - 0.25)), y_29396})});
}
// function 110548
Value w3286(const Call& c) { (void)c;   const Value c2_29751 = c.fn->held_()[0]; const Value P15_29743 = c.fn->held_()[1]; const Value a2_29744 = c.fn->held_()[2]; const Value h4_29745 = c.fn->held_()[3];  const Value t53384 = listOf(c[0]); Value x_29756 = element(t53384, 0.0); Value y_29757 = element(t53384, 1.0); Value i_29758 = c[1]; 
return ({ const Value t53385 = c2_29751; const Value t53386 = element(t53385, (truthy(i_29758) ? TX(257) : TX(258))); ({ const Value t53387[] = {({ const Value t53388 = P15_29743; ({ const Value t53389[] = {add(a2_29744, Value((num(x_29756) * num(h4_29745))))}; invoke(t53388, NM(477), SITE(33427), t53389, uint32_t(1)); }); }), ({ const Value t53390 = P15_29743; ({ const Value t53391[] = {Value((num(y_29757) * num(h4_29745)))}; invoke(t53390, NM(560), SITE(33428), t53391, uint32_t(1)); }); })}; call(t53386, t53385, t53387, uint32_t(2)); }); });
}
// r4 111265
Value f3302(double n3_29851, Value world_29833, Box* i_29845) { Globals& G = *now_; 
return ({ const Value t53545[] = {get(world_29833, NM(492), SITE(33552)), Value((2360.0 + n3_29851)), i_29845->v}; call(G.hash_268, undefined, t53545, uint32_t(3)); });
}
// lockWord 115261
Value f3394(Value w_30665, Value s2_30666) { Globals& G = *now_; 
Value q2_30667 = ({ const Value t55612[] = {w_30665, s2_30666}; call(G.lockAt_3589, undefined, t55612, uint32_t(2)); });
if (!truthy(q2_30667)) {
return TX(2);
}
Value S44_30668 = ({ const Value t55613[] = {w_30665, q2_30667}; call(G.lockState_3597, undefined, t55613, uint32_t(2)); }); Value i_30669 = ({ const Value t55614[] = {q2_30667, s2_30666}; call(G.roomAt_3593, undefined, t55614, uint32_t(2)); });
if (!truthy(get(q2_30667, NM(271), SITE(34669)))) {
return TX(2290);
}
double h4_30670 = Jround((1013.0 * num(f3371(w_30665, s2_30666, undefined))));
return ((less(i_30669, Value(0.0), 0) || less(i_30669, get(q2_30667, NM(1711), SITE(34672)), 3)) ? TX(2) : ({ Value t55615 = glue({TX(2291), Value(h4_30670), TX(2292)}); add(t55615, (less(element(get(S44_30668, NM(550), SITE(34671)), i_30669), Value(0.02), 1) ? TX(2293) : (less(element(get(S44_30668, NM(550), SITE(34670)), i_30669), Value((-0.02)), 0) ? TX(2294) : TX(2)))); }));
}
Value w3394(const Call& c) { (void)c;  return Value(f3394(c[0], c[1])); }
// function 117299
Value w3468(const Call& c) { (void)c;   Box* e_31224 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_31222 = c.fn->held_()[1];  Value B14_31226 = c[0]; 
return f3495(B14_31226, (equal(e_31224->v, Value(0.0)) ? 1.0 : (equal(e_31224->v, Value(2.0)) ? (-1.0) : 0.0)), j_31222);
}
// G22 118102
Value f3564(double X_31773, Value world_31761) { 
return ({ const Value t58300 = world_31761; ({ const Value t58301[] = {Value(X_31773)}; invoke(t58300, NM(42), SITE(36304), t58301, uint32_t(1)); }); });
}
// mast2 120407
Value f3689(Value K2_32699, Value B14_32700, Value P15_32701, Value x_32702) { 
Value m3_32703 = get(B14_32700, NM(302), SITE(37502)); Value t_32704 = get(K2_32699, NM(502), SITE(37503));
(void)({ const Value t60225 = B14_32700; ({ const Value t60226[] = {listed({listed({listed({x_32702, Value(4.3)}), listed({x_32702, Value(7.2)})}), listed({listed({Value((num(x_32702) - 0.5)), Value(5.9)}), listed({add(x_32702, Value(0.5)), Value(5.9)})}), listed({listed({Value((num(x_32702) - 0.34)), Value(6.5)}), listed({add(x_32702, Value(0.34)), Value(6.5)})})}), Value(Jmax(1.1, (0.05 * num(m3_32703)))), Value(1.0), ({ const Value t60227[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(P15_32701, undefined, t60227, uint32_t(1)); })}; invoke(t60225, NM(210), SITE(37504), t60226, uint32_t(4)); }); });
(void)({ const Value t60228 = B14_32700; ({ const Value t60229[] = {listed({listed({add(x_32702, Value(0.1)), Value(4.84)}), listed({add(x_32702, Value(0.52)), Value(5.3)}), listed({add(x_32702, Value(0.46)), Value(4.72)})}), ({ const Value t60230[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32701, undefined, t60230, uint32_t(1)); })}; invoke(t60228, NM(581), SITE(37505), t60229, uint32_t(2)); }); });
(void)({ const Value t60231 = B14_32700; ({ const Value t60232[] = {listed({listed({listed({add(x_32702, Value(0.3)), Value(5.02)}), listed({add(x_32702, Value(0.62)), Value(4.9)})})}), Value(1.0), Value(0.9)}; invoke(t60231, NM(210), SITE(37506), t60232, uint32_t(3)); }); });
(void)({ const Value t60233 = B14_32700; ({ const Value t60234[] = {Value((num(x_32702) - 0.16)), Value(2.4), Value(0.32), Value(0.5), ({ const Value t60235[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(P15_32701, undefined, t60235, uint32_t(1)); })}; invoke(t60233, NM(120), SITE(37507), t60234, uint32_t(5)); }); });
double on14_32705 = (0.5 + (0.5 * std::sin((num(t_32704) * 2.2))));
(void)({ Value t60239 = get(K2_32699, NM(186), SITE(37509)); ({ const Value t60238 = ({ const Value t60236 = K2_32699; ({ const Value t60237[] = {listed({Value(255.0), Value(92.0), Value(72.0)}), Value((0.4 + ((0.6 * on14_32705) * on14_32705)))}; invoke(t60236, NM(555), SITE(37508), t60237, uint32_t(2)); }); }); set(t60239, NM(27), t60238, SITE(37510)); t60238; }); });
(void)({ const Value t60240 = get(K2_32699, NM(186), SITE(37511)); ({ const Value t60241[] = {Value((({ Value t60244 = ({ const Value t60242 = B14_32700; ({ const Value t60243[] = {x_32702}; invoke(t60242, NM(477), SITE(37512), t60243, uint32_t(1)); }); }); (num(t60244) - (0.05 * num(m3_32703))); }) - 0.6)), ({ const Value t60245 = B14_32700; ({ const Value t60246[] = {Value(7.32), x_32702}; invoke(t60245, NM(560), SITE(37513), t60246, uint32_t(2)); }); }), Value(((0.1 * num(m3_32703)) + 1.2)), Value(((0.1 * num(m3_32703)) + 1.2))}; invoke(t60240, NM(46), SITE(37514), t60241, uint32_t(4)); }); });
return undefined;
}
Value w3689(const Call& c) { (void)c;  return Value(f3689(c[0], c[1], c[2], c[3])); }
// function 120510
Value w3693(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_32729 = c.fn->held_()[0];  Value v_32741 = c[0]; 
return ({ const Value t60357 = K2_32729; ({ const Value t60358[] = {({ const Value t60359 = K2_32729; ({ const Value t60360[] = {({ const Value t60361[] = {v_32741}; call(G.hx6_3845, undefined, t60361, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t60359, NM(556), SITE(37577), t60360, uint32_t(3)); }); })}; invoke(t60357, NM(555), SITE(37578), t60358, uint32_t(1)); }); });
}
// function 120582
Value w3703(const Call& c) { (void)c;     Value R7_32836 = c[0]; 
return Value((truthy(get(R7_32836, NM(487), SITE(37717))) ? 1.0 : 0.0));
}
// function 121362
Value w3741(const Call& c) { (void)c;   const double x_33089 = num(c.fn->held_()[0]); const Value name_33075 = c.fn->held_()[1]; const double h4_33091 = num(c.fn->held_()[2]); const double y_33090 = num(c.fn->held_()[3]); const double post2_33092 = num(c.fn->held_()[4]);  Value d_33093 = c[0]; 
return listed({listed({Value((x_33089 + (((num(d_33093) * num(lengthOf(name_33075, SITE(38032)))) * h4_33091) * 0.24))), Value(((y_33090 - 0.35) - post2_33092))}), listed({Value((x_33089 + (((num(d_33093) * num(lengthOf(name_33075, SITE(38033)))) * h4_33091) * 0.24))), Value((y_33090 - 0.3))})});
}
// function 122656
Value w3792(const Call& c) { Globals& G = *now_; (void)c;   const Value world_33486 = c.fn->held_()[0]; const double Z7_33481 = num(c.fn->held_()[1]); const Value i_33508 = c.fn->held_()[2];  Value n3_33514 = c[0]; 
return ({ const Value t61857[] = {get(world_33486, NM(492), SITE(38521)), add(add(Value(4000.0), n3_33514), Value(Z7_33481)), i_33508}; call(G.hash_268, undefined, t61857, uint32_t(3)); });
}
// yc 122978
Value f3815(double a2_33730, double T6_33724) { Globals& G = *now_; 
double q2_33731 = std::fabs(a2_33730);
return ((q2_33731 < T6_33724) ? Value((58.0 + (66.0 * Jpow((q2_33731 / T6_33724), 2.0)))) : ({ const Value t62369[] = {Value(124.0), Value(54.0), Value(Jpow(((q2_33731 - T6_33724) / 114.0), 0.8))}; call(G.mix3_265, undefined, t62369, uint32_t(3)); }));
}
// function 123043
Value w3820(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33748 = c.fn->held_()[0]; const double h4_33750 = num(c.fn->held_()[1]); const double w_33749 = num(c.fn->held_()[2]); const Value s2_33751 = c.fn->held_()[3];  Value K3_33767 = c[0]; Value P16_33768 = c[1]; 
return ({ const Value t62573[] = {K3_33767, P16_33768, add(a2_33748, Value(0.1)), Value((h4_33750 - 0.85)), Value((w_33749 - 0.2)), Value(0.8), ({ const Value t62574[] = {listed({TX(2402), TX(2422), TX(2423), TX(2424), TX(2406), TX(2425)}), s2_33751}; call(G.turnOf2_3956, undefined, t62574, uint32_t(2)); }), (less(({ const Value t62575[] = {s2_33751, Value(8.0)}; call(G.hash_268, undefined, t62575, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(612), {Value(1.0)})}; call(G.plate5_3910, undefined, t62573, uint32_t(9)); });
}
// pencil_ 123122
Value f3826(Value K2_33807, Value P15_33808, Value a2_33809, Value w_33810, Value s2_33811, Value X_33812, Value o_33813) { Globals& G = *now_; if (missing(o_33813)) o_33813 = Value(object()); 
const Value t62619 = K2_33807; needObject(t62619); Value L5_33814 = get(t62619, NM(207), SITE(38932)); Value f3_33815 = ({ const Value t62620[] = {K2_33807}; call(G.near6_3171, undefined, t62620, uint32_t(1)); }); Value neon_33817 = ({ const Value t62621 = get(o_33813, NM(821), SITE(38933)); !t62621.none() ? t62621 : Value(1.0); }); Value fl_33818 = ({ const Value t62622 = get(o_33813, NM(577), SITE(38934)); truthy(t62622) ? t62622 : Value((5.0 + double(i32((num(f3827(1.0, s2_33811)) * 6.0)) | i32(0.0)))); }); double h4_33819 = 3.25; double g_33820 = 3.7; double top3_33821 = (g_33820 + (num(fl_33818) * h4_33819)); Value ti_33822 = ({ Value t62623 = G.TILE4_3981; element(t62623, double(i32((num(f3827(2.0, s2_33811)) * 8.0)) | i32(0.0))); }); Value wall6_33823 = ({ const Value t62624[] = {ti_33822}; call(f3_33815, undefined, t62624, uint32_t(1)); }); Value kind3_33824 = f3827(3.0, s2_33811); Value on14_33825 = ({ const Value t62625[] = {K2_33807}; call(G.signOn_3960, undefined, t62625, uint32_t(1)); }); bool big4_33826 = less(get(P15_33808, NM(302), SITE(38935)), Value(5.0), 1); Value Z7_33827 = ({ const Value t62626 = get(o_33813, NM(867), SITE(38936)); truthy(t62626) ? t62626 : Value(G.FZ_3957); });
(void)({ const Value t62627[] = {K2_33807, P15_33808, X_33812, a2_33809, w_33810, Value(top3_33821), Z7_33827, Value(11.0), ({ const Value t62628[] = {({ const Value t62629 = ti_33822; ({ const Value t62630[] = {Value(function(w3828, "", 1, {}, 2))}; invoke(t62629, NM(16), SITE(38937), t62630, uint32_t(1)); }); })}; call(f3_33815, undefined, t62628, uint32_t(1)); })}; call(G.flank2_3965, undefined, t62627, uint32_t(9)); });
(void)({ const Value t62631 = P15_33808; ({ const Value t62632[] = {a2_33809, Value(0.0), w_33810, Value(top3_33821), wall6_33823}; invoke(t62631, NM(476), SITE(38938), t62632, uint32_t(5)); }); });
bool left_33828 = less(f3827(4.0, s2_33811), Value(0.5), 0); double SW_33829 = (truthy(neon_33817) ? (1.15 + (0.35 * num(f3827(5.0, s2_33811)))) : 0.0); Value wa_33830 = add(a2_33809, Value((left_33828 ? (SW_33829 + 0.15) : 0.3))); double ww_33831 = ((num(w_33810) - SW_33829) - 0.5);
if (less(kind3_33824, Value(0.38), 0)) {
(void)({ const Value t62633[] = {K2_33807, P15_33808, wa_33830, Value(g_33820), Value(ww_33831), Value((num(fl_33818) * h4_33819)), Value(Jmax(2.0, double(i32((ww_33831 / 1.7)) | i32(0.0)))), fl_33818, s2_33811, made(SHAPE(615), {Value(0.84), Value(0.56), Value(0.75)})}; call(G.panes4_3911, undefined, t62633, uint32_t(10)); });
} else {
if (less(kind3_33824, Value(0.7), 0)) {
{
(void)({ const Value t62634[] = {K2_33807, P15_33808, wa_33830, Value(g_33820), Value(ww_33831), Value((num(fl_33818) * h4_33819)), Value(Jmax(2.0, double(i32((ww_33831 / 1.4)) | i32(0.0)))), fl_33818, s2_33811, made(SHAPE(615), {Value(0.94), Value(0.44), Value(0.75)})}; call(G.panes4_3911, undefined, t62634, uint32_t(10)); });
{ double e_33835 = 0.0;
for (; less(Value(e_33835), fl_33818, 0); (e_33835 = (e_33835 + 1.0))) {
if (({ Value t62637 = ({ const Value t62636[] = {s2_33811, Value(e_33835), Value(40.0)}; call(G.hash_268, undefined, t62636, uint32_t(3)); }); less(t62637, Value((0.3 + (0.6 * num(neon_33817)))), 0); })) {
{
Value q2_33836 = ({ Value t62639 = G.BAND_3891; element(t62639, double(i32((num(({ const Value t62638[] = {s2_33811, Value(e_33835), Value(41.0)}; call(G.hash_268, undefined, t62638, uint32_t(3)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t62640[] = {K2_33807, P15_33808, wa_33830, Value(((g_33820 + (e_33835 * h4_33819)) + 2.12)), Value(ww_33831), Value(0.92), ({ const Value t62641[] = {get(G.WORD_3901, NM(175), SITE(38939)), ({ const Value t62642[] = {s2_33811, Value(e_33835), Value(42.0)}; call(G.hash_268, undefined, t62642, uint32_t(3)); })}; call(G.pickOf3_3959, undefined, t62641, uint32_t(2)); }), q2_33836, made(SHAPE(616), {Value((num(on14_33825) * (0.6 + (0.4 * num(({ const Value t62643[] = {s2_33811, Value(e_33835), Value(43.0)}; call(G.hash_268, undefined, t62643, uint32_t(3)); })))))), Value(false), Value(0.0)})}; call(G.plate5_3910, undefined, t62640, uint32_t(9)); });
}
}
} }
}
} else {
if (less(kind3_33824, Value(0.86), 0)) {
{
(void)({ const Value t62644 = P15_33808; ({ const Value t62645[] = {wa_33830, Value(g_33820), Value(ww_33831), Value(((num(fl_33818) * h4_33819) - 0.4)), ({ const Value t62646 = K2_33807; ({ const Value t62647[] = {({ const Value t62648 = K2_33807; ({ const Value t62649[] = {({ const Value t62650 = K2_33807; ({ const Value t62651[] = {({ const Value t62652 = L5_33814; ({ const Value t62653[] = {listed({Value(84.0), Value(104.0), Value(118.0)})}; invoke(t62652, NM(193), SITE(38940), t62653, uint32_t(1)); }); }), get(L5_33814, NM(579), SITE(38941)), Value(0.34)}; invoke(t62650, NM(556), SITE(38942), t62651, uint32_t(3)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.16 * num(({ const Value t62654[] = {K2_33807}; call(G.eve3_3904, undefined, t62654, uint32_t(1)); }))))}; invoke(t62648, NM(556), SITE(38943), t62649, uint32_t(3)); }); })}; invoke(t62646, NM(555), SITE(38944), t62647, uint32_t(1)); }); })}; invoke(t62644, NM(476), SITE(38945), t62645, uint32_t(5)); }); });
(void)({ const Value t62655[] = {K2_33807, P15_33808, wa_33830, Value(g_33820), Value(ww_33831), Value((num(fl_33818) * h4_33819)), Value(Jmax(3.0, double(i32((ww_33831 / 1.2)) | i32(0.0)))), fl_33818, s2_33811, made(SHAPE(617), {Value(0.9), Value(0.74), listed({Value(92.0), Value(112.0), Value(126.0)}), Value(0.36), Value(0.8)})}; call(G.panes4_3911, undefined, t62655, uint32_t(10)); });
}
} else {
{
(void)({ const Value t62656[] = {K2_33807, P15_33808, wa_33830, Value(g_33820), Value((ww_33831 * 0.55)), Value((num(fl_33818) * h4_33819)), Value(2.0), fl_33818, s2_33811, made(SHAPE(618), {Value(0.6), Value(0.46)})}; call(G.panes4_3911, undefined, t62656, uint32_t(10)); });
Value l_33837 = Value(array());
{ double e_33838 = 0.0;
for (; less(Value(e_33838), fl_33818, 0); (e_33838 = (e_33838 + 1.0))) {
{
Value x02_33839 = add(wa_33830, Value((ww_33831 * 0.62))); Value x12_33840 = add(wa_33830, Value(ww_33831)); double y_33841 = (g_33820 + (e_33838 * h4_33819));
(void)({ const Value t62658 = l_33837; ({ const Value t62659[] = {listed({listed({(truthy(double(i32(e_33838) & i32(1.0))) ? x12_33840 : x02_33839), Value(y_33841)}), listed({(truthy(double(i32(e_33838) & i32(1.0))) ? x02_33839 : x12_33840), Value((y_33841 + h4_33819))})}), listed({listed({x02_33839, Value(y_33841)}), listed({x12_33840, Value(y_33841)})})}; invoke(t62658, NM(2), SITE(38946), t62659, uint32_t(2)); }); });
}
} }
(void)({ const Value t62660 = P15_33808; ({ const Value t62661[] = {l_33837, ({ const Value t62662[] = {({ const Value t62663 = ti_33822; ({ const Value t62664[] = {Value(function(w3829, "", 1, {}, 2))}; invoke(t62663, NM(16), SITE(38947), t62664, uint32_t(1)); }); })}; call(f3_33815, undefined, t62662, uint32_t(1)); }), Value(Jmax(1.0, (0.1 * num(get(P15_33808, NM(302), SITE(38948))))))}; invoke(t62660, NM(210), SITE(38949), t62661, uint32_t(3)); }); });
}
}
}
}
if ((big4_33826 && less(f3827(6.0, s2_33811), Value(0.6), 0))) {
{
Value l_33843 = Value(array());
{ double e_33844 = 1.0;
for (; less(Value(e_33844), fl_33818, 0); (e_33844 = (e_33844 + 1.0))) {
if (less(({ const Value t62666[] = {s2_33811, Value(e_33844), Value(50.0)}; call(G.hash_268, undefined, t62666, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t62667 = l_33843; ({ const Value t62668[] = {listed({add(wa_33830, Value((ww_33831 * 0.86))), Value(((g_33820 + (e_33844 * h4_33819)) + 0.12))})}; invoke(t62667, NM(2), SITE(38950), t62668, uint32_t(1)); }); });
}
} }
for (Walk t62669(l_33843); t62669.next();) { const Value t62670 = listOf(t62669.now()); Value x_33845 = element(t62670, 0.0); Value y_33846 = element(t62670, 1.0);
(void)({ const Value t62671 = P15_33808; ({ const Value t62672[] = {x_33845, y_33846, Value(0.8), Value(0.56), ({ const Value t62673[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_33815, undefined, t62673, uint32_t(1)); }), Value(false)}; invoke(t62671, NM(476), SITE(38951), t62672, uint32_t(6)); }); });
}
}
}
if (less(Z7_33827, Value(60.0), 0)) {
(void)({ Value t62674 = add(a2_33809, Value(0.1)); f3817(K2_33807, P15_33808, t62674, (num(w_33810) - 0.2), g_33820, s2_33811, X_33812, undefined); });
}
(void)({ const Value t62675 = P15_33808; ({ const Value t62676[] = {Value((num(a2_33809) - 0.05)), Value((top3_33821 - 0.12)), add(w_33810, Value(0.1)), Value(0.5), ({ const Value t62677[] = {({ const Value t62678 = ti_33822; ({ const Value t62679[] = {Value(function(w3830, "", 1, {}, 2))}; invoke(t62678, NM(16), SITE(38952), t62679, uint32_t(1)); }); })}; call(f3_33815, undefined, t62677, uint32_t(1)); })}; invoke(t62675, NM(476), SITE(38953), t62676, uint32_t(5)); }); });
if (truthy(neon_33817)) {
{
double x_33848 = (left_33828 ? (num(a2_33809) - 0.1) : ((num(add(a2_33809, w_33810)) - SW_33829) + 0.1)); double n3_33849 = Jmin(num(fl_33818), (3.0 + double(i32((num(f3827(7.0, s2_33811)) * 7.0)) | i32(0.0)))); double hh_33850 = (((num(fl_33818) * h4_33819) / Jmax(n3_33849, 3.0)) * 0.97); bool whole3_33851 = less(f3827(8.0, s2_33811), Value(0.2), 0);
if (whole3_33851) {
{
Value q2_33852 = ({ Value t62680 = G.BAND_3891; element(t62680, double(i32((num(f3827(9.0, s2_33811)) * 8.0)) | i32(0.0))); });
(void)({ const Value t62681[] = {K2_33807, P15_33808, Value(x_33848), Value((g_33820 + 0.4)), Value(SW_33829), Value(((num(fl_33818) * h4_33819) * 0.8)), ({ const Value t62682[] = {get(G.WORD_3901, NM(226), SITE(38954)), f3827(10.0, s2_33811)}; call(G.pickOf3_3959, undefined, t62682, uint32_t(2)); }), q2_33852, made(SHAPE(619), {Value(true), on14_33825})}; call(G.plate5_3910, undefined, t62681, uint32_t(9)); });
}
} else {
{ Box* e_33853 = box(Value(0.0));
for (bool t62683 = false;; t62683 = true) { if (t62683) { e_33853 = box(e_33853->v); (e_33853->v = Value((num(e_33853->v) + 1.0)));
 } if (!less(e_33853->v, Value(Jmax(n3_33849, 3.0)), 0)) break;
{
if (less(({ const Value t62684[] = {s2_33811, e_33853->v, Value(60.0)}; call(G.hash_268, undefined, t62684, uint32_t(3)); }), Value(0.93), 1)) {
continue;
}
bool white2_33854 = less(({ const Value t62685[] = {s2_33811, e_33853->v, Value(61.0)}; call(G.hash_268, undefined, t62685, uint32_t(3)); }), Value(0.3), 0); Value q2_33855 = ({ Value t62687 = G.BAND_3891; element(t62687, double(i32((num(({ const Value t62686[] = {s2_33811, e_33853->v, Value(62.0)}; call(G.hash_268, undefined, t62686, uint32_t(3)); })) * 8.0)) | i32(0.0))); });
bool tired2_33856 = less(({ const Value t62688[] = {s2_33811, e_33853->v, Value(64.0)}; call(G.hash_268, undefined, t62688, uint32_t(3)); }), Value(0.06), 0); Value put7_33857 = Value(function(w3831, "put7", 2, {Value(x_33848), Value(g_33820), Value(reinterpret_cast<uint64_t>(e_33853), 0), Value(hh_33850), Value(SW_33829), s2_33811, Value(white2_33854), q2_33855, on14_33825, Value(tired2_33856)}, 2));
if (tired2_33856) {
(void)({ const Value t62689[] = {K2_33807, P15_33808, put7_33857}; call(G.alive_2608, undefined, t62689, uint32_t(3)); });
} else {
(void)f3831(K2_33807, P15_33808, x_33848, g_33820, e_33853, hh_33850, SW_33829, s2_33811, white2_33854, q2_33855, on14_33825, tired2_33856);
}
}
} }
}
(void)({ const Value t62690 = P15_33808; ({ const Value t62691[] = {listed({listed({listed({Value((x_33848 + (SW_33829 / 2.0))), Value((g_33820 + 0.1))}), listed({Value((x_33848 + (SW_33829 / 2.0))), Value((g_33820 + 0.3))})})}), get(K2_33807, NM(190), SITE(38955)), Value(1.0)}; invoke(t62690, NM(210), SITE(38956), t62691, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t62694 = ({ const Value t62692 = neon_33817; !truthy(t62692) ? t62692 : Value(less(Z7_33827, Value(60.0), 0)); }); !truthy(t62694) ? t62694 : Value(less(({ const Value t62693[] = {K2_33807}; call(G.eve3_3904, undefined, t62693, uint32_t(1)); }), Value(0.04), 1)); }))) {
(void)({ const Value t62695[] = {K2_33807, ({ Value t62696 = add(X_33812, a2_33809); add(t62696, Value((left_33828 ? 0.5 : (num(w_33810) - 0.5)))); }), ({ Value t62698 = G.BAND_3891; element(t62698, double(i32((num(({ const Value t62697[] = {s2_33811, Value(1.0), Value(62.0)}; call(G.hash_268, undefined, t62697, uint32_t(3)); })) * 8.0)) | i32(0.0))); }), Value(0.9)}; call(G.shine3_3996, undefined, t62695, uint32_t(4)); });
}
Value u_33832 = f3827(11.0, s2_33811);
if (less(u_33832, Value(((0.42 * num(neon_33817)) + 0.1)), 0)) {
{
Value q2_33860 = ({ Value t62699 = G.BAND_3891; element(t62699, double(i32((num(f3827(12.0, s2_33811)) * 8.0)) | i32(0.0))); }); double H7_33861 = (3.4 + (2.0 * num(f3827(13.0, s2_33811))));
(void)({ const Value t62700 = P15_33808; ({ const Value t62701[] = {({ const Value t62702 = listed({Value(0.15), Value(0.38), Value(0.62), Value(0.85)}); ({ const Value t62703[] = {Value(function(w3832, "", 1, {a2_33809, w_33810, Value(top3_33821)}, 2))}; invoke(t62702, NM(16), SITE(38957), t62703, uint32_t(1)); }); }), ({ const Value t62704[] = {listed({Value(110.0), Value(112.0), Value(112.0)})}; call(f3_33815, undefined, t62704, uint32_t(1)); }), Value(Jmax(1.0, (0.12 * num(get(P15_33808, NM(302), SITE(38958))))))}; invoke(t62700, NM(210), SITE(38959), t62701, uint32_t(3)); }); });
(void)({ const Value t62705[] = {K2_33807, P15_33808, add(a2_33809, Value(0.2)), Value((top3_33821 + 1.2)), Value((num(w_33810) - 0.4)), Value(H7_33861), ({ const Value t62706[] = {({ Arr* t62707 = array(6); spread(t62707, get(G.WORD_3901, NM(1762), SITE(38960))); t62707->push(TX(2399)); t62707->push(TX(2400)); t62707->push(TX(2428)); t62707->push(TX(2429)); t62707->push(TX(2430)); Value{t62707}; }), f3827(14.0, s2_33811)}; call(G.pickOf3_3959, undefined, t62706, uint32_t(2)); }), (less(f3827(15.0, s2_33811), Value(0.4), 0) ? listed({Value(244.0), Value(242.0), Value(234.0)}) : q2_33860), made(SHAPE(613), {on14_33825, (less(f3827(15.0, s2_33811), Value(0.4), 0) ? q2_33860 : null)})}; call(G.plate5_3910, undefined, t62705, uint32_t(9)); });
if ((less(({ const Value t62708[] = {K2_33807}; call(G.eve3_3904, undefined, t62708, uint32_t(1)); }), Value(0.1), 1) && less(f3827(16.0, s2_33811), Value(0.5), 0))) {
(void)({ const Value t62709[] = {K2_33807, P15_33808, listed({listed({listed({add(a2_33809, Value(0.2)), Value((top3_33821 + 1.2))}), listed({Value((num(add(a2_33809, w_33810)) - 0.2)), Value((top3_33821 + 1.2))}), listed({Value((num(add(a2_33809, w_33810)) - 0.2)), Value(((top3_33821 + 1.2) + H7_33861))}), listed({add(a2_33809, Value(0.2)), Value(((top3_33821 + 1.2) + H7_33861))}), listed({add(a2_33809, Value(0.2)), Value((top3_33821 + 1.2))})})}), ({ Value t62710 = G.BAND_3891; element(t62710, double(i32((num(f3827(17.0, s2_33811)) * 8.0)) | i32(0.0))); }), Value(1.3), on14_33825}; call(G.tube6_3176, undefined, t62709, uint32_t(6)); });
}
}
} else {
if (less(u_33832, Value(0.8), 0)) {
{
(void)({ const Value t62711 = P15_33808; ({ const Value t62712[] = {add(a2_33809, Value((num(w_33810) * 0.2))), Value((top3_33821 + 0.3)), Value((num(w_33810) * 0.34)), Value(2.4), ({ const Value t62713[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_33815, undefined, t62713, uint32_t(1)); })}; invoke(t62711, NM(476), SITE(38961), t62712, uint32_t(5)); }); });
(void)({ const Value t62714 = P15_33808; ({ const Value t62715[] = {add(a2_33809, Value((num(w_33810) * 0.62))), Value((top3_33821 + 0.3)), Value((num(w_33810) * 0.24)), Value(1.1), ({ const Value t62716[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(f3_33815, undefined, t62716, uint32_t(1)); })}; invoke(t62714, NM(476), SITE(38962), t62715, uint32_t(5)); }); });
if (big4_33826) {
(void)({ const Value t62717 = P15_33808; ({ const Value t62718[] = {listed({listed({listed({add(a2_33809, Value((num(w_33810) * 0.37))), Value((top3_33821 + 2.7))}), listed({add(a2_33809, Value((num(w_33810) * 0.37))), Value((top3_33821 + 6.0))})})}), ({ const Value t62719[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_33815, undefined, t62719, uint32_t(1)); }), Value(1.0)}; invoke(t62717, NM(210), SITE(38963), t62718, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
Value w3826(const Call& c) { (void)c;  return Value(f3826(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// beds2 129839
Value f4168(Value sc_36201, Value L5_36202, Value l_36203, Value o_36204, Value W9_36205, Value own9_36206) { Globals& G = *now_; 
Value Q6_36207 = (truthy(get(sc_36201, NM(606), SITE(41928))) ? null : ({ const Value t68075[] = {sc_36201, get(element(l_36203, 0.0), NM(103), SITE(41927))}; call(G.steep2_4220, undefined, t68075, uint32_t(2)); }));
(void)({ double t68078 = (truthy(({ const Value t68076 = Q6_36207; !truthy(t68076) ? t68076 : Value(equal(get(Q6_36207, NM(152), SITE(41936)), Value(21.0))); })) ? (truthy(get(Q6_36207, NM(1185), SITE(41935))) ? (equal(get(get(get(sc_36201, NM(4), SITE(41929)), NM(104), SITE(41930)), NM(80), SITE(41931)), TX(48)) ? 27.0 : 25.0) : (equal(get(get(get(sc_36201, NM(4), SITE(41932)), NM(104), SITE(41933)), NM(80), SITE(41934)), TX(48)) ? 26.0 : 24.0)) : 0.0); Value t68079 = ({ const Value t68077 = own9_36206; truthy(t68077) ? t68077 : Value(function(w4169, "", 1, {sc_36201}, 2)); }); Value t68080 = Value(function(w4170, "", 1, {sc_36201}, 2)); f4121(L5_36202, l_36203, t68078, t68079, W9_36205, t68080, Value(function(w4171, "", 1, {}, 2))); });
return undefined;
}
// W9 129844
Value f4173(Value e_36216, Value o_36214) { 
return listed({({ Value t68090 = ({ const Value t68088 = o_36214; ({ const Value t68089[] = {e_36216}; invoke(t68088, NM(7), SITE(41949), t68089, uint32_t(1)); }); }); add(t68090, Value((0.6 * num(get(e_36216, NM(140), SITE(41950)))))); }), ({ Value t68091 = get(get(e_36216, NM(1195), SITE(41951)), NM(677), SITE(41952)); add(t68091, Value((0.8 * num(get(e_36216, NM(140), SITE(41953)))))); })});
}
Value w4173(const Call& c) { (void)c; const Value o_36214 = c.fn->held_()[0]; return Value(f4173(c[0], o_36214)); }
// r4 130222
Value f4236(Value e_36795, Value sd_36766, Box* i_36779, Box* j_36775, Value side8_36777) { Globals& G = *now_; 
return ({ const Value t69004[] = {sd_36766, add(Value(1730.0), e_36795), ({ double t69005 = (num(i_36779->v) * 64.0); add(Value(t69005), j_36775->v); }), side8_36777}; call(G.hash_268, undefined, t69004, uint32_t(4)); });
}
Value w4236(const Call& c) { (void)c; const Value sd_36766 = c.fn->held_()[0]; Box* i_36779 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36775 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36777 = c.fn->held_()[3]; return Value(f4236(c[0], sd_36766, i_36779, j_36775, side8_36777)); }
// wall3 131172
Value w4343(const Call& c) { (void)c;     Value T6_37560 = c[0]; Value L5_37561 = c[1]; Value i_37562 = c[2]; Value tar5_37563 = c[3]; const Value t70225 = listOf(c[4]); Value b0_37564 = element(t70225, 0.0); Value b1_37565 = element(t70225, 1.0); 
const Value t70226 = T6_37560; needObject(t70226); Value a2_37566 = get(t70226, NM(60), SITE(43432)); Value up6_37567 = get(t70226, NM(145), SITE(43433)); Value m3_37568 = get(i_37562, NM(103), SITE(43434)); double H7_37569 = 2.15; Value c2_37570 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f4344((-60.0), ((-num(b1_37565)) - 0.3), m3_37568, tar5_37563, i_37562, up6_37567, L5_37561, a2_37566, H7_37569, c2_37570);
(void)f4344(((-num(b0_37564)) + 0.3), 60.0, m3_37568, tar5_37563, i_37562, up6_37567, L5_37561, a2_37566, H7_37569, c2_37570);
return undefined;
}
// function 134565
Value w4453(const Call& c) { (void)c;   const Value q2_38464 = c.fn->held_()[0]; const Value L5_38462 = c.fn->held_()[1]; const Value R6_38463 = c.fn->held_()[2]; const Value out10_38461 = c.fn->held_()[3]; const double d_38486 = num(c.fn->held_()[4]);  Value i_38487 = c[0]; Value X_38488 = c[1]; Value h4_38489 = c[2]; 
(void)f4451(X_38488, (equal(q2_38464, TX(2601)) ? 0.5 : 0.58), MISSING, out10_38461, L5_38462, R6_38463);
for (Walk t71768(({ const Value t71771 = listed({listed({L5_38462, Value((-1.85))}), listed({Value((-1.85)), R6_38463})}); invoke(t71771, NM(71), SITE(44149), nullptr, uint32_t(0)); })); t71768.next();) { const Value t71769 = listOf(t71768.now()); Value j_38490 = element(t71769, 0.0); const Value t71770 = listOf(element(t71769, 1.0)); Value o0_38491 = element(t71770, 0.0); Value o1_38492 = element(t71770, 1.0);
{
double v_38493 = (0.93 + (0.15 * num(({ const Value t71772[] = {j_38490}; call(h4_38489, undefined, t71772, uint32_t(1)); }))));
if (less(({ const Value t71773[] = {j_38490, Value(1.0)}; call(h4_38489, undefined, t71773, uint32_t(2)); }), Value(0.7), 0)) {
(void)({ const Value t71774 = out10_38461; ({ const Value t71775[] = {made(SHAPE(683), {listed({listed({X_38488, o0_38491}), listed({add(X_38488, Value(d_38486)), o0_38491}), listed({add(X_38488, Value(d_38486)), o1_38492}), listed({X_38488, o1_38492})}), listed({Value(v_38493), Value(v_38493), Value((v_38493 * 0.995))})})}; invoke(t71774, NM(2), SITE(44150), t71775, uint32_t(1)); }); });
}
if ((equal(q2_38464, TX(46)) && less(({ const Value t71776[] = {j_38490, Value(2.0)}; call(h4_38489, undefined, t71776, uint32_t(2)); }), Value(0.16), 0))) {
{
Value u_38494 = add(o0_38491, Value(({ double t71778 = (num(o1_38492) - num(o0_38491)); (t71778 * num(({ const Value t71777[] = {j_38490, Value(3.0)}; call(h4_38489, undefined, t71777, uint32_t(2)); }))); })));
(void)({ const Value t71779 = out10_38461; ({ const Value t71780[] = {made(SHAPE(684), {listed({listed({X_38488, u_38494}), listed({add(X_38488, Value((d_38486 * 0.5))), add(u_38494, Value((0.5 * (num(({ const Value t71781[] = {j_38490, Value(4.0)}; call(h4_38489, undefined, t71781, uint32_t(2)); })) - 0.5))))}), listed({add(X_38488, Value(d_38486)), add(u_38494, Value((1.4 * (num(({ const Value t71782[] = {j_38490, Value(5.0)}; call(h4_38489, undefined, t71782, uint32_t(2)); })) - 0.5))))})}), Value(0.035), listed({Value(0.55), Value(0.55), Value(0.55)})})}; invoke(t71779, NM(2), SITE(44151), t71780, uint32_t(1)); }); });
}
}
if ((equal(q2_38464, TX(46)) && less(({ const Value t71783[] = {j_38490, Value(6.0)}; call(h4_38489, undefined, t71783, uint32_t(2)); }), Value(0.3), 0))) {
(void)({ double t71787 = (num(X_38488) - 0.12); Value t71788 = add(o0_38491, Value(({ double t71785 = (num(o1_38492) - num(o0_38491)); (t71785 * num(({ const Value t71784[] = {j_38490, Value(7.0)}; call(h4_38489, undefined, t71784, uint32_t(2)); }))); }))); double t71789 = (0.16 + (0.3 * num(({ const Value t71786[] = {j_38490, Value(8.0)}; call(h4_38489, undefined, t71786, uint32_t(2)); })))); f4448(Value(t71787), t71788, 0.24, t71789, listed({Value(0.66), Value(0.82), Value(0.5)}), MISSING, out10_38461); });
}
if ((equal(q2_38464, TX(2602)) && less(({ const Value t71790[] = {j_38490, Value(2.0)}; call(h4_38489, undefined, t71790, uint32_t(2)); }), Value(0.2), 0))) {
(void)({ Value t71793 = add(X_38488, Value((6.0 * num(({ const Value t71791[] = {j_38490, Value(3.0)}; call(h4_38489, undefined, t71791, uint32_t(2)); }))))); Value t71794 = add(o0_38491, Value((2.0 * num(({ const Value t71792[] = {j_38490, Value(4.0)}; call(h4_38489, undefined, t71792, uint32_t(2)); }))))); f4448(t71793, t71794, 1.6, 0.9, listed({Value(0.8), Value(0.8), Value(0.82)}), MISSING, out10_38461); });
}
}
}
return undefined;
}
// over25 134862
Value f4500(Value f3_38774, double s2_38775, Value A3_38746, Value w_38740) { Globals& G = *now_; 
const Value t72156 = ({ const Value t72154 = A3_38746; ({ const Value t72155[] = {Value(s2_38775)}; invoke(t72154, NM(256), SITE(44270), t72155, uint32_t(1)); }); }); needObject(t72156); Value t_38776 = get(t72156, NM(168), SITE(44271)); Value paint4_38777 = get(t72156, NM(193), SITE(44272)); Value c2_38778 = ({ const Value t72158 = ({ Value t72157 = G.PAINT3_4404; element(t72157, get(f883(w_38740, Value(s2_38775)), NM(452), SITE(44273))); }); truthy(t72158) ? t72158 : get(G.PAINT3_4404, NM(613), SITE(44274)); }); double k_38779 = ((0.36 + (0.64 * num(({ const Value t72159[] = {Value(1.0), paint4_38777}; call(G.min10_4405, undefined, t72159, uint32_t(2)); })))) * 0.87);
return ({ const Value t72160 = f3_38774; ({ const Value t72161[] = {Value(function(w4501, "", 2, {t_38776, Value(k_38779), c2_38778}, 2))}; invoke(t72160, NM(16), SITE(44275), t72161, uint32_t(1)); }); });
}
// stake 135147
Value f4535(Value S44_39080, Value L5_39081, Value p_39082, Value at19_39083, double o_39084, Value side8_39085, Value kind3_39086, Value out10_39087, Value q2_39088) { Globals& G = *now_; 
if (equal(kind3_39086, TX(761))) {
{
Value e_39095 = (less(side8_39085, Value(0.0), 0) ? get(p_39082, NM(1784), SITE(44414)) : get(p_39082, NM(1785), SITE(44415)));
if (truthy(({ Value t72486; t72486 = ({ const Value t72487 = q2_39088; if (t72487.none()) goto L72485; get(t72487, NM(34), SITE(44416)); }); L72485: t72486; }))) {
(void)({ double t72489 = (o_39084 + ({ double t72488 = (num(side8_39085) * 0.38); (t72488 * (num(get(q2_39088, NM(34), SITE(44417))) - 1.0)); })); Value t72490 = get(q2_39088, NM(34), SITE(44418)); Value t72491 = get(q2_39088, NM(256), SITE(44419)); f4539(S44_39080, L5_39081, p_39082, at19_39083, t72489, side8_39085, out10_39087, t72490, t72491, get(q2_39088, NM(1055), SITE(44420))); });
} else {
(void)f4539(S44_39080, L5_39081, p_39082, at19_39083, (num(side8_39085) * Jmax(num(add(e_39095, Value(0.5))), (std::fabs(o_39084) - 0.35))), side8_39085, out10_39087, undefined, undefined, undefined);
}
return undefined;
}
}
Value K2_39089 = ({ const Value t72492 = element(G.POST_1663, kind3_39086); truthy(t72492) ? t72492 : get(G.POST_1663, NM(1227), SITE(44421)); }); Value w_39090 = get(K2_39089, NM(4), SITE(44422)); Value H7_39091 = get(K2_39089, NM(227), SITE(44423)); Value face7_39092 = (less(side8_39085, Value(0.0), 1) ? get(K2_39089, NM(484), SITE(44424)) : get(K2_39089, NM(57), SITE(44425))); Value f3_39093 = ({ const Value t72493 = S44_39080; ({ const Value t72494[] = {p_39082, Value(0.03)}; invoke(t72493, NM(158), SITE(44426), t72494, uint32_t(2)); }); });
if (truthy(get(K2_39089, NM(255), SITE(44427)))) {
{
bool top3_39098 = ({ Value t72495 = element(get(K2_39089, NM(255), SITE(44428)), 1.0); less(t72495, Value((num(H7_39091) - 0.01)), 3); });
(void)({ const Value t72496 = S44_39080; ({ const Value t72497[] = {L5_39081, p_39082, at19_39083, Value(o_39084), w_39090, (top3_39098 ? element(get(K2_39089, NM(255), SITE(44429)), 0.0) : H7_39091), Value((num(w_39090) * 0.8)), get(K2_39089, NM(6), SITE(44430))}; invoke(t72496, NM(1097), SITE(44431), t72497, uint32_t(8)); }); });
(void)({ double t72498 = (num(w_39090) * 1.12); double t72499 = (num(w_39090) * 0.9); Value t72500 = element(get(K2_39089, NM(255), SITE(44432)), 0.0); Value t72501 = element(get(K2_39089, NM(255), SITE(44433)), 1.0); Value t72502 = get(K2_39089, NM(1228), SITE(44434)); f4533(S44_39080, L5_39081, p_39082, at19_39083, o_39084, t72498, t72499, t72500, t72501, t72502, get(K2_39089, NM(178), SITE(44435))); });
if (top3_39098) {
{
Value a2_39099 = ({ const Value t72503 = S44_39080; ({ const Value t72504[] = {p_39082, Value(0.02)}; invoke(t72503, NM(158), SITE(44436), t72504, uint32_t(2)); }); }); Value b_39100 = ({ const Value t72505 = S44_39080; ({ const Value t72506[] = {p_39082, Value(((-num(w_39090)) * 0.9))}; invoke(t72505, NM(158), SITE(44437), t72506, uint32_t(2)); }); }); double l_39101 = (o_39084 - (num(w_39090) * 0.56)); double r4_39102 = (o_39084 + (num(w_39090) * 0.56));
(void)({ const Value t72507 = L5_39081; ({ const Value t72508[] = {({ const Value t72509[] = {a2_39099, Value(l_39101), add(get(p_39082, NM(542), SITE(44438)), H7_39091)}; call(at19_39083, undefined, t72509, uint32_t(3)); }), ({ const Value t72510[] = {a2_39099, Value(r4_39102), add(get(p_39082, NM(542), SITE(44439)), H7_39091)}; call(at19_39083, undefined, t72510, uint32_t(3)); }), ({ const Value t72511[] = {b_39100, Value(r4_39102), add(get(p_39082, NM(542), SITE(44440)), H7_39091)}; call(at19_39083, undefined, t72511, uint32_t(3)); }), ({ const Value t72512[] = {b_39100, Value(l_39101), add(get(p_39082, NM(542), SITE(44441)), H7_39091)}; call(at19_39083, undefined, t72512, uint32_t(3)); }), ({ const Value t72513[] = {get(K2_39089, NM(178), SITE(44442)), Value(1.06)}; call(G.dim11_4437, undefined, t72513, uint32_t(2)); }), Value(3.0)}; invoke(t72507, NM(1749), SITE(44443), t72508, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t72514 = S44_39080; ({ const Value t72515[] = {L5_39081, p_39082, at19_39083, Value(o_39084), w_39090, H7_39091, Value((num(w_39090) * 0.8)), get(K2_39089, NM(6), SITE(44444))}; invoke(t72514, NM(1097), SITE(44445), t72515, uint32_t(8)); }); });
}
if (truthy(({ const Value t72516 = face7_39092; !truthy(t72516) ? t72516 : get(K2_39089, NM(15), SITE(44446)); }))) {
{
Value R6_39103 = get(K2_39089, NM(15), SITE(44447)); double n3_39104 = 8.0; Value y_39105 = get(K2_39089, NM(287), SITE(44448)); Value q3_39106 = ({ const Value t72517 = global(NM(122), SITE(44449)); ({ const Value t72518[] = {made(SHAPE(6), {Value(n3_39104)}), Value(function(w4537, "", 2, {Value(o_39084), R6_39103, Value(n3_39104), y_39105, at19_39083, f3_39093, p_39082}, 2))}; invoke(t72517, NM(123), SITE(44450), t72518, uint32_t(2)); }); });
{ double i_39109 = 1.0;
for (; ((i_39109 + 2.0) < n3_39104); (void)(i_39109 = (i_39109 + 2.0))) {
(void)({ const Value t72520 = L5_39081; ({ const Value t72521[] = {element(q3_39106, 0.0), element(q3_39106, i_39109), element(q3_39106, (i_39109 + 1.0)), element(q3_39106, (i_39109 + 2.0)), face7_39092, Value(3.0)}; invoke(t72520, NM(1749), SITE(44451), t72521, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t72522 = face7_39092; !truthy(t72522) ? t72522 : Value(equal(kind3_39086, TX(758))); }))) {
{
(void)({ const Value t72523 = S44_39080; ({ const Value t72524[] = {L5_39081, ({ const Value t72525 = S44_39080; ({ const Value t72526[] = {p_39082, Value(0.03)}; invoke(t72525, NM(158), SITE(44452), t72526, uint32_t(2)); }); }), at19_39083, Value(o_39084), Value(0.11), Value(0.13), Value(0.05), face7_39092, Value(1.05)}; invoke(t72523, NM(1097), SITE(44453), t72524, uint32_t(9)); }); });
}
} else {
if (truthy(face7_39092)) {
{
Value y_39110 = get(K2_39089, NM(287), SITE(44454));
if ((((!equal(kind3_39086, TX(759)) && !equal(kind3_39086, TX(760))) && !equal(kind3_39086, TX(452))) && less(side8_39085, Value(0.0), 0))) {
{
(void)f4538(add(y_39110, Value(0.055)), 0.032, L5_39081, o_39084, w_39090, face7_39092, at19_39083, f3_39093, p_39082);
(void)f4538(Value((num(y_39110) - 0.055)), 0.032, L5_39081, o_39084, w_39090, face7_39092, at19_39083, f3_39093, p_39082);
}
} else {
(void)f4538(y_39110, 0.085, L5_39081, o_39084, w_39090, face7_39092, at19_39083, f3_39093, p_39082);
}
}
}
}
}
(void)({ const Value t72527 = get(out10_39087, NM(1088), SITE(44455)); ({ const Value t72528[] = {made(SHAPE(693), {({ const Value t72529[] = {({ const Value t72530 = S44_39080; ({ const Value t72531[] = {p_39082, Value(0.14)}; invoke(t72530, NM(158), SITE(44456), t72531, uint32_t(2)); }); }), Value(o_39084), ({ Value t72532 = get(p_39082, NM(542), SITE(44457)); add(t72532, get(K2_39089, NM(287), SITE(44458))); })}; call(at19_39083, undefined, t72529, uint32_t(3)); }), side8_39085, ({ const Value t72534 = ({ const Value t72533[] = {face7_39092}; call(G.shine4_4438, undefined, t72533, uint32_t(1)); }); truthy(t72534) ? t72534 : (equal(kind3_39086, TX(25)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t72527, NM(2), SITE(44459), t72528, uint32_t(1)); }); });
return undefined;
}
// bb 137655
double f4624(Value y_39719, Box* B14_39690, Box* D11_39691, Value o_39705, Value r5_39699, Value rise_39706, Value rear2_39708) { Globals& G = *now_; 
return ({ Value t74058 = add(add(B14_39690->v, D11_39691->v), o_39705); (num(t74058) - (num(({ const Value t74057[] = {Value(((num(y_39719) - num(get(r5_39699, NM(368), SITE(45789)))) / num(rise_39706)))}; call(G.clamp4_264, undefined, t74057, uint32_t(1)); })) * num(rear2_39708))); });
}
Value w4624(const Call& c) { (void)c; Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39691 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_39705 = c.fn->held_()[2]; const Value r5_39699 = c.fn->held_()[3]; const Value rise_39706 = c.fn->held_()[4]; const Value rear2_39708 = c.fn->held_()[5]; return Value(f4624(c[0], B14_39690, D11_39691, o_39705, r5_39699, rise_39706, rear2_39708)); }
// uv 137655
Value f4625(Value x_39720, Value y_39721, Value r5_39699, double g_39711, Value rise_39706) { 
return listed({x_39720, Value((((num(y_39721) - num(get(r5_39699, NM(368), SITE(45790)))) * g_39711) / num(rise_39706)))});
}
Value w4625(const Call& c) { (void)c; const Value r5_39699 = c.fn->held_()[0]; const double g_39711 = num(c.fn->held_()[1]); const Value rise_39706 = c.fn->held_()[2]; return Value(f4625(c[0], c[1], r5_39699, g_39711, rise_39706)); }
// at19 138362
Value f4753(Value x_40444, Value b_40445, Value off3_40430, Value cols3_40435, Value sc_40426, Value mid6_40429, double sg_40431, Value out10_40428) { Globals& G = *now_; 
Value p_40446 = f4752(x_40444, cols3_40435, sc_40426, mid6_40429, sg_40431, out10_40428); Value o_40447 = ({ const Value t74939[] = {p_40446, add(off3_40430, b_40445)}; call(G.lay3_4147, undefined, t74939, uint32_t(2)); });
return listed({({ Value t74940 = get(p_40446, NM(7), SITE(46498)); add(t74940, element(o_40447, 0.0)); }), ({ Value t74941 = get(p_40446, NM(493), SITE(46499)); add(t74941, element(o_40447, 1.0)); })});
}
Value w4753(const Call& c) { (void)c; const Value off3_40430 = c.fn->held_()[0]; const Value cols3_40435 = c.fn->held_()[1]; const Value sc_40426 = c.fn->held_()[2]; const Value mid6_40429 = c.fn->held_()[3]; const double sg_40431 = num(c.fn->held_()[4]); const Value out10_40428 = c.fn->held_()[5]; return Value(f4753(c[0], c[1], off3_40430, cols3_40435, sc_40426, mid6_40429, sg_40431, out10_40428)); }
// ring7 138407
Value f4761(double more8_40493, double y_40494, double n3_40481, double cx_40482, Value at19_40478, Value f3_40477, double cb_40483) { 
return ({ const Value t74978 = global(NM(122), SITE(46535)); ({ const Value t74979[] = {made(SHAPE(6), {Value(n3_40481)}), Value(function(w4762, "", 2, {Value(n3_40481), Value(more8_40493), Value(cx_40482), at19_40478, f3_40477, Value(y_40494), Value(cb_40483)}, 2))}; invoke(t74978, NM(123), SITE(46536), t74979, uint32_t(2)); }); });
}
// wire3 140342
Value f4926(Value V5_41578, Value a2_41579, Value b_41580, Value sag_41581, double n3_41582) { Globals& G = *now_; 

{ double e_41588 = 0.0;
for (; (e_41588 < n3_41582); (e_41588 = (e_41588 + 1.0))) {
{
Value p_41589 = f4927((e_41588 / n3_41582), a2_41579, b_41580, sag_41581); Value q2_41590 = f4927(((e_41588 + 1.0) / n3_41582), a2_41579, b_41580, sag_41581);
(void)({ const Value t77093[] = {V5_41578, f4928(p_41589, (-0.26)), f4928(q2_41590, (-0.26)), f4928(q2_41590, 0.26), f4928(p_41589, 0.26), element(G.WIRE_4652, 0.0), Value(0.3), element(G.WIRE_4652, 1.0), Value(0.7)}; call(G.quad_4655, undefined, t77093, uint32_t(9)); });
}
} }
return undefined;
}
// function 144077
Value w5060(const Call& c) { (void)c;     Value a2_42381 = c[0]; Value c2_42382 = c[1]; 
return ({ double t78104 = (num(a2_42381) * 7.0); add(Value(t78104), ({ const Value t78102 = c2_42382; ({ const Value t78103[] = {Value(0.0)}; invoke(t78102, NM(513), SITE(48547), t78103, uint32_t(1)); }); })); });
}
// function 144501
Value w5128(const Call& c) { Globals& G = *now_; (void)c;   const Value ring7_42731 = c.fn->held_()[0]; const Value i_42799 = c.fn->held_()[1]; const Value n3_42733 = c.fn->held_()[2]; const Value l_42798 = c.fn->held_()[3]; const Value m3_42734 = c.fn->held_()[4]; const double M7_42727 = num(c.fn->held_()[5]);  Value p_42800 = c[0]; Value j_42801 = c[1]; 
Value a2_42802 = element(element(ring7_42731, Jmax(0.0, (num(i_42799) - 1.0))), j_42801); Value b_42803 = element(element(ring7_42731, ({ double t79349 = (num(n3_42733) - 1.0); Jmin(t79349, num(add(i_42799, Value(1.0)))); })), j_42801); Value q2_42804 = element(l_42798, Jmax(0.0, (num(j_42801) - 1.0))); Value r4_42805 = element(l_42798, ({ double t79350 = (num(m3_42734) - 1.0); Jmin(t79350, num(add(j_42801, Value(1.0)))); })); Value e_42806 = listed({Value(({ Value t79351 = element(b_42803, 0.0); (num(t79351) - num(element(a2_42802, 0.0))); })), Value(({ Value t79352 = element(b_42803, 1.0); (num(t79352) - num(element(a2_42802, 1.0))); })), Value(({ Value t79353 = element(b_42803, 2.0); (num(t79353) - num(element(a2_42802, 2.0))); }))}); Value f3_42807 = listed({Value(({ Value t79354 = element(r4_42805, 0.0); (num(t79354) - num(element(q2_42804, 0.0))); })), Value(({ Value t79355 = element(r4_42805, 1.0); (num(t79355) - num(element(q2_42804, 1.0))); })), Value(({ Value t79356 = element(r4_42805, 2.0); (num(t79356) - num(element(q2_42804, 2.0))); }))});
Value v_42808 = listed({Value(({ double t79359 = ({ Value t79357 = element(e_42806, 1.0); (num(t79357) * num(element(f3_42807, 2.0))); }); (t79359 - ({ Value t79358 = element(e_42806, 2.0); (num(t79358) * num(element(f3_42807, 1.0))); })); })), Value(({ double t79362 = ({ Value t79360 = element(e_42806, 2.0); (num(t79360) * num(element(f3_42807, 0.0))); }); (t79362 - ({ Value t79361 = element(e_42806, 0.0); (num(t79361) * num(element(f3_42807, 2.0))); })); })), Value(({ double t79365 = ({ Value t79363 = element(e_42806, 0.0); (num(t79363) * num(element(f3_42807, 1.0))); }); (t79365 - ({ Value t79364 = element(e_42806, 1.0); (num(t79364) * num(element(f3_42807, 0.0))); })); }))});
double g_42809 = num(({ const Value t79368 = ({ const Value t79366 = global(NM(14), SITE(49261)); ({ Arr* t79367 = array(1); spread(t79367, v_42808); const Value t79367r = invoke(t79366, NM(1881), SITE(49262), t79367->a, uint32_t(t79367->n)); keep(t79367); t79367r; }); }); truthy(t79368) ? t79368 : Value(1.0); }));
(void)(v_42808 = ({ const Value t79369 = v_42808; ({ const Value t79370[] = {Value(function(w5129, "", 1, {Value(g_42809)}, 2))}; invoke(t79369, NM(16), SITE(49263), t79370, uint32_t(1)); }); }));
if ((({ double t79372 = ({ Value t79371 = element(v_42808, 0.0); (num(t79371) * num(element(p_42800, 0.0))); }); (t79372 + (less(j_42801, Value(M7_42727), 1) ? (num(element(v_42808, 1.0)) * 50.0) : 0.0)); }) < 0.0)) {
(void)(v_42808 = ({ const Value t79373 = v_42808; ({ const Value t79374[] = {Value(function(w5130, "", 1, {}, 2))}; invoke(t79373, NM(16), SITE(49264), t79374, uint32_t(1)); }); }));
}
if (equal(i_42799, Value(0.0))) {
(void)(v_42808 = ({ const Value t79375[] = {listed({element(v_42808, 0.0), element(v_42808, 1.0), Value((-0.9))})}; call(G.norm2_4753, undefined, t79375, uint32_t(1)); }));
}
if (equal(i_42799, Value((num(n3_42733) - 1.0)))) {
(void)(v_42808 = ({ const Value t79376[] = {listed({element(v_42808, 0.0), element(v_42808, 1.0), Value(0.9)})}; call(G.norm2_4753, undefined, t79376, uint32_t(1)); }));
}
if (equal(j_42801, Value((num(m3_42734) - 1.0)))) {
(void)(v_42808 = ({ const Value t79377[] = {listed({Value(0.0), element(v_42808, 1.0), element(v_42808, 2.0)})}; call(G.norm2_4753, undefined, t79377, uint32_t(1)); }));
}
return v_42808;
}
// piece2 147589
Value f5312(Value a2_43853, Value b_43854, Value mid6_43855, Value half6_43856, Value ya_43857, Value yb_43858, Value c0_43859, Value c1_43860, Value c2_43861, Value da_43862, Value db5_43863, Value lat2_43864, Value q2_43865, Value T6_43836, Value E2_43837, Box* n3_43838) { Globals& G = *now_; 
(void)({ const Value t80486 = T6_43836; ({ const Value t80487[] = {a2_43853, G.Q4_4880}; invoke(t80486, NM(81), SITE(49850), t80487, uint32_t(2)); }); });
(void)({ const Value t80488 = T6_43836; ({ const Value t80489[] = {b_43854, G.R5_4881}; invoke(t80488, NM(81), SITE(49851), t80489, uint32_t(2)); }); });
for (Walk t80490(G.CORNER4_4889); t80490.next();) { const Value t80491 = listOf(t80490.now()); Value e_43866 = element(t80491, 0.0); Value k_43867 = element(t80491, 1.0);
(void)({ Value t80492 = (truthy(e_43866) ? G.R5_4881 : G.Q4_4880); Value t80493 = add(mid6_43855, Value((num(k_43867) * num(half6_43856)))); Value t80494 = (truthy(e_43866) ? yb_43858 : ya_43857); double t80495 = (num(k_43867) * num(half6_43856)); double t80496 = (num((truthy(e_43866) ? b_43854 : a2_43853)) - num(lat2_43864)); f5311(t80492, t80493, t80494, t80495, t80496, c0_43859, c1_43860, c2_43861, (truthy(e_43866) ? db5_43863 : da_43862), q2_43865, E2_43837, n3_43838); });
}
return undefined;
}
// function 155820
Value w5410(const Call& c) { (void)c;     Value e_44621 = c[0]; 
return Value((num(get(e_44621, NM(7), SITE(51100))) - 0.02));
}
// function 156287
Value w5425(const Call& c) { (void)c;   const Value q2_44693 = c.fn->held_()[0];  Value a2_44696 = c[0]; Value v_44697 = c[1]; Value i_44698 = c[2]; 
return add(a2_44696, Value((num(v_44697) * num(element(q2_44693, i_44698)))));
}
// part2 156577
Value f5440(Value a2_44832, Value b_44833, double ds_44834, double dy_44835, double ox_44836, double oy_44837, double hs_44838, Value hw_44839, Value S44_44840) { if (missing(S44_44840)) S44_44840 = Value(f5436(a2_44832, b_44833, ds_44834, dy_44835, ox_44836, oy_44837, hs_44838, hw_44839)); 
double wa_44841 = (truthy(get(a2_44832, NM(1062), SITE(51299))) ? 0.0 : (truthy(get(b_44833, NM(1062), SITE(51298))) ? 1.0 : (truthy(({ const Value t82523 = get(a2_44832, NM(2038), SITE(51296)); !truthy(t82523) ? t82523 : Value(!truthy(get(b_44833, NM(2038), SITE(51297)))); })) ? 0.0 : (truthy(({ const Value t82522 = get(b_44833, NM(2038), SITE(51294)); !truthy(t82522) ? t82522 : Value(!truthy(get(a2_44832, NM(2038), SITE(51295)))); })) ? 1.0 : ({ Value t82521 = get(b_44833, NM(2010), SITE(51291)); (num(t82521) / num(({ Value t82520 = get(a2_44832, NM(2010), SITE(51292)); add(t82520, get(b_44833, NM(2010), SITE(51293))); }))); }))))); double e_44842 = 0.004;
if (truthy(({ const Value t82526 = ({ const Value t82524 = get(a2_44832, NM(1062), SITE(51300)); !truthy(t82524) ? t82524 : get(b_44833, NM(1606), SITE(51301)); }); truthy(t82526) ? t82526 : ({ const Value t82525 = get(b_44833, NM(1062), SITE(51302)); !truthy(t82525) ? t82525 : get(a2_44832, NM(1606), SITE(51303)); }); }))) {
(void)({ Value t82527 = (truthy(get(a2_44832, NM(1062), SITE(51304))) ? a2_44832 : b_44833); f5441(t82527, (truthy(get(a2_44832, NM(1062), SITE(51305))) ? b_44833 : a2_44832), ox_44836, oy_44837, S44_44840); });
}
if (truthy(S44_44840)) {
{
double d_44843 = ((ds_44834 >= 0.0) ? 1.0 : (-1.0));
(void)({ const Value t82528 = a2_44832; const Value t82530 = get(t82528, NM(103), SITE(51306)); const double t82531 = (num(t82530) - ((d_44843 * (ox_44836 + e_44842)) * wa_44841)); set(t82528, NM(103), Value(t82531), SITE(51307)); t82531; });
(void)({ const Value t82532 = b_44833; const Value t82534 = get(t82532, NM(103), SITE(51308)); const Value t82535 = add(t82534, Value(((d_44843 * (ox_44836 + e_44842)) * (1.0 - wa_44841)))); set(t82532, NM(103), t82535, SITE(51309)); t82535; });
}
} else {
{
double d_44844 = ((dy_44835 >= 0.0) ? 1.0 : (-1.0)); Value free4_44845 = (truthy(get(a2_44832, NM(1062), SITE(51311))) ? b_44833 : (truthy(get(b_44833, NM(1062), SITE(51310))) ? a2_44832 : null)); double D11_44846 = (equal(free4_44845, a2_44832) ? (-d_44844) : d_44844); Value stuck_44847 = ({ const Value t82538 = free4_44845; !truthy(t82538) ? t82538 : Value((((D11_44846 > 0.0) ? ({ Value t82536 = get(free4_44845, NM(2045), SITE(51312)); (num(t82536) - num(get(free4_44845, NM(8), SITE(51313)))); }) : ({ Value t82537 = get(free4_44845, NM(8), SITE(51314)); (num(t82537) - num(get(free4_44845, NM(2046), SITE(51315)))); })) < (oy_44837 + e_44842))); });
if (truthy(stuck_44847)) {
{
Value m3_44848 = (truthy(get(a2_44832, NM(1062), SITE(51316))) ? a2_44832 : b_44833); double x_44849 = (((D11_44846 > 0.0) ? (-1.0) : 1.0) * (oy_44837 + e_44842));
(void)({ const Value t82539 = m3_44848; const Value t82541 = get(t82539, NM(8), SITE(51317)); const Value t82542 = add(t82541, Value(x_44849)); set(t82539, NM(8), t82542, SITE(51318)); t82542; });
(void)({ const Value t82544 = add(({ const Value t82543 = get(m3_44848, NM(2047), SITE(51319)); truthy(t82543) ? t82543 : Value(0.0); }), Value(x_44849)); set(m3_44848, NM(2047), t82544, SITE(51320)); t82544; });
}
} else {
{
(void)({ const Value t82545 = a2_44832; const Value t82547 = get(t82545, NM(8), SITE(51321)); const double t82548 = (num(t82547) - ((d_44844 * (oy_44837 + e_44842)) * wa_44841)); set(t82545, NM(8), Value(t82548), SITE(51322)); t82548; });
(void)({ const Value t82549 = b_44833; const Value t82551 = get(t82549, NM(8), SITE(51323)); const Value t82552 = add(t82551, Value(((d_44844 * (oy_44837 + e_44842)) * (1.0 - wa_44841)))); set(t82549, NM(8), t82552, SITE(51324)); t82552; });
}
}
}
}
return undefined;
}
// function 164732
Value w5495(const Call& c) { Globals& G = *now_; (void)c;   Box* T6_45191 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value L5_45186 = c.fn->held_()[1]; const Value e_45174 = c.fn->held_()[2]; const Value l_45173 = c.fn->held_()[3]; const Value x_45171 = c.fn->held_()[4]; Box* short2_45190 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value Y_45188 = c.fn->held_()[6]; Box* z_45189 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value grey2_45177 = c.fn->held_()[8];  Value q2_45196 = c[0]; Value i_45197 = c[1]; 
const Value t83137 = listOf(element(T6_45191->v, i_45197)); Value a2_45198 = element(t83137, 0.0); Value n3_45199 = element(t83137, 1.0); Value u_45200 = element(t83137, 2.0); Value all6_45201 = add(add(add(a2_45198, Value(5.0)), n3_45199), u_45200); Value X_45202 = (truthy(({ const Value t83140 = i_45197; !truthy(t83140) ? t83140 : Value(equal(i_45197, Value((num(lengthOf(L5_45186, SITE(51796))) - 1.0)))); })) ? Value((num(e_45174) - num(all6_45201))) : add(l_45173, Value((truthy(({ const bool t83139 = less(lengthOf(L5_45186, SITE(51795)), Value(2.0), 1); !t83139 ? Value(t83139) : i_45197; })) ? ({ double t83138 = (((num(e_45174) - num(l_45173)) - num(all6_45201)) * num(i_45197)); (t83138 / (num(lengthOf(L5_45186, SITE(51794))) - 1.0)); }) : 0.0)))); Value r4_45203 = (less(lengthOf(L5_45186, SITE(51797)), Value(2.0), 0) ? Value((num(e_45174) - num(u_45200))) : add(add(add(X_45202, a2_45198), Value(5.0)), n3_45199));
(void)({ const Value t83141[] = {x_45171, (truthy(({ const Value t83142 = short2_45190->v; !truthy(t83142) ? t83142 : get(q2_45196, NM(302), SITE(51800)); })) ? get(q2_45196, NM(302), SITE(51798)) : get(q2_45196, NM(126), SITE(51799))), X_45202, Y_45188, z_45189->v, grey2_45177}; call(G.label_60, undefined, t83141, uint32_t(6)); });
(void)({ Value t83145 = get(q2_45196, NM(174), SITE(51801)); Value t83146 = ({ const Value t83143[] = {add(z_45189->v, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83143, uint32_t(2)); }); f4(x_45171, t83145, r4_45203, Y_45188, t83146, ({ const Value t83144 = get(q2_45196, NM(186), SITE(51802)); truthy(t83144) ? t83144 : get(G.C_30, NM(39), SITE(51803)); }), undefined); });
if (truthy(get(q2_45196, NM(125), SITE(51804)))) {
(void)({ const Value t83147[] = {x_45171, get(q2_45196, NM(125), SITE(51805)), add(r4_45203, Value(2.5)), Y_45188, z_45189->v, grey2_45177}; call(G.label_60, undefined, t83147, uint32_t(6)); });
}
if (!looseEqual(get(q2_45196, NM(146), SITE(51806)), null)) {
{
if (less(lengthOf(L5_45186, SITE(51807)), Value(2.0), 0)) {
(void)({ const Value t83148[] = {x_45171, add(add(X_45202, a2_45198), Value(7.0)), Value((num(Y_45188) - 6.0)), Value(Jmax(10.0, (((((num(r4_45203) - num(n3_45199)) - 7.0) - num(X_45202)) - num(a2_45198)) - 7.0))), q2_45196}; call(G.bar2_5451, undefined, t83148, uint32_t(5)); });
} else {
(void)({ const Value t83149[] = {x_45171, X_45202, add(Y_45188, Value(3.0)), all6_45201, q2_45196}; call(G.bar2_5451, undefined, t83149, uint32_t(5)); });
}
}
}
return undefined;
}
// lights3 164841
Value f5504(Value x_45251, double cx_45252, double y_45253, Value now4_45254, double k_45255) { Globals& G = *now_; if (missing(k_45255)) k_45255 = 1.0; 
bool on14_45256 = (!truthy(get(now4_45254, NM(1567), SITE(51922))) && (equal(get(now4_45254, NM(1912), SITE(51923)), TX(2396)) || equal(get(now4_45254, NM(1912), SITE(51924)), TX(644)))); bool go4_45257 = (((k_45255 > 0.8) && equal(get(now4_45254, NM(1912), SITE(51925)), TX(2896))) && less(get(now4_45254, NM(174), SITE(51926)), Value(1.5), 0));
if ((!on14_45256 && !go4_45257)) {
return null;
}
double s2_45258 = (38.0 * k_45255); double r4_45259 = (14.5 * k_45255); double W9_45260 = ((G.LAMPS7_5431 * s2_45258) + (14.0 * k_45255)); double H7_45261 = (s2_45258 + (8.0 * k_45255)); double l_45262 = (cx_45252 - (W9_45260 / 2.0));
(void)({ const Value t83254 = x_45251; invoke(t83254, NM(35), SITE(51927), nullptr, uint32_t(0)); });
(void)({ const Value t83255 = TX(534); set(x_45251, NM(37), t83255, SITE(51928)); t83255; });
(void)({ const double t83256 = 0.0; set(x_45251, NM(25), Value(t83256), SITE(51929)); t83256; });
(void)({ const Value t83258 = (go4_45257 ? ({ const Value t83257[] = {Value(((1.5 - num(get(now4_45254, NM(174), SITE(51930)))) / 0.5))}; call(G.clamp27_5428, undefined, t83257, uint32_t(1)); }) : Value(1.0)); set(x_45251, NM(30), t83258, SITE(51931)); t83258; });
(void)({ const Value t83259 = TX(2619); set(x_45251, NM(27), t83259, SITE(51932)); t83259; });
(void)({ const Value t83260 = TX(2620); set(x_45251, NM(289), t83260, SITE(51933)); t83260; });
(void)({ const double t83261 = 1.0; set(x_45251, NM(290), Value(t83261), SITE(51934)); t83261; });
(void)({ const Value t83262 = x_45251; invoke(t83262, NM(119), SITE(51935), nullptr, uint32_t(0)); });
(void)({ const Value t83263 = x_45251; ({ const Value t83264[] = {Value((l_45262 + 0.5)), Value((y_45253 + 0.5)), Value((W9_45260 - 1.0)), Value((H7_45261 - 1.0)), Value(9.0)}; invoke(t83263, NM(1626), SITE(51936), t83264, uint32_t(5)); }); });
(void)({ const Value t83265 = x_45251; invoke(t83265, NM(204), SITE(51937), nullptr, uint32_t(0)); });
(void)({ const Value t83266 = x_45251; invoke(t83266, NM(291), SITE(51938), nullptr, uint32_t(0)); });
{ double i_45263 = 0.0;
for (; ({ double t83268 = i_45263; (t83268 < G.LAMPS7_5431); }); (i_45263 = (i_45263 + 1.0))) {
{
double X_45264 = ((l_45262 + (7.0 * k_45255)) + ((i_45263 + 0.5) * s2_45258)); double Y_45265 = (y_45253 + (H7_45261 / 2.0)); bool lit8_45266 = (!go4_45257 && ({ double t83270 = i_45263; less(Value(t83270), ({ const Value t83269 = get(now4_45254, NM(197), SITE(51939)); truthy(t83269) ? t83269 : Value(0.0); }), 0); }));
if (lit8_45266) {
{
Value g_45267 = ({ const Value t83271 = x_45251; ({ const Value t83272[] = {Value(X_45264), Value(Y_45265), Value(0.0), Value(X_45264), Value(Y_45265), Value((r4_45259 * 1.7))}; invoke(t83271, NM(44), SITE(51940), t83272, uint32_t(6)); }); });
(void)({ const Value t83273 = g_45267; ({ const Value t83274[] = {Value(0.0), TX(2929)}; invoke(t83273, NM(45), SITE(51941), t83274, uint32_t(2)); }); });
(void)({ const Value t83275 = g_45267; ({ const Value t83276[] = {Value(1.0), TX(2930)}; invoke(t83275, NM(45), SITE(51942), t83276, uint32_t(2)); }); });
(void)({ const Value t83277 = g_45267; set(x_45251, NM(27), t83277, SITE(51943)); t83277; });
(void)({ const Value t83278 = x_45251; invoke(t83278, NM(119), SITE(51944), nullptr, uint32_t(0)); });
(void)({ const Value t83279 = x_45251; ({ const Value t83280[] = {Value(X_45264), Value(Y_45265), Value((r4_45259 * 1.7)), Value(0.0), Value(G.TAU68_5429)}; invoke(t83279, NM(275), SITE(51945), t83280, uint32_t(5)); }); });
(void)({ const Value t83281 = x_45251; invoke(t83281, NM(204), SITE(51946), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83282 = x_45251; invoke(t83282, NM(119), SITE(51947), nullptr, uint32_t(0)); });
(void)({ const Value t83283 = x_45251; ({ const Value t83284[] = {Value(X_45264), Value(Y_45265), Value(r4_45259), Value(0.0), Value(G.TAU68_5429)}; invoke(t83283, NM(275), SITE(51948), t83284, uint32_t(5)); }); });
(void)({ const Value t83285 = (lit8_45266 ? TX(2931) : TX(688)); set(x_45251, NM(27), t83285, SITE(51949)); t83285; });
(void)({ const Value t83286 = x_45251; invoke(t83286, NM(204), SITE(51950), nullptr, uint32_t(0)); });
(void)({ const Value t83287 = (lit8_45266 ? TX(2932) : TX(2632)); set(x_45251, NM(289), t83287, SITE(51951)); t83287; });
(void)({ const double t83288 = (lit8_45266 ? 0.8 : 1.1); set(x_45251, NM(290), Value(t83288), SITE(51952)); t83288; });
(void)({ const Value t83289 = x_45251; invoke(t83289, NM(291), SITE(51953), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t83290 = x_45251; invoke(t83290, NM(40), SITE(51954), nullptr, uint32_t(0)); });
return listed({Value(l_45262), Value(y_45253), Value((l_45262 + W9_45260)), Value((y_45253 + H7_45261))});
}
// best2 170084
Value f5538(Value l_45454, Value r4_45442, Value has10_45444) { Globals& G = *now_; 
double o_45455 = std::floor(({ Value t83683 = call(r4_45442, undefined, nullptr, uint32_t(0)); (num(t83683) * num(lengthOf(l_45454, SITE(52284)))); }));
Value b_45456 = null; double d2_45457 = (-1.0);
{ double n3_45458 = 0.0;
for (; ({ double t83685 = n3_45458; less(Value(t83685), lengthOf(l_45454, SITE(52285)), 0); }); (n3_45458 = (n3_45458 + 1.0))) {
{
Value q3_45459 = element(l_45454, ({ double t83686 = (n3_45458 + o_45455); Jmod(t83686, num(lengthOf(l_45454, SITE(52286)))); })); double f3_45460 = f5536(q3_45459, has10_45444);
if ((f3_45460 >= G.APART5_5647)) {
return listed({q3_45459, Value(f3_45460)});
}
if ((f3_45460 > d2_45457)) {
{
(void)(d2_45457 = f3_45460);
(void)(b_45456 = q3_45459);
}
}
}
} }
return listed({b_45456, Value(d2_45457)});
}
// function 171026
Value w5573(const Call& c) { Globals& G = *now_; (void)c;     Value k2_45657 = c[0]; 
return get(element(G.KITS_130, k2_45657), NM(91), SITE(52722));
}
// function 170640
Value w5602(const Call& c) { (void)c;     Value x_45740 = c[0]; 
return get(x_45740, NM(400), SITE(52979));
}
// function 170646
Value w5607(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45750 = c.fn->held_()[0];  Value k2_45752 = c[0]; 
return Value(({ Value t84284 = get(element(G.DOOMED_131, k2_45752), NM(6), SITE(53001)); equal(t84284, get(c2_45750, NM(495), SITE(53002))); }));
}
// unswap 170845
Value w5635(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45517 = c.fn->held_()[0]; Box* own9_45492 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45488 = c.fn->held_()[2]; Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45486 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45485 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45478 = c.fn->held_()[6];  Value s2_45830 = c[0]; Value id_45831 = c[1]; 
(void)({ const Value t84538[] = {s2_45830}; call(free4_45517, undefined, t84538, uint32_t(1)); });
Value c2_45832 = ({ const Value t84539[] = {s2_45830, id_45831}; call(own9_45492->v, undefined, t84539, uint32_t(2)); });
(void)({ const Value t84540[] = {({ const Value t84552 = ({ const Value t84548 = ({ const Value t84545 = ({ const Value t84544 = ({ Value t84542; t84542 = ({ const Value t84543 = c2_45832; if (t84543.none()) goto L84541; get(t84543, NM(456), SITE(53218)); }); L84541: t84542; }); !truthy(t84544) ? t84544 : get(c2_45832, NM(717), SITE(53219)); }); !truthy(t84545) ? t84545 : Value(!truthy(get(c2_45832, NM(2146), SITE(53220)))); }); !truthy(t84548) ? t84548 : Value(({ Value t84547 = get(c2_45832, NM(143), SITE(53221)); less(t84547, ({ const Value t84546[] = {s2_45830}; call(stamp3_45491->v, undefined, t84546, uint32_t(1)); }), 2); })); }); !truthy(t84552) ? t84552 : Value(!truthy(({ Value t84550; t84550 = ({ const Value t84551 = get(c2_45832, NM(2133), SITE(53222)); if (t84551.none()) goto L84549; get(t84551, NM(12), SITE(53223)); }); L84549: t84550; }))); }), TX(3085)}; call(need3_45488, undefined, t84540, uint32_t(2)); });
(void)({ const Value t84553[] = {Value(!truthy(get(c2_45832, NM(2174), SITE(53224)))), TX(3098)}; call(need3_45488, undefined, t84553, uint32_t(2)); });
(void)({ const Value t84554[] = {Value(less(lengthOf(f5591(s2_45830), SITE(53225)), Value(2.0), 0)), TX(3188)}; call(need3_45488, undefined, t84554, uint32_t(2)); });
(void)({ const Value t84555[] = {Value(less(get(s2_45830, NM(2173), SITE(53226)), Value(0.0), 1)), TX(3199)}; call(need3_45488, undefined, t84555, uint32_t(2)); });
double p_45833 = (truthy(f5596(c2_45832)) ? 0.0 : G.GASKETS_5658);
(void)({ const Value t84556[] = {s2_45830, Value(p_45833)}; call(cash3_45486->v, undefined, t84556, uint32_t(2)); });
if (truthy(p_45833)) {
(void)({ const Value t84557[] = {s2_45830, Value((-p_45833)), TX(3193)}; call(pay3_45485->v, undefined, t84557, uint32_t(3)); });
}
(void)({ const Value t84560 = ({ const Value t84558 = get(s2_45830, NM(2151), SITE(53227)); ({ const Value t84559[] = {Value(function(w5636, "", 1, {c2_45832}, 2))}; invoke(t84558, NM(70), SITE(53228), t84559, uint32_t(1)); }); }); set(s2_45830, NM(2151), t84560, SITE(53229)); t84560; });
(void)({ const Value t84561 = made(SHAPE(867), {TX(3019), TX(272), Value((truthy(f5596(c2_45832)) ? 1.0 : 3.0)), Value(0.0)}); set(c2_45832, NM(2133), t84561, SITE(53230)); t84561; });
(void)({ const Value t84562 = get(K2_45478, NM(2190), SITE(53231)); ({ const Value t84563[] = {s2_45830, id_45831}; invoke(t84562, NM(2191), SITE(53232), t84563, uint32_t(2)); }); });
return undefined;
}
// function 172428
Value w5739(const Call& c) { (void)c;     Value q2_46185 = c[0]; 
return made(SHAPE(895), {({ const Value t85300 = get(q2_46185, NM(80), SITE(53967)); truthy(t85300) ? t85300 : TX(2); }), get(q2_46185, NM(91), SITE(53968)), ({ const Value t85301 = get(q2_46185, NM(1137), SITE(53969)); truthy(t85301) ? t85301 : TX(2); }), get(q2_46185, NM(1136), SITE(53970)), ({ const Value t85302 = get(q2_46185, NM(502), SITE(53971)); !t85302.none() ? t85302 : null; }), ({ const Value t85303 = get(q2_46185, NM(143), SITE(53972)); truthy(t85303) ? t85303 : TX(2); }), Value(!!truthy(get(q2_46185, NM(1062), SITE(53973))))});
}
// grudgeOffers 173344
Value f5838(Value s2_46515) { Globals& G = *now_; 
Value car3_46516 = element(({ const Value t86409 = ({ const Value t86407 = get(s2_46515, NM(1508), SITE(54917)); ({ const Value t86408[] = {Value(function(w5839, "", 1, {s2_46515}, 2))}; invoke(t86407, NM(70), SITE(54918), t86408, uint32_t(1)); }); }); ({ const Value t86410[] = {Value(function(w5840, "", 2, {}, 2))}; invoke(t86409, NM(78), SITE(54919), t86410, uint32_t(1)); }); }), 0.0);
if (!truthy(car3_46516)) {
return Value(array());
}
Value now4_46517 = ({ const Value t86411[] = {s2_46515}; call(G.stamp2_5823, undefined, t86411, uint32_t(1)); }); Value out10_46518 = Value(array());
for (Walk t86412(({ const Value t86413[] = {s2_46515, ({ const Value t86414 = global(NM(50), SITE(54920)); ({ const Value t86415[] = {G.RIVALS_5773}; invoke(t86414, NM(112), SITE(54921), t86415, uint32_t(1)); }); })}; call(G.shuffle_5717, undefined, t86413, uint32_t(2)); })); t86412.next();) { Value id_46522 = t86412.now();
{
Value r4_46523 = element(G.RIVALS_5773, id_46522); Value m3_46524 = element(get(s2_46515, NM(2166), SITE(54922)), id_46522);
if ((((less(lengthOf(out10_46518, SITE(54923)), Value(2.0), 3) || less(get(m3_46524, NM(143), SITE(54924)), now4_46517, 1)) || less(get(m3_46524, NM(2233), SITE(54925)), Value(50.0), 0)) || less(get(m3_46524, NM(2284), SITE(54926)), now4_46517, 1))) {
continue;
}
double theirs2_46525 = ({ Value t86417 = element(get(({ Value t86416 = G.T5_5725; element(t86416, get(r4_46523, NM(495), SITE(54927))); }), NM(2021), SITE(54928)), 0.0); (num(t86417) * num(get(r4_46523, NM(442), SITE(54929)))); }); double mine7_46526 = f5772(car3_46516, Value(0.0), undefined); double gap3_46527 = (theirs2_46525 - mine7_46526);
if (((std::fabs(gap3_46527) > 1.6) && ({ Value t86418 = get(r4_46523, NM(495), SITE(54930)); !equal(t86418, get(car3_46516, NM(495), SITE(54931))); }))) {
continue;
}
if (!truthy(({ const Value t86419[] = {s2_46515, Value(({ double t86422 = ({ double t86420 = (0.06 + (0.12 * Jmin(4.0, num(get(m3_46524, NM(2282), SITE(54932)))))); (t86420 + (num(get(s2_46515, NM(91), SITE(54933))) / 500.0)); }); (t86422 + (((num(now4_46517) - num(({ const Value t86421 = get(get(s2_46515, NM(2143), SITE(54934)), NM(446), SITE(54935)); truthy(t86421) ? t86421 : Value((-9.0)); }))) < 3.0) ? 0.1 : 0.0)); }))}; call(G.hit_5716, undefined, t86419, uint32_t(2)); }))) {
continue;
}
(void)({ const Value t86423 = out10_46518; ({ const Value t86424[] = {f5837(s2_46515, id_46522, car3_46516)}; invoke(t86423, NM(2), SITE(54936), t86424, uint32_t(1)); }); });
}
}
return out10_46518;
}
// wearRun 174884
Value f5912(Value s2_46785, Value e_46786, Value car3_46787, Value res_46788, Value start3_46789, Value notes_46790) { Globals& G = *now_; 
Value c2_46791 = ({ const Value t87482 = ({ Value t87481 = G.CARS6_5720; element(t87481, get(car3_46787, NM(495), SITE(56040))); }); truthy(t87482) ? t87482 : made(SHAPE(967), {Value(3.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); }); double k_46792 = ({ double t87491 = ({ double t87490 = ({ double t87488 = Jpow(({ Value t87486 = ({ Value t87484 = get(({ Value t87483 = G.T5_5725; element(t87483, get(car3_46787, NM(495), SITE(56041))); }), NM(2021), SITE(56042)); element(t87484, get(e_46786, NM(1450), SITE(56043))); }); (num(t87486) / num(element(get(({ Value t87485 = G.T5_5725; element(t87485, get(car3_46787, NM(495), SITE(56044))); }), NM(2021), SITE(56045)), 2.0))); }), 0.7); (t87488 * num(({ Value t87487 = G.LEVELWEAR_5760; element(t87487, get(s2_46785, NM(702), SITE(56046))); }))); }); (t87490 * num(({ const Value t87489[] = {car3_46787}; call(G.spare3_5845, undefined, t87489, uint32_t(1)); }))); }); (t87491 * (truthy(get(e_46786, NM(2059), SITE(56047))) ? 0.8 : 1.0)); }); Value ty_46793 = ({ Value t87492 = G.TYRES2_5739; element(t87492, get(get(car3_46787, NM(1844), SITE(56048)), NM(83), SITE(56049))); }); Value out10_46795 = made(SHAPE(968), {Value(false), TX(2)}); double newEng_46796 = (less(get(car3_46787, NM(1620), SITE(56050)), Value(800.0), 0) ? 3.2 : 1.0);
double dE_46797 = f5913(TX(1563), get(res_46788, NM(2000), SITE(56051)), start3_46789); double dB_46798 = f5913(TX(3005), get(res_46788, NM(2007), SITE(56052)), start3_46789); double dT_46799 = f5913(TX(3302), get(res_46788, NM(1844), SITE(56053)), start3_46789);
(void)({ const double t87502 = Jmax(0.0, ({ double t87501 = (num(get(car3_46787, NM(2000), SITE(56054))) - dE_46797); (t87501 - ({ double t87500 = (({ double t87498 = ({ double t87496 = ({ double t87494 = (num(get(c2_46791, NM(504), SITE(56055))) * k_46792); (t87494 * num(({ const Value t87493[] = {car3_46787, TX(3027)}; call(G.wearOf_5792, undefined, t87493, uint32_t(2)); }))); }); (t87496 * num(({ const Value t87495[] = {car3_46787}; call(G.mixWear_5805, undefined, t87495, uint32_t(1)); }))); }); (t87498 * num(({ const Value t87497 = get(car3_46787, NM(2138), SITE(56056)); truthy(t87497) ? t87497 : Value(1.0); }))); }) * newEng_46796); (t87500 * (truthy(({ const Value t87499 = get(e_46786, NM(1437), SITE(56057)); !truthy(t87499) ? t87499 : Value(!truthy(get(e_46786, NM(2342), SITE(56058)))); })) ? 1.5 : 1.0)); })); })); set(car3_46787, NM(2000), Value(t87502), SITE(56059)); t87502; });
(void)({ const double t87506 = Jmax(0.0, ({ double t87505 = (num(get(car3_46787, NM(2007), SITE(56060))) - dB_46798); (t87505 - ({ double t87504 = ((0.38 * k_46792) * num(get(ty_46793, NM(2366), SITE(56061)))); (t87504 * num(({ const Value t87503[] = {car3_46787, TX(178)}; call(G.wearOf_5792, undefined, t87503, uint32_t(2)); }))); })); })); set(car3_46787, NM(2007), Value(t87506), SITE(56062)); t87506; });
(void)({ const double t87508 = Jmax(0.0, ({ Value t87507 = get(car3_46787, NM(2137), SITE(56063)); (num(t87507) - ((0.85 * k_46792) * num(get(ty_46793, NM(2366), SITE(56064))))); })); set(car3_46787, NM(2137), Value(t87508), SITE(56065)); t87508; });
if (truthy(get(c2_46791, NM(2136), SITE(56066)))) {
(void)({ const double t87509 = Jmax(0.0, (num(get(car3_46787, NM(2139), SITE(56067))) - (0.35 * k_46792))); set(car3_46787, NM(2139), Value(t87509), SITE(56068)); t87509; });
}
if (truthy(get(res_46788, NM(2139), SITE(56069)))) {
(void)({ const double t87510 = 0.0; set(car3_46787, NM(2139), Value(t87510), SITE(56070)); t87510; });
}
(void)({ Value t87513 = get(car3_46787, NM(1844), SITE(56075)); ({ const double t87512 = (truthy(get(res_46788, NM(2245), SITE(56074))) ? 0.0 : Jmax(0.0, ({ Value t87511 = get(get(car3_46787, NM(1844), SITE(56071)), NM(12), SITE(56072)); (num(t87511) - Jmax((dT_46799 * 0.5), (100.0 / num(get(ty_46793, NM(1083), SITE(56073)))))); }))); set(t87513, NM(12), Value(t87512), SITE(56076)); t87512; }); });
if (less(get(res_46788, NM(2289), SITE(56077)), Value(0.0), 1)) {
{
(void)({ const double t87517 = Jmax(0.0, num(({ const Value t87514[] = {Value(({ Value t87516 = ({ const Value t87515 = get(car3_46787, NM(908), SITE(56078)); truthy(t87515) ? t87515 : Value(0.0); }); (num(t87516) - (num(get(res_46788, NM(2289), SITE(56079))) / 0.3)); }))}; call(G.r2_5706, undefined, t87514, uint32_t(1)); }))); set(car3_46787, NM(908), Value(t87517), SITE(56080)); t87517; });
(void)({ const bool t87518 = true; set(e_46786, NM(2367), Value(t87518), SITE(56081)); t87518; });
}
}
if (less(get(car3_46787, NM(1620), SITE(56082)), Value(800.0), 0)) {
(void)({ const bool t87519 = true; set(car3_46787, NM(2368), Value(t87519), SITE(56083)); t87519; });
}
if (((dE_46797 > 4.0) && !truthy(get(car3_46787, NM(2146), SITE(56084))))) {
{
(void)({ const Value t87520 = notes_46790; ({ const Value t87521[] = {TX(3661)}; invoke(t87520, NM(2), SITE(56085), t87521, uint32_t(1)); }); });
}
}
if (((dB_46798 > 4.0) && !truthy(get(car3_46787, NM(2146), SITE(56086))))) {
(void)({ const Value t87522 = notes_46790; ({ const Value t87523[] = {TX(3662)}; invoke(t87522, NM(2), SITE(56087), t87523, uint32_t(1)); }); });
}
if (truthy(({ const bool t87525 = (less(get(car3_46787, NM(2000), SITE(56088)), Value(0.0), 1) && less(get(car3_46787, NM(2000), SITE(56089)), Value(22.0), 0)); !t87525 ? Value(t87525) : ({ const Value t87524[] = {s2_46785, Value(((22.0 - num(get(car3_46787, NM(2000), SITE(56090)))) / 130.0))}; call(G.hit_5716, undefined, t87524, uint32_t(2)); }); }))) {
(void)({ const double t87526 = 0.0; set(car3_46787, NM(2000), Value(t87526), SITE(56091)); t87526; });
}
if (truthy(get(car3_46787, NM(2146), SITE(56092)))) {
{
Value t_46802 = ({ const Value t87527 = G.W8_5975; ({ const Value t87528[] = {s2_46785, car3_46787, TX(52)}; invoke(t87527, NM(2124), SITE(56093), t87528, uint32_t(3)); }); });
(void)({ const Value t87532 = glue({TX(3640), ({ const Value t87531 = get(({ Value t87529 = G.DOOMED_131; element(t87529, get(car3_46787, NM(2146), SITE(56094))); }), NM(1945), SITE(56095)); truthy(t87531) ? t87531 : get(({ Value t87530 = G.DOOMED_131; element(t87530, get(car3_46787, NM(2146), SITE(56096))); }), NM(225), SITE(56097)); }), TX(3663)}); set(out10_46795, NM(2360), t87532, SITE(56098)); t87532; });
(void)({ const bool t87533 = true; set(out10_46795, NM(1115), Value(t87533), SITE(56099)); t87533; });
(void)({ const Value t87534 = notes_46790; ({ const Value t87535[] = {t_46802}; invoke(t87534, NM(2), SITE(56100), t87535, uint32_t(1)); }); });
return out10_46795;
}
}
{
Value t_46803 = ({ const Value t87536 = G.W8_5975; ({ const Value t87537[] = {s2_46785, car3_46787}; invoke(t87536, NM(446), SITE(56101), t87537, uint32_t(2)); }); });
if (truthy(t_46803)) {
(void)({ const Value t87538 = notes_46790; ({ const Value t87539[] = {t_46803}; invoke(t87538, NM(2), SITE(56102), t87539, uint32_t(1)); }); });
}
}
for (Walk t87540(listed({listed({TX(1563), TX(1563), listed({TX(3664), TX(3665), TX(3666)})}), listed({TX(3005), TX(3005), listed({TX(3667), TX(3668)})}), listed({TX(3006), TX(3006), listed({TX(3669), TX(3670)})})})); t87540.next();) { const Value t87541 = listOf(t87540.now()); Value f3_46804 = element(t87541, 0.0); Value name_46805 = element(t87541, 1.0); Value what_46806 = element(t87541, 2.0);
if ((less(element(car3_46787, f3_46804), Value(0.0), 2) && !truthy(get(out10_46795, NM(2360), SITE(56103))))) {
{
(void)({ const Value t87542 = glue({TX(3640), name_46805, TX(3663)}); set(out10_46795, NM(2360), t87542, SITE(56104)); t87542; });
(void)({ const bool t87543 = true; set(out10_46795, NM(1115), Value(t87543), SITE(56105)); t87543; });
(void)({ const Value t87544 = notes_46790; ({ const Value t87545[] = {({ const Value t87546[] = {s2_46785, add(TX(3671), f3_46804), what_46806}; call(G.say3_5718, undefined, t87546, uint32_t(3)); })}; invoke(t87544, NM(2), SITE(56106), t87545, uint32_t(1)); }); });
}
}
}
if (((less(get(car3_46787, NM(2000), SITE(56107)), Value(0.0), 1) && less(get(car3_46787, NM(2000), SITE(56108)), Value(15.0), 0)) && !truthy(get(car3_46787, NM(1521), SITE(56109))))) {
{
(void)({ const bool t87547 = true; set(car3_46787, NM(1521), Value(t87547), SITE(56110)); t87547; });
(void)({ const Value t87548 = notes_46790; ({ const Value t87549[] = {TX(3672)}; invoke(t87548, NM(2), SITE(56111), t87549, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87551 = ({ const bool t87550 = less(get(car3_46787, NM(2139), SITE(56112)), Value(0.0), 2); !t87550 ? Value(t87550) : get(c2_46791, NM(2136), SITE(56113)); }); !truthy(t87551) ? t87551 : Value(!truthy(get(car3_46787, NM(2369), SITE(56114)))); }))) {
{
(void)({ const bool t87552 = true; set(car3_46787, NM(2369), Value(t87552), SITE(56115)); t87552; });
(void)({ const Value t87553 = notes_46790; ({ const Value t87554[] = {TX(3673)}; invoke(t87553, NM(2), SITE(56116), t87554, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87555 = get(c2_46791, NM(2136), SITE(56117)); !truthy(t87555) ? t87555 : Value(less(get(car3_46787, NM(2139), SITE(56118)), Value(0.0), 1)); }))) {
(void)({ const bool t87556 = false; set(car3_46787, NM(2369), Value(t87556), SITE(56119)); t87556; });
}
if (less(get(car3_46787, NM(2000), SITE(56120)), Value(30.0), 1)) {
(void)({ const bool t87557 = false; set(car3_46787, NM(1521), Value(t87557), SITE(56121)); t87557; });
}
if (less(get(res_46788, NM(2195), SITE(56122)), Value(0.0), 1)) {
{
(void)({ const bool t87558 = true; set(out10_46795, NM(1115), Value(t87558), SITE(56123)); t87558; });
Value l_46807 = Value(array());
(void)f5915(s2_46785, e_46786, car3_46787, num(get(res_46788, NM(2195), SITE(56124))), l_46807, out10_46795);
if (truthy(get(out10_46795, NM(2359), SITE(56125)))) {
(void)({ const double t87559 = 0.0; set(notes_46790, NM(82), Value(t87559), SITE(56126)); t87559; });
}
(void)({ const Value t87560 = l_46807; ({ const Value t87561[] = {glue({TX(3674), Value(Jround(num(get(res_46788, NM(2195), SITE(56127))))), TX(3675)})}; invoke(t87560, NM(1181), SITE(56128), t87561, uint32_t(1)); }); });
(void)({ const Value t87564 = made(SHAPE(969), {Value(Jround(num(get(res_46788, NM(2195), SITE(56129))))), Value(!!truthy(get(out10_46795, NM(2360), SITE(56130)))), ({ const Value t87562 = l_46807; ({ const Value t87563[] = {TX(67)}; invoke(t87562, NM(17), SITE(56131), t87563, uint32_t(1)); }); })}); set(e_46786, NM(2195), t87564, SITE(56132)); t87564; });
(void)({ const Value t87565 = notes_46790; ({ Arr* t87566 = array(1); spread(t87566, l_46807); const Value t87566r = invoke(t87565, NM(1181), SITE(56133), t87566->a, uint32_t(t87566->n)); keep(t87566); t87566r; }); });
}
}
return out10_46795;
}
// function 175187
Value w5932(const Call& c) { (void)c;   const Value e_46856 = c.fn->held_()[0];  Value l_46886 = c[0]; 
return (truthy(get(e_46856, NM(211), SITE(56573))) ? ({ Obj* t87993 = object(2); copyInto(t87993, l_46886); t87993->put(NM(2291), null); Value{t87993}; }) : l_46886);
}
// function 175485
Value w5992(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46981 = c.fn->held_()[0];  Value c2_47037 = c[0]; 
return ({ const Value t88621[] = {s2_46981, ({ Obj* t88622 = object(1); copyInto(t88622, c2_47037); Value{t88622}; })}; call(G.guard_5968, undefined, t88621, uint32_t(2)); });
}
// function 175531
Value w6001(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47056 = c.fn->held_()[0];  Value c2_47061 = c[0]; 
return (truthy(get(c2_47061, NM(1131), SITE(57250))) ? ({ const Value t88700[] = {s2_47056, c2_47061}; call(G.guard_5968, undefined, t88700, uint32_t(2)); }) : c2_47061);
}
// function 176687
Value w6079(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47346 = c[0]; 
return ({ const Value t89366[] = {p2_47346, Value(0.14), TX(1864)}; call(G.spanner_2439, undefined, t89366, uint32_t(3)); });
}
// boots 177509
Value f6117(Value c2_47521, Value what_47522) { Globals& G = *now_; 
const Value t89717 = c2_47521; needObject(t89717); Value G22_47523 = get(t89717, NM(703), SITE(57910)); Value X_47524 = ({ const Value t89718[] = {get(G22_47523, NM(476), SITE(57911)), Value((num(get(G22_47523, NM(186), SITE(57912))) - 1.1)), add(get(G22_47523, NM(186), SITE(57913)), Value(1.1))}; call(G.clamp45_6040, undefined, t89718, uint32_t(3)); }); bool clu_47525 = equal(what_47522, TX(3006)); Value mx_47526 = add(X_47524, Value(0.98));
return made(SHAPE(1007), {what_47522, listed({add(X_47524, Value(0.3)), Value(0.8), Value(1.9)}), Value(4.9), listed({Value(1.2), Value(3.9)}), listed({Value(1.15), Value(3.75)}), listed({listed({Value(1.9), ({ const Value t89719 = get(c2_47521, NM(1473), SITE(57914)); truthy(t89719) ? t89719 : get(c2_47521, NM(425), SITE(57915)); }), what_47522})}), ({ Arr* t89720 = array(2); spread(t89720, ({ const Value t89721[] = {({ const Value t89722[] = {Value(0.05), Value(1.1)}; call(G.backs2_6031, undefined, t89722, uint32_t(2)); }), TX(4241), Value((-2.0))}; call(G.cue_6035, undefined, t89721, uint32_t(3)); })); spread(t89720, ({ const Value t89723[] = {({ const Value t89724[] = {Value(3.8), Value(4.9)}; call(G.backs2_6031, undefined, t89724, uint32_t(2)); }), TX(4241), Value((-2.0))}; call(G.cue_6035, undefined, t89723, uint32_t(3)); })); Value{t89720}; }), Value(function(w6118, "at", 1, {X_47524, c2_47521, mx_47526, G22_47523, Value(clu_47525)}, 0))});
}
// oil2 177529
Value f6123(Value c2_47534, Value ACTS3_47535) { Globals& G = *now_; 
Value a2_47536 = ({ const Value t89742 = ACTS3_47535; ({ const Value t89743[] = {({ Obj* t89744 = object(2); copyInto(t89744, c2_47534); t89744->put(NM(425), TX(3154)); Value{t89744}; })}; invoke(t89742, NM(2417), SITE(57922), t89743, uint32_t(1)); }); }); const Value t89745 = c2_47534; needObject(t89745); Value G22_47537 = get(t89745, NM(703), SITE(57923)); Value up6_47538 = ({ const Value t89746[] = {G22_47537}; call(G.heightFor_6047, undefined, t89746, uint32_t(1)); }); double cut3_47539 = 2.5; Value ex_47540 = ({ const Value t89747[] = {get(G22_47537, NM(2134), SITE(57924)), Value((num(get(G22_47537, NM(186), SITE(57925))) - 1.3)), add(get(G22_47537, NM(186), SITE(57926)), Value(1.3))}; call(G.clamp45_6040, undefined, t89747, uint32_t(3)); }); double d_47541 = (less(ex_47540, get(G22_47537, NM(186), SITE(57927)), 1) ? (-1.0) : 1.0); Value x_47542 = add(ex_47540, Value((d_47541 * 1.06))); Value y02_47543 = add(up6_47538, Value(Jmax(0.1, (num(get(G22_47537, NM(796), SITE(57928))) - 0.04))));
return ({ Obj* t89748 = object(4); copyInto(t89748, a2_47536); t89748->put(NM(603), Value(function(w6124, "view", 1, {Value(cut3_47539), ex_47540, Value(d_47541), a2_47536}, 2))); t89748->put(NM(210), ({ const Value t89749 = get(a2_47536, NM(210), SITE(57929)); ({ const Value t89750[] = {Value(function(w6125, "", 1, {c2_47534}, 2))}; invoke(t89749, NM(16), SITE(57930), t89750, uint32_t(1)); }); })); t89748->put(NM(81), Value(function(w6126, "at", 1, {Value(cut3_47539), a2_47536, c2_47534, x_47542, Value(d_47541), ex_47540, y02_47543, up6_47538}, 0))); Value{t89748}; });
}
// function 177944
Value w6167(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47631 = c.fn->held_()[0];  Value p2_47707 = c[0]; 
(void)({ const Value t90105 = p2_47707; ({ const Value t90106[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(4297)}; invoke(t90105, NM(61), SITE(58114), t90106, uint32_t(5)); }); });
(void)({ const Value t90107 = p2_47707; ({ const Value t90108[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(4324)}; invoke(t90107, NM(61), SITE(58115), t90108, uint32_t(5)); }); });
(void)({ const Value t90109 = p2_47707; ({ const Value t90110[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(4325), Value(0.0)}; invoke(t90109, NM(549), SITE(58116), t90110, uint32_t(6)); }); });
Value C7_47708 = TX(4326); Value q3_47709 = ({ const Value t90113 = ({ Value t90112 = G.SAID_6086; element(t90112, ({ const Value t90111 = get(s2_47631, NM(2424), SITE(58117)); !t90111.none() ? t90111 : Value(0.0); })); }); ({ const Value t90114[] = {TX(254)}; invoke(t90113, NM(20), SITE(58118), t90114, uint32_t(1)); }); });
(void)({ const Value t90115 = p2_47707; ({ const Value t90116[] = {element(q3_47709, 0.0), Value(0.43), Value(0.45), Value(0.095), C7_47708}; invoke(t90115, NM(174), SITE(58119), t90116, uint32_t(5)); }); });
(void)({ const Value t90117 = p2_47707; ({ const Value t90118[] = {element(q3_47709, 1.0), Value(0.43), Value(0.33), Value(0.095), C7_47708}; invoke(t90117, NM(174), SITE(58120), t90118, uint32_t(5)); }); });
(void)({ const Value t90119 = p2_47707; ({ const Value t90120[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(4327), Value(0.008)}; invoke(t90119, NM(117), SITE(58121), t90120, uint32_t(3)); }); });
(void)({ const Value t90121 = p2_47707; ({ const Value t90122[] = {TX(4328), Value(0.2), Value(0.17), Value(0.06), TX(4329)}; invoke(t90121, NM(174), SITE(58122), t90122, uint32_t(5)); }); });
(void)({ const Value t90123 = p2_47707; ({ const Value t90124[] = {TX(4330), Value(0.2), Value(0.1), Value(0.06), TX(4329)}; invoke(t90123, NM(174), SITE(58123), t90124, uint32_t(5)); }); });
(void)({ const Value t90125 = p2_47707; ({ const Value t90126[] = {TX(4331), Value(0.2), Value(0.03), Value(0.06), TX(4329)}; invoke(t90125, NM(174), SITE(58124), t90126, uint32_t(5)); }); });
{ double n3_47710 = 0.0;
for (; ({ double t90129 = n3_47710; less(Value(t90129), ({ const Value t90128 = get(s2_47631, NM(2425), SITE(58125)); truthy(t90128) ? t90128 : Value(1.0); }), 0); }); (n3_47710 = (n3_47710 + 1.0))) {
{
double a2_47711 = ({ double t90130 = (0.46 + (n3_47710 * 0.035)); (t90130 + (double(i32((n3_47710 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_47710, 5.0) == 4.0)) {
(void)({ const Value t90131 = p2_47707; ({ const Value t90132[] = {listed({listed({Value((a2_47711 - 0.13)), Value(0.07)}), listed({Value((a2_47711 - 0.02)), Value(0.15)})}), C7_47708, Value(0.008)}; invoke(t90131, NM(117), SITE(58126), t90132, uint32_t(3)); }); });
} else {
(void)({ const Value t90133 = p2_47707; ({ const Value t90134[] = {listed({listed({Value(a2_47711), Value(0.06)}), listed({Value((a2_47711 + 0.004)), Value(0.16)})}), C7_47708, Value(0.008)}; invoke(t90133, NM(117), SITE(58127), t90134, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t90135 = p2_47707; ({ const Value t90136[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(4332)}; invoke(t90135, NM(61), SITE(58128), t90136, uint32_t(5)); }); });
(void)({ const Value t90137 = p2_47707; ({ const Value t90138[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(4333)}; invoke(t90137, NM(61), SITE(58129), t90138, uint32_t(5)); }); });
return undefined;
}
// function 178967
Value w6259(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0];  Value p3_48025 = c[0]; 
(void)({ const Value t91074 = p3_48025; ({ const Value t91075[] = {Value(0.0), Value(0.0), Value(0.31), TX(1913)}; invoke(t91074, NM(171), SITE(58597), t91075, uint32_t(4)); }); });
(void)({ const Value t91076 = p3_48025; ({ const Value t91077[] = {Value(0.0), Value(0.0), Value(0.16), ({ const Value t91078[] = {TX(1900)}; call(dim15_47918, undefined, t91078, uint32_t(1)); })}; invoke(t91076, NM(171), SITE(58598), t91077, uint32_t(4)); }); });
return undefined;
}
// function 180779
Value w6373(const Call& c) { (void)c;     Value p2_48336 = c[0]; 
return f2037(p2_48336, undefined);
}
// at 180791
Value w6379(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48342 = c.fn->held_()[0]; const Value y_48343 = c.fn->held_()[1]; const Value X_48341 = c.fn->held_()[2];  Value t_48345 = c[0]; 
Value u_48346 = ({ const Value t92155[] = {t_48345, Value(3.0), Value(4.2)}; call(G.S37_6195, undefined, t92155, uint32_t(3)); }); Value M7_48347 = listed({({ const Value t92156 = r4_48342; ({ const Value t92157[] = {t_48345}; invoke(t92156, NM(81), SITE(59156), t92157, uint32_t(1)); }); }), ({ const Value t92158 = y_48343; ({ const Value t92159[] = {t_48345}; invoke(t92158, NM(81), SITE(59157), t92159, uint32_t(1)); }); })});
if (truthy(({ const Value t92160[] = {t_48345, Value(3.0), Value(4.2)}; call(G.on7_6196, undefined, t92160, uint32_t(3)); }))) {
(void)({ Value t92163 = element(M7_48347, 0.0); Value t92164 = ({ const Value t92161[] = {add(X_48341, Value(0.55)), add(X_48341, Value(0.82)), u_48346}; call(G.mix24_6190, undefined, t92161, uint32_t(3)); }); Value t92165 = ({ const Value t92162[] = {Value(0.95), Value(0.92), u_48346}; call(G.mix24_6190, undefined, t92162, uint32_t(3)); }); f6109(t92163, t92164, t92165, made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t92166[] = {t_48345, Value(4.2), Value(12.2)}; call(G.on7_6196, undefined, t92166, uint32_t(3)); }))) {
(void)({ Value t92167 = element(M7_48347, 0.0); Value t92168 = add(X_48341, Value(0.84)); f6109(t92167, t92168, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (less(t_48345, Value(12.3), 1)) {
(void)({ const Value t92169 = TX(1442); set(element(M7_48347, 1.0), NM(361), t92169, SITE(59158)); t92169; });
}
return made(SHAPE(1042), {Value(1.0), M7_48347, listed({Value(function(w6380, "", 1, {X_48341}, 2))}), listed({Value(function(w6382, "", 1, {t_48345, X_48341, u_48346}, 2))})});
}
// hot3 181018
double f6424(Value t_48501, double dies_48496) { Globals& G = *now_; 
return ({ double t92396 = (0.9 * num(({ const Value t92394[] = {t_48501, Value(2.6), Value(dies_48496)}; call(G.S37_6195, undefined, t92394, uint32_t(3)); }))); (t92396 * (1.0 - (0.75 * num(({ const Value t92395[] = {t_48501, Value(dies_48496), Value((dies_48496 + 5.0))}; call(G.S37_6195, undefined, t92395, uint32_t(3)); }))))); });
}
// at 181308
Value w6523(const Call& c) { Globals& G = *now_; (void)c;   const double b_48777 = num(c.fn->held_()[0]); const double a2_48776 = num(c.fn->held_()[1]); const Value from4_48787 = c.fn->held_()[2]; const double go4_48782 = num(c.fn->held_()[3]); const double top3_48783 = num(c.fn->held_()[4]); const Value G22_48775 = c.fn->held_()[5]; const Value x02_48780 = c.fn->held_()[6]; const Value x12_48781 = c.fn->held_()[7]; const Value tall2_48786 = c.fn->held_()[8]; const double m3_48785 = num(c.fn->held_()[9]); const double c2_48778 = num(c.fn->held_()[10]); const double d_48779 = num(c.fn->held_()[11]); const double back6_48788 = num(c.fn->held_()[12]); const double low9_48784 = num(c.fn->held_()[13]);  Value t_48789 = c[0]; 
if (less(t_48789, Value(b_48777), 0)) {
{
Value u2_48792 = ({ const Value t92948[] = {Value(((num(t_48789) - a2_48776) / (b_48777 - a2_48776)))}; call(G.clamp50_6238, undefined, t92948, uint32_t(1)); }); Value x2_48793 = add(from4_48787, Value((go4_48782 * num(u2_48792))));
return made(SHAPE(1096), {x2_48793, Value(top3_48783), Value(1.0), (less(t_48789, Value(a2_48776), 0) ? (less(get(G22_48775, NM(227), SITE(59728)), Value(2.1), 1) ? listed({listed({Value((num(x02_48780) - 0.3)), add(x12_48781, Value(0.3)), tall2_48786, add(get(G22_48775, NM(227), SITE(59727)), Value(0.3))})}) : Value(array())) : ({ Arr* t92949 = array(2); spread(t92949, (less(get(G22_48775, NM(227), SITE(59730)), Value(2.1), 1) ? listed({listed({Value((num(x02_48780) - 0.3)), add(x12_48781, Value(0.3)), tall2_48786, add(get(G22_48775, NM(227), SITE(59729)), Value(0.3))})}) : Value(array()))); t92949->push(listed({Value((num(x02_48780) - 0.3)), x2_48793, Value((m3_48785 - 0.08)), tall2_48786})); Value{t92949}; }))});
}
}
Value u_48790 = ({ const Value t92950[] = {Value(((num(t_48789) - c2_48778) / (d_48779 - c2_48778)))}; call(G.clamp50_6238, undefined, t92950, uint32_t(1)); }); double x_48791 = (back6_48788 + (go4_48782 * num(u_48790)));
return made(SHAPE(1096), {Value(x_48791), Value(low9_48784), Value(0.0), (less(t_48789, Value(d_48779), 0) ? listed({listed({Value((num(x02_48780) - 0.3)), add(x12_48781, Value(0.3)), Value((m3_48785 - 0.08)), add(get(G22_48775, NM(227), SITE(59731)), Value(0.3))}), listed({Value((num(x02_48780) - 0.3)), Value(x_48791), Value((-0.2)), Value((m3_48785 + 0.06))})}) : null)});
}
// at 181724
Value w6609(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_49151 = c.fn->held_()[0]; const double sx_49152 = num(c.fn->held_()[1]); const Value y_49153 = c.fn->held_()[2]; const Value c2_49149 = c.fn->held_()[3];  Value t_49154 = c[0]; 
Value u_49155 = ({ const Value t93567[] = {t_49154, Value(0.7), Value(1.4)}; call(G.S39_6253, undefined, t93567, uint32_t(3)); }); Value hx7_49156 = ({ const Value t93568[] = {add(x02_49151, Value(0.42)), Value((sx_49152 + 0.04)), u_49155}; call(G.mix26_6249, undefined, t93568, uint32_t(3)); }); Value hy2_49157 = ({ const Value t93569[] = {Value(1.12), add(y_49153, Value(0.09)), u_49155}; call(G.mix26_6249, undefined, t93569, uint32_t(3)); }); Value m3_49158 = ({ Value t93570 = get(c2_49149, NM(425), SITE(60087)); Value t93571 = listed({listed({Value(0.0), x02_49151, TX(4391)}), listed({Value(1.55), x02_49151, TX(117), made(SHAPE(181), {TX(4241)})}), listed({Value(3.2), x02_49151, TX(4391)})}); f6108(t_49154, t93570, t93571, made(SHAPE(272), {Value(1.0)})); });
(void)({ const Value t93572 = made(SHAPE(1135), {Value((less(t_49154, Value(1.55), 0) ? (0.5 * num(u_49155)) : (less(t_49154, Value(3.2), 0) ? 0.62 : 0.1)))}); set(m3_49158, NM(876), t93572, SITE(60088)); t93572; });
if (less(t_49154, Value(1.55), 0)) {
(void)f6109(m3_49158, hx7_49156, hy2_49157, made(SHAPE(1011), {Value(1.0)}));
} else {
if (less(t_49154, Value(3.2), 0)) {
(void)f6109(m3_49158, Value(sx_49152), ({ Value t93574 = add(y_49153, Value(0.14)); add(t93574, Value((0.03 * num(({ const Value t93573[] = {t_49154, Value(1.62)}; call(G.swing2_6030, undefined, t93573, uint32_t(2)); }))))); }), undefined);
} else {
(void)f6109(m3_49158, add(x02_49151, Value(0.4)), Value(1.05), undefined);
}
}
return made(SHAPE(1125), {made(SHAPE(1136), {Value(({ Value t93577 = ({ const Value t93575[] = {t_49154, Value(0.06), Value(0.42)}; call(G.S39_6253, undefined, t93575, uint32_t(3)); }); (num(t93577) * (1.0 - num(({ const Value t93576[] = {t_49154, Value(3.45), Value(3.85)}; call(G.S39_6253, undefined, t93576, uint32_t(3)); })))); }))}), listed({m3_49158}), (less(t_49154, Value(3.6), 0) ? listed({Value(function(w6610, "", 1, {hx7_49156, hy2_49157, t_49154}, 2))}) : Value(array()))});
}
// function 181891
Value w6645(const Call& c) { (void)c;     Value q2_49295 = c[0]; 
return (truthy(element(q2_49295, 4.0)) ? ({ Arr* t93815 = array(2); spread(t93815, ({ const Value t93816 = q2_49295; ({ const Value t93817[] = {Value(0.0), Value(4.0)}; invoke(t93816, NM(74), SITE(60236), t93817, uint32_t(2)); }); })); t93815->push(Value(4.0)); Value{t93815}; }) : q2_49295);
}
// view 184477
Value w6717(const Call& c) { (void)c;   const double cut3_49622 = num(c.fn->held_()[0]); const Value e_49619 = c.fn->held_()[1]; const Value G22_49618 = c.fn->held_()[2]; const Value a2_49620 = c.fn->held_()[3];  Value t_49624 = c[0]; 
return (less(t_49624, Value(cut3_49622), 0) ? listed({add(get(e_49619, NM(7), SITE(60722)), Value(0.25)), Value(0.42), Value(3.4)}) : listed({Value((num(add(add(get(G22_49618, NM(394), SITE(60723)), a2_49620), Value(1.6))) / 2.0)), Value(1.15), Value(1.2)}));
}
// function 184498
Value w6724(const Call& c) { (void)c;   const Value a2_49637 = c.fn->held_()[0]; const Value t_49645 = c.fn->held_()[1];  const Value t94460 = listOf(c[0]); Value w_49648 = element(t94460, 0.0); Value q2_49649 = element(t94460, 1.0); Value n3_49650 = c[1]; 
return ({ Obj* t94461 = object(6); t94461->put(NM(425), w_49648); t94461->put(NM(7), add(a2_49637, q2_49649)); t94461->put(NM(370), Value((-1.0))); t94461->put(NM(361), (less(t_49645, Value(1.6), 0) ? TX(1396) : element(listed({TX(1428), TX(1261), TX(1413)}), n3_49650))); t94461->put(NM(174), add(t_49645, Value((num(n3_49650) * 0.3)))); copyInto(t94461, (equal(n3_49650, Value(1.0)) ? made(SHAPE(560), {Value(1.0)}) : Value(0.0))); Value{t94461}; });
}
// ourCar 191600
Value f6794(Value sim_49963, Value info_49964, Value body3_49965) { Globals& G = *now_; 
Value b_49966 = ({ const Value t95125[] = {get(sim_49963, NM(495), SITE(61235))}; call(G.bodyOf_127, undefined, t95125, uint32_t(1)); }); double up6_49968 = (truthy(({ const Value t95129 = ({ const Value t95128 = ({ const bool t95127 = !equal(b_49966, get(sim_49963, NM(495), SITE(61236))); !t95127 ? Value(t95127) : body3_49965; }); !truthy(t95128) ? t95128 : f6795(body3_49965); }); !truthy(t95129) ? t95129 : f6795(info_49964); })) ? ({ Value t95126 = f6795(info_49964); (num(t95126) / num(f6795(body3_49965))); }) : 1.0);
return made(SHAPE(1205), {b_49966, ({ const Value t95136 = ({ Value t95131; t95131 = ({ const Value t95132 = get(info_49964, NM(1266), SITE(61237)); if (t95132.none()) goto L95130; get(t95132, NM(2518), SITE(61238)); }); L95130: t95131; }); truthy(t95136) ? t95136 : ({ Value t95134; t95134 = ({ const Value t95135 = f5444(b_49966); if (t95135.none()) goto L95133; get(t95135, NM(2010), SITE(61239)); }); L95133: t95134; }); }), Value((Jround(((({ Value t95141 = get(sim_49963, NM(449), SITE(61240)); (num(t95141) * num(({ const Value t95140 = ({ Value t95138; t95138 = ({ const Value t95139 = get(sim_49963, NM(76), SITE(61241)); if (t95139.none()) goto L95137; get(t95139, NM(2054), SITE(61242)); }); L95137: t95138; }); truthy(t95140) ? t95140 : Value(1.0); }))); }) * up6_49968) * 1000.0)) / 1000.0)), get(sim_49963, NM(91), SITE(61243))});
}
// function 191617
Value w6804(const Call& c) { (void)c;   const Value out10_49981 = c.fn->held_()[0];  Value o_49994 = c[0]; 
return Value((!f6801(o_49994) && !truthy(({ const Value t95187 = out10_49981; ({ const Value t95188[] = {Value(function(w6805, "", 1, {o_49994}, 2))}; invoke(t95187, NM(73), SITE(61278), t95188, uint32_t(1)); }); }))));
}
// function 193539
Value w6821(const Call& c) { Globals& G = *now_; (void)c;     Value v_50040 = c[0]; Value n3_50041 = c[1]; 
return ({ const Value t95354 = G.host4_6744; ({ const Value t95355[] = {TX(3009), made(SHAPE(1209), {add(Value(40.0), n3_50041), v_50040})}; invoke(t95354, NM(2528), SITE(61477), t95355, uint32_t(2)); }); });
}
// at19 194193
Value f6847(Value e_50144, Value el2_50137, Value key7_50138, Box* box11_50140, Value set8_50141) { Globals& G = *now_; 
Value r4_50145 = ({ const Value t95765 = el2_50137; invoke(t95765, NM(11), SITE(61939), nullptr, uint32_t(0)); }); Value z_50146 = call(G.over24_6827, undefined, nullptr, uint32_t(0));
if (truthy(z_50146)) {
{
double d_50150 = ({ Value t95766 = global(NM(10), SITE(61940)); (num(t95766) - num(get(e_50144, NM(2560), SITE(61941)))); });
if (equal(key7_50138, TX(5115))) {
(void)f6851(Value(less(Value(d_50150), add((truthy(box11_50140->v) ? Value(({ double t95768 = ({ Value t95767 = global(NM(10), SITE(61942)); (num(t95767) - num(get(r4_50145, NM(13), SITE(61943)))); }); Jmax(t95768, num(get(z_50146, NM(13), SITE(61944)))); })) : get(z_50146, NM(13), SITE(61945))), Value(14.0)), 1)));
}
(void)f6846(Value(Jmax(0.06, Jmin(1.0, (less(Value(d_50150), get(z_50146, NM(191), SITE(61950)), 0) ? ({ double t95771 = ({ double t95769 = G.FIRST6_6826; (t95769 * (d_50150 - G.LOW17_6822)); }); (t95771 / ({ Value t95770 = get(z_50146, NM(191), SITE(61946)); (num(t95770) - G.LOW17_6822); })); }) : ({ double t95776 = G.FIRST6_6826; (t95776 + ({ double t95775 = ({ double t95772 = (1.0 - G.FIRST6_6826); (t95772 * (d_50150 - num(get(z_50146, NM(191), SITE(61947))))); }); (t95775 / ({ double t95774 = ({ Value t95773 = get(z_50146, NM(13), SITE(61948)); (num(t95773) - num(get(z_50146, NM(191), SITE(61949)))); }); (t95774 - G.TOP16_6821); })); })); }))))), key7_50138, el2_50137);
return undefined;
}
}
Value low9_50147 = call(G.unseen_6825, undefined, nullptr, uint32_t(0)); Value y12_50148 = (truthy(low9_50147) ? Value(({ Value t95777 = global(NM(10), SITE(61951)); (num(t95777) - G.LOW17_6822); })) : get(r4_50145, NM(2081), SITE(61952))); Value h4_50149 = (truthy(low9_50147) ? Value(({ Value t95778 = call(G.far7_6824, undefined, nullptr, uint32_t(0)); (num(t95778) - G.LOW17_6822); })) : get(r4_50145, NM(42), SITE(61953)));
if (equal(key7_50138, TX(5115))) {
(void)f6851(Value(({ Value t95780 = get(e_50144, NM(2560), SITE(61954)); less(t95780, Value(((truthy(box11_50140->v) ? ({ Value t95779 = get(r4_50145, NM(13), SITE(61955)); Jmin(num(t95779), (num(y12_50148) - num(h4_50149))); }) : (num(y12_50148) - num(h4_50149))) - 14.0)), 0); })));
}
(void)f6846(Value(Jmax(0.06, Jmin(1.0, ({ double t95781 = (num(y12_50148) - num(get(e_50144, NM(2560), SITE(61956)))); (t95781 / (num(h4_50149) - G.TOP16_6821)); })))), key7_50138, el2_50137);
return undefined;
}
// ownOf 791
Value w7039(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50700 = c[0]; Value t_50701 = c[1]; Value calm2_50702 = c[2]; Value but_50703 = c[3]; 
Value L5_50704 = ({ const Value t98443 = ({ const Value t98441 = ({ const Value t98440[] = {car3_50700}; call(G.suits_87, undefined, t98440, uint32_t(1)); }); ({ const Value t98442[] = {Value(function(w7040, "", 1, {but_50703}, 2))}; invoke(t98441, NM(70), SITE(64799), t98442, uint32_t(1)); }); }); ({ const Value t98444[] = {Value(function(w7041, "", 1, {t_50701, calm2_50702}, 2))}; invoke(t98443, NM(16), SITE(64800), t98444, uint32_t(1)); }); });
if (truthy(get(get(G.HUD_71, NM(1173), SITE(64801)), NM(792), SITE(64802)))) {
(void)({ double t98446 = Jmin(num(lengthOf(L5_50704, SITE(64805))), 1.0); ({ const Value t98445 = get(get(G.HUD_71, NM(1173), SITE(64803)), NM(792), SITE(64804)); put(L5_50704, Value(t98446), t98445); t98445; }); });
}
return L5_50704;
}
// pastel 932
Value w7062(const Call& c) { Globals& G = *now_; (void)c;      
Value p_50808 = get(G.EYE_113, NM(36), SITE(64951));
return (less(p_50808, Value(0.02), 0) ? get(G.C_30, NM(211), SITE(64952)) : glue({TX(470), Value(Jround((185.0 + (52.0 * num(p_50808))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_50808))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_50808))))), TX(22)}));
}
// function 1732
Value w7179(const Call& c) { (void)c;   const Value p_51401 = c.fn->held_()[0]; const Value names6_51403 = c.fn->held_()[1];  const Value t99902 = listOf(c[0]); Value x_51404 = element(t99902, 0.0); Value y_51405 = element(t99902, 1.0); Value i_51406 = c[1]; 
(void)({ const Value t99903 = p_51401; ({ const Value t99904[] = {x_51404, y_51405, Value(22.5), TX(5551)}; invoke(t99903, NM(349), SITE(66006), t99904, uint32_t(4)); }); });
(void)({ const Value t99905 = p_51401; ({ const Value t99906[] = {x_51404, y_51405, Value(20.5), Value((-125.0)), Value(125.0), made(SHAPE(1308), {Value(4.0), element(names6_51403, i_51406), TX(5611), Value(1.3), TX(5599), Value(6.8), Value(0.56)})}; invoke(t99905, NM(461), SITE(66007), t99906, uint32_t(6)); }); });
return undefined;
}
// function 2592
Value w7244(const Call& c) { (void)c;   const Value clamp64_51220 = c.fn->held_()[0]; const Value p_51857 = c.fn->held_()[1];  const Value t101163 = listOf(c[0]); Value x_51863 = element(t101163, 0.0); Value f3_51864 = element(t101163, 1.0); Value bad_51865 = element(t101163, 2.0); 
double h4_51866 = (72.0 * num(({ const Value t101164[] = {f3_51864}; call(clamp64_51220, undefined, t101164, uint32_t(1)); })));
(void)({ const Value t101165 = p_51857; ({ const Value t101166[] = {Value((num(x_51863) - 4.0)), Value((49.0 - h4_51866)), Value(8.0), Value(h4_51866), (truthy(bad_51865) ? TX(5729) : TX(5884))}; invoke(t101165, NM(120), SITE(66745), t101166, uint32_t(5)); }); });
return undefined;
}
// back 2665
Value w7249(const Call& c) { (void)c; Value self = c.self;  const Value figured_51248 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1];  Value p_51890 = c[0]; Value S44_51891 = c[1]; Value D11_51892 = c[2]; 
Value I2_51893 = TX(5519); Value st6_51894 = made(SHAPE(1269), {Value(0.6), Value(0.15), Value(0.9)}); const Value t101247 = listOf(get(self, NM(997), SITE(66789))); Value X_51895 = element(t101247, 0.0); Value Y_51896 = element(t101247, 1.0); Value w_51897 = element(t101247, 2.0); Value h4_51898 = element(t101247, 3.0);
(void)({ const Value t101248 = p_51890; ({ const Value t101249[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t101250 = p_51890; ({ const Value t101251[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5904), TX(5905), TX(5645)}; invoke(t101250, NM(335), SITE(66790), t101251, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101248, NM(581), SITE(66791), t101249, uint32_t(5)); }); });
(void)({ const Value t101252 = p_51890; ({ const Value t101253[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t101254 = p_51890; ({ const Value t101255[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5906), TX(5907), TX(5908)}; invoke(t101254, NM(335), SITE(66792), t101255, uint32_t(7)); }); }), TX(5517), Value(1.2)}; invoke(t101252, NM(581), SITE(66793), t101253, uint32_t(5)); }); });
for (Walk t101256(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(329), SITE(66794))})); t101256.next();) { const Value t101257 = listOf(t101256.now()); Value x_51902 = element(t101257, 0.0); Value y_51903 = element(t101257, 1.0); Value r5_51904 = element(t101257, 2.0);
{
(void)({ const Value t101258 = p_51890; ({ const Value t101259[] = {x_51902, y_51903, add(r5_51904, Value(3.4)), TX(5909)}; invoke(t101258, NM(349), SITE(66795), t101259, uint32_t(4)); }); });
(void)({ const Value t101260 = p_51890; ({ const Value t101261[] = {x_51902, y_51903, add(r5_51904, Value(2.0)), ({ const Value t101262 = p_51890; ({ const Value t101263[] = {x_51902, y_51903, add(r5_51904, Value(2.0))}; invoke(t101262, NM(1847), SITE(66796), t101263, uint32_t(3)); }); })}; invoke(t101260, NM(349), SITE(66797), t101261, uint32_t(4)); }); });
(void)({ const Value t101264 = p_51890; ({ const Value t101265[] = {x_51902, y_51903, r5_51904, TX(5910), TX(5911)}; invoke(t101264, NM(914), SITE(66798), t101265, uint32_t(5)); }); });
}
}
(void)({ const Value t101266 = p_51890; ({ const Value t101267[] = {S44_51891, get(S44_51891, NM(24), SITE(66799)), get(S44_51891, NM(130), SITE(66800)), Value(63.0), Value(5.0), TX(5912)}; invoke(t101266, NM(1112), SITE(66801), t101267, uint32_t(6)); }); });
(void)({ const Value t101268 = p_51890; ({ const Value t101269[] = {S44_51891, Value(65.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_51893, I2_51893, I2_51893}), TX(5913)})}; invoke(t101268, NM(2733), SITE(66802), t101269, uint32_t(3)); }); });
(void)({ const Value t101270 = p_51890; ({ const Value t101271[] = {S44_51891, Value(45.0), Value(11.4), I2_51893, made(SHAPE(1296), {st6_51894, TX(5914)})}; invoke(t101270, NM(2734), SITE(66803), t101271, uint32_t(5)); }); });
(void)({ const Value t101272 = p_51890; ({ const Value t101273[] = {TX(5464), Value((-76.0)), Value(14.0), Value(6.6), TX(5915), made(SHAPE(1299), {Value(34.0)})}; invoke(t101272, NM(440), SITE(66804), t101273, uint32_t(6)); }); });
(void)({ const Value t101274 = p_51890; ({ const Value t101275[] = {add(TX(5534), get(S44_51891, NM(2735), SITE(66805))), Value((-76.0)), Value(22.6), Value(6.0), TX(5915), made(SHAPE(1299), {Value(34.0)})}; invoke(t101274, NM(440), SITE(66806), t101275, uint32_t(6)); }); });
const Value t101276 = listOf(get(self, NM(329), SITE(66807))); Value a2_51899 = element(t101276, 0.0); Value b_51900 = element(t101276, 1.0); Value r4_51901 = element(t101276, 2.0);
(void)({ const Value t101277[] = {p_51890, a2_51899, b_51900, r4_51901, Value(280.0), made(SHAPE(1325), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st6_51894, I2_51893, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_51248, undefined, t101277, uint32_t(6)); });
(void)({ const Value t101278 = p_51890; ({ const Value t101279[] = {get(U2_51229, NM(126), SITE(66808)), a2_51899, add(b_51900, Value(27.0)), Value(6.6), TX(5915), made(SHAPE(1299), {Value(34.0)})}; invoke(t101278, NM(440), SITE(66809), t101279, uint32_t(6)); }); });
(void)({ const Value t101280 = p_51890; ({ const Value t101281[] = {Value(((num(X_51895) - (num(w_51897) / 2.0)) - 3.0)), Value(((num(Y_51896) - (num(h4_51898) / 2.0)) - 3.0)), add(w_51897, Value(6.0)), add(h4_51898, Value(6.0)), Value(5.0), TX(5519), TX(5544)}; invoke(t101280, NM(476), SITE(66810), t101281, uint32_t(7)); }); });
(void)({ const Value t101282 = p_51890; ({ const Value t101283[] = {Value((num(X_51895) - (num(w_51897) / 2.0))), Value((num(Y_51896) - (num(h4_51898) / 2.0))), w_51897, h4_51898, Value(3.0), TX(5916), TX(5917)}; invoke(t101282, NM(476), SITE(66811), t101283, uint32_t(7)); }); });
return undefined;
}
// cap 4443
Value w7363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52656 = c[0]; Value px3_52657 = c[1]; Value py2_52658 = c[2]; Value size2_52659 = c[3]; Value color_52660 = c[4]; Value t103028 = c[5]; if (t103028.undef()) t103028 = Value(object()); Value o_52661 = t103028; 
if (({ double t103030 = (num(size2_52659) * num(get(self, NM(152), SITE(67838)))); less(Value(t103030), ({ const Value t103029 = get(o_52661, NM(123), SITE(67839)); truthy(t103029) ? t103029 : Value(7.4); }), 1); })) {
(void)({ const Value t103031 = self; ({ const Value t103032[] = {s2_52656, px3_52657, py2_52658, size2_52659, color_52660, ({ Obj* t103033 = object(2); t103033->put(NM(4), Value(500.0)); copyInto(t103033, o_52661); Value{t103033}; })}; invoke(t103031, NM(39), SITE(67840), t103032, uint32_t(6)); }); });
} else {
if (truthy(({ const Value t103034 = element(G.SIGN_146, s2_52656); !truthy(t103034) ? t103034 : Value(!equal(get(o_52661, NM(653), SITE(67841)), Value(0.0))); }))) {
{
double h4_52662 = ({ double t103035 = (num(size2_52659) * 1.35); Jmax(t103035, (8.6 / num(get(self, NM(152), SITE(67842))))); });
(void)({ const Value t103036 = self; ({ const Value t103037[] = {element(G.SIGN_146, s2_52656), add(px3_52657, Value((equal(get(o_52661, NM(265), SITE(67843)), TX(13)) ? (h4_52662 / 2.0) : 0.0))), py2_52658, Value(h4_52662), color_52660}; invoke(t103036, NM(653), SITE(67844), t103037, uint32_t(5)); }); });
}
}
}
return undefined;
}
// Y 4488
double f7368(double i_52707, double T6_52695, Value q2_52702, double ih_52694, Value jit_52685, Value py2_52672, Box* h4_52673) { 
return ({ double t103119 = (T6_52695 + (num(element(q2_52702, ((i_52707 * 2.0) + 1.0))) * ih_52694)); (t103119 + (truthy(jit_52685) ? ({ double t103118 = (std::cos(num(add(Value((i_52707 * 5.1)), py2_52672))) * num(jit_52685)); (t103118 * num(h4_52673->v)); }) : 0.0)); });
}
// shape12 4762
Value f7399(Value x_52920, Value kind3_52914, Value T6_52921, double h4_52922, Value L5_52915, Value w_52916, Value o_52919) { 
(void)({ const Value t103430 = x_52920; invoke(t103430, NM(119), SITE(68109), nullptr, uint32_t(0)); });
if (equal(kind3_52914, TX(5537))) {
{
(void)({ const Value t103431 = x_52920; ({ const Value t103432[] = {Value((-num(T6_52921))), Value(((-h4_52922) * 1.15))}; invoke(t103431, NM(326), SITE(68110), t103432, uint32_t(2)); }); });
(void)({ const Value t103433 = x_52920; ({ const Value t103434[] = {L5_52915, Value((-0.5))}; invoke(t103433, NM(276), SITE(68111), t103434, uint32_t(2)); }); });
(void)({ const Value t103435 = x_52920; ({ const Value t103436[] = {L5_52915, Value(0.5)}; invoke(t103435, NM(276), SITE(68112), t103436, uint32_t(2)); }); });
(void)({ const Value t103437 = x_52920; ({ const Value t103438[] = {Value((-num(T6_52921))), Value((h4_52922 * 1.15))}; invoke(t103437, NM(276), SITE(68113), t103438, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52914, TX(5566))) {
{
(void)({ const Value t103439 = x_52920; ({ const Value t103440[] = {Value((-num(T6_52921))), Value((-h4_52922))}; invoke(t103439, NM(326), SITE(68114), t103440, uint32_t(2)); }); });
(void)({ const Value t103441 = x_52920; ({ const Value t103442[] = {Value((num(L5_52915) - num(w_52916))), Value((-h4_52922))}; invoke(t103441, NM(276), SITE(68115), t103442, uint32_t(2)); }); });
(void)({ const Value t103443 = x_52920; ({ const Value t103444[] = {L5_52915, Value(0.0)}; invoke(t103443, NM(276), SITE(68116), t103444, uint32_t(2)); }); });
(void)({ const Value t103445 = x_52920; ({ const Value t103446[] = {Value((num(L5_52915) - num(w_52916))), Value(h4_52922)}; invoke(t103445, NM(276), SITE(68117), t103446, uint32_t(2)); }); });
(void)({ const Value t103447 = x_52920; ({ const Value t103448[] = {Value((-num(T6_52921))), Value(h4_52922)}; invoke(t103447, NM(276), SITE(68118), t103448, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52914, TX(1389))) {
{
(void)({ const Value t103449 = x_52920; ({ const Value t103450[] = {Value((-num(T6_52921))), Value((-h4_52922)), add(L5_52915, T6_52921), w_52916}; invoke(t103449, NM(120), SITE(68119), t103450, uint32_t(4)); }); });
}
} else {
if (equal(kind3_52914, TX(5613))) {
{
(void)({ const Value t103451 = x_52920; ({ const Value t103452[] = {Value((-num(T6_52921))), Value((-h4_52922))}; invoke(t103451, NM(326), SITE(68120), t103452, uint32_t(2)); }); });
(void)({ const Value t103453 = x_52920; ({ const Value t103454[] = {Value(((-num(T6_52921)) * 0.5)), Value(((-h4_52922) * 0.4))}; invoke(t103453, NM(276), SITE(68121), t103454, uint32_t(2)); }); });
(void)({ const Value t103455 = x_52920; ({ const Value t103456[] = {Value((num(L5_52915) * 0.56)), Value(((-h4_52922) * 0.4))}; invoke(t103455, NM(276), SITE(68122), t103456, uint32_t(2)); }); });
(void)({ const Value t103457 = x_52920; ({ const Value t103458[] = {Value((num(L5_52915) * 0.66)), Value((-h4_52922))}; invoke(t103457, NM(276), SITE(68123), t103458, uint32_t(2)); }); });
(void)({ const Value t103459 = x_52920; ({ const Value t103460[] = {L5_52915, Value(0.0)}; invoke(t103459, NM(276), SITE(68124), t103460, uint32_t(2)); }); });
(void)({ const Value t103461 = x_52920; ({ const Value t103462[] = {Value((num(L5_52915) * 0.66)), Value(h4_52922)}; invoke(t103461, NM(276), SITE(68125), t103462, uint32_t(2)); }); });
(void)({ const Value t103463 = x_52920; ({ const Value t103464[] = {Value((num(L5_52915) * 0.56)), Value((h4_52922 * 0.4))}; invoke(t103463, NM(276), SITE(68126), t103464, uint32_t(2)); }); });
(void)({ const Value t103465 = x_52920; ({ const Value t103466[] = {Value(((-num(T6_52921)) * 0.5)), Value((h4_52922 * 0.4))}; invoke(t103465, NM(276), SITE(68127), t103466, uint32_t(2)); }); });
(void)({ const Value t103467 = x_52920; ({ const Value t103468[] = {Value((-num(T6_52921))), Value(h4_52922)}; invoke(t103467, NM(276), SITE(68128), t103468, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52914, TX(6157))) {
{
(void)({ const Value t103469 = x_52920; ({ const Value t103470[] = {Value((-num(T6_52921))), Value(0.0)}; invoke(t103469, NM(326), SITE(68129), t103470, uint32_t(2)); }); });
(void)({ const Value t103471 = x_52920; ({ const Value t103472[] = {Value(0.0), Value(((-h4_52922) * 0.5))}; invoke(t103471, NM(276), SITE(68130), t103472, uint32_t(2)); }); });
(void)({ const Value t103473 = x_52920; ({ const Value t103474[] = {Value((num(L5_52915) * 0.62)), Value(((-h4_52922) * 0.35))}; invoke(t103473, NM(276), SITE(68131), t103474, uint32_t(2)); }); });
(void)({ const Value t103475 = x_52920; ({ const Value t103476[] = {Value((num(L5_52915) * 0.74)), Value(((-h4_52922) * 1.7)), L5_52915, Value(0.0)}; invoke(t103475, NM(327), SITE(68132), t103476, uint32_t(4)); }); });
(void)({ const Value t103477 = x_52920; ({ const Value t103478[] = {Value((num(L5_52915) * 0.74)), Value((h4_52922 * 1.7)), Value((num(L5_52915) * 0.62)), Value((h4_52922 * 0.35))}; invoke(t103477, NM(327), SITE(68133), t103478, uint32_t(4)); }); });
(void)({ const Value t103479 = x_52920; ({ const Value t103480[] = {Value(0.0), Value((h4_52922 * 0.5))}; invoke(t103479, NM(276), SITE(68134), t103480, uint32_t(2)); }); });
}
} else {
if (equal(kind3_52914, TX(4932))) {
{
Value q2_52924 = ({ const Value t103481 = get(o_52919, NM(123), SITE(68135)); !t103481.none() ? t103481 : Value((num(L5_52915) * 0.6)); });
(void)({ const Value t103482 = x_52920; ({ const Value t103483[] = {q2_52924, Value((-h4_52922))}; invoke(t103482, NM(326), SITE(68136), t103483, uint32_t(2)); }); });
(void)({ const Value t103484 = x_52920; ({ const Value t103485[] = {L5_52915, Value((-0.7))}; invoke(t103484, NM(276), SITE(68137), t103485, uint32_t(2)); }); });
(void)({ const Value t103486 = x_52920; ({ const Value t103487[] = {L5_52915, Value(0.7)}; invoke(t103486, NM(276), SITE(68138), t103487, uint32_t(2)); }); });
(void)({ const Value t103488 = x_52920; ({ const Value t103489[] = {q2_52924, Value(h4_52922)}; invoke(t103488, NM(276), SITE(68139), t103489, uint32_t(2)); }); });
}
}
}
}
}
}
}
return undefined;
}
// every 4860
Value w7403(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_52954 = c[0]; Value pitch_52955 = c[1]; Value h4_52956 = c[2]; Value t103545 = c[3]; if (t103545.undef()) t103545 = Value(1.0); Value wide4_52957 = t103545; 
Value far8_52958 = lengthOf(Value(toStr(Value(Jround(({ Value t103546 = get(S44_52954, NM(130), SITE(68184)); (num(t103546) / num(get(S44_52954, NM(2735), SITE(68185)))); }))))), SITE(68186)); double need3_52959 = (({ double t103547 = (num(far8_52958) * num(wide4_52957)); (t103547 * Jmax(num(h4_52956), (7.0 / num(get(self, NM(152), SITE(68187)))))); }) * 1.06);
return ({ const Value t103550 = ({ const Value t103548 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t103549[] = {Value(function(w7404, "", 1, {pitch_52955, Value(need3_52959)}, 2))}; invoke(t103548, NM(208), SITE(68188), t103549, uint32_t(1)); }); }); truthy(t103550) ? t103550 : Value(10.0); });
}
// pos 6670
Value w7591(const Call& c) { (void)c; Value self = c.self;    Value S44_53837 = c[0]; Value r4_53838 = c[1]; Value now4_53839 = c[2]; 
const Value t106282 = listOf(({ const Value t106280 = self; ({ const Value t106281[] = {S44_53837, r4_53838, now4_53839}; invoke(t106280, NM(560), SITE(69943), t106281, uint32_t(3)); }); })); Value a2_53840 = element(t106282, 0.0); Value y_53841 = element(t106282, 1.0);
return ((std::fabs(num(a2_53840)) > 1.3) ? null : listed({Value(6.0), y_53841, Value(1.0), Value(0.0)}));
}
// function 6742
Value w7600(const Call& c) { (void)c;   const Value p_53868 = c.fn->held_()[0]; const Value f3_53872 = c.fn->held_()[1];  Value i_53875 = c[0]; Value q2_53876 = c[1]; 
return ({ const Value t106390 = p_53868; ({ const Value t106391[] = {Value((78.0 + (num(i_53875) * 7.8))), Value(6.0), Value(6.0), Value(13.0), (less(q2_53876, f3_53872, 0) ? TX(6652) : TX(6646))}; invoke(t106390, NM(120), SITE(70018), t106391, uint32_t(5)); }); });
}
// function 7559
Value w7686(const Call& c) { Globals& G = *now_; (void)c;   const Value p_54336 = c.fn->held_()[0]; const Value x_54338 = c.fn->held_()[1]; const Value y_54339 = c.fn->held_()[2]; const Value gap3_54343 = c.fn->held_()[3]; const Value dim15_54342 = c.fn->held_()[4]; const Value w_54340 = c.fn->held_()[5]; const Value col_54341 = c.fn->held_()[6];  const Value t107487 = listOf(c[0]); Value k_54344 = element(t107487, 0.0); Value f3_54345 = element(t107487, 1.0); Value hot3_54346 = element(t107487, 2.0); Value i_54347 = c[1]; 
(void)({ const Value t107488 = p_54336; ({ const Value t107489[] = {k_54344, add(x_54338, Value(0.9)), add(y_54339, Value((num(i_54347) * num(gap3_54343)))), Value(1.6), (truthy(hot3_54346) ? TX(6717) : dim15_54342)}; invoke(t107488, NM(1622), SITE(71120), t107489, uint32_t(5)); }); });
(void)({ const Value t107490[] = {p_54336, add(x_54338, Value(2.4)), Value((num(add(y_54339, Value((num(i_54347) * num(gap3_54343))))) - 0.3)), Value((num(w_54340) - 2.4)), Value(0.6), f3_54345, (truthy(hot3_54346) ? TX(6717) : col_54341)}; call(G.bar_214, undefined, t107490, uint32_t(7)); });
return undefined;
}
// angle 8131
Value w7754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54592 = c[0]; Value v_54593 = c[1]; 
double e_54594 = (({ Value t107968 = get(c2_54592, NM(320), SITE(71574)); (num(t107968) - num(get(c2_54592, NM(319), SITE(71575)))); }) * 0.014);
(void)(v_54593 = ({ const Value t107969[] = {v_54593, Value((num(get(c2_54592, NM(319), SITE(71576))) - e_54594)), add(get(c2_54592, NM(320), SITE(71577)), Value(e_54594))}; call(G.clamp3_188, undefined, t107969, uint32_t(3)); }));
if (truthy(get(c2_54592, NM(616), SITE(71578)))) {
{
Value b_54595 = get(c2_54592, NM(616), SITE(71579));
{ double i_54596 = 1.0;
for (; ({ double t107971 = i_54596; less(Value(t107971), lengthOf(b_54595, SITE(71580)), 0); }); (i_54596 = (i_54596 + 1.0))) {
if ((({ Value t107972 = v_54593; less(t107972, element(element(b_54595, i_54596), 0.0), 2); }) || ({ double t107973 = i_54596; (t107973 == (num(lengthOf(b_54595, SITE(71581))) - 1.0)); }))) {
return ({ const Value t107974[] = {({ const Value t107975[] = {element(element(b_54595, (i_54596 - 1.0)), 1.0), element(element(b_54595, i_54596), 1.0), Value(({ double t107978 = ({ Value t107976 = v_54593; (num(t107976) - num(element(element(b_54595, (i_54596 - 1.0)), 0.0))); }); (t107978 / ({ Value t107977 = element(element(b_54595, i_54596), 0.0); (num(t107977) - num(element(element(b_54595, (i_54596 - 1.0)), 0.0))); })); }))}; call(G.mix2_189, undefined, t107975, uint32_t(3)); })}; call(G.rad_190, undefined, t107974, uint32_t(1)); });
}
} }
}
}
return ({ const Value t107979[] = {({ const Value t107980[] = {element(get(c2_54592, NM(60), SITE(71582)), 0.0), element(get(c2_54592, NM(60), SITE(71583)), 1.0), Value(({ double t107983 = ({ Value t107981 = v_54593; (num(t107981) - num(get(c2_54592, NM(319), SITE(71584)))); }); (t107983 / ({ Value t107982 = get(c2_54592, NM(320), SITE(71585)); (num(t107982) - num(get(c2_54592, NM(319), SITE(71586)))); })); }))}; call(G.mix2_189, undefined, t107980, uint32_t(3)); })}; call(G.rad_190, undefined, t107979, uint32_t(1)); });
}
// S2 9033
Value w7868(const Call& c) { (void)c;     Value t_55083 = c[0]; 
return Value(({ double t109374 = (num(t_55083) * num(t_55083)); (t109374 * (3.0 - (2.0 * num(t_55083)))); }));
}
// function 10196
Value w7941(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55597 = c.fn->held_()[0]; const Value k_55595 = c.fn->held_()[1];  Value q2_55598 = c[0]; Value i_55599 = c[1]; 
return add(q2_55598, Value(((({ Value t110293 = element(c2_55597, i_55599); (num(t110293) * num(element(G.LAMPS_347, i_55599))); }) - num(q2_55598)) * num(k_55595))));
}
// coats 10330
Value w7951(const Call& c) { (void)c;     Value l_55618 = c[0]; 
return ({ const Value t110390 = l_55618; ({ const Value t110391[] = {Value(function(w7952, "", 1, {}, 2))}; invoke(t110390, NM(16), SITE(73655), t110391, uint32_t(1)); }); });
}
// nose 12487
Value w8165(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56391 = c[0]; 
(void)({ const Value t112329 = P15_56391; ({ const Value t112330[] = {({ const Value t112331[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112331, uint32_t(7)); }), TX(113), Value(0.25)}; invoke(t112329, NM(116), SITE(74275), t112330, uint32_t(3)); }); });
(void)({ Value t112332 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f115(P15_56391, t112332, made(SHAPE(1415), {Value(0.0)})); });
(void)({ const Value t112333 = P15_56391; ({ const Value t112334[] = {TX(7012), Value(2.6), TX(70), Value(1.0)}; invoke(t112333, NM(117), SITE(74276), t112334, uint32_t(4)); }); });
(void)({ const Value t112335[] = {P15_56391, Value(201.0), Value(104.0)}; call(G.wipe_462, undefined, t112335, uint32_t(3)); });
(void)({ const Value t112336 = P15_56391; ({ const Value t112337[] = {TX(7013), Value(0.7), TX(123), Value(0.7)}; invoke(t112336, NM(117), SITE(74277), t112337, uint32_t(4)); }); });
Value d_56392 = ({ const Value t112338[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan_447, undefined, t112338, uint32_t(7)); });
(void)({ const Value t112339[] = {P15_56391, d_56392, Value(96.0), Value(128.0)}; call(G.hole_470, undefined, t112339, uint32_t(4)); });
(void)({ const Value t112340[] = {P15_56391, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(129), Value(0.7), Value(1.4)}; call(G.slats_469, undefined, t112340, uint32_t(9)); });
(void)({ const Value t112341 = P15_56391; ({ const Value t112342[] = {d_56392, Value(1.6), TX(116), Value(0.8)}; invoke(t112341, NM(117), SITE(74278), t112342, uint32_t(4)); }); });
for (Walk t112343(listed({Value(82.0), Value(102.0)})); t112343.next();) { Value x_56393 = t112343.now();
{
(void)({ const Value t112344 = P15_56391; ({ const Value t112345[] = {TX(117), ({ const Value t112346[] = {Value((num(x_56393) - 8.0)), Value(98.0), add(x_56393, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112346, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t112344, NM(133), SITE(74279), t112345, uint32_t(3)); }); });
(void)({ const Value t112347 = P15_56391; ({ const Value t112348[] = {({ const Value t112349[] = {Value((num(x_56393) - 8.0)), Value(98.0), add(x_56393, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112349, uint32_t(5)); }), Value(1.2), TX(116), Value(1.0)}; invoke(t112347, NM(128), SITE(74280), t112348, uint32_t(4)); }); });
}
}
(void)({ const Value t112350 = P15_56391; ({ const Value t112351[] = {TX(143), ({ const Value t112352[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx3_445, undefined, t112352, uint32_t(5)); })}; invoke(t112350, NM(133), SITE(74281), t112351, uint32_t(2)); }); });
(void)({ const Value t112353 = P15_56391; ({ const Value t112354[] = {({ const Value t112355[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112355, uint32_t(5)); }), TX(119)}; invoke(t112353, NM(129), SITE(74282), t112354, uint32_t(2)); }); });
(void)({ const Value t112356[] = {P15_56391, Value(48.0), Value(72.0), TX(120), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7235, undefined, t112356, uint32_t(7)); });
(void)({ const Value t112357 = P15_56391; ({ const Value t112358[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t112357, NM(136), SITE(74283), t112358, uint32_t(4)); }); });
for (Walk t112359(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t112359.next();) { Value x_56394 = t112359.now();
(void)({ const Value t112360 = P15_56391; ({ const Value t112361[] = {({ const Value t112362[] = {Value((num(x_56394) - 3.0)), Value(352.0), add(x_56394, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112362, uint32_t(5)); }), TX(149)}; invoke(t112360, NM(116), SITE(74284), t112361, uint32_t(2)); }); });
}
(void)({ const Value t112363 = P15_56391; ({ const Value t112364[] = {({ const Value t112365[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx3_445, undefined, t112365, uint32_t(5)); }), TX(149)}; invoke(t112363, NM(129), SITE(74285), t112364, uint32_t(2)); }); });
return undefined;
}
// lid 12747
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56420 = c[0]; 
(void)({ const Value t112659 = P15_56420; ({ const Value t112660[] = {({ const Value t112661[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx3_445, undefined, t112661, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t112659, NM(116), SITE(74367), t112660, uint32_t(3)); }); });
(void)({ const Value t112662 = P15_56420; ({ const Value t112663[] = {({ const Value t112664[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx3_445, undefined, t112664, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t112662, NM(116), SITE(74368), t112663, uint32_t(3)); }); });
return undefined;
}
// back 13632
Value w8252(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56572 = c[0]; 
(void)({ const Value t113620 = P15_56572; ({ const Value t113621[] = {({ const Value t113622[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx3_445, undefined, t113622, uint32_t(4)); }), Value(1.0), TX(70), Value(0.6)}; invoke(t113620, NM(117), SITE(74636), t113621, uint32_t(4)); }); });
{ double y_56573 = 158.0;
for (; (y_56573 < 372.0); (void)(y_56573 = (y_56573 + 34.0))) {
(void)({ const Value t113624 = P15_56572; ({ const Value t113625[] = {({ const Value t113626[] = {Value(9.0), Value(y_56573), Value(107.0), Value((y_56573 + 18.0)), Value(2.0)}; call(G.bx3_445, undefined, t113626, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t113624, NM(129), SITE(74637), t113625, uint32_t(3)); }); });
(void)({ const Value t113627 = P15_56572; ({ const Value t113628[] = {glue({TX(7080), Value((y_56573 + 18.0)), TX(146), Value((y_56573 + 18.0))}), Value(0.8), TX(113), Value(0.5)}; invoke(t113627, NM(128), SITE(74638), t113628, uint32_t(4)); }); });
} }
(void)f117(P15_56572, 113.0, 143.0, 385.0, made(SHAPE(1419), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t113629(listed({Value(135.0), Value(383.0)})); t113629.next();) { Value y_56574 = t113629.now();
{
(void)({ const Value t113630 = P15_56572; ({ const Value t113631[] = {({ const Value t113632[] = {Value(110.0), y_56574, Value(122.0), add(y_56574, Value(12.0)), Value(1.0)}; call(G.bx3_445, undefined, t113632, uint32_t(5)); }), TX(281)}; invoke(t113630, NM(129), SITE(74639), t113631, uint32_t(2)); }); });
(void)({ const Value t113633 = P15_56572; ({ const Value t113634[] = {({ const Value t113635[] = {Value(116.0), add(y_56574, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113635, uint32_t(4)); }), TX(70)}; invoke(t113633, NM(129), SITE(74640), t113634, uint32_t(2)); }); });
}
}
(void)({ const Value t113636 = P15_56572; ({ const Value t113637[] = {({ const Value t113638[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx3_445, undefined, t113638, uint32_t(5)); }), TX(92), Value(0.5)}; invoke(t113636, NM(116), SITE(74641), t113637, uint32_t(3)); }); });
(void)({ const Value t113639 = P15_56572; ({ const Value t113640[] = {({ const Value t113641[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx3_445, undefined, t113641, uint32_t(5)); }), TX(92), Value(0.4)}; invoke(t113639, NM(116), SITE(74642), t113640, uint32_t(3)); }); });
(void)f118(P15_56572, 132.0, undefined);
(void)({ const Value t113642[] = {P15_56572, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_522, undefined, t113642, uint32_t(4)); });
return undefined;
}
// pair 13836
Value w8262(const Call& c) { (void)c;     Value x02_56592 = c[0]; Value x12_56593 = c[1]; Value y02_56594 = c[2]; Value y12_56595 = c[3]; Value t113717 = c[4]; if (t113717.undef()) t113717 = Value(3.0); Value r4_56596 = t113717; 
return Value(function(w8263, "", 1, {x02_56592, x12_56593, y02_56594, y12_56595, r4_56596}, 2));
}
// lid 15578
Value w8388(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56951 = c[0]; 
(void)({ const Value t115784 = P15_56951; ({ const Value t115785[] = {({ const Value t115786[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx3_445, undefined, t115786, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115784, NM(116), SITE(75397), t115785, uint32_t(3)); }); });
return undefined;
}
// first 15988
Value w8426(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57033 = c[0]; Value back6_57034 = c[1]; 
for (Walk t116202(listed({Value(118.0)})); t116202.next();) { Value x_57036 = t116202.now();
{
Value d_57037 = ({ const Value t116203[] = {Value((num(x_57036) - 33.0)), Value(0.0), add(x_57036, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx3_445, undefined, t116203, uint32_t(5)); });
(void)({ const Value t116204 = P15_57033; ({ const Value t116205[] = {d_57037, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t116204, NM(129), SITE(75516), t116205, uint32_t(2)); }); });
{ double y_57038 = 5.0;
for (; (y_57038 < 118.0); (void)(y_57038 = (y_57038 + 12.0))) {
{
(void)({ const Value t116207 = P15_57033; ({ const Value t116208[] = {({ const Value t116209[] = {Value((num(x_57036) - 31.0)), Value(y_57038), add(x_57036, Value(31.0)), Value((y_57038 + 7.0)), Value(1.6)}; call(G.bx3_445, undefined, t116209, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t116207, NM(129), SITE(75517), t116208, uint32_t(2)); }); });
(void)({ const Value t116210 = P15_57033; ({ const Value t116211[] = {glue({TX(89), Value((num(x_57036) - 31.0)), TX(1), Value((y_57038 + 7.0)), TX(69), add(x_57036, Value(31.0)), TX(1), Value((y_57038 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t116210, NM(128), SITE(75518), t116211, uint32_t(4)); }); });
(void)({ const Value t116212 = P15_57033; ({ const Value t116213[] = {({ const Value t116214[] = {Value((num(x_57036) - 5.0)), Value((y_57038 + 1.0)), add(x_57036, Value(5.0)), Value((y_57038 + 6.0)), Value(1.0)}; call(G.bx3_445, undefined, t116214, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t116212, NM(129), SITE(75519), t116213, uint32_t(2)); }); });
}
} }
(void)({ const Value t116215 = P15_57033; ({ const Value t116216[] = {d_57037, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.2)})})}; invoke(t116215, NM(135), SITE(75520), t116216, uint32_t(4)); }); });
(void)({ const Value t116217 = P15_57033; ({ const Value t116218[] = {({ const Value t116219[] = {Value((num(x_57036) - 34.0)), Value(116.0), add(x_57036, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116219, uint32_t(5)); }), TX(120)}; invoke(t116217, NM(129), SITE(75521), t116218, uint32_t(2)); }); });
(void)({ const Value t116220 = P15_57033; ({ const Value t116221[] = {({ const Value t116222[] = {Value((num(x_57036) - 34.0)), Value(116.0), add(x_57036, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_445, undefined, t116222, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_453, Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t116220, NM(135), SITE(75522), t116221, uint32_t(4)); }); });
}
}
Value c2_57035 = ({ const Value t116223[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_444, undefined, t116223, uint32_t(6)); });
if (truthy(back6_57034)) {
{
(void)({ const Value t116224 = P15_57033; ({ const Value t116225[] = {c2_57035, TX(281)}; invoke(t116224, NM(116), SITE(75523), t116225, uint32_t(2)); }); });
(void)({ const Value t116226 = P15_57033; ({ const Value t116227[] = {c2_57035, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t116226, NM(127), SITE(75524), t116227, uint32_t(4)); }); });
(void)({ const Value t116228[] = {P15_57033, ({ const Value t116229[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx3_445, undefined, t116229, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one_488, undefined, t116228, uint32_t(5)); });
(void)({ const Value t116230 = P15_57033; ({ const Value t116231[] = {({ const Value t116232[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx3_445, undefined, t116232, uint32_t(5)); }), TX(129)}; invoke(t116230, NM(129), SITE(75525), t116231, uint32_t(2)); }); });
Value k_57039 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t116233(k_57039); t116233.next();) { const Value t116234 = listOf(t116233.now()); Value x_57040 = element(t116234, 0.0); Value y_57041 = element(t116234, 1.0); Value w_57042 = element(t116234, 2.0); Value h4_57043 = element(t116234, 3.0); Value col_57044 = element(t116234, 4.0);
{
Value d_57045 = ({ const Value t116235[] = {x_57040, y_57041, add(x_57040, w_57042), add(y_57041, h4_57043), Value(3.0)}; call(G.bx3_445, undefined, t116235, uint32_t(5)); });
(void)({ const Value t116236 = P15_57033; ({ const Value t116237[] = {d_57045, col_57044}; invoke(t116236, NM(116), SITE(75526), t116237, uint32_t(2)); }); });
(void)({ const Value t116238 = P15_57033; ({ const Value t116239[] = {d_57045, y_57041, add(y_57041, h4_57043), listed({listed({Value(0.0), TX(70), Value(0.42)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t116238, NM(127), SITE(75527), t116239, uint32_t(4)); }); });
(void)({ const Value t116240 = P15_57033; ({ const Value t116241[] = {d_57045, Value(0.9), TX(70), Value(0.7)}; invoke(t116240, NM(117), SITE(75528), t116241, uint32_t(4)); }); });
(void)({ const Value t116242 = P15_57033; ({ const Value t116243[] = {({ const Value t116244[] = {add(x_57040, Value(6.0)), add(y_57041, Value(6.0)), Value((num(add(x_57040, w_57042)) - 6.0)), Value((num(add(y_57041, h4_57043)) - 6.0)), Value(2.0)}; call(G.bx3_445, undefined, t116244, uint32_t(5)); }), Value(0.8), TX(70), Value(0.35)}; invoke(t116242, NM(117), SITE(75529), t116243, uint32_t(4)); }); });
(void)({ const Value t116245 = P15_57033; ({ const Value t116246[] = {({ const Value t116247[] = {Value((num(add(x_57040, Value((num(w_57042) / 2.0)))) - 8.0)), Value((num(add(y_57041, h4_57043)) - 16.0)), add(add(x_57040, Value((num(w_57042) / 2.0))), Value(8.0)), Value((num(add(y_57041, h4_57043)) - 11.0)), Value(1.0)}; call(G.bx3_445, undefined, t116247, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t116245, NM(116), SITE(75530), t116246, uint32_t(3)); }); });
}
}
(void)({ const Value t116248 = P15_57033; ({ const Value t116249[] = {TX(7243), Value(3.4), TX(152), Value(1.0)}; invoke(t116248, NM(128), SITE(75531), t116249, uint32_t(4)); }); });
(void)({ const Value t116250 = P15_57033; ({ const Value t116251[] = {TX(7244), Value(3.0), TX(152), Value(1.0)}; invoke(t116250, NM(117), SITE(75532), t116251, uint32_t(4)); }); });
(void)({ const Value t116252 = P15_57033; ({ const Value t116253[] = {TX(7245), Value(2.0), TX(152), Value(1.0)}; invoke(t116252, NM(117), SITE(75533), t116253, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t116254 = P15_57033; ({ const Value t116255[] = {c2_57035, TX(120)}; invoke(t116254, NM(116), SITE(75534), t116255, uint32_t(2)); }); });
(void)({ const Value t116256 = P15_57033; ({ const Value t116257[] = {c2_57035, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_453, Value(0.35)}), listed({Value(0.4), G.SH_453, Value(0.0)}), listed({Value(1.0), TX(92), Value(0.26)})})}; invoke(t116256, NM(127), SITE(75535), t116257, uint32_t(4)); }); });
(void)({ const Value t116258 = P15_57033; ({ const Value t116259[] = {c2_57035, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_453, Value(0.34)}), listed({Value(0.1), G.SH_453, Value(0.0)}), listed({Value(0.9), G.SH_453, Value(0.0)}), listed({Value(1.0), G.SH_453, Value(0.34)})})}; invoke(t116258, NM(131), SITE(75536), t116259, uint32_t(4)); }); });
(void)({ const Value t116260 = P15_57033; ({ const Value t116261[] = {c2_57035, Value(0.7), TX(123), Value(0.7)}; invoke(t116260, NM(117), SITE(75537), t116261, uint32_t(4)); }); });
(void)({ Value t116262 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f115(P15_57033, t116262, made(SHAPE(11), {Value(1.0), Value(3.4)})); });
(void)({ const Value t116263 = P15_57033; ({ const Value t116264[] = {TX(7246), Value(2.6), TX(120), Value(1.0)}; invoke(t116263, NM(117), SITE(75538), t116264, uint32_t(4)); }); });
for (Walk t116265(listed({Value(34.0), Value(70.0)})); t116265.next();) { Value x_57046 = t116265.now();
{
(void)({ const Value t116266 = P15_57033; ({ const Value t116267[] = {({ const Value t116268[] = {Value((num(x_57046) - 9.0)), Value(322.0), add(x_57046, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx3_445, undefined, t116268, uint32_t(5)); }), TX(70)}; invoke(t116266, NM(129), SITE(75539), t116267, uint32_t(2)); }); });
(void)({ const Value t116269 = P15_57033; ({ const Value t116270[] = {({ const Value t116271[] = {Value((num(x_57046) - 7.0)), Value(323.6), add(x_57046, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx3_445, undefined, t116271, uint32_t(5)); }), TX(118)}; invoke(t116269, NM(129), SITE(75540), t116270, uint32_t(2)); }); });
}
}
(void)({ const Value t116272 = P15_57033; ({ const Value t116273[] = {({ const Value t116274[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx3_445, undefined, t116274, uint32_t(5)); }), TX(165)}; invoke(t116272, NM(116), SITE(75541), t116273, uint32_t(2)); }); });
}
}
(void)({ const Value t116275[] = {P15_57033, Value(40.0), Value(341.0)}; call(G.beacon_568, undefined, t116275, uint32_t(3)); });
return undefined;
}
// front 16348
Value w8465(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57126 = c[0]; 
Value B14_57127 = ({ const Value t116618[] = {G.S0_583, TX(7290)}; call(G.hull_578, undefined, t116618, uint32_t(2)); });
(void)({ const Value t116619 = P15_57126; ({ const Value t116620[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t116619, NM(150), SITE(75649), t116620, uint32_t(3)); }); });
(void)({ const Value t116621 = P15_57126; ({ const Value t116622[] = {({ const Value t116623[] = {TX(7291)}; call(G.m_577, undefined, t116623, uint32_t(1)); }), TX(70)}; invoke(t116621, NM(116), SITE(75650), t116622, uint32_t(2)); }); });
(void)({ const Value t116624 = P15_57126; ({ const Value t116625[] = {B14_57127}; invoke(t116624, NM(116), SITE(75651), t116625, uint32_t(1)); }); });
(void)({ const Value t116626[] = {P15_57126, B14_57127, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round3_581, undefined, t116626, uint32_t(6)); });
(void)({ const Value t116627 = P15_57126; ({ const Value t116628[] = {({ const Value t116629[] = {TX(7292)}; call(G.m_577, undefined, t116629, uint32_t(1)); }), TX(70)}; invoke(t116627, NM(116), SITE(75652), t116628, uint32_t(2)); }); });
(void)({ const Value t116630 = P15_57126; ({ const Value t116631[] = {({ const Value t116632[] = {TX(7293)}; call(G.m_577, undefined, t116632, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t116630, NM(127), SITE(75653), t116631, uint32_t(4)); }); });
(void)({ const Value t116633 = P15_57126; ({ const Value t116634[] = {({ const Value t116635[] = {TX(7294)}; call(G.s_576, undefined, t116635, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116633, NM(128), SITE(75654), t116634, uint32_t(4)); }); });
(void)({ const Value t116636 = P15_57126; ({ const Value t116637[] = {({ const Value t116638[] = {TX(7295)}; call(G.s_576, undefined, t116638, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116636, NM(135), SITE(75655), t116637, uint32_t(4)); }); });
(void)({ const Value t116639 = P15_57126; ({ const Value t116640[] = {({ const Value t116641[] = {TX(7296)}; call(G.s_576, undefined, t116641, uint32_t(1)); }), Value(0.3), TX(123), Value(0.35)}; invoke(t116639, NM(128), SITE(75656), t116640, uint32_t(4)); }); });
Value K2_57128 = ({ const Value t116642[] = {TX(7297)}; call(G.m_577, undefined, t116642, uint32_t(1)); });
(void)({ const Value t116643 = P15_57126; ({ const Value t116644[] = {K2_57128, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.25), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116643, NM(127), SITE(75657), t116644, uint32_t(4)); }); });
(void)({ const Value t116645 = P15_57126; ({ const Value t116646[] = {({ const Value t116647[] = {TX(7298)}; call(G.s_576, undefined, t116647, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t116645, NM(128), SITE(75658), t116646, uint32_t(4)); }); });
Value T6_57129 = ({ const Value t116648[] = {TX(7299)}; call(G.m_577, undefined, t116648, uint32_t(1)); });
(void)({ const Value t116649 = P15_57126; ({ const Value t116650[] = {T6_57129}; invoke(t116649, NM(116), SITE(75659), t116650, uint32_t(1)); }); });
(void)({ const Value t116651 = P15_57126; ({ const Value t116652[] = {T6_57129, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.3), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t116651, NM(127), SITE(75660), t116652, uint32_t(4)); }); });
(void)({ const Value t116653 = P15_57126; ({ const Value t116654[] = {({ const Value t116655[] = {TX(7300)}; call(G.s_576, undefined, t116655, uint32_t(1)); }), Value(0.35), TX(123), Value(0.42)}; invoke(t116653, NM(128), SITE(75661), t116654, uint32_t(4)); }); });
(void)({ const Value t116656 = P15_57126; ({ const Value t116657[] = {({ const Value t116658[] = {TX(7301)}; call(G.m_577, undefined, t116658, uint32_t(1)); }), TX(70)}; invoke(t116656, NM(116), SITE(75662), t116657, uint32_t(2)); }); });
(void)({ const Value t116659 = P15_57126; ({ const Value t116660[] = {({ const Value t116661[] = {TX(7302)}; call(G.m_577, undefined, t116661, uint32_t(1)); }), TX(113), Value(0.5)}; invoke(t116659, NM(116), SITE(75663), t116660, uint32_t(3)); }); });
Value G22_57130 = ({ const Value t116662[] = {TX(7303)}; call(G.m_577, undefined, t116662, uint32_t(1)); });
(void)({ const Value t116663 = P15_57126; ({ const Value t116664[] = {G22_57130, TX(70)}; invoke(t116663, NM(116), SITE(75664), t116664, uint32_t(2)); }); });
(void)({ const Value t116665 = P15_57126; ({ const Value t116666[] = {G22_57130, Value(0.5), TX(123), Value(0.8)}; invoke(t116665, NM(117), SITE(75665), t116666, uint32_t(4)); }); });
(void)({ const Value t116667 = P15_57126; ({ const Value t116668[] = {({ const Value t116669[] = {TX(7304)}; call(G.m_577, undefined, t116669, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t116667, NM(116), SITE(75666), t116668, uint32_t(2)); }); });
for (Walk t116670(listed({Value(12.2), Value(24.4), Value(36.6)})); t116670.next();) { Value x_57132 = t116670.now();
(void)({ const Value t116671 = P15_57126; ({ const Value t116672[] = {({ const Value t116673[] = {glue({Value((num(x_57132) - 0.7)), TX(1), Value((60.2 + (num(x_57132) * 0.03))), TX(7305), add(x_57132, Value(0.7)), TX(1), Value((60.2 + (num(x_57132) * 0.03))), TX(7305), add(x_57132, Value(0.7)), TX(1), Value((75.0 + (num(x_57132) * 0.03))), TX(7305), Value((num(x_57132) - 0.7)), TX(1), Value((75.0 + (num(x_57132) * 0.03))), TX(7306)})}; call(G.s_576, undefined, t116673, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t116671, NM(129), SITE(75667), t116672, uint32_t(2)); }); });
}
(void)({ const Value t116674 = P15_57126; ({ const Value t116675[] = {TX(7307), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t116674, NM(117), SITE(75668), t116675, uint32_t(4)); }); });
(void)({ const Value t116676 = P15_57126; ({ const Value t116677[] = {({ const Value t116678[] = {TX(7308)}; call(G.s_576, undefined, t116678, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t116676, NM(117), SITE(75669), t116677, uint32_t(4)); }); });
for (Walk t116679(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t116679.next();) { Value x_57133 = t116679.now();
for (Walk t116680(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t116680.next();) { Value y_57134 = t116680.now();
(void)({ const Value t116681 = P15_57126; ({ const Value t116682[] = {glue({TX(89), Value((num(x_57133) - 4.0)), TX(1), add(y_57134, Value((num(x_57133) * 0.03))), TX(69), add(x_57133, Value(4.0)), TX(1), add(y_57134, Value((num(x_57133) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t116681, NM(128), SITE(75670), t116682, uint32_t(4)); }); });
}
}
(void)({ const Value t116683 = P15_57126; ({ const Value t116684[] = {TX(143), TX(7309), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t116683, NM(133), SITE(75671), t116684, uint32_t(3)); }); });
(void)({ const Value t116685 = P15_57126; ({ const Value t116686[] = {TX(143), TX(7310), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t116685, NM(133), SITE(75672), t116686, uint32_t(3)); }); });
{ double x_57135 = 49.2;
for (; (x_57135 < 56.0); (void)(x_57135 = (x_57135 + 1.4))) {
(void)({ const Value t116688 = P15_57126; ({ const Value t116689[] = {glue({TX(89), Value(x_57135), TX(7311), Value(x_57135), TX(7312), Value(x_57135), TX(7313), Value(x_57135), TX(7314)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t116688, NM(128), SITE(75673), t116689, uint32_t(4)); }); });
} }
(void)({ const Value t116690 = P15_57126; ({ const Value t116691[] = {({ const Value t116692[] = {TX(7315)}; call(G.s_576, undefined, t116692, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t116690, NM(129), SITE(75674), t116691, uint32_t(2)); }); });
(void)({ const Value t116693 = P15_57126; ({ const Value t116694[] = {({ const Value t116695[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring_579, undefined, t116695, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t116693, NM(129), SITE(75675), t116694, uint32_t(2)); }); });
(void)({ const Value t116696 = P15_57126; ({ const Value t116697[] = {TX(117), ({ const Value t116698[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring_579, undefined, t116698, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t116696, NM(133), SITE(75676), t116697, uint32_t(3)); }); });
(void)({ const Value t116699 = P15_57126; ({ const Value t116700[] = {({ const Value t116701[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring_579, undefined, t116701, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t116699, NM(128), SITE(75677), t116700, uint32_t(4)); }); });
(void)({ const Value t116702 = P15_57126; ({ const Value t116703[] = {TX(7020), TX(7316)}; invoke(t116702, NM(133), SITE(75678), t116703, uint32_t(2)); }); });
(void)({ const Value t116704 = P15_57126; ({ const Value t116705[] = {({ const Value t116706[] = {TX(7317)}; call(G.s_576, undefined, t116706, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t116704, NM(128), SITE(75679), t116705, uint32_t(4)); }); });
(void)({ const Value t116707 = P15_57126; ({ const Value t116708[] = {({ const Value t116709[] = {TX(7318)}; call(G.s_576, undefined, t116709, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t116707, NM(135), SITE(75680), t116708, uint32_t(4)); }); });
(void)({ const Value t116710 = P15_57126; ({ const Value t116711[] = {({ const Value t116712[] = {TX(7319)}; call(G.s_576, undefined, t116712, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(149)})})}; invoke(t116710, NM(135), SITE(75681), t116711, uint32_t(4)); }); });
(void)({ const Value t116713 = P15_57126; ({ const Value t116714[] = {TX(143), ({ const Value t116715[] = {TX(7320)}; call(G.s_576, undefined, t116715, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t116713, NM(133), SITE(75682), t116714, uint32_t(3)); }); });
(void)({ const Value t116716 = P15_57126; ({ const Value t116717[] = {({ const Value t116718[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t116718, uint32_t(4)); }), TX(70)}; invoke(t116716, NM(129), SITE(75683), t116717, uint32_t(2)); }); });
(void)({ const Value t116719 = P15_57126; ({ const Value t116720[] = {({ const Value t116721[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring_579, undefined, t116721, uint32_t(4)); }), Value(0.4), TX(123), Value(0.8)}; invoke(t116719, NM(128), SITE(75684), t116720, uint32_t(4)); }); });
(void)({ const Value t116722 = P15_57126; ({ const Value t116723[] = {TX(117), ({ const Value t116724[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring_579, undefined, t116724, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t116722, NM(133), SITE(75685), t116723, uint32_t(3)); }); });
(void)({ const Value t116725 = P15_57126; ({ const Value t116726[] = {({ const Value t116727[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring_579, undefined, t116727, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t116725, NM(128), SITE(75686), t116726, uint32_t(4)); }); });
(void)({ const Value t116728 = P15_57126; ({ const Value t116729[] = {TX(7321), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t116728, NM(128), SITE(75687), t116729, uint32_t(4)); }); });
Value L5_57131 = ({ const Value t116730[] = {TX(7322)}; call(G.m_577, undefined, t116730, uint32_t(1)); });
(void)({ const Value t116731 = P15_57126; ({ const Value t116732[] = {L5_57131, TX(70)}; invoke(t116731, NM(116), SITE(75688), t116732, uint32_t(2)); }); });
(void)({ const Value t116733 = P15_57126; ({ const Value t116734[] = {L5_57131, Value(0.5), TX(123), Value(0.8)}; invoke(t116733, NM(117), SITE(75689), t116734, uint32_t(4)); }); });
for (Walk t116735(listed({Value(31.8), Value(35.4), Value(39.0)})); t116735.next();) { Value y_57136 = t116735.now();
(void)({ const Value t116736 = P15_57126; ({ const Value t116737[] = {({ const Value t116738[] = {glue({Value(((-55.0) + ((num(y_57136) - 31.0) * 0.3))), TX(1), add(y_57136, Value(1.0)), TX(160), y_57136, TX(67), Value((55.0 - ((num(y_57136) - 31.0) * 0.3))), TX(1), add(y_57136, Value(1.0))})}; call(G.s_576, undefined, t116738, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t116736, NM(117), SITE(75690), t116737, uint32_t(4)); }); });
}
{ double x_57137 = 0.0;
for (; (x_57137 < 55.0); (void)(x_57137 = (x_57137 + 9.3))) {
(void)({ const Value t116740 = P15_57126; ({ const Value t116741[] = {glue({TX(89), Value(x_57137), TX(7323), Value(x_57137), TX(7324)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t116740, NM(128), SITE(75691), t116741, uint32_t(4)); }); });
} }
(void)({ const Value t116742 = P15_57126; ({ const Value t116743[] = {({ const Value t116744[] = {TX(7325)}; call(G.m_577, undefined, t116744, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t116742, NM(127), SITE(75692), t116743, uint32_t(4)); }); });
(void)({ const Value t116745 = P15_57126; ({ const Value t116746[] = {({ const Value t116747[] = {TX(7326)}; call(G.s_576, undefined, t116747, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t116745, NM(117), SITE(75693), t116746, uint32_t(4)); }); });
(void)({ const Value t116748 = P15_57126; ({ const Value t116749[] = {({ const Value t116750[] = {TX(7327)}; call(G.m_577, undefined, t116750, uint32_t(1)); }), TX(119)}; invoke(t116748, NM(116), SITE(75694), t116749, uint32_t(2)); }); });
return undefined;
}
// function 19238
Value w8539(const Call& c) { (void)c;   const Value i_57675 = c.fn->held_()[0];  Value t_57676 = c[0]; 
Value m3_57677 = ({ const Value t120960 = t_57676; ({ const Value t120961[] = {regex(TX(8152), "")}; invoke(t120960, NM(309), SITE(77174), t120961, uint32_t(1)); }); });
if (!truthy(m3_57677)) {
throw Thrown{({ const Value t120962[] = {add(add(add(TX(8153), i_57675), TX(2953)), t_57676)}; call(global(NM(1611), SITE(77175)), undefined, t120962, uint32_t(1)); })};
}
const Value t120970 = listOf(({ const Value t120968 = ({ const Value t120966 = ({ const Value t120964 = ({ const Value t120963 = element(m3_57677, 2.0); invoke(t120963, NM(328), SITE(77176), nullptr, uint32_t(0)); }); ({ const Value t120965[] = {regex(TX(244), "")}; invoke(t120964, NM(20), SITE(77177), t120965, uint32_t(1)); }); }); ({ const Value t120967[] = {global(NM(332), SITE(77178))}; invoke(t120966, NM(70), SITE(77179), t120967, uint32_t(1)); }); }); ({ const Value t120969[] = {global(NM(305), SITE(77180))}; invoke(t120968, NM(16), SITE(77181), t120969, uint32_t(1)); }); })); Value t120971 = element(t120970, 0.0); if (t120971.undef()) t120971 = Value(0.0); Value k_57678 = t120971; Value t120972 = element(t120970, 1.0); if (t120972.undef()) t120972 = Value(10.0); Value reach9_57679 = t120972; Value t120973 = element(t120970, 2.0); if (t120973.undef()) t120973 = Value(1.0); Value soft9_57680 = t120973; Value t120974 = element(t120970, 3.0); if (t120974.undef()) t120974 = Value(0.15); Value a2_57681 = t120974; Value t120975 = element(t120970, 4.0); if (t120975.undef()) t120975 = Value(0.15); Value b_57682 = t120975;
return made(SHAPE(1438), {element(m3_57677, 1.0), k_57678, reach9_57679, (truthy(({ const Value t120976 = regex(TX(196), ""); ({ const Value t120977[] = {element(m3_57677, 1.0)}; invoke(t120976, NM(72), SITE(77182), t120977, uint32_t(1)); }); })) ? reach9_57679 : soft9_57680), a2_57681, b_57682, element(m3_57677, 3.0)});
}
// len 19683
Value w8551(const Call& c) { (void)c;     Value a2_57723 = c[0]; 
return Value(({ Value t121046 = element(a2_57723, 0.0); Value t121047 = element(a2_57723, 1.0); Jhypot({num(t121046), num(t121047), num(element(a2_57723, 2.0))}); }));
}
// dash 26288
Value w8748(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58401 = c[0]; 
(void)({ const Value t123750 = P15_58401; ({ const Value t123751[] = {({ const Value t123752[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box4_742, undefined, t123752, uint32_t(5)); }), TX(70)}; invoke(t123750, NM(116), SITE(78314), t123751, uint32_t(2)); }); });
(void)({ const Value t123753 = P15_58401; ({ const Value t123754[] = {({ const Value t123755[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t123755, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t123753, NM(127), SITE(78315), t123754, uint32_t(4)); }); });
(void)({ const Value t123756 = P15_58401; ({ const Value t123757[] = {({ const Value t123758[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box4_742, undefined, t123758, uint32_t(4)); }), TX(70)}; invoke(t123756, NM(116), SITE(78316), t123757, uint32_t(2)); }); });
Value d_58402 = ({ const Value t123759[] = {TX(8508)}; call(G.shut_739, undefined, t123759, uint32_t(1)); });
(void)({ const Value t123760 = P15_58401; ({ const Value t123761[] = {d_58402, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t123760, NM(116), SITE(78317), t123761, uint32_t(2)); }); });
(void)({ const Value t123762 = P15_58401; ({ const Value t123763[] = {d_58402, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t123762, NM(127), SITE(78318), t123763, uint32_t(4)); }); });
(void)({ const Value t123764 = P15_58401; ({ const Value t123765[] = {({ const Value t123766[] = {TX(8509)}; call(G.shut_739, undefined, t123766, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t123764, NM(127), SITE(78319), t123765, uint32_t(4)); }); });
(void)({ const Value t123767 = P15_58401; ({ const Value t123768[] = {({ const Value t123769[] = {TX(8510)}; call(G.shut_739, undefined, t123769, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t123767, NM(127), SITE(78320), t123768, uint32_t(4)); }); });
(void)({ const Value t123770 = P15_58401; ({ const Value t123771[] = {({ const Value t123772[] = {TX(8511)}; call(G.run2_740, undefined, t123772, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t123770, NM(117), SITE(78321), t123771, uint32_t(4)); }); });
(void)({ const Value t123773 = P15_58401; ({ const Value t123774[] = {({ const Value t123775[] = {TX(8512)}; call(G.run2_740, undefined, t123775, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123773, NM(117), SITE(78322), t123774, uint32_t(4)); }); });
(void)({ const Value t123776 = P15_58401; ({ const Value t123777[] = {({ const Value t123778[] = {TX(8513)}; call(G.shut_739, undefined, t123778, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t123776, NM(116), SITE(78323), t123777, uint32_t(2)); }); });
(void)({ const Value t123779 = P15_58401; ({ const Value t123780[] = {({ const Value t123781[] = {TX(8514)}; call(G.run2_740, undefined, t123781, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t123779, NM(117), SITE(78324), t123780, uint32_t(4)); }); });
(void)({ const Value t123782[] = {P15_58401, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t123782, uint32_t(7)); });
(void)({ const Value t123783 = P15_58401; ({ const Value t123784[] = {({ const Value t123785[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box4_742, undefined, t123785, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t123783, NM(116), SITE(78325), t123784, uint32_t(2)); }); });
(void)({ const Value t123786 = P15_58401; ({ const Value t123787[] = {({ const Value t123788[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov4_741, undefined, t123788, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t123786, NM(116), SITE(78326), t123787, uint32_t(2)); }); });
(void)({ const Value t123789 = P15_58401; ({ const Value t123790[] = {TX(8515), Value(0.7), TX(152), Value(0.8)}; invoke(t123789, NM(117), SITE(78327), t123790, uint32_t(4)); }); });
(void)({ const Value t123791 = P15_58401; ({ const Value t123792[] = {({ const Value t123793[] = {TX(8516)}; call(G.shut_739, undefined, t123793, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t123791, NM(127), SITE(78328), t123792, uint32_t(4)); }); });
(void)({ const Value t123794[] = {P15_58401, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t123794, uint32_t(7)); });
(void)({ const Value t123795[] = {P15_58401, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_750, undefined, t123795, uint32_t(7)); });
(void)({ const Value t123796 = P15_58401; ({ const Value t123797[] = {({ const Value t123798[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box4_742, undefined, t123798, uint32_t(5)); }), TX(70)}; invoke(t123796, NM(116), SITE(78329), t123797, uint32_t(2)); }); });
(void)({ const Value t123799 = P15_58401; ({ const Value t123800[] = {({ const Value t123801[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box4_742, undefined, t123801, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t123799, NM(116), SITE(78330), t123800, uint32_t(3)); }); });
(void)({ const Value t123802 = P15_58401; ({ const Value t123803[] = {({ const Value t123804[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t123804, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t123802, NM(116), SITE(78331), t123803, uint32_t(3)); }); });
(void)({ const Value t123805 = P15_58401; ({ const Value t123806[] = {({ const Value t123807[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov4_741, undefined, t123807, uint32_t(3)); }), TX(129), Value(0.8)}; invoke(t123805, NM(116), SITE(78332), t123806, uint32_t(3)); }); });
(void)({ const Value t123808 = P15_58401; ({ const Value t123809[] = {({ const Value t123810[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box4_742, undefined, t123810, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t123808, NM(116), SITE(78333), t123809, uint32_t(2)); }); });
for (Walk t123811(listed({Value(33.4), Value(41.8), Value(50.2)})); t123811.next();) { Value x_58403 = t123811.now();
{
(void)({ const Value t123812 = P15_58401; ({ const Value t123813[] = {({ const Value t123814[] = {x_58403, Value((-46.2)), Value(3.0)}; call(G.ov4_741, undefined, t123814, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t123812, NM(116), SITE(78334), t123813, uint32_t(2)); }); });
(void)({ const Value t123815 = P15_58401; ({ const Value t123816[] = {glue({TX(89), x_58403, TX(8517)}), Value(0.7), TX(152), Value(0.8)}; invoke(t123815, NM(117), SITE(78335), t123816, uint32_t(4)); }); });
}
}
(void)({ const Value t123817 = P15_58401; ({ const Value t123818[] = {({ const Value t123819[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t123819, uint32_t(5)); }), TX(59), Value(0.85)}; invoke(t123817, NM(116), SITE(78336), t123818, uint32_t(3)); }); });
return undefined;
}
// function 27371
Value w8800(const Call& c) { Globals& G = *now_; (void)c;   const Value where_58589 = c.fn->held_()[0]; const Value lamp8_58590 = c.fn->held_()[1]; const Value w_58592 = c.fn->held_()[2];  Value q2_58595 = c[0]; 
Value k_58596 = element(q2_58595, 0.0);
if (equal(k_58596, TX(245))) {
{
const Value t125880 = listOf(({ const Value t125877[] = {({ const Value t125878 = q2_58595; ({ const Value t125879[] = {Value(2.0)}; invoke(t125878, NM(74), SITE(79028), t125879, uint32_t(1)); }); })}; call(G.num4_779, undefined, t125877, uint32_t(1)); })); Value x_58601 = element(t125880, 0.0); Value y_58602 = element(t125880, 1.0); Value a2_58603 = element(t125880, 2.0); Value t125881 = element(t125880, 3.0); if (t125881.undef()) t125881 = a2_58603; Value b_58604 = t125881;
return made(SHAPE(1464), {({ const Value t125882[] = {x_58601, y_58602, a2_58603, b_58604}; call(G.ov4_741, undefined, t125882, uint32_t(4)); }), Value((num(x_58601) - num(a2_58603))), add(x_58601, a2_58603), Value((num(y_58602) - num(b_58604))), add(y_58602, b_58604)});
}
}
if (equal(k_58596, TX(74))) {
{
const Value t125886 = listOf(({ const Value t125883[] = {({ const Value t125884 = q2_58595; ({ const Value t125885[] = {Value(2.0)}; invoke(t125884, NM(74), SITE(79029), t125885, uint32_t(1)); }); })}; call(G.num4_779, undefined, t125883, uint32_t(1)); })); Value x_58605 = element(t125886, 0.0); Value y_58606 = element(t125886, 1.0); Value u_58607 = element(t125886, 2.0); Value v_58608 = element(t125886, 3.0); Value t125887 = element(t125886, 4.0); if (t125887.undef()) t125887 = Value(0.0); Value r4_58609 = t125887;
return made(SHAPE(1464), {({ const Value t125888[] = {x_58605, y_58606, u_58607, v_58608, r4_58609}; call(G.box4_742, undefined, t125888, uint32_t(5)); }), x_58605, add(x_58605, u_58607), y_58606, add(y_58606, v_58608)});
}
}
Value p_58597 = ({ const Value t125891 = ({ const Value t125889 = q2_58595; ({ const Value t125890[] = {TX(67)}; invoke(t125889, NM(20), SITE(79030), t125890, uint32_t(1)); }); }); ({ const Value t125892[] = {Value(function(w8801, "", 1, {}, 2))}; invoke(t125891, NM(16), SITE(79031), t125892, uint32_t(1)); }); }); Value X_58598 = ({ const Value t125893 = p_58597; ({ const Value t125894[] = {Value(function(w8802, "", 1, {}, 2))}; invoke(t125893, NM(16), SITE(79032), t125894, uint32_t(1)); }); }); Value Y_58599 = ({ const Value t125895 = p_58597; ({ const Value t125896[] = {Value(function(w8803, "", 1, {}, 2))}; invoke(t125895, NM(16), SITE(79033), t125896, uint32_t(1)); }); }); double x12_58600 = num(({ const Value t125897 = global(NM(14), SITE(79034)); ({ Arr* t125898 = array(1); spread(t125898, X_58598); const Value t125898r = invoke(t125897, NM(130), SITE(79035), t125898->a, uint32_t(t125898->n)); keep(t125898); t125898r; }); }));
return made(SHAPE(1464), {(equal(where_58589, TX(975)) ? (truthy(lamp8_58590) ? ({ const Value t125899[] = {({ const Value t125900[] = {q2_58595}; call(G.side1_784, undefined, t125900, uint32_t(1)); })}; call(G.shut_739, undefined, t125899, uint32_t(1)); }) : ({ const Value t125901[] = {q2_58595}; call(G.half_737, undefined, t125901, uint32_t(1)); })) : (truthy(num(w_58592)) ? ({ const Value t125902[] = {q2_58595}; call(G.run2_740, undefined, t125902, uint32_t(1)); }) : ({ const Value t125903[] = {q2_58595}; call(G.shut_739, undefined, t125903, uint32_t(1)); }))), (equal(where_58589, TX(975)) ? Value((-x12_58600)) : ({ const Value t125904 = global(NM(14), SITE(79036)); ({ Arr* t125905 = array(1); spread(t125905, X_58598); const Value t125905r = invoke(t125904, NM(134), SITE(79037), t125905->a, uint32_t(t125905->n)); keep(t125905); t125905r; }); })), Value(x12_58600), ({ const Value t125906 = global(NM(14), SITE(79038)); ({ Arr* t125907 = array(1); spread(t125907, Y_58599); const Value t125907r = invoke(t125906, NM(134), SITE(79039), t125907->a, uint32_t(t125907->n)); keep(t125907); t125907r; }); }), ({ const Value t125908 = global(NM(14), SITE(79040)); ({ Arr* t125909 = array(1); spread(t125909, Y_58599); const Value t125909r = invoke(t125908, NM(130), SITE(79041), t125909->a, uint32_t(t125909->n)); keep(t125909); t125909r; }); })});
}
// rear 27660
Value w8824(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58716 = c[0]; 
(void)({ const Value t126116[] = {P15_58716, glue({TX(8904)})}; call(G.draw_786, undefined, t126116, uint32_t(2)); });
(void)({ const Value t126117 = P15_58716; ({ const Value t126118[] = {({ const Value t126119[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126119, uint32_t(4)); }), TX(128)}; invoke(t126117, NM(129), SITE(79155), t126118, uint32_t(2)); }); });
(void)({ const Value t126120 = P15_58716; ({ const Value t126121[] = {({ const Value t126122[] = {Value(41.0), Value(118.4), Value(5.5), Value(3.5)}; call(G.ov4_741, undefined, t126122, uint32_t(4)); }), Value(114.0), Value(122.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126120, NM(135), SITE(79156), t126121, uint32_t(4)); }); });
(void)({ const Value t126123[] = {P15_58716, glue({TX(8905)})}; call(G.draw_786, undefined, t126123, uint32_t(2)); });
{ double y_58717 = 49.0;
for (; (y_58717 < 65.0); (void)(y_58717 = (y_58717 + 2.2))) {
(void)({ const Value t126125 = P15_58716; ({ const Value t126126[] = {glue({TX(7080), ({ const Value t126127[] = {Value(y_58717)}; call(G.R2_778, undefined, t126127, uint32_t(1)); }), TX(7341), ({ const Value t126128[] = {Value((19.0 - (std::fabs((y_58717 - 54.0)) * 0.22)))}; call(G.R2_778, undefined, t126128, uint32_t(1)); })}), Value(0.5), TX(70), Value(0.5)}; invoke(t126125, NM(128), SITE(79157), t126126, uint32_t(4)); }); });
} }
for (Walk t126129(listed({listed({Value(19.4), Value(17.4), Value(4.2)}), listed({Value(18.6), Value(29.6), Value(4.7)})})); t126129.next();) { const Value t126130 = listOf(t126129.now()); Value x_58718 = element(t126130, 0.0); Value y_58719 = element(t126130, 1.0); Value r4_58720 = element(t126130, 2.0);
{
(void)({ const Value t126131 = P15_58716; ({ const Value t126132[] = {({ const Value t126133[] = {x_58718, y_58719, r4_58720}; call(G.ov4_741, undefined, t126133, uint32_t(3)); }), TX(116)}; invoke(t126131, NM(116), SITE(79158), t126132, uint32_t(2)); }); });
(void)({ const Value t126134 = P15_58716; ({ const Value t126135[] = {({ const Value t126136[] = {x_58718, y_58719, r4_58720}; call(G.ov4_741, undefined, t126136, uint32_t(3)); }), Value((num(y_58719) - num(r4_58720))), add(y_58719, r4_58720), listed({listed({Value(0.0), listed({Value(44.0), Value(50.0), Value(54.0)}), Value(0.9)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t126134, NM(127), SITE(79159), t126135, uint32_t(4)); }); });
(void)({ const Value t126137 = P15_58716; ({ const Value t126138[] = {({ const Value t126139[] = {x_58718, y_58719, r4_58720}; call(G.ov4_741, undefined, t126139, uint32_t(3)); }), Value(0.35), TX(70), Value(0.65)}; invoke(t126137, NM(117), SITE(79160), t126138, uint32_t(4)); }); });
(void)({ const Value t126140 = P15_58716; ({ const Value t126141[] = {({ const Value t126142[] = {x_58718, y_58719, Value((num(r4_58720) * 0.7))}; call(G.ov4_741, undefined, t126142, uint32_t(3)); }), TX(70)}; invoke(t126140, NM(116), SITE(79161), t126141, uint32_t(2)); }); });
(void)({ const Value t126143 = P15_58716; ({ const Value t126144[] = {({ const Value t126145[] = {x_58718, y_58719, Value((num(r4_58720) * 0.7))}; call(G.ov4_741, undefined, t126145, uint32_t(3)); }), Value(0.4), TX(128), Value(0.8)}; invoke(t126143, NM(117), SITE(79162), t126144, uint32_t(4)); }); });
}
}
(void)({ const Value t126146[] = {P15_58716, Value(32.2), Value(14.0), Value(2.0)}; call(G.tyre2_788, undefined, t126146, uint32_t(4)); });
(void)({ const Value t126147 = P15_58716; ({ const Value t126148[] = {TX(8906), Value(0.5), listed({Value(222.0), Value(222.0), Value(214.0)}), Value(0.9)}; invoke(t126147, NM(128), SITE(79163), t126148, uint32_t(4)); }); });
(void)({ const Value t126149[] = {P15_58716, glue({TX(8907)})}; call(G.draw_786, undefined, t126149, uint32_t(2)); });
(void)({ const Value t126150 = P15_58716; ({ const Value t126151[] = {({ const Value t126152[] = {TX(8908)}; call(G.half_737, undefined, t126152, uint32_t(1)); }), Value(33.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126150, NM(127), SITE(79164), t126151, uint32_t(4)); }); });
(void)({ const Value t126153 = P15_58716; ({ const Value t126154[] = {TX(8909), Value(0.8), TX(92), Value(0.1)}; invoke(t126153, NM(128), SITE(79165), t126154, uint32_t(4)); }); });
(void)({ const Value t126155 = P15_58716; ({ const Value t126156[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t126155, NM(136), SITE(79166), t126156, uint32_t(4)); }); });
return undefined;
}
// dash 29977
Value w8939(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59304 = c[0]; 
(void)({ const Value t129505[] = {P15_59304, TX(9593), Value((-27.0)), Value((-14.4))}; call(G.lid2_849, undefined, t129505, uint32_t(4)); });
(void)({ const Value t129506 = P15_59304; ({ const Value t129507[] = {TX(9594), TX(70)}; invoke(t129506, NM(116), SITE(80463), t129507, uint32_t(2)); }); });
(void)({ const Value t129508 = P15_59304; ({ const Value t129509[] = {TX(9595), Value((-39.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(1.0), listed({Value(20.0), Value(22.0), Value(24.0)})})})}; invoke(t129508, NM(127), SITE(80464), t129509, uint32_t(4)); }); });
(void)({ const Value t129510[] = {P15_59304, Value((-55.0)), Value((-33.6)), Value(19.0), Value(6.8), Value(5.0)}; call(G.vent4_846, undefined, t129510, uint32_t(6)); });
(void)({ const Value t129511 = P15_59304; ({ const Value t129512[] = {TX(9596), Value(0.5), TX(70), Value(0.8)}; invoke(t129511, NM(117), SITE(80465), t129512, uint32_t(4)); }); });
(void)({ const Value t129513[] = {P15_59304, Value((-48.0)), Value((-42.0)), Value(2.6)}; call(G.knob_847, undefined, t129513, uint32_t(4)); });
(void)({ const Value t129514 = P15_59304; ({ const Value t129515[] = {TX(9597), listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t129514, NM(116), SITE(80466), t129515, uint32_t(2)); }); });
(void)({ const Value t129516 = P15_59304; ({ const Value t129517[] = {TX(9598), Value(0.4), listed({Value(80.0), Value(84.0), Value(88.0)}), Value(0.6)}; invoke(t129516, NM(117), SITE(80467), t129517, uint32_t(4)); }); });
(void)({ const Value t129518[] = {P15_59304, Value(29.0), Value((-30.6)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129518, uint32_t(6)); });
(void)({ const Value t129519[] = {P15_59304, Value(46.0), Value((-30.8)), Value(16.0), Value(6.0), Value(4.0)}; call(G.vent4_846, undefined, t129519, uint32_t(6)); });
(void)({ const Value t129520 = P15_59304; ({ const Value t129521[] = {({ const Value t129522[] = {Value(29.4), Value((-39.0)), Value(20.0), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129522, uint32_t(5)); }), TX(70)}; invoke(t129520, NM(116), SITE(80468), t129521, uint32_t(2)); }); });
(void)({ const Value t129523 = P15_59304; ({ const Value t129524[] = {({ const Value t129525[] = {Value(31.0), Value((-36.4)), Value(9.0), Value(2.0), Value(0.3)}; call(G.rr_837, undefined, t129525, uint32_t(5)); }), listed({Value(70.0), Value(42.0), Value(24.0)}), Value(0.8)}; invoke(t129523, NM(116), SITE(80469), t129524, uint32_t(3)); }); });
(void)({ const Value t129526 = P15_59304; ({ const Value t129527[] = {({ const Value t129528[] = {Value(51.0), Value((-39.0)), Value(10.6), Value(5.6), Value(0.5)}; call(G.rr_837, undefined, t129528, uint32_t(5)); }), TX(70)}; invoke(t129526, NM(116), SITE(80470), t129527, uint32_t(2)); }); });
for (Walk t129529(listed({Value(53.0), Value(55.6), Value(58.2)})); t129529.next();) { Value x_59305 = t129529.now();
for (Walk t129530(listed({Value((-37.8)), Value((-35.6))})); t129530.next();) { Value y_59306 = t129530.now();
(void)({ const Value t129531 = P15_59304; ({ const Value t129532[] = {({ const Value t129533[] = {x_59305, y_59306, Value(1.8), Value(1.3), Value(0.2)}; call(G.rr_837, undefined, t129533, uint32_t(5)); }), listed({Value(74.0), Value(78.0), Value(82.0)})}; invoke(t129531, NM(116), SITE(80471), t129532, uint32_t(2)); }); });
}
}
for (Walk t129534(listed({Value(33.6), Value(45.0), Value(56.4)})); t129534.next();) { Value x_59307 = t129534.now();
(void)({ const Value t129535[] = {P15_59304, x_59307, Value((-44.6)), Value(2.8)}; call(G.knob_847, undefined, t129535, uint32_t(4)); });
}
(void)({ const Value t129536 = P15_59304; ({ const Value t129537[] = {TX(9599), Value(0.5), TX(70), Value(0.8)}; invoke(t129536, NM(117), SITE(80472), t129537, uint32_t(4)); }); });
(void)({ const Value t129538[] = {P15_59304, Value(69.0), Value((-36.4)), Value(10.0), Value(6.0), Value(5.0)}; call(G.vent4_846, undefined, t129538, uint32_t(6)); });
(void)({ const Value t129539[] = {P15_59304, Value(34.0), Value(17.6)}; call(G.mirror2_850, undefined, t129539, uint32_t(3)); });
return undefined;
}
// rear 32943
Value w9048(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60065 = c[0]; 
Value D11_60066 = ({ const Value t134588[] = {G.B43_887}; call(G.sym_803, undefined, t134588, uint32_t(1)); });
(void)({ const Value t134589 = P15_60065; ({ const Value t134590[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t134589, NM(150), SITE(82450), t134590, uint32_t(3)); }); });
(void)({ const Value t134591[] = {P15_60065, Value(128.0), Value(13.0), Value(34.0)}; call(G.under2_809, undefined, t134591, uint32_t(4)); });
(void)({ const Value t134592 = P15_60065; ({ const Value t134593[] = {D11_60066}; invoke(t134592, NM(116), SITE(82451), t134593, uint32_t(1)); }); });
(void)({ const Value t134594[] = {P15_60065, D11_60066, Value(94.7), Value(16.0), Value(121.8)}; call(G.round6_807, undefined, t134594, uint32_t(5)); });
if (!truthy(get(get(P15_60065, NM(171), SITE(82452)), NM(1185), SITE(82453)))) {
(void)({ const Value t134595 = P15_60065; ({ const Value t134596[] = {TX(10589), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t134595, NM(129), SITE(82454), t134596, uint32_t(2)); }); });
}
(void)({ const Value t134597 = P15_60065; ({ const Value t134598[] = {TX(10590), Value(0.5), TX(123), Value(0.5)}; invoke(t134597, NM(128), SITE(82455), t134598, uint32_t(4)); }); });
Value W9_60067 = TX(10591);
(void)({ const Value t134599[] = {P15_60065, W9_60067, TX(10592), Value(97.0), Value(117.0)}; call(G.pane3_810, undefined, t134599, uint32_t(5)); });
(void)({ const Value t134600 = P15_60065; ({ const Value t134601[] = {W9_60067, Value(0.5), TX(119), Value(0.85)}; invoke(t134600, NM(117), SITE(82456), t134601, uint32_t(4)); }); });
{ double y_60074 = 99.4;
for (; (y_60074 < 115.0); (void)(y_60074 = (y_60074 + 2.4))) {
(void)({ const Value t134603 = P15_60065; ({ const Value t134604[] = {glue({TX(89), Value((-(54.0 - ((y_60074 - 97.0) * 0.7)))), TX(1), Value(y_60074), TX(125), Value((y_60074 + 1.4)), TX(67), Value((54.0 - ((y_60074 - 97.0) * 0.7))), TX(1), Value(y_60074)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t134603, NM(117), SITE(82457), t134604, uint32_t(4)); }); });
} }
(void)({ const Value t134605 = P15_60065; ({ const Value t134606[] = {TX(10593), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t134605, NM(127), SITE(82458), t134606, uint32_t(4)); }); });
(void)({ const Value t134607 = P15_60065; ({ const Value t134608[] = {TX(10594), Value(0.9), TX(70), Value(0.85)}; invoke(t134607, NM(117), SITE(82459), t134608, uint32_t(4)); }); });
(void)({ const Value t134609 = P15_60065; ({ const Value t134610[] = {TX(10595), Value(0.5), TX(123), Value(0.7)}; invoke(t134609, NM(128), SITE(82460), t134610, uint32_t(4)); }); });
(void)({ const Value t134611 = P15_60065; ({ const Value t134612[] = {TX(287), TX(10596), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t134611, NM(133), SITE(82461), t134612, uint32_t(3)); }); });
(void)({ const Value t134613 = P15_60065; ({ const Value t134614[] = {TX(10597), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134613, NM(135), SITE(82462), t134614, uint32_t(4)); }); });
(void)({ const Value t134615 = P15_60065; ({ const Value t134616[] = {TX(10598), Value(0.5), TX(123), Value(0.6)}; invoke(t134615, NM(128), SITE(82463), t134616, uint32_t(4)); }); });
(void)({ const Value t134617 = P15_60065; ({ const Value t134618[] = {({ const Value t134619[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134619, uint32_t(4)); }), TX(116)}; invoke(t134617, NM(116), SITE(82464), t134618, uint32_t(2)); }); });
(void)({ const Value t134620 = P15_60065; ({ const Value t134621[] = {({ const Value t134622[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_805, undefined, t134622, uint32_t(4)); }), TX(120)}; invoke(t134620, NM(116), SITE(82465), t134621, uint32_t(2)); }); });
(void)({ const Value t134623 = P15_60065; ({ const Value t134624[] = {({ const Value t134625[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_805, undefined, t134625, uint32_t(4)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t134623, NM(117), SITE(82466), t134624, uint32_t(4)); }); });
(void)({ const Value t134626 = P15_60065; ({ const Value t134627[] = {({ const Value t134628[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_805, undefined, t134628, uint32_t(4)); }), TX(116)}; invoke(t134626, NM(116), SITE(82467), t134627, uint32_t(2)); }); });
Value R6_60068 = TX(10599);
(void)({ const Value t134629 = P15_60065; ({ const Value t134630[] = {R6_60068, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.14)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t134629, NM(127), SITE(82468), t134630, uint32_t(4)); }); });
(void)({ const Value t134631 = P15_60065; ({ const Value t134632[] = {R6_60068, Value(0.4), TX(123), Value(0.45)}; invoke(t134631, NM(117), SITE(82469), t134632, uint32_t(4)); }); });
(void)({ const Value t134633 = P15_60065; ({ const Value t134634[] = {({ const Value t134635[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box5_806, undefined, t134635, uint32_t(5)); }), TX(70), Value(0.85)}; invoke(t134633, NM(116), SITE(82470), t134634, uint32_t(3)); }); });
(void)({ const Value t134636 = P15_60065; ({ const Value t134637[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t134636, NM(136), SITE(82471), t134637, uint32_t(4)); }); });
(void)({ const Value t134638 = P15_60065; ({ const Value t134639[] = {TX(10600), Value(0.4), TX(123), Value(0.5)}; invoke(t134638, NM(117), SITE(82472), t134639, uint32_t(4)); }); });
(void)({ const Value t134640 = P15_60065; ({ const Value t134641[] = {TX(10601), Value(0.35), TX(123), Value(0.4)}; invoke(t134640, NM(128), SITE(82473), t134641, uint32_t(4)); }); });
Value L5_60069 = TX(10602);
(void)({ const Value t134642 = P15_60065; ({ const Value t134643[] = {L5_60069, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t134642, NM(129), SITE(82474), t134643, uint32_t(2)); }); });
(void)({ const Value t134644 = P15_60065; ({ const Value t134645[] = {TX(60), TX(10603), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t134644, NM(133), SITE(82475), t134645, uint32_t(3)); }); });
(void)({ const Value t134646 = P15_60065; ({ const Value t134647[] = {TX(60), TX(10604), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t134646, NM(133), SITE(82476), t134647, uint32_t(3)); }); });
(void)({ const Value t134648 = P15_60065; ({ const Value t134649[] = {TX(143), TX(10605), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t134648, NM(133), SITE(82477), t134649, uint32_t(3)); }); });
{ double x_60075 = 57.0;
for (; (x_60075 < 80.0); (void)(x_60075 = (x_60075 + 2.2))) {
(void)({ const Value t134651 = P15_60065; ({ const Value t134652[] = {glue({TX(89), Value(x_60075), TX(10606), Value((x_60075 - 0.6)), TX(10607)}), Value(0.22), TX(70), Value(0.4)}; invoke(t134651, NM(128), SITE(82478), t134652, uint32_t(4)); }); });
} }
(void)({ const Value t134653 = P15_60065; ({ const Value t134654[] = {L5_60069, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.55), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.28)})})}; invoke(t134653, NM(135), SITE(82479), t134654, uint32_t(4)); }); });
(void)({ const Value t134655 = P15_60065; ({ const Value t134656[] = {L5_60069, Value(0.5), TX(123), Value(0.85)}; invoke(t134655, NM(128), SITE(82480), t134656, uint32_t(4)); }); });
Value M7_60070 = TX(10608);
(void)({ const Value t134657 = P15_60065; ({ const Value t134658[] = {M7_60070, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t134657, NM(129), SITE(82481), t134658, uint32_t(2)); }); });
for (Walk t134659(listed({M7_60070})); t134659.next();) { Value q2_60076 = t134659.now();
{
(void)({ const Value t134660[] = {P15_60065, q2_60076, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t134660, uint32_t(10)); });
}
}
if (truthy(({ const bool t134661 = !truthy(get(get(P15_60065, NM(171), SITE(82482)), NM(1185), SITE(82483))); t134661 ? Value(t134661) : Value(1.0); }))) {
{
Value N8_60077 = TX(10609);
(void)({ const Value t134662[] = {P15_60065, N8_60077, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_889, undefined, t134662, uint32_t(10)); });
}
}
(void)({ const Value t134663 = P15_60065; ({ const Value t134664[] = {TX(10610), TX(70)}; invoke(t134663, NM(129), SITE(82484), t134664, uint32_t(2)); }); });
(void)({ const Value t134665 = P15_60065; ({ const Value t134666[] = {TX(10610), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t134665, NM(128), SITE(82485), t134666, uint32_t(4)); }); });
(void)({ const Value t134667 = P15_60065; ({ const Value t134668[] = {M7_60070, Value(0.55), TX(123), Value(0.85)}; invoke(t134667, NM(128), SITE(82486), t134668, uint32_t(4)); }); });
Value U2_60071 = ({ const Value t134669[] = {TX(10611)}; call(G.sym_803, undefined, t134669, uint32_t(1)); });
(void)({ const Value t134670 = P15_60065; ({ const Value t134671[] = {U2_60071, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t134670, NM(116), SITE(82487), t134671, uint32_t(2)); }); });
(void)({ const Value t134672[] = {P15_60065, U2_60071, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_889, undefined, t134672, uint32_t(10)); });
(void)({ const Value t134673 = P15_60065; ({ const Value t134674[] = {U2_60071, Value(0.5), TX(123), Value(0.8)}; invoke(t134673, NM(117), SITE(82488), t134674, uint32_t(4)); }); });
Value T6_60072 = ({ const Value t134675[] = {TX(10612)}; call(G.sym_803, undefined, t134675, uint32_t(1)); });
(void)({ const Value t134676 = P15_60065; ({ const Value t134677[] = {T6_60072, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134676, NM(116), SITE(82489), t134677, uint32_t(2)); }); });
(void)({ const Value t134678 = P15_60065; ({ const Value t134679[] = {T6_60072, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t134678, NM(127), SITE(82490), t134679, uint32_t(4)); }); });
(void)({ const Value t134680 = P15_60065; ({ const Value t134681[] = {T6_60072, Value(0.35), TX(70), Value(0.9)}; invoke(t134680, NM(117), SITE(82491), t134681, uint32_t(4)); }); });
(void)({ const Value t134682 = P15_60065; ({ const Value t134683[] = {TX(144), TX(10613), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t134682, NM(133), SITE(82492), t134683, uint32_t(3)); }); });
(void)({ const Value t134684 = P15_60065; ({ const Value t134685[] = {TX(10613), Value(0.35), TX(70), Value(0.9)}; invoke(t134684, NM(128), SITE(82493), t134685, uint32_t(4)); }); });
Value Q6_60073 = TX(10614);
(void)({ const Value t134686 = P15_60065; ({ const Value t134687[] = {Q6_60073, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t134686, NM(116), SITE(82494), t134687, uint32_t(2)); }); });
(void)({ const Value t134688 = P15_60065; ({ const Value t134689[] = {Q6_60073, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t134688, NM(127), SITE(82495), t134689, uint32_t(4)); }); });
(void)({ const Value t134690 = P15_60065; ({ const Value t134691[] = {Q6_60073, Value(0.4), TX(70), Value(0.9)}; invoke(t134690, NM(117), SITE(82496), t134691, uint32_t(4)); }); });
for (Walk t134692(listed({listed({Value((-6.8)), Value(41.4)}), listed({Value(6.8), Value(41.4)}), listed({Value(0.0), Value(32.4)})})); t134692.next();) { const Value t134693 = listOf(t134692.now()); Value x_60078 = element(t134693, 0.0); Value y_60079 = element(t134693, 1.0);
(void)({ const Value t134694 = P15_60065; ({ const Value t134695[] = {x_60078, y_60079, Value(4.7), Value(4.7), Value(false)}; invoke(t134694, NM(153), SITE(82497), t134695, uint32_t(5)); }); });
}
(void)({ const Value t134696 = P15_60065; ({ const Value t134697[] = {TX(10615), Value(0.4), TX(123), Value(0.26)}; invoke(t134696, NM(128), SITE(82498), t134697, uint32_t(4)); }); });
return undefined;
}
// bonnet 34362
Value w9095(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60359 = c[0]; 
Value d_60360 = ({ const Value t137346[] = {TX(11106)}; call(G.shut_739, undefined, t137346, uint32_t(1)); });
(void)({ const Value t137347 = P15_60359; ({ const Value t137348[] = {d_60360}; invoke(t137347, NM(116), SITE(83403), t137348, uint32_t(1)); }); });
(void)({ const Value t137349 = P15_60359; ({ const Value t137350[] = {d_60360, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t137349, NM(127), SITE(83404), t137350, uint32_t(4)); }); });
(void)({ const Value t137351 = P15_60359; ({ const Value t137352[] = {({ const Value t137353[] = {TX(11107)}; call(G.run2_740, undefined, t137353, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137351, NM(117), SITE(83405), t137352, uint32_t(4)); }); });
(void)({ const Value t137354 = P15_60359; ({ const Value t137355[] = {({ const Value t137356[] = {TX(11108)}; call(G.run2_740, undefined, t137356, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t137354, NM(117), SITE(83406), t137355, uint32_t(4)); }); });
return undefined;
}
// fitOf 37675
Value w9393(const Call& c) { Globals& G = *now_; (void)c;     Value t_61698 = c[0]; Value w_61699 = c[1]; Value h4_61700 = c[2]; 
return Value(({ double t142088 = (num(h4_61700) * num(({ const Value t142086 = ({ Value t142085 = G.BIG2_1003; element(t142085, ({ const Value t142084[] = {t_61698}; call(G.script_1002, undefined, t142084, uint32_t(1)); })); }); truthy(t142086) ? t142086 : Value(1.0); }))); Jmin(t142088, (num(w_61699) / Jmax(0.5, num(({ const Value t142087[] = {t_61698}; call(G.wideOf_1006, undefined, t142087, uint32_t(1)); }))))); }));
}
// scale 38373
Value w9438(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value a2_61817 = c[0]; Value b_61818 = c[1]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)(G.kx_1063 = Value((num(G.kx_1063) * num(a2_61817))));
(void)(G.ky_1064 = Value((num(G.ky_1064) * num(b_61818))));
(void)({ const Value t142258 = get(G.P_1053, NM(188), SITE(85457)); ({ const Value t142259[] = {self, a2_61817, b_61818}; invoke(t142258, NM(516), SITE(85458), t142259, uint32_t(3)); }); });
return undefined;
}
// function 38716
Value w9484(const Call& c) { Globals& G = *now_; (void)c;   const Value KB_62003 = c.fn->held_()[0];  Value X_62053 = c[0]; 
return ({ Value t142686 = ({ const Value t142685[] = {X_62053}; call(KB_62003, undefined, t142685, uint32_t(1)); }); add(t142686, Value(G.EDGE2_1089)); });
}
// halves 39596
Value w9546(const Call& c) { (void)c;     Value s2_62327 = c[0]; Value draw5_62328 = c[1]; 
double w_62329 = (num(add(s2_62327, Value(1.0))) / 2.0);
if ((w_62329 > 0.005)) {
(void)({ const Value t143071[] = {Value(1.0), Value(w_62329)}; call(draw5_62328, undefined, t143071, uint32_t(2)); });
}
if ((w_62329 < 0.995)) {
(void)({ const Value t143072[] = {Value((-1.0)), Value((1.0 - w_62329))}; call(draw5_62328, undefined, t143072, uint32_t(2)); });
}
return undefined;
}
// sight 40112
Value w9565(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62426 = c[0]; 
double k_62427 = (-Jround(num(get(i_62426, NM(103), SITE(86192)))));
Value b_62428 = ({ const Value t143212 = get(self, NM(1735), SITE(86193)); ({ const Value t143213[] = {Value((k_62427 + 0.5))}; invoke(t143212, NM(75), SITE(86194), t143213, uint32_t(1)); }); });
if (({ Value t143214 = b_62428; equal(t143214, ({ 0.0; undefined; })); })) {
{
(void)(b_62428 = ({ const Value t143215 = self; ({ const Value t143216[] = {made(SHAPE(1518), {get(i_62426, NM(103), SITE(86195)), TX(616), ({ Obj* t143217 = object(2); copyInto(t143217, ({ Value t143218 = G.KIND4_1172; element(t143218, (equal(get(get(get(self, NM(4), SITE(86196)), NM(104), SITE(86197)), NM(80), SITE(86198)), TX(56)) ? TX(11601) : TX(11602))); })); t143217->put(NM(624), Value(1.0)); Value{t143217}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(86199)), NM(104), SITE(86200)), NM(80), SITE(86201)), TX(56)) ? 172.0 : 136.0)), Value(620.0), Value(k_62427), TX(2)}), Value(0.85)}; invoke(t143215, NM(702), SITE(86202), t143216, uint32_t(2)); }); }));
(void)({ const Value t143219 = get(self, NM(1735), SITE(86203)); ({ const Value t143220[] = {Value((k_62427 + 0.5)), b_62428}; invoke(t143219, NM(76), SITE(86204), t143220, uint32_t(2)); }); });
}
}
return b_62428;
}
// hives 41056
Value w9634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62871 = c[0]; Value q2_62872 = c[1]; Value T6_62873 = c[2]; 
double n3_62874 = (5.0 + double(i32((num(({ const Value t144300 = T6_62873; ({ const Value t144301[] = {Value(1.0)}; invoke(t144300, NM(61), SITE(86975), t144301, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_62875 = 0.0;
for (; (e_62875 < n3_62874); (e_62875 = (e_62875 + 1.0))) {
{
const Value t144306 = listOf(({ const Value t144303 = T6_62873; ({ const Value t144304[] = {({ Value t144305 = get(T6_62873, NM(477), SITE(86976)); add(t144305, Value(((e_62875 - (n3_62874 / 2.0)) * 1.05))); })}; invoke(t144303, NM(81), SITE(86977), t144304, uint32_t(1)); }); })); Value x_62876 = element(t144306, 0.0); Value y_62877 = element(t144306, 1.0); Value m3_62878 = get(T6_62873, NM(302), SITE(86978)); Value P15_62879 = ({ const Value t144307[] = {K2_62871, x_62876, y_62877, m3_62878, get(T6_62873, NM(190), SITE(86979))}; call(G.pen_1193, undefined, t144307, uint32_t(5)); });
(void)({ const double t144308 = 0.9; set(get(K2_62871, NM(186), SITE(86980)), NM(290), Value(t144308), SITE(86981)); t144308; });
(void)({ const Value t144309 = P15_62879; ({ const Value t144310[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t144311 = T6_62873; ({ const Value t144312[] = {({ Value t144314 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t144314, double(i32((num(({ const Value t144313[] = {get(q2_62872, NM(495), SITE(86982)), Value(e_62875)}; call(G.hash_268, undefined, t144313, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t144311, NM(204), SITE(86983), t144312, uint32_t(1)); }); })}; invoke(t144309, NM(476), SITE(86984), t144310, uint32_t(5)); }); });
(void)({ const Value t144315 = P15_62879; ({ const Value t144316[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t144317 = T6_62873; ({ const Value t144318[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t144317, NM(204), SITE(86985), t144318, uint32_t(1)); }); })}; invoke(t144315, NM(476), SITE(86986), t144316, uint32_t(5)); }); });
}
} }
return undefined;
}
// draw 41188
Value w9652(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62967 = c[0]; Value r4_62968 = c[1]; Value s2_62969 = c[2]; 
(void)({ const Value t144529 = P15_62967; ({ const Value t144530[] = {Value(9.0), Value((-2.0)), Value(38.0), Value(15.0), G.RED5_1210}; invoke(t144529, NM(476), SITE(87089), t144530, uint32_t(5)); }); });
(void)({ const Value t144531 = P15_62967; ({ const Value t144532[] = {listed({listed({Value(8.6), Value(12.7)}), listed({Value(10.0), Value(25.0)}), listed({Value(46.0), Value(25.0)}), listed({Value(48.0), Value(12.7)})}), ({ const Value t144533 = P15_62967; ({ const Value t144534[] = {G.SLATE2_1215}; invoke(t144533, NM(565), SITE(87090), t144534, uint32_t(1)); }); })}; invoke(t144531, NM(562), SITE(87091), t144532, uint32_t(2)); }); });
{ double e_62970 = 0.0;
for (; (e_62970 < 3.0); (e_62970 = (e_62970 + 1.0))) {
{
double a2_62971 = (13.0 + (e_62970 * 11.0));
(void)({ const Value t144536 = P15_62967; ({ const Value t144537[] = {listed({listed({Value(a2_62971), Value((-2.0))}), listed({Value(a2_62971), Value(13.0)}), listed({Value((a2_62971 + 4.6)), Value(21.5)}), listed({Value((a2_62971 + 9.2)), Value(13.0)}), listed({Value((a2_62971 + 9.2)), Value((-2.0))})}), G.RED5_1210}; invoke(t144536, NM(562), SITE(87092), t144537, uint32_t(2)); }); });
(void)({ const Value t144538 = P15_62967; ({ const Value t144539[] = {listed({listed({listed({Value(a2_62971), Value(13.0)}), listed({Value((a2_62971 + 4.6)), Value(21.5)}), listed({Value((a2_62971 + 9.2)), Value(13.0)})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.3 * num(get(P15_62967, NM(302), SITE(87093))))))}; invoke(t144538, NM(210), SITE(87094), t144539, uint32_t(3)); }); });
(void)({ const Value t144540[] = {P15_62967, listed({listed({Value((a2_62971 + 2.4)), Value(3.0), Value(4.4), Value(11.0)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144540, uint32_t(3)); });
(void)({ const Value t144541[] = {P15_62967, Value((a2_62971 + 2.8)), Value(4.0), Value(2.0), Value(2.0), Value(1.6), Value(7.0), add(s2_62969, Value(e_62970)), Value(0.3)}; call(G.win_1219, undefined, t144541, uint32_t(9)); });
}
} }
(void)({ const Value t144542 = P15_62967; ({ const Value t144543[] = {Value(0.0), Value((-2.0)), Value(10.0), Value(38.0), G.RED5_1210}; invoke(t144542, NM(476), SITE(87095), t144543, uint32_t(5)); }); });
for (Walk t144544(listed({Value(12.0), Value(24.0), Value(35.0)})); t144544.next();) { Value b_62972 = t144544.now();
(void)({ const Value t144545 = P15_62967; ({ const Value t144546[] = {listed({listed({listed({Value(0.0), b_62972}), listed({Value(10.0), b_62972})})}), listed({Value(206.0), Value(190.0), Value(168.0)}), Value(Jmax(1.0, (0.4 * num(get(P15_62967, NM(302), SITE(87096))))))}; invoke(t144545, NM(210), SITE(87097), t144546, uint32_t(3)); }); });
}
(void)({ const Value t144547[] = {P15_62967, listed({listed({Value(2.0), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(5.6), Value(25.4), Value(2.4), Value(8.0)}), listed({Value(3.2), Value(0.0), Value(3.6), Value(5.4)})}), G.DARK4_1225}; call(G.gothic_1224, undefined, t144547, uint32_t(3)); });
(void)({ const Value t144548[] = {P15_62967, Value(5.0), Value(19.0), Value(1.8)}; call(G.clock_1221, undefined, t144548, uint32_t(4)); });
(void)({ const Value t144549 = P15_62967; ({ const Value t144550[] = {listed({listed({Value(0.6), Value(35.7)}), listed({Value(5.0), Value(63.0)}), listed({Value(9.4), Value(35.7)})}), ({ const Value t144551 = P15_62967; ({ const Value t144552[] = {G.COPPER_1214}; invoke(t144551, NM(565), SITE(87098), t144552, uint32_t(1)); }); })}; invoke(t144549, NM(562), SITE(87099), t144550, uint32_t(2)); }); });
for (Walk t144553(listed({Value((-0.4)), Value(8.2)})); t144553.next();) { Value a2_62973 = t144553.now();
{
(void)({ const Value t144554 = P15_62967; ({ const Value t144555[] = {a2_62973, Value(33.0), Value(2.2), Value(5.0), G.RED5_1210}; invoke(t144554, NM(476), SITE(87100), t144555, uint32_t(5)); }); });
(void)({ const Value t144556[] = {P15_62967, a2_62973, Value(38.0), Value(2.2), Value(6.4), G.COPPER_1214, Value(0.2)}; call(G.tri_1218, undefined, t144556, uint32_t(7)); });
}
}
(void)({ const Value t144557[] = {P15_62967, Value(5.0), Value(63.0)}; call(G.cross2_1220, undefined, t144557, uint32_t(3)); });
return undefined;
}
// r 41659
Value w9697(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_63173 = c.fn->held_()[0]; Box* e_63174 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_63177 = c[0]; 
return ({ const Value t145092[] = {sd_63173, e_63174->v, add(q2_63177, Value(50.0))}; call(G.hash_268, undefined, t145092, uint32_t(3)); });
}
// squares 41676
Value w9700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63188 = c[0]; 
for (Walk t145099(get(K2_63188, NM(450), SITE(87427))); t145099.next();) { Value i_63189 = t145099.now();
if (equal(get(i_63189, NM(83), SITE(87428)), TX(616))) {
{
if (equal(get(i_63189, NM(478), SITE(87429)), TX(545))) {
(void)({ const Value t145100[] = {K2_63188, i_63189, Value(63.0), Value(150.0)}; call(G.before_1256, undefined, t145100, uint32_t(4)); });
} else {
if (equal(get(i_63189, NM(478), SITE(87430)), TX(11616))) {
(void)({ const Value t145101[] = {K2_63188, i_63189, Value(63.0), Value(142.0), Value(function(w9701, "", 1, {K2_63188, i_63189}, 2))}; call(G.before_1256, undefined, t145101, uint32_t(5)); });
} else {
if (equal(get(i_63189, NM(478), SITE(87431)), TX(11617))) {
(void)({ const Value t145102[] = {K2_63188, i_63189, Value(63.0), Value(118.0), Value(function(w9703, "", 1, {i_63189, K2_63188}, 2))}; call(G.before_1256, undefined, t145102, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// function 42230
Value w9778(const Call& c) { (void)c;   const Value c2_63483 = c.fn->held_()[0]; const Value Q6_63509 = c.fn->held_()[1];  const Value t145954 = listOf(c[0]); Value x_63511 = element(t145954, 0.0); Value y2_63512 = element(t145954, 1.0); Value n3_63513 = c[1]; 
return ({ const Value t145955 = c2_63483; const Value t145956 = element(t145955, (truthy(n3_63513) ? TX(257) : TX(258))); ({ const Value t145957[] = {({ const Value t145958 = Q6_63509; ({ const Value t145959[] = {x_63511}; invoke(t145958, NM(477), SITE(87993), t145959, uint32_t(1)); }); }), ({ const Value t145960 = Q6_63509; ({ const Value t145961[] = {y2_63512}; invoke(t145960, NM(560), SITE(87994), t145961, uint32_t(1)); }); })}; call(t145956, t145955, t145957, uint32_t(2)); }); });
}
// roof 42343
Value w9791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63595 = c[0]; Value i_63596 = c[1]; Value B14_63597 = c[2]; Value T6_63598 = c[3]; Value box11_63599 = c[4]; 
Value W9_63600 = G.FLYING_1288; Value P15_63601 = get(T6_63598, NM(876), SITE(88141)); Value l_63602 = ({ const Value t146186 = ({ Arr* t146181 = array(2); spread(t146181, ({ const Value t146184 = ({ const Value t146183 = ({ const Value t146182 = get(W9_63600, NM(68), SITE(88142)); invoke(t146182, NM(74), SITE(88143), nullptr, uint32_t(0)); }); invoke(t146183, NM(59), SITE(88144), nullptr, uint32_t(0)); }); ({ const Value t146185[] = {Value(function(w9792, "", 1, {}, 2))}; invoke(t146184, NM(16), SITE(88145), t146185, uint32_t(1)); }); })); spread(t146181, get(W9_63600, NM(68), SITE(88146))); Value{t146181}; }); ({ const Value t146187[] = {Value(function(w9793, "", 1, {box11_63599, W9_63600}, 2))}; invoke(t146186, NM(16), SITE(88147), t146187, uint32_t(1)); }); }); Value N8_63603 = lengthOf(l_63602, SITE(88148)); const Value t146188 = K2_63595; needObject(t146188); Value c2_63604 = get(t146188, NM(186), SITE(88149));

(void)f9794(1.0, ({ const Value t146189[] = {K2_63595, P15_63601, listed({Value(206.0), Value(202.0), Value(188.0)})}; call(G.below2_1332, undefined, t146189, uint32_t(3)); }), c2_63604, l_63602);
if (({ Value t146190 = element(element(l_63602, 5.0), 2.0); less(t146190, element(element(l_63602, 0.0), 2.0), 1); })) {
(void)f9794(2.0, ({ const Value t146191 = K2_63595; ({ const Value t146192[] = {({ const Value t146193[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_63601, undefined, t146193, uint32_t(1)); })}; invoke(t146191, NM(555), SITE(88150), t146192, uint32_t(1)); }); }), c2_63604, l_63602);
}
(void)f9796(1.0, 2.0, ({ const Value t146194 = K2_63595; ({ const Value t146195[] = {({ const Value t146196[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_63601, undefined, t146196, uint32_t(1)); })}; invoke(t146194, NM(555), SITE(88151), t146195, uint32_t(1)); }); }), c2_63604, N8_63603, l_63602);
(void)f9796(3.0, 4.0, ({ const Value t146197[] = {K2_63595, T6_63598, get(T6_63598, NM(1079), SITE(88152)), Value(0.95)}; call(G.glow_1330, undefined, t146197, uint32_t(4)); }), c2_63604, N8_63603, l_63602);
Value y02_63607 = ({ const Value t146198 = W9_63600; ({ const Value t146199[] = {Value(7.2)}; invoke(t146198, NM(140), SITE(88153), t146199, uint32_t(1)); }); });
if (less(get(get(K2_63595, NM(207), SITE(88154)), NM(65), SITE(88155)), Value(0.3), 0)) {
(void)({ const Value t146200[] = {B14_63597, TX(553), Value(0.0), add(add(y02_63607, get(W9_63600, NM(174), SITE(88156))), Value(0.06)), Value(0.78), ({ const Value t146201 = K2_63595; ({ const Value t146202[] = {({ const Value t146203[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_63601, undefined, t146203, uint32_t(1)); })}; invoke(t146201, NM(555), SITE(88157), t146202, uint32_t(1)); }); })}; call(G.edged_1321, undefined, t146200, uint32_t(6)); });
}
(void)({ const Value t146204[] = {K2_63595, B14_63597, T6_63598, TX(553), Value(0.0), add(add(y02_63607, get(W9_63600, NM(174), SITE(88158))), Value(0.06)), Value(0.78), ({ const Value t146205 = get(T6_63598, NM(1079), SITE(88159)); ({ const Value t146206[] = {Value(function(w9797, "", 1, {}, 2))}; invoke(t146205, NM(16), SITE(88160), t146206, uint32_t(1)); }); })}; call(G.word_1329, undefined, t146204, uint32_t(8)); });
for (Walk t146207(listed({Value((-2.4)), Value(2.4)})); t146207.next();) { Value x_63624 = t146207.now();
(void)({ const Value t146208 = B14_63597; ({ const Value t146209[] = {x_63624, add(y02_63607, get(W9_63600, NM(174), SITE(88161))), Value(0.05), Value(0.3), ({ const Value t146210[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63601, undefined, t146210, uint32_t(1)); }), Value(false)}; invoke(t146208, NM(120), SITE(88162), t146209, uint32_t(6)); }); });
}
return undefined;
}
// soil 43107
double f9862(Value a3_63990, Value K2_63966, Value i_63967, Value P15_63969) { 
return ({ Value t147303 = ({ const Value t147298 = get(K2_63966, NM(104), SITE(88855)); ({ const Value t147299[] = {({ Value t147300 = get(i_63967, NM(103), SITE(88856)); add(t147300, Value((num(a3_63990) * num(get(P15_63969, NM(370), SITE(88857)))))); }), get(i_63967, NM(493), SITE(88858))}; invoke(t147298, NM(81), SITE(88859), t147299, uint32_t(2)); }); }); (num(t147303) - num(({ const Value t147301 = get(K2_63966, NM(104), SITE(88860)); ({ const Value t147302[] = {get(i_63967, NM(103), SITE(88861)), get(i_63967, NM(493), SITE(88862))}; invoke(t147301, NM(81), SITE(88863), t147302, uint32_t(2)); }); }))); });
}
// woodpile 43647
Value w9912(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64248 = c[0]; Value q2_64249 = c[1]; Value T6_64250 = c[2]; 
const Value t147916 = K2_64248; needObject(t147916); Value c2_64251 = get(t147916, NM(186), SITE(89289)); const Value t147917 = T6_64250; needObject(t147917); Value x_64252 = get(t147917, NM(7), SITE(89290)); Value y_64253 = get(t147917, NM(8), SITE(89291)); Value m3_64254 = get(t147917, NM(302), SITE(89292)); Value fill_64255 = get(t147917, NM(204), SITE(89293)); Value ink2_64256 = get(t147917, NM(190), SITE(89294)); double w_64257 = (3.0 + (2.4 * num(({ const Value t147918 = T6_64250; ({ const Value t147919[] = {Value(1.0)}; invoke(t147918, NM(61), SITE(89295), t147919, uint32_t(1)); }); }))));
(void)({ const Value t147920 = T6_64250; ({ const Value t147921[] = {x_64252, y_64253, Value((w_64257 * 0.55))}; invoke(t147920, NM(239), SITE(89296), t147921, uint32_t(3)); }); });
(void)({ const Value t147923 = ({ const Value t147922[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_64255, undefined, t147922, uint32_t(1)); }); set(c2_64251, NM(27), t147923, SITE(89297)); t147923; });
(void)({ const Value t147924 = c2_64251; invoke(t147924, NM(119), SITE(89298), nullptr, uint32_t(0)); });
(void)({ const Value t147925 = c2_64251; ({ const Value t147926[] = {Value((num(x_64252) - ((w_64257 / 2.0) * num(m3_64254)))), y_64253}; invoke(t147925, NM(326), SITE(89299), t147926, uint32_t(2)); }); });
(void)({ const Value t147927 = c2_64251; ({ const Value t147928[] = {Value((num(x_64252) - ((w_64257 / 2.0) * num(m3_64254)))), Value((num(y_64253) - (1.52 * num(m3_64254))))}; invoke(t147927, NM(276), SITE(89300), t147928, uint32_t(2)); }); });
(void)({ const Value t147929 = c2_64251; ({ const Value t147930[] = {add(x_64252, Value(((w_64257 / 2.0) * num(m3_64254)))), Value((num(y_64253) - (1.7 * num(m3_64254))))}; invoke(t147929, NM(276), SITE(89301), t147930, uint32_t(2)); }); });
(void)({ const Value t147931 = c2_64251; ({ const Value t147932[] = {add(x_64252, Value(((w_64257 / 2.0) * num(m3_64254)))), y_64253}; invoke(t147931, NM(276), SITE(89302), t147932, uint32_t(2)); }); });
(void)({ const Value t147933 = c2_64251; invoke(t147933, NM(204), SITE(89303), nullptr, uint32_t(0)); });
(void)({ const Value t147935 = ({ const Value t147934[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_64255, undefined, t147934, uint32_t(1)); }); set(c2_64251, NM(27), t147935, SITE(89304)); t147935; });
(void)({ const Value t147936 = ink2_64256; set(c2_64251, NM(289), t147936, SITE(89305)); t147936; });
(void)({ const double t147937 = 0.5; set(c2_64251, NM(290), Value(t147937), SITE(89306)); t147937; });
{ double b_64258 = 0.0;
for (; (b_64258 < 5.0); (b_64258 = (b_64258 + 1.0))) {
{ double e_64259 = 0.0;
for (; (e_64259 < ((w_64257 / 0.3) - 1.35)); (e_64259 = (e_64259 + 1.0))) {
{
(void)({ const Value t147940 = c2_64251; invoke(t147940, NM(119), SITE(89307), nullptr, uint32_t(0)); });
(void)({ const Value t147941 = c2_64251; ({ const Value t147942[] = {add(x_64252, Value((({ double t147943 = ((((-w_64257) / 2.0) + 0.17) + (e_64259 * 0.3)); (t147943 + (double(i32(b_64258) & i32(1.0)) * 0.12)); }) * num(m3_64254)))), Value((num(y_64253) - ((0.16 + (b_64258 * 0.28)) * num(m3_64254)))), Value((0.13 * num(m3_64254))), Value(0.0), Value(G.TAU12_1338)}; invoke(t147941, NM(275), SITE(89308), t147942, uint32_t(5)); }); });
(void)({ const Value t147944 = c2_64251; invoke(t147944, NM(204), SITE(89309), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t147946 = ({ const Value t147945[] = {(less(get(K2_64248, NM(613), SITE(89310)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_64255, undefined, t147945, uint32_t(1)); }); set(c2_64251, NM(27), t147946, SITE(89311)); t147946; });
(void)({ const Value t147947 = c2_64251; invoke(t147947, NM(119), SITE(89312), nullptr, uint32_t(0)); });
(void)({ const Value t147948 = c2_64251; ({ const Value t147949[] = {Value((num(x_64252) - (((w_64257 / 2.0) + 0.3) * num(m3_64254)))), Value((num(y_64253) - (1.5 * num(m3_64254))))}; invoke(t147948, NM(326), SITE(89313), t147949, uint32_t(2)); }); });
(void)({ const Value t147950 = c2_64251; ({ const Value t147951[] = {add(x_64252, Value((((w_64257 / 2.0) + 0.3) * num(m3_64254)))), Value((num(y_64253) - (1.7 * num(m3_64254))))}; invoke(t147950, NM(276), SITE(89314), t147951, uint32_t(2)); }); });
(void)({ const Value t147952 = c2_64251; ({ const Value t147953[] = {add(x_64252, Value((((w_64257 / 2.0) + 0.3) * num(m3_64254)))), Value((num(y_64253) - (1.86 * num(m3_64254))))}; invoke(t147952, NM(276), SITE(89315), t147953, uint32_t(2)); }); });
(void)({ const Value t147954 = c2_64251; ({ const Value t147955[] = {Value((num(x_64252) - (((w_64257 / 2.0) + 0.3) * num(m3_64254)))), Value((num(y_64253) - (1.68 * num(m3_64254))))}; invoke(t147954, NM(276), SITE(89316), t147955, uint32_t(2)); }); });
(void)({ const Value t147956 = c2_64251; invoke(t147956, NM(277), SITE(89317), nullptr, uint32_t(0)); });
(void)({ const Value t147957 = c2_64251; invoke(t147957, NM(204), SITE(89318), nullptr, uint32_t(0)); });
(void)({ const double t147958 = 0.8; set(c2_64251, NM(290), Value(t147958), SITE(89319)); t147958; });
(void)({ const Value t147959 = c2_64251; invoke(t147959, NM(291), SITE(89320), nullptr, uint32_t(0)); });
return undefined;
}
// bavfarm 45123
Value w9987(const Call& c) { (void)c;     Value K2_64904 = c[0]; Value i_64905 = c[1]; Value T6_64906 = c[2]; 
Value P15_64907 = f477(K2_64904, T6_64906, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t150095 = T6_64906; ({ const Value t150096[] = {Value(1.0)}; invoke(t150095, NM(61), SITE(90838), t150096, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_64908 = ({ Value t150099 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t150099, double(i32((num(({ const Value t150097 = T6_64906; ({ const Value t150098[] = {Value(2.0)}; invoke(t150097, NM(61), SITE(90839), t150098, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_64909 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t150100 = P15_64907; ({ const Value t150101[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_64909, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t150100, NM(282), SITE(90840), t150101, uint32_t(9)); }); });
(void)({ const Value t150102 = P15_64907; ({ const Value t150103[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood5_64908}; invoke(t150102, NM(476), SITE(90841), t150103, uint32_t(5)); }); });
(void)({ const Value t150104 = P15_64907; ({ const Value t150105[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t150104, NM(476), SITE(90842), t150105, uint32_t(5)); }); });
(void)({ const Value t150106 = P15_64907; ({ const Value t150107[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_64909}; invoke(t150106, NM(562), SITE(90843), t150107, uint32_t(2)); }); });
(void)({ const Value t150108 = P15_64907; ({ const Value t150109[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood5_64908}; invoke(t150108, NM(562), SITE(90844), t150109, uint32_t(2)); }); });
(void)({ const Value t150110 = P15_64907; ({ const Value t150111[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_64905, NM(492), SITE(90845)), made(SHAPE(81), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t150110, NM(569), SITE(90846), t150111, uint32_t(10)); }); });
(void)({ const Value t150112 = P15_64907; ({ const Value t150113[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood5_64908}; invoke(t150112, NM(476), SITE(90847), t150113, uint32_t(5)); }); });
if ((less(get(get(K2_64904, NM(207), SITE(90848)), NM(576), SITE(90849)), Value(0.1), 1) && less(get(K2_64904, NM(613), SITE(90850)), Value(0.3), 0))) {
(void)({ const Value t150114 = P15_64907; ({ const Value t150115[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t150118 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t150118, double(i32((num(({ const Value t150116 = T6_64906; ({ const Value t150117[] = {Value(4.0)}; invoke(t150116, NM(61), SITE(90851), t150117, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t150114, NM(476), SITE(90852), t150115, uint32_t(6)); }); });
}
(void)({ const Value t150119 = P15_64907; ({ const Value t150120[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t150121 = P15_64907; ({ const Value t150122[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t150121, NM(565), SITE(90853), t150122, uint32_t(1)); }); })}; invoke(t150119, NM(562), SITE(90854), t150120, uint32_t(2)); }); });
(void)({ const Value t150123 = P15_64907; ({ const Value t150124[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t150123, NM(476), SITE(90855), t150124, uint32_t(5)); }); });
(void)({ const Value t150125 = P15_64907; ({ const Value t150126[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t150125, NM(562), SITE(90856), t150126, uint32_t(2)); }); });
(void)({ const Value t150127 = P15_64907; ({ const Value t150128[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64905, NM(492), SITE(90857))), 6.0))}; invoke(t150127, NM(574), SITE(90858), t150128, uint32_t(5)); }); });
if (less(({ const Value t150129 = T6_64906; ({ const Value t150130[] = {Value(5.0)}; invoke(t150129, NM(61), SITE(90859), t150130, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_64910 = 0.0;
for (; (e_64910 < 5.0); (e_64910 = (e_64910 + 1.0))) {
(void)({ const Value t150132 = P15_64907; ({ const Value t150133[] = {Value((43.0 + (e_64910 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t150132, NM(476), SITE(90860), t150133, uint32_t(5)); }); });
} }
}
return undefined;
}
// needle 45363
Value w10003(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65056 = c[0]; Value i_65057 = c[1]; Value T6_65058 = c[2]; 
double g_65059 = Jmax(1.3, (0.9 / num(get(T6_65058, NM(302), SITE(91098))))); Value P15_65060 = f477(K2_65056, T6_65058, made(SHAPE(963), {Value(g_65059)})); Value rock3_65061 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_65062 = 5.0;
{ double e_65063 = 0.0;
for (; (e_65063 < n3_65062); (e_65063 = (e_65063 + 1.0))) {
{
double a2_65064 = ({ double t150555 = ((e_65063 - 2.0) * 27.0); (t150555 + (12.0 * num(({ const Value t150553 = T6_65058; ({ const Value t150554[] = {Value(1.0), Value(e_65063)}; invoke(t150553, NM(61), SITE(91099), t150554, uint32_t(2)); }); })))); }); double h4_65065 = (40.0 + ({ double t150558 = (42.0 * num(({ const Value t150556 = T6_65058; ({ const Value t150557[] = {Value(2.0), Value(e_65063)}; invoke(t150556, NM(61), SITE(91100), t150557, uint32_t(2)); }); }))); (t150558 * std::sin((((e_65063 + 0.7) / 5.4) * M_PI))); })); double w_65066 = (11.0 + (9.0 * num(({ const Value t150559 = T6_65058; ({ const Value t150560[] = {Value(3.0), Value(e_65063)}; invoke(t150559, NM(61), SITE(91101), t150560, uint32_t(2)); }); })))); Value l_65067 = listed({listed({Value((a2_65064 - (w_65066 * 0.8))), Value((-8.0))})});
{ double q2_65068 = 0.0;
for (; (q2_65068 <= 8.0); (q2_65068 = (q2_65068 + 1.0))) {
(void)({ const Value t150562 = l_65067; ({ const Value t150563[] = {listed({Value((a2_65064 - (w_65066 * ({ double t150566 = (0.5 - (0.16 * (q2_65068 / 8.0))); (t150566 + (0.12 * num(({ const Value t150564 = T6_65058; ({ const Value t150565[] = {Value((20.0 + q2_65068)), Value(e_65063)}; invoke(t150564, NM(61), SITE(91102), t150565, uint32_t(2)); }); })))); })))), Value(((h4_65065 * q2_65068) / 8.0))})}; invoke(t150562, NM(2), SITE(91103), t150563, uint32_t(1)); }); });
} }
{ double q2_65069 = 8.0;
for (; (q2_65069 >= 0.0); (q2_65069 = (q2_65069 - 1.0))) {
(void)({ const Value t150568 = l_65067; ({ const Value t150569[] = {listed({Value((a2_65064 + (w_65066 * ({ double t150572 = (0.46 - (0.12 * (q2_65069 / 8.0))); (t150572 + (0.14 * num(({ const Value t150570 = T6_65058; ({ const Value t150571[] = {Value((30.0 + q2_65069)), Value(e_65063)}; invoke(t150570, NM(61), SITE(91104), t150571, uint32_t(2)); }); })))); })))), Value(((h4_65065 * q2_65069) / 8.0))})}; invoke(t150568, NM(2), SITE(91105), t150569, uint32_t(1)); }); });
} }
(void)({ const Value t150573 = l_65067; ({ const Value t150574[] = {listed({Value((a2_65064 + (w_65066 * 0.8))), Value((-8.0))})}; invoke(t150573, NM(2), SITE(91106), t150574, uint32_t(1)); }); });
(void)({ const Value t150575 = P15_65060; ({ const Value t150576[] = {l_65067, rock3_65061}; invoke(t150575, NM(562), SITE(91107), t150576, uint32_t(2)); }); });
(void)({ const Value t150577 = P15_65060; ({ const Value t150578[] = {({ const Value t150581 = ({ const Value t150579 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t150580[] = {Value(function(w10004, "", 1, {Value(a2_65064), Value(w_65066), Value(h4_65065)}, 2))}; invoke(t150579, NM(16), SITE(91108), t150580, uint32_t(1)); }); }); ({ const Value t150582[] = {listed({listed({listed({Value((a2_65064 + (w_65066 * 0.08))), Value((h4_65065 * 0.95))}), listed({Value((a2_65064 + (w_65066 * 0.14))), Value((h4_65065 * 0.1))})})})}; invoke(t150581, NM(358), SITE(91109), t150582, uint32_t(1)); }); }), ({ const Value t150583 = K2_65056; ({ const Value t150584[] = {G.BLACK3_1158, Value(0.28)}; invoke(t150583, NM(555), SITE(91110), t150584, uint32_t(2)); }); }), Value(0.8)}; invoke(t150577, NM(210), SITE(91111), t150578, uint32_t(3)); }); });
(void)({ const Value t150585 = P15_65060; ({ const Value t150586[] = {listed({listed({Value((a2_65064 + (w_65066 * 0.12))), Value(h4_65065)}), listed({Value((a2_65064 + (w_65066 * 0.4))), Value(h4_65065)}), listed({Value((a2_65064 + (w_65066 * 0.5))), Value(0.0)}), listed({Value((a2_65064 + (w_65066 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t150585, NM(215), SITE(91112), t150586, uint32_t(2)); }); });
if (((less(get(get(K2_65056, NM(207), SITE(91113)), NM(630), SITE(91114)), Value(0.0), 1) && less(get(get(K2_65056, NM(501), SITE(91115)), NM(489), SITE(91116)), Value(0.05), 0)) && (e_65063 < 2.0))) {
{
double u_65071 = (0.3 + (0.5 * std::fabs(std::sin(({ double t150587 = (num(get(K2_65056, NM(502), SITE(91117))) * 0.008); (t150587 + e_65063); }))))); double y_65072 = (h4_65065 * u_65071);
(void)({ const Value t150588 = P15_65060; ({ const Value t150589[] = {listed({listed({listed({Value((a2_65064 - (w_65066 * 0.2))), Value(h4_65065)}), listed({Value((a2_65064 - (w_65066 * 0.3))), Value(y_65072)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t150588, NM(210), SITE(91118), t150589, uint32_t(3)); }); });
(void)({ const Value t150590 = P15_65060; ({ const Value t150591[] = {Value((a2_65064 - (w_65066 * 0.34))), Value(y_65072), Value(1.0), Value(1.7), ({ Value t150592 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t150592, e_65063); }), Value(false)}; invoke(t150590, NM(476), SITE(91119), t150591, uint32_t(6)); }); });
(void)({ const Value t150593 = P15_65060; ({ const Value t150594[] = {Value((a2_65064 - (w_65066 * 0.3))), Value(h4_65065), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t150593, NM(476), SITE(91120), t150594, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t150595[] = {K2_65056, P15_65060, Value(104.0), Value(15.0), get(i_65057, NM(492), SITE(91121))}; call(G.skirt_1377, undefined, t150595, uint32_t(5)); });
return undefined;
}
// function 45750
Value w10027(const Call& c) { (void)c;     Value p_65271 = c[0]; Value q2_65272 = c[1]; 
return Value(({ Value t151277 = element(q2_65272, 1.0); (num(t151277) - num(element(p_65271, 1.0))); }));
}
// behind 46229
Value w10076(const Call& c) { (void)c;     Value name_65616 = c[0]; 
return Value(function(w10077, "", 3, {name_65616}, 2));
}
// snowless 46792
Value w10128(const Call& c) { (void)c;     Value e_65829 = c[0]; 
return Value(less(get(e_65829, NM(613), SITE(92313)), Value(0.3), 0));
}
// function 46992
Value w10142(const Call& c) { (void)c;     Value e_65843 = c[0]; 
return Value((less(get(e_65843, NM(614), SITE(92326)), Value(250.0), 1) && less(get(e_65843, NM(614), SITE(92327)), Value(285.0), 0)));
}
// function 49265
Value w10260(const Call& c) { (void)c;     Value R6_66423 = c[0]; 
return Value((equal(get(R6_66423, NM(1633), SITE(93211)), TX(2137)) ? 1.0 : 0.0));
}
// on14 49849
Value f10310(double e_66586, Value px3_66581, Value pl_66583, double t_66580, Value py2_66582) { Globals& G = *now_; 
return listed({add(px3_66581, Value((num(pl_66583) * num(({ const Value t154215[] = {Value((t_66580 + e_66586))}; call(G.cos_1540, undefined, t154215, uint32_t(1)); }))))), add(add(py2_66582, Value((num(pl_66583) * num(({ const Value t154216[] = {Value((t_66580 + e_66586))}; call(G.sin_1539, undefined, t154216, uint32_t(1)); }))))), Value(2.0)), Value((truthy(e_66586) ? (-11.0) : 11.0))});
}
// constructor 51254
Value w10389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_66832 = c[0]; 
(void)({ const Value t154814 = T6_66832; set(self, NM(790), t154814, SITE(93822)); t154814; });
(void)({ const Value t154815 = Value(object()); set(self, NM(2967), t154815, SITE(93823)); t154815; });
(void)({ const Value t154816 = construct(global(NM(679), SITE(93824)), nullptr, uint32_t(0)); set(self, NM(2968), t154816, SITE(93825)); t154816; });
(void)({ const Value t154817 = Value(array()); set(self, NM(1167), t154817, SITE(93826)); t154817; });
(void)({ const Value t154818 = construct(global(NM(679), SITE(93827)), nullptr, uint32_t(0)); set(self, NM(855), t154818, SITE(93828)); t154818; });
(void)({ const Value t154821 = ({ const Value t154819 = global(NM(122), SITE(93829)); ({ const Value t154820[] = {made(SHAPE(6), {Value(32.0)}), Value(function(w10390, "", 2, {}, 2))}; invoke(t154819, NM(123), SITE(93830), t154820, uint32_t(2)); }); }); set(self, NM(735), t154821, SITE(93831)); t154821; });
(void)({ const Value t154822 = Value(array()); set(self, NM(12), t154822, SITE(93832)); t154822; });
(void)({ const double t154823 = 0.0; set(self, NM(2335), Value(t154823), SITE(93833)); t154823; });
(void)({ const Value t154824 = made(SHAPE(1619), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1972), t154824, SITE(93834)); t154824; });
(void)({ const double t154825 = (-1.0); set(self, NM(2116), Value(t154825), SITE(93835)); t154825; });
(void)({ const Value t154826 = self; invoke(t154826, NM(1390), SITE(93836), nullptr, uint32_t(0)); });
return self;
}
// function 51520
Value w10417(const Call& c) { (void)c;   const Value s2_66952 = c.fn->held_()[0];  Value o_66975 = c[0]; 
return Value(({ Value t155256 = get(o_66975, NM(103), SITE(94282)); less(t155256, add(s2_66952, Value(620.0)), 1); }));
}
// stage 51818
Value w10454(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67142 = c[0]; Value v_67143 = c[1]; Value st6_67144 = c[2]; Value hit3_67145 = c[3]; Value tail4_67146 = c[4]; Value three3_67147 = c[5]; 
if (truthy(({ const Value t155674 = self; ({ const Value t155675[] = {s2_67142}; invoke(t155674, NM(1719), SITE(94747), t155675, uint32_t(1)); }); }))) {
return Value(false);
}
Value T6_67148 = get(self, NM(790), SITE(94748)); Value l_67149 = get(T6_67148, NM(117), SITE(94749)); Value P15_67150 = ({ const Value t155676 = get(T6_67148, NM(474), SITE(94750)); ({ const Value t155677[] = {add(s2_67142, Value(200.0))}; invoke(t155676, NM(81), SITE(94751), t155677, uint32_t(1)); }); }); double top3_67151 = (truthy(get(P15_67150, NM(733), SITE(94755))) ? ({ double t155678 = (num(get(P15_67150, NM(733), SITE(94752))) / 3.6); (t155678 * num(element(get(get(T6_67148, NM(790), SITE(94753)), NM(159), SITE(94754)), 0.0))); }) : 99.0); double u_67152 = Jmin(top3_67151, ({ Value t155682 = ({ const Value t155679 = T6_67148; ({ const Value t155680[] = {P15_67150}; invoke(t155679, NM(2159), SITE(94756), t155680, uint32_t(1)); }); }); (num(t155682) * (0.9 + (0.15 * num(({ const Value t155681 = self; invoke(t155681, NM(1383), SITE(94757), nullptr, uint32_t(0)); }))))); })); double at19_67153 = ({ double t155683 = (num(tail4_67146) * (truthy(three3_67147) ? 0.55 : 1.0)); (t155683 + (truthy(three3_67147) ? 0.0 : 0.7)); }); double tm_67154 = Jmax(at19_67153, ({ double t155684 = (G.FAR_1677 + 6.0); (t155684 / num(add(v_67143, Value(u_67152)))); }));
if (truthy(({ const bool t155687 = less(Value(tm_67154), add(tail4_67146, Value((truthy(three3_67147) ? (-0.4) : 1.1))), 1); t155687 ? Value(t155687) : ({ const Value t155685 = l_67149; ({ const Value t155686[] = {Value(function(w10455, "", 1, {s2_67142, v_67143}, 2))}; invoke(t155685, NM(73), SITE(94758), t155686, uint32_t(1)); }); }); }))) {
return Value(false);
}
Value x_67155 = add(add(s2_67142, Value((tm_67154 * num(add(v_67143, Value(u_67152)))))), Value(5.0));
if (!truthy(({ const Value t155688 = self; ({ const Value t155689[] = {s2_67142, add(x_67155, Value(60.0)), get(P15_67150, NM(733), SITE(94759))}; invoke(t155688, NM(1662), SITE(94760), t155689, uint32_t(3)); }); }))) {
return Value(false);
}
if (truthy(({ const bool t155696 = !truthy(({ const Value t155690 = self; ({ const Value t155691[] = {s2_67142, add(x_67155, Value(60.0))}; invoke(t155690, NM(2997), SITE(94761), t155691, uint32_t(2)); }); })); t155696 ? Value(t155696) : ({ const Value t155694 = ({ const Value t155692 = get(T6_67148, NM(4), SITE(94762)); ({ const Value t155693[] = {Value((num(x_67155) - 60.0)), add(x_67155, Value(60.0))}; invoke(t155692, NM(100), SITE(94763), t155693, uint32_t(2)); }); }); ({ const Value t155695[] = {Value(function(w10456, "", 1, {}, 2))}; invoke(t155694, NM(73), SITE(94764), t155695, uint32_t(1)); }); }); }))) {
return Value(false);
}
{ double i_67159 = (num(lengthOf(l_67149, SITE(94765))) - 1.0);
for (; (i_67159 >= 0.0); (i_67159 = (i_67159 - 1.0))) {
if ((((less(get(element(l_67149, i_67159), NM(370), SITE(94766)), Value(0.0), 0) && !truthy(get(element(l_67149, i_67159), NM(780), SITE(94767)))) && less(get(element(l_67149, i_67159), NM(103), SITE(94768)), s2_67142, 1)) && ({ Value t155698 = get(element(l_67149, i_67159), NM(103), SITE(94769)); less(t155698, add(x_67155, Value(90.0)), 0); }))) {
(void)({ const Value t155699 = l_67149; ({ const Value t155700[] = {Value(i_67159), Value(1.0)}; invoke(t155699, NM(526), SITE(94770), t155700, uint32_t(2)); }); });
}
} }
Value o_67156 = ({ const Value t155701 = T6_67148; ({ const Value t155702[] = {x_67155, Value((-1.0)), ({ const Value t155703 = get(T6_67148, NM(4), SITE(94771)); ({ const Value t155704[] = {x_67155, Value(0.0)}; invoke(t155703, NM(81), SITE(94772), t155704, uint32_t(2)); }); }), Value(0.0), get(st6_67144, NM(1510), SITE(94773)), null, Value(function(w10457, "", 1, {Value(u_67152)}, 2))}; invoke(t155701, NM(307), SITE(94774), t155702, uint32_t(7)); }); });
if ((!truthy(o_67156) || (u_67152 < 11.0))) {
{
if (truthy(o_67156)) {
(void)({ const Value t155705 = l_67149; ({ const Value t155706[] = {({ const Value t155707 = l_67149; ({ const Value t155708[] = {o_67156}; invoke(t155707, NM(229), SITE(94775), t155708, uint32_t(1)); }); }), Value(1.0)}; invoke(t155705, NM(526), SITE(94776), t155706, uint32_t(2)); }); });
}
return Value(false);
}
}
if (truthy(({ const Value t155709 = regex(TX(11827), ""); ({ const Value t155710[] = {get(o_67156, NM(152), SITE(94777))}; invoke(t155709, NM(72), SITE(94778), t155710, uint32_t(1)); }); }))) {
{
(void)({ const Value t155711 = l_67149; ({ const Value t155712[] = {({ const Value t155713 = l_67149; ({ const Value t155714[] = {o_67156}; invoke(t155713, NM(229), SITE(94779), t155714, uint32_t(1)); }); }), Value(1.0)}; invoke(t155711, NM(526), SITE(94780), t155712, uint32_t(2)); }); });
return Value(false);
}
}
(void)({ const double t155715 = u_67152; set(o_67156, NM(296), Value(t155715), SITE(94781)); t155715; });
(void)({ const Value t155716 = made(SHAPE(1630), {o_67156, hit3_67145, add(get(T6_67148, NM(502), SITE(94782)), Value(tm_67154)), Value(u_67152), three3_67147, Value(top3_67151)}); set(self, NM(1245), t155716, SITE(94783)); t155716; });
({ const Value t155717 = get(self, NM(1972), SITE(94784)); const Value t155719 = get(t155717, NM(1049), SITE(94785)); const double t155720 = (num(t155719) + 1.0); set(t155717, NM(1049), Value(t155720), SITE(94786)); t155720; });
(void)({ const Value t155723 = ({ const Value t155721 = self; ({ const Value t155722[] = {st6_67144}; invoke(t155721, NM(597), SITE(94787), t155722, uint32_t(1)); }); }); set(self, NM(113), t155723, SITE(94788)); t155723; });
return Value(true);
}
// brave 52431
Value w10503(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 + (0.75 * Jmin(1.0, Jmax(0.0, ((num(get(get(self, NM(790), SITE(95505)), NM(296), SITE(95506))) - 26.0) / 20.0))))));
}
// lane 52686
Value w10539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67598 = c[0]; 
(void)({ const Value t156755 = null; set(self, NM(152), t156755, SITE(95809)); t156755; });
(void)({ const Value t156756 = x_67598; set(self, NM(117), t156756, SITE(95810)); t156756; });
(void)({ const bool t156757 = false; set(self, NM(3009), Value(t156757), SITE(95811)); t156757; });
return undefined;
}
// waits_ 52835
Value w10551(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67688 = c[0]; Value v_67689 = c[1]; Value t156920 = c[2]; if (t156920.undef()) t156920 = Value(1.7); Value secs2_67690 = t156920; 
Value T6_67691 = get(self, NM(790), SITE(95972));
for (Walk t156921(get(T6_67691, NM(117), SITE(95973))); t156921.next();) { Value o_67692 = t156921.now();
if ((less(get(o_67692, NM(370), SITE(95974)), Value(0.0), 0) && !truthy(get(o_67692, NM(780), SITE(95975))))) {
{
double d_67693 = (num(get(o_67692, NM(103), SITE(95976))) - num(s2_67688)); double h4_67694 = (num(({ Value t156922 = get(o_67692, NM(85), SITE(95977)); add(t156922, get(T6_67691, NM(85), SITE(95978))); })) / 2.0);
if (((d_67693 > ((-h4_67694) - 0.5)) && less(Value(((d_67693 - h4_67694) / Jmax(2.0, num(add(v_67689, get(o_67692, NM(296), SITE(95979))))))), secs2_67690, 0))) {
return o_67692;
}
}
}
}
return null;
}
// usual 54242
Value w10650(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68294 = c[0]; 
Value R6_68295 = ({ Value t158867 = get(get(get(self, NM(4), SITE(98012)), NM(104), SITE(98013)), NM(675), SITE(98014)); element(t158867, get(p_68294, NM(650), SITE(98015))); }); Value v_68296 = (truthy(get(p_68294, NM(487), SITE(98025))) ? get(get(get(self, NM(790), SITE(98016)), NM(1110), SITE(98017)), NM(487), SITE(98018)) : (truthy(({ const Value t158870 = get(R6_68295, NM(746), SITE(98023)); !truthy(t158870) ? t158870 : Value(!equal(get(p_68294, NM(695), SITE(98024)), TX(621))); })) ? get(R6_68295, NM(746), SITE(98019)) : ({ const Value t158869 = ({ Value t158868 = get(get(self, NM(790), SITE(98020)), NM(1110), SITE(98021)); element(t158868, get(p_68294, NM(695), SITE(98022))); }); truthy(t158869) ? t158869 : Value(25.0); })));
return Value(({ double t158875 = (num(v_68296) * (truthy(get(p_68294, NM(733), SITE(98027))) ? Jmin(1.0, (((num(get(p_68294, NM(733), SITE(98026))) / 3.6) * 1.04) / num(v_68296))) : 1.0)); (t158875 * (1.0 - num(({ const Value t158874 = ({ Value t158872; t158872 = ({ const Value t158873 = get(get(self, NM(4), SITE(98028)), NM(693), SITE(98029)); if (t158873.none()) goto L158871; get(t158873, NM(746), SITE(98030)); }); L158871: t158872; }); truthy(t158874) ? t158874 : Value(0.0); })))); }));
}
// mixAt 54266
Value w10656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_68305 = c[0]; 
Value M7_68306 = get(get(self, NM(790), SITE(98074)), NM(829), SITE(98075)); Value k_68307 = get(({ Value t158921 = get(get(get(self, NM(4), SITE(98076)), NM(104), SITE(98077)), NM(675), SITE(98078)); element(t158921, get(p_68305, NM(650), SITE(98079))); }), NM(829), SITE(98080));
return element(M7_68306, (truthy(({ const Value t158924 = get(p_68305, NM(487), SITE(98084)); truthy(t158924) ? t158924 : Value(equal(get(p_68305, NM(695), SITE(98085)), TX(492))); })) ? TX(492) : (truthy(({ const Value t158923 = ({ const Value t158922 = k_68307; !truthy(t158922) ? t158922 : element(M7_68306, k_68307); }); !truthy(t158923) ? t158923 : Value(!equal(get(p_68305, NM(695), SITE(98083)), TX(621))); })) ? k_68307 : (truthy(element(M7_68306, get(p_68305, NM(695), SITE(98082)))) ? get(p_68305, NM(695), SITE(98081)) : TX(41)))));
}
// same 54350
Value f10666(Value q2_68367, Value o_68365) { 
return ({ const bool t159117 = ({ Value t159113 = get(q2_68367, NM(152), SITE(98240)); equal(t159113, get(o_68365, NM(152), SITE(98241))); }); !t159117 ? Value(t159117) : ({ const Value t159116 = get(o_68365, NM(1510), SITE(98242)); truthy(t159116) ? t159116 : Value((({ Value t159114 = get(q2_68367, NM(193), SITE(98243)); equal(t159114, get(o_68365, NM(193), SITE(98244))); }) && ({ Value t159115 = get(q2_68367, NM(148), SITE(98245)); equal(t159115, get(o_68365, NM(148), SITE(98246))); }))); }); });
}
Value w10666(const Call& c) { (void)c; const Value o_68365 = c.fn->held_()[0]; return Value(f10666(c[0], o_68365)); }
// swing 54427
Value w10670(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68389 = c[0]; 
return Value(Jmin(0.2, (({ double t159213 = std::fabs(num(({ const Value t159212 = ({ Value t159210; t159210 = ({ const Value t159211 = get(o_68389, NM(665), SITE(98373)); if (t159211.none()) goto L159209; get(t159211, NM(847), SITE(98374)); }); L159209: t159210; }); truthy(t159212) ? t159212 : Value(0.0); }))); (t159213 * num(get(o_68389, NM(85), SITE(98375)))); }) * 0.1)));
}
// function 55415
Value w10721(const Call& c) { (void)c;   const Value o_68764 = c.fn->held_()[0]; const Value s2_68766 = c.fn->held_()[1]; const Value me_68777 = c.fn->held_()[2];  Value x_68797 = c[0]; 
return Value(((((!equal(x_68797, o_68764) && less(get(x_68797, NM(370), SITE(100353)), Value(0.0), 1)) && !truthy(get(x_68797, NM(780), SITE(100354)))) && ({ Value t160720 = get(x_68797, NM(103), SITE(100355)); less(t160720, get(o_68764, NM(103), SITE(100356)), 1); })) && ({ double t160722 = ({ Value t160721 = get(x_68797, NM(103), SITE(100357)); (num(t160721) - (num(get(x_68797, NM(85), SITE(100358))) / 2.0)); }); less(Value(t160722), add(s2_68766, me_68777), 0); })));
}
// function 56090
Value w10765(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_68933 = c.fn->held_()[0]; const Value side8_68932 = c.fn->held_()[1];   
double x_68935 = ({ double t161020 = (num(n3_68933) * G.STEP3_1814); (t161020 + (G.STEP3_1814 / 2.0)); }); Value w_68936 = get(self, NM(4), SITE(100648)); double q2_68937 = (less(side8_68932, Value(0.0), 0) ? 370.0 : 0.0); Value i_68938 = ({ const Value t161021 = self; ({ const Value t161022[] = {Value((x_68935 + q2_68937))}; invoke(t161021, NM(2856), SITE(100649), t161022, uint32_t(1)); }); }); Value h4_68939 = Value(function(w10766, "h4", 1, {side8_68932, i_68938, self}, 2)); Value N8_68940 = ({ const Value t161023 = self; ({ const Value t161024[] = {Value(x_68935)}; invoke(t161023, NM(1477), SITE(100650), t161024, uint32_t(1)); }); }); Value over25_68941 = ({ const Value t161025 = get(N8_68940, NM(1793), SITE(100651)); ({ const Value t161026[] = {Value(function(w10767, "", 1, {Value(x_68935)}, 2))}; invoke(t161025, NM(208), SITE(100652), t161026, uint32_t(1)); }); }); Value bri_68942 = ({ const bool t161029 = !truthy(over25_68941); !t161029 ? Value(t161029) : ({ const Value t161027 = get(N8_68940, NM(1810), SITE(100653)); ({ const Value t161028[] = {Value(function(w10768, "", 1, {Value(x_68935)}, 2))}; invoke(t161027, NM(208), SITE(100654), t161028, uint32_t(1)); }); }); }); Value t0_68943 = ({ const Value t161030 = w_68936; ({ const Value t161031[] = {Value(x_68935)}; invoke(t161030, NM(93), SITE(100655), t161031, uint32_t(1)); }); }); Value made5_68944 = (truthy(over25_68941) ? TX(43) : t0_68943);
Value kind3_68945 = undefined;
Value key7_68946 = ({ Value t161036 = add(add((truthy(over25_68941) ? add(TX(73), ({ const Value t161032[] = {get(over25_68941, NM(103), SITE(100656))}; call(G.round7_1821, undefined, t161032, uint32_t(1)); })) : (truthy(bri_68942) ? add(TX(74), ({ const Value t161033[] = {get(bri_68942, NM(103), SITE(100657))}; call(G.round7_1821, undefined, t161033, uint32_t(1)); })) : i_68938)), made5_68944), side8_68932); add(t161036, ((equal(made5_68944, TX(42)) || equal(made5_68944, TX(641))) ? get(({ const Value t161034 = w_68936; ({ const Value t161035[] = {Value(x_68935)}; invoke(t161034, NM(690), SITE(100658), t161035, uint32_t(1)); }); }), NM(91), SITE(100659)) : TX(2))); }); Value was_68947 = get(self, NM(1286), SITE(100660));
if (equal(({ Value t161038; t161038 = ({ const Value t161039 = was_68947; if (t161039.none()) goto L161037; get(t161039, NM(221), SITE(100661)); }); L161037: t161038; }), key7_68946)) {
return was_68947;
}
if (truthy(over25_68941)) {
(void)(kind3_68945 = TX(2302));
} else {
if ((equal(made5_68944, TX(42)) || equal(made5_68944, TX(641)))) {
(void)(kind3_68945 = made5_68944);
} else {
if (truthy(bri_68942)) {
(void)(kind3_68945 = TX(1803));
} else {
if (equal(made5_68944, TX(46))) {
(void)(kind3_68945 = TX(46));
} else {
if (equal(made5_68944, TX(44))) {
(void)(kind3_68945 = TX(1957));
} else {
{
Value u_68955 = ({ const Value t161040[] = {Value(2.0)}; call(h4_68939, undefined, t161040, uint32_t(1)); });
(void)(kind3_68945 = TX(287));
for (Walk t161041(({ const Value t161043 = global(NM(50), SITE(100662)); ({ const Value t161044[] = {({ const Value t161045 = element(G.LEAN2_1830, made5_68944); truthy(t161045) ? t161045 : get(get(self, NM(1195), SITE(100663)), NM(829), SITE(100664)); })}; invoke(t161043, NM(71), SITE(100665), t161044, uint32_t(1)); }); })); t161041.next();) { const Value t161042 = listOf(t161041.now()); Value a2_68956 = element(t161042, 0.0); Value p_68957 = element(t161042, 1.0);
if (less((u_68955 = Value((num(u_68955) - num(p_68957)))), Value(0.0), 0)) {
{
(void)(kind3_68945 = a2_68956);
break;
}
}
}
}
}
}
}
}
}
Value H7_68948 = ({ Value t161046 = G.HOW3_1829; element(t161046, kind3_68945); }); Value C7_68949 = ({ const Value t161048 = ({ Value t161047 = G.CONC_1827; element(t161047, get(self, NM(80), SITE(100666))); }); truthy(t161048) ? t161048 : get(G.CONC_1827, NM(799), SITE(100667)); }); Value tone3_68950 = ((equal(kind3_68945, TX(42)) || equal(kind3_68945, TX(641))) ? ({ const Value t161049[] = {({ const Value t161050[] = {get(w_68936, NM(104), SITE(100668)), ({ const Value t161051 = w_68936; ({ const Value t161052[] = {Value(x_68935)}; invoke(t161051, NM(690), SITE(100669), t161052, uint32_t(1)); }); })}; call(G.soilOf_312, undefined, t161050, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t161053[] = {Value(3.0)}; call(h4_68939, undefined, t161053, uint32_t(1)); })))))}; call(G.times_1832, undefined, t161049, uint32_t(2)); }) : ((equal(kind3_68945, TX(46)) || equal(kind3_68945, TX(1957))) ? ({ const Value t161054[] = {C7_68949, ({ const Value t161055[] = {Value(3.0)}; call(h4_68939, undefined, t161055, uint32_t(1)); })}; call(G.pick3_1831, undefined, t161054, uint32_t(2)); }) : ({ const Value t161056[] = {({ const Value t161061 = ({ Value t161060 = get(self, NM(790), SITE(100670)); element(t161060, ({ const Value t161059 = ({ Value t161058 = made(SHAPE(1675), {TX(11854), TX(11854), TX(287), (less(({ const Value t161057[] = {Value(9.0)}; call(h4_68939, undefined, t161057, uint32_t(1)); }), Value(0.4), 0) ? TX(5258) : TX(287))}); element(t161058, kind3_68945); }); truthy(t161059) ? t161059 : kind3_68945; })); }); truthy(t161061) ? t161061 : get(get(self, NM(790), SITE(100671)), NM(729), SITE(100672)); }), ({ const Value t161062[] = {Value(3.0)}; call(h4_68939, undefined, t161062, uint32_t(1)); })}; call(G.pick3_1831, undefined, t161056, uint32_t(2)); }))); double k0_68951 = (equal(kind3_68945, TX(2302)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t161063[] = {Value(4.0)}; call(h4_68939, undefined, t161063, uint32_t(1)); })))));
return ({ const Value t161071 = made(SHAPE(1676), {key7_68946, i_68938, made5_68944, kind3_68945, ({ const Value t161064[] = {tone3_68950, Value(k0_68951)}; call(G.times_1832, undefined, t161064, uint32_t(2)); }), ({ const Value t161065[] = {({ Value t161067 = get(H7_68948, NM(193), SITE(100673)); add(t161067, Value(((num(({ const Value t161066[] = {Value(5.0)}; call(h4_68939, undefined, t161066, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t161065, uint32_t(3)); }), Value(({ Value t161069 = get(H7_68948, NM(150), SITE(100674)); (num(t161069) * (0.8 + (0.4 * num(({ const Value t161068[] = {Value(6.0)}; call(h4_68939, undefined, t161068, uint32_t(1)); }))))); })), get(H7_68948, NM(1715), SITE(100675)), Value((truthy(get(get(self, NM(1195), SITE(100676)), NM(534), SITE(100677))) ? (0.5 + (0.5 * num(({ const Value t161070[] = {Value(7.0)}; call(h4_68939, undefined, t161070, uint32_t(1)); })))) : 0.0))}); set(self, NM(1286), t161071, SITE(100678)); t161071; });
}
// bumps 56515
Value w10853(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_69431 = c[0]; Value b_69432 = c[1]; 
Value out10_69433 = Value(array());
{ Box* j_69434 = box(({ const Value t161941[] = {Value((num(a2_69431) / G.CELL6_1813))}; call(G.floor_1820, undefined, t161941, uint32_t(1)); }));
for (bool t161940 = false;; t161940 = true) { if (t161940) { j_69434 = box(j_69434->v); (j_69434->v = Value((num(j_69434->v) + 1.0)));
 } if (!less(Value(({ Value t161942 = j_69434->v; (num(t161942) * G.CELL6_1813); })), b_69432, 0)) break;
for (Walk t161943(({ const Value t161944 = self; ({ const Value t161945[] = {get(self, NM(365), SITE(101014)), j_69434->v, Value(function(w10854, "", 0, {Value(reinterpret_cast<uint64_t>(j_69434), 0), self}, 2)), Value(200.0)}; invoke(t161944, NM(400), SITE(101015), t161945, uint32_t(4)); }); })); t161943.next();) { Value s2_69442 = t161943.now();
if (((less(s2_69442, a2_69431, 3) && less(s2_69442, b_69432, 0)) && (!truthy(lengthOf(out10_69433, SITE(101016))) || ((num(s2_69442) - num(({ const Value t161946 = out10_69433; ({ const Value t161947[] = {Value((-1.0))}; invoke(t161946, NM(81), SITE(101017), t161947, uint32_t(1)); }); }))) > 70.0)))) {
(void)({ const Value t161948 = out10_69433; ({ const Value t161949[] = {s2_69442}; invoke(t161948, NM(2), SITE(101018), t161949, uint32_t(1)); }); });
}
}
} }
return out10_69433;
}
// twist 56644
Value w10909(const Call& c) { Globals& G = *now_; (void)c;     Value t_69525 = c[0]; 
double b_69526 = (num(t_69525) * 6.0);
return made(SHAPE(1710), {Value(0.84), Value((0.05 * num(({ const Value t162089[] = {Value(b_69526)}; call(G.sin3_1842, undefined, t162089, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t162090[] = {Value(b_69526)}; call(G.sin3_1842, undefined, t162090, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t162091[] = {Value(b_69526)}; call(G.sin3_1842, undefined, t162091, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t162092[] = {Value(b_69526)}; call(G.sin3_1842, undefined, t162092, uint32_t(1)); })))))})})});
}
// ohno 56671
Value w10924(const Call& c) { Globals& G = *now_; (void)c;     Value t_69544 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.05), Value(0.22)}), listed({Value((-0.04)), Value(0.22)}), Value(((-0.05) + (0.06 * num(({ const Value t162138[] = {Value((num(t_69544) * 2.5))}; call(G.sin3_1842, undefined, t162138, uint32_t(1)); }))))), Value((-0.1))});
}
// catch 56711
Value w10955(const Call& c) { Globals& G = *now_; (void)c;     Value t_69572 = c[0]; 
return made(SHAPE(1724), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t162172[] = {Value((num(t_69572) * 3.0))}; call(G.sin3_1842, undefined, t162172, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// fall 56745
Value w10974(const Call& c) { Globals& G = *now_; (void)c;     Value t_69597 = c[0]; 
Value u_69598 = ({ const Value t162222[] = {t_69597, Value(0.0), Value(0.45)}; call(G.ease3_1852, undefined, t162222, uint32_t(3)); });
return made(SHAPE(1733), {Value(((-1.35) * num(u_69598))), ({ const Value t162223[] = {Value(0.9), Value(0.16), Value((num(u_69598) * num(u_69598)))}; call(G.mix6_1851, undefined, t162223, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t162224[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_69598}; call(G.mid2_1854, undefined, t162224, uint32_t(3)); }), ({ const Value t162225[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_69598}; call(G.mid2_1854, undefined, t162225, uint32_t(3)); })}), Value(1.0)});
}
// gunup 56753
Value w10978(const Call& c) { Globals& G = *now_; (void)c;     Value t_69602 = c[0]; 
return made(SHAPE(1735), {Value(0.1), listed({Value((0.46 + (0.006 * num(({ const Value t162229[] = {Value((num(t_69602) * 70.0))}; call(G.sin3_1842, undefined, t162229, uint32_t(1)); }))))), Value((-0.1))}), listed({Value(0.38), Value((-0.2))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.14)), Value(0.0)})}), Value(0.1)});
}
// function 61341
Value w11143(const Call& c) { (void)c;   const Value v_70240 = c.fn->held_()[0];  Value i_70241 = c[0]; 
return ({ const Value t163437[] = {({ const Value t163438 = v_70240; ({ const Value t163439[] = {i_70241, add(i_70241, Value(2.0))}; invoke(t163438, NM(74), SITE(101800), t163439, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(101799)), undefined, t163437, uint32_t(2)); });
}
// function 61417
Value w11159(const Call& c) { (void)c;     Value a2_70277 = c[0]; 
return ({ const bool t163519 = !truthy(get(a2_70277, NM(1135), SITE(101879))); !t163519 ? Value(t163519) : lengthOf(get(get(a2_70277, NM(846), SITE(101880)), NM(1615), SITE(101881)), SITE(101882)); });
}
// at19 62394
Value f11221(double u_70624, double w_70625, Value x_70613, double s2_70617, double l_70619, double f3_70618, Value h4_70614, double up6_70620, double d_70621) { 
return listed({add(add(x_70613, Value(0.28)), Value((((s2_70617 * l_70619) * u_70624) * (1.0 - ((0.18 * u_70624) * f3_70618))))), Value(((num(add(h4_70614, Value((up6_70620 * u_70624)))) - ((d_70621 * u_70624) * u_70624)) - w_70625))});
}
// group2 63788
Value w11337(const Call& c) { (void)c;     Value S44_71054 = c[0]; Value who3_71055 = c[1]; Value n3_71056 = c[2]; Value t166396 = c[3]; if (t166396.undef()) t166396 = TX(13); Value from4_71057 = t166396; Value t166397 = c[4]; if (t166397.undef()) t166397 = Value(0.9); Value gap3_71058 = t166397; 
return ({ const Value t166398 = global(NM(122), SITE(104022)); ({ const Value t166399[] = {made(SHAPE(6), {n3_71056}), Value(function(w11338, "", 2, {S44_71054, who3_71055, from4_71057, gap3_71058}, 2))}; invoke(t166398, NM(123), SITE(104023), t166399, uint32_t(2)); }); });
}
// function 68261
static Sleeper g11408(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71257 = c[0]; 
Value a2_71258 = ({ const Value t167650 = S44_71257; ({ const Value t167651[] = {TX(1131)}; invoke(t167650, NM(1129), SITE(104934), t167651, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167652 = a2_71258; ({ const Value t167653[] = {get(S44_71257, NM(7), SITE(104935)), get(S44_71257, NM(493), SITE(104936))}; invoke(t167652, NM(1127), SITE(104937), t167653, uint32_t(2)); }); })});
(void)({ const Value t167654 = S44_71257; ({ const Value t167655[] = {TX(1405), Value((-24.0)), a2_71258}; invoke(t167654, NM(1113), SITE(104938), t167655, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167656 = a2_71258; ({ const Value t167657[] = {TX(1138), Value(2.2)}; invoke(t167656, NM(1131), SITE(104939), t167657, uint32_t(2)); }); })});
if (truthy(({ const Value t167658 = S44_71257; ({ const Value t167659[] = {Value(0.35)}; invoke(t167658, NM(124), SITE(104940), t167659, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167660 = a2_71258; ({ const Value t167661[] = {TX(1209), Value(2.0)}; invoke(t167660, NM(1131), SITE(104941), t167661, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167662 = a2_71258; ({ const Value t167663[] = {TX(1601), Value(1.6)}; invoke(t167662, NM(1131), SITE(104942), t167663, uint32_t(2)); }); })});
(void)({ const Value t167664 = S44_71257; ({ const Value t167665[] = {TX(1438), Value((-16.0)), a2_71258}; invoke(t167664, NM(1113), SITE(104943), t167665, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167666 = a2_71258; ({ const Value t167667[] = {TX(1212), Value(1.6)}; invoke(t167666, NM(1131), SITE(104944), t167667, uint32_t(2)); }); })});
(void)({ const Value t167668 = S44_71257; ({ const Value t167669[] = {TX(1438), Value((-16.0)), a2_71258}; invoke(t167668, NM(1113), SITE(104945), t167669, uint32_t(3)); }); });
}
}
(void)({ const Value t167670 = S44_71257; ({ const Value t167671[] = {TX(1508), Value((-18.0)), a2_71258, Value(0.4)}; invoke(t167670, NM(1113), SITE(104946), t167671, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167672 = a2_71258; ({ const Value t167673[] = {TX(1234), Value(1.8)}; invoke(t167672, NM(1131), SITE(104947), t167673, uint32_t(2)); }); })});
(void)({ const Value t167674 = S44_71257; ({ const Value t167675[] = {TX(1230), Value((-24.0)), a2_71258, Value(0.6)}; invoke(t167674, NM(1113), SITE(104948), t167675, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t167676 = a2_71258; ({ const Value t167677[] = {TX(1121), ({ const Value t167678 = S44_71257; ({ const Value t167679[] = {Value(5.0), Value(10.0)}; invoke(t167678, NM(126), SITE(104949), t167679, uint32_t(2)); }); }), made(SHAPE(181), {TX(1140)})}; invoke(t167676, NM(1131), SITE(104950), t167677, uint32_t(3)); }); })});
if (truthy(({ const Value t167680 = S44_71257; ({ const Value t167681[] = {Value(0.15)}; invoke(t167680, NM(124), SITE(104951), t167681, uint32_t(1)); }); }))) {
(void)({ const Value t167682 = S44_71257; ({ const Value t167683[] = {TX(1391), Value((-22.0)), a2_71258}; invoke(t167682, NM(1113), SITE(104952), t167683, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167684 = a2_71258; invoke(t167684, NM(143), SITE(104953), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11408(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11408(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70271
Value w11581(const Call& c) { (void)c;   const Value H7_71784 = c.fn->held_()[0];  Value p_71797 = c[0]; 
return element(element(H7_71784, get(p_71797, NM(80), SITE(106874))), 0.0);
}
// startle 71074
Value w11716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((({ Value t171342 = get(self, NM(502), SITE(107808)); equal(t171342, ({ 0.0; undefined; })); }) || less(lengthOf(get(self, NM(117), SITE(107809)), SITE(107810)), Value(4.0), 1))) {
return undefined;
}
Value k_72575 = (less(({ const Value t171343 = self; invoke(t171343, NM(1383), SITE(107811), nullptr, uint32_t(0)); }), Value(0.6), 0) ? TX(11643) : TX(11641)); Value K2_72576 = element(G.KIND8_2216, k_72575); Value z_72577 = ({ const Value t171344[] = {Value(60.0), Value(130.0), ({ const Value t171345 = self; invoke(t171345, NM(1383), SITE(107812), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171344, uint32_t(3)); }); double dir_72578 = (less(({ const Value t171346 = self; invoke(t171346, NM(1383), SITE(107813), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_72579 = double(i32((4.0 + (6.0 * num(({ const Value t171347 = self; invoke(t171347, NM(1383), SITE(107814), nullptr, uint32_t(0)); }))))) | i32(0.0));
(void)({ const Value t171348 = get(self, NM(117), SITE(107815)); ({ const Value t171349[] = {made(SHAPE(1811), {k_72575, K2_72576, z_72577, ({ Arr* t171350 = array(2); spread(t171350, get(K2_72576, NM(296), SITE(107816))); t171350->push(({ const Value t171351 = self; invoke(t171351, NM(1383), SITE(107817), nullptr, uint32_t(0)); })); const Value t171350r = call(G.mix3_265, undefined, t171350->a, uint32_t(t171350->n)); keep(t171350); t171350r; }), Value(n3_72579), add(get(K2_72576, NM(722), SITE(107818)), Value(8.0)), Value(dir_72578), ({ Value t171354 = get(self, NM(103), SITE(107819)); add(t171354, ({ const Value t171352[] = {Value(6.0), Value(40.0), ({ const Value t171353 = self; invoke(t171353, NM(1383), SITE(107820), nullptr, uint32_t(0)); })}; call(G.mix3_265, undefined, t171352, uint32_t(3)); })); }), add(({ const Value t171355 = get(self, NM(4), SITE(107821)); ({ const Value t171356[] = {get(self, NM(103), SITE(107822))}; invoke(t171355, NM(42), SITE(107823), t171356, uint32_t(1)); }); }), Value(1.0)), Value(0.0), Value(0.0), Value(0.0), Value(16.0), Value(1.0), Value((num(({ const Value t171357 = self; invoke(t171357, NM(1383), SITE(107824), nullptr, uint32_t(0)); })) * 6.0)), get(self, NM(126), SITE(107825)), Value(2.6)})}; invoke(t171348, NM(2), SITE(107826), t171349, uint32_t(1)); }); });
(void)({ const Value t171358 = get(self, NM(1449), SITE(107827)); ({ const Value t171359[] = {made(SHAPE(422), {TX(12012), z_72577, Value(0.2)})}; invoke(t171358, NM(2), SITE(107828), t171359, uint32_t(1)); }); });
return undefined;
}
// lying 72605
Value w11818(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_2414;
}
// function 76402
Value w12080(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74341 = c.fn->held_()[0]; const Value z_74348 = c.fn->held_()[1]; const Value here3_74343 = c.fn->held_()[2]; const double X_74347 = num(c.fn->held_()[3]); const Value S44_74345 = c.fn->held_()[4]; Box* i_74346 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_74349 = ({ Value t176061 = get(K2_74341, NM(116), SITE(111269)); (num(t176061) / num(add(z_74348, get(K2_74341, NM(587), SITE(111270))))); }); const Value t176062 = K2_74341; needObject(t176062); Value c2_74350 = get(t176062, NM(186), SITE(111271));
(void)({ const Value t176063 = c2_74350; invoke(t176063, NM(35), SITE(111272), nullptr, uint32_t(0)); });
(void)({ const Value t176065 = ({ const Value t176064[] = {get(here3_74343, NM(2910), SITE(111273)), Value(1.4), Value(2.4)}; call(G.ease_267, undefined, t176064, uint32_t(3)); }); set(c2_74350, NM(30), t176065, SITE(111274)); t176065; });
(void)({ const Value t176066 = c2_74350; ({ const Value t176067[] = {({ const Value t176068 = K2_74341; ({ const Value t176069[] = {Value(X_74347), z_74348}; invoke(t176068, NM(592), SITE(111275), t176069, uint32_t(2)); }); }), ({ const Value t176070 = K2_74341; ({ const Value t176071[] = {({ const Value t176072 = get(self, NM(4), SITE(111276)); ({ const Value t176073[] = {Value(X_74347)}; invoke(t176072, NM(42), SITE(111277), t176073, uint32_t(1)); }); }), z_74348}; invoke(t176070, NM(593), SITE(111278), t176071, uint32_t(2)); }); })}; invoke(t176066, NM(187), SITE(111279), t176067, uint32_t(2)); }); });
(void)({ const Value t176074 = c2_74350; ({ const Value t176075[] = {Value(m3_74349), Value((-m3_74349))}; invoke(t176074, NM(188), SITE(111280), t176075, uint32_t(2)); }); });
(void)({ const double t176076 = (0.9 / m3_74349); set(c2_74350, NM(290), Value(t176076), SITE(111281)); t176076; });
(void)({ const Value t176078 = ({ const Value t176077 = TX(225); set(c2_74350, NM(325), t176077, SITE(111282)); t176077; }); set(c2_74350, NM(303), t176078, SITE(111283)); t176078; });
(void)({ const Value t176079 = get(K2_74341, NM(190), SITE(111284)); set(c2_74350, NM(289), t176079, SITE(111285)); t176079; });
(void)({ const Value t176080 = self; ({ const Value t176081[] = {c2_74350, Value(function(w12081, "", 2, {K2_74341, z_74348, self}, 2)), ({ const Value t176082[] = {S44_74345, Value(1342.0), i_74346->v}; call(G.hash_268, undefined, t176082, uint32_t(3)); }), Value(1.0)}; invoke(t176080, NM(2427), SITE(111286), t176081, uint32_t(4)); }); });
(void)({ const Value t176083 = c2_74350; invoke(t176083, NM(40), SITE(111287), nullptr, uint32_t(0)); });
return undefined;
}
// from4 77239
double f12149(Value z_75035, Value K2_75014, Value box11_75015, Value c0_75024, Value dz_75017, Value f3_75016) { 
return (num(({ Value t177383 = get(K2_75014, NM(103), SITE(112447)); add(t177383, Value((({ double t177382 = (num(get(box11_75015, NM(7), SITE(112448))) - num(c0_75024)); (t177382 * num(add(z_75035, dz_75017))); }) / num(f3_75016)))); })) - 3.0);
}
// pegboard 78033
Value w12216(const Call& c) { Globals& G = *now_; (void)c;     Value p_75569 = c[0]; Value t178376 = c[1]; if (t178376.undef()) t178376 = Value(object()); Value s2_75570 = t178376; 
(void)({ const Value t178377 = p_75569; ({ const Value t178378[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(12120)}; invoke(t178377, NM(61), SITE(113089), t178378, uint32_t(5)); }); });
if (less(get(p_75569, NM(152), SITE(113090)), Value(40.0), 1)) {
{ double a2_75571 = 0.06;
for (; (a2_75571 < 1.24); (void)(a2_75571 = (a2_75571 + 0.08))) {
{ double b_75572 = 0.06;
for (; (b_75572 < 0.76); (void)(b_75572 = (b_75572 + 0.08))) {
(void)({ const Value t178381 = p_75569; ({ const Value t178382[] = {Value(a2_75571), Value(b_75572), Value(0.012), Value(0.012), TX(12121), Value(0.0)}; invoke(t178381, NM(61), SITE(113091), t178382, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t178383 = G.SPAN_2438; ({ const Value t178384[] = {Value(function(w12217, "", 2, {s2_75570, p_75569}, 2))}; invoke(t178383, NM(21), SITE(113092), t178384, uint32_t(1)); }); });
(void)({ const Value t178385 = p_75569; ({ const Value t178386[] = {TX(12122), TX(12123), TX(1840), Value(0.02)}; invoke(t178385, NM(550), SITE(113093), t178386, uint32_t(4)); }); });
(void)({ const Value t178387 = p_75569; ({ const Value t178388[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_2408, Value(0.03)}; invoke(t178387, NM(117), SITE(113094), t178388, uint32_t(3)); }); });
(void)({ const Value t178389 = p_75569; ({ const Value t178390[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4381), Value(0.035)}; invoke(t178389, NM(117), SITE(113095), t178390, uint32_t(3)); }); });
(void)({ const Value t178391 = p_75569; ({ const Value t178392[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL4_2406, Value(0.014)}; invoke(t178391, NM(117), SITE(113096), t178392, uint32_t(3)); }); });
(void)({ const Value t178393 = p_75569; ({ const Value t178394[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(4284), Value(0.035)}; invoke(t178393, NM(117), SITE(113097), t178394, uint32_t(3)); }); });
(void)({ const Value t178395 = p_75569; ({ const Value t178396[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL4_2406, Value(0.014)}; invoke(t178395, NM(117), SITE(113098), t178396, uint32_t(3)); }); });
(void)({ const Value t178397 = p_75569; ({ const Value t178398[] = {TX(12124), Value(0.0), G.BLACK6_2411, Value(0.02)}; invoke(t178397, NM(550), SITE(113099), t178398, uint32_t(4)); }); });
(void)({ const Value t178399 = p_75569; ({ const Value t178400[] = {TX(12125), Value(0.0), G.STEEL4_2406, Value(0.018)}; invoke(t178399, NM(550), SITE(113100), t178400, uint32_t(4)); }); });
return undefined;
}
// brick 78337
Value w12262(const Call& c) { (void)c;     Value p_75716 = c[0]; Value t178878 = c[1]; if (t178878.undef()) t178878 = TX(4088); Value c2_75717 = t178878; 
(void)({ const Value t178879 = p_75716; ({ const Value t178880[] = {Value(0.0), Value(0.0), Value(0.215), Value(0.065), c2_75717}; invoke(t178879, NM(61), SITE(113372), t178880, uint32_t(5)); }); });
(void)({ const Value t178881 = p_75716; ({ const Value t178882[] = {listed({listed({Value(0.01), Value(0.055)}), listed({Value(0.205), Value(0.055)})}), TX(5764), Value(0.008)}; invoke(t178881, NM(117), SITE(113373), t178882, uint32_t(3)); }); });
return undefined;
}
// function 78510
Value w12277(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75742 = c[0]; 
return ({ const Value t178928[] = {p2_75742}; call(G.gearbox_2426, undefined, t178928, uint32_t(1)); });
}
// function 80382
Value w12412(const Call& c) { Globals& G = *now_; (void)c;      
Value i_76409 = ({ const Value t180131 = G.SE_2546; ({ const Value t180132[] = {Value(G.NOON_2576)}; invoke(t180131, NM(229), SITE(114125), t180132, uint32_t(1)); }); }); double j_76410 = (num(i_76409) * 3.0);
return listed({element(G.LUX_2552, (j_76410 + 1.0)), element(G.LUX_2552, (j_76410 + 2.0)), ({ Value t180133 = G.SUN_2551; element(t180133, ((num(i_76409) * 12.0) + 1.0)); }), ({ Value t180134 = G.SUN_2551; element(t180134, ((num(i_76409) * 12.0) + 2.0)); })});
}
// function 80397
Value w12413(const Call& c) { (void)c;     Value r4_76411 = c[0]; 
return element(r4_76411, 0.0);
}
// clear 80925
Value w12442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t180325(get(self, NM(302), SITE(114242))); t180325.next();) { const Value t180326 = listOf(t180325.now()); Value k_76493 = element(t180326, 0.0); Value e_76494 = element(t180326, 1.0);
(void)({ const Value t180327 = self; ({ const Value t180328[] = {k_76493, e_76494}; invoke(t180327, NM(1122), SITE(114243), t180328, uint32_t(2)); }); });
}
return undefined;
}
// newhut 87289
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77385 = c[0]; Value i_77386 = c[1]; Value T6_77387 = c[2]; 
Value P15_77388 = f477(K2_77385, T6_77387, made(SHAPE(1565), {({ const Value t182377 = K2_77385; ({ const Value t182378[] = {Value(0.8), get(T6_77387, NM(302), SITE(115475))}; invoke(t182377, NM(34), SITE(115476), t182378, uint32_t(2)); }); }), Value((less(({ const Value t182379 = T6_77387; ({ const Value t182380[] = {Value(1.0)}; invoke(t182379, NM(61), SITE(115477), t182380, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182381 = P15_77388; ({ const Value t182382[] = {listed({listed({Value((-26.0)), Value((-6.0))}), listed({Value((-20.0)), Value(1.0)}), listed({Value(14.0), Value(2.0)}), listed({Value(24.0), Value((-6.0))})}), G.GRANITE_2698}; invoke(t182381, NM(562), SITE(115478), t182382, uint32_t(2)); }); });
(void)({ const Value t182383 = P15_77388; ({ const Value t182384[] = {listed({listed({Value((-12.0)), Value(1.0)}), listed({Value((-15.0)), Value(10.0)}), listed({Value((-6.0)), Value(14.5)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), listed({Value(172.0), Value(178.0), Value(182.0)})}; invoke(t182383, NM(562), SITE(115479), t182384, uint32_t(2)); }); });
(void)({ const Value t182385 = P15_77388; ({ const Value t182386[] = {listed({listed({Value(2.0), Value(1.4)}), listed({Value(3.0), Value(13.0)}), listed({Value(10.0), Value(12.0)}), listed({Value(12.0), Value(1.6)})}), Value(0.16)}; invoke(t182385, NM(215), SITE(115480), t182386, uint32_t(2)); }); });
(void)({ const Value t182387 = P15_77388; ({ const Value t182388[] = {Value((-11.0)), Value(3.6), Value(3.0), Value(2.0), Value(4.6), Value(3.6), Value(2.6), Value(2.0), get(i_77386, NM(492), SITE(115481))}; invoke(t182387, NM(569), SITE(115482), t182388, uint32_t(9)); }); });
(void)({ const Value t182389 = P15_77388; ({ const Value t182390[] = {Value(1.4), Value(1.3), Value(1.8), Value(2.4), listed({Value(120.0), Value(60.0), Value(46.0)})}; invoke(t182389, NM(476), SITE(115483), t182390, uint32_t(5)); }); });
(void)({ const Value t182391 = P15_77388; ({ const Value t182392[] = {Value(4.4), Value(5.0), Value(2.0), Value(1.0), Value(3.4), Value(0.0), Value(2.4), Value(4.6), add(get(i_77386, NM(492), SITE(115484)), Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.9)})}; invoke(t182391, NM(569), SITE(115485), t182392, uint32_t(10)); }); });
(void)({ const Value t182393 = P15_77388; ({ const Value t182394[] = {listed({listed({listed({Value((-22.0)), Value(1.0)}), listed({Value((-22.0)), Value(9.0)})})}), get(P15_77388, NM(190), SITE(115486)), Value(0.9)}; invoke(t182393, NM(210), SITE(115487), t182394, uint32_t(3)); }); });
(void)({ const Value t182395 = P15_77388; ({ const Value t182396[] = {listed({listed({Value((-22.0)), Value(9.0)}), listed({Value((-18.4)), Value(8.7)}), listed({Value((-18.4)), Value(6.8)}), listed({Value((-22.0)), Value(7.0)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t182395, NM(562), SITE(115488), t182396, uint32_t(3)); }); });
(void)({ const Value t182397 = P15_77388; ({ const Value t182398[] = {Value(14.0), Value(2.0), Value(5.0), Value(2.2), listed({Value(70.0), Value(84.0), Value(112.0)})}; invoke(t182397, NM(476), SITE(115489), t182398, uint32_t(5)); }); });
if (less(get(get(K2_77385, NM(207), SITE(115490)), NM(630), SITE(115491)), Value(0.0), 1)) {
{ double e_77389 = 0.0;
for (; (e_77389 < 5.0); (e_77389 = (e_77389 + 1.0))) {
(void)({ const Value t182400 = P15_77388; ({ const Value t182401[] = {Value(((-20.0) + (e_77389 * 1.8))), Value(1.0), Value(0.55), Value(1.5), ({ Value t182402 = listed({listed({Value(190.0), Value(70.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(150.0)}), listed({Value(220.0), Value(180.0), Value(70.0)})}); element(t182402, Jmod(e_77389, 3.0)); }), Value(false)}; invoke(t182400, NM(476), SITE(115492), t182401, uint32_t(6)); }); });
} }
}
return undefined;
}
// hex6 87767
Value w12621(const Call& c) { (void)c;     Value s2_77713 = c[0]; 
return ({ const Value t183268 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t183269[] = {Value(function(w12622, "", 1, {s2_77713}, 2))}; invoke(t183268, NM(16), SITE(116065), t183269, uint32_t(1)); }); });
}
// function 88124
Value w12668(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_77923 = c.fn->held_()[0];  Value K2_77924 = c[0]; Value n3_77925 = c[1]; Value z_77926 = c[2]; Value i0_77927 = c[3]; Value N8_77928 = c[4]; Value x02_77929 = c[5]; Value dx_77930 = c[6]; Value SP_77931 = c[7]; Value Y_77932 = c[8]; 
(void)({ const Value t183768[] = {K2_77924, n3_77925, z_77926, i0_77927, N8_77928, x02_77929, dx_77930, SP_77931, Y_77932}; call(first4_77923, undefined, t183768, uint32_t(9)); });
Value sd_77933 = get(get(K2_77924, NM(500), SITE(116368)), NM(492), SITE(116369)); const Value t183769 = K2_77924; needObject(t183769); Value c2_77934 = get(t183769, NM(186), SITE(116370)); Value css12_77935 = get(t183769, NM(555), SITE(116371)); double m3_77936 = ({ Value t183770 = get(K2_77924, NM(116), SITE(116372)); (num(t183770) / num(add(z_77926, get(K2_77924, NM(587), SITE(116373))))); });
if (truthy(({ const Value t183772 = ({ const Value t183771[] = {K2_77924, TX(1800)}; call(G.has4_2755, undefined, t183771, uint32_t(2)); }); !truthy(t183772) ? t183772 : Value((equal(z_77926, Value(900.0)) || equal(z_77926, Value(1800.0)))); }))) {
(void)f509(K2_77924, n3_77925, z_77926, i0_77927, N8_77928, x02_77929, dx_77930, SP_77931, Y_77932, made(SHAPE(1575), {Value(function(w12669, "share", 2, {K2_77924, sd_77933, n3_77925}, 2)), Value((equal(z_77926, Value(900.0)) ? 62.0 : 138.0)), listed({Value(204.0), Value(190.0), Value(170.0)}), Value(5.0), Value((equal(z_77926, Value(900.0)) ? 12.0 : 26.0)), Value(3.0)}));
}
if (truthy(({ const Value t183774 = ({ const Value t183773[] = {K2_77924, TX(1810)}; call(G.has4_2755, undefined, t183773, uint32_t(2)); }); !truthy(t183774) ? t183774 : Value(equal(z_77926, Value(1800.0))); }))) {
(void)f509(K2_77924, n3_77925, z_77926, i0_77927, N8_77928, x02_77929, dx_77930, SP_77931, Y_77932, made(SHAPE(1575), {Value(function(w12671, "share", 1, {sd_77933, K2_77924}, 2)), Value(78.0), listed({Value(128.0), Value(126.0), Value(122.0)}), Value(4.0), Value(64.0), Value(6.0)}));
}
if (truthy(({ const Value t183777 = ({ const Value t183776 = ({ const Value t183775[] = {K2_77924, TX(1810)}; call(G.has4_2755, undefined, t183775, uint32_t(2)); }); !truthy(t183776) ? t183776 : Value(less(get(K2_77924, NM(613), SITE(116374)), Value(0.5), 0)); }); !truthy(t183777) ? t183777 : Value((((equal(z_77926, Value(260.0)) || equal(z_77926, Value(480.0))) || equal(z_77926, Value(900.0))) || equal(z_77926, Value(1800.0)))); }))) {
{
double G22_77943 = (num(z_77926) * 0.2); double a2_77944 = (std::floor(((num(i0_77927) * num(dx_77930)) / G22_77943)) - 1.0); double b_77945 = (std::ceil(((num(add(i0_77927, N8_77928)) * num(dx_77930)) / G22_77943)) + 1.0); Value y02_77946 = ({ Value t183778 = get(get(K2_77924, NM(476), SITE(116375)), NM(8), SITE(116376)); add(t183778, get(get(K2_77924, NM(476), SITE(116377)), NM(140), SITE(116378))); });
(void)({ const Value t183779 = c2_77934; invoke(t183779, NM(119), SITE(116379), nullptr, uint32_t(0)); });
double any2_77947 = 0.0;
{ Box* g_77948 = box(Value(a2_77944));
for (bool t183780 = false;; t183780 = true) { if (t183780) { g_77948 = box(g_77948->v); (g_77948->v = Value((num(g_77948->v) + 1.0)));
 } if (!less(g_77948->v, Value(b_77945), 2)) break;
{
double X_77950 = (num(({ Value t183781 = g_77948->v; add(t183781, f12673(1.0, sd_77933, g_77948, n3_77925)); })) * G22_77943);
if ((less(f12673(0.0, sd_77933, g_77948, n3_77925), Value(0.5), 1) || less(({ const Value t183782 = get(K2_77924, NM(500), SITE(116380)); ({ const Value t183783[] = {Value(X_77950), Value(function(w12674, "", 1, {}, 2))}; invoke(t183782, NM(267), SITE(116381), t183783, uint32_t(2)); }); }), Value(0.9), 0))) {
continue;
}
Value x_77951 = ({ const Value t183784 = K2_77924; ({ const Value t183785[] = {Value(X_77950), z_77926}; invoke(t183784, NM(592), SITE(116382), t183785, uint32_t(2)); }); }); Value y_77952 = ({ Value t183790 = ({ const Value t183786 = K2_77924; ({ const Value t183787[] = {({ const Value t183788 = get(K2_77924, NM(104), SITE(116383)); ({ const Value t183789[] = {Value(X_77950), z_77926}; invoke(t183788, NM(81), SITE(116384), t183789, uint32_t(2)); }); }), z_77926}; invoke(t183786, NM(593), SITE(116385), t183787, uint32_t(2)); }); }); add(t183790, Value(((num(z_77926) * (0.02 + (0.045 * num(f12673(2.0, sd_77933, g_77948, n3_77925))))) * m3_77936))); }); double w_77953 = ((num(z_77926) * (0.03 + (0.05 * num(f12673(3.0, sd_77933, g_77948, n3_77925))))) * m3_77936); double h4_77954 = (w_77953 * (0.1 + (0.1 * num(f12673(4.0, sd_77933, g_77948, n3_77925)))));
if ((less(y_77952, y02_77946, 1) || (h4_77954 < 0.8))) {
continue;
}
(void)(any2_77947 = 1.0);
{ double e_77957 = 0.0;
for (; (e_77957 <= 9.0); (e_77957 = (e_77957 + 1.0))) {
{
double t_77958 = ({ double t183792 = (e_77957 / 9.0); (t183792 * G.TAU8_1155); }); double k_77959 = (0.8 + (0.35 * num(({ const Value t183793[] = {sd_77933, g_77948->v, Value(Jmod(e_77957, 9.0))}; call(G.hash_268, undefined, t183793, uint32_t(3)); }))));
(void)({ const Value t183794 = c2_77934; const Value t183795 = element(t183794, (truthy(e_77957) ? TX(257) : TX(258))); ({ const Value t183796[] = {add(add(x_77951, Value(((std::cos(t_77958) * w_77953) * k_77959))), Value((h4_77954 * std::sin(t_77958)))), add(y_77952, Value(((std::sin(t_77958) * h4_77954) * k_77959)))}; call(t183795, t183794, t183796, uint32_t(2)); }); });
}
} }
(void)({ const Value t183797 = c2_77934; invoke(t183797, NM(277), SITE(116386), nullptr, uint32_t(0)); });
}
} }
if (truthy(any2_77947)) {
{
(void)({ const Value t183803 = ({ const Value t183798[] = {({ const Value t183799 = K2_77924; ({ const Value t183800[] = {z_77926, ({ const Value t183801 = get(K2_77924, NM(207), SITE(116387)); ({ const Value t183802[] = {listed({Value(220.0), Value(226.0), Value(230.0)})}; invoke(t183801, NM(193), SITE(116388), t183802, uint32_t(1)); }); })}; invoke(t183799, NM(372), SITE(116389), t183800, uint32_t(2)); }); }), Value(0.85)}; call(css12_77935, undefined, t183798, uint32_t(2)); }); set(c2_77934, NM(27), t183803, SITE(116390)); t183803; });
(void)({ const Value t183804 = c2_77934; invoke(t183804, NM(204), SITE(116391), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t183806 = ({ const Value t183805[] = {K2_77924, TX(12355)}; call(G.has4_2755, undefined, t183805, uint32_t(2)); }); !truthy(t183806) ? t183806 : Value((((equal(z_77926, Value(260.0)) || equal(z_77926, Value(480.0))) || equal(z_77926, Value(900.0))) || equal(z_77926, Value(1800.0)))); }))) {
{
Value l_77960 = Value(array()); double gap3_77961 = (num(element(made(SHAPE(1895), {Value(4.4), Value(7.0), Value(11.0), Value(24.0)}), z_77926)) * m3_77936); double rows6_77962 = (equal(z_77926, Value(260.0)) ? 5.0 : 7.0);
{ double q2_77963 = 0.0;
for (; (q2_77963 < rows6_77962); (q2_77963 = (q2_77963 + 1.0))) {
{
double G22_77964 = 14.0;
bool on14_77965 = false;
{ double i_77966 = 0.0;
for (; less(Value(i_77966), N8_77928, 0); (i_77966 = (i_77966 + 1.0))) {
{
double X_77967 = (num(add(i0_77927, Value(i_77966))) * num(dx_77930)); double g_77968 = std::floor((num(add(i0_77927, Value(i_77966))) / G22_77964)); bool yes_77969 = (less(({ const Value t183809[] = {sd_77933, Value((1680.0 + q2_77963)), Value(g_77968), n3_77925}; call(G.hash_268, undefined, t183809, uint32_t(4)); }), Value(0.78), 0) && less(({ const Value t183810 = get(K2_77924, NM(500), SITE(116392)); ({ const Value t183811[] = {Value(X_77967), Value(function(w12675, "", 1, {}, 2))}; invoke(t183810, NM(267), SITE(116393), t183811, uint32_t(2)); }); }), Value(0.6), 1));
if (!yes_77969) {
{
(void)(on14_77965 = false);
continue;
}
}
Value x_77970 = add(x02_77929, Value((i_77966 * num(SP_77931)))); Value y_77971 = ({ Value t183816 = ({ Value t183814 = element(Y_77932, i_77966); add(t183814, Value((gap3_77961 * ({ double t183813 = (q2_77963 + 0.6); (t183813 + (0.3 * num(({ const Value t183812[] = {sd_77933, Value(1685.0), Value(g_77968), Value(q2_77963)}; call(G.hash_268, undefined, t183812, uint32_t(4)); })))); })))); }); add(t183816, Value((1.6 * num(({ const Value t183815[] = {sd_77933, Value((1690.0 + q2_77963)), Value((X_77967 / (num(z_77926) * 0.1)))}; call(G.noise_269, undefined, t183815, uint32_t(3)); }))))); });
(void)({ const Value t183817 = l_77960; ({ const Value t183818[] = {listed({x_77970, y_77971, Value(on14_77965)})}; invoke(t183817, NM(2), SITE(116394), t183818, uint32_t(1)); }); });
(void)(on14_77965 = true);
}
} }
}
} }
(void)({ const Value t183819 = c2_77934; invoke(t183819, NM(119), SITE(116395), nullptr, uint32_t(0)); });
for (Walk t183820(l_77960); t183820.next();) { const Value t183821 = listOf(t183820.now()); Value x_77973 = element(t183821, 0.0); Value y_77974 = element(t183821, 1.0); Value on14_77975 = element(t183821, 2.0);
(void)({ const Value t183822 = c2_77934; const Value t183823 = element(t183822, (truthy(on14_77975) ? TX(257) : TX(258))); ({ const Value t183824[] = {x_77973, y_77974}; call(t183823, t183822, t183824, uint32_t(2)); }); });
}
(void)({ const Value t183832 = ({ const Value t183825[] = {({ const Value t183826 = K2_77924; ({ const Value t183827[] = {z_77926, ({ const Value t183828 = K2_77924; ({ const Value t183829[] = {({ const Value t183830 = get(K2_77924, NM(207), SITE(116396)); ({ const Value t183831[] = {listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t183830, NM(193), SITE(116397), t183831, uint32_t(1)); }); }), Value(0.5)}; invoke(t183828, NM(584), SITE(116398), t183829, uint32_t(2)); }); })}; invoke(t183826, NM(372), SITE(116399), t183827, uint32_t(2)); }); }), Value(0.62)}; call(css12_77935, undefined, t183825, uint32_t(2)); }); set(c2_77934, NM(289), t183832, SITE(116400)); t183832; });
(void)({ const double t183833 = Jmax(0.7, (1.1 * m3_77936)); set(c2_77934, NM(290), Value(t183833), SITE(116401)); t183833; });
(void)({ const Value t183834 = c2_77934; invoke(t183834, NM(291), SITE(116402), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t183836 = ({ const Value t183835[] = {K2_77924, TX(12355)}; call(G.has4_2755, undefined, t183835, uint32_t(2)); }); !truthy(t183836) ? t183836 : Value((equal(z_77926, Value(260.0)) || equal(z_77926, Value(150.0)))); }))) {
for (Walk t183837(({ const Value t183839 = (equal(z_77926, Value(260.0)) ? listed({Value(240.0), Value(224.0), Value(209.0), Value(195.0), Value(182.0), Value(170.0), Value(159.0)}) : listed({Value(147.0), Value(138.0), Value(130.0), Value(123.0)})); invoke(t183839, NM(71), SITE(116403), nullptr, uint32_t(0)); })); t183837.next();) { const Value t183838 = listOf(t183837.now()); Value e_77976 = element(t183838, 0.0); Value zz_77977 = element(t183838, 1.0);
(void)f512(K2_77924, made(SHAPE(1574), {zz_77977, Value(6.0), Value(84.0), Value(6.0), Value(0.74), Value((20.0 + double(i32((num(zz_77977) / 46.0)) | i32(0.0)))), Value(function(w12676, "has", 1, {}, 2)), G.strip2_2759}));
}
}
if (truthy(({ const Value t183841 = ({ const Value t183840[] = {K2_77924, TX(12355)}; call(G.has4_2755, undefined, t183840, uint32_t(2)); }); !truthy(t183841) ? t183841 : Value((equal(z_77926, Value(95.0)) || equal(z_77926, Value(68.0)))); }))) {
for (Walk t183842((equal(z_77926, Value(95.0)) ? listed({Value(114.0), Value(106.0), Value(99.0)}) : listed({Value(90.0), Value(84.0), Value(78.0)}))); t183842.next();) { Value zz_77979 = t183842.now();
(void)f512(K2_77924, made(SHAPE(1574), {zz_77979, Value(5.0), Value(110.0), Value(8.0), Value(0.52), Value((26.0 + (equal(z_77926, Value(68.0)) ? 1.0 : 0.0))), Value(function(w12677, "has", 1, {}, 2)), G.strip2_2759}));
}
}
if (truthy(({ const Value t183844 = ({ const Value t183843[] = {K2_77924, TX(2560)}; call(G.has4_2755, undefined, t183843, uint32_t(2)); }); !truthy(t183844) ? t183844 : Value(((equal(z_77926, Value(480.0)) || equal(z_77926, Value(900.0))) || equal(z_77926, Value(1800.0)))); }))) {
{
Value d_77982 = Value(array()); Value D11_77983 = Value(array());
{ double i_77989 = 0.0;
for (; less(Value(i_77989), N8_77928, 0); (i_77989 = (i_77989 + 1.0))) {
{
double X_77990 = (num(add(i0_77927, Value(i_77989))) * num(dx_77930)); Value w_77991 = f12678(X_77990, K2_77924); double v_77992 = (truthy(w_77991) ? Jmax(0.0, (num(add(({ Value t183848 = ({ const Value t183846[] = {sd_77933, add(Value(1700.0), n3_77925), Value((X_77990 / (num(z_77926) * 0.34)))}; call(G.noise_269, undefined, t183846, uint32_t(3)); }); add(t183848, Value((0.5 * num(({ const Value t183847[] = {sd_77933, add(Value(1705.0), n3_77925), Value((X_77990 / (num(z_77926) * 0.1)))}; call(G.noise_269, undefined, t183847, uint32_t(3)); }))))); }), w_77991)) - 0.42)) : 0.0);
(void)({ const Value t183849 = d_77982; ({ const Value t183850[] = {Value(v_77992)}; invoke(t183849, NM(2), SITE(116404), t183850, uint32_t(1)); }); });
(void)({ const Value t183851 = D11_77983; ({ const Value t183852[] = {Value(((((Jmin(1.0, (v_77992 * 1.7)) * (0.72 + (0.5 * num(({ const Value t183853[] = {sd_77933, add(Value(1707.0), n3_77925), Value((X_77990 / (num(z_77926) * 0.07)))}; call(G.noise_269, undefined, t183853, uint32_t(3)); }))))) * num(z_77926)) * 0.07) * m3_77936))}; invoke(t183851, NM(2), SITE(116405), t183852, uint32_t(1)); }); });
}
} }
Value base11_77984 = ({ const Value t183854 = K2_77924; ({ const Value t183855[] = {({ const Value t183856 = get(K2_77924, NM(207), SITE(116406)); ({ const Value t183857[] = {(truthy(({ const Value t183862[] = {K2_77924, TX(12356)}; call(G.has4_2755, undefined, t183862, uint32_t(2)); })) ? ({ const Value t183858 = K2_77924; ({ const Value t183859[] = {listed({Value(76.0), Value(90.0), Value(58.0)}), listed({Value(122.0), Value(104.0), Value(56.0)}), Value((num(get(K2_77924, NM(583), SITE(116407))) * 0.7))}; invoke(t183858, NM(556), SITE(116408), t183859, uint32_t(3)); }); }) : ({ const Value t183860 = K2_77924; ({ const Value t183861[] = {listed({Value(59.0), Value(72.0), Value(49.0)}), listed({Value(92.0), Value(88.0), Value(54.0)}), Value((num(get(K2_77924, NM(583), SITE(116409))) * 0.35))}; invoke(t183860, NM(556), SITE(116410), t183861, uint32_t(3)); }); }))}; invoke(t183856, NM(193), SITE(116411), t183857, uint32_t(1)); }); }), Value(0.45)}; invoke(t183854, NM(584), SITE(116412), t183855, uint32_t(2)); }); }); double R6_77985 = (equal(z_77926, Value(480.0)) ? 5.0 : (equal(z_77926, Value(900.0)) ? 4.0 : 3.0));
{ Box* e_77995 = box(Value(0.0));
for (bool t183863 = false;; t183863 = true) { if (t183863) { e_77995 = box(e_77995->v); (e_77995->v = Value((num(e_77995->v) + 1.0)));
 } if (!less(e_77995->v, Value(R6_77985), 0)) break;
{
double a2_77996 = (-1.0);

(void)({ const Value t183864 = c2_77934; invoke(t183864, NM(119), SITE(116413), nullptr, uint32_t(0)); });
{ double i_78001 = 0.0;
for (; less(Value(i_78001), N8_77928, 2); (i_78001 = (i_78001 + 1.0))) {
{
if ((f12681(i_78001, N8_77928, d_77982, e_77995) && (a2_77996 < 0.0))) {
(void)(a2_77996 = i_78001);
}
if ((f12681(i_78001, N8_77928, d_77982, e_77995) || (a2_77996 < 0.0))) {
continue;
}
if ((({ double t183866 = i_78001; (t183866 - a2_77996); }) > 2.0)) {
{
(void)({ const Value t183867 = c2_77934; ({ const Value t183868[] = {add(x02_77929, Value((a2_77996 * num(SP_77931)))), f12682(a2_77996, Y_77932, D11_77983, e_77995, R6_77985)}; invoke(t183867, NM(326), SITE(116414), t183868, uint32_t(2)); }); });
{ double q2_78002 = (a2_77996 + 1.0);
for (; ({ double t183870 = q2_78002; (t183870 < i_78001); }); (q2_78002 = (q2_78002 + 1.0))) {
(void)({ const Value t183871 = c2_77934; ({ const Value t183872[] = {add(x02_77929, Value(((q2_78002 - 0.5) * num(SP_77931)))), Value(({ double t183875 = (num(({ Value t183873 = f12682(q2_78002, Y_77932, D11_77983, e_77995, R6_77985); add(t183873, f12682((q2_78002 - 1.0), Y_77932, D11_77983, e_77995, R6_77985)); })) / 2.0); (t183875 - (1.6 * ({ double t183874 = q2_78002; f12680(t183874, num(e_77995->v), d_77982, sd_77933, i0_77927, m3_77936); }))); })), add(x02_77929, Value((q2_78002 * num(SP_77931)))), Value(({ Value t183877 = f12682(q2_78002, Y_77932, D11_77983, e_77995, R6_77985); (num(t183877) - (0.2 * ({ double t183876 = q2_78002; f12680(t183876, num(e_77995->v), d_77982, sd_77933, i0_77927, m3_77936); }))); }))}; invoke(t183871, NM(327), SITE(116415), t183872, uint32_t(4)); }); });
} }
{ double q2_78003 = (i_78001 - 1.0);
for (; ({ double t183879 = q2_78003; (t183879 >= a2_77996); }); (q2_78003 = (q2_78003 - 1.0))) {
(void)({ const Value t183880 = c2_77934; ({ const Value t183881[] = {add(x02_77929, Value((q2_78003 * num(SP_77931)))), ({ Value t183884 = ({ Value t183882 = f12682(q2_78003, Y_77932, D11_77983, e_77995, R6_77985); add(t183882, Value((num(element(D11_77983, q2_78003)) / R6_77985))); }); add(t183884, Value(((0.5 + (2.4 * num(({ const Value t183883[] = {sd_77933, Value(1708.0), add(i0_77927, Value(q2_78003)), e_77995->v}; call(G.hash_268, undefined, t183883, uint32_t(4)); })))) * m3_77936))); })}; invoke(t183880, NM(276), SITE(116416), t183881, uint32_t(2)); }); });
} }
(void)({ const Value t183885 = c2_77934; invoke(t183885, NM(277), SITE(116417), nullptr, uint32_t(0)); });
}
}
(void)(a2_77996 = (-1.0));
}
} }
(void)({ const Value t183892 = ({ const Value t183886[] = {({ const Value t183887 = K2_77924; ({ const Value t183888[] = {z_77926, ({ const Value t183889 = K2_77924; ({ const Value t183890[] = {base11_77984, (truthy(double(i32(num(e_77995->v)) & i32(1.0))) ? G.BLACK3_1158 : G.WHITE3_1156), Value((truthy(double(i32(num(e_77995->v)) & i32(1.0))) ? 0.1 : ({ double t183891 = (0.035 * (R6_77985 - num(e_77995->v))); (t183891 * num(get(get(K2_77924, NM(207), SITE(116418)), NM(576), SITE(116419)))); })))}; invoke(t183889, NM(556), SITE(116420), t183890, uint32_t(3)); }); })}; invoke(t183887, NM(372), SITE(116421), t183888, uint32_t(2)); }); })}; call(css12_77935, undefined, t183886, uint32_t(1)); }); set(c2_77934, NM(27), t183892, SITE(116422)); t183892; });
(void)({ const Value t183893[] = {Value(function(w12683, "", 0, {c2_77934}, 2))}; call(G.plain2_1087, undefined, t183893, uint32_t(1)); });
}
} }
}
}
if (truthy(({ const Value t183895 = ({ const Value t183894[] = {K2_77924, TX(12356)}; call(G.has4_2755, undefined, t183894, uint32_t(2)); }); !truthy(t183895) ? t183895 : Value(equal(z_77926, Value(53.0))); }))) {
(void)f512(K2_77924, made(SHAPE(1528), {Value(54.0), Value(9.5), Value(114.0), Value(6.0), Value(0.46), Value(7.0), Value(3.0), Value(function(w12684, "has", 1, {}, 2)), G.shore_2758}));
}
return undefined;
}
// function 88285
Value w12689(const Call& c) { (void)c;     Value v_78034 = c[0]; 
return Value((num(v_78034) * 0.62));
}
// warm7 89159
Value w12779(const Call& c) { (void)c;     Value e_78411 = c[0]; 
return Value(less(get(e_78411, NM(613), SITE(116992)), Value(0.25), 0));
}
// paloverde 89722
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value s2_78630 = c[0]; 
Value m3_78631 = listed({({ const Value t185172[] = {Value(0.0), Value(0.0), Value((-0.06)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_2833, undefined, t185172, uint32_t(6)); }), ({ const Value t185173[] = {Value(0.0), Value(0.02), Value(0.08), Value(0.34), Value(0.018), Value(0.012)}; call(G.stick_2833, undefined, t185173, uint32_t(6)); })});
{ double i_78632 = 0.0;
for (; (i_78632 < 6.0); (i_78632 = (i_78632 + 1.0))) {
{
double x_78633 = ((num(({ const Value t185175[] = {s2_78630, Value(i_78632)}; call(G.hash_268, undefined, t185175, uint32_t(2)); })) - 0.5) * 0.74); double y_78634 = ((0.5 + (0.3 * num(({ const Value t185176[] = {s2_78630, Value(i_78632), Value(2.0)}; call(G.hash_268, undefined, t185176, uint32_t(3)); })))) - (std::fabs(x_78633) * 0.3)); Value l_78635 = Value(array());
{ double e_78636 = 0.0;
for (; (e_78636 < 13.0); (e_78636 = (e_78636 + 1.0))) {
{
double a2_78637 = ({ double t185178 = (e_78636 / 13.0); (t185178 * G.TAU36_2817); }); double r4_78638 = (truthy(double(i32(e_78636) & i32(1.0))) ? 0.8 : 1.05);
(void)({ const Value t185179 = l_78635; ({ const Value t185180[] = {listed({Value((x_78633 + ((std::cos(a2_78637) * 0.24) * r4_78638))), Value((y_78634 + ((std::sin(a2_78637) * 0.15) * r4_78638)))})}; invoke(t185179, NM(2), SITE(117234), t185180, uint32_t(1)); }); });
}
} }
(void)({ const Value t185181 = m3_78631; ({ const Value t185182[] = {l_78635}; invoke(t185181, NM(2), SITE(117235), t185182, uint32_t(1)); }); });
}
} }
return ({ const Value t185183[] = {m3_78631}; call(G.many_2831, undefined, t185183, uint32_t(1)); });
}
// cars 90213
Value w12866(const Call& c) { (void)c;     Value K2_78743 = c[0]; Value i_78744 = c[1]; Value z_78745 = c[2]; Value list5_78746 = c[3]; 
for (Walk t185330(list5_78746); t185330.next();) { const Value t185331 = listOf(t185330.now()); Value x_78747 = element(t185331, 0.0); Value k_78748 = element(t185331, 1.0); Value col_78749 = element(t185331, 2.0); Value dir_78750 = element(t185331, 3.0);
(void)({ const Value t185332 = K2_78743; ({ const Value t185333[] = {made(SHAPE(520), {k_78748, add(get(i_78744, NM(103), SITE(117268)), x_78747), ({ const Value t185334 = dir_78750; truthy(t185334) ? t185334 : Value(1.0); }), Value(0.0), Value(5.0), col_78749, Value(0.0), Value(1.0), Value(true)}), z_78745, Value(function(w12867, "", 1, {K2_78743, z_78745}, 2))}; invoke(t185332, NM(1596), SITE(117269), t185333, uint32_t(3)); }); });
}
return undefined;
}
// people2 90252
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78760 = c[0]; Value i_78761 = c[1]; Value x_78762 = c[2]; Value z_78763 = c[3]; Value seed2_78764 = c[4]; Value t185343 = c[5]; if (t185343.undef()) t185343 = Value(object()); Value o_78765 = t185343; 
return ({ const Value t185344 = K2_78760; ({ const Value t185345[] = {add(get(i_78761, NM(103), SITE(117280)), x_78762), z_78763, ({ Obj* t185346 = object(4); copyInto(t185346, ({ const Value t185347 = K2_78760; ({ const Value t185348[] = {seed2_78764}; invoke(t185347, NM(631), SITE(117281), t185348, uint32_t(1)); }); })); t185346->put(NM(297), Value((less(({ const Value t185349[] = {seed2_78764, Value(4.0)}; call(G.hash_268, undefined, t185349, uint32_t(2)); }), Value(0.6), 0) ? 2.0 : 0.0))); t185346->put(NM(469), ({ Value t185350 = listed({TX(12502), TX(12503), TX(12504)}); element(t185350, Jmod(num(seed2_78764), 3.0)); })); copyInto(t185346, o_78765); Value{t185346}; })}; invoke(t185344, NM(505), SITE(117282), t185345, uint32_t(3)); }); });
}
// arch 90701
Value w12899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79008 = c[0]; Value i_79009 = c[1]; Value T6_79010 = c[2]; 
const Value t186365 = T6_79010; needObject(t186365); Value r4_79011 = get(t186365, NM(61), SITE(117877)); const Value t186366 = K2_79008; needObject(t186366); Value c2_79012 = get(t186366, NM(186), SITE(117878)); Value L5_79013 = get(t186366, NM(207), SITE(117879)); double m3_79014 = (num(get(T6_79010, NM(302), SITE(117880))) * 1.5); double way4_79015 = (less(({ const Value t186367[] = {Value(9.0)}; call(r4_79011, undefined, t186367, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_79016 = ({ const Value t186368[] = {K2_79008, get(T6_79010, NM(477), SITE(117881)), add(get(T6_79010, NM(8), SITE(117882)), Value(2.0)), Value(m3_79014), get(T6_79010, NM(49), SITE(117883)), Value(way4_79015)}; call(G.pen4_2825, undefined, t186368, uint32_t(6)); }); Value g_79017 = ({ const Value t186369[] = {K2_79008}; call(G.dusk2_2854, undefined, t186369, uint32_t(1)); });
(void)({ const double t186370 = 0.9; set(c2_79012, NM(290), Value(t186370), SITE(117884)); t186370; });
(void)({ const Value t186371 = c2_79012; invoke(t186371, NM(119), SITE(117885), nullptr, uint32_t(0)); });
Value l_79019 = listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-34.0)), Value(13.0)}), listed({Value((-30.0)), Value(34.0)}), listed({Value((-22.0)), Value(43.0)}), listed({Value((-4.0)), Value(48.0)}), listed({Value(14.0), Value(46.0)}), listed({Value(26.0), Value(38.0)}), listed({Value(31.0), Value(20.0)}), listed({Value(36.0), Value(11.0)}), listed({Value(52.0), Value(6.0)}), listed({Value(66.0), Value(0.0)})}); Value q2_79020 = listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-15.0)), Value(27.0)}), listed({Value((-17.0)), Value(6.0)})});
(void)({ const Value t186372 = l_79019; ({ const Value t186373[] = {Value(function(w12901, "", 2, {c2_79012, P15_79016}, 2))}; invoke(t186372, NM(21), SITE(117886), t186373, uint32_t(1)); }); });
(void)({ const Value t186374 = c2_79012; invoke(t186374, NM(277), SITE(117887), nullptr, uint32_t(0)); });
(void)({ const Value t186375 = q2_79020; ({ const Value t186376[] = {Value(function(w12902, "", 2, {c2_79012, P15_79016}, 2))}; invoke(t186375, NM(21), SITE(117888), t186376, uint32_t(1)); }); });
(void)({ const Value t186377 = c2_79012; invoke(t186377, NM(277), SITE(117889), nullptr, uint32_t(0)); });
(void)({ const Value t186378 = f12900(listed({Value(188.0), Value(104.0), Value(70.0)}), K2_79008, i_79009, L5_79013, g_79017); set(c2_79012, NM(27), t186378, SITE(117890)); t186378; });
(void)({ const Value t186379 = c2_79012; ({ const Value t186380[] = {TX(194)}; invoke(t186379, NM(204), SITE(117891), t186380, uint32_t(1)); }); });
(void)({ const Value t186381 = get(T6_79010, NM(49), SITE(117892)); set(c2_79012, NM(289), t186381, SITE(117893)); t186381; });
(void)({ const Value t186382 = c2_79012; invoke(t186382, NM(291), SITE(117894), nullptr, uint32_t(0)); });
(void)({ const Value t186383[] = {Value((num(({ const Value t186384[] = {K2_79008}; call(G.sunSide_1153, undefined, t186384, uint32_t(1)); })) * way4_79015)), Value(function(w12903, "", 2, {P15_79016, K2_79008, L5_79013}, 2))}; call(G.halves_1154, undefined, t186383, uint32_t(2)); });
(void)({ const Value t186385 = P15_79016; ({ const Value t186386[] = {listed({listed({Value(17.0), Value(6.0)}), listed({Value(15.0), Value(24.0)}), listed({Value(6.0), Value(33.0)}), listed({Value((-6.0)), Value(34.0)}), listed({Value((-2.0)), Value(36.5)}), listed({Value(9.0), Value(35.6)}), listed({Value(19.0), Value(26.0)}), listed({Value(21.0), Value(6.0)})}), ({ const Value t186387 = K2_79008; ({ const Value t186388[] = {({ const Value t186389 = get(K2_79008, NM(207), SITE(117895)); ({ const Value t186390[] = {listed({Value(84.0), Value(50.0), Value(52.0)})}; invoke(t186389, NM(193), SITE(117896), t186390, uint32_t(1)); }); }), Value((0.4 * (0.3 + (0.7 * num(get(L5_79013, NM(575), SITE(117897)))))))}; invoke(t186387, NM(555), SITE(117898), t186388, uint32_t(2)); }); }), Value(false)}; invoke(t186385, NM(562), SITE(117899), t186386, uint32_t(3)); }); });
(void)({ const Value t186391 = P15_79016; ({ const Value t186392[] = {listed({listed({listed({Value((-26.0)), Value(39.0)}), listed({Value(2.0), Value(44.0)}), listed({Value(25.0), Value(37.0)})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(29.0), Value(14.0)})}), listed({listed({Value((-33.0)), Value(16.0)}), listed({Value((-25.0)), Value(18.0)})})}), ({ const Value t186393 = K2_79008; ({ const Value t186394[] = {({ const Value t186395 = get(K2_79008, NM(207), SITE(117900)); ({ const Value t186396[] = {listed({Value(110.0), Value(60.0), Value(48.0)})}; invoke(t186395, NM(193), SITE(117901), t186396, uint32_t(1)); }); }), Value(0.6)}; invoke(t186393, NM(555), SITE(117902), t186394, uint32_t(2)); }); }), Value(0.8)}; invoke(t186391, NM(210), SITE(117903), t186392, uint32_t(3)); }); });
(void)({ r4_79011; undefined; });
return undefined;
}
// hogans 90720
Value w12904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79028 = c[0]; Value i_79029 = c[1]; Value T6_79030 = c[2]; 
const Value t186427 = T6_79030; needObject(t186427); Value r4_79031 = get(t186427, NM(61), SITE(117921)); Value P15_79032 = ({ const Value t186428[] = {K2_79028, get(T6_79030, NM(477), SITE(117922)), add(get(T6_79030, NM(8), SITE(117923)), Value(1.0)), get(T6_79030, NM(302), SITE(117924)), get(T6_79030, NM(49), SITE(117925))}; call(G.pen4_2825, undefined, t186428, uint32_t(5)); }); Value earth2_79033 = ({ const Value t186429 = T6_79030; ({ const Value t186430[] = {listed({Value(172.0), Value(122.0), Value(90.0)})}; invoke(t186429, NM(559), SITE(117926), t186430, uint32_t(1)); }); }); Value wood5_79034 = ({ const Value t186431 = T6_79030; ({ const Value t186432[] = {listed({Value(128.0), Value(98.0), Value(76.0)})}; invoke(t186431, NM(559), SITE(117927), t186432, uint32_t(1)); }); });
(void)({ const double t186433 = 0.9; set(get(K2_79028, NM(186), SITE(117928)), NM(290), Value(t186433), SITE(117929)); t186433; });
for (Walk t186434(listed({listed({Value((-14.0)), Value(1.0)}), listed({Value(0.0), Value(0.9)})})); t186434.next();) { const Value t186435 = listOf(t186434.now()); Value a2_79035 = element(t186435, 0.0); Value k_79036 = element(t186435, 1.0);
{
(void)({ const Value t186436 = P15_79032; ({ const Value t186437[] = {listed({listed({Value((num(a2_79035) - (3.4 * num(k_79036)))), Value(0.0)}), listed({Value((num(a2_79035) - (3.2 * num(k_79036)))), Value((2.1 * num(k_79036)))}), listed({add(a2_79035, Value((3.2 * num(k_79036)))), Value((2.1 * num(k_79036)))}), listed({add(a2_79035, Value((3.4 * num(k_79036)))), Value(0.0)})}), wood5_79034}; invoke(t186436, NM(562), SITE(117930), t186437, uint32_t(2)); }); });
(void)({ const Value t186438 = P15_79032; ({ const Value t186439[] = {({ const Value t186440 = listed({Value(0.5), Value(1.0), Value(1.5)}); ({ const Value t186441[] = {Value(function(w12905, "", 1, {a2_79035, k_79036}, 2))}; invoke(t186440, NM(16), SITE(117931), t186441, uint32_t(1)); }); }), ({ const Value t186442 = K2_79028; ({ const Value t186443[] = {G.BLACK9_2820, Value(0.22)}; invoke(t186442, NM(555), SITE(117932), t186443, uint32_t(2)); }); }), Value(0.7)}; invoke(t186438, NM(210), SITE(117933), t186439, uint32_t(3)); }); });
(void)({ const Value t186444 = P15_79032; ({ const Value t186445[] = {listed({listed({Value((num(a2_79035) - (3.7 * num(k_79036)))), Value((2.0 * num(k_79036)))}), listed({Value((num(a2_79035) - (2.2 * num(k_79036)))), Value((3.4 * num(k_79036)))}), listed({a2_79035, Value((3.9 * num(k_79036)))}), listed({add(a2_79035, Value((2.2 * num(k_79036)))), Value((3.4 * num(k_79036)))}), listed({add(a2_79035, Value((3.7 * num(k_79036)))), Value((2.0 * num(k_79036)))})}), earth2_79033}; invoke(t186444, NM(562), SITE(117934), t186445, uint32_t(2)); }); });
(void)({ const Value t186446 = P15_79032; ({ const Value t186447[] = {add(a2_79035, Value((0.6 * num(k_79036)))), Value(0.0), Value((1.0 * num(k_79036))), Value((1.7 * num(k_79036))), ({ const Value t186448 = T6_79030; ({ const Value t186449[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t186448, NM(559), SITE(117935), t186449, uint32_t(1)); }); })}; invoke(t186446, NM(476), SITE(117936), t186447, uint32_t(5)); }); });
(void)({ const Value t186450 = P15_79032; ({ const Value t186451[] = {listed({listed({listed({Value((num(a2_79035) - 0.2)), Value((3.9 * num(k_79036)))}), listed({Value((num(a2_79035) - 0.2)), Value((4.7 * num(k_79036)))})})})}; invoke(t186450, NM(210), SITE(117937), t186451, uint32_t(1)); }); });
if ((less(({ const Value t186452[] = {Value(5.0)}; call(r4_79031, undefined, t186452, uint32_t(1)); }), Value(0.6), 0) && less(get(get(K2_79028, NM(501), SITE(117938)), NM(490), SITE(117939)), Value(16.0), 0))) {
{ double e_79038 = 0.0;
for (; (e_79038 < 4.0); (e_79038 = (e_79038 + 1.0))) {
{
Value u_79039 = ({ Value t186454 = get(K2_79028, NM(502), SITE(117940)); f417(t186454, 0.12, e_79038, Value(4.0), undefined); });
(void)({ Value t186464 = get(K2_79028, NM(186), SITE(117941)); Value t186465 = ({ const Value t186455 = P15_79032; ({ const Value t186456[] = {Value(({ double t186457 = (num(a2_79035) - 0.2); (t186457 + (num(u_79039) * 3.0)); }))}; invoke(t186455, NM(477), SITE(117942), t186456, uint32_t(1)); }); }); Value t186466 = ({ const Value t186458 = P15_79032; ({ const Value t186459[] = {Value(({ double t186460 = (4.8 * num(k_79036)); (t186460 + (num(u_79039) * 3.4)); }))}; invoke(t186458, NM(560), SITE(117943), t186459, uint32_t(1)); }); }); double t186467 = ({ double t186461 = (0.25 + (0.6 * num(u_79039))); (t186461 * num(get(P15_79032, NM(302), SITE(117944)))); }); Value t186468 = ({ const Value t186462 = K2_79028; ({ const Value t186463[] = {get(get(K2_79028, NM(207), SITE(117945)), NM(579), SITE(117946)), G.WHITE11_2818, Value(0.3)}; invoke(t186462, NM(556), SITE(117947), t186463, uint32_t(3)); }); }); f425(t186464, t186465, t186466, t186467, t186468, Value((0.44 * (1.0 - num(u_79039)))), Value(1.0)); });
}
} }
}
}
}
(void)({ const Value t186469 = P15_79032; ({ const Value t186470[] = {Value(9.0), Value(0.0), Value(12.0), Value(2.8), ({ const Value t186471 = T6_79030; ({ const Value t186472[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t186471, NM(559), SITE(117948), t186472, uint32_t(1)); }); })}; invoke(t186469, NM(476), SITE(117949), t186470, uint32_t(5)); }); });
(void)({ const Value t186473 = P15_79032; ({ const Value t186474[] = {listed({listed({Value(8.6), Value(2.7)}), listed({Value(8.6), Value(3.2)}), listed({Value(21.4), Value(3.2)}), listed({Value(21.4), Value(2.7)})}), ({ const Value t186475 = T6_79030; ({ const Value t186476[] = {listed({Value(112.0), Value(100.0), Value(96.0)})}; invoke(t186475, NM(559), SITE(117950), t186476, uint32_t(1)); }); })}; invoke(t186473, NM(562), SITE(117951), t186474, uint32_t(2)); }); });
(void)({ const Value t186477 = P15_79032; ({ const Value t186478[] = {Value(11.0), Value(0.9), Value(1.6), Value(1.1), ({ const Value t186479[] = {K2_79028, Value(0.1)}; call(G.pane6_2824, undefined, t186479, uint32_t(2)); })}; invoke(t186477, NM(476), SITE(117952), t186478, uint32_t(5)); }); });
(void)({ const Value t186480 = P15_79032; ({ const Value t186481[] = {Value(15.0), Value(0.0), Value(1.1), Value(2.1), ({ const Value t186482 = T6_79030; ({ const Value t186483[] = {listed({Value(132.0), Value(82.0), Value(62.0)})}; invoke(t186482, NM(559), SITE(117953), t186483, uint32_t(1)); }); })}; invoke(t186480, NM(476), SITE(117954), t186481, uint32_t(5)); }); });
(void)({ const Value t186484 = P15_79032; ({ const Value t186485[] = {Value(17.6), Value(0.9), Value(1.6), Value(1.1), ({ const Value t186486[] = {K2_79028, Value(0.4)}; call(G.pane6_2824, undefined, t186486, uint32_t(2)); })}; invoke(t186484, NM(476), SITE(117955), t186485, uint32_t(5)); }); });
(void)({ const Value t186487[] = {K2_79028, i_79029, Value((num(get(i_79029, NM(493), SITE(117956))) - 3.0)), listed({listed({Value(24.0), TX(1735), TX(12519), Value((-1.0))})})}; call(G.cars_2858, undefined, t186487, uint32_t(4)); });
{ Box* e_79040 = box(Value(0.0));
for (bool t186488 = false;; t186488 = true) { if (t186488) { e_79040 = box(e_79040->v); (e_79040->v = Value((num(e_79040->v) + 1.0)));
 } if (!less(e_79040->v, Value(5.0), 0)) break;
(void)({ const Value t186489[] = {K2_79028, Value((1.0 - num(({ const Value t186490[] = {K2_79028, ({ const Value t186491[] = {add(Value(64.0), e_79040->v)}; call(r4_79031, undefined, t186491, uint32_t(1)); })}; call(G.night__2859, undefined, t186490, uint32_t(2)); })))), Value(function(w12906, "", 0, {K2_79028, i_79029, Value(reinterpret_cast<uint64_t>(e_79040), 0), r4_79031}, 2))}; call(G.shown_2860, undefined, t186489, uint32_t(3)); });
} }
return undefined;
}
// function 90937
Value w12939(const Call& c) { (void)c;     Value a2_79214 = c[0]; 
return listed({listed({a2_79214, Value(0.0)}), listed({add(a2_79214, Value(0.1)), Value(0.34)}), listed({add(a2_79214, Value(0.3)), Value(0.4)})});
}
// devil 91070
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79311 = c[0]; Value q2_79312 = c[1]; Value T6_79313 = c[2]; 
const Value t187269 = K2_79311; needObject(t187269); Value c2_79314 = get(t187269, NM(186), SITE(118539)); double u_79315 = Jmod(num(({ double t187272 = (num(get(K2_79311, NM(502), SITE(118540))) * 0.035); add(Value(t187272), ({ const Value t187270 = T6_79313; ({ const Value t187271[] = {Value(1.0)}; invoke(t187270, NM(61), SITE(118541), t187271, uint32_t(1)); }); })); })), 1.0); Value X_79316 = add(get(q2_79312, NM(103), SITE(118542)), Value(((u_79315 - 0.5) * 260.0))); const Value t187275 = listOf(({ const Value t187273 = T6_79313; ({ const Value t187274[] = {X_79316}; invoke(t187273, NM(81), SITE(118543), t187274, uint32_t(1)); }); })); Value x_79317 = element(t187275, 0.0); Value y_79318 = element(t187275, 1.0); double life_79319 = ({ Value t187278 = ({ const Value t187276[] = {Value(u_79315), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t187276, uint32_t(3)); }); (num(t187278) * (1.0 - num(({ const Value t187277[] = {Value(u_79315), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t187277, uint32_t(3)); })))); }); double H7_79320 = ({ double t187281 = (26.0 + (40.0 * num(({ const Value t187279 = T6_79313; ({ const Value t187280[] = {Value(2.0)}; invoke(t187279, NM(61), SITE(118544), t187280, uint32_t(1)); }); })))); (t187281 * num(get(T6_79313, NM(302), SITE(118545)))); }); Value dust2_79321 = ({ const Value t187282 = K2_79311; ({ const Value t187283[] = {({ const Value t187284 = K2_79311; ({ const Value t187285[] = {get(q2_79312, NM(493), SITE(118546)), ({ const Value t187286 = get(K2_79311, NM(207), SITE(118547)); ({ const Value t187287[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t187286, NM(193), SITE(118548), t187287, uint32_t(1)); }); })}; invoke(t187284, NM(372), SITE(118549), t187285, uint32_t(2)); }); }), get(get(K2_79311, NM(207), SITE(118550)), NM(579), SITE(118551)), Value(0.22)}; invoke(t187282, NM(556), SITE(118552), t187283, uint32_t(3)); }); }); double n3_79322 = 26.0;
{ double j_79323 = 0.0;
for (; (j_79323 < n3_79322); (j_79323 = (j_79323 + 1.0))) {
{
double v_79324 = (j_79323 / n3_79322); double w_79325 = ({ double t187290 = ((1.6 + ((9.0 * v_79324) * v_79324)) + (1.2 * std::sin(({ double t187289 = (j_79323 * 1.7); (t187289 + (num(get(K2_79311, NM(502), SITE(118553))) * 3.0)); })))); (t187290 * num(get(T6_79313, NM(302), SITE(118554)))); }); double sway2_79326 = ({ double t187292 = (({ double t187291 = (std::sin(((num(get(K2_79311, NM(502), SITE(118555))) * 0.7) + (v_79324 * 3.2))) * 5.0); (t187291 * num(get(T6_79313, NM(302), SITE(118556)))); }) * v_79324); (t187292 + (((v_79324 * v_79324) * 9.0) * num(get(T6_79313, NM(302), SITE(118557))))); }); double a2_79327 = ({ double t187293 = (num(get(K2_79311, NM(502), SITE(118558))) * 6.0); (t187293 - (j_79323 * 0.8)); });
(void)({ const Value t187296 = ({ const Value t187294 = K2_79311; ({ const Value t187295[] = {dust2_79321, Value(((0.3 * life_79319) * (1.0 - (v_79324 * 0.72))))}; invoke(t187294, NM(555), SITE(118559), t187295, uint32_t(2)); }); }); set(c2_79314, NM(27), t187296, SITE(118560)); t187296; });
(void)({ const Value t187297 = c2_79314; invoke(t187297, NM(119), SITE(118561), nullptr, uint32_t(0)); });
(void)({ const Value t187298 = c2_79314; ({ const Value t187299[] = {add(add(x_79317, Value(sway2_79326)), Value(((std::cos(a2_79327) * w_79325) * 0.28))), Value((num(y_79318) - (v_79324 * H7_79320))), Value(w_79325), Value(Jmax(1.4, ((H7_79320 / n3_79322) * 1.2))), Value((0.1 * std::sin(a2_79327))), Value(0.0), Value(G.TAU36_2817)}; invoke(t187298, NM(324), SITE(118562), t187299, uint32_t(7)); }); });
(void)({ const Value t187300 = c2_79314; invoke(t187300, NM(204), SITE(118563), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t187303 = ({ const Value t187301 = K2_79311; ({ const Value t187302[] = {dust2_79321, Value((0.3 * life_79319))}; invoke(t187301, NM(555), SITE(118564), t187302, uint32_t(2)); }); }); set(c2_79314, NM(27), t187303, SITE(118565)); t187303; });
(void)({ const Value t187304 = c2_79314; invoke(t187304, NM(119), SITE(118566), nullptr, uint32_t(0)); });
(void)({ const Value t187305 = c2_79314; ({ const Value t187306[] = {x_79317, y_79318, Value((7.0 * num(get(T6_79313, NM(302), SITE(118567))))), Value((1.7 * num(get(T6_79313, NM(302), SITE(118568))))), Value(0.0), Value(0.0), Value(G.TAU36_2817)}; invoke(t187305, NM(324), SITE(118569), t187306, uint32_t(7)); }); });
(void)({ const Value t187307 = c2_79314; invoke(t187307, NM(204), SITE(118570), nullptr, uint32_t(0)); });
return undefined;
}
// nosedown 91116
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79349 = c[0]; Value q2_79350 = c[1]; Value T6_79351 = c[2]; 
Value cols3_79352 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(78.0), Value(128.0), Value(142.0)}), listed({Value(206.0), Value(164.0), Value(76.0)}), listed({Value(116.0), Value(136.0), Value(88.0)}), listed({Value(170.0), Value(104.0), Value(130.0)}), listed({Value(196.0), Value(188.0), Value(172.0)}), listed({Value(86.0), Value(88.0), Value(120.0)})});
{ double j_79353 = 0.0;
for (; (j_79353 < 7.0); (j_79353 = (j_79353 + 1.0))) {
{
const Value t187390 = listOf(({ const Value t187387 = T6_79351; ({ const Value t187388[] = {({ Value t187389 = get(q2_79350, NM(103), SITE(118617)); add(t187389, Value(((j_79353 - 3.0) * 3.1))); })}; invoke(t187387, NM(81), SITE(118618), t187388, uint32_t(1)); }); })); Value x_79354 = element(t187390, 0.0); Value y_79355 = element(t187390, 1.0); Value P15_79356 = ({ const Value t187391[] = {K2_79349, x_79354, y_79355, get(T6_79351, NM(302), SITE(118619)), get(T6_79351, NM(190), SITE(118620))}; call(G.pen4_2825, undefined, t187391, uint32_t(5)); });
(void)({ const Value t187392 = T6_79351; ({ const Value t187393[] = {x_79354, y_79355, Value(0.9)}; invoke(t187392, NM(239), SITE(118621), t187393, uint32_t(3)); }); });
Value l_79357 = ({ const Value t187394 = listed({listed({Value((-0.15)), Value(0.0)}), listed({Value((-0.55)), Value(0.8)}), listed({Value((-0.62)), Value(1.7)}), listed({Value((-1.0)), Value(2.05)}), listed({Value((-1.02)), Value(3.0)}), listed({Value((-0.6)), Value(3.4)}), listed({Value((-0.45)), Value(4.5)}), listed({Value((-0.1)), Value(4.6)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.6), Value(0.0)})}); ({ const Value t187395[] = {Value(function(w12961, "", 1, {}, 2))}; invoke(t187394, NM(16), SITE(118622), t187395, uint32_t(1)); }); });
(void)({ const Value t187396 = P15_79356; ({ const Value t187397[] = {l_79357, ({ const Value t187398 = T6_79351; ({ const Value t187399[] = {element(cols3_79352, Jmod(num(({ double t187400 = j_79353; add(Value(t187400), get(q2_79350, NM(495), SITE(118623))); })), 7.0))}; invoke(t187398, NM(204), SITE(118624), t187399, uint32_t(1)); }); })}; invoke(t187396, NM(562), SITE(118625), t187397, uint32_t(2)); }); });
(void)({ const Value t187401 = P15_79356; ({ const Value t187402[] = {({ const Value t187403 = listed({listed({Value((-0.55)), Value(1.85)}), listed({Value((-0.86)), Value(2.15)}), listed({Value((-0.88)), Value(2.9)}), listed({Value((-0.5)), Value(3.2)})}); ({ const Value t187404[] = {Value(function(w12962, "", 1, {}, 2))}; invoke(t187403, NM(16), SITE(118626), t187404, uint32_t(1)); }); }), ({ const Value t187405 = T6_79351; ({ const Value t187406[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t187405, NM(204), SITE(118627), t187406, uint32_t(1)); }); })}; invoke(t187401, NM(562), SITE(118628), t187402, uint32_t(2)); }); });
for (Walk t187407(listed({Value(1.0), Value(3.7)})); t187407.next();) { Value b_79362 = t187407.now();
{
(void)({ const Value t187408 = P15_79356; ({ const Value t187409[] = {Value((0.55 + (num(b_79362) * 0.2))), b_79362, Value(0.36), ({ const Value t187410 = T6_79351; ({ const Value t187411[] = {listed({Value(32.0), Value(32.0), Value(34.0)})}; invoke(t187410, NM(204), SITE(118629), t187411, uint32_t(1)); }); }), Value(true)}; invoke(t187408, NM(349), SITE(118630), t187409, uint32_t(5)); }); });
(void)({ const Value t187412 = P15_79356; ({ const Value t187413[] = {Value((0.55 + (num(b_79362) * 0.2))), b_79362, Value(0.17), ({ const Value t187414 = T6_79351; ({ const Value t187415[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t187414, NM(204), SITE(118631), t187415, uint32_t(1)); }); })}; invoke(t187412, NM(349), SITE(118632), t187413, uint32_t(4)); }); });
}
}
if (truthy(double(i32(j_79353) & i32(1.0)))) {
(void)({ const Value t187416 = P15_79356; ({ const Value t187417[] = {listed({listed({listed({Value((-0.2)), Value(1.2)}), listed({Value(0.6), Value(1.9)}), listed({Value(0.5), Value(3.0)})}), listed({listed({Value(0.2), Value(2.2)}), listed({Value(0.9), Value(3.6)})})}), ({ const Value t187418 = T6_79351; ({ const Value t187419[] = {listed({Value(232.0), Value(214.0), Value(120.0)})}; invoke(t187418, NM(204), SITE(118633), t187419, uint32_t(1)); }); }), Value(1.5)}; invoke(t187416, NM(210), SITE(118634), t187417, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// mat5 91352
Value f12972(Value q2_79422, Value K2_79412, Value T6_79415) { 
return ({ const Value t187565 = K2_79412; ({ const Value t187566[] = {({ const Value t187567 = T6_79415; ({ const Value t187568[] = {q2_79422}; invoke(t187567, NM(876), SITE(118735), t187568, uint32_t(1)); }); })}; invoke(t187565, NM(555), SITE(118736), t187566, uint32_t(1)); }); });
}
// dry2 93161
Value w13096(const Call& c) { Globals& G = *now_; (void)c;     Value e_79841 = c[0]; 
return ({ const Value t188228 = ({ const Value t188227[] = {e_79841}; call(G.day5_2960, undefined, t188227, uint32_t(1)); }); !truthy(t188228) ? t188228 : Value(less(get(get(e_79841, NM(501), SITE(119083)), NM(489), SITE(119084)), Value(0.1), 0)); });
}
// shore3 94879
Value w13262(const Call& c) { (void)c;     Value K2_80849 = c[0]; Value X_80850 = c[1]; Value T6_80851 = c[2]; Value P15_80852 = c[3]; 
Value R6_80853 = ({ const Value t190958 = get(({ Value t190956 = get(K2_80849, NM(646), SITE(120701)); element(t190956, get(K2_80849, NM(647), SITE(120702))); }), NM(701), SITE(120703)); truthy(t190958) ? t190958 : get(({ Value t190957 = get(K2_80849, NM(646), SITE(120704)); element(t190957, get(K2_80849, NM(649), SITE(120705))); }), NM(701), SITE(120706)); });
double low9_80854 = 1000000000.0;
if (truthy(R6_80853)) {
{ double z_80855 = 40.0;
for (; (z_80855 < 260.0); (void)(z_80855 = (z_80855 + 6.0))) {
{
Value h4_80856 = ({ const Value t190960 = get(K2_80849, NM(104), SITE(120707)); ({ const Value t190961[] = {X_80850, Value(z_80855)}; invoke(t190960, NM(81), SITE(120708), t190961, uint32_t(2)); }); });
if (less(h4_80856, get(R6_80853, NM(702), SITE(120709)), 1)) {
(void)(low9_80854 = ({ double t190964 = low9_80854; Jmin(t190964, num(({ const Value t190962 = K2_80849; ({ const Value t190963[] = {h4_80856, Value(z_80855)}; invoke(t190962, NM(593), SITE(120710), t190963, uint32_t(2)); }); }))); }));
} else {
if (({ Value t190967 = ({ const Value t190965 = K2_80849; ({ const Value t190966[] = {get(R6_80853, NM(702), SITE(120711)), Value(z_80855)}; invoke(t190965, NM(593), SITE(120712), t190966, uint32_t(2)); }); }); less(t190967, Value((low9_80854 - 5.0)), 0); })) {
return listed({Value(({ double t190971 = ({ Value t190970 = ({ const Value t190968 = K2_80849; ({ const Value t190969[] = {X_80850, Value(z_80855)}; invoke(t190968, NM(592), SITE(120713), t190969, uint32_t(2)); }); }); (num(t190970) - num(get(T6_80851, NM(7), SITE(120714)))); }); (t190971 / num(get(T6_80851, NM(302), SITE(120715)))); })), Value(({ double t190975 = ({ Value t190974 = get(T6_80851, NM(8), SITE(120716)); (num(t190974) - num(({ const Value t190972 = K2_80849; ({ const Value t190973[] = {get(R6_80853, NM(702), SITE(120717)), Value(z_80855)}; invoke(t190972, NM(593), SITE(120718), t190973, uint32_t(2)); }); }))); }); (t190975 / num(get(T6_80851, NM(302), SITE(120719)))); }))});
}
}
}
} }
}
return null;
}
// swimmers 95518
Value w13340(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81279 = c[0]; Value q2_81280 = c[1]; Value T6_81281 = c[2]; 
if (!truthy(({ const Value t191937[] = {K2_81279, q2_81280}; call(G.byWater_2999, undefined, t191937, uint32_t(2)); }))) {
return undefined;
}
if (!truthy(({ const Value t191938[] = {K2_81279}; call(G.out5_3001, undefined, t191938, uint32_t(1)); }))) {
return undefined;
}
Value P15_81282 = f477(K2_81279, T6_81281, undefined);
{ double e_81283 = 0.0;
for (; (e_81283 < 3.0); (e_81283 = (e_81283 + 1.0))) {
{
(void)({ const Value t191940 = P15_81282; ({ const Value t191941[] = {Value(((-4.0) + (e_81283 * 2.7))), Value(0.0), Value(1.8), Value(0.07), ({ Value t191942 = listed({listed({Value(206.0), Value(80.0), Value(70.0)}), listed({Value(80.0), Value(140.0), Value(180.0)}), listed({Value(236.0), Value(200.0), Value(100.0)})}); element(t191942, e_81283); }), Value(false)}; invoke(t191940, NM(476), SITE(121358), t191941, uint32_t(6)); }); });
(void)({ const Value t191943[] = {K2_81279, q2_81280, Value(((-3.0) + (e_81283 * 2.7))), made(SHAPE(1989), {((e_81283 == 1.0) ? TX(1413) : TX(1320)), TX(12911), Value((truthy(double(i32(e_81283) & i32(1.0))) ? (-1.0) : 1.0))}), Value(e_81283)}; call(G.one7_3004, undefined, t191943, uint32_t(5)); });
}
} }
(void)({ const Value t191944 = K2_81279; ({ const Value t191945[] = {add(get(q2_81280, NM(103), SITE(121359)), Value(5.0)), get(q2_81280, NM(493), SITE(121360)), ({ const Value t191946[] = {K2_81279, get(q2_81280, NM(495), SITE(121361)), made(SHAPE(1990), {Value(1.0), TX(12912), TX(1413)})}; call(G.kids_1166, undefined, t191946, uint32_t(3)); })}; invoke(t191944, NM(505), SITE(121362), t191945, uint32_t(3)); }); });
(void)({ const Value t191947 = P15_81282; ({ const Value t191948[] = {Value(5.8), Value(0.42), Value(0.42), listed({Value(236.0), Value(120.0), Value(90.0)})}; invoke(t191947, NM(349), SITE(121363), t191948, uint32_t(4)); }); });
(void)({ const Value t191949 = P15_81282; ({ const Value t191950[] = {Value(5.8), Value(0.42), Value(0.2), listed({Value(240.0), Value(232.0), Value(214.0)}), Value(false)}; invoke(t191949, NM(349), SITE(121364), t191950, uint32_t(5)); }); });
return undefined;
}
// irrigator 95965
Value w13395(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81573 = c[0]; Value q2_81574 = c[1]; Value T6_81575 = c[2]; 
Value P15_81576 = f477(K2_81573, T6_81575, undefined);
(void)({ const Value t192641[] = {K2_81573, P15_81576, Value((-7.6)), Value(7.6), get(q2_81574, NM(495), SITE(121779))}; call(G.creek_3007, undefined, t192641, uint32_t(5)); });
{ double e_81577 = 0.0;
for (; (e_81577 < 8.0); (e_81577 = (e_81577 + 1.0))) {
(void)({ const Value t192643 = P15_81576; ({ const Value t192644[] = {listed({listed({listed({Value(((-5.6) + (e_81577 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_81577 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_81577 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_81577 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t192643, NM(210), SITE(121780), t192644, uint32_t(3)); }); });
} }
if (truthy(({ const Value t192645[] = {K2_81573}; call(G.out5_3001, undefined, t192645, uint32_t(1)); }))) {
(void)({ const Value t192646[] = {K2_81573, q2_81574, Value(1.0), made(SHAPE(2008), {TX(1076), Value((-1.0)), TX(1077), Value(2.0), TX(11764), TX(12966)})}; call(G.one7_3004, undefined, t192646, uint32_t(4)); });
}
return undefined;
}
// javelinas 96081
Value w13407(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81643 = c[0]; Value q2_81644 = c[1]; Value T6_81645 = c[2]; 
(void)({ const Value t192874[] = {K2_81643, q2_81644, TX(81), Value((4.0 + double(i32((num(({ const Value t192875 = T6_81645; ({ const Value t192876[] = {Value(1.0)}; invoke(t192875, NM(61), SITE(121942), t192876, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))), Value(6.0), made(SHAPE(2011), {listed({TX(12968), TX(12969)}), Value(0.72), TX(12970)})}; call(G.flock_3014, undefined, t192874, uint32_t(6)); });
return undefined;
}
// day8 96116
Value w13411(const Call& c) { (void)c;     Value K2_81659 = c[0]; 
return Value((less(get(get(K2_81659, NM(207), SITE(121954)), NM(630), SITE(121955)), Value((-3.0)), 1) && less(get(get(K2_81659, NM(501), SITE(121956)), NM(489), SITE(121957)), Value(0.3), 0)));
}
// umbrella4 97457
Value w13502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82187 = c[0]; 
double lean6_82189 = (0.12 * (num(f13503(1.0, s2_82187)) - 0.5)); Value L5_82190 = Value(array()); Value W9_82191 = listed({({ const Value t194187[] = {Value(0.0), Value(0.0), Value((lean6_82189 * 0.6)), Value(0.34), Value(0.03), Value(0.024)}; call(G.stick2_3055, undefined, t194187, uint32_t(6)); })}); double n3_82192 = (3.0 + double(i32((num(f13503(2.0, s2_82187)) * 2.6)) | i32(0.0))); double y02_82193 = (0.74 + (0.06 * num(f13503(3.0, s2_82187))));
{ double i_82195 = 0.0;
for (; (i_82195 < n3_82192); (i_82195 = (i_82195 + 1.0))) {
{
double u_82196 = ((n3_82192 > 1.0) ? (((i_82195 / (n3_82192 - 1.0)) * 2.0) - 1.0) : 0.0); double x_82197 = (lean6_82189 + (u_82196 * (0.46 + (0.14 * num(f13503(4.0, s2_82187)))))); double y_82198 = ((y02_82193 - ((0.05 * u_82196) * u_82196)) + (0.06 * num(f13503((10.0 + i_82195), s2_82187))));
(void)({ const Value t194189 = W9_82191; ({ const Value t194190[] = {({ const Value t194191[] = {Value((lean6_82189 * 0.6)), Value(0.33), Value((x_82197 * 0.55)), Value((y02_82193 - 0.16)), Value(0.02), Value(0.013)}; call(G.stick2_3055, undefined, t194191, uint32_t(6)); }), ({ const Value t194192[] = {Value((x_82197 * 0.55)), Value((y02_82193 - 0.16)), Value(x_82197), Value((y_82198 + 0.02)), Value(0.013), Value(0.007)}; call(G.stick2_3055, undefined, t194192, uint32_t(6)); })}; invoke(t194189, NM(2), SITE(122733), t194190, uint32_t(2)); }); });
(void)({ const Value t194193 = L5_82190; ({ const Value t194194[] = {({ const Value t194195[] = {Value(({ double t194196 = (num(s2_82187) * 9.0); (t194196 + i_82195); })), Value(x_82197), Value(y_82198), Value((0.27 + (0.12 * num(f13503((20.0 + i_82195), s2_82187))))), Value((0.13 + (0.07 * num(f13503((30.0 + i_82195), s2_82187)))))}; call(G.cushion2_3057, undefined, t194195, uint32_t(5)); })}; invoke(t194193, NM(2), SITE(122734), t194194, uint32_t(1)); }); });
}
} }
(void)({ const Value t194197 = L5_82190; ({ const Value t194198[] = {({ const Value t194199[] = {Value(((num(s2_82187) * 9.0) + 8.0)), Value(lean6_82189), Value((y02_82193 + 0.1)), Value(0.34), Value(0.15)}; call(G.cushion2_3057, undefined, t194199, uint32_t(5)); })}; invoke(t194197, NM(2), SITE(122735), t194198, uint32_t(1)); }); });
return ({ const Value t194200[] = {({ const Value t194201[] = {L5_82190, W9_82191}; call(G.many2_3054, undefined, t194201, uint32_t(2)); }), G.flat6_3059}; call(G.far4_3058, undefined, t194200, uint32_t(2)); });
}
// function 98338
Value w13655(const Call& c) { (void)c;   const Value K2_82863 = c.fn->held_()[0]; const Value q2_82864 = c.fn->held_()[1];   
(void)({ const Value t195431 = K2_82863; ({ const Value t195432[] = {add(get(q2_82864, NM(103), SITE(123360)), Value(2.8)), get(q2_82864, NM(493), SITE(123361)), ({ Obj* t195433 = object(4); copyInto(t195433, ({ const Value t195434 = K2_82863; ({ const Value t195435[] = {get(q2_82864, NM(495), SITE(123362))}; invoke(t195434, NM(631), SITE(123363), t195435, uint32_t(1)); }); })); t195433->put(NM(361), TX(1320)); t195433->put(NM(801), TX(1384)); t195433->put(NM(370), Value((-1.0))); Value{t195433}; })}; invoke(t195431, NM(505), SITE(123364), t195432, uint32_t(3)); }); });
return undefined;
}
// mat5 99689
Value f13767(Value q2_83537, Value K2_83527, Value T6_83530) { 
return ({ const Value t197656 = K2_83527; ({ const Value t197657[] = {({ const Value t197658 = T6_83530; ({ const Value t197659[] = {q2_83537}; invoke(t197658, NM(876), SITE(124867), t197659, uint32_t(1)); }); })}; invoke(t197656, NM(555), SITE(124868), t197657, uint32_t(1)); }); });
}
Value w13767(const Call& c) { (void)c; const Value K2_83527 = c.fn->held_()[0]; const Value T6_83530 = c.fn->held_()[1]; return Value(f13767(c[0], K2_83527, T6_83530)); }
// tomatoes 100013
Value w13813(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83698 = c[0]; 
const Value t197993 = S44_83698; needObject(t197993); Value P15_83699 = get(t197993, NM(876), SITE(125081)); Value mat5_83700 = get(t197993, NM(559), SITE(125082));
if (less(({ const Value t197994 = S44_83698; ({ const Value t197995[] = {Value(1.0)}; invoke(t197994, NM(61), SITE(125083), t197995, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t197996[] = {S44_83698, Value(0.0), Value(3.8), Value(2.05), ({ const Value t197997 = S44_83698; ({ const Value t197998[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t197997, NM(1128), SITE(125084), t197998, uint32_t(2)); }); })}; call(G.tarp_7676, undefined, t197996, uint32_t(5)); });
} else {
(void)({ const Value t197999[] = {S44_83698, Value(0.1), ({ const Value t198000 = S44_83698; ({ const Value t198001[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198000, NM(1128), SITE(125085), t198001, uint32_t(2)); }); }), made(SHAPE(2068), {G.WHITE13_3135})}; call(G.sunshade_7677, undefined, t197999, uint32_t(4)); });
}
(void)({ const Value t198002[] = {S44_83698, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_3143, undefined, t198002, uint32_t(4)); });
(void)({ const Value t198003 = S44_83698; ({ const Value t198004[] = {Value(function(w13814, "", 0, {S44_83698}, 2))}; invoke(t198003, NM(233), SITE(125086), t198004, uint32_t(1)); }); });
(void)({ const Value t198005[] = {S44_83698, Value(0.3)}; call(G.seller_3152, undefined, t198005, uint32_t(2)); });
(void)({ const Value t198006[] = {S44_83698, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_3153, undefined, t198006, uint32_t(2)); });
(void)({ const Value t198007 = S44_83698; ({ const Value t198008[] = {Value(0.0), Value(1.9)}; invoke(t198007, NM(1664), SITE(125087), t198008, uint32_t(2)); }); });
return undefined;
}
// tea 100198
Value w13842(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83786 = c[0]; 
const Value t198304 = S44_83786; needObject(t198304); Value P15_83787 = get(t198304, NM(876), SITE(125272)); Value mat5_83788 = get(t198304, NM(559), SITE(125273)); Value K2_83789 = get(t198304, NM(1195), SITE(125274));
(void)({ const Value t198305[] = {S44_83786, Value(0.0), Value(3.4), Value(2.15), ({ const Value t198306 = S44_83786; ({ const Value t198307[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198306, NM(1128), SITE(125275), t198307, uint32_t(2)); }); })}; call(G.tarp_7676, undefined, t198305, uint32_t(5)); });
(void)({ const Value t198308[] = {S44_83786, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_3143, undefined, t198308, uint32_t(4)); });
(void)({ const Value t198309 = P15_83787; ({ const Value t198310[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t198311[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_83788, undefined, t198311, uint32_t(1)); })}; invoke(t198309, NM(562), SITE(125276), t198310, uint32_t(2)); }); });
(void)({ const Value t198312 = S44_83786; ({ const Value t198313[] = {Value(function(w13843, "", 0, {P15_83787, S44_83786, K2_83789}, 2))}; invoke(t198312, NM(233), SITE(125277), t198313, uint32_t(1)); }); });
(void)f3050(S44_83786, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t198314 = S44_83786; ({ const Value t198315[] = {Value((-0.3)), Value(2.0)}; invoke(t198314, NM(1664), SITE(125278), t198315, uint32_t(2)); }); });
return undefined;
}
// function 100203
Value w13843(const Call& c) { (void)c;   const Value P15_83787 = c.fn->held_()[0]; const Value S44_83786 = c.fn->held_()[1]; const Value K2_83789 = c.fn->held_()[2];   
(void)({ const Value t198316 = P15_83787; ({ const Value t198317[] = {Value(0.3), Value(0.38), Value(1.8), Value(0.07), get(S44_83786, NM(53), SITE(125279))}; invoke(t198316, NM(476), SITE(125280), t198317, uint32_t(5)); }); });
{ double e_83790 = 0.0;
for (; (e_83790 < 3.0); (e_83790 = (e_83790 + 1.0))) {
(void)({ const Value t198319 = K2_83789; ({ const Value t198320[] = {({ Value t198321 = add(get(S44_83786, NM(477), SITE(125281)), Value(0.5)); add(t198321, Value((e_83790 * 0.62))); }), Value((num(get(S44_83786, NM(493), SITE(125282))) - 0.1)), ({ Obj* t198322 = object(5); copyInto(t198322, ({ const Value t198323 = K2_83789; ({ const Value t198324[] = {Value(double(i32(num(({ Value t198325 = get(S44_83786, NM(495), SITE(125283)); add(t198325, Value(e_83790)); }))) & i32(1023.0)))}; invoke(t198323, NM(631), SITE(125284), t198324, uint32_t(1)); }); })); t198322->put(NM(361), TX(1320)); t198322->put(NM(801), TX(1384)); t198322->put(NM(370), Value((truthy(double(i32(e_83790) & i32(1.0))) ? 1.0 : (-1.0)))); t198322->put(NM(84), (truthy(e_83790) ? TX(1074) : ({ 0.0; undefined; }))); Value{t198322}; })}; invoke(t198319, NM(505), SITE(125285), t198320, uint32_t(3)); }); });
} }
(void)({ const Value t198326 = S44_83786; ({ const Value t198327[] = {Value((-1.3)), made(SHAPE(2070), {Value((-0.2)), TX(1076), Value(1.0)}), Value(5.0)}; invoke(t198326, NM(505), SITE(125286), t198327, uint32_t(3)); }); });
return undefined;
}
// street2 101640
Value w13969(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84334 = c[0]; Value i_84335 = c[1]; Value T6_84336 = c[2]; Value w_84337 = c[3]; Value t199408 = c[4]; if (t199408.undef()) t199408 = Value(1.0); Value dir_84338 = t199408; 
Value y_84339 = (truthy(({ const Value t199416 = get(({ const Value t199414 = get(K2_84334, NM(500), SITE(125832)); ({ const Value t199415[] = {get(i_84335, NM(103), SITE(125833)), Value(12.0)}; invoke(t199414, NM(81), SITE(125834), t199415, uint32_t(2)); }); }), NM(487), SITE(125835)); !truthy(t199416) ? t199416 : Value(less(get(i_84335, NM(493), SITE(125836)), Value(90.0), 0)); })) ? Value(({ Value t199413 = get(T6_84336, NM(8), SITE(125825)); Jmin(num(t199413), num(({ const Value t199409 = K2_84334; ({ const Value t199410[] = {({ const Value t199411 = get(K2_84334, NM(500), SITE(125826)); ({ const Value t199412[] = {get(i_84335, NM(103), SITE(125827))}; invoke(t199411, NM(42), SITE(125828), t199412, uint32_t(1)); }); }), get(i_84335, NM(493), SITE(125829))}; invoke(t199409, NM(593), SITE(125830), t199410, uint32_t(2)); }); }))); })) : get(T6_84336, NM(8), SITE(125831))); Value P15_84340 = ({ const Value t199417[] = {K2_84334, get(T6_84336, NM(477), SITE(125837)), add(y_84339, Value(1.0)), get(T6_84336, NM(302), SITE(125838)), get(T6_84336, NM(49), SITE(125839)), dir_84338}; call(G.pen5_3174, undefined, t199417, uint32_t(6)); });
if (less(y_84339, Value((num(get(T6_84336, NM(8), SITE(125840))) - 1.0)), 0)) {
(void)({ const Value t199418 = P15_84340; ({ const Value t199419[] = {Value((-num(w_84337))), Value((-7.0)), Value((num(w_84337) * 2.0)), Value(7.05), ({ const Value t199421 = ({ const Value t199420[] = {K2_84334}; call(G.near6_3171, undefined, t199420, uint32_t(1)); }); ({ const Value t199422[] = {listed({Value(142.0), Value(134.0), Value(122.0)})}; call(t199421, undefined, t199422, uint32_t(1)); }); }), Value(false)}; invoke(t199418, NM(476), SITE(125841), t199419, uint32_t(6)); }); });
}
return P15_84340;
}
// fleet 102107
Value w14002(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84692 = c[0]; Value i_84693 = c[1]; Value T6_84694 = c[2]; 
const Value t200516 = T6_84694; needObject(t200516); Value r4_84695 = get(t200516, NM(61), SITE(126535)); const Value t200517 = K2_84692; needObject(t200517); Value c2_84696 = get(t200517, NM(186), SITE(126536)); Value css12_84697 = get(t200517, NM(555), SITE(126537)); Value L5_84698 = get(t200517, NM(207), SITE(126538)); double n3_84699 = 5.0;
{ double j_84700 = 0.0;
for (; (j_84700 < n3_84699); (j_84700 = (j_84700 + 1.0))) {
{
Value z_84701 = ({ Value t200519 = get(i_84693, NM(493), SITE(126539)); add(t200519, Value((truthy(double(i32(j_84700) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_84702 = ({ Value t200520 = get(K2_84692, NM(116), SITE(126540)); (num(t200520) / num(add(z_84701, get(K2_84692, NM(587), SITE(126541))))); }); Value P15_84703 = ({ const Value t200521[] = {K2_84692, ({ const Value t200522 = K2_84692; ({ const Value t200523[] = {({ Value t200526 = ({ Value t200524 = get(i_84693, NM(103), SITE(126542)); add(t200524, Value(((j_84700 - (n3_84699 / 2.0)) * 21.0))); }); add(t200526, Value((6.0 * num(({ const Value t200525[] = {Value(j_84700)}; call(r4_84695, undefined, t200525, uint32_t(1)); }))))); }), z_84701}; invoke(t200522, NM(592), SITE(126543), t200523, uint32_t(2)); }); }), ({ Value t200530 = ({ const Value t200527 = K2_84692; ({ const Value t200528[] = {Value(0.0), z_84701}; invoke(t200527, NM(593), SITE(126544), t200528, uint32_t(2)); }); }); add(t200530, Value((std::sin(({ double t200529 = (num(get(K2_84692, NM(502), SITE(126545))) * 0.8); (t200529 + (j_84700 * 2.0)); })) * 0.5))); }), Value(m3_84702), get(T6_84694, NM(49), SITE(126546)), Value((less(({ const Value t200531[] = {Value((10.0 + j_84700))}; call(r4_84695, undefined, t200531, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t200521, uint32_t(6)); });
(void)({ const double t200532 = 0.9; set(c2_84696, NM(290), Value(t200532), SITE(126547)); t200532; });
(void)({ const Value t200533[] = {K2_84692, ({ const Value t200534 = P15_84703; ({ const Value t200535[] = {Value(0.0)}; invoke(t200534, NM(477), SITE(126548), t200535, uint32_t(1)); }); }), ({ const Value t200536 = P15_84703; ({ const Value t200537[] = {Value(0.0)}; invoke(t200536, NM(560), SITE(126549), t200537, uint32_t(1)); }); }), Value((13.0 * m3_84702)), Value((0.8 * m3_84702))}; call(G.mirrorOf_3231, undefined, t200533, uint32_t(5)); });
(void)({ const Value t200538 = P15_84703; ({ const Value t200539[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t200540 = T6_84694; ({ const Value t200541[] = {({ Value t200543 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t200543, double(i32((num(({ const Value t200542[] = {Value((20.0 + j_84700))}; call(r4_84695, undefined, t200542, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t200540, NM(559), SITE(126550), t200541, uint32_t(1)); }); })}; invoke(t200538, NM(747), SITE(126551), t200539, uint32_t(2)); }); });
(void)({ const Value t200544 = P15_84703; ({ const Value t200545[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t200546 = T6_84694; ({ const Value t200547[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t200546, NM(559), SITE(126552), t200547, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_84702)))}; invoke(t200544, NM(210), SITE(126553), t200545, uint32_t(3)); }); });
(void)({ const Value t200548 = P15_84703; ({ const Value t200549[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t200550 = T6_84694; ({ const Value t200551[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t200550, NM(559), SITE(126554), t200551, uint32_t(1)); }); })}; invoke(t200548, NM(476), SITE(126555), t200549, uint32_t(5)); }); });
(void)({ const Value t200552 = P15_84703; ({ const Value t200553[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t200554 = T6_84694; ({ const Value t200555[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t200554, NM(559), SITE(126556), t200555, uint32_t(1)); }); })}; invoke(t200552, NM(476), SITE(126557), t200553, uint32_t(5)); }); });
(void)({ const Value t200556 = P15_84703; ({ const Value t200557[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t200558[] = {K2_84692, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200558, uint32_t(3)); })}; invoke(t200556, NM(476), SITE(126558), t200557, uint32_t(5)); }); });
(void)({ const Value t200559 = P15_84703; ({ const Value t200560[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t200561[] = {K2_84692, Value(0.1), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t200561, uint32_t(3)); })}; invoke(t200559, NM(476), SITE(126559), t200560, uint32_t(5)); }); });
(void)({ const Value t200562 = P15_84703; ({ const Value t200563[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t200562, NM(210), SITE(126560), t200563, uint32_t(3)); }); });
(void)({ const Value t200564 = P15_84703; ({ const Value t200565[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t200566 = (num(get(K2_84692, NM(502), SITE(126561))) * 3.0); (t200566 + j_84700); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t200567 = T6_84694; ({ const Value t200568[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t200567, NM(559), SITE(126562), t200568, uint32_t(1)); }); }), Value(false)}; invoke(t200564, NM(562), SITE(126563), t200565, uint32_t(3)); }); });
(void)({ const Value t200569 = P15_84703; ({ const Value t200570[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t200571 = T6_84694; ({ const Value t200572[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t200571, NM(559), SITE(126564), t200572, uint32_t(1)); }); })}; invoke(t200569, NM(349), SITE(126565), t200570, uint32_t(4)); }); });
(void)({ const Value t200573 = P15_84703; ({ const Value t200574[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t200575 = T6_84694; ({ const Value t200576[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t200575, NM(559), SITE(126566), t200576, uint32_t(1)); }); }), Value(false)}; invoke(t200573, NM(349), SITE(126567), t200574, uint32_t(5)); }); });
if (less(get(L5_84698, NM(65), SITE(126568)), Value(0.01), 1)) {
(void)({ const Value t200577[] = {K2_84692, P15_84703, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_84700, 2.0)) ? G.WARM15_3165 : get(G.NEON3_3169, NM(97), SITE(126569))), Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t200577, uint32_t(6)); });
}
}
} }
{ double j_84704 = 0.0;
for (; (j_84704 < 3.0); (j_84704 = (j_84704 + 1.0))) {
{
double z_84705 = (num(get(i_84693, NM(493), SITE(126570))) - 45.0); Value P15_84706 = ({ const Value t200579[] = {K2_84692, ({ const Value t200580 = K2_84692; ({ const Value t200581[] = {Value(({ double t200584 = ({ double t200582 = (num(get(i_84693, NM(103), SITE(126571))) - 14.0); (t200582 + (j_84704 * 14.0)); }); (t200584 + (6.0 * std::sin(({ double t200583 = (num(get(K2_84692, NM(502), SITE(126572))) * 0.05); (t200583 + j_84704); })))); })), Value(z_84705)}; invoke(t200580, NM(592), SITE(126573), t200581, uint32_t(2)); }); }), ({ const Value t200585 = K2_84692; ({ const Value t200586[] = {Value(0.0), Value(z_84705)}; invoke(t200585, NM(593), SITE(126574), t200586, uint32_t(2)); }); }), Value(({ Value t200587 = get(K2_84692, NM(116), SITE(126575)); (num(t200587) / num(add(Value(z_84705), get(K2_84692, NM(587), SITE(126576))))); })), get(T6_84694, NM(49), SITE(126577))}; call(G.pen5_3174, undefined, t200579, uint32_t(5)); });
(void)({ const Value t200588 = P15_84706; ({ const Value t200589[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t200590 = T6_84694; ({ const Value t200591[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t200590, NM(559), SITE(126578), t200591, uint32_t(1)); }); })}; invoke(t200588, NM(747), SITE(126579), t200589, uint32_t(2)); }); });
}
} }
(void)({ css12_84697; undefined; });
return undefined;
}
// function 105082
Value w14208(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86295 = c.fn->held_()[0];  Value j_86299 = c[0]; 
return Value(less(({ const Value t205132[] = {sd_86295, Value(2510.0), j_86299}; call(G.hash_268, undefined, t205132, uint32_t(3)); }), Value(0.9), 0));
}
// function 105715
Value w14236(const Call& c) { (void)c;     Value __86491 = c[0]; Value e_86492 = c[1]; 
return listed({Value(((-140.0) + (num(e_86492) * 28.0))), Value(16.4)});
}
// griot 106399
Value w14308(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86995 = c[0]; Value q2_86996 = c[1]; Value T6_86997 = c[2]; 
Value P15_86998 = ({ const Value t207211[] = {K2_86995, get(T6_86997, NM(7), SITE(130706)), get(T6_86997, NM(8), SITE(130707)), get(T6_86997, NM(302), SITE(130708)), get(T6_86997, NM(190), SITE(130709))}; call(G.pen5_3174, undefined, t207211, uint32_t(5)); }); Value f3_86999 = get(T6_86997, NM(204), SITE(130710));
(void)({ const Value t207212 = K2_86995; ({ const Value t207213[] = {get(q2_86996, NM(103), SITE(130711)), get(q2_86996, NM(493), SITE(130712)), ({ Obj* t207214 = object(4); copyInto(t207214, ({ const Value t207215 = K2_86995; ({ const Value t207216[] = {get(q2_86996, NM(495), SITE(130713))}; invoke(t207215, NM(631), SITE(130714), t207216, uint32_t(1)); }); })); t207214->put(NM(361), TX(1320)); t207214->put(NM(801), TX(1497)); t207214->put(NM(370), Value(1.0)); Value{t207214}; })}; invoke(t207212, NM(505), SITE(130715), t207213, uint32_t(3)); }); });
(void)({ const Value t207217 = P15_86998; ({ const Value t207218[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t207219[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_86999, undefined, t207219, uint32_t(1)); })}; invoke(t207217, NM(349), SITE(130716), t207218, uint32_t(4)); }); });
(void)({ const Value t207220 = P15_86998; ({ const Value t207221[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t207222[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_86999, undefined, t207222, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T6_86997, NM(302), SITE(130717))))))}; invoke(t207220, NM(210), SITE(130718), t207221, uint32_t(3)); }); });
if (less(get(T6_86997, NM(302), SITE(130719)), Value(5.0), 1)) {
(void)({ const Value t207223 = P15_86998; ({ const Value t207224[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t207225 = K2_86995; ({ const Value t207226[] = {G.WHITE16_3285, Value(0.7)}; invoke(t207225, NM(555), SITE(130720), t207226, uint32_t(2)); }); }), Value(0.6)}; invoke(t207223, NM(210), SITE(130721), t207224, uint32_t(3)); }); });
}
{ double j_87000 = 0.0;
for (; (j_87000 < 4.0); (j_87000 = (j_87000 + 1.0))) {
(void)({ const Value t207228 = K2_86995; ({ const Value t207229[] = {({ Value t207230 = add(get(q2_86996, NM(103), SITE(130722)), Value(1.8)); add(t207230, Value((j_87000 * 0.7))); }), ({ Value t207231 = get(q2_86996, NM(493), SITE(130723)); add(t207231, Value((double(i32(j_87000) & i32(1.0)) * 0.5))); }), ({ Obj* t207232 = object(4); copyInto(t207232, ({ const Value t207233 = K2_86995; ({ const Value t207234[] = {({ Value t207235 = add(get(q2_86996, NM(495), SITE(130724)), Value(3.0)); add(t207235, Value(j_87000)); })}; invoke(t207233, NM(631), SITE(130725), t207234, uint32_t(1)); }); })); t207232->put(NM(152), Value((0.62 + (0.1 * Jmod(j_87000, 3.0))))); t207232->put(NM(370), Value((-1.0))); t207232->put(NM(361), ((std::sin(({ double t207236 = (num(get(K2_86995, NM(502), SITE(130726))) * 3.0); (t207236 + j_87000); })) > 0.2) ? TX(1413) : TX(500))); Value{t207232}; })}; invoke(t207228, NM(505), SITE(130727), t207229, uint32_t(3)); }); });
} }
return undefined;
}
// cococlimb 106420
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87009 = c[0]; Value q2_87010 = c[1]; Value T6_87011 = c[2]; 
Value f3_87012 = get(T6_87011, NM(204), SITE(130747)); double H7_87013 = 11.0; Value P15_87014 = ({ const Value t207261[] = {K2_87009, get(T6_87011, NM(7), SITE(130748)), get(T6_87011, NM(8), SITE(130749)), get(T6_87011, NM(302), SITE(130750)), get(T6_87011, NM(190), SITE(130751))}; call(G.pen5_3174, undefined, t207261, uint32_t(5)); }); const Value t207262 = K2_87009; needObject(t207262); Value c2_87015 = get(t207262, NM(186), SITE(130752)); Value g_87016 = element(get(get(K2_87009, NM(580), SITE(130753)), NM(3319), SITE(130754)), 2.0); double u_87017 = (0.46 + (0.38 * std::sin(({ double t207265 = (num(get(K2_87009, NM(502), SITE(130755))) * 0.08); (t207265 + (6.0 * num(({ const Value t207263 = T6_87011; ({ const Value t207264[] = {Value(1.0)}; invoke(t207263, NM(61), SITE(130756), t207264, uint32_t(1)); }); })))); })))); double y_87018 = ((H7_87013 * 0.8) * u_87017); double s2_87019 = (0.1 * std::sin((num(get(K2_87009, NM(502), SITE(130757))) * 1.5))); Value tr_87020 = ({ const Value t207266 = get(g_87016, NM(52), SITE(130758)); truthy(t207266) ? t207266 : null; }); double X_87021 = (truthy(tr_87020) ? (num(({ const Value t207267[] = {Value((num(({ Value t207270 = element(element(tr_87020, 0.0), 0.0); add(t207270, element(({ const Value t207268 = tr_87020; ({ const Value t207269[] = {Value((-1.0))}; invoke(t207268, NM(81), SITE(130759), t207269, uint32_t(1)); }); }), 0.0)); })) / 2.0)), Value((num(({ Value t207271 = element(element(tr_87020, double(i32((num(lengthOf(tr_87020, SITE(130760))) / 2.0)) | i32(0.0))), 0.0); add(t207271, element(element(tr_87020, (double(i32((num(lengthOf(tr_87020, SITE(130761))) / 2.0)) | i32(0.0)) - 1.0)), 0.0)); })) / 2.0)), Value(u_87017)}; call(G.mix3_265, undefined, t207267, uint32_t(3)); })) * H7_87013) : 0.0);
(void)({ const Value t207272 = c2_87015; invoke(t207272, NM(119), SITE(130762), nullptr, uint32_t(0)); });
(void)({ const Value t207273 = K2_87009; ({ const Value t207274[] = {c2_87015, g_87016, get(T6_87011, NM(7), SITE(130763)), get(T6_87011, NM(8), SITE(130764)), Value((H7_87013 * num(get(T6_87011, NM(302), SITE(130765)))))}; invoke(t207273, NM(581), SITE(130766), t207274, uint32_t(5)); }); });
(void)({ const Value t207276 = ({ const Value t207275[] = {listed({Value(114.0), Value(134.0), Value(84.0)})}; call(f3_87012, undefined, t207275, uint32_t(1)); }); set(c2_87015, NM(27), t207276, SITE(130767)); t207276; });
(void)({ const Value t207277 = c2_87015; invoke(t207277, NM(204), SITE(130768), nullptr, uint32_t(0)); });
(void)({ const Value t207280 = ({ const Value t207278 = K2_87009; ({ const Value t207279[] = {get(K2_87009, NM(49), SITE(130769)), Value(0.5)}; invoke(t207278, NM(555), SITE(130770), t207279, uint32_t(2)); }); }); set(c2_87015, NM(289), t207280, SITE(130771)); t207280; });
(void)({ const Value t207281 = c2_87015; invoke(t207281, NM(291), SITE(130772), nullptr, uint32_t(0)); });
if (truthy(tr_87020)) {
{
(void)({ const Value t207282 = c2_87015; invoke(t207282, NM(119), SITE(130773), nullptr, uint32_t(0)); });
(void)({ const Value t207283 = K2_87009; ({ const Value t207284[] = {c2_87015, tr_87020, get(T6_87011, NM(7), SITE(130774)), get(T6_87011, NM(8), SITE(130775)), Value((H7_87013 * num(get(T6_87011, NM(302), SITE(130776)))))}; invoke(t207283, NM(581), SITE(130777), t207284, uint32_t(5)); }); });
(void)({ const Value t207286 = ({ const Value t207285[] = {listed({Value(132.0), Value(118.0), Value(100.0)})}; call(f3_87012, undefined, t207285, uint32_t(1)); }); set(c2_87015, NM(27), t207286, SITE(130778)); t207286; });
(void)({ const Value t207287 = c2_87015; invoke(t207287, NM(204), SITE(130779), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t207288 = P15_87014; ({ const Value t207289[] = {listed({listed({listed({Value((X_87021 + 0.2)), Value((y_87018 + 0.8))}), listed({Value((X_87021 + 0.44)), Value(((y_87018 + 0.4) + s2_87019))}), listed({Value((X_87021 + 0.16)), Value((y_87018 + s2_87019))})}), listed({listed({Value((X_87021 + 0.3)), Value((y_87018 + 1.3))}), listed({Value((X_87021 + 0.1)), Value(((y_87018 + 1.6) + s2_87019))})})}), ({ const Value t207290[] = {listed({Value(58.0), Value(44.0), Value(38.0)})}; call(f3_87012, undefined, t207290, uint32_t(1)); }), Value(Jmax(1.4, (0.13 * num(get(T6_87011, NM(302), SITE(130780))))))}; invoke(t207288, NM(210), SITE(130781), t207289, uint32_t(3)); }); });
(void)({ const Value t207291 = P15_87014; ({ const Value t207292[] = {listed({listed({Value((X_87021 + 0.16)), Value((y_87018 + 0.8))}), listed({Value((X_87021 + 0.2)), Value((y_87018 + 1.4))}), listed({Value((X_87021 + 0.46)), Value((y_87018 + 1.4))}), listed({Value((X_87021 + 0.42)), Value((y_87018 + 0.8))})}), ({ const Value t207293[] = {listed({Value(206.0), Value(92.0), Value(62.0)})}; call(f3_87012, undefined, t207293, uint32_t(1)); })}; invoke(t207291, NM(562), SITE(130782), t207292, uint32_t(2)); }); });
(void)({ const Value t207294 = P15_87014; ({ const Value t207295[] = {Value((X_87021 + 0.3)), Value((y_87018 + 1.56)), Value(0.12), ({ const Value t207296[] = {listed({Value(92.0), Value(64.0), Value(50.0)})}; call(f3_87012, undefined, t207296, uint32_t(1)); })}; invoke(t207294, NM(349), SITE(130783), t207295, uint32_t(4)); }); });
{ double e_87022 = 0.0;
for (; (e_87022 < 4.0); (e_87022 = (e_87022 + 1.0))) {
(void)({ const Value t207298 = P15_87014; ({ const Value t207299[] = {Value((1.6 + (e_87022 * 0.36))), Value(0.17), Value(0.17), ({ const Value t207300[] = {listed({Value(124.0), Value(131.0), Value(85.0)})}; call(f3_87012, undefined, t207300, uint32_t(1)); })}; invoke(t207298, NM(349), SITE(130784), t207299, uint32_t(4)); }); });
} }
(void)({ const Value t207301 = K2_87009; ({ const Value t207302[] = {add(get(q2_87010, NM(103), SITE(130785)), Value(3.6)), get(q2_87010, NM(493), SITE(130786)), ({ Obj* t207303 = object(2); copyInto(t207303, ({ const Value t207304 = K2_87009; ({ const Value t207305[] = {get(q2_87010, NM(495), SITE(130787))}; invoke(t207304, NM(631), SITE(130788), t207305, uint32_t(1)); }); })); t207303->put(NM(370), Value((-1.0))); Value{t207303}; })}; invoke(t207301, NM(505), SITE(130789), t207302, uint32_t(3)); }); });
return undefined;
}
// plain6 106505
Value w14329(const Call& c) { (void)c;     Value t207432 = c[0]; if (t207432.undef()) t207432 = Value(object()); const Value t207433 = t207432; needObject(t207433); Value t207434 = get(t207433, NM(433), SITE(130862)); if (t207434.undef()) t207434 = Value(260.0); Value low9_87092 = t207434; Value t207435 = get(t207433, NM(3320), SITE(130863)); if (t207435.undef()) t207435 = Value(1.4); Value bumps_87093 = t207435; Value t207436 = get(t207433, NM(882), SITE(130864)); if (t207436.undef()) t207436 = Value(0.002); Value lift6_87094 = t207436; 
return Value(function(w14330, "", 5, {bumps_87093, lift6_87094, low9_87092}, 2));
}
// function 108003
Value w14416(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_87331 = c.fn->held_()[0]; const Value K2_87333 = c.fn->held_()[1]; const Value S44_87330 = c.fn->held_()[2]; const Value cane2_87334 = c.fn->held_()[3]; const Value mat5_87332 = c.fn->held_()[4];   
{ double e_87335 = 0.0;
for (; (e_87335 < 3.0); (e_87335 = (e_87335 + 1.0))) {
{
double x_87336 = ((-1.7) + (e_87335 * 1.4));
(void)({ const Value t207913 = P15_87331; ({ const Value t207914[] = {listed({listed({Value((x_87336 - 0.6)), Value(0.0)}), listed({Value((x_87336 - 0.56)), Value(0.42)}), listed({Value((x_87336 - 0.28)), Value(0.72)}), listed({Value((x_87336 + 0.28)), Value(0.72)}), listed({Value((x_87336 + 0.56)), Value(0.42)}), listed({Value((x_87336 + 0.6)), Value(0.0)})}), ({ const Value t207915 = K2_87333; ({ const Value t207916[] = {({ const Value t207917 = get(K2_87333, NM(207), SITE(131073)); ({ const Value t207918[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t207917, NM(193), SITE(131074), t207918, uint32_t(1)); }); }), Value(0.3)}; invoke(t207915, NM(555), SITE(131075), t207916, uint32_t(2)); }); })}; invoke(t207913, NM(562), SITE(131076), t207914, uint32_t(2)); }); });
(void)({ const Value t207919 = K2_87333; ({ const Value t207920[] = {TX(1482), Value((num(add(get(S44_87330, NM(477), SITE(131077)), Value(x_87336))) - 0.1)), get(S44_87330, NM(493), SITE(131078)), made(SHAPE(2047), {Value((truthy(double(i32(e_87335) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t207921 = (num(get(K2_87333, NM(502), SITE(131079))) * 1.6); (t207921 + (e_87335 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t207923 = listed({TX(13056), TX(488), TX(13216)}); element(t207923, Jmod(num(({ double t207922 = e_87335; add(Value(t207922), get(S44_87330, NM(495), SITE(131080))); })), 3.0)); })})}; invoke(t207919, NM(1152), SITE(131081), t207920, uint32_t(4)); }); });
(void)({ const Value t207924 = P15_87331; ({ const Value t207925[] = {({ const Value t207928 = ({ const Value t207926 = global(NM(122), SITE(131082)); ({ const Value t207927[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w14417, "", 2, {Value(x_87336)}, 2))}; invoke(t207926, NM(123), SITE(131083), t207927, uint32_t(2)); }); }); ({ const Value t207929[] = {listed({listed({listed({Value((x_87336 - 0.58)), Value(0.3)}), listed({Value((x_87336 + 0.58)), Value(0.3)})})})}; invoke(t207928, NM(358), SITE(131084), t207929, uint32_t(1)); }); }), cane2_87334, Value(1.0)}; invoke(t207924, NM(210), SITE(131085), t207925, uint32_t(3)); }); });
}
} }
(void)({ const Value t207930 = P15_87331; ({ const Value t207931[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t207932[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_87332, undefined, t207932, uint32_t(1)); })}; invoke(t207930, NM(476), SITE(131086), t207931, uint32_t(5)); }); });
(void)({ const Value t207933[] = {K2_87333, add(get(S44_87330, NM(477), SITE(131087)), Value(2.7)), add(get(S44_87330, NM(493), SITE(131088)), Value(0.2)), Value(double(i32(num(get(S44_87330, NM(495), SITE(131089)))) & i32(4095.0))), made(SHAPE(1579), {Value((-1.0)), TX(1320)})}; call(G.farmer_3227, undefined, t207933, uint32_t(5)); });
return undefined;
}
// function 108116
Value w14430(const Call& c) { (void)c;   const double w_87375 = num(c.fn->held_()[0]);  Value __87383 = c[0]; Value f3_87384 = c[1]; 
return listed({listed({Value(0.0), Value(((num(f3_87384) * 3.1) + 9.3))}), listed({Value(w_87375), Value(((num(f3_87384) * 3.1) + 9.3))})});
}
// coco 109329
Value w14532(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t208690[] = {Value(8.0), ({ const Value t208691[] = {G.palm4_3189}; call(G.mid3_3204, undefined, t208691, uint32_t(1)); })}; call(G.set7_3181, undefined, t208690, uint32_t(2)); });
}
// planted2 109640
Value w14550(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87769 = c[0]; Value X_87770 = c[1]; Value z_87771 = c[2]; 
return Value(less(({ const Value t208728[] = {get(get(K2_87769, NM(500), SITE(131511)), NM(492), SITE(131512)), Value((1740.0 + (less(z_87771, Value(400.0), 1) ? 3.0 : (less(z_87771, Value(120.0), 1) ? 1.0 : 0.0)))), Value((num(X_87770) / ((num(z_87771) * 0.8) + 150.0)))}; call(G.noise_269, undefined, t208728, uint32_t(3)); }), Value((-0.12)), 1));
}
// gatorpark 110199
Value w14594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88152 = c[0]; Value i_88153 = c[1]; Value T6_88154 = c[2]; 
Value P15_88155 = ({ const Value t209948[] = {K2_88152, i_88153, T6_88154}; call(G.begin_3421, undefined, t209948, uint32_t(3)); }); Value mat5_88156 = ({ const Value t209949[] = {K2_88152}; call(G.near6_3171, undefined, t209949, uint32_t(1)); }); Value g_88157 = ({ const Value t209950[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_88156, undefined, t209950, uint32_t(1)); }); Value dk_88158 = ({ const Value t209951[] = {listed({Value(80.0), Value(95.0), Value(63.0)})}; call(mat5_88156, undefined, t209951, uint32_t(1)); }); const Value t209952 = K2_88152; needObject(t209952); Value L5_88159 = get(t209952, NM(207), SITE(132223));
(void)({ const Value t209953 = P15_88155; ({ const Value t209954[] = {Value(8.0), Value(0.0), Value(20.0), Value(3.4), ({ const Value t209955[] = {listed({Value(214.0), Value(200.0), Value(160.0)})}; call(mat5_88156, undefined, t209955, uint32_t(1)); })}; invoke(t209953, NM(476), SITE(132224), t209954, uint32_t(5)); }); });
(void)({ const Value t209956 = P15_88155; ({ const Value t209957[] = {listed({listed({Value(7.0), Value(3.3)}), listed({Value(9.0), Value(5.0)}), listed({Value(27.0), Value(5.0)}), listed({Value(29.0), Value(3.3)})}), ({ const Value t209958[] = {listed({Value(102.0), Value(121.0), Value(80.0)})}; call(mat5_88156, undefined, t209958, uint32_t(1)); })}; invoke(t209956, NM(562), SITE(132225), t209957, uint32_t(2)); }); });
(void)({ const Value t209959 = P15_88155; ({ const Value t209960[] = {Value(10.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t209961[] = {K2_88152, Value(0.3)}; call(G.pane7_3173, undefined, t209961, uint32_t(2)); })}; invoke(t209959, NM(476), SITE(132226), t209960, uint32_t(5)); }); });
(void)({ const Value t209962 = P15_88155; ({ const Value t209963[] = {Value(21.0), Value(1.0), Value(3.0), Value(1.5), ({ const Value t209964[] = {K2_88152, Value(0.5)}; call(G.pane7_3173, undefined, t209964, uint32_t(2)); })}; invoke(t209962, NM(476), SITE(132227), t209963, uint32_t(5)); }); });
(void)({ const Value t209965 = P15_88155; ({ const Value t209966[] = {Value((-7.0)), Value(0.0), Value(13.0), Value(3.2), ({ const Value t209967 = K2_88152; ({ const Value t209968[] = {({ const Value t209969 = K2_88152; ({ const Value t209970[] = {({ const Value t209971 = L5_88159; ({ const Value t209972[] = {listed({Value(116.0), Value(50.0), Value(46.0)})}; invoke(t209971, NM(193), SITE(132228), t209972, uint32_t(1)); }); }), listed({Value(255.0), Value(150.0), Value(90.0)}), Value((0.4 * num(get(L5_88159, NM(65), SITE(132229)))))}; invoke(t209969, NM(556), SITE(132230), t209970, uint32_t(3)); }); })}; invoke(t209967, NM(555), SITE(132231), t209968, uint32_t(1)); }); })}; invoke(t209965, NM(476), SITE(132232), t209966, uint32_t(5)); }); });
(void)({ const Value t209973 = P15_88155; ({ const Value t209974[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(3.0)}), listed({Value((-9.0)), Value(6.4), Value((-5.0)), Value(7.0)}), listed({Value((-3.6)), Value(9.4), Value((-1.6)), Value(9.0)}), listed({Value((-0.4)), Value(8.8), Value((-0.2)), Value(7.2)}), listed({Value(2.0), Value(7.6), Value(3.6), Value(9.0)}), listed({Value(5.6), Value(9.2), Value(6.0), Value(7.0)}), listed({Value(8.6), Value(6.2), Value(8.4), Value(3.0)}), listed({Value(8.0), Value(0.0)}), listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(2.6)}), listed({Value(5.6), Value(4.6), Value(0.0), Value(4.8)}), listed({Value((-5.8)), Value(4.6), Value((-6.4)), Value(2.6)}), listed({Value((-6.4)), Value(0.0)})}), g_88157}; invoke(t209973, NM(747), SITE(132233), t209974, uint32_t(2)); }); });
{ double e_88160 = 0.0;
for (; (e_88160 < 9.0); (e_88160 = (e_88160 + 1.0))) {
{
double x_88161 = ((-5.7) + (e_88160 * 1.28));
(void)({ const Value t209976 = P15_88155; ({ const Value t209977[] = {listed({listed({Value(x_88161), Value((4.5 - ((0.28 * std::fabs((e_88160 - 4.0))) * 0.5)))}), listed({Value((x_88161 + 0.5)), Value(3.2)}), listed({Value((x_88161 + 1.0)), Value((4.5 - ((0.28 * std::fabs((e_88160 - 3.4))) * 0.5)))})}), ({ const Value t209978[] = {listed({Value(240.0), Value(236.0), Value(220.0)})}; call(mat5_88156, undefined, t209978, uint32_t(1)); })}; invoke(t209976, NM(562), SITE(132234), t209977, uint32_t(2)); }); });
}
} }
for (Walk t209979(listed({Value((-1.9)), Value(4.2)})); t209979.next();) { Value x_88162 = t209979.now();
{
(void)({ const Value t209980 = P15_88155; ({ const Value t209981[] = {x_88162, Value(7.8), Value(0.9), ({ const Value t209982[] = {listed({Value(236.0), Value(206.0), Value(92.0)})}; call(mat5_88156, undefined, t209982, uint32_t(1)); })}; invoke(t209980, NM(349), SITE(132235), t209981, uint32_t(4)); }); });
(void)({ const Value t209983 = P15_88155; ({ const Value t209984[] = {listed({listed({Value((num(x_88162) - 0.16)), Value(7.1)}), listed({x_88162, Value(8.5)}), listed({add(x_88162, Value(0.16)), Value(7.1)})}), ({ const Value t209985 = K2_88152; ({ const Value t209986[] = {G.BLACK15_3412}; invoke(t209985, NM(555), SITE(132236), t209986, uint32_t(1)); }); }), Value(false)}; invoke(t209983, NM(562), SITE(132237), t209984, uint32_t(3)); }); });
if (less(get(L5_88159, NM(65), SITE(132238)), Value(0.05), 1)) {
(void)({ const Value t209987[] = {K2_88152, ({ const Value t209988 = P15_88155; ({ const Value t209989[] = {x_88162}; invoke(t209988, NM(477), SITE(132239), t209989, uint32_t(1)); }); }), ({ const Value t209990 = P15_88155; ({ const Value t209991[] = {Value(7.8)}; invoke(t209990, NM(560), SITE(132240), t209991, uint32_t(1)); }); }), Value((2.2 * num(get(P15_88155, NM(302), SITE(132241))))), listed({Value(255.0), Value(220.0), Value(90.0)}), Value((0.55 * num(get(L5_88159, NM(65), SITE(132242)))))}; call(G.glow3_3175, undefined, t209987, uint32_t(6)); });
}
}
}
(void)({ const Value t209992 = P15_88155; ({ const Value t209993[] = {listed({listed({listed({Value((-7.6)), Value(5.4)}), listed({Value((-6.6)), Value(5.9)})}), listed({listed({Value((-8.0)), Value(4.4)}), listed({Value((-7.4)), Value(4.9)})})}), dk_88158, Value(2.0)}; invoke(t209992, NM(210), SITE(132243), t209993, uint32_t(3)); }); });
(void)({ const Value t209994 = P15_88155; ({ const Value t209995[] = {Value((-22.0)), Value(3.0), Value(10.6), Value(3.0), ({ const Value t209996[] = {listed({Value(226.0), Value(178.0), Value(70.0)})}; call(mat5_88156, undefined, t209996, uint32_t(1)); })}; invoke(t209994, NM(476), SITE(132244), t209995, uint32_t(5)); }); });
(void)({ const Value t209997 = P15_88155; ({ const Value t209998[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(3.0)})}), listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(3.0)})})}), g_88157, Value(2.0)}; invoke(t209997, NM(210), SITE(132245), t209998, uint32_t(3)); }); });
(void)({ const Value t209999 = P15_88155; ({ const Value t210000[] = {TX(13360), Value((-16.7)), Value(4.6), Value(1.0), ({ const Value t210001 = K2_88152; ({ const Value t210002[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; invoke(t210001, NM(555), SITE(132246), t210002, uint32_t(1)); }); })}; invoke(t209999, NM(39), SITE(132247), t210000, uint32_t(5)); }); });
(void)({ const Value t210003 = P15_88155; ({ const Value t210004[] = {TX(13361), Value((-16.7)), Value(3.5), Value(0.7), ({ const Value t210005 = K2_88152; ({ const Value t210006[] = {listed({Value(44.0), Value(56.0), Value(44.0)})}; invoke(t210005, NM(555), SITE(132248), t210006, uint32_t(1)); }); })}; invoke(t210003, NM(39), SITE(132249), t210004, uint32_t(5)); }); });
(void)({ const Value t210007[] = {K2_88152, P15_88155, ({ const Value t210008 = global(NM(122), SITE(132250)); ({ const Value t210009[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14595, "", 2, {}, 2))}; invoke(t210008, NM(123), SITE(132251), t210009, uint32_t(2)); }); }), G.WARM18_3411}; call(G.lampRow_3234, undefined, t210007, uint32_t(4)); });
(void)({ const Value t210010[] = {K2_88152, i_88153, Value((num(get(i_88153, NM(493), SITE(132252))) - 4.0)), listed({listed({Value(12.0), TX(11712), TX(11992), Value(1.0)}), listed({Value(24.0), TX(139), ({ Value t210011 = G.COATS5_3426; element(t210011, Jmod(num(get(i_88153, NM(492), SITE(132253))), 8.0)); }), Value(1.0)})})}; call(G.cars4_3424, undefined, t210010, uint32_t(4)); });
return undefined;
}
// function 110528
Value w14617(const Call& c) { (void)c;     Value x_88371 = c[0]; 
return listed({listed({x_88371, Value(0.4)}), listed({x_88371, Value(6.9)})});
}
// function 110530
Value w14618(const Call& c) { (void)c;     Value __88372 = c[0]; Value e_88373 = c[1]; 
return listed({listed({add(Value((-10.0)), e_88373), Value(3.8)}), listed({add(Value((-10.0)), e_88373), Value(4.7)})});
}
// shades 110630
Value w14625(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88414 = c[0]; Value q2_88415 = c[1]; Value T6_88416 = c[2]; 
const Value t210913 = T6_88416; needObject(t210913); Value r4_88417 = get(t210913, NM(61), SITE(132797)); Value m3_88418 = get(t210913, NM(302), SITE(132798)); Value f3_88419 = get(T6_88416, NM(204), SITE(132799)); Value two11_88420 = ({ Value t210915 = G.SHADE_3417; element(t210915, double(i32((num(({ const Value t210914[] = {Value(1.0)}; call(r4_88417, undefined, t210914, uint32_t(1)); })) * 6.0)) | i32(0.0))); }); Value P15_88421 = ({ const Value t210916[] = {K2_88414, T6_88416}; call(G.small6_3422, undefined, t210916, uint32_t(2)); });
{ double j_88423 = 0.0;
for (; (j_88423 < 7.0); (j_88423 = (j_88423 + 1.0))) {
{
double a2_88424 = ((-9.0) + (j_88423 * 3.0)); Value col_88425 = (less(({ const Value t210921[] = {Value(2.0)}; call(r4_88417, undefined, t210921, uint32_t(1)); }), Value(0.6), 0) ? two11_88420 : ({ Value t210920 = G.SHADE_3417; element(t210920, Jmod(({ double t210919 = j_88423; (t210919 + double(i32((num(({ const Value t210918[] = {Value(3.0)}; call(r4_88417, undefined, t210918, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); }));
if (less(({ const Value t210922[] = {Value((10.0 + j_88423))}; call(r4_88417, undefined, t210922, uint32_t(1)); }), Value(0.86), 1)) {
continue;
}
(void)({ const Value t210923 = T6_88416; ({ const Value t210924[] = {({ const Value t210925 = P15_88421; ({ const Value t210926[] = {Value((a2_88424 + 0.8))}; invoke(t210925, NM(477), SITE(132800), t210926, uint32_t(1)); }); }), get(T6_88416, NM(8), SITE(132801)), Value(1.3)}; invoke(t210923, NM(239), SITE(132802), t210924, uint32_t(3)); }); });
(void)({ const Value t210927[] = {P15_88421, Value((a2_88424 - 0.7)), ({ const Value t210928[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88419, undefined, t210928, uint32_t(1)); }), Value(true)}; call(G.lounger_3456, undefined, t210927, uint32_t(4)); });
(void)({ const Value t210929[] = {P15_88421, Value((a2_88424 + 1.5)), ({ const Value t210930[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_88419, undefined, t210930, uint32_t(1)); }), Value(less(({ const Value t210931[] = {Value((20.0 + j_88423))}; call(r4_88417, undefined, t210931, uint32_t(1)); }), Value(0.5), 0))}; call(G.lounger_3456, undefined, t210929, uint32_t(4)); });
(void)({ const Value t210932[] = {K2_88414, P15_88421, Value(a2_88424), Value(2.1), ({ const Value t210933[] = {col_88425}; call(f3_88419, undefined, t210933, uint32_t(1)); })}; call(G.parasol2_3457, undefined, t210932, uint32_t(5)); });
if (less(({ const Value t210934[] = {Value((30.0 + j_88423))}; call(r4_88417, undefined, t210934, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t210935 = P15_88421; ({ const Value t210936[] = {Value((a2_88424 + 0.3)), Value(0.92), Value(0.13), ({ const Value t210937[] = {listed({Value(190.0), Value(140.0), Value(108.0)})}; call(f3_88419, undefined, t210937, uint32_t(1)); }), Value(false)}; invoke(t210935, NM(349), SITE(132803), t210936, uint32_t(5)); }); });
(void)({ const Value t210938 = P15_88421; ({ const Value t210939[] = {listed({listed({listed({Value((a2_88424 - 1.4)), Value(0.42)}), listed({Value((a2_88424 - 0.4)), Value(0.46)}), listed({Value((a2_88424 + 0.2)), Value(0.8)})})}), ({ const Value t210940[] = {listed({Value(196.0), Value(146.0), Value(112.0)})}; call(f3_88419, undefined, t210940, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(m3_88418))))}; invoke(t210938, NM(210), SITE(132804), t210939, uint32_t(3)); }); });
(void)({ const Value t210941 = P15_88421; ({ const Value t210942[] = {listed({listed({listed({Value((a2_88424 - 0.7)), Value(0.46)}), listed({Value((a2_88424 - 0.3)), Value(0.48)})})}), ({ const Value t210943[] = {({ Value t210944 = G.SHADE_3417; element(t210944, Jmod(((j_88423 * 2.0) + 1.0), 6.0)); })}; call(f3_88419, undefined, t210943, uint32_t(1)); }), Value(Jmax(1.4, (0.24 * num(m3_88418))))}; invoke(t210941, NM(210), SITE(132805), t210942, uint32_t(3)); }); });
}
}
}
} }
double n3_88422 = double(i32((3.0 + (num(({ const Value t210945[] = {Value(5.0)}; call(r4_88417, undefined, t210945, uint32_t(1)); })) * 3.0))) | i32(0.0));
{ double j_88426 = 0.0;
for (; (j_88426 < n3_88422); (j_88426 = (j_88426 + 1.0))) {
(void)({ const Value t210947[] = {K2_88414, Value(({ double t210951 = ({ double t210949 = (num(get(q2_88415, NM(103), SITE(132806))) - 14.0); (t210949 + (30.0 * num(({ const Value t210948[] = {Value((40.0 + j_88426))}; call(r4_88417, undefined, t210948, uint32_t(1)); })))); }); (t210951 + std::sin(({ double t210950 = (num(get(K2_88414, NM(502), SITE(132807))) * 0.2); (t210950 + j_88426); }))); })), Value((124.0 + (30.0 * num(({ const Value t210952[] = {Value((50.0 + j_88426))}; call(r4_88417, undefined, t210952, uint32_t(1)); }))))), Value(j_88426)}; call(G.swimmer_3458, undefined, t210947, uint32_t(4)); });
} }
return undefined;
}
// function 110984
Value w14666(const Call& c) { (void)c;   const Value T6_88708 = c.fn->held_()[0];  Value q22_88716 = c[0]; 
return ({ const Value t211729 = T6_88708; ({ const Value t211730[] = {q22_88716}; invoke(t211729, NM(204), SITE(133353), t211730, uint32_t(1)); }); });
}
// r4 112590
Value f14770(double n3_89355, Value T6_89342, Box* e_89346) { 
return ({ const Value t213548 = T6_89342; ({ const Value t213549[] = {Value(((num(e_89346->v) * 17.0) + n3_89355))}; invoke(t213548, NM(61), SITE(134413), t213549, uint32_t(1)); }); });
}
// Q6 113250
Value f14838(Value l_89838) { 
return ({ const Value t215155 = l_89838; ({ const Value t215156[] = {Value(function(w14839, "", 1, {}, 2))}; invoke(t215155, NM(16), SITE(135265), t215156, uint32_t(1)); }); });
}
// mixc4 115395
Value w15029(const Call& c) { Globals& G = *now_; (void)c;     Value a2_90553 = c[0]; Value b_90554 = c[1]; Value t_90555 = c[2]; 
return listed({({ const Value t216739[] = {element(a2_90553, 0.0), element(b_90554, 0.0), t_90555}; call(G.mix3_265, undefined, t216739, uint32_t(3)); }), ({ const Value t216740[] = {element(a2_90553, 1.0), element(b_90554, 1.0), t_90555}; call(G.mix3_265, undefined, t216740, uint32_t(3)); }), ({ const Value t216741[] = {element(a2_90553, 2.0), element(b_90554, 2.0), t_90555}; call(G.mix3_265, undefined, t216741, uint32_t(3)); })});
}
// drum 115645
Value w15055(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90687 = c[0]; Value w_90688 = c[1]; Value h4_90689 = c[2]; Value sd_90690 = c[3]; 
Value st6_90692 = ({ Value t216975 = G.METAL2_3632; element(t216975, Jmod(num(sd_90690), 3.0)); });
(void)({ const Value t216976 = B14_90687; ({ const Value t216977[] = {listed({listed({Value(((-num(w_90688)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_90688)) / 2.0)), Value((num(h4_90689) - 6.0))}), listed({Value(((-num(w_90688)) * 0.4)), h4_90689, Value(0.0), h4_90689}), listed({Value((num(w_90688) * 0.4)), h4_90689, Value((num(w_90688) / 2.0)), Value((num(h4_90689) - 6.0))}), listed({Value((num(w_90688) / 2.0)), Value(0.0)})}), st6_90692}; invoke(t216976, NM(562), SITE(136391), t216977, uint32_t(2)); }); });
(void)({ const Value t216978 = B14_90687; ({ const Value t216979[] = {Value((((-num(w_90688)) / 2.0) + 0.8)), Value(((num(w_90688) / 2.0) - 0.8)), Value(6.0), Value((num(h4_90689) - 8.0)), Value(2.6), Value(3.9), Value(0.8), Value(0.46), sd_90690, Value(0.66), (less(f15056(4.0, sd_90690), Value(0.3), 0) ? G.TEAL_3627 : G.WARM21_3624)}; invoke(t216978, NM(1730), SITE(136392), t216979, uint32_t(11)); }); });
(void)({ const Value t216980 = B14_90687; ({ const Value t216981[] = {Value(((-num(w_90688)) / 2.0)), Value(0.0), w_90688, Value((num(h4_90689) - 3.0)), Value(0.42)}; invoke(t216980, NM(15), SITE(136393), t216981, uint32_t(5)); }); });
{ double y_90694 = (18.0 + (14.0 * num(f15056(1.0, sd_90690))));
for (; ({ double t216984 = y_90694; (t216984 < (num(h4_90689) - 10.0)); }); (void)(y_90694 = ({ double t216982 = y_90694; (t216982 + (22.0 + (22.0 * num(f15056(double(i32(y_90694) | i32(0.0)), sd_90690))))); }))) {
{
double W9_90695 = (num(w_90688) * (1.24 + (0.3 * num(f15056(double(i32((y_90694 + 3.0)) | i32(0.0)), sd_90690)))));
(void)({ const Value t216985 = B14_90687; ({ const Value t216986[] = {listed({listed({Value(((-W9_90695) / 2.0)), Value(y_90694)}), listed({Value(((-W9_90695) * 0.4)), Value((y_90694 + 3.2))}), listed({Value((W9_90695 * 0.4)), Value((y_90694 + 3.2))}), listed({Value((W9_90695 / 2.0)), Value(y_90694)}), listed({Value((W9_90695 * 0.44)), Value((y_90694 - 1.6))}), listed({Value(((-W9_90695) * 0.44)), Value((y_90694 - 1.6))})}), element(G.STONE3_3631, 2.0)}; invoke(t216985, NM(562), SITE(136394), t216986, uint32_t(2)); }); });
(void)({ const Value t216987 = B14_90687; ({ const Value t216988[] = {Value(((-W9_90695) * 0.42)), Value((y_90694 + 0.7)), Value((W9_90695 * 0.84)), Value(1.3), ({ const Value t216989 = B14_90687; ({ const Value t216990[] = {G.WARM21_3624, Value(0.95), Value(0.3)}; invoke(t216989, NM(220), SITE(136395), t216990, uint32_t(3)); }); }), Value(0.0)}; invoke(t216987, NM(476), SITE(136396), t216988, uint32_t(6)); }); });
if (less(f15056(double(i32(y_90694) | i32(0.0)), sd_90690), Value(0.6), 0)) {
(void)({ const Value t216991 = B14_90687; ({ const Value t216992[] = {Value(((-W9_90695) * 0.4)), Value((y_90694 + 3.1)), Value((W9_90695 * 0.8)), Value(1.7), add(sd_90690, Value(double(i32(y_90694) | i32(0.0))))}; invoke(t216991, NM(97), SITE(136397), t216992, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t216993 = B14_90687; ({ const Value t216994[] = {listed({listed({Value(0.0), h4_90689}), listed({Value(0.0), add(h4_90689, Value(16.0))})}), listed({Value(180.0), Value(188.0), Value(192.0)}), Value(0.5)}; invoke(t216993, NM(49), SITE(136398), t216994, uint32_t(3)); }); });
return undefined;
}
// twin 115679
Value w15060(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90711 = c[0]; Value w_90712 = c[1]; Value h4_90713 = c[2]; Value sd_90714 = c[3]; 
Value st6_90716 = ({ Value t217031 = G.STONE3_3631; element(t217031, Jmod(num(add(sd_90714, Value(1.0))), 5.0)); }); double W9_90717 = (num(w_90712) * 0.36); double k_90718 = (0.78 + (0.18 * num(f15061(1.0, sd_90714))));
for (Walk t217032(listed({listed({Value(((-num(w_90712)) * 0.32)), h4_90713, st6_90716}), listed({Value((num(w_90712) * 0.32)), Value((num(h4_90713) * k_90718)), ({ const Value t217034[] = {st6_90716, element(G.METAL2_3632, 0.0), Value(0.4)}; call(G.mixc4_3623, undefined, t217034, uint32_t(3)); })})})); t217032.next();) { const Value t217033 = listOf(t217032.now()); Value x_90720 = element(t217033, 0.0); Value hh_90721 = element(t217033, 1.0); Value q2_90722 = element(t217033, 2.0);
{
(void)({ const Value t217035 = B14_90711; ({ const Value t217036[] = {Value((num(x_90720) - (W9_90717 / 2.0))), Value(0.0), Value(W9_90717), hh_90721, q2_90722}; invoke(t217035, NM(476), SITE(136415), t217036, uint32_t(5)); }); });
(void)({ const Value t217037 = B14_90711; ({ const Value t217038[] = {Value(((num(x_90720) - (W9_90717 / 2.0)) + 0.8)), Value((num(add(x_90720, Value((W9_90717 / 2.0)))) - 0.8)), Value(5.0), Value((num(hh_90721) - 3.0)), Value(2.9), Value(3.7), Value(0.7), Value(0.5), add(sd_90714, Value(double(i32(num(x_90720)) | i32(0.0))))}; invoke(t217037, NM(1730), SITE(136416), t217038, uint32_t(9)); }); });
(void)({ const Value t217039 = B14_90711; ({ const Value t217040[] = {Value((num(x_90720) - (W9_90717 / 2.0))), Value(0.0), Value(W9_90717), hh_90721, Value(0.26)}; invoke(t217039, NM(15), SITE(136417), t217040, uint32_t(5)); }); });
(void)({ const Value t217041 = B14_90711; ({ const Value t217042[] = {Value((num(x_90720) - (W9_90717 / 2.0))), hh_90721, Value(W9_90717), Value(2.0), add(sd_90714, Value(4.0))}; invoke(t217041, NM(97), SITE(136418), t217042, uint32_t(5)); }); });
}
}
{ double y_90723 = (22.0 + (12.0 * num(f15061(2.0, sd_90714))));
for (; ({ double t217045 = y_90723; (t217045 < ((num(h4_90713) * k_90718) - 8.0)); }); (void)(y_90723 = ({ double t217043 = y_90723; (t217043 + (30.0 + (14.0 * num(f15061(double(i32(y_90723) | i32(0.0)), sd_90714))))); }))) {
{
(void)({ const Value t217046 = B14_90711; ({ const Value t217047[] = {Value(((-num(w_90712)) * 0.16)), Value(y_90723), Value((num(w_90712) * 0.32)), Value(4.0), element(G.STONE3_3631, 2.0)}; invoke(t217046, NM(476), SITE(136419), t217047, uint32_t(5)); }); });
(void)({ const Value t217048 = B14_90711; ({ const Value t217049[] = {Value(((-num(w_90712)) * 0.16)), Value((y_90723 + 1.0)), Value((num(w_90712) * 0.32)), Value(1.7), ({ const Value t217050 = B14_90711; ({ const Value t217051[] = {G.WARM21_3624, Value(0.95), Value(0.35)}; invoke(t217050, NM(220), SITE(136420), t217051, uint32_t(3)); }); }), Value(0.0)}; invoke(t217048, NM(476), SITE(136421), t217049, uint32_t(6)); }); });
(void)({ const Value t217052 = B14_90711; ({ const Value t217053[] = {Value(((-num(w_90712)) * 0.15)), Value((y_90723 + 4.0)), Value((num(w_90712) * 0.3)), Value(1.4), sd_90714}; invoke(t217052, NM(97), SITE(136422), t217053, uint32_t(5)); }); });
}
} }
return undefined;
}
// tramsAt 116723
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91304 = c[0]; Value z_91305 = c[1]; Value time_91306 = c[2]; 
Value a2_91307 = ({ const Value t218386 = Q6_91304; ({ const Value t218387[] = {z_91305}; invoke(t218386, NM(60), SITE(137111), t218387, uint32_t(1)); }); }); Value b_91308 = ({ const Value t218388 = Q6_91304; ({ const Value t218389[] = {z_91305}; invoke(t218388, NM(129), SITE(137112), t218389, uint32_t(1)); }); }); double T6_91309 = Jmax(900.0, ((num(b_91308) - num(a2_91307)) + 80.0)); double n3_91310 = Jmax(1.0, Jround((T6_91309 / 700.0))); Value l_91311 = Value(array());
{ double j_91312 = 0.0;
for (; (j_91312 < 2.0); (j_91312 = (j_91312 + 1.0))) {
{ double i_91313 = 0.0;
for (; (i_91313 < n3_91310); (i_91313 = (i_91313 + 1.0))) {
{
double u_91314 = (num(({ const Value t218392[] = {({ Value t218394 = ({ Value t218393 = add(time_91306, Value(((j_91312 * T6_91309) / 21.0))); add(t218393, Value(Jmod(num(get(Q6_91304, NM(492), SITE(137113))), 60.0))); }); add(t218394, Value((((i_91313 * T6_91309) / n3_91310) / 10.5))); }), Value(10.5), Value(T6_91309)}; call(G.flow_3683, undefined, t218392, uint32_t(3)); })) - 40.0);
(void)({ const Value t218395 = l_91311; ({ const Value t218396[] = {made(SHAPE(2171), {(truthy(j_91312) ? Value((num(b_91308) - u_91314)) : add(a2_91307, Value(u_91314))), Value((truthy(j_91312) ? (-1.0) : 1.0)), Value(j_91312)})}; invoke(t218395, NM(2), SITE(137114), t218396, uint32_t(1)); }); });
}
} }
} }
return l_91311;
}
// span 117464
Value w15224(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// hazard 118895
Value w15269(const Call& c) { (void)c;     Value B14_91533 = c[0]; Value x_91534 = c[1]; Value y_91535 = c[2]; Value w_91536 = c[3]; Value h4_91537 = c[4]; 
const Value t218754 = B14_91533; needObject(t218754); Value c2_91538 = get(t218754, NM(186), SITE(137388));
(void)({ const Value t218755 = c2_91538; invoke(t218755, NM(35), SITE(137389), nullptr, uint32_t(0)); });
(void)({ const Value t218756 = c2_91538; invoke(t218756, NM(119), SITE(137390), nullptr, uint32_t(0)); });
(void)({ const Value t218757 = c2_91538; ({ const Value t218758[] = {x_91534, y_91535, w_91536, h4_91537}; invoke(t218757, NM(120), SITE(137391), t218758, uint32_t(4)); }); });
(void)({ const Value t218759 = c2_91538; invoke(t218759, NM(121), SITE(137392), nullptr, uint32_t(0)); });
(void)({ const Value t218760 = B14_91533; ({ const Value t218761[] = {x_91534, y_91535, w_91536, h4_91537, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t218760, NM(476), SITE(137393), t218761, uint32_t(6)); }); });
{ double e_91539 = (num(x_91534) - num(h4_91537));
for (; ({ double t218764 = e_91539; less(Value(t218764), add(x_91534, w_91536), 0); }); (void)(e_91539 = ({ double t218762 = e_91539; (t218762 + (num(h4_91537) * 1.4)); }))) {
(void)({ const Value t218765 = B14_91533; ({ const Value t218766[] = {listed({listed({Value(e_91539), y_91535}), listed({Value(({ double t218767 = e_91539; (t218767 + (num(h4_91537) * 0.7)); })), y_91535}), listed({Value(({ double t218768 = e_91539; (t218768 + (num(h4_91537) * 1.7)); })), add(y_91535, h4_91537)}), listed({add(Value(e_91539), h4_91537), add(y_91535, h4_91537)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t218765, NM(562), SITE(137394), t218766, uint32_t(3)); }); });
} }
(void)({ const Value t218769 = c2_91538; invoke(t218769, NM(40), SITE(137395), nullptr, uint32_t(0)); });
return undefined;
}
// function 120116
Value w15347(const Call& c) { (void)c;     Value v_91995 = c[0]; 
return Value(Jmin(255.0, (num(v_91995) * 1.25)));
}
// g 121177
Value f15423(Value X__92449, Value K2_92429, Value q2_92430) { 
return ({ const Value t221296 = K2_92429; ({ const Value t221297[] = {(less(get(q2_92430, NM(493), SITE(138830)), Value(52.0), 0) ? ({ const Value t221298 = get(K2_92429, NM(500), SITE(138825)); ({ const Value t221299[] = {X__92449}; invoke(t221298, NM(42), SITE(138826), t221299, uint32_t(1)); }); }) : ({ const Value t221300 = get(K2_92429, NM(104), SITE(138827)); ({ const Value t221301[] = {X__92449, get(q2_92430, NM(493), SITE(138828))}; invoke(t221300, NM(81), SITE(138829), t221301, uint32_t(2)); }); })), get(q2_92430, NM(493), SITE(138831))}; invoke(t221296, NM(593), SITE(138832), t221297, uint32_t(2)); }); });
}
// oldrover 121214
Value w15427(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92472 = c[0]; Value q2_92473 = c[1]; 
(void)({ const Value t221356 = K2_92472; ({ const Value t221357[] = {made(SHAPE(562), {TX(2384), get(q2_92473, NM(495), SITE(138869)), get(q2_92473, NM(103), SITE(138870)), Value((less(({ const Value t221358 = q2_92473; ({ const Value t221359[] = {Value(1.0)}; invoke(t221358, NM(61), SITE(138871), t221359, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(13645), Value(0.0), Value(1.0), Value(true)}), get(q2_92473, NM(493), SITE(138872)), Value(function(w15428, "", 1, {q2_92473, K2_92472}, 2))}; invoke(t221356, NM(1596), SITE(138873), t221357, uint32_t(3)); }); });
if (less(({ const Value t221360 = q2_92473; ({ const Value t221361[] = {Value(2.0)}; invoke(t221360, NM(61), SITE(138874), t221361, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t221362[] = {K2_92472, add(get(q2_92473, NM(103), SITE(138875)), Value(3.4)), get(q2_92473, NM(493), SITE(138876)), made(SHAPE(1579), {Value((-1.0)), TX(1076)})}; call(G.who_3848, undefined, t221362, uint32_t(4)); });
}
return undefined;
}
// species 121621
Value w15458(const Call& c) { (void)c;     Value r4_92626 = c[0]; 
return (less(r4_92626, Value(0.8), 0) ? listed({TX(13656), Value(0.7), Value(3.4)}) : listed({TX(13657), Value(0.5), Value(1.6)}));
}
// function 121714
Value w15460(const Call& c) { Globals& G = *now_; (void)c;     Value o_92631 = c[0]; Value w_92632 = c[1]; Value s2_92633 = c[2]; 
for (Walk t221714(G.NONE3_3882); t221714.next();) { Value k_92634 = t221714.now();
if (equal(Value(kindOf(element(o_92631, k_92634))), TX(1960))) {
(void)({ const double t221715 = 0.0; put(o_92631, k_92634, Value(t221715)); t221715; });
}
}
(void)({ const bool t221716 = false; set(o_92631, NM(561), Value(t221716), SITE(139088)); t221716; });
(void)({ const double t221717 = 4000000.0; set(o_92631, NM(531), Value(t221717), SITE(139089)); t221717; });
(void)({ const Value t221719 = ({ const Value t221718[] = {w_92632, s2_92633}; call(G.roofOver_3609, undefined, t221718, uint32_t(2)); }); set(o_92631, NM(565), t221719, SITE(139090)); t221719; });
(void)({ const bool t221720 = !!truthy(get(o_92631, NM(565), SITE(139091))); set(o_92631, NM(756), Value(t221720), SITE(139092)); t221720; });
return undefined;
}
// pair2 123290
Value w15581(const Call& c) { (void)c;     Value K2_93265 = c[0]; Value X_93266 = c[1]; Value G22_93267 = c[2]; Value p_93268 = c[3]; Value q2_93269 = c[4]; 
if (({ Value t222770 = add(X_93266, Value((num(G22_93267) / 2.0))); less(t222770, get(K2_93265, NM(103), SITE(139586)), 0); })) {
{
(void)call(p_93268, undefined, nullptr, uint32_t(0));
(void)call(q2_93269, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_93269, undefined, nullptr, uint32_t(0));
(void)call(p_93268, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// cityGlow 123799
Value w15605(const Call& c) { (void)c;     Value K2_93333 = c[0]; 
return f3899(K2_93333, Value((0.42 * Jmin(1.0, num(({ const Value t222832 = get(K2_93333, NM(500), SITE(139598)); ({ const Value t222833[] = {get(K2_93333, NM(103), SITE(139599)), Value(function(w15606, "", 1, {}, 2))}; invoke(t222832, NM(267), SITE(139600), t222833, uint32_t(2)); }); }))))));
}
// function 123897
Value w15614(const Call& c) { (void)c;   const Value x_93377 = c.fn->held_()[0]; const Value w_93378 = c.fn->held_()[1]; const double W9_93387 = num(c.fn->held_()[2]); const Value b_93379 = c.fn->held_()[3]; const Value h4_93380 = c.fn->held_()[4];  Value __93393 = c[0]; Value e_93394 = c[1]; 
return listed({listed({Value(({ double t222934 = (num(x_93377) - (num(w_93378) / 2.0)); (t222934 + (num(e_93394) * W9_93387)); })), b_93379}), listed({Value(({ double t222935 = (num(x_93377) - (num(w_93378) / 2.0)); (t222935 + (num(e_93394) * W9_93387)); })), add(b_93379, h4_93380)})});
}
// waterfall 125133
Value w15663(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93738 = c[0]; Value i_93739 = c[1]; Value T6_93740 = c[2]; 
Value P15_93741 = ({ const Value t223796[] = {K2_93738, T6_93740}; call(G.at10_4012, undefined, t223796, uint32_t(2)); }); const Value t223797 = K2_93738; needObject(t223797); Value c2_93742 = get(t223797, NM(186), SITE(140099)); Value L5_93743 = get(t223797, NM(207), SITE(140100)); Value q2_93744 = get(T6_93740, NM(559), SITE(140101)); double H7_93745 = (34.0 + (26.0 * num(({ const Value t223798 = T6_93740; ({ const Value t223799[] = {Value(1.0)}; invoke(t223798, NM(61), SITE(140102), t223799, uint32_t(1)); }); })))); double W9_93746 = (5.0 + (4.0 * num(({ const Value t223800 = T6_93740; ({ const Value t223801[] = {Value(2.0)}; invoke(t223800, NM(61), SITE(140103), t223801, uint32_t(1)); }); })))); Value white2_93747 = ({ const Value t223802 = K2_93738; ({ const Value t223803[] = {({ const Value t223804 = K2_93738; ({ const Value t223805[] = {get(i_93739, NM(493), SITE(140104)), ({ const Value t223806 = get(K2_93738, NM(207), SITE(140105)); ({ const Value t223807[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t223806, NM(193), SITE(140106), t223807, uint32_t(1)); }); })}; invoke(t223804, NM(372), SITE(140107), t223805, uint32_t(2)); }); }), Value(0.92)}; invoke(t223802, NM(555), SITE(140108), t223803, uint32_t(2)); }); });
Value edge7_93749 = listed({listed({Value((-78.0)), Value((-6.0))})});
{ double x_93752 = (-74.0);
for (; (x_93752 <= 76.0); (void)(x_93752 = (x_93752 + 3.0))) {
(void)({ const Value t223809 = edge7_93749; ({ const Value t223810[] = {listed({Value(x_93752), Value(Jmax((-5.0), (f15664(x_93752, H7_93745, i_93739) - 5.0)))})}; invoke(t223809, NM(2), SITE(140109), t223810, uint32_t(1)); }); });
} }
(void)({ const Value t223811 = edge7_93749; ({ const Value t223812[] = {listed({Value(80.0), Value((-6.0))})}; invoke(t223811, NM(2), SITE(140110), t223812, uint32_t(1)); }); });
(void)({ const Value t223813 = P15_93741; ({ const Value t223814[] = {edge7_93749, ({ const Value t223815[] = {listed({Value(52.0), Value(76.0), Value(46.0)})}; call(q2_93744, undefined, t223815, uint32_t(1)); })}; invoke(t223813, NM(562), SITE(140111), t223814, uint32_t(2)); }); });
{ double row9_93753 = 0.0;
for (; (row9_93753 < 4.0); (row9_93753 = (row9_93753 + 1.0))) {
{ double e_93754 = 0.0;
for (; (e_93754 < 30.0); (e_93754 = (e_93754 + 1.0))) {
{
double x_93755 = ({ double t223822 = ({ double t223821 = ((-72.0) + (e_93754 * 5.0)); (t223821 + (3.4 * (num(({ const Value t223818 = T6_93740; ({ const Value t223819[] = {Value(({ double t223820 = (60.0 + e_93754); (t223820 + (31.0 * row9_93753)); }))}; invoke(t223818, NM(61), SITE(140112), t223819, uint32_t(1)); }); })) - 0.5))); }); (t223822 + (double(i32(row9_93753) & i32(1.0)) * 2.5)); }); double y_93756 = ({ double t223823 = (f15664(x_93755, H7_93745, i_93739) - 4.0); (t223823 - (11.0 * row9_93753)); });
if (((y_93756 < (truthy(row9_93753) ? 2.0 : (-3.0))) || ((std::fabs(x_93755) < (17.0 - (4.0 * (1.0 - (row9_93753 / 3.0))))) && (y_93756 < (H7_93745 * 0.98))))) {
continue;
}
(void)({ const Value t223824[] = {K2_93738, P15_93741, Value(x_93755), Value((9.0 + (7.0 * num(({ const Value t223825 = T6_93740; ({ const Value t223826[] = {Value(({ double t223827 = (190.0 + e_93754); (t223827 + (31.0 * row9_93753)); }))}; invoke(t223825, NM(61), SITE(140113), t223826, uint32_t(1)); }); }))))), ((Jmod(({ double t223828 = (e_93754 * 7.0); (t223828 + (row9_93753 * 3.0)); }), 5.0) < 3.0) ? TX(2387) : TX(2388)), ({ const Value t223829[] = {({ Value t223831 = ({ Value t223830 = get(i_93739, NM(492), SITE(140114)); add(t223830, Value(e_93754)); }); add(t223831, Value(row9_93753)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223829, uint32_t(2)); }), null, Value(Jmax((-1.0), y_93756))}; call(G.grow2_3945, undefined, t223824, uint32_t(8)); });
}
} }
} }
(void)({ const Value t223832 = P15_93741; ({ const Value t223833[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_93745 * 0.22))}), listed({Value((-18.0)), Value((H7_93745 * 0.38))}), listed({Value((-14.0)), Value((H7_93745 * 0.56))}), listed({Value((-14.5)), Value((H7_93745 * 0.7))}), listed({Value((-10.0)), Value((H7_93745 * 0.84))}), listed({Value((-8.0)), Value((H7_93745 + 1.0))}), listed({Value((-3.0)), Value((H7_93745 + 3.4))}), listed({Value(5.0), Value((H7_93745 + 4.0))}), listed({Value(9.0), Value((H7_93745 * 0.97))}), listed({Value(13.0), Value((H7_93745 * 0.84))}), listed({Value(13.6), Value((H7_93745 * 0.68))}), listed({Value(17.0), Value((H7_93745 * 0.5))}), listed({Value(16.4), Value((H7_93745 * 0.3))}), listed({Value(21.0), Value((H7_93745 * 0.12))}), listed({Value(22.0), Value((-4.0))})}), ({ const Value t223834[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_93744, undefined, t223834, uint32_t(1)); })}; invoke(t223832, NM(562), SITE(140115), t223833, uint32_t(2)); }); });
(void)({ const Value t223835 = P15_93741; ({ const Value t223836[] = {listed({listed({Value((-18.0)), Value((H7_93745 * 0.38))}), listed({Value((-14.0)), Value((H7_93745 * 0.56))}), listed({Value((-14.5)), Value((H7_93745 * 0.7))}), listed({Value((-10.0)), Value((H7_93745 * 0.84))}), listed({Value((-9.0)), Value((H7_93745 * 0.6))}), listed({Value((-12.0)), Value((H7_93745 * 0.46))}), listed({Value((-11.0)), Value((H7_93745 * 0.3))})}), ({ const Value t223837[] = {listed({Value(114.0), Value(113.0), Value(103.0)})}; call(q2_93744, undefined, t223837, uint32_t(1)); }), Value(false)}; invoke(t223835, NM(562), SITE(140116), t223836, uint32_t(3)); }); });
(void)({ const Value t223838 = P15_93741; ({ const Value t223839[] = {listed({listed({Value(9.0), Value((H7_93745 * 0.97))}), listed({Value(13.0), Value((H7_93745 * 0.84))}), listed({Value(13.6), Value((H7_93745 * 0.68))}), listed({Value(9.5), Value((H7_93745 * 0.6))}), listed({Value(7.5), Value((H7_93745 * 0.8))})}), ({ const Value t223840[] = {listed({Value(112.0), Value(111.0), Value(101.0)})}; call(q2_93744, undefined, t223840, uint32_t(1)); }), Value(false)}; invoke(t223838, NM(562), SITE(140117), t223839, uint32_t(3)); }); });
(void)({ const Value t223841 = P15_93741; ({ const Value t223842[] = {listed({listed({Value(17.0), Value((H7_93745 * 0.5))}), listed({Value(16.4), Value((H7_93745 * 0.3))}), listed({Value(21.0), Value((H7_93745 * 0.12))}), listed({Value(22.0), Value((-4.0))}), listed({Value(11.0), Value((-4.0))}), listed({Value(13.0), Value((H7_93745 * 0.26))})}), ({ const Value t223843[] = {listed({Value(80.0), Value(82.0), Value(76.0)})}; call(q2_93744, undefined, t223843, uint32_t(1)); }), Value(false)}; invoke(t223841, NM(562), SITE(140118), t223842, uint32_t(3)); }); });
(void)({ const Value t223844 = P15_93741; ({ const Value t223845[] = {listed({listed({Value((-20.0)), Value((-4.0))}), listed({Value((-17.0)), Value((H7_93745 * 0.22))}), listed({Value((-12.0)), Value((H7_93745 * 0.14))}), listed({Value((-9.0)), Value((-4.0))})}), ({ const Value t223846[] = {listed({Value(82.0), Value(84.0), Value(78.0)})}; call(q2_93744, undefined, t223846, uint32_t(1)); }), Value(false)}; invoke(t223844, NM(562), SITE(140119), t223845, uint32_t(3)); }); });
(void)({ const Value t223847 = P15_93741; ({ const Value t223848[] = {listed({listed({listed({Value((-12.0)), Value((H7_93745 * 0.7))}), listed({Value((-9.0)), Value((H7_93745 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H7_93745 * 0.74))}), listed({Value(10.0), Value((H7_93745 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H7_93745 * 0.4))}), listed({Value((-12.0)), Value((H7_93745 * 0.2))})})}), ({ const Value t223849[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_93744, undefined, t223849, uint32_t(1)); }), Value(1.0)}; invoke(t223847, NM(210), SITE(140120), t223848, uint32_t(3)); }); });
(void)({ const Value t223850 = P15_93741; ({ const Value t223851[] = {listed({listed({Value(((-W9_93746) / 2.0)), Value(H7_93745)}), listed({Value((W9_93746 / 2.0)), Value(H7_93745)}), listed({Value((W9_93746 * 0.62)), Value((H7_93745 * 0.5))}), listed({Value((W9_93746 * 0.8)), Value(0.0)}), listed({Value(((-W9_93746) * 0.8)), Value(0.0)}), listed({Value(((-W9_93746) * 0.56)), Value((H7_93745 * 0.5))})}), white2_93747, Value(false)}; invoke(t223850, NM(562), SITE(140121), t223851, uint32_t(3)); }); });
Value l_93750 = Value(array());
{ double e_93757 = 0.0;
for (; (e_93757 < 16.0); (e_93757 = (e_93757 + 1.0))) {
{
Value u_93758 = ({ Value t223853 = get(K2_93738, NM(502), SITE(140122)); double t223854 = e_93757; f417(t223853, 0.5, t223854, Value(16.0), get(i_93739, NM(492), SITE(140123))); }); double x_93759 = (((num(({ const Value t223855 = T6_93740; ({ const Value t223856[] = {Value((20.0 + e_93757))}; invoke(t223855, NM(61), SITE(140124), t223856, uint32_t(1)); }); })) - 0.5) * W9_93746) * 1.1);
(void)({ const Value t223857 = l_93750; ({ const Value t223858[] = {listed({listed({Value(x_93759), Value((H7_93745 * (1.0 - num(u_93758))))}), listed({Value((x_93759 * 1.05)), Value(Jmax(0.0, ((H7_93745 * (1.0 - num(u_93758))) - 4.0)))})})}; invoke(t223857, NM(2), SITE(140125), t223858, uint32_t(1)); }); });
}
} }
(void)({ const Value t223859 = P15_93741; ({ const Value t223860[] = {l_93750, ({ const Value t223861 = K2_93738; ({ const Value t223862[] = {({ const Value t223863 = K2_93738; ({ const Value t223864[] = {get(i_93739, NM(493), SITE(140126)), ({ const Value t223865 = get(K2_93738, NM(207), SITE(140127)); ({ const Value t223866[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t223865, NM(193), SITE(140128), t223866, uint32_t(1)); }); })}; invoke(t223863, NM(372), SITE(140129), t223864, uint32_t(2)); }); }), Value(0.7)}; invoke(t223861, NM(555), SITE(140130), t223862, uint32_t(2)); }); }), Value(1.0)}; invoke(t223859, NM(210), SITE(140131), t223860, uint32_t(3)); }); });
(void)({ const Value t223867[] = {K2_93738, P15_93741, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_93739, NM(492), SITE(140132))}; call(G.steam_3953, undefined, t223867, uint32_t(8)); });
{ double e_93760 = 0.0;
for (; (e_93760 < 10.0); (e_93760 = (e_93760 + 1.0))) {
{
double x_93761 = ((e_93760 < 5.0) ? ((-26.0) + (e_93760 * 4.0)) : (10.0 + ((e_93760 - 5.0) * 4.0)));
(void)({ const Value t223869[] = {K2_93738, P15_93741, Value(x_93761), Value((8.0 + (6.0 * num(({ const Value t223870 = T6_93740; ({ const Value t223871[] = {Value((40.0 + e_93760))}; invoke(t223870, NM(61), SITE(140133), t223871, uint32_t(1)); }); }))))), (truthy(Jmod(e_93760, 3.0)) ? TX(2387) : TX(2477)), ({ const Value t223872[] = {({ Value t223873 = get(i_93739, NM(492), SITE(140134)); add(t223873, Value(e_93760)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223872, uint32_t(2)); }), null, Value((H7_93745 * (0.1 + (0.72 * ((e_93760 < 5.0) ? (e_93760 / 5.0) : (1.0 - ((e_93760 - 5.0) / 5.0)))))))}; call(G.grow2_3945, undefined, t223869, uint32_t(8)); });
}
} }
if (less(({ const Value t223874 = T6_93740; ({ const Value t223875[] = {Value(5.0)}; invoke(t223874, NM(61), SITE(140135), t223875, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t223876[] = {K2_93738, P15_93741, Value(((-W9_93746) - 6.0)), Value(4.0), G.VERM_3889, Value(object())}; call(G.torii_3915, undefined, t223876, uint32_t(6)); });
}
}
return undefined;
}
// y 125185
double f15668(double u_93786, Value K2_93776) { 
return ((14.0 - (5.0 * std::sin((u_93786 * M_PI)))) + (0.2 * std::sin(((num(get(K2_93776, NM(502), SITE(140176))) * 0.9) + (u_93786 * 6.0)))));
}
// blue 126080
Value w15743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94329 = c[0]; Value P15_94330 = c[1]; Value a2_94331 = c[2]; Value b_94332 = c[3]; Value w_94333 = c[4]; Value h4_94334 = c[5]; Value t225464 = c[6]; if (t225464.undef()) t225464 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_94335 = t225464; 
(void)({ const Value t225465 = P15_94330; ({ const Value t225466[] = {a2_94331, b_94332, w_94333, h4_94334, ({ const Value t225468 = ({ const Value t225467[] = {K2_94329}; call(G.near6_3171, undefined, t225467, uint32_t(1)); }); ({ const Value t225469[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t225468, undefined, t225469, uint32_t(1)); }); })}; invoke(t225465, NM(476), SITE(140945), t225466, uint32_t(5)); }); });
(void)({ const Value t225470 = P15_94330; ({ const Value t225471[] = {add(a2_94331, Value(0.05)), add(b_94332, Value(0.05)), Value((num(w_94333) - 0.1)), Value((num(h4_94334) - 0.1)), ({ const Value t225472 = K2_94329; ({ const Value t225473[] = {({ const Value t225474 = K2_94329; ({ const Value t225475[] = {({ const Value t225476 = get(K2_94329, NM(207), SITE(140946)); ({ const Value t225477[] = {q2_94335}; invoke(t225476, NM(193), SITE(140947), t225477, uint32_t(1)); }); }), q2_94335, Value(({ double t225480 = (0.5 * Jmax(0.0, num(({ const Value t225478 = get(K2_94329, NM(197), SITE(140948)); truthy(t225478) ? t225478 : Value(0.0); })))); (t225480 * num(({ const Value t225479[] = {K2_94329}; call(G.eve3_3904, undefined, t225479, uint32_t(1)); }))); }))}; invoke(t225474, NM(556), SITE(140949), t225475, uint32_t(3)); }); })}; invoke(t225472, NM(555), SITE(140950), t225473, uint32_t(1)); }); }), Value(false)}; invoke(t225470, NM(476), SITE(140951), t225471, uint32_t(6)); }); });
return undefined;
}
// function 126251
Value w15766(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94440 = c.fn->held_()[0]; const Value q2_94441 = c.fn->held_()[1]; const Value T6_94442 = c.fn->held_()[2];  Value X_94443 = c[0]; Value d_94444 = c[1]; Value u_94445 = c[2]; 
(void)({ const Value t225809 = K2_94440; ({ const Value t225810[] = {X_94443, get(q2_94441, NM(493), SITE(141142)), ({ Obj* t225811 = object(9); copyInto(t225811, ({ const Value t225812 = K2_94440; ({ const Value t225813[] = {get(q2_94441, NM(495), SITE(141143))}; invoke(t225812, NM(631), SITE(141144), t225813, uint32_t(1)); }); })); t225811->put(NM(152), Value(0.84)); t225811->put(NM(361), TX(501)); t225811->put(NM(496), ({ const Value t225814[] = {u_94445}; call(G.step3_4056, undefined, t225814, uint32_t(1)); })); t225811->put(NM(370), d_94444); t225811->put(NM(283), TX(13744)); t225811->put(NM(297), Value(2.0)); t225811->put(NM(469), TX(13745)); t225811->put(NM(460), ({ Value t225815 = listed({TX(13746), TX(13747), TX(13748)}); element(t225815, double(i32(Jmod(num(get(q2_94441, NM(495), SITE(141145))), 3.0)) | i32(0.0))); })); Value{t225811}; })}; invoke(t225809, NM(505), SITE(141146), t225810, uint32_t(3)); }); });
Value P15_94446 = ({ const Value t225816[] = {K2_94440, ({ const Value t225817 = K2_94440; ({ const Value t225818[] = {X_94443, get(q2_94441, NM(493), SITE(141147))}; invoke(t225817, NM(592), SITE(141148), t225818, uint32_t(2)); }); }), ({ const Value t225819 = K2_94440; ({ const Value t225820[] = {({ const Value t225821 = get(K2_94440, NM(500), SITE(141149)); ({ const Value t225822[] = {X_94443}; invoke(t225821, NM(42), SITE(141150), t225822, uint32_t(1)); }); }), get(q2_94441, NM(493), SITE(141151))}; invoke(t225819, NM(593), SITE(141152), t225820, uint32_t(2)); }); }), get(T6_94442, NM(302), SITE(141153)), get(T6_94442, NM(190), SITE(141154)), d_94444}; call(G.pen6_3895, undefined, t225816, uint32_t(6)); }); Value f3_94447 = ({ const Value t225823[] = {K2_94440}; call(G.near6_3171, undefined, t225823, uint32_t(1)); });
(void)({ const Value t225824 = P15_94446; ({ const Value t225825[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t225826[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_94447, undefined, t225826, uint32_t(1)); })}; invoke(t225824, NM(476), SITE(141155), t225825, uint32_t(5)); }); });
(void)({ const Value t225827 = P15_94446; ({ const Value t225828[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t225829[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_94447, undefined, t225829, uint32_t(1)); }), Value(1.0)}; invoke(t225827, NM(210), SITE(141156), t225828, uint32_t(3)); }); });
(void)({ const Value t225830 = P15_94446; ({ const Value t225831[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t225832[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94447, undefined, t225832, uint32_t(1)); }), Value(false)}; invoke(t225830, NM(349), SITE(141157), t225831, uint32_t(5)); }); });
(void)({ const Value t225833 = P15_94446; ({ const Value t225834[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t225835[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94447, undefined, t225835, uint32_t(1)); }), Value(false)}; invoke(t225833, NM(349), SITE(141158), t225834, uint32_t(5)); }); });
return undefined;
}
// anglers 126743
Value w15816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94802 = c[0]; Value q2_94803 = c[1]; Value T6_94804 = c[2]; 
if ((less(({ const Value t226966 = get(K2_94802, NM(104), SITE(141839)); ({ const Value t226967[] = {add(get(q2_94803, NM(103), SITE(141840)), Value(4.0)), Value(70.0)}; invoke(t226966, NM(81), SITE(141841), t226967, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t226968 = get(K2_94802, NM(104), SITE(141842)); ({ const Value t226969[] = {add(get(q2_94803, NM(103), SITE(141843)), Value(4.0)), Value(96.0)}; invoke(t226968, NM(81), SITE(141844), t226969, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_94805 = (1.0 + double(i32((num(({ const Value t226970 = T6_94804; ({ const Value t226971[] = {Value(1.0)}; invoke(t226970, NM(61), SITE(141845), t226971, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P15_94806 = ({ const Value t226972[] = {K2_94802, T6_94804}; call(G.at11_4051, undefined, t226972, uint32_t(2)); });
{ double j_94807 = 0.0;
for (; (j_94807 < n3_94805); (j_94807 = (j_94807 + 1.0))) {
{
(void)({ const Value t226974 = K2_94802; ({ const Value t226975[] = {({ Value t226976 = get(q2_94803, NM(103), SITE(141846)); add(t226976, Value((j_94807 * 3.0))); }), get(q2_94803, NM(493), SITE(141847)), ({ Obj* t226977 = object(6); copyInto(t226977, ({ const Value t226978 = K2_94802; ({ const Value t226979[] = {({ Value t226980 = get(q2_94803, NM(495), SITE(141848)); add(t226980, Value(j_94807)); })}; invoke(t226978, NM(631), SITE(141849), t226979, uint32_t(1)); }); })); t226977->put(NM(361), TX(1320)); t226977->put(NM(801), TX(1384)); t226977->put(NM(370), Value(1.0)); t226977->put(NM(297), Value(2.0)); t226977->put(NM(469), TX(13792)); Value{t226977}; })}; invoke(t226974, NM(505), SITE(141850), t226975, uint32_t(3)); }); });
double w_94808 = (0.08 * std::sin(({ double t226981 = (num(get(K2_94802, NM(502), SITE(141851))) * 0.9); (t226981 + j_94807); })));
(void)({ const Value t226982 = P15_94806; ({ const Value t226983[] = {listed({listed({Value(((j_94807 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_94807 * 3.0) + 1.6)), Value(2.6), Value(((j_94807 * 3.0) + 3.4)), Value((2.9 + w_94808))})}), null, get(T6_94804, NM(190), SITE(141852))}; invoke(t226982, NM(747), SITE(141853), t226983, uint32_t(3)); }); });
(void)({ const Value t226984 = P15_94806; ({ const Value t226985[] = {listed({listed({listed({Value(((j_94807 * 3.0) + 3.4)), Value((2.9 + w_94808))}), listed({Value(((j_94807 * 3.0) + 3.6)), Value(1.2)})})}), get(T6_94804, NM(190), SITE(141854)), Value(0.5)}; invoke(t226984, NM(210), SITE(141855), t226985, uint32_t(3)); }); });
(void)({ const Value t226986 = P15_94806; ({ const Value t226987[] = {Value(((j_94807 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t226989 = ({ const Value t226988[] = {K2_94802}; call(G.near6_3171, undefined, t226988, uint32_t(1)); }); ({ const Value t226990[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t226989, undefined, t226990, uint32_t(1)); }); })}; invoke(t226986, NM(476), SITE(141856), t226987, uint32_t(5)); }); });
}
} }
return undefined;
}
// trafficlight 127072
Value w15855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95058 = c[0]; Value q2_95059 = c[1]; Value T6_95060 = c[2]; 
(void)({ Value t227659 = ({ const Value t227658[] = {K2_95058, T6_95060}; call(G.at11_4051, undefined, t227658, uint32_t(2)); }); f3944(K2_95058, t227659, 0.0, 0.0, get(q2_95059, NM(495), SITE(142206))); });
return undefined;
}
// function 127665
Value w15917(const Call& c) { (void)c;     Value q2_95319 = c[0]; 
return Value(!equal(element(q2_95319, 0.0), TX(13821)));
}
// species 128029
Value w15925(const Call& c) { (void)c;     Value r4_95327 = c[0]; 
return (less(r4_95327, Value(0.4), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : (less(r4_95327, Value(0.66), 0) ? listed({TX(1820), Value(5.0), Value(9.0)}) : (less(r4_95327, Value(0.84), 0) ? listed({TX(2439), Value(6.0), Value(11.0)}) : listed({TX(2576), Value(8.0), Value(13.0)}))));
}
// bent 128780
Value w16001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_95679 = c[0]; 
return Value(!(({ Value t228801 = element(a2_95679, 1.0); less(t228801, Value((num(element(a2_95679, 0.0)) * 1.11)), 1); }) && ({ Value t228802 = element(a2_95679, 1.0); less(t228802, Value((num(element(a2_95679, 2.0)) * 1.25)), 1); })));
}
// sizeOf 128840
Value w16007(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_95704 = c[0]; 
Value S44_95705 = get(self, NM(3384), SITE(142972)); double most2_95706 = (truthy(({ const Value t228858 = G.SMALL6_4155; ({ const Value t228859[] = {name_95704}; invoke(t228858, NM(84), SITE(142973), t228859, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T6_95707 = ({ const Value t228861 = self; Value t228860 = get(t228861, NM(3385), SITE(142974)); if (!truthy(t228860)) { t228860 = construct(global(NM(679), SITE(142976)), nullptr, uint32_t(0)); set(t228861, NM(3385), t228860, SITE(142975)); } t228860; });
if (!truthy(S44_95705)) {
return Value(most2_95706);
}
Value v_95708 = ({ const Value t228862 = T6_95707; ({ const Value t228863[] = {name_95704}; invoke(t228862, NM(75), SITE(142977), t228863, uint32_t(1)); }); });
if (({ Value t228864 = v_95708; equal(t228864, ({ 0.0; undefined; })); })) {
{
Box* w_95709 = box(Value(0.1)); Box* h4_95710 = box(Value(1.0));

(void)f16008(element(S44_95705, name_95704), w_95709, h4_95710);
(void)f16008(element(S44_95705, add(name_95704, TX(536))), w_95709, h4_95710);
(void)({ const Value t228865 = T6_95707; ({ const Value t228866[] = {name_95704, (v_95708 = Value(({ double t228867 = (0.455 / num(w_95709->v)); Jmin(Jmin(most2_95706, t228867), (0.955 / num(h4_95710->v))); })))}; invoke(t228865, NM(76), SITE(142978), t228866, uint32_t(2)); }); });
(void)({ const Value t228870 = ({ const Value t228869 = self; Value t228868 = get(t228869, NM(1462), SITE(142979)); if (!truthy(t228868)) { t228868 = construct(global(NM(679), SITE(142981)), nullptr, uint32_t(0)); set(t228869, NM(1462), t228868, SITE(142980)); } t228868; }); ({ const Value t228871[] = {name_95704, listed({w_95709->v, h4_95710->v})}; invoke(t228870, NM(76), SITE(142982), t228871, uint32_t(2)); }); });
}
}
return v_95708;
}
// function 128905
Value w16020(const Call& c) { (void)c;   const Value faces3_95745 = c.fn->held_()[0];  Value g_95754 = c[0]; Value i_95755 = c[1]; 
if (truthy(get(g_95754, NM(1969), SITE(143078)))) {
(void)({ const Value t228973 = get(g_95754, NM(1969), SITE(143079)); put(faces3_95745, i_95755, t228973); t228973; });
}
return undefined;
}
// function 130849
Value w16110(const Call& c) { (void)c;   const Value T6_96166 = c.fn->held_()[0]; const Value s2_96187 = c.fn->held_()[1];  Value o_96188 = c[0]; 
return ({ const Value t229523 = T6_96166; ({ const Value t229524[] = {s2_96187, o_96188}; invoke(t229523, NM(145), SITE(143375), t229524, uint32_t(2)); }); });
}
// mast 132901
Value w16256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97049 = c[0]; Value d_97050 = c[1]; Value t230812 = c[2]; if (t230812.undef()) t230812 = Value(10.4); Value h4_97051 = t230812; Value o_97052 = c[3]; 
(void)({ const Value t230813 = self; ({ const Value t230814[] = {X_97049, d_97050}; invoke(t230813, NM(81), SITE(144165), t230814, uint32_t(2)); }); });
(void)({ const Value t230815 = self; ({ const Value t230816[] = {Value((num(X_97049) - 0.11)), add(X_97049, Value(0.11)), Value((num(d_97050) - 0.11)), add(d_97050, Value(0.11)), Value(0.0), h4_97051, get(G.C2_4379, NM(1847), SITE(144166))}; invoke(t230815, NM(476), SITE(144167), t230816, uint32_t(7)); }); });
(void)({ const Value t230817 = self; ({ const Value t230818[] = {Value((num(X_97049) - 0.9)), add(X_97049, Value(0.9)), Value((num(d_97050) - 0.55)), Value((num(d_97050) - 0.2)), Value((num(h4_97051) - 0.2)), add(h4_97051, Value(0.35)), listed({Value(188.0), Value(192.0), Value(192.0)})}; invoke(t230817, NM(476), SITE(144168), t230818, uint32_t(7)); }); });
(void)({ const Value t230819 = self; ({ const Value t230820[] = {X_97049, Value((num(d_97050) - 0.6)), h4_97051, o_97052}; invoke(t230819, NM(133), SITE(144169), t230820, uint32_t(4)); }); });
return undefined;
}
// function 133446
Value w16310(const Call& c) { Globals& G = *now_; (void)c;   const Value X_97480 = c.fn->held_()[0]; const Value S44_97469 = c.fn->held_()[1];  Value e_97481 = restArgs(c, 0); 
return ({ Arr* t231671 = array(4); t231671->push(Value(85.0)); t231671->push(Value(Jround((num(X_97480) * 10.0)))); t231671->push(S44_97469); spread(t231671, e_97481); const Value t231671r = call(G.hash_268, undefined, t231671->a, uint32_t(t231671->n)); keep(t231671); t231671r; });
}
// constructor 135571
Value w16430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98048 = c[0]; Value stamps_98049 = c[1]; 
(void)({ const Value t233339 = gl_98048; set(self, NM(522), t233339, SITE(145426)); t233339; });
(void)({ const Value t233340 = stamps_98049; set(self, NM(268), t233340, SITE(145427)); t233340; });
(void)({ const Value t233343 = ({ const Value t233341 = gl_98048; ({ const Value t233342[] = {Value(G.S20_4465), Value(G.S20_4465)}; invoke(t233341, NM(1434), SITE(145428), t233342, uint32_t(2)); }); }); set(self, NM(1434), t233343, SITE(145429)); t233343; });
(void)({ const Value t233344 = construct(global(NM(679), SITE(145430)), nullptr, uint32_t(0)); set(self, NM(1735), t233344, SITE(145431)); t233344; });
(void)({ const Value t233345 = call(G.sheet3_4468, undefined, nullptr, uint32_t(0)); set(self, NM(186), t233345, SITE(145432)); t233345; });
(void)({ const Value t233347 = ({ const Value t233346[] = {Value((24.0 * 60000.0))}; construct(global(NM(1905), SITE(145433)), t233346, uint32_t(1)); }); set(self, NM(129), t233347, SITE(145434)); t233347; });
(void)({ const Value t233349 = ({ const Value t233348[] = {get(self, NM(129), SITE(145435))}; construct(global(NM(205), SITE(145436)), t233348, uint32_t(1)); }); set(self, NM(116), t233349, SITE(145437)); t233349; });
(void)({ const Value t233351 = ({ const Value t233350[] = {get(self, NM(129), SITE(145438))}; construct(global(NM(77), SITE(145439)), t233350, uint32_t(1)); }); set(self, NM(125), t233351, SITE(145440)); t233351; });
return self;
}
// g 135994
Value f16493(Value v_98390, Value f3_98391) { 
return (equal(Value(kindOf(v_98390)), TX(543)) ? ({ const Value t234013[] = {f3_98391}; call(v_98390, undefined, t234013, uint32_t(1)); }) : v_98390);
}
// RING 136070
Value w16510(const Call& c) { (void)c;     Value P15_98461 = c[0]; Value top3_98462 = c[1]; Value put7_98463 = c[2]; 
{ double j_98464 = 1.0;
for (; ({ double t234083 = (j_98464 + 2.0); less(Value(t234083), lengthOf(P15_98461, SITE(146000)), 0); }); (j_98464 = (j_98464 + 1.0))) {
(void)({ const Value t234084[] = {element(P15_98461, j_98464), element(P15_98461, (j_98464 + 1.0)), listed({element(element(P15_98461, (j_98464 + 1.0)), 0.0), top3_98462}), listed({element(element(P15_98461, j_98464), 0.0), top3_98462})}; call(put7_98463, undefined, t234084, uint32_t(4)); });
} }
return undefined;
}
// function 136593
Value w16663(const Call& c) { (void)c;   const Value o_99215 = c.fn->held_()[0]; const Value x_99221 = c.fn->held_()[1];  Value f3_99223 = c[0]; 
return add(add(({ const Value t235156[] = {f3_99223}; call(o_99215, undefined, t235156, uint32_t(1)); }), x_99221), Value(0.06));
}
// function 136774
Value w16696(const Call& c) { (void)c;     Value d_99406 = c[0]; 
return Value(!equal(get(d_99406, NM(575), SITE(146793)), Value(false)));
}
// make4 137315
Value w16752(const Call& c) { (void)c;     Value q2_99713 = c[0]; Value roof6_99714 = c[1]; Value how_99715 = c[2]; 
return made(SHAPE(2296), {get(q2_99713, NM(1873), SITE(147221)), get(q2_99713, NM(124), SITE(147222)), get(q2_99713, NM(321), SITE(147223)), get(q2_99713, NM(322), SITE(147224)), get(q2_99713, NM(368), SITE(147225)), get(q2_99713, NM(369), SITE(147226)), get(q2_99713, NM(4), SITE(147227)), get(q2_99713, NM(140), SITE(147228)), get(q2_99713, NM(186), SITE(147229)), get(q2_99713, NM(846), SITE(147230)), get(q2_99713, NM(204), SITE(147231)), get(q2_99713, NM(13), SITE(147232)), get(q2_99713, NM(433), SITE(147233)), get(q2_99713, NM(15), SITE(147234)), get(q2_99713, NM(570), SITE(147235)), get(q2_99713, NM(126), SITE(147236)), ({ const Value t235873 = roof6_99714; truthy(t235873) ? t235873 : null; }), how_99715, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// boards 138501
Value w16797(const Call& c) { Globals& G = *now_; (void)c;      
return G.boards10_4624;
}
// clear 138916
Value w16835(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t236215 = get(self, NM(846), SITE(147512)); ({ const Value t236216[] = {Value(0.0)}; invoke(t236215, NM(204), SITE(147513), t236216, uint32_t(1)); }); });
(void)({ const Value t236217 = get(self, NM(1195), SITE(147514)); ({ const Value t236218[] = {Value(0.0)}; invoke(t236217, NM(204), SITE(147515), t236218, uint32_t(1)); }); });
(void)({ const Value t236219 = get(self, NM(365), SITE(147516)); ({ const Value t236220[] = {Value(0.0)}; invoke(t236219, NM(204), SITE(147517), t236220, uint32_t(1)); }); });
(void)({ const double t236223 = ({ const double t236222 = ({ const double t236221 = 0.0; set(self, NM(3444), Value(t236221), SITE(147518)); t236221; }); set(self, NM(3445), Value(t236222), SITE(147519)); t236222; }); set(self, NM(2776), Value(t236223), SITE(147520)); t236223; });
(void)({ const Value t236224 = get(self, NM(791), SITE(147521)); ({ const Value t236225[] = {Value(0.0)}; invoke(t236224, NM(204), SITE(147522), t236225, uint32_t(1)); }); });
return undefined;
}
// dim13 139103
Value w16843(const Call& c) { (void)c;     Value c2_99996 = c[0]; Value f3_99997 = c[1]; 
return listed({Value((num(element(c2_99996, 0.0)) * num(f3_99997))), Value((num(element(c2_99996, 1.0)) * num(f3_99997))), Value((num(element(c2_99996, 2.0)) * num(f3_99997)))});
}
// step 139297
Value w16848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_100009 = c[0]; Value t236534 = c[1]; if (t236534.undef()) t236534 = Value(object()); const Value t236535 = t236534; needObject(t236535); Value t236536 = get(t236535, NM(1912), SITE(147641)); if (t236536.undef()) t236536 = Value(0.0); Value phase2_100010 = t236536; Value t236537 = get(t236535, NM(1911), SITE(147642)); if (t236537.undef()) t236537 = Value(0.0); Value pos_100011 = t236537; Value t236538 = get(t236535, NM(296), SITE(147643)); if (t236538.undef()) t236538 = Value(0.0); Value v_100012 = t236538; Value hour_100013 = get(t236535, NM(488), SITE(147644)); Value t236539 = get(t236535, NM(1015), SITE(147645)); if (t236539.undef()) t236539 = Value(true); Value live3_100014 = t236539; Value t236540 = get(t236535, NM(1852), SITE(147646)); if (t236540.undef()) t236540 = Value(200.0); Value finish2_100015 = t236540; 
if (!truthy(get(self, NM(1914), SITE(147647)))) {
return undefined;
}
(void)({ const Value t236541 = self; const Value t236543 = get(t236541, NM(174), SITE(147648)); const Value t236544 = add(t236543, dt_100009); set(t236541, NM(174), t236544, SITE(147649)); t236544; });
(void)({ const Value t236545 = hour_100013; set(self, NM(488), t236545, SITE(147650)); t236545; });
(void)({ const Value t236546 = finish2_100015; set(self, NM(586), t236546, SITE(147651)); t236546; });
if (less(phase2_100010, Value(2.0), 3)) {
{
(void)({ const bool t236547 = true; set(self, NM(2123), Value(t236547), SITE(147652)); t236547; });
(void)({ const bool t236548 = true; set(self, NM(2364), Value(t236548), SITE(147653)); t236548; });
}
} else {
if (truthy(({ const bool t236549 = equal(phase2_100010, Value(0.0)); !t236549 ? Value(t236549) : get(self, NM(2364), SITE(147654)); }))) {
{
(void)({ const bool t236550 = false; set(self, NM(2364), Value(t236550), SITE(147655)); t236550; });
(void)({ const bool t236551 = false; set(self, NM(2123), Value(t236551), SITE(147656)); t236551; });
(void)({ const Value t236552 = get(self, NM(174), SITE(147657)); set(self, NM(1237), t236552, SITE(147658)); t236552; });
}
}
}
if (truthy(({ const Value t236557 = ({ const Value t236554 = ({ const Value t236553 = live3_100014; !truthy(t236553) ? t236553 : Value(equal(phase2_100010, Value(0.0))); }); !truthy(t236554) ? t236554 : Value(!truthy(get(self, NM(2123), SITE(147659)))); }); !truthy(t236557) ? t236557 : Value((({ Value t236556 = get(self, NM(174), SITE(147660)); (num(t236556) - num(({ const Value t236555 = get(self, NM(1237), SITE(147661)); truthy(t236555) ? t236555 : Value(0.0); }))); }) > 0.25)); }))) {
{
(void)({ const bool t236558 = true; set(self, NM(2123), Value(t236558), SITE(147662)); t236558; });
if ((equal(get(self, NM(126), SITE(147663)), Value(0.0)) || less(({ const Value t236559[] = {get(self, NM(492), SITE(147664)), Value(72.0), get(self, NM(126), SITE(147665)), Value(Jround(num(get(self, NM(174), SITE(147666)))))}; call(G.hash_268, undefined, t236559, uint32_t(4)); }), Value(0.55), 0))) {
(void)({ const Value t236560 = self; invoke(t236560, NM(1127), SITE(147667), nullptr, uint32_t(0)); });
}
}
}
Value A3_100016 = get(self, NM(2190), SITE(147668));
(void)({ const bool t236561 = false; set(self, NM(1132), Value(t236561), SITE(147669)); t236561; });
if (truthy(A3_100016)) {
{
(void)({ const Value t236562 = A3_100016; const Value t236564 = get(t236562, NM(174), SITE(147670)); const Value t236565 = add(t236564, Value((num(dt_100009) * 1.0))); set(t236562, NM(174), t236565, SITE(147671)); t236565; });
if ((less(get(A3_100016, NM(174), SITE(147672)), Value(4.0), 1) || less(phase2_100010, Value(1.0), 3))) {
(void)({ const double t236567 = Jmin(1.0, num(({ Value t236566 = get(A3_100016, NM(1224), SITE(147673)); add(t236566, Value((num(dt_100009) * 1.5))); }))); set(A3_100016, NM(1224), Value(t236567), SITE(147674)); t236567; });
}
bool left_100017 = false;
for (Walk t236568(get(A3_100016, NM(425), SITE(147675))); t236568.next();) { Value q2_100018 = t236568.now();
{
(void)({ const Value t236570 = q2_100018; Value t236569 = get(t236570, NM(302), SITE(147676)); if (t236569.none()) { t236569 = Value(0.0); set(t236570, NM(302), t236569, SITE(147677)); } t236569; });
if (!equal(get(A3_100016, NM(1390), SITE(147678)), Value(1.0))) {
(void)({ const double t236571 = 0.0; set(q2_100018, NM(302), Value(t236571), SITE(147679)); t236571; });
}
}
}
(void)({ const double t236572 = 1.0; set(A3_100016, NM(1390), Value(t236572), SITE(147680)); t236572; });
for (Walk t236573(get(A3_100016, NM(425), SITE(147681))); t236573.next();) { Value q2_100019 = t236573.now();
{
if ((({ Value t236574 = get(A3_100016, NM(174), SITE(147682)); less(t236574, get(q2_100019, NM(1069), SITE(147683)), 1); }) || less(phase2_100010, Value(1.0), 3))) {
(void)({ const Value t236575 = q2_100019; const Value t236577 = get(t236575, NM(302), SITE(147684)); const Value t236578 = add(t236577, Value(({ double t236580 = ({ double t236579 = (num(dt_100009) * num(get(q2_100019, NM(296), SITE(147685)))); (t236579 * (1.0 + (0.35 * num(get(A3_100016, NM(1224), SITE(147686)))))); }); (t236580 * (less(phase2_100010, Value(1.0), 3) ? 3.0 : 1.0)); }))); set(t236575, NM(302), t236578, SITE(147687)); t236578; });
}
Value o_100020 = ({ const Value t236581 = self; ({ const Value t236582[] = {q2_100019}; invoke(t236581, NM(159), SITE(147688), t236582, uint32_t(1)); }); });
if (less(o_100020, Value(G.WAY4_4595), 0)) {
(void)(left_100017 = true);
}
if (less(o_100020, Value((({ double t236583 = G.WAY4_4595; (t236583 - G.OUT4_4589); }) + 0.8)), 0)) {
{
if (!truthy(({ const Value t236588 = get(q2_100019, NM(3454), SITE(147689)); !truthy(t236588) ? t236588 : Value(({ double t236587 = ({ Value t236586 = ({ const Value t236584 = self; ({ const Value t236585[] = {q2_100019}; invoke(t236584, NM(2222), SITE(147690), t236585, uint32_t(1)); }); }); (num(t236586) * num(get(A3_100016, NM(123), SITE(147691)))); }); (t236587 < ((-(less(get(A3_100016, NM(123), SITE(147692)), Value(0.0), 1) ? (-G.EL_4586) : G.ER_4587)) - 0.4)); })); }))) {
(void)({ const bool t236589 = true; set(self, NM(1132), Value(t236589), SITE(147693)); t236589; });
}
}
}
}
}
if (truthy(({ const Value t236593 = ({ const Value t236592 = ({ const Value t236591 = ({ const Value t236590 = get(self, NM(1132), SITE(147694)); !truthy(t236590) ? t236590 : Value(equal(phase2_100010, Value(0.0))); }); !truthy(t236591) ? t236591 : Value(less(pos_100011, Value((-1.0)), 1)); }); !truthy(t236592) ? t236592 : Value((std::fabs(num(v_100012)) < 0.2)); }); !truthy(t236593) ? t236593 : Value(!truthy(get(A3_100016, NM(2236), SITE(147695)))); }))) {
{
(void)({ const double t236594 = 1.0; set(A3_100016, NM(2236), Value(t236594), SITE(147696)); t236594; });
(void)({ const Value t236595 = get(self, NM(1331), SITE(147697)); ({ const Value t236596[] = {TX(1375)}; invoke(t236595, NM(2), SITE(147698), t236596, uint32_t(1)); }); });
}
}
if ((!truthy(get(self, NM(1132), SITE(147699))) && !truthy(get(A3_100016, NM(442), SITE(147700))))) {
{
(void)({ const bool t236597 = true; set(A3_100016, NM(442), Value(t236597), SITE(147701)); t236597; });
if (truthy(get(A3_100016, NM(2236), SITE(147702)))) {
(void)({ const Value t236598 = get(self, NM(1331), SITE(147703)); ({ const Value t236599[] = {TX(118)}; invoke(t236598, NM(2), SITE(147704), t236599, uint32_t(1)); }); });
}
}
}
if (!left_100017) {
{
(void)({ Value t236601 = get(self, NM(2778), SITE(147706)); Value t236602 = get(A3_100016, NM(91), SITE(147707)); ({ const double t236600 = (-num(get(A3_100016, NM(123), SITE(147705)))); put(t236601, t236602, Value(t236600)); t236600; }); });
(void)({ const Value t236603 = null; set(self, NM(2190), t236603, SITE(147708)); t236603; });
}
}
}
}
if (equal(get(self, NM(1136), SITE(147709)), TX(637))) {
{
(void)({ const Value t236604 = self; const Value t236606 = get(t236604, NM(113), SITE(147710)); const double t236607 = (num(t236606) - num(dt_100009)); set(t236604, NM(113), Value(t236607), SITE(147711)); t236607; });
if (less(get(self, NM(113), SITE(147712)), Value((-7.0)), 0)) {
{
(void)({ const double t236609 = (26.0 + (30.0 * num(({ const Value t236608[] = {get(self, NM(492), SITE(147713)), Value(73.0), Value(Jround(num(get(self, NM(174), SITE(147714)))))}; call(G.hash_268, undefined, t236608, uint32_t(3)); })))); set(self, NM(113), Value(t236609), SITE(147715)); t236609; });
}
}
if ((less(get(self, NM(113), SITE(147716)), Value(0.0), 0) && !truthy(get(self, NM(2493), SITE(147717))))) {
{
(void)({ const double t236610 = 1.0; set(self, NM(2493), Value(t236610), SITE(147718)); t236610; });
(void)({ const Value t236611 = get(self, NM(1331), SITE(147719)); ({ const Value t236612[] = {TX(566)}; invoke(t236611, NM(2), SITE(147720), t236612, uint32_t(1)); }); });
}
}
if (less(get(self, NM(113), SITE(147721)), Value(0.0), 1)) {
(void)({ const double t236613 = 0.0; set(self, NM(2493), Value(t236613), SITE(147722)); t236613; });
}
double to2_100021 = ((less(get(self, NM(113), SITE(147723)), Value(0.0), 0) && less(get(self, NM(113), SITE(147724)), Value((-5.0)), 1)) ? 1.0 : 0.0);
(void)({ const Value t236614 = self; const Value t236616 = get(t236614, NM(1073), SITE(147725)); const Value t236617 = add(t236616, ({ const Value t236618[] = {Value((to2_100021 - num(get(self, NM(1073), SITE(147726))))), Value(((-num(dt_100009)) * 0.8)), Value((num(dt_100009) * 0.8))}; call(G.clamp4_264, undefined, t236618, uint32_t(3)); })); set(t236614, NM(1073), t236617, SITE(147727)); t236617; });
}
}
return undefined;
}
// function 140638
Value w16885(const Call& c) { (void)c;     Value q2_100120 = c[0]; 
return Value((truthy(get(q2_100120, NM(3458), SITE(147879))) ? 1.0 : 0.0));
}
// wall 141006
Value w16927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100240 = c[0]; Value t237170 = c[1]; if (t237170.undef()) t237170 = Value(0.0); Value d_100241 = t237170; 
if (truthy(({ const Value t237171 = get(self, NM(606), SITE(148192)); truthy(t237171) ? t237171 : get(get(self, NM(4), SITE(148193)), NM(482), SITE(148194)); }))) {
return Value(0.0);
}
Value l_100242 = get(self, NM(1985), SITE(148195));
if (((!truthy(l_100242) || less(X_100240, get(l_100242, NM(60), SITE(148196)), 0)) || less(X_100240, get(l_100242, NM(129), SITE(148197)), 1))) {
{
double a2_100243 = (num(X_100240) - 400.0); Value b_100244 = add(X_100240, Value(1600.0));
(void)(l_100242 = ({ const Value t237174 = made(SHAPE(2310), {Value(a2_100243), b_100244, ({ const Value t237172 = get(self, NM(104), SITE(148198)); ({ const Value t237173[] = {Value(a2_100243), b_100244}; invoke(t237172, NM(1472), SITE(148199), t237173, uint32_t(2)); }); })}); set(self, NM(1985), t237174, SITE(148200)); t237174; }));
}
}
for (Walk t237175(get(l_100242, NM(117), SITE(148201))); t237175.next();) { Value q2_100245 = t237175.now();
if ((less(X_100240, get(q2_100245, NM(60), SITE(148202)), 1) && less(X_100240, get(q2_100245, NM(129), SITE(148203)), 0))) {
return Value((({ double t237181 = ({ Value t237179 = get(q2_100245, NM(227), SITE(148204)); (num(t237179) * num(({ const Value t237176[] = {Value(({ double t237178 = ({ double t237177 = (num(X_100240) - num(get(q2_100245, NM(60), SITE(148205)))); Jmin(t237177, (num(get(q2_100245, NM(129), SITE(148206))) - num(X_100240))); }); (t237178 - (0.5 * num(d_100241))); })), Value(0.0), Value((26.0 + (1.1 * num(d_100241))))}; call(G.ease_267, undefined, t237176, uint32_t(3)); }))); }); (t237181 * (1.0 + (0.22 * num(({ const Value t237180[] = {get(get(self, NM(4), SITE(148207)), NM(492), SITE(148208)), Value(985.0), Value((num(X_100240) / 7.0))}; call(G.noise_269, undefined, t237180, uint32_t(3)); }))))); }) + 0.15));
}
}
return Value(0.0);
}
// f3 141138
Value f16942(Value X_100385, Value f0_100371, double out10_100375, Value H8_100376) { Globals& G = *now_; 
Value h4_100386 = ({ const Value t237416[] = {X_100385}; call(f0_100371, undefined, t237416, uint32_t(1)); });
return (((out10_100375 > 0.0) && less(h4_100386, H8_100376, 1)) ? ({ const Value t237417[] = {h4_100386, H8_100376, Value(out10_100375)}; call(G.mix3_265, undefined, t237417, uint32_t(3)); }) : h4_100386);
}
// get 141636
Value f17018(Value s2_100862, Value K2_100854, Value line10_100738, Value span7_100782, Value fine2_100713, Value D11_100712, Value side8_100781) { 
Value l_100863 = ({ const Value t238652 = K2_100854; ({ const Value t238653[] = {f17015(s2_100862, fine2_100713, D11_100712, side8_100781)}; invoke(t238652, NM(75), SITE(149436), t238653, uint32_t(1)); }); });
if (!truthy(l_100863)) {
{
Value p_100864 = ({ const Value t238654[] = {s2_100862}; call(line10_100738, undefined, t238654, uint32_t(1)); });
(void)({ const Value t238655 = K2_100854; ({ const Value t238656[] = {f17015(s2_100862, fine2_100713, D11_100712, side8_100781), (l_100863 = ({ const Value t238658 = ({ const Value t238657[] = {p_100864}; call(span7_100782, undefined, t238657, uint32_t(1)); }); ({ const Value t238659[] = {Value(function(w17019, "", 1, {}, 2))}; invoke(t238658, NM(16), SITE(149437), t238659, uint32_t(1)); }); }))}; invoke(t238655, NM(76), SITE(149438), t238656, uint32_t(2)); }); });
}
}
return l_100863;
}
// function 142411
Value w17162(const Call& c) { (void)c;   const double X_101636 = num(c.fn->held_()[0]);  Value q2_101637 = c[0]; 
return Value((less(Value(X_101636), get(q2_101637, NM(103), SITE(150568)), 1) && less(Value(X_101636), get(q2_101637, NM(101), SITE(150569)), 0)));
}
// land2 142880
Value w17212(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value out10_101969 = c.fn->held_()[0]; const Value sg_101972 = c.fn->held_()[1];  Value X_101988 = c[0]; Value o_101989 = c[1]; 
Value p_101990 = ({ const Value t240746 = self; ({ const Value t240747[] = {X_101988, out10_101969}; invoke(t240746, NM(178), SITE(151598), t240747, uint32_t(2)); }); });
return (({ double t240750 = (num(o_101989) * num(sg_101972)); less(Value(t240750), add((less(sg_101972, Value(0.0), 0) ? get(p_101990, NM(1784), SITE(151601)) : get(p_101990, NM(1785), SITE(151602))), Value(1.0)), 0); }) ? get(p_101990, NM(542), SITE(151599)) : ({ const Value t240748 = self; ({ const Value t240749[] = {p_101990, sg_101972, Value(std::fabs(num(o_101989))), X_101988}; invoke(t240748, NM(1264), SITE(151600), t240749, uint32_t(4)); }); }));
}
// r4 143590
double f17282(double k_102446, Value e_102438) { 
double x_102447 = (std::sin(((num(get(e_102438, NM(126), SITE(152789))) * 12.9898) + (k_102446 * 78.233))) * 43758.5453);
return (x_102447 - std::floor(x_102447));
}
// function 145240
Value w17390(const Call& c) { Globals& G = *now_; (void)c;   const double y_102845 = num(c.fn->held_()[0]);  const Value t242585 = listOf(c[0]); Value u_102876 = element(t242585, 0.0); 
return ({ const Value t242586[] = {Value(14.0), Value((y_102845 + 74.0)), Value((y_102845 + 95.0)), Value(f17386(u_102876)), Value(0.35)}; call(G.rounded_4765, undefined, t242586, uint32_t(5)); });
}
// paint 146084
Value w17485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_103171 = c[0]; Value q2_103172 = c[1]; 
Value c2_103173 = get(self, NM(186), SITE(154160)); Value size2_103174 = ({ const Value t243532 = self; ({ const Value t243533[] = {q2_103172}; invoke(t243532, NM(111), SITE(154161), t243533, uint32_t(1)); }); }); Value old3_103175 = get(get(K2_103171, NM(186), SITE(154162)), NM(1618), SITE(154163));
if (((!truthy(get(q2_103172, NM(174), SITE(154164))) || less(get(get(q2_103172, NM(174), SITE(154165)), NM(4), SITE(154166)), size2_103174, 0)) || ({ Value t243534 = get(get(q2_103172, NM(174), SITE(154167)), NM(4), SITE(154168)); less(t243534, Value((num(size2_103174) * 2.0)), 1); }))) {
{
if (truthy(get(q2_103172, NM(174), SITE(154169)))) {
(void)({ const Value t243535 = self; ({ const Value t243536[] = {get(q2_103172, NM(174), SITE(154170))}; invoke(t243535, NM(2242), SITE(154171), t243536, uint32_t(1)); }); });
}
(void)({ const Value t243539 = ({ const Value t243537 = self; ({ const Value t243538[] = {size2_103174}; invoke(t243537, NM(1264), SITE(154172), t243538, uint32_t(1)); }); }); set(q2_103172, NM(174), t243539, SITE(154173)); t243539; });
}
}
Value S44_103176 = get(get(q2_103172, NM(174), SITE(154174)), NM(4), SITE(154175)); double M7_103177 = (num(S44_103176) / ({ Value t243541 = get(q2_103172, NM(62), SITE(154176)); Jmax(num(t243541), num(({ Value t243540 = get(q2_103172, NM(145), SITE(154177)); add(t243540, get(q2_103172, NM(993), SITE(154178))); }))); })); Value z_103178 = ({ const Value t243542 = get(q2_103172, NM(1916), SITE(154179)); !t243542.none() ? t243542 : get(q2_103172, NM(493), SITE(154180)); }); Value X_103179 = ({ const Value t243543 = get(q2_103172, NM(1915), SITE(154181)); !t243543.none() ? t243543 : get(q2_103172, NM(477), SITE(154182)); }); double m3_103180 = ({ Value t243545 = get(K2_103171, NM(116), SITE(154183)); (num(t243545) / num(add(z_103178, ({ const Value t243544 = get(K2_103171, NM(587), SITE(154184)); truthy(t243544) ? t243544 : Value(0.0); })))); }); double k_103181 = (M7_103177 / m3_103180); Value C7_103182 = get(K2_103171, NM(186), SITE(154185));
double L5_103183 = Jmax(Jmax(512.0, num(get(old3_103175, NM(29), SITE(154186)))), num(size2_103174));
if (!equal(get(old3_103175, NM(29), SITE(154187)), Value(L5_103183))) {
(void)({ const double t243547 = ({ const double t243546 = L5_103183; set(old3_103175, NM(42), Value(t243546), SITE(154188)); t243546; }); set(old3_103175, NM(29), Value(t243547), SITE(154189)); t243547; });
}
double u_103184 = (truthy(get(q2_103172, NM(780), SITE(154195))) ? k_103181 : ({ double t243550 = (truthy(get(q2_103172, NM(280), SITE(154191))) ? (M7_103177 / num(get(q2_103172, NM(280), SITE(154190)))) : k_103181); Jmin(t243550, Jmax(1.0, ({ double t243549 = (num(({ const Value t243548 = get(global(NM(421), SITE(154192)), NM(422), SITE(154193)); truthy(t243548) ? t243548 : Value(2.0); })) * num(S44_103176)); (t243549 / Jmax(1.0, num(get(q2_103172, NM(185), SITE(154194))))); }))); }));
(void)({ const Value t243551 = C7_103182; invoke(t243551, NM(35), SITE(154196), nullptr, uint32_t(0)); });
(void)({ const Value t243552 = C7_103182; ({ const Value t243553[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t243552, NM(118), SITE(154197), t243553, uint32_t(6)); }); });
(void)({ const Value t243554 = C7_103182; ({ const Value t243555[] = {Value(0.0), Value(0.0), S44_103176, S44_103176}; invoke(t243554, NM(1927), SITE(154198), t243555, uint32_t(4)); }); });
Value x_103185 = ({ const Value t243556 = K2_103171; ({ const Value t243557[] = {X_103179, z_103178}; invoke(t243556, NM(592), SITE(154199), t243557, uint32_t(2)); }); }); Value y_103186 = ({ const Value t243558 = K2_103171; ({ const Value t243559[] = {({ const Value t243560[] = {K2_103171, X_103179}; call(G.A_2_4810, undefined, t243560, uint32_t(2)); }), z_103178}; invoke(t243558, NM(593), SITE(154200), t243559, uint32_t(2)); }); });
(void)({ const Value t243561 = C7_103182; ({ const Value t243562[] = {Value(u_103184), Value(0.0), Value(0.0), Value(u_103184), Value(({ double t243563 = (num(S44_103176) / 2.0); (t243563 - (num(x_103185) * u_103184)); })), Value(({ double t243564 = (num(S44_103176) - (num(get(q2_103172, NM(993), SITE(154201))) * M7_103177)); (t243564 - (num(y_103186) * u_103184)); }))}; invoke(t243561, NM(118), SITE(154202), t243562, uint32_t(6)); }); });
double r4_103187 = (k_103181 / u_103184); const Value t243565 = K2_103171; needObject(t243565); Value f3_103188 = get(t243565, NM(116), SITE(154203)); Value PX_103189 = get(t243565, NM(592), SITE(154204)); Value PY_103190 = get(t243565, NM(593), SITE(154205));
(void)({ const double t243566 = r4_103187; set(G.FINE_1859, NM(302), Value(t243566), SITE(154206)); t243566; });
(void)({ const double t243567 = (num(f3_103188) * r4_103187); set(K2_103171, NM(116), Value(t243567), SITE(154207)); t243567; });
(void)({ const Value t243568 = Value(function(w17486, "", 2, {x_103185, PX_103189, Value(r4_103187)}, 2)); set(K2_103171, NM(592), t243568, SITE(154208)); t243568; });
(void)({ const Value t243569 = Value(function(w17487, "", 2, {y_103186, PY_103190, Value(r4_103187)}, 2)); set(K2_103171, NM(593), t243569, SITE(154209)); t243569; });
{ Finally fin_243570([&] {
(void)({ const double t243571 = 1.0; set(G.FINE_1859, NM(302), Value(t243571), SITE(154210)); t243571; });
(void)({ const Value t243572 = f3_103188; set(K2_103171, NM(116), t243572, SITE(154211)); t243572; });
(void)({ const Value t243573 = PX_103189; set(K2_103171, NM(592), t243573, SITE(154212)); t243573; });
(void)({ const Value t243574 = PY_103190; set(K2_103171, NM(593), t243574, SITE(154213)); t243574; });
(void)({ const Value t243575 = C7_103182; invoke(t243575, NM(40), SITE(154214), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t243576 = q2_103172; invoke(t243576, NM(193), SITE(154215), nullptr, uint32_t(0)); });
}
}
(void)({ c2_103173; undefined; });
(void)({ const double t243577 = M7_103177; set(q2_103172, NM(1416), Value(t243577), SITE(154216)); t243577; });
(void)({ const Value t243578 = get(q2_103172, NM(993), SITE(154217)); set(q2_103172, NM(3570), t243578, SITE(154218)); t243578; });
(void)({ const double t243579 = 0.0; set(q2_103172, NM(1236), Value(t243579), SITE(154219)); t243579; });
if (equal(S44_103176, get(old3_103175, NM(29), SITE(154220)))) {
(void)({ const Value t243580 = get(self, NM(522), SITE(154221)); ({ const Value t243581[] = {get(q2_103172, NM(174), SITE(154222)), old3_103175}; invoke(t243580, NM(204), SITE(154223), t243581, uint32_t(2)); }); });
} else {
{
Value o_103195 = get(get(self, NM(186), SITE(154224)), NM(1618), SITE(154225));
if (!equal(get(o_103195, NM(29), SITE(154226)), S44_103176)) {
(void)({ const Value t243583 = ({ const Value t243582 = S44_103176; set(o_103195, NM(42), t243582, SITE(154227)); t243582; }); set(o_103195, NM(29), t243583, SITE(154228)); t243583; });
} else {
(void)({ const Value t243584 = get(self, NM(186), SITE(154229)); ({ const Value t243585[] = {Value(0.0), Value(0.0), S44_103176, S44_103176}; invoke(t243584, NM(1927), SITE(154230), t243585, uint32_t(4)); }); });
}
(void)({ const Value t243586 = get(self, NM(186), SITE(154231)); ({ const Value t243587[] = {old3_103175, Value(0.0), Value(0.0)}; invoke(t243586, NM(47), SITE(154232), t243587, uint32_t(3)); }); });
(void)({ const Value t243588 = get(self, NM(522), SITE(154233)); ({ const Value t243589[] = {get(q2_103172, NM(174), SITE(154234)), o_103195}; invoke(t243588, NM(204), SITE(154235), t243589, uint32_t(2)); }); });
}
}
return undefined;
}
// function 146377
Value w17525(const Call& c) { Globals& G = *now_; (void)c;     Value e_103410 = c[0]; 
return ({ Value t244037 = G.BOARD3_3782; element(t244037, get(e_103410, NM(152), SITE(154568))); });
}
// constructor 147302
Value w17573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245061 = ({ const Value t245059[] = {Value(({ double t245060 = G.NR2_4853; (t245060 * G.RP_4854); }))}; construct(global(NM(213), SITE(155430)), t245059, uint32_t(1)); }); set(self, NM(876), t245061, SITE(155431)); t245061; });
(void)({ const Value t245063 = ({ const Value t245062[] = {Value(G.NR2_4853)}; construct(global(NM(1403), SITE(155432)), t245062, uint32_t(1)); }); set(self, NM(789), t245063, SITE(155433)); t245063; });
(void)({ const Value t245064 = listed({Value((-1.0)), Value((-1.0))}); set(self, NM(220), t245064, SITE(155434)); t245064; });
(void)({ const Value t245065 = listed({Value(0.0), Value(0.0)}); set(self, NM(550), t245065, SITE(155435)); t245065; });
(void)({ const double t245066 = 0.0; set(self, NM(126), Value(t245066), SITE(155436)); t245066; });
(void)({ const double t245067 = 0.0; set(self, NM(502), Value(t245067), SITE(155437)); t245067; });
(void)({ const double t245068 = 0.0; set(self, NM(1455), Value(t245068), SITE(155438)); t245068; });
(void)({ const Value t245069 = self; invoke(t245069, NM(530), SITE(155439), nullptr, uint32_t(0)); });
return self;
}
// beam2 147880
Value w17614(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_104033 = c.fn->held_()[0]; const Value K2_104034 = c.fn->held_()[1]; const Value L5_104035 = c.fn->held_()[2];  Value o_104037 = c[0]; 
return ({ const Value t245778 = self; ({ const Value t245779[] = {o_104037, A3_104033, K2_104034, L5_104035}; invoke(t245778, NM(563), SITE(156102), t245779, uint32_t(4)); }); });
}
// mod3 147958
Value w17621(const Call& c) { (void)c;     Value a2_104101 = c[0]; Value b_104102 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_104101), num(b_104102))), b_104102)), num(b_104102)));
}
// state 149820
Value w17799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 150706
Value w17867(const Call& c) { (void)c;     Value v_105694 = c[0]; 
return Value(double(i32(num(v_105694)) >> (u32(3.0) & 31)));
}
// clamp19 151134
Value w17890(const Call& c) { (void)c;     Value x_105833 = c[0]; Value t250206 = c[1]; if (t250206.undef()) t250206 = Value(0.0); Value a2_105834 = t250206; Value t250207 = c[2]; if (t250207.undef()) t250207 = Value(1.0); Value b_105835 = t250207; 
return (less(x_105833, a2_105834, 0) ? a2_105834 : (less(x_105833, b_105835, 1) ? b_105835 : x_105833));
}
// function 153380
Value w18040(const Call& c) { (void)c;   const Value q2_106727 = c.fn->held_()[0];  Value p_106757 = c[0]; 
return Value(({ Value t253148 = element(p_106757, 1.0); less(t253148, add(get(q2_106727, NM(138), SITE(162368)), Value(0.01)), 1); }));
}
// function 153799
Value w18072(const Call& c) { (void)c;   const Value q2_106937 = c.fn->held_()[0];  Value i_106938 = c[0]; 
return ({ const Value t253678[] = {({ const Value t253679 = element(q2_106937, 1.0); ({ const Value t253680[] = {i_106938, add(i_106938, Value(2.0))}; invoke(t253679, NM(74), SITE(162792), t253680, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(162791)), undefined, t253678, uint32_t(2)); });
}
// function 155691
Value w18241(const Call& c) { (void)c;   const Value id_107929 = c.fn->held_()[0];  Value p_107930 = c[0]; 
return Value(equal(get(p_107930, NM(80), SITE(165659)), id_107929));
}
// paste 155726
Value w18248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_107943 = c[0]; 
Value o_107944 = undefined;
{ try {
(void)(o_107944 = ({ const Value t256644 = global(NM(2604), SITE(165708)); ({ const Value t256645[] = {text2_107943}; invoke(t256644, NM(3864), SITE(165709), t256645, uint32_t(1)); }); }));
}
 catch (Thrown& t256643) { (void)t256643; 
return Value(false);
} }
if (((!equal(({ Value t256647; t256647 = ({ const Value t256648 = o_107944; if (t256648.none()) goto L256646; get(t256648, NM(3851), SITE(165710)); }); L256646: t256647; }), TX(14131)) || !truthy(get(o_107944, NM(235), SITE(165711)))) || !equal(Value(kindOf(get(o_107944, NM(235), SITE(165712)))), TX(193)))) {
return Value(false);
}
double id_107945 = ({ const Value t256649 = G.D8_5145; const double t256651 = num(get(t256649, NM(113), SITE(165713))); const double t256652 = (t256651 + 1.0); set(t256649, NM(113), Value(t256652), SITE(165714)); t256651; });
for (Walk t256653(({ const Value t256655 = global(NM(50), SITE(165715)); ({ const Value t256656[] = {get(o_107944, NM(235), SITE(165716))}; invoke(t256655, NM(71), SITE(165717), t256656, uint32_t(1)); }); })); t256653.next();) { const Value t256654 = listOf(t256653.now()); Value k_107946 = element(t256654, 0.0); Value v_107947 = element(t256654, 1.0);
if (truthy(({ const bool t256659 = equal(Value(kindOf(v_107947)), TX(523)); !t256659 ? Value(t256659) : ({ const Value t256657 = regex(TX(14132), ""); ({ const Value t256658[] = {k_107946}; invoke(t256657, NM(72), SITE(165718), t256658, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t256661 = global(NM(2604), SITE(165719)); ({ const Value t256662[] = {v_107947}; invoke(t256661, NM(3864), SITE(165720), t256662, uint32_t(1)); }); });
}
 catch (Thrown& t256660) { (void)t256660; 
continue;
} }
(void)({ const Value t256663 = global(NM(3862), SITE(165721)); ({ const Value t256664[] = {add(({ const Value t256665[] = {Value(id_107945)}; call(G.pre_5141, undefined, t256665, uint32_t(1)); }), k_107946), v_107947}; invoke(t256663, NM(3865), SITE(165722), t256664, uint32_t(2)); }); });
}
}
}
(void)({ const Value t256666 = get(G.D8_5145, NM(100), SITE(165723)); ({ const Value t256667[] = {made(SHAPE(2520), {Value(id_107945), ({ const Value t256669 = Value(toStr(({ const Value t256668 = get(o_107944, NM(91), SITE(165724)); truthy(t256668) ? t256668 : TX(14133); }))); ({ const Value t256670[] = {Value(0.0), Value(18.0)}; invoke(t256669, NM(74), SITE(165725), t256670, uint32_t(2)); }); }), ({ const Value t256671 = global(NM(768), SITE(165726)); invoke(t256671, NM(219), SITE(165727), nullptr, uint32_t(0)); })})}; invoke(t256666, NM(2), SITE(165728), t256667, uint32_t(1)); }); });
(void)({ const double t256672 = id_107945; set(G.D8_5145, NM(219), Value(t256672), SITE(165729)); t256672; });
(void)({ const Value t256673 = self; invoke(t256673, NM(35), SITE(165730), nullptr, uint32_t(0)); });
return Value(true);
}
// clear 157713
Value w18419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108604 = c[0]; Value y12_108605 = c[1]; Value v_108606 = c[2]; Value t258666 = c[3]; if (t258666.undef()) t258666 = get(self, NM(8), SITE(167648)); Value y02_108607 = t258666; Value t258667 = c[4]; if (t258667.undef()) t258667 = null; Value but_108608 = t258667; 
Value S44_108609 = get(self, NM(846), SITE(167649)); double D11_108610 = std::fabs((num(y12_108605) - num(y02_108607))); double ay2_108611 = 4.0; double T6_108612 = ((1.9 * std::sqrt((D11_108610 / ay2_108611))) + 0.15); double air_108613 = ({ Value t258668 = get(S44_108609, NM(756), SITE(167650)); (num(t258668) * (1.25 - (0.5 * num(get(get(self, NM(425), SITE(167651)), NM(2976), SITE(167652)))))); });
{ double i_108614 = 0.0;
for (; ({ double t258670 = i_108614; less(Value(t258670), get(H7_108604, NM(126), SITE(167653)), 0); }); (i_108614 = (i_108614 + 1.0))) {
{
Value b_108615 = ({ Value t258671 = get(H7_108604, NM(292), SITE(167654)); element(t258671, i_108614); });
if ((equal(b_108615, self) || equal(b_108615, but_108608))) {
continue;
}
double ds_108616 = ({ Value t258672 = get(b_108615, NM(103), SITE(167655)); (num(t258672) - num(get(self, NM(103), SITE(167656)))); }); double L5_108617 = (num(({ Value t258673 = get(b_108615, NM(85), SITE(167657)); add(t258673, get(self, NM(85), SITE(167658))); })) / 2.0);
if (((ds_108616 > 260.0) || (ds_108616 < (-160.0)))) {
continue;
}
double h4_108618 = ({ double t258676 = (num(({ Value t258674 = get(b_108615, NM(4), SITE(167659)); add(t258674, get(self, NM(4), SITE(167660))); })) / 2.0); (t258676 + (truthy(({ const Value t258675 = get(b_108615, NM(1062), SITE(167661)); truthy(t258675) ? t258675 : get(b_108615, NM(1606), SITE(167662)); })) ? 0.35 : 0.22)); }); double u_108619 = ({ double t258677 = (num(get(b_108615, NM(296), SITE(167663))) - num(v_108606)); (t258677 + ((((ds_108616 < 0.0) && less(v_108606, Value(6.0), 0)) && less(get(b_108615, NM(654), SITE(167665)), Value(1.0), 1)) ? ((num(get(b_108615, NM(654), SITE(167664))) * T6_108612) * 0.5) : 0.0)); }); Value by3_108620 = (truthy(get(b_108615, NM(3911), SITE(167673))) ? (truthy(({ const Value t258680 = get(b_108615, NM(1062), SITE(167669)); truthy(t258680) ? t258680 : get(b_108615, NM(1606), SITE(167670)); })) ? ({ Value t258679 = get(b_108615, NM(8), SITE(167666)); add(t258679, ({ const Value t258678[] = {Value((num(get(b_108615, NM(850), SITE(167667))) * 0.7)), Value((-3.0)), Value(3.0)}; call(G.clamp4_264, undefined, t258678, uint32_t(3)); })); }) : get(b_108615, NM(792), SITE(167668))) : ({ const Value t258681 = get(b_108615, NM(428), SITE(167671)); !t258681.none() ? t258681 : get(b_108615, NM(8), SITE(167672)); })); bool on0_108621 = (std::fabs((num(get(b_108615, NM(8), SITE(167674))) - num(y02_108607))) < h4_108618); bool on1_108622 = ((std::fabs((num(by3_108620) - num(y12_108605))) < h4_108618) || (std::fabs((num(get(b_108615, NM(8), SITE(167675))) - num(y12_108605))) < h4_108618)); bool mid6_108623 = (({ double t258682 = (num(get(b_108615, NM(8), SITE(167676))) - num(y02_108607)); (t258682 * (num(get(b_108615, NM(8), SITE(167677))) - num(y12_108605))); }) < 0.0);
if ((!on1_108622 && !mid6_108623)) {
{
if (((on0_108621 && (ds_108616 > 0.0)) && (u_108619 < 0.0))) {
{
double n3_108627 = (h4_108618 - std::fabs((num(get(b_108615, NM(8), SITE(167678))) - num(y02_108607)))); double t_108628 = std::sqrt(((2.0 * n3_108627) / ay2_108611));
if ((((ds_108616 - L5_108617) + (u_108619 * t_108628)) < 0.5)) {
return Value(false);
}
}
}
continue;
}
}
if ((on0_108621 && on1_108622)) {
continue;
}
double a2_108624 = (ds_108616 + ((u_108619 * T6_108612) * 0.3)); double e_108625 = (ds_108616 + (u_108619 * (T6_108612 + 0.5))); double m3_108626 = (truthy(({ const Value t258683 = get(b_108615, NM(1062), SITE(167679)); truthy(t258683) ? t258683 : get(b_108615, NM(1606), SITE(167680)); })) ? (air_108613 + 1.0) : air_108613);
if ((a2_108624 > 0.0)) {
{
if (((a2_108624 - L5_108617) < (m3_108626 * 0.6))) {
return Value(false);
}
double g_108629 = ((a2_108624 - L5_108617) - (m3_108626 * 0.5));
if (((u_108619 < 0.0) && ((((u_108619 * u_108619) / 2.0) / Jmax(0.5, g_108629)) > ({ double t258684 = (0.55 * num(get(get(self, NM(806), SITE(167681)), NM(392), SITE(167682)))); (t258684 * num(get(self, NM(1150), SITE(167683)))); })))) {
return Value(false);
}
}
} else {
if (((((-a2_108624) - L5_108617) < m3_108626) || (((-e_108625) - L5_108617) < (m3_108626 * 0.7)))) {
return Value(false);
}
}
}
} }
return Value(true);
}
// load 159261
static Sleeper g18575(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t260669 = c[0]; if (t260669.undef()) t260669 = null; Value index_109161 = t260669; 
{ bool t260672 = false; Value t260671; try {
Value d_109162 = ({ const Value t260677 = index_109161; truthy(t260677) ? t260677 : (co_await Wait{({ const Value t260675 = ({ const Value t260673[] = {({ const Value t260674[] = {TX(14426), TX(13947)}; construct(global(NM(3560), SITE(169786)), t260674, uint32_t(2)); })}; call(global(NM(1321), SITE(169785)), undefined, t260673, uint32_t(1)); }); ({ const Value t260676[] = {Value(function(w18576, "", 1, {}, 2))}; invoke(t260675, NM(1332), SITE(169787), t260676, uint32_t(1)); }); })}); });
(void)({ const Value t260680 = ({ const Value t260678 = get(d_109162, NM(3978), SITE(169788)); ({ const Value t260679[] = {Value(function(w18577, "", 1, {}, 2))}; invoke(t260678, NM(16), SITE(169789), t260679, uint32_t(1)); }); }); set(self, NM(3978), t260680, SITE(169790)); t260680; });
(void)({ const Value t260681 = Value(object()); set(self, NM(1625), t260681, SITE(169791)); t260681; });
for (Walk t260682(get(self, NM(3978), SITE(169792))); t260682.next();) { Value c2_109173 = t260682.now();
(void)({ const Value t260686 = ({ const Value t260684 = get(self, NM(1625), SITE(169793)); const Value t260685 = get(c2_109173, NM(2328), SITE(169794)); Value t260683 = element(t260684, t260685); if (!truthy(t260683)) { t260683 = Value(array()); put(t260684, t260685, t260683); } t260683; }); ({ const Value t260687[] = {c2_109173}; invoke(t260686, NM(2), SITE(169795), t260687, uint32_t(1)); }); });
}
(void)({ const bool t260688 = true; set(self, NM(2098), Value(t260688), SITE(169796)); t260688; });
(void)({ const Value t260689 = add(get(self, NM(174), SITE(169797)), Value(6.0)); set(self, NM(3990), t260689, SITE(169798)); t260689; });
}
 catch (Thrown& t260670) { t260672 = true; t260671 = t260670.v; } if (t260672) { Value e_109174 = t260671;
(void)({ const Value t260690 = global(NM(2498), SITE(169799)); ({ const Value t260691[] = {TX(14427), e_109174}; invoke(t260690, NM(32), SITE(169800), t260691, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w18575(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18575(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sound 159381
static Sleeper g18594(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_109212 = c[0]; 
if (!truthy(({ const Value t260854 = self; invoke(t260854, NM(4029), SITE(169960), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t260855 = self; invoke(t260855, NM(3769), SITE(169961), nullptr, uint32_t(0)); });
Value c2_109213 = get(self, NM(2205), SITE(169962)); Value p_109214 = get(v_109212, NM(124), SITE(169963)); Value t0_109215 = get(self, NM(174), SITE(169964)); Value buf2_109216 = (co_await Wait{({ const Value t260856 = self; ({ const Value t260857[] = {get(v_109212, NM(80), SITE(169965))}; invoke(t260856, NM(4047), SITE(169966), t260857, uint32_t(1)); }); })});
if (truthy(({ const Value t260862 = ({ const Value t260861 = ({ const Value t260859 = ({ const bool t260858 = (!truthy(buf2_109216) || !equal(c2_109213, get(self, NM(2205), SITE(169967)))); t260858 ? Value(t260858) : get(v_109212, NM(2360), SITE(169968)); }); truthy(t260859) ? t260859 : Value(((num(get(self, NM(174), SITE(169969))) - num(t0_109215)) > 1.3)); }); truthy(t260861) ? t260861 : Value(!truthy(({ const Value t260860 = self; invoke(t260860, NM(3993), SITE(169970), nullptr, uint32_t(0)); }))); }); truthy(t260862) ? t260862 : Value(!equal(get(c2_109213, NM(777), SITE(169971)), TX(14432))); }))) {
co_return undefined;
}
Value over25_109217 = ({ const Value t260865 = get(get(p_109214, NM(186), SITE(169972)), NM(425), SITE(169973)); !truthy(t260865) ? t260865 : ({ const Value t260863 = get(self, NM(1474), SITE(169974)); ({ const Value t260864[] = {Value(function(w18595, "", 1, {}, 2))}; invoke(t260863, NM(73), SITE(169975), t260864, uint32_t(1)); }); }); });
Value s2_109218 = ({ const Value t260866 = c2_109213; invoke(t260866, NM(4048), SITE(169976), nullptr, uint32_t(0)); }); Value f3_109219 = ({ const Value t260867 = c2_109213; invoke(t260867, NM(4044), SITE(169977), nullptr, uint32_t(0)); }); Value g_109220 = ({ const Value t260868 = c2_109213; invoke(t260868, NM(4043), SITE(169978), nullptr, uint32_t(0)); }); Value at19_109221 = add(get(c2_109213, NM(4025), SITE(169979)), Value(0.01));
(void)({ const Value t260869 = buf2_109216; set(s2_109218, NM(1781), t260869, SITE(169980)); t260869; });
(void)({ Value t260871 = get(s2_109218, NM(4049), SITE(169982)); ({ const Value t260870 = get(p_109214, NM(1715), SITE(169981)); set(t260871, NM(114), t260870, SITE(169983)); t260870; }); });
(void)({ const Value t260872 = TX(14430); set(f3_109219, NM(199), t260872, SITE(169984)); t260872; });
(void)({ Value t260875 = get(f3_109219, NM(4045), SITE(169989)); ({ const double t260874 = (truthy(get(get(p_109214, NM(186), SITE(169987)), NM(425), SITE(169988))) ? ({ double t260873 = (2600.0 * (1.0 - num(get(p_109214, NM(57), SITE(169985))))); (t260873 + (truthy(over25_109217) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_109214, NM(57), SITE(169986)))), 1.5)) + 1700.0)); set(t260875, NM(114), Value(t260874), SITE(169990)); t260874; }); });
(void)({ const Value t260876 = get(g_109220, NM(870), SITE(169991)); ({ const Value t260877[] = {Value(0.0), at19_109221}; invoke(t260876, NM(4050), SITE(169992), t260877, uint32_t(2)); }); });
(void)({ const Value t260878 = get(g_109220, NM(870), SITE(169993)); ({ const Value t260879[] = {({ const Value t260880[] = {({ Value t260881 = get(p_109214, NM(1114), SITE(169994)); add(t260881, Value((truthy(over25_109217) ? 12.0 : 0.0))); })}; call(G.db_5319, undefined, t260880, uint32_t(1)); }), add(at19_109221, Value(0.008))}; invoke(t260878, NM(4051), SITE(169995), t260879, uint32_t(2)); }); });
(void)({ const Value t260882 = s2_109218; ({ const Value t260883[] = {f3_109219}; invoke(t260882, NM(4035), SITE(169996), t260883, uint32_t(1)); }); });
(void)({ const Value t260884 = f3_109219; ({ const Value t260885[] = {g_109220}; invoke(t260884, NM(4035), SITE(169997), t260885, uint32_t(1)); }); });
(void)({ const Value t260886 = s2_109218; set(v_109212, NM(1061), t260886, SITE(169998)); t260886; });
(void)({ const Value t260887 = g_109220; set(v_109212, NM(870), t260887, SITE(169999)); t260887; });
double len3_109222 = ({ Value t260888 = get(buf2_109216, NM(4052), SITE(170000)); (num(t260888) / num(get(p_109214, NM(1715), SITE(170001)))); }); double held6_109223 = Jmin(len3_109222, num(get(p_109214, NM(1123), SITE(170002))));
(void)({ const Value t260889 = add(get(self, NM(174), SITE(170003)), Value(held6_109223)); set(v_109212, NM(428), t260889, SITE(170004)); t260889; });
Value till2_109224 = add(at19_109221, Value(held6_109223));
Box* end2_109225 = box(g_109220);
if (truthy(({ const Value t260890 = get(c2_109213, NM(4053), SITE(170005)); !truthy(t260890) ? t260890 : Value((std::fabs(num(get(p_109214, NM(971), SITE(170006)))) > 0.05)); }))) {
{
(void)(end2_109225->v = ({ const Value t260891 = c2_109213; invoke(t260891, NM(4053), SITE(170007), nullptr, uint32_t(0)); }));
(void)({ Value t260893 = get(end2_109225->v, NM(971), SITE(170009)); ({ const Value t260892 = get(p_109214, NM(971), SITE(170008)); set(t260893, NM(114), t260892, SITE(170010)); t260892; }); });
(void)({ const Value t260894 = g_109220; ({ const Value t260895[] = {end2_109225->v}; invoke(t260894, NM(4035), SITE(170011), t260895, uint32_t(1)); }); });
}
}
(void)({ const Value t260896 = end2_109225->v; ({ const Value t260897[] = {(truthy(({ const Value t260899 = ({ const Value t260898 = get(v_109212, NM(51), SITE(170014)); !truthy(t260898) ? t260898 : Value(equal(get(buf2_109216, NM(4054), SITE(170015)), Value(1.0))); }); !truthy(t260899) ? t260899 : Value(less(get(get(p_109214, NM(186), SITE(170016)), NM(111), SITE(170017)), Value(1.0), 1)); })) ? get(self, NM(62), SITE(170012)) : get(self, NM(450), SITE(170013)))}; invoke(t260896, NM(4035), SITE(170018), t260897, uint32_t(1)); }); });
(void)({ const Value t260900 = Value(function(w18596, "", 0, {Value(reinterpret_cast<uint64_t>(end2_109225), 0), g_109220, f3_109219, s2_109218}, 2)); set(s2_109218, NM(4055), t260900, SITE(170019)); t260900; });
(void)({ const Value t260901 = s2_109218; ({ const Value t260902[] = {at19_109221}; invoke(t260901, NM(1139), SITE(170020), t260902, uint32_t(1)); }); });
if ((held6_109223 < (len3_109222 - 0.3))) {
{
(void)({ const Value t260903 = get(g_109220, NM(870), SITE(170021)); ({ const Value t260904[] = {Value(0.0), Value((num(till2_109224) - 1.8)), Value(0.5)}; invoke(t260903, NM(4027), SITE(170022), t260904, uint32_t(3)); }); });
(void)({ const Value t260905 = s2_109218; ({ const Value t260906[] = {add(till2_109224, Value(0.3))}; invoke(t260905, NM(1150), SITE(170023), t260906, uint32_t(1)); }); });
}
} else {
(void)({ const Value t260907 = get(g_109220, NM(870), SITE(170024)); ({ const Value t260908[] = {Value(0.0), Value((num(add(at19_109221, Value(len3_109222))) - 0.025)), Value(0.006)}; invoke(t260907, NM(4027), SITE(170025), t260908, uint32_t(3)); }); });
}
co_return undefined;
}
Value w18594(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18594(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 159607
Value w18664(const Call& c) { Globals& G = *now_; (void)c;     Value e_109333 = c[0]; 
return Value((({ double t261533 = ({ Value t261530 = ({ const Value t261528[] = {e_109333, TX(14447), TX(12805), TX(2561), TX(14445)}; call(G.at16_5326, undefined, t261528, uint32_t(5)); }); (num(t261530) * num(({ Value t261529 = get(e_109333, NM(607), SITE(170428)); add(t261529, Value((0.5 * num(get(e_109333, NM(426), SITE(170429)))))); }))); }); (t261533 * num(({ const Value t261531 = e_109333; ({ const Value t261532[] = {Value(75.0), Value(262.0)}; invoke(t261531, NM(678), SITE(170430), t261532, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159615
Value w18672(const Call& c) { (void)c;     Value e_109341 = c[0]; 
return Value((({ Value t261588 = ({ const Value t261584 = e_109341; ({ const Value t261585[] = {TX(2238), TX(14446)}; invoke(t261584, NM(81), SITE(170454), t261585, uint32_t(2)); }); }); (num(t261588) * num(({ const Value t261586 = e_109341; ({ const Value t261587[] = {Value(0.0), Value(5.0)}; invoke(t261586, NM(651), SITE(170455), t261587, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159679
Value w18731(const Call& c) { Globals& G = *now_; (void)c;     Value e_109400 = c[0]; 
return Value((({ double t261964 = ({ double t261961 = ({ Value t261958 = ({ const Value t261955 = e_109400; ({ const Value t261956[] = {TX(2054), TX(3653)}; invoke(t261955, NM(81), SITE(170635), t261956, uint32_t(2)); }); }); (num(t261958) * (truthy(({ const Value t261957[] = {e_109400, TX(2537), TX(14462), TX(2213)}; call(G.at16_5326, undefined, t261957, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t261961 * num(({ const Value t261959 = e_109400; ({ const Value t261960[] = {Value((-2.0)), Value(3.0)}; invoke(t261959, NM(651), SITE(170636), t261960, uint32_t(2)); }); }))); }); (t261964 * num(add(Value(0.15), ({ const Value t261962 = e_109400; ({ const Value t261963[] = {Value(62.0), Value(205.0)}; invoke(t261962, NM(678), SITE(170637), t261963, uint32_t(2)); }); })))); }) * 0.7));
}
// function 159716
Value w18766(const Call& c) { Globals& G = *now_; (void)c;     Value e_109435 = c[0]; 
return Value(({ double t262281 = ({ double t262280 = ({ double t262278 = (truthy(({ const Value t262275[] = {e_109435, TX(14441), TX(14480)}; call(G.at16_5326, undefined, t262275, uint32_t(3)); })) ? 0.0 : 1.0); (t262278 * num(({ const Value t262276 = e_109435; ({ const Value t262277[] = {Value(8.0), Value(16.0)}; invoke(t262276, NM(651), SITE(170762), t262277, uint32_t(2)); }); }))); }); (t262280 * (1.0 - num(({ const Value t262279[] = {get(e_109435, NM(578), SITE(170763)), Value(6.0), Value(9.0)}; call(G.up3_5324, undefined, t262279, uint32_t(3)); })))); }); (t262281 * ((equal(get(e_109435, NM(2121), SITE(170764)), Value(6.0)) || equal(get(e_109435, NM(2121), SITE(170765)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 159865
Value w18855(const Call& c) { (void)c;     Value e_109532 = c[0]; 
return Value((({ double t262717 = ({ Value t262714 = ({ const Value t262711 = e_109532; ({ const Value t262712[] = {TX(2054), TX(179)}; invoke(t262711, NM(81), SITE(170972), t262712, uint32_t(2)); }); }); (num(t262714) * num(({ Value t262713 = get(e_109532, NM(607), SITE(170973)); add(t262713, get(e_109532, NM(426), SITE(170974))); }))); }); (t262717 * num(({ const Value t262715 = e_109532; ({ const Value t262716[] = {Value(120.0), Value(235.0)}; invoke(t262715, NM(678), SITE(170975), t262716, uint32_t(2)); }); }))); }) * 0.4));
}
// scan 160169
Value w18998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109718 = c[0]; 
Value w_109719 = get(o_109718, NM(500), SITE(171728)); Value L5_109720 = Value(array());
if (truthy(({ Value t263894; t263894 = ({ const Value t263895 = w_109719; if (t263895.none()) goto L263893; get(t263895, NM(100), SITE(171729)); }); L263893: t263894; }))) {
for (Walk t263896(({ const Value t263897 = w_109719; ({ const Value t263898[] = {Value((num(get(self, NM(1911), SITE(171730))) - 6500.0)), add(get(self, NM(1911), SITE(171731)), Value(6500.0)), TX(616)}; invoke(t263897, NM(100), SITE(171732), t263898, uint32_t(3)); }); })); t263896.next();) { Value i_109721 = t263896.now();
(void)({ const Value t263899 = L5_109720; ({ const Value t263900[] = {i_109721}; invoke(t263899, NM(2), SITE(171733), t263900, uint32_t(1)); }); });
}
}
(void)({ const Value t263901 = L5_109720; set(self, NM(721), t263901, SITE(171734)); t263901; });
(void)({ const Value t263904 = ({ const Value t263902 = L5_109720; ({ const Value t263903[] = {Value(function(w18999, "", 1, {self}, 2))}; invoke(t263902, NM(70), SITE(171735), t263903, uint32_t(1)); }); }); set(self, NM(479), t263904, SITE(171736)); t263904; });
if (truthy(({ Value t263906; t263906 = ({ const Value t263907 = w_109719; if (t263907.none()) goto L263905; get(t263907, NM(100), SITE(171737)); }); L263905: t263906; }))) {
{
Value T6_109723 = element(({ const Value t263908 = w_109719; ({ const Value t263909[] = {Value((num(get(self, NM(1911), SITE(171738))) - 1500.0)), add(get(self, NM(1911), SITE(171739)), Value(1500.0)), TX(492)}; invoke(t263908, NM(100), SITE(171740), t263909, uint32_t(3)); }); }), 0.0);
if (truthy(T6_109723)) {
(void)({ const Value t263910 = get(self, NM(479), SITE(171741)); ({ const Value t263911[] = {made(SHAPE(2584), {({ const Value t263912[] = {get(self, NM(1911), SITE(171742)), get(T6_109723, NM(103), SITE(171743)), ({ const Value t263913 = get(T6_109723, NM(101), SITE(171744)); !t263913.none() ? t263913 : get(T6_109723, NM(103), SITE(171745)); })}; call(G.lim4_5345, undefined, t263912, uint32_t(3)); }), Value(190.0), Value(double(i32(Jround(num(get(T6_109723, NM(103), SITE(171746))))) & i32(65535.0))), TX(628), get(T6_109723, NM(91), SITE(171747))})}; invoke(t263910, NM(2), SITE(171748), t263911, uint32_t(1)); }); });
}
(void)({ const Value t263916 = ({ const Value t263914 = w_109719; ({ const Value t263915[] = {Value((num(get(self, NM(1911), SITE(171749))) - 260.0)), add(get(self, NM(1911), SITE(171750)), Value(260.0)), TX(495)}; invoke(t263914, NM(100), SITE(171751), t263915, uint32_t(3)); }); }); set(self, NM(719), t263916, SITE(171752)); t263916; });
}
}
return undefined;
}
// stop 160711
Value w19068(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109992 = c[0]; Value s2_109993 = c[1]; 
return ({ const Value t264850 = self; ({ const Value t264851[] = {v_109992, s2_109993}; invoke(t264850, NM(1122), SITE(172667), t264851, uint32_t(2)); }); });
}
// function 162302
Value w19280(const Call& c) { (void)c;     Value c2_110769 = c[0]; 
return get(c2_110769, NM(39), SITE(175016));
}
// function 163419
Value w19373(const Call& c) { (void)c;   const Value b_111222 = c.fn->held_()[0]; const Value l_111218 = c.fn->held_()[1]; const Value k_111214 = c.fn->held_()[2]; const double y_111219 = num(c.fn->held_()[3]); const double R6_111220 = num(c.fn->held_()[4]); const Value hair_111236 = c.fn->held_()[5];  Value f3_111237 = c[0]; Value pace5_111238 = c[1]; Value r4_111239 = c[2]; 
double q2_111240 = ((num(({ const Value t268882[] = {Value(10.0)}; call(r4_111239, undefined, t268882, uint32_t(1)); })) * 2.0) - 1.0); double L5_111241 = ({ double t268884 = Jmax(0.012, (((9.0 * num(b_111222)) * num(pace5_111238)) * 0.021)); (t268884 * (0.6 + (0.8 * num(({ const Value t268883[] = {Value(11.0)}; call(r4_111239, undefined, t268883, uint32_t(1)); }))))); }); double X0_111242 = (0.1 + (num(f3_111237) * 1.15)); double a2_111243 = (num(l_111218) - (X0_111242 * num(k_111214))); double y02_111244 = ({ double t268889 = ({ double t268885 = (y_111219 + ((q2_111240 * R6_111220) * (0.82 + (0.28 * num(f3_111237))))); (t268885 - ((((num(f3_111237) * num(f3_111237)) * 0.1) * num(k_111214)) * (1.0 - q2_111240))); }); (t268889 + ({ double t268888 = (0.012 * num(k_111214)); (t268888 * std::sin(({ double t268887 = (num(f3_111237) * 9.0); (t268887 + (num(({ const Value t268886[] = {Value(12.0)}; call(r4_111239, undefined, t268886, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_111245 = (((((q2_111240 * R6_111220) * 0.28) - ((((2.0 * num(f3_111237)) * 0.1) * num(k_111214)) * (1.0 - q2_111240))) / 1.15) * L5_111241); double s2_111246 = ({ double t268891 = (num(b_111222) * std::sin((M_PI * num(f3_111237)))); (t268891 * (0.35 + (0.65 * num(({ const Value t268890[] = {Value(13.0)}; call(r4_111239, undefined, t268890, uint32_t(1)); }))))); });
(void)({ const Value t268892 = element(hair_111236, Jmin(2.0, double(i32((s2_111246 * 3.0)) | i32(0.0)))); ({ const Value t268893[] = {Value(a2_111243), Value(y02_111244), Value((L5_111241 * num(k_111214))), Value(dy_111245)}; invoke(t268892, NM(2), SITE(176219), t268893, uint32_t(4)); }); });
return undefined;
}
// paint 163538
Value w19381(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111303 = c[0]; Value light5_111304 = c[1]; 
Value x_111305 = ({ const Value t269045 = get(self, NM(103), SITE(176333)); invoke(t269045, NM(1285), SITE(176334), nullptr, uint32_t(0)); });
if ((!truthy(x_111305) || ({ Value t269046 = get(self, NM(495), SITE(176335)); equal(t269046, ({ 0.0; undefined; })); }))) {
return undefined;
}
const Value t269047 = get(self, NM(103), SITE(176336)); needObject(t269047); Value w_111306 = get(t269047, NM(4), SITE(176337)); Value h4_111307 = get(t269047, NM(140), SITE(176338)); Value v_111308 = get(self, NM(296), SITE(176339));
(void)({ const Value t269048 = self; ({ const Value t269049[] = {w_111306, h4_111307}; invoke(t269048, NM(142), SITE(176340), t269049, uint32_t(2)); }); });
Value s2_111309 = get(self, NM(103), SITE(176341)); Value F6_111310 = (equal(get(x_111305, NM(522), SITE(176343)), Value(true)) ? get(x_111305, NM(586), SITE(176342)) : null); double PW2_111311 = Jround(({ Value t269050 = get(s2_111309, NM(4), SITE(176344)); (num(t269050) * num(get(s2_111309, NM(550), SITE(176345)))); })); double PH2_111312 = Jround(({ Value t269051 = get(s2_111309, NM(140), SITE(176346)); (num(t269051) * num(get(s2_111309, NM(550), SITE(176347)))); })); Value fresh5_111313 = ({ const Value t269054 = ({ const Value t269053 = ({ const Value t269052 = get(s2_111309, NM(2569), SITE(176348)); truthy(t269052) ? t269052 : Value(!truthy(get(self, NM(1961), SITE(176349)))); }); truthy(t269053) ? t269053 : Value(!equal(get(get(self, NM(1961), SITE(176350)), NM(29), SITE(176351)), Value(PW2_111311))); }); truthy(t269054) ? t269054 : Value(!equal(get(get(self, NM(1961), SITE(176352)), NM(42), SITE(176353)), Value(PH2_111312))); });
if (truthy(fresh5_111313)) {
{
(void)({ const bool t269055 = false; set(s2_111309, NM(2569), Value(t269055), SITE(176354)); t269055; });
(void)({ const Value t269058 = ({ const Value t269056 = global(NM(5), SITE(176355)); ({ const Value t269057[] = {TX(19)}; invoke(t269056, NM(41), SITE(176356), t269057, uint32_t(1)); }); }); set(self, NM(1961), t269058, SITE(176357)); t269058; });
(void)({ const double t269059 = PW2_111311; set(get(self, NM(1961), SITE(176358)), NM(29), Value(t269059), SITE(176359)); t269059; });
(void)({ const double t269060 = PH2_111312; set(get(self, NM(1961), SITE(176360)), NM(42), Value(t269060), SITE(176361)); t269060; });
Value b_111319 = ({ const Value t269061 = get(self, NM(1961), SITE(176362)); ({ const Value t269062[] = {TX(20)}; invoke(t269061, NM(43), SITE(176363), t269062, uint32_t(1)); }); });
(void)({ const Value t269063 = b_111319; ({ const Value t269064[] = {get(s2_111309, NM(550), SITE(176364)), Value(0.0), Value(0.0), get(s2_111309, NM(550), SITE(176365)), Value(0.0), Value(0.0)}; invoke(t269063, NM(118), SITE(176366), t269064, uint32_t(6)); }); });
(void)({ const Value t269065 = self; ({ const Value t269066[] = {b_111319, w_111306, h4_111307}; invoke(t269065, NM(673), SITE(176367), t269066, uint32_t(3)); }); });
(void)({ const double t269067 = 0.0; set(self, NM(2967), Value(t269067), SITE(176368)); t269067; });
}
}
if (truthy(({ const bool t269074 = (({ Value t269068 = get(self, NM(502), SITE(176369)); less(t269068, get(self, NM(2967), SITE(176370)), 3); }) || ({ Value t269069 = get(self, NM(2967), SITE(176371)); less(t269069, add(get(self, NM(502), SITE(176372)), Value(1.0)), 1); })); t269074 ? Value(t269074) : ({ const Value t269073 = F6_111310; !truthy(t269073) ? t269073 : Value(({ Value t269072 = ({ const Value t269070 = get(F6_111310, NM(1434), SITE(176373)); ({ const Value t269071[] = {get(self, NM(1961), SITE(176374))}; invoke(t269070, NM(75), SITE(176375), t269071, uint32_t(1)); }); }); !equal(t269072, get(self, NM(1520), SITE(176376))); })); }); }))) {
{
(void)({ const Value t269075 = add(get(self, NM(502), SITE(176377)), Value(0.08)); set(self, NM(2967), t269075, SITE(176378)); t269075; });
if (truthy(F6_111310)) {
(void)({ const Value t269076 = self; ({ const Value t269077[] = {F6_111310, t_111303}; invoke(t269076, NM(2939), SITE(176379), t269077, uint32_t(2)); }); });
} else {
(void)({ const Value t269078 = self; ({ Arr* t269079 = array(3); t269079->push(({ const Value t269080 = get(self, NM(1961), SITE(176380)); ({ const Value t269081[] = {TX(20)}; invoke(t269080, NM(43), SITE(176381), t269081, uint32_t(1)); }); })); t269079->push(t_111303); spread(t269079, get(self, NM(621), SITE(176382))); const Value t269079r = invoke(t269078, NM(2170), SITE(176383), t269079->a, uint32_t(t269079->n)); keep(t269079); t269079r; }); });
}
}
}
(void)({ const Value t269082 = x_111305; invoke(t269082, NM(35), SITE(176384), nullptr, uint32_t(0)); });
(void)({ const Value t269083 = x_111305; ({ const Value t269084[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t269083, NM(118), SITE(176385), t269084, uint32_t(6)); }); });
(void)({ const Value t269085 = x_111305; ({ const Value t269086[] = {get(self, NM(1961), SITE(176386)), Value(0.0), Value(0.0)}; invoke(t269085, NM(47), SITE(176387), t269086, uint32_t(3)); }); });
(void)({ const Value t269087 = x_111305; invoke(t269087, NM(40), SITE(176388), nullptr, uint32_t(0)); });
(void)({ const Value t269088 = self; ({ const Value t269089[] = {x_111305}; invoke(t269088, NM(2212), SITE(176389), t269089, uint32_t(1)); }); });
(void)({ const Value t269090 = self; ({ const Value t269091[] = {x_111305}; invoke(t269090, NM(3398), SITE(176390), t269091, uint32_t(1)); }); });
Value A3_111314 = ({ Value t269092 = G.ART2_708; element(t269092, get(self, NM(495), SITE(176391))); }); Value X_111315 = get(v_111308, NM(477), SITE(176392)); bool bike3_111316 = equal(get(get(self, NM(2202), SITE(176393)), NM(83), SITE(176394)), TX(772)); Value whirl_111317 = ({ const Value t269093[] = {Value(((num(get(self, NM(1110), SITE(176395))) - 12.0) / 20.0))}; call(G.clamp26_5401, undefined, t269093, uint32_t(1)); });
(void)({ Value t269097 = ({ const Value t269094[] = {Value((num(({ Value t269095 = get(A3_111314, NM(394), SITE(176396)); add(t269095, get(A3_111314, NM(166), SITE(176397))); })) / 2.0))}; call(X_111315, undefined, t269094, uint32_t(1)); }); double t269098 = (num(get(v_111308, NM(8), SITE(176398))) - 1.0); double t269099 = ({ double t269096 = (num(lengthOf(A3_111314, SITE(176399))) * 0.55); (t269096 * num(get(v_111308, NM(152), SITE(176400)))); }); double t269100 = (0.13 * num(get(v_111308, NM(152), SITE(176401)))); f2028(x_111305, t269097, Value(t269098), Value(t269099), Value(t269100), listed({Value(6.0), Value(9.0), Value(11.0)}), Value(0.62)); });
(void)({ const Value t269101 = self; ({ const Value t269102[] = {x_111305}; invoke(t269101, NM(175), SITE(176402), t269102, uint32_t(1)); }); });
(void)({ const Value t269103 = self; ({ const Value t269104[] = {x_111305, t_111303}; invoke(t269103, NM(4163), SITE(176403), t269104, uint32_t(2)); }); });
(void)({ const Value t269105 = self; ({ const Value t269106[] = {x_111305, Value(true)}; invoke(t269105, NM(929), SITE(176404), t269106, uint32_t(2)); }); });
(void)({ const Value t269107 = self; ({ const Value t269108[] = {x_111305}; invoke(t269107, NM(4164), SITE(176405), t269108, uint32_t(1)); }); });
Value sc_111318 = get(self, NM(2202), SITE(176406));
(void)({ const Value t269109 = sc_111318; ({ const Value t269110[] = {x_111305, v_111308}; invoke(t269109, NM(1499), SITE(176407), t269110, uint32_t(2)); }); });
if (less(get(sc_111318, NM(702), SITE(176408)), Value(1.0), 1)) {
(void)({ const Value t269111 = sc_111318; ({ const Value t269112[] = {x_111305, ({ const Value t269113[] = {get(sc_111318, NM(321), SITE(176409))}; call(X_111315, undefined, t269113, uint32_t(1)); }), get(v_111308, NM(8), SITE(176410)), get(v_111308, NM(152), SITE(176411)), get(self, NM(1961), SITE(176412))}; invoke(t269111, NM(766), SITE(176413), t269112, uint32_t(5)); }); });
}
(void)({ const Value t269114 = sc_111318; ({ const Value t269115[] = {x_111305, v_111308, made(SHAPE(2673), {light5_111304, whirl_111317, Value(0.0)})}; invoke(t269114, NM(1137), SITE(176414), t269115, uint32_t(3)); }); });
(void)({ const Value t269116 = sc_111318; ({ const Value t269117[] = {x_111305, v_111308}; invoke(t269116, NM(149), SITE(176415), t269117, uint32_t(2)); }); });
if (truthy(get(get(self, NM(1778), SITE(176416)), NM(1963), SITE(176417)))) {
(void)({ const Value t269118 = self; ({ const Value t269119[] = {x_111305}; invoke(t269118, NM(2192), SITE(176418), t269119, uint32_t(1)); }); });
}
(void)({ const Value t269120 = self; ({ const Value t269121[] = {x_111305, Value(false)}; invoke(t269120, NM(929), SITE(176419), t269121, uint32_t(2)); }); });
if ((bike3_111316 || equal(get(sc_111318, NM(83), SITE(176420)), TX(558)))) {
for (Walk t269122(listed({({ const Value t269123 = get(A3_111314, NM(236), SITE(176421)); ({ const Value t269124[] = {Value((-1.0))}; invoke(t269123, NM(81), SITE(176422), t269124, uint32_t(1)); }); })})); t269122.next();) { Value a2_111320 = t269122.now();
for (Walk t269125(listed({Value((-1.0)), Value(1.0)})); t269125.next();) { Value d_111321 = t269125.now();
{
Value q2_111322 = ({ const Value t269126[] = {({ Value t269128 = ({ Value t269127 = get(a2_111320, NM(7), SITE(176423)); add(t269127, (bike3_111316 ? Value(0.0) : get(sc_111318, NM(321), SITE(176424)))); }); add(t269128, Value(((num(d_111321) * num(get(a2_111320, NM(61), SITE(176425)))) * 0.82))); })}; call(X_111315, undefined, t269126, uint32_t(1)); }); double s3_111323 = (0.2 * num(get(v_111308, NM(152), SITE(176426))));
(void)({ const Value t269129 = (bike3_111316 ? TX(4223) : TX(14582)); set(x_111305, NM(27), t269129, SITE(176427)); t269129; });
(void)({ const Value t269130 = G.INK8_5404; set(x_111305, NM(289), t269130, SITE(176428)); t269130; });
(void)({ const double t269131 = 0.9; set(x_111305, NM(290), Value(t269131), SITE(176429)); t269131; });
(void)({ const Value t269132 = x_111305; invoke(t269132, NM(119), SITE(176430), nullptr, uint32_t(0)); });
(void)({ const Value t269133 = x_111305; ({ const Value t269134[] = {Value((num(q2_111322) - ({ double t269135 = (num(d_111321) * 0.02); (t269135 * num(get(v_111308, NM(152), SITE(176431)))); }))), get(v_111308, NM(8), SITE(176432))}; invoke(t269133, NM(326), SITE(176433), t269134, uint32_t(2)); }); });
(void)({ const Value t269136 = x_111305; ({ const Value t269137[] = {add(q2_111322, Value((num(d_111321) * s3_111323))), get(v_111308, NM(8), SITE(176434))}; invoke(t269136, NM(276), SITE(176435), t269137, uint32_t(2)); }); });
(void)({ const Value t269138 = x_111305; ({ const Value t269139[] = {add(q2_111322, Value((num(d_111321) * s3_111323))), Value(({ Value t269140 = get(v_111308, NM(8), SITE(176436)); (num(t269140) - (0.05 * num(get(v_111308, NM(152), SITE(176437))))); }))}; invoke(t269138, NM(276), SITE(176438), t269139, uint32_t(2)); }); });
(void)({ const Value t269141 = x_111305; ({ const Value t269142[] = {add(q2_111322, Value(({ double t269143 = (num(d_111321) * 0.06); (t269143 * num(get(v_111308, NM(152), SITE(176439)))); }))), Value(({ Value t269144 = get(v_111308, NM(8), SITE(176440)); (num(t269144) - (0.17 * num(get(v_111308, NM(152), SITE(176441))))); }))}; invoke(t269141, NM(276), SITE(176442), t269142, uint32_t(2)); }); });
(void)({ const Value t269145 = x_111305; invoke(t269145, NM(277), SITE(176443), nullptr, uint32_t(0)); });
(void)({ const Value t269146 = x_111305; invoke(t269146, NM(204), SITE(176444), nullptr, uint32_t(0)); });
(void)({ const Value t269147 = x_111305; invoke(t269147, NM(291), SITE(176445), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t269148 = self; ({ const Value t269149[] = {x_111305}; invoke(t269148, NM(4165), SITE(176446), t269149, uint32_t(1)); }); });
(void)({ const Value t269150 = self; ({ const Value t269151[] = {x_111305, w_111306}; invoke(t269150, NM(2323), SITE(176447), t269151, uint32_t(2)); }); });
return undefined;
}
// blind 163770
Value w19410(const Call& c) { (void)c;      
return Value(false);
}
// function 164289
Value w19482(const Call& c) { (void)c;     Value v_111859 = c[0]; 
return Value((num(v_111859) * 40.0));
}
// function 164337
Value w19487(const Call& c) { (void)c;   const Value n3_111886 = c.fn->held_()[0];  Value q2_111890 = c[0]; 
double X_111891 = num(({ const Value t270495 = global(NM(14), SITE(177606)); ({ Arr* t270496 = array(1); spread(t270496, ({ const Value t270498 = ({ const Value t270497 = get(q2_111890, NM(124), SITE(177607)); truthy(t270497) ? t270497 : get(q2_111890, NM(117), SITE(177608)); }); ({ const Value t270499[] = {Value(function(w19488, "", 1, {}, 2))}; invoke(t270498, NM(16), SITE(177609), t270499, uint32_t(1)); }); })); const Value t270496r = invoke(t270495, NM(134), SITE(177610), t270496->a, uint32_t(t270496->n)); keep(t270496); t270496r; }); }));
return Value(((X_111891 >= (num(n3_111886) * 50.0)) && (X_111891 < ((num(n3_111886) * 50.0) + 50.0))));
}
// watch 166894
Value w19698(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_112838 = c[0]; 
(void)({ const double t273534 = ({ const double t273533 = ({ const double t273532 = ({ const double t273531 = 0.0; set(self, NM(395), Value(t273531), SITE(180629)); t273531; }); set(self, NM(4199), Value(t273532), SITE(180630)); t273532; }); set(self, NM(256), Value(t273533), SITE(180631)); t273533; }); set(self, NM(1049), Value(t273534), SITE(180632)); t273534; });
Box* at19_112839 = box(null); Box* tap_112840 = box(Value(0.0));
(void)({ const Value t273535 = TX(305); set(get(el2_112838, NM(22), SITE(180633)), NM(4200), t273535, SITE(180634)); t273535; });
Value end2_112841 = Value(function(w19699, "end2", 1, {Value(reinterpret_cast<uint64_t>(at19_112839), 0), Value(reinterpret_cast<uint64_t>(tap_112840), 0), self}, 2));
Box* go4_112842 = box(null);
(void)({ const Value t273536 = el2_112838; ({ const Value t273537[] = {TX(5108), Value(function(w19700, "", 1, {Value(reinterpret_cast<uint64_t>(go4_112842), 0), Value(reinterpret_cast<uint64_t>(at19_112839), 0), el2_112838, self}, 2))}; invoke(t273536, NM(2561), SITE(180635), t273537, uint32_t(2)); }); });
(void)({ const Value t273538 = el2_112838; ({ const Value t273539[] = {TX(5109), Value(function(w19701, "", 1, {Value(reinterpret_cast<uint64_t>(go4_112842), 0), Value(reinterpret_cast<uint64_t>(at19_112839), 0), self}, 2))}; invoke(t273538, NM(2561), SITE(180636), t273539, uint32_t(2)); }); });
(void)({ const Value t273540 = el2_112838; ({ const Value t273541[] = {TX(5110), end2_112841}; invoke(t273540, NM(2561), SITE(180637), t273541, uint32_t(2)); }); });
(void)({ const Value t273542 = el2_112838; ({ const Value t273543[] = {TX(5111), end2_112841}; invoke(t273542, NM(2561), SITE(180638), t273543, uint32_t(2)); }); });
return undefined;
}
// end2 166898
Value w19699(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  Box* at19_112839 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* tap_112840 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_112843 = c[0]; 
if (truthy(({ const Value t273545 = at19_112839->v; !truthy(t273545) ? t273545 : Value(({ Value t273544 = get(e_112843, NM(2564), SITE(180639)); equal(t273544, get(at19_112839->v, NM(80), SITE(180640))); })); }))) {
{
if ((!truthy(get(at19_112839->v, NM(1877), SITE(180641))) && (({ Value t273547 = ({ const Value t273546[] = {e_112843}; call(G.fingerTime_51, undefined, t273546, uint32_t(1)); }); (num(t273547) - num(get(at19_112839->v, NM(174), SITE(180642)))); }) < 300.0))) {
{
Value n3_112844 = ({ const Value t273548 = global(NM(218), SITE(180643)); invoke(t273548, NM(219), SITE(180644), nullptr, uint32_t(0)); });
if (((num(n3_112844) - num(tap_112840->v)) < 350.0)) {
{
(void)({ const double t273549 = Jmod(num(add(get(self, NM(395), SITE(180645)), Value(1.0))), 3.0); set(self, NM(395), Value(t273549), SITE(180646)); t273549; });
(void)(tap_112840->v = Value(0.0));
}
} else {
(void)(tap_112840->v = n3_112844);
}
}
}
(void)(at19_112839->v = null);
}
}
return undefined;
}
// tint 168367
Value w19842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_113523 = c[0]; Value y_113524 = c[1]; Value out10_113525 = c[2]; 
double k_113526 = ({ Value t275852 = get(c2_113523, NM(140), SITE(183314)); (num(t275852) / num(get(self, NM(542), SITE(183315)))); }); double m3_113527 = ({ Value t275853 = get(c2_113523, NM(296), SITE(183316)); (num(t275853) / num(get(self, NM(789), SITE(183317)))); }); Value S44_113528 = get(c2_113523, NM(1203), SITE(183318)); Value px3_113529 = get(c2_113523, NM(185), SITE(183319)); double W9_113530 = (std::ceil((num(get(self, NM(4), SITE(183320))) * k_113526)) - 1.0); double L5_113531 = (std::ceil((num(get(self, NM(140), SITE(183321))) * m3_113527)) - 1.0);
if (((k_113526 == 1.0) && (m3_113527 == 1.0))) {
{
{ double x_113536 = 0.0;
for (; ({ double t275855 = x_113536; less(Value(t275855), get(self, NM(4), SITE(183322)), 0); }); (x_113536 = (x_113536 + 1.0))) {
(void)({ double t275858 = x_113536; ({ const double t275857 = (num(element(px3_113529, ({ double t275856 = (num(y_113524) * num(S44_113528)); (t275856 + x_113536); }))) * 16.0); put(out10_113525, Value(t275858), Value(t275857)); t275857; }); });
} }
return undefined;
}
}
double Y_113532 = double(i32((num(y_113524) * m3_113527)) | i32(0.0)); double Y2_113533 = ((m3_113527 == 1.0) ? Y_113532 : Jmax(0.0, Jmin(L5_113531, (truthy(double(i32(num(y_113524)) & i32(1.0))) ? (Y_113532 + 1.0) : (Y_113532 - 1.0))))); double a2_113534 = (Y_113532 * num(S44_113528)); double b_113535 = (Y2_113533 * num(S44_113528));
{ double x_113537 = 0.0;
for (; ({ double t275860 = x_113537; less(Value(t275860), get(self, NM(4), SITE(183323)), 0); }); (x_113537 = (x_113537 + 1.0))) {
{
double X_113538 = double(i32((x_113537 * k_113526)) | i32(0.0)); double X2_113539 = ((k_113526 == 1.0) ? X_113538 : Jmax(0.0, Jmin(W9_113530, (truthy(double(i32(x_113537) & i32(1.0))) ? (X_113538 + 1.0) : (X_113538 - 1.0)))));
(void)({ double t275865 = x_113537; ({ const Value t275864 = ({ double t275863 = ({ double t275862 = ({ double t275861 = (9.0 * num(element(px3_113529, (a2_113534 + X_113538)))); (t275861 + (3.0 * num(element(px3_113529, (a2_113534 + X2_113539))))); }); (t275862 + (3.0 * num(element(px3_113529, (b_113535 + X_113538))))); }); add(Value(t275863), element(px3_113529, (b_113535 + X2_113539))); }); put(out10_113525, Value(t275865), t275864); t275864; }); });
}
} }
return undefined;
}
// pic2 168441
Value w19847(const Call& c) { (void)c;     Value n3_113570 = c[0]; Value name_113571 = c[1]; Value t275917 = c[2]; if (t275917.undef()) t275917 = TX(2); Value more8_113572 = t275917; 
return glue({TX(14773), n3_113570, TX(14774), (truthy(name_113571) ? glue({TX(14775), name_113571, TX(14776)}) : TX(2)), more8_113572, TX(14777)});
}
// up6 168506
Value w19865(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* f3_113580 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_113604 = c[0]; 
if ((!truthy(f3_113580->v) || ({ Value t276060 = get(e_113604, NM(2564), SITE(183480)); !equal(t276060, get(f3_113580->v, NM(80), SITE(183481))); }))) {
return undefined;
}
Value q2_113605 = f3_113580->v; Value a2_113606 = get(self, NM(1567), SITE(183482));
(void)(f3_113580->v = null);
(void)({ const Value t276061 = ({ 0.0; undefined; }); set(self, NM(1567), t276061, SITE(183483)); t276061; });
if (!truthy(get(q2_113605, NM(220), SITE(183484)))) {
return undefined;
}
double d_113607 = (num(a2_113606) - num(get(q2_113605, NM(81), SITE(183485)))); double fast_113608 = ((((std::fabs(num(get(q2_113605, NM(296), SITE(183486)))) > 0.35) && (({ Value t276063 = ({ const Value t276062 = global(NM(218), SITE(183487)); invoke(t276062, NM(219), SITE(183488), nullptr, uint32_t(0)); }); (num(t276063) - num(get(q2_113605, NM(174), SITE(183489)))); }) < 120.0)) && !(Jsign(num(get(q2_113605, NM(296), SITE(183490)))) == Jsign(d_113607))) ? Jsign(d_113607) : 0.0);
(void)({ const Value t276064 = a2_113606; set(self, NM(81), t276064, SITE(183491)); t276064; });
(void)({ const Value t276065 = self; ({ const Value t276066[] = {Value(({ double t276068 = Jround(num(get(q2_113605, NM(81), SITE(183492)))); (t276068 + ({ const double t276067 = fast_113608; truthy(t276067) ? t276067 : ((std::fabs(d_113607) > 0.4) ? Jsign(d_113607) : 0.0); })); }))}; invoke(t276065, NM(1127), SITE(183493), t276066, uint32_t(1)); }); });
(void)({ const Value t276069[] = {Value(function(w19866, "", 0, {self}, 2)), Value(60.0)}; call(global(NM(223), SITE(183494)), undefined, t276069, uint32_t(2)); });
return undefined;
}
// function 168528
Value w19868(const Call& c) { (void)c;     Value v_113612 = c[0]; 
return element(v_113612, 0.0);
}
// tell 168616
Value w19882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113632 = c[0]; 
if (equal(get(self, NM(2236), SITE(183600)), k_113632)) {
return undefined;
}
(void)({ const Value t276167 = k_113632; set(self, NM(2236), t276167, SITE(183601)); t276167; });
(void)({ Value t276169 = get(self, NM(1173), SITE(183602)); ({ const Value t276168 = element(G.SAY6_5579, k_113632); set(t276169, NM(109), t276168, SITE(183603)); t276168; }); });
(void)({ const Value t276170 = get(get(self, NM(1173), SITE(183604)), NM(18), SITE(183605)); ({ const Value t276171[] = {TX(3061), Value((equal(k_113632, TX(60)) || equal(k_113632, TX(3020))))}; invoke(t276170, NM(19), SITE(183606), t276171, uint32_t(2)); }); });
return undefined;
}
// function 169108
Value w19928(const Call& c) { (void)c;     Value c2_113865 = c[0]; 
return ({ const Value t276750 = c2_113865; ({ const Value t276751[] = {TX(975)}; invoke(t276750, NM(202), SITE(184101), t276751, uint32_t(1)); }); });
}
// k 169577
Value w19964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113993 = c[0]; 
return Value((less(x_113993, Value(0.0), 2) ? 0.0 : ({ Value t277253 = get(self, NM(126), SITE(184535)); Jmin(num(t277253), double(i32((num(x_113993) / G.STEP16_5605)) | i32(0.0))); })));
}
// constructor 169989
Value w19987(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value track3_114151 = c[0]; Value level2_114152 = c[1]; Value seed2_114153 = c[2]; Value o_114154 = c[3]; 
(void)({ const Value t277751[] = {track3_114151, level2_114152, seed2_114153, o_114154}; superCall(self, c.fn, t277751, uint32_t(4), fresh); });
(void)({ const bool t277752 = false; set(self, NM(3993), Value(t277752), SITE(185076)); t277752; });
(void)({ const Value t277753 = construct(global(NM(679), SITE(185077)), nullptr, uint32_t(0)); set(self, NM(1625), t277753, SITE(185078)); t277753; });
(void)({ const double t277754 = 0.0; set(self, NM(502), Value(t277754), SITE(185079)); t277754; });
return self;
}
// lines 171158
Value w20058(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14951)}), listed({TX(14952), TX(14953), TX(14954)}), listed({TX(2649), TX(14955), TX(14956)}), listed({TX(3160), TX(14957), TX(14958)}), listed({TX(14952), TX(14959), TX(14960)}), listed({TX(3160), TX(14961), TX(14962)}), listed({TX(2649), TX(14963), TX(3502)}), listed({TX(2), TX(14964)}), listed({TX(14952), TX(14965), TX(14307)}), listed({TX(2), TX(14966)})});
}
// none 171447
Value w20143(const Call& c) { (void)c;      
return TX(15338);
}
// ask 171526
Value w20169(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2896), TX(15408), TX(15409)}), listed({TX(499), TX(15410), TX(15411)})})});
}
// tease 171575
Value w20191(const Call& c) { (void)c;      
return TX(15452);
}
// sprayPrice 172825
Value w20405(const Call& c) { Globals& G = *now_; (void)c;     Value i_114785 = c[0]; Value v_114786 = c[1]; 
Value c2_114787 = element(G.CARS6_5720, i_114785); double base11_114788 = ({ Value t278895 = ({ const Value t278892[] = {Value((500.0 + (num(get(c2_114787, NM(2246), SITE(186511))) * 0.035))), Value(400.0), Value(5200.0)}; call(G.clamp40_5705, undefined, t278892, uint32_t(3)); }); (num(t278895) * num(({ const Value t278894 = ({ Value t278893 = made(SHAPE(2813), {Value(0.4), Value(0.12), Value(2.2)}); element(t278893, get(c2_114787, NM(83), SITE(186512))); }); truthy(t278894) ? t278894 : Value(1.0); }))); });
return ({ const Value t278896[] = {Value((base11_114788 * num((equal(Value(kindOf(v_114786)), TX(1960)) ? Value(1.15) : (truthy(({ const Value t278900 = v_114786; ({ const Value t278901[] = {TX(4767)}; invoke(t278900, NM(201), SITE(186515), t278901, uint32_t(1)); }); })) ? get(({ Value t278899 = G.WILD_374; element(t278899, ({ const Value t278897 = v_114786; ({ const Value t278898[] = {Value(2.0)}; invoke(t278897, NM(74), SITE(186513), t278898, uint32_t(1)); }); })); }), NM(152), SITE(186514)) : Value(1.0))))))}; call(G.round52_5710, undefined, t278896, uint32_t(1)); });
}
// function 173599
Value w20609(const Call& c) { Globals& G = *now_; (void)c;     Value x_115059 = c[0]; 
return Value(equal(get(({ Value t279425 = G.FAULTS_5742; element(t279425, get(x_115059, NM(116), SITE(186913))); }), NM(1869), SITE(186914)), TX(3178)));
}
// RANK 175452
Value w20764(const Call& c) { (void)c;     Value q2_115459 = c[0]; 
return (truthy(get(q2_115459, NM(1571), SITE(188015))) ? Value(3.0) : (equal(get(q2_115459, NM(221), SITE(188014)), TX(3552)) ? Value(12.0) : (truthy(get(q2_115459, NM(127), SITE(188013))) ? Value(9.0) : ({ const Value t280834 = ({ Value t280833 = made(SHAPE(2839), {Value(10.0), Value(8.0), Value(6.0), Value(5.0), Value(4.0), Value(3.0), Value(2.0)}); element(t280833, get(q2_115459, NM(83), SITE(188012))); }); !t280834.none() ? t280834 : Value(0.0); }))));
}
// function 175623
Value w20817(const Call& c) { (void)c;   const Value id_115580 = c.fn->held_()[0];  Value c3_115590 = c[0]; 
return Value(({ Value t281485 = get(c3_115590, NM(80), SITE(188712)); equal(t281485, Value(num(id_115580))); }));
}
// function 175656
Value w20853(const Call& c) { (void)c;     Value x_115652 = c[0]; 
return get(x_115652, NM(817), SITE(189080));
}
// sum5 176013
bool f20983(Value k_115912, bool yes_115913, double need3_115914, Value n3_115902, double q2_115903) { 
if (yes_115913) {
(void)({ const Value t282711 = add(({ const Value t282710 = element(n3_115902, k_115912); truthy(t282710) ? t282710 : Value(0.0); }), Value(q2_115903)); put(n3_115902, k_115912, t282711); t282711; });
}
return less(element(n3_115902, k_115912), Value(need3_115914), 3);
}
// tune 176073
Value w20988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh5_115922 = c[0]; 
Value r4_115923 = get(get(get(self, NM(3851), SITE(190099)), NM(846), SITE(190100)), NM(680), SITE(190101)); Value c2_115924 = get(r4_115923, NM(1137), SITE(190102)); Value s2_115925 = ({ const Value t282752 = get(c2_115924, NM(76), SITE(190103)); truthy(t282752) ? t282752 : Value(object()); }); Value x_115926 = get(c2_115924, NM(2346), SITE(190104));
return ({ Obj* t282753 = object(7); copyInto(t282753, fresh5_115922); t282753->put(NM(2054), ({ const Value t282754 = get(s2_115925, NM(2054), SITE(190105)); !t282754.none() ? t282754 : Value(1.0); })); t282753->put(NM(2289), ({ const Value t282755 = get(s2_115925, NM(2289), SITE(190106)); !t282755.none() ? t282755 : Value(0.0); })); t282753->put(NM(2365), element(get(x_115926, NM(2365), SITE(190107)), 0.0)); t282753->put(NM(979), get(c2_115924, NM(979), SITE(190108))); t282753->put(NM(62), get(c2_115924, NM(62), SITE(190109))); copyInto(t282753, (truthy(({ const Value t282758 = get(r4_115923, NM(695), SITE(190111)); !truthy(t282758) ? t282758 : Value(!truthy(get(r4_115923, NM(2179), SITE(190112)))); })) ? made(SHAPE(2745), {({ const Value t282756 = self; ({ const Value t282757[] = {r4_115923}; invoke(t282756, NM(710), SITE(190110), t282757, uint32_t(1)); }); })}) : Value(object()))); Value{t282753}; });
}
// honk 176088
Value w20991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_115930 = c[0]; 
const Value t282764 = get(self, NM(3851), SITE(190135)); needObject(t282764); Value host5_115931 = get(t282764, NM(2415), SITE(190136)); Value S44_115932 = get(t282764, NM(846), SITE(190137));
if ((!truthy(n3_115930) && !truthy(get(self, NM(4346), SITE(190138))))) {
return undefined;
}
(void)({ const Value t282765[] = {get(self, NM(4347), SITE(190140))}; call(global(NM(1327), SITE(190139)), undefined, t282765, uint32_t(1)); });
if (truthy(n3_115930)) {
{
(void)({ const Value t282767 = ({ const Value t282766 = global(NM(218), SITE(190141)); invoke(t282766, NM(219), SITE(190142), nullptr, uint32_t(0)); }); set(self, NM(4346), t282767, SITE(190143)); t282767; });
(void)f20992(76.0, n3_115930, host5_115931);
(void)f20992(75.0, Value(1.0), host5_115931);
}
} else {
if (truthy(get(self, NM(4346), SITE(190144)))) {
{
double t_115936 = ({ Value t282769 = add(get(self, NM(4346), SITE(190145)), Value(450.0)); (num(t282769) - num(({ const Value t282768 = global(NM(218), SITE(190146)); invoke(t282768, NM(219), SITE(190147), nullptr, uint32_t(0)); }))); });
if ((t_115936 > 0.0)) {
{
(void)({ const Value t282771 = ({ const Value t282770[] = {Value(function(w20993, "", 0, {self}, 2)), Value(t_115936)}; call(global(NM(223), SITE(190148)), undefined, t282770, uint32_t(2)); }); set(self, NM(4347), t282771, SITE(190149)); t282771; });
return undefined;
}
}
(void)({ const double t282772 = 0.0; set(self, NM(4346), Value(t282772), SITE(190150)); t282772; });
(void)f20992(75.0, Value(0.0), host5_115931);
(void)({ const Value t282774 = ({ const Value t282773[] = {Value(function(w20994, "", 0, {S44_115932, host5_115931}, 2)), Value(900.0)}; call(global(NM(223), SITE(190151)), undefined, t282773, uint32_t(2)); }); set(self, NM(4347), t282774, SITE(190152)); t282774; });
}
}
}
return undefined;
}
// blip 176191
Value w21011(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_116001 = c[0]; 
if (truthy(({ Value t282944; t282944 = ({ const Value t282945 = get(get(get(self, NM(3851), SITE(190393)), NM(846), SITE(190394)), NM(680), SITE(190395)); if (t282945.none()) goto L282943; get(t282945, NM(2179), SITE(190396)); }); L282943: t282944; }))) {
(void)({ const Value t282946 = get(get(self, NM(3851), SITE(190397)), NM(2415), SITE(190398)); ({ const Value t282947[] = {TX(5053), made(SHAPE(1215), {Value((truthy(on14_116001) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t282946, NM(2528), SITE(190399), t282947, uint32_t(2)); }); });
}
return undefined;
}
// fits 177437
Value w21161(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_6074;
}
// heightFor 177471
Value w21184(const Call& c) { (void)c;     Value G22_116341 = c[0]; 
return Value((equal(get(G22_116341, NM(83), SITE(191193)), TX(766)) ? 0.0 : 0.36));
}
// rng3 177600
Value w21193(const Call& c) { (void)c;     Box* s2_116365 = box(c[0]); 
return Value(function(w21194, "", 0, {Value(reinterpret_cast<uint64_t>(s2_116365), 0)}, 2));
}
// things 180184
Value w21573(const Call& c) { (void)c;      
return Value(array());
}
// plan 180501
Value w21606(const Call& c) { (void)c;     Value i_117319 = c[0]; Value wide4_117320 = c[1]; Value G22_117321 = c[2]; 
return made(SHAPE(1874), {Value(array()), Value(object()), get(G22_117321, NM(186), SITE(193151)), Value((num(get(G22_117321, NM(394), SITE(193152))) - 0.3)), add(get(G22_117321, NM(166), SITE(193153)), Value(0.3)), add(get(G22_117321, NM(166), SITE(193154)), Value(1.2)), Value((num(get(G22_117321, NM(394), SITE(193155))) - 0.02))});
}
// key 180574
Value w21616(const Call& c) { (void)c;      
return TX(17180);
}
// stream5 181790
Value w21710(const Call& c) { (void)c;     Value x_117633 = c[0]; Value X_117634 = c[1]; Value Y_117635 = c[2]; Value k_117636 = c[3]; Value t_117637 = c[4]; Value high4_117638 = c[5]; 
(void)({ const Value t287175 = TX(225); set(x_117633, NM(325), t287175, SITE(193532)); t287175; });
{ double i_117639 = 0.0;
for (; (i_117639 < 26.0); (i_117639 = (i_117639 + 1.0))) {
{
const Value t287177 = listOf(f418(t_117637, Value(5.0), Value(i_117639), Value(7.0))); Value u_117640 = element(t287177, 0.0); Value r4_117641 = element(t287177, 1.0); double v_117642 = (1.1 + (1.5 * num(({ const Value t287178[] = {Value(1.0)}; call(r4_117641, undefined, t287178, uint32_t(1)); })))); double h4_117643 = (0.1 + (0.5 * num(({ const Value t287179[] = {Value(2.0)}; call(r4_117641, undefined, t287179, uint32_t(1)); })))); double a2_117644 = ((v_117642 * num(u_117640)) * 0.75); double b_117645 = ({ double t287180 = ((h4_117643 * num(u_117640)) * 0.6); (t287180 - (((1.1 * num(u_117640)) * num(u_117640)) * 0.5)); });
if ((b_117645 < (-num(high4_117638)))) {
continue;
}
(void)({ const Value t287181 = glue({TX(348), Value(double(i32((225.0 - (95.0 * num(u_117640)))) | i32(0.0))), TX(1), Value(double(i32((150.0 - (110.0 * num(u_117640)))) | i32(0.0))), TX(1), Value((1.0 - num(u_117640))), TX(22)}); set(x_117633, NM(289), t287181, SITE(193533)); t287181; });
(void)({ const double t287182 = Jmax(1.0, (0.009 * num(k_117636))); set(x_117633, NM(290), Value(t287182), SITE(193534)); t287182; });
(void)({ const Value t287183 = x_117633; invoke(t287183, NM(119), SITE(193535), nullptr, uint32_t(0)); });
(void)({ const Value t287184 = x_117633; ({ const Value t287185[] = {add(X_117634, Value((a2_117644 * num(k_117636)))), Value((num(Y_117635) - (b_117645 * num(k_117636))))}; invoke(t287184, NM(326), SITE(193536), t287185, uint32_t(2)); }); });
(void)({ const Value t287186 = x_117633; ({ const Value t287187[] = {add(X_117634, Value(((a2_117644 + (0.09 * v_117642)) * num(k_117636)))), Value((num(Y_117635) - ((b_117645 + ((h4_117643 - (1.8 * num(u_117640))) * 0.05)) * num(k_117636))))}; invoke(t287186, NM(276), SITE(193537), t287187, uint32_t(2)); }); });
(void)({ const Value t287188 = x_117633; invoke(t287188, NM(291), SITE(193538), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 182295
Value w21764(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117759 = c[0]; 
const Value t287387 = c2_117759; needObject(t287387); Value P15_117760 = get(t287387, NM(876), SITE(193685)); Value near15_117761 = add(get(P15_117760, NM(715), SITE(193686)), Value(1.0)); Value w_117762 = ({ const Value t287388[] = {get(c2_117759, NM(1119), SITE(193687)), Value((num(get(P15_117760, NM(12), SITE(193688))) - 0.4))}; construct(G.Way2_6036, t287388, uint32_t(2)); }); Value h4_117763 = ({ const Value t287389[] = {TX(3158), get(P15_117760, NM(715), SITE(193689))}; construct(G.Way2_6036, t287389, uint32_t(2)); });
(void)({ const Value t287392 = ({ const Value t287390 = w_117762; ({ const Value t287391[] = {Value((num(get(P15_117760, NM(715), SITE(193690))) - 0.78)), Value(1.3)}; invoke(t287390, NM(1127), SITE(193691), t287391, uint32_t(2)); }); }); ({ const Value t287393[] = {Value(1.0)}; invoke(t287392, NM(169), SITE(193692), t287393, uint32_t(1)); }); });
Value t_117764 = get(w_117762, NM(174), SITE(193693));
(void)({ const Value t287402 = ({ const Value t287400 = ({ const Value t287398 = ({ const Value t287396 = ({ const Value t287394 = w_117762; ({ const Value t287395[] = {TX(497), Value(3.2)}; invoke(t287394, NM(1131), SITE(193694), t287395, uint32_t(2)); }); }); ({ const Value t287397[] = {TX(1195), Value(3.0)}; invoke(t287396, NM(1131), SITE(193695), t287397, uint32_t(2)); }); }); ({ const Value t287399[] = {TX(1237), Value(1.6)}; invoke(t287398, NM(1131), SITE(193696), t287399, uint32_t(2)); }); }); ({ const Value t287401[] = {Value((num(get(P15_117760, NM(12), SITE(193697))) - 0.5)), Value(1.3)}; invoke(t287400, NM(1127), SITE(193698), t287401, uint32_t(2)); }); }); ({ const Value t287403[] = {Value(1.0)}; invoke(t287402, NM(101), SITE(193699), t287403, uint32_t(1)); }); });
(void)({ const Value t287412 = ({ const Value t287410 = ({ const Value t287408 = ({ const Value t287406 = ({ const Value t287404 = h4_117763; ({ const Value t287405[] = {Value((num(t_117764) - 0.4))}; invoke(t287404, NM(1142), SITE(193700), t287405, uint32_t(1)); }); }); ({ const Value t287407[] = {Value((-1.0))}; invoke(t287406, NM(169), SITE(193701), t287407, uint32_t(1)); }); }); ({ const Value t287409[] = {TX(1396), Value(6.0)}; invoke(t287408, NM(1131), SITE(193702), t287409, uint32_t(2)); }); }); ({ const Value t287411[] = {TX(1442), Value(2.0)}; invoke(t287410, NM(1131), SITE(193703), t287411, uint32_t(2)); }); }); invoke(t287412, NM(101), SITE(193704), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {add(({ const Value t287413[] = {w_117762, h4_117763}; call(G.long2_6283, undefined, t287413, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_117764, Value(0.2)), TX(3636), TX(17241)}), listed({add(t_117764, Value(4.2)), TX(3158), TX(17241)})}), Value(array()), Value(function(w21765, "at", 1, {h4_117763, w_117762}, 2))});
}
// function 182420
Value w21799(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_117854 = c.fn->held_()[0]; const Value x_117868 = c.fn->held_()[1]; const Value r4_117855 = c.fn->held_()[2]; const Value c2_117852 = c.fn->held_()[3];  Value p2_117870 = c[0]; 
return ({ const Value t287680[] = {p2_117870, get(G22_117854, NM(495), SITE(193929)), get(G22_117854, NM(150), SITE(193930)), Value(((-num(x_117868)) / num(r4_117855))), get(c2_117852, NM(1223), SITE(193931))}; call(G.wheel4_2413, undefined, t287680, uint32_t(5)); });
}
// layout 183625
Value w21992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_118353 = c[0]; Value h4_118354 = c[1]; 
if (truthy(({ const Value t289366 = ({ const Value t289365 = get(self, NM(142), SITE(195501)); !truthy(t289365) ? t289365 : Value(equal(get(self, NM(1048), SITE(195502)), w_118353)); }); !truthy(t289366) ? t289366 : Value(equal(get(self, NM(4410), SITE(195503)), h4_118354)); }))) {
return undefined;
}
(void)({ const Value t289367 = w_118353; set(self, NM(1048), t289367, SITE(195504)); t289367; });
(void)({ const Value t289368 = h4_118354; set(self, NM(4410), t289368, SITE(195505)); t289368; });
(void)({ const Value t289369 = Value(object()); set(self, NM(4257), t289369, SITE(195506)); t289369; });
(void)({ const Value t289370 = global(NM(50), SITE(195507)); ({ const Value t289371[] = {get(self, NM(1456), SITE(195508)), made(SHAPE(618), {w_118353, h4_118354})}; invoke(t289370, NM(55), SITE(195509), t289371, uint32_t(2)); }); });
if (equal(get(get(self, NM(1456), SITE(195510)), NM(493), SITE(195511)), Value(1.0))) {
(void)({ const Value t289372 = global(NM(50), SITE(195512)); ({ const Value t289373[] = {get(self, NM(1456), SITE(195513)), made(SHAPE(33), {Value((num(w_118353) / 2.0)), Value((num(h4_118354) / 2.0))})}; invoke(t289372, NM(55), SITE(195514), t289373, uint32_t(2)); }); });
}
Value i_118355 = get(get(self, NM(806), SITE(195515)), NM(495), SITE(195516)); Value A3_118356 = element(G.ART2_708, i_118355);
if (equal(get(self, NM(673), SITE(195517)), TX(3160))) {
{
(void)({ const Value t289374 = get(self, NM(1709), SITE(195518)); ({ const Value t289375[] = {i_118355, ({ const Value t289376 = get(get(self, NM(806), SITE(195519)), NM(3740), SITE(195520)); truthy(t289376) ? t289376 : Value(object()); }), w_118353, h4_118354}; invoke(t289374, NM(716), SITE(195521), t289375, uint32_t(4)); }); });
(void)({ const Value t289377 = get(self, NM(1709), SITE(195522)); ({ const Value t289378[] = {({ const Value t289380 = self; Value t289379 = get(t289380, NM(628), SITE(195523)); if (!truthy(t289379)) { t289379 = ({ const Value t289383 = ({ const Value t289381 = global(NM(5), SITE(195525)); ({ const Value t289382[] = {TX(19)}; invoke(t289381, NM(41), SITE(195526), t289382, uint32_t(1)); }); }); ({ const Value t289384[] = {TX(20)}; invoke(t289383, NM(43), SITE(195527), t289384, uint32_t(1)); }); }); set(t289380, NM(628), t289379, SITE(195524)); } t289379; }), w_118353, h4_118354}; invoke(t289377, NM(673), SITE(195528), t289378, uint32_t(3)); }); });
Value v_118367 = get(get(self, NM(1709), SITE(195529)), NM(296), SITE(195530));
(void)({ const Value t289385 = made(SHAPE(3020), {get(v_118367, NM(477), SITE(195531)), get(v_118367, NM(8), SITE(195532)), get(v_118367, NM(152), SITE(195533)), w_118353, h4_118354, get(get(self, NM(1709), SITE(195534)), NM(481), SITE(195535)), get(get(self, NM(1709), SITE(195536)), NM(158), SITE(195537)), get(get(self, NM(1709), SITE(195538)), NM(331), SITE(195539))}); set(self, NM(789), t289385, SITE(195540)); t289385; });
(void)({ const Value t289387 = ({ Value t289386 = get(self, NM(789), SITE(195541)); f6089(i_118355, t289386, get(self, NM(1709), SITE(195542))); }); set(self, NM(142), t289387, SITE(195543)); t289387; });
(void)({ Value t289389 = get(self, NM(142), SITE(195545)); ({ const Value t289388 = add(get(A3_118356, NM(166), SITE(195544)), Value(0.4)); set(t289389, NM(4390), t289388, SITE(195546)); t289388; }); });
(void)({ Value t289391 = get(self, NM(789), SITE(195548)); ({ const double t289390 = (num(get(v_118367, NM(152), SITE(195547))) * 0.1); set(t289391, NM(433), Value(t289390), SITE(195549)); t289390; }); });
return undefined;
}
}
Value R6_118357 = ({ const Value t289393 = ({ Value t289392 = G.PLACE5_6236; element(t289392, get(self, NM(673), SITE(195550))); }); truthy(t289393) ? t289393 : G.shoprudy_exports_5989; }); Value D11_118358 = ({ const Value t289394 = get(R6_118357, NM(4411), SITE(195551)); truthy(t289394) ? t289394 : listed({Value(1.72), Value(2.36), Value(G.TOP13_6323)}); }); double c2_118359 = (num(({ Value t289395 = get(A3_118356, NM(394), SITE(195552)); add(t289395, get(A3_118356, NM(166), SITE(195553))); })) / 2.0); double half6_118360 = Jmax(1.95, (num(lengthOf(A3_118356, SITE(195554))) / 2.0)); Value need3_118361 = ({ Value t289396 = add(Value(((2.0 * half6_118360) + 0.42)), element(D11_118358, 0.0)); add(t289396, element(D11_118358, 1.0)); }); double k_118362 = ({ double t289397 = (num(w_118353) / num(need3_118361)); Jmin(t289397, (num(h4_118354) / num(element(D11_118358, 2.0)))); }); double y_118363 = Jround((num(h4_118354) - ({ double t289398 = (num(get(R6_118357, NM(4412), SITE(195555))) * k_118362); Jmin(t289398, (num(h4_118354) * 0.36)); }))); double wide4_118364 = ((num(w_118353) / k_118362) - num(need3_118361)); double l_118365 = (((c2_118359 - half6_118360) - 0.22) - num(element(D11_118358, 0.0))); double cx_118366 = (((Jmin(0.5, 0.36) * wide4_118364) * k_118362) - (l_118365 * k_118362));
(void)({ const Value t289399 = made(SHAPE(3021), {Value(function(w21993, "X", 1, {Value(cx_118366), Value(k_118362)}, 2)), Value(y_118363), Value(k_118362), w_118353, h4_118354, Value((y_118363 - (0.42 * k_118362))), Value((y_118363 - (0.42 * k_118362))), Value(cx_118366), Value((0.2 * k_118362))}); set(self, NM(789), t289399, SITE(195556)); t289399; });
(void)({ const Value t289402 = ({ const Value t289400 = R6_118357; ({ const Value t289401[] = {i_118355, Value(wide4_118364), get(self, NM(703), SITE(195557)), get(self, NM(806), SITE(195558))}; invoke(t289400, NM(142), SITE(195559), t289401, uint32_t(4)); }); }); set(self, NM(142), t289402, SITE(195560)); t289402; });
(void)({ const double t289403 = ((-cx_118366) / k_118362); set(get(self, NM(142), SITE(195561)), NM(12), Value(t289403), SITE(195562)); t289403; });
(void)({ Value t289405 = get(self, NM(142), SITE(195563)); ({ const double t289404 = ((num(w_118353) - cx_118366) / k_118362); set(t289405, NM(595), Value(t289404), SITE(195564)); t289404; }); });
(void)({ const Value t289407 = get(self, NM(142), SITE(195567)); Value t289406 = get(t289407, NM(715), SITE(195565)); if (t289406.none()) { t289406 = Value((num(get(get(self, NM(142), SITE(195568)), NM(117), SITE(195569))) - 0.34)); set(t289407, NM(715), t289406, SITE(195566)); } t289406; });
return undefined;
}
// function 183746
Value w22009(const Call& c) { (void)c;   const Value G22_118398 = c.fn->held_()[0]; const double up6_118406 = num(c.fn->held_()[1]);  Value p2_118448 = c[0]; 
return ({ const Value t289778 = p2_118448; ({ const Value t289779[] = {get(G22_118398, NM(2134), SITE(195900)), Value(0.0), Value(function(w22010, "", 1, {Value(up6_118406), G22_118398}, 2))}; invoke(t289778, NM(664), SITE(195901), t289779, uint32_t(3)); }); });
}
// function 183927
Value w22043(const Call& c) { (void)c;     Value p2_118565 = c[0]; 
for (Walk t290008(listed({Value(0.03), Value(0.022), Value(0.014)})); t290008.next();) { Value r4_118566 = t290008.now();
(void)({ const Value t290009 = p2_118565; ({ const Value t290010[] = {Value(0.0), Value(0.0), Value((num(r4_118566) * 0.72)), r4_118566, Value(0.0), TX(17318), Value(0.006)}; invoke(t290009, NM(549), SITE(196158), t290010, uint32_t(7)); }); });
}
return undefined;
}
// ring5 184608
Value w22158(const Call& c) { (void)c;     Value p_118835 = c[0]; Value x_118836 = c[1]; Value y_118837 = c[2]; Value d_118838 = c[3]; Value u_118839 = c[4]; 
(void)({ const Value t290657 = p_118835; ({ const Value t290658[] = {Value((num(x_118836) - 3.0)), Value((num(y_118837) - 1.3)), Value(6.0), Value(4.0), TX(1833), Value(0.0)}; invoke(t290657, NM(61), SITE(196726), t290658, uint32_t(6)); }); });
(void)({ const Value t290659 = p_118835; ({ const Value t290660[] = {x_118836, y_118837, Value(function(w22159, "", 1, {u_118839, d_118838}, 2))}; invoke(t290659, NM(664), SITE(196727), t290660, uint32_t(3)); }); });
return undefined;
}
// dateOf 184837
Value w22202(const Call& c) { (void)c;     Value q2_118927 = c[0]; 
Value d_118928 = ({ const Value t291007[] = {Value(2026.0), Value(5.0), Value(12.0), Value(std::floor(num(({ const Value t291008 = get(q2_118927, NM(488), SITE(197023)); !t291008.none() ? t291008 : Value(14.0); })))), Value(Jround((Jmod(num(({ const Value t291009 = get(q2_118927, NM(488), SITE(197024)); !t291009.none() ? t291009 : Value(14.0); })), 1.0) * 60.0))), Value(20.0)}; construct(global(NM(768), SITE(197025)), t291007, uint32_t(6)); });
return d_118928;
}
// who2 184889
Value w22213(const Call& c) { Globals& G = *now_; (void)c;     Value p_118953 = c[0]; Value m3_118954 = c[1]; Value look7_118955 = c[2]; Value T6_118956 = c[3]; 
return ({ const Value t291034[] = {p_118953, get(m3_118954, NM(7), SITE(197044)), ({ const Value t291035 = get(m3_118954, NM(8), SITE(197045)); truthy(t291035) ? t291035 : Value(0.0); }), Value(function(w22214, "", 2, {look7_118955, m3_118954, T6_118956}, 2))}; call(G.px2_6402, undefined, t291034, uint32_t(4)); });
}
// function 185640
Value w22317(const Call& c) { Globals& G = *now_; (void)c;   const Value p_119425 = c.fn->held_()[0]; const Value a2_119427 = c.fn->held_()[1]; const Value z_119429 = c.fn->held_()[2]; const Value b_119428 = c.fn->held_()[3]; const Value col_119430 = c.fn->held_()[4]; const Value w_119431 = c.fn->held_()[5];  Value c2_119432 = c[0]; Value n3_119433 = c[1]; 
return ({ const Value t292136[] = {p_119425, ({ const Value t292137 = element(G.HAND5_6467, c2_119432); ({ const Value t292138[] = {Value(function(w22318, "", 1, {a2_119427, n3_119433, z_119429, b_119428}, 2))}; invoke(t292137, NM(16), SITE(197633), t292138, uint32_t(1)); }); }), Value(1.0), col_119430, w_119431}; call(G.inked_6464, undefined, t292136, uint32_t(5)); });
}
// plant 186248
Value w22366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t293050 = self; needObject(t293050); Value x_119697 = get(t293050, NM(7), SITE(198567)); Value L5_119698 = get(t293050, NM(207), SITE(198568)); Value T6_119699 = get(t293050, NM(790), SITE(198569)); Value P15_119700 = get(L5_119698, NM(2939), SITE(198570)); Value r4_119701 = get(L5_119698, NM(673), SITE(198571)); Value p_119702 = ({ const Value t293051[] = {x_119697, r4_119701}; construct(G.Pen5_6445, t293051, uint32_t(2)); });
(void)({ const Value t293052 = p_119702; ({ const Value t293053[] = {Value(({ Value t293056 = ({ Value t293054 = get(P15_119700, NM(7), SITE(198572)); add(t293054, get(P15_119700, NM(4), SITE(198573))); }); (num(t293056) - (num(r4_119701) * (({ Value t293055 = get(get(L5_119698, NM(2939), SITE(198574)), NM(4), SITE(198575)); less(t293055, Value((num(get(get(L5_119698, NM(2939), SITE(198576)), NM(140), SITE(198577))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t293058 = ({ Value t293057 = get(P15_119700, NM(8), SITE(198578)); add(t293057, get(P15_119700, NM(140), SITE(198579))); }); add(t293058, Value((num(r4_119701) * 0.046))); }), Value(function(w22367, "", 1, {T6_119699}, 2))}; invoke(t293052, NM(81), SITE(198580), t293053, uint32_t(3)); }); });
return undefined;
}
// function 187173
Value w22508(const Call& c) { (void)c;   const Value z_120219 = c.fn->held_()[0];  Value o2_120227 = c[0]; 
return ({ Value t294348 = ({ Value t294347 = element(z_120219, o2_120227); add(t294347, element(z_120219, add(o2_120227, Value(1.0)))); }); add(t294348, element(z_120219, add(o2_120227, Value(2.0)))); });
}
// function 187855
Value w22603(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120630 = c.fn->held_()[0];  Value p2_120640 = c[0]; 
(void)({ const Value t295294[] = {p2_120640}; call(G.bench_2437, undefined, t295294, uint32_t(1)); });
(void)({ const Value t295295 = p2_120640; ({ const Value t295296[] = {Value(0.5), Value(0.88), Value(function(w22604, "", 1, {q2_120630}, 2)), Value(0.0), Value(0.72)}; invoke(t295295, NM(664), SITE(199912), t295296, uint32_t(5)); }); });
(void)({ const Value t295297 = p2_120640; ({ const Value t295298[] = {Value(1.2), Value(0.88), Value(function(w22605, "", 1, {}, 2))}; invoke(t295297, NM(664), SITE(199913), t295298, uint32_t(3)); }); });
return undefined;
}
// car3 188178
Value f22657(Value q2_120777, Value p_120778, double a2_120780) { Globals& G = *now_; 
return ({ const Value t295643 = get(q2_120777, NM(1890), SITE(200067)); truthy(t295643) ? t295643 : ({ const Value t295642[] = {p_120778, get(q2_120777, NM(1062), SITE(200068)), Value(a2_120780)}; call(G.auto_6534, undefined, t295642, uint32_t(3)); }); });
}
// function 188223
Value w22663(const Call& c) { (void)c;     Value p2_120805 = c[0]; 
(void)({ const Value t295699 = p2_120805; ({ const Value t295700[] = {TX(17958), TX(12117), Value(0.0)}; invoke(t295699, NM(550), SITE(200084), t295700, uint32_t(3)); }); });
{ double i_120806 = 0.0;
for (; (i_120806 < 7.0); (i_120806 = (i_120806 + 1.0))) {
(void)({ const Value t295702 = p2_120805; ({ const Value t295703[] = {listed({listed({Value(((-0.13) + (i_120806 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_120806 * 0.043))), Value(0.028)})}), TX(17957), Value(0.009)}; invoke(t295702, NM(117), SITE(200085), t295703, uint32_t(3)); }); });
} }
return undefined;
}
// photo 188630
Value w22733(const Call& c) { (void)c;     Value q2_120975 = c[0]; 
return made(SHAPE(3115), {Value(1.5), Value(0.0), Value(7.0), listed({Value(240.0), Value(228.0), Value(204.0)}), listed({listed({Value(0.4), Value(1.8), Value(0.3), Value(0.0)}), listed({Value(1.1), Value(1.24), Value(0.19), Value(0.0)}), listed({Value(2.3), Value(0.28), Value(0.2), Value(0.0)}), listed({Value(2.7), Value(0.3), Value(0.24), Value(0.0)}), listed({Value(3.6), Value(0.9), Value(0.3), TX(18044)}), listed({Value(4.1), Value(1.115), Value(0.27), TX(18044)}), listed({Value(4.35), Value(1.115), Value(0.13), TX(18044)}), listed({Value(4.65), Value(0.87), Value(0.12), TX(18044)}), listed({Value(4.95), Value(0.865), Value(0.265), TX(18044)}), listed({Value(5.2), Value(1.11), Value(0.28), TX(18044)}), listed({Value(6.2), Value(1.8), Value(0.32), TX(18044)})}), listed({listed({Value(1.1), TX(1139), Value(2.0), Value(0.7)}), listed({Value(1.7), TX(1139), Value(0.0), Value(0.4)}), listed({Value(4.1), TX(4824), Value((-1.0)), Value(0.7), Value(0.0), Value(5.2)}), listed({Value(0.3), TX(4708), Value((-11.0)), Value(0.1)})}), Value(function(w22734, "back", 1, {}, 2)), Value(function(w22736, "live", 2, {}, 2))});
}
// bake 188743
Value w22755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_121023 = get(self, NM(704), SITE(200368)); Value W9_121024 = get(E2_121023, NM(4), SITE(200369)); const Value t296416 = listOf(({ const Value t296414 = self; ({ const Value t296415[] = {Value(G.HIGH14_6523), Value(0.0)}; invoke(t296414, NM(2796), SITE(200370), t296415, uint32_t(2)); }); })); Value b_121025 = element(t296416, 0.0); Value l_121026 = element(t296416, 1.0); Value x_121027 = ({ const Value t296417 = b_121025; ({ const Value t296418[] = {TX(20)}; invoke(t296417, NM(43), SITE(200371), t296418, uint32_t(1)); }); }); double M7_121028 = ({ const double t296419 = (num(get(get(self, NM(186), SITE(200372)), NM(29), SITE(200373))) / num(W9_121024)); set(self, NM(1416), Value(t296419), SITE(200374)); t296419; });
(void)({ const double t296422 = Jround(({ Value t296421 = get(get(self, NM(186), SITE(200375)), NM(42), SITE(200376)); (num(t296421) - (num(({ const Value t296420 = get(E2_121023, NM(433), SITE(200377)); !t296420.none() ? t296420 : Value(0.34); })) * M7_121028)); })); set(self, NM(368), Value(t296422), SITE(200378)); t296422; });
Value p_121029 = ({ const Value t296423[] = {x_121027, Value(M7_121028)}; construct(G.Pen8_6518, t296423, uint32_t(2)); }); double h4_121030 = ({ double t296425 = (num(get(get(self, NM(186), SITE(200379)), NM(42), SITE(200380))) / M7_121028); (t296425 - num(({ const Value t296424 = get(E2_121023, NM(433), SITE(200381)); !t296424.none() ? t296424 : Value(0.34); }))); });
if (truthy(get(E2_121023, NM(76), SITE(200382)))) {
{
const Value t296426 = listOf(get(E2_121023, NM(76), SITE(200383))); Value place9_121031 = element(t296426, 0.0); Value cx_121032 = element(t296426, 1.0); Value hour_121033 = element(t296426, 2.0); Value i_121034 = get(get(get(self, NM(550), SITE(200384)), NM(1062), SITE(200385)), NM(495), SITE(200386)); Value P15_121035 = f6222(i_121034, Value(0.0), null, made(SHAPE(1034), {place9_121031}));
if (truthy(get(E2_121023, NM(1283), SITE(200387)))) {
(void)eraseAt(get(P15_121035, NM(81), SITE(200388)), get(E2_121023, NM(1283), SITE(200389)));
}
(void)({ Value t296429 = made(SHAPE(3117), {Value(M7_121028), Value(function(w22756, "X", 1, {P15_121035, cx_121032, Value(M7_121028)}, 2)), get(self, NM(368), SITE(200390)), get(b_121025, NM(29), SITE(200391)), get(b_121025, NM(42), SITE(200392)), Value(({ Value t296427 = get(self, NM(368), SITE(200393)); (num(t296427) - (G.BACK8_6524 * M7_121028)); }))}); f6225(x_121027, t296429, P15_121035, made(SHAPE(3118), {hour_121033, Value((truthy(get(get(self, NM(550), SITE(200394)), NM(561), SITE(200395))) ? 2.0 : 0.0)), ({ const Value t296428 = get(get(self, NM(550), SITE(200396)), NM(1460), SITE(200397)); truthy(t296428) ? t296428 : TX(4373); }), Value(1.0)})); });
}
}
if (truthy(get(E2_121023, NM(1188), SITE(200398)))) {
{
Value i_121037 = get(get(get(self, NM(550), SITE(200399)), NM(1062), SITE(200400)), NM(495), SITE(200401)); Value q2_121038 = made(SHAPE(3119), {i_121037, get(get(self, NM(550), SITE(200402)), NM(715), SITE(200403)), get(get(self, NM(550), SITE(200404)), NM(2121), SITE(200405))}); Value P15_121039 = f6266(i_121037, Value(0.0), null, q2_121038);
(void)({ const double t296431 = ({ Value t296430 = get(P15_121039, NM(186), SITE(200406)); (num(t296430) - num(get(E2_121023, NM(1188), SITE(200407)))); }); set(P15_121039, NM(12), Value(t296431), SITE(200408)); t296431; });
(void)({ const Value t296432 = add(get(P15_121039, NM(12), SITE(200409)), W9_121024); set(P15_121039, NM(595), t296432, SITE(200410)); t296432; });
(void)({ Value t296438 = made(SHAPE(3117), {Value(M7_121028), Value(function(w22757, "X", 1, {P15_121039, Value(M7_121028)}, 2)), get(self, NM(368), SITE(200411)), get(b_121025, NM(29), SITE(200412)), get(b_121025, NM(42), SITE(200413)), Value(({ Value t296433 = get(self, NM(368), SITE(200414)); (num(t296433) - (G.BACK8_6524 * M7_121028)); }))}); Value t296439 = ({ Obj* t296434 = object(4); t296434->put(NM(488), Value(15.0)); t296434->put(NM(754), Value(0.0)); t296434->put(NM(1460), ({ const Value t296435 = get(get(self, NM(550), SITE(200415)), NM(1460), SITE(200416)); truthy(t296435) ? t296435 : TX(4373); })); copyInto(t296434, ({ const Value t296436[] = {q2_121038, ({ const Value t296437 = get(get(self, NM(550), SITE(200417)), NM(492), SITE(200418)); truthy(t296437) ? t296437 : Value(0.0); })}; call(G.weeks2_6179, undefined, t296436, uint32_t(2)); })); Value{t296434}; }); f6270(x_121027, t296438, P15_121039, t296439, made(SHAPE(2561), {q2_121038})); });
}
}
if (truthy(get(E2_121023, NM(158), SITE(200419)))) {
(void)({ const Value t296440 = p_121029; ({ const Value t296441[] = {Value(0.0), get(self, NM(368), SITE(200420)), Value(function(w22758, "", 1, {E2_121023, W9_121024, Value(h4_121030)}, 2))}; invoke(t296440, NM(81), SITE(200421), t296441, uint32_t(3)); }); });
}
(void)({ const Value t296442 = self; ({ const Value t296443[] = {l_121026, Value(array())}; invoke(t296442, NM(133), SITE(200422), t296443, uint32_t(2)); }); });
return undefined;
}
// at19 188771
Value w22761(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_121056 = c.fn->held_()[0];  Value f3_121058 = c[0]; 
return ({ const Value t296479 = p_121056; ({ const Value t296480[] = {Value(0.0), get(self, NM(368), SITE(200459)), f3_121058}; invoke(t296479, NM(81), SITE(200460), t296480, uint32_t(3)); }); });
}
// KITCHEN 189244
Value w22804(const Call& c) { (void)c;     Value t296841 = c[0]; if (t296841.undef()) t296841 = Value(object()); const Value t296842 = t296841; needObject(t296842); Value stop2_121277 = get(t296842, NM(1150), SITE(200623)); Value morning_121278 = get(t296842, NM(4444), SITE(200624)); 
return made(SHAPE(3121), {(truthy(morning_121278) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_121278) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_121278) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_121277) ? listed({listed({Value(1.4), TX(4704), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4713), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4713), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4713), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4713), Value((-18.0)), Value(0.7)})})), Value(function(w22805, "back", 3, {morning_121278, stop2_121277}, 2)), Value(function(w22808, "live", 3, {stop2_121277, morning_121278}, 2)), (truthy(morning_121278) ? null : Value(function(w22811, "", 1, {}, 2)))});
}
// pier 190202
Value w22970(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(1262), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(18377), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(18378), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w22971, "back", 3, {}, 2)), Value(function(w22972, "live", 3, {}, 2)), Value(function(w22973, "over", 2, {}, 2))});
}
// function 190617
Value w23045(const Call& c) { (void)c;     Value p2_121916 = c[0]; Value h4_121917 = c[1]; 
return ({ const Value t298756 = p2_121916; ({ const Value t298757[] = {add(element(h4_121917, 0.0), Value(0.11)), Value((num(element(h4_121917, 1.0)) - 0.02)), Value(function(w23046, "", 1, {}, 2)), Value((-0.25))}; invoke(t298756, NM(664), SITE(201489), t298757, uint32_t(4)); }); });
}
// is 191287
Value w23188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_122336 = c[0]; Value id_122337 = c[1]; 
return Value((equal(get(self, NM(91), SITE(202019)), name_122336) && equal(({ Value t299779; t299779 = ({ const Value t299780 = get(self, NM(550), SITE(202020)); if (t299780.none()) goto L299778; get(t299780, NM(80), SITE(202021)); }); L299778: t299779; }), id_122337)));
}
// function 191710
Value w23260(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_122538 = c.fn->held_()[0];  Value w_122547 = c[0]; 
return glue({TX(14161), ({ const Value t300482[] = {element(w_122547, 0.0)}; call(G.clock6_6651, undefined, t300482, uint32_t(1)); }), TX(18684), ({ const Value t300483[] = {({ const Value t300484[] = {element(w_122547, 1.0)}; call(G.ours2_5729, undefined, t300484, uint32_t(1)); })}; call(h4_122538, undefined, t300483, uint32_t(1)); })});
}
// wood4 191790
Value w23277(const Call& c) { Globals& G = *now_; (void)c;     Value p_122611 = c[0]; Value a2_122612 = c[1]; Value b_122613 = c[2]; Value y_122614 = c[3]; Value c2_122615 = c[4]; Value n3_122616 = c[5]; Value t300644 = c[6]; if (t300644.undef()) t300644 = Value(1.0); Value s2_122617 = t300644; Value t300645 = c[7]; if (t300645.undef()) t300645 = Value(5.0); Value seed2_122618 = t300645; 
{ double i_122619 = 0.0;
for (; less(Value(i_122619), n3_122616, 0); (i_122619 = (i_122619 + 1.0))) {
{
double r4_122620 = ((0.2 + (0.18 * num(({ const Value t300647[] = {seed2_122618, Value(i_122619)}; call(G.hash_268, undefined, t300647, uint32_t(2)); })))) * num(s2_122617)); Value x_122621 = ({ const Value t300648[] = {a2_122612, b_122613, Value((({ double t300650 = (i_122619 + 0.5); (t300650 + (0.5 * (num(({ const Value t300649[] = {add(seed2_122618, Value(1.0)), Value(i_122619)}; call(G.hash_268, undefined, t300649, uint32_t(2)); })) - 0.5))); }) / num(n3_122616)))}; call(G.mix39_6660, undefined, t300648, uint32_t(3)); });
(void)({ const Value t300651 = p_122611; ({ const Value t300652[] = {x_122621, add(y_122614, Value((r4_122620 * 0.6))), Value(r4_122620), (truthy(({ const Value t300654 = global(NM(122), SITE(202919)); ({ const Value t300655[] = {c2_122615}; invoke(t300654, NM(785), SITE(202920), t300655, uint32_t(1)); }); })) ? element(c2_122615, ({ double t300653 = i_122619; Jmod(t300653, num(lengthOf(c2_122615, SITE(202918)))); })) : c2_122615), Value(0.0)}; invoke(t300651, NM(171), SITE(202921), t300652, uint32_t(5)); }); });
}
} }
return undefined;
}
// back 192036
Value w23317(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122799 = c.fn->held_()[0]; const Value z_122802 = c.fn->held_()[1]; const Value o_122801 = c.fn->held_()[2];  Value p_122803 = c[0]; Value w_122804 = c[1]; Value h4_122805 = c[2]; 
(void)({ const Value t301025[] = {p_122803, w_122804, h4_122805, q2_122799}; call(G.sky2_6687, undefined, t301025, uint32_t(4)); });
(void)({ const Value t301026 = p_122803; ({ const Value t301027[] = {Value(0.0), Value(({ double t301028 = G.FAR16_6664; (t301028 - (G.FAR16_6664 * num(z_122802))); })), Value(function(w23318, "", 1, {q2_122799, w_122804, z_122802, h4_122805}, 2)), Value(0.0), z_122802}; invoke(t301026, NM(664), SITE(203061), t301027, uint32_t(5)); }); });
(void)({ const Value t301029[] = {p_122803, w_122804, q2_122799}; call(G.road6_6699, undefined, t301029, uint32_t(3)); });
(void)({ Value t301031; t301031 = ({ const Value t301032 = o_122801; const Value t301033 = get(t301032, NM(158), SITE(203062)); if (t301033.none()) goto L301030; ({ const Value t301034[] = {p_122803, w_122804, h4_122805}; call(t301033, t301032, t301034, uint32_t(3)); }); }); L301030: t301031; });
return undefined;
}
// live 192168
Value w23345(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122876 = c.fn->held_()[0]; const Value W9_122877 = c.fn->held_()[1]; const Value e_122879 = c.fn->held_()[2]; const double c2_122878 = num(c.fn->held_()[3]);  Value p_122880 = c[0]; Value t_122881 = c[1]; 
Value r4_122882 = element(get(q2_122876, NM(2196), SITE(203124)), 0.0); Value s2_122883 = element(get(q2_122876, NM(2196), SITE(203125)), 1.0);
(void)({ const Value t301177 = listed({r4_122882, s2_122883}); ({ const Value t301178[] = {Value(function(w23346, "", 2, {W9_122877, t_122881, p_122880}, 2))}; invoke(t301177, NM(21), SITE(203126), t301178, uint32_t(1)); }); });
(void)({ const Value t301179 = p_122880; ({ const Value t301180[] = {add(e_122879, Value(2.0)), Value(0.0), Value(function(w23348, "", 1, {}, 2))}; invoke(t301179, NM(664), SITE(203127), t301180, uint32_t(3)); }); });
(void)({ const Value t301181[] = {p_122880, add(e_122879, Value(0.78)), Value((-1.0)), TX(17859)}; call(G.chair3_6673, undefined, t301181, uint32_t(4)); });
(void)({ const Value t301182[] = {p_122880, q2_122876, Value(c2_122878), t_122881}; call(G.mine5_6708, undefined, t301182, uint32_t(4)); });
(void)({ const Value t301183[] = {p_122880, add(e_122879, Value(0.72)), TX(3154), made(SHAPE(3235), {t_122881, TX(1463), Value(1.0), TX(1074)}), Value(0.001)}; call(G.man2_6530, undefined, t301183, uint32_t(5)); });
(void)({ const Value t301184[] = {p_122880, add(e_122879, Value(1.75)), q2_122876, made(SHAPE(3081), {t_122881, Value((-1.0)), (less(t_122881, Value(3.0), 0) ? TX(1375) : TX(497)), (less(t_122881, Value(3.0), 0) ? TX(1074) : Value(0.0))})}; call(G.host3_6707, undefined, t301184, uint32_t(4)); });
if (truthy(get(q2_122876, NM(425), SITE(203128)))) {
(void)({ const Value t301185[] = {p_122880, Value((num(W9_122877) - 0.35)), get(q2_122876, NM(425), SITE(203129)), made(SHAPE(3091), {t_122881, Value((-1.0)), TX(4997)})}; call(G.man2_6530, undefined, t301185, uint32_t(4)); });
}
return undefined;
}
// function 192408
Value w23387(const Call& c) { (void)c;     const Value t301466 = listOf(c[0]); Value t_122985 = element(t301466, 0.0); Value n3_122986 = element(t301466, 1.0); Value v_122987 = element(t301466, 2.0); Value o_122988 = tail(t301466, 3); 
return ({ Arr* t301467 = array(4); t301467->push(t_122985); t301467->push(n3_122986); t301467->push(Value((num(v_122987) - 3.0))); spread(t301467, o_122988); Value{t301467}; });
}
// words 192974
Value w23494(const Call& c) { (void)c;     Value k_123187 = c[0]; 
return ({ Value t302362 = ({ const Value t302359 = element(k_123187, 0.0); invoke(t302359, NM(1689), SITE(204247), nullptr, uint32_t(0)); }); add(t302362, ({ const Value t302360 = k_123187; ({ const Value t302361[] = {Value(1.0)}; invoke(t302360, NM(74), SITE(204248), t302361, uint32_t(1)); }); })); });
}
// function 193098
Value w23553(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123308 = c[0]; 
return ({ const Value t302813 = self; ({ const Value t302814[] = {c2_123308}; invoke(t302813, NM(1494), SITE(204682), t302814, uint32_t(1)); }); });
}
// by3 194261
bool f23715(double over25_123614, Value room9_123615, double m3_123611) { 
return (over25_123614 > Jmin(m3_123611, (num(room9_123615) / 2.0)));
}
// togAbs 195100
Value w23840(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304701[] = {TX(5169)}; call(G.flip3_6967, undefined, t304701, uint32_t(1)); });
}
// R6 195387
Value f23928(Value k_123878) { Globals& G = *now_; 
return ({ const Value t305148 = G.RULES_4792; ({ const Value t305149[] = {Value(function(w23929, "", 1, {k_123878}, 2))}; invoke(t305148, NM(208), SITE(206910), t305149, uint32_t(1)); }); });
}
// untag 195453
Value w23969(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305399[] = {G.tagT_7045}; call(global(NM(1327), SITE(207111)), undefined, t305399, uint32_t(1)); });
(void)({ const bool t305400 = true; set(G.TAG2_7044, NM(1158), Value(t305400), SITE(207112)); t305400; });
return undefined;
}
// changed 196172
Value w24066(const Call& c) { (void)c;      
(void)f6816(Value(false));
return undefined;
}
// keepPick 196214
Value w24100(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306104 = G.store4_5146; ({ const Value t306105[] = {TX(5976), G.pick6_7091}; invoke(t306104, NM(76), SITE(207706), t306105, uint32_t(2)); }); });
}
// toStart 196254
Value w24116(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306200 = G.evening2_6998; invoke(t306200, NM(1713), SITE(207795), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(call(G.dragging_7099, undefined, nullptr, uint32_t(0)))) {
return f6870(TX(52), undefined);
}
if (truthy(get(G.evening2_6998, NM(760), SITE(207796)))) {
return ({ const Value t306201 = get(G.evening2_6998, NM(695), SITE(207797)); ({ const Value t306202[] = {Value(!truthy(get(get(G.evening2_6998, NM(695), SITE(207798)), NM(1891), SITE(207799))))}; invoke(t306201, NM(2526), SITE(207800), t306202, uint32_t(1)); }); });
}
Value c2_124085 = ({ const Value t306203[] = {get(G.pick6_7091, NM(104), SITE(207801))}; call(G.chosenIn_7095, undefined, t306203, uint32_t(1)); });
if (truthy(c2_124085)) {
(void)({ const Value t306204[] = {made(SHAPE(1234), {get(c2_124085, NM(80), SITE(207802)), get(G.pick6_7091, NM(2166), SITE(207803)), get(G.S43_6763, NM(702), SITE(207804))})}; call(G.startHeat_8484, undefined, t306204, uint32_t(1)); });
}
return undefined;
}
// heatBest 196421
Value w24122(const Call& c) { Globals& G = *now_; (void)c;     Value id_124091 = c[0]; Value t306217 = c[1]; if (t306217.undef()) t306217 = get(G.S43_6763, NM(702), SITE(207825)); Value level2_124092 = t306217; 
return ({ const Value t306218 = G.store4_5146; ({ const Value t306219[] = {({ const Value t306220[] = {id_124091, level2_124092}; call(G.heatKey_7110, undefined, t306220, uint32_t(2)); }), null}; invoke(t306218, NM(75), SITE(207826), t306219, uint32_t(2)); }); });
}
// here2 196628
Value w24151(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124134 = call(G.things20_7123, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t306430 = G.focusOn_7124; !truthy(t306430) ? t306430 : ({ const Value t306428 = l_124134; ({ const Value t306429[] = {G.focusOn_7124}; invoke(t306428, NM(443), SITE(207988), t306429, uint32_t(1)); }); }); })) ? G.focusOn_7124 : null);
}
// start 196835
Value w24222(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6810, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (truthy(G.hello_6984)) {
return ({ const Value t306721 = G.hello_6984; invoke(t306721, NM(1049), SITE(208136), nullptr, uint32_t(0)); });
}
if (!truthy(G.sheet9_6987)) {
return (truthy(({ const Value t306724 = get(G.S43_6763, NM(2547), SITE(208138)); !truthy(t306724) ? t306724 : call(G.away2_7078, undefined, nullptr, uint32_t(0)); })) ? ({ (G.beneath2_7143 = G.focusOn_7124); f6862(TX(5092), undefined); (({ const Value t306722[] = {call(G.first3_7137, undefined, nullptr, uint32_t(0))}; call(G.point_7133, undefined, t306722, uint32_t(1)); })); }) : ({ const Value t306723 = self; invoke(t306723, NM(158), SITE(208137), nullptr, uint32_t(0)); }));
}
(void)(G.asking_7026 = (G.chosen_7027 = null));
(void)(G.openK_6992 = TX(2));
(void)f6862(G.sheet9_6987, undefined);
(void)call(G.settle4_7145, undefined, nullptr, uint32_t(0));
return undefined;
}
// show 197857
Value w24271(const Call& c) { Globals& G = *now_; (void)c;     Value v_124263 = c[0]; 
(void)({ const Value t306983 = v_124263; set(G.pick6_7091, NM(478), t306983, SITE(208467)); t306983; });
return undefined;
}
void endOf7() {}
extern const Place PLACES7[] = {{(const void*)f15, "leafwork.js:27 stem2"},
{(const void*)f61, "keysigns.js:20 keyword"},
{(const void*)w193, "bones.js:31 function"},
{(const void*)w213, "bones.js:89 function"},
{(const void*)w348, "carart.js:1605 function"},
{(const void*)f431, "shadows.js:17 profile"},
{(const void*)w450, "mould.js:24 function"},
{(const void*)f721, "road.js:158 cut3"},
{(const void*)w732, "road.js:168 function"},
{(const void*)f745, "road.js:25 placeName"},
{(const void*)w801, "road.js:201 function"},
{(const void*)w819, "road.js:222 seek"},
{(const void*)f858, "roadcars.js:75 line10"},
{(const void*)w978, "figure.js:207 pretzel"},
{(const void*)f1078, "fauna.js:185 locks2"},
{(const void*)f1109, "fauna.js:291 tail4"},
{(const void*)f1154, "nature.js:20 tame"}, {(const void*)w1154, "nature.js:20 tame"},
{(const void*)w1188, "stationroom.js:83 function"},
{(const void*)w1196, "stationroom.js:92 function"},
{(const void*)w1238, "roadstop.js:34 see"},
{(const void*)f1258, "roadstop.js:63 pumps"},
{(const void*)f1309, "restplace.js:67 fill"},
{(const void*)f1311, "restplace.js:75 house"}, {(const void*)w1311, "restplace.js:75 house"},
{(const void*)w1382, "stationlocal.js:81 function"},
{(const void*)g1517, "stationlocal.js:170 function"}, {(const void*)w1517, "stationlocal.js:170 function"},
{(const void*)w1578, "stationwild.js:33 function"},
{(const void*)g1683, "stationrest.js:49 function"}, {(const void*)w1683, "stationrest.js:49 function"},
{(const void*)g1847, "stationmoon.js:21 function"}, {(const void*)w1847, "stationmoon.js:21 function"},
{(const void*)w1873, "stationmoon.js:31 function"},
{(const void*)f2006, "clouds.js:318 deep4"},
{(const void*)f2023, "weather.js:262 pace"},
{(const void*)w2051, "shopwrecks.js:42 function"},
{(const void*)f2057, "crops.js:16 cropAt"},
{(const void*)f2061, "crops.js:25 leafOf"},
{(const void*)f2098, "groundwork.js:14 fill"},
{(const void*)w2110, "groundwork.js:26 function"},
{(const void*)f2220, "light.js:55 light2"},
{(const void*)w2407, "roadview.js:571 function"},
{(const void*)f2439, "roadview.js:634 at19"}, {(const void*)w2439, "roadview.js:634 at19"},
{(const void*)w2498, "roadview.js:757 function"},
{(const void*)w2546, "roadview.js:854 function"},
{(const void*)f2615, "roadview.js:293 farAt"},
{(const void*)f2741, "alpsland.js:76 heartIn2"},
{(const void*)w3053, "stalls.js:53 function"},
{(const void*)w3088, "asiaview.js:116 function"},
{(const void*)w3260, "asiabazaar.js:47 function"},
{(const void*)w3286, "floridaview.js:216 function"},
{(const void*)f3302, "floridaview.js:322 r4"},
{(const void*)f3394, "moonlock.js:82 lockWord"}, {(const void*)w3394, "moonlock.js:82 lockWord"},
{(const void*)w3468, "mooncity.js:106 function"},
{(const void*)f3564, "mooncity.js:199 G22"},
{(const void*)f3689, "moonrest.js:35 mast2"}, {(const void*)w3689, "moonrest.js:35 mast2"},
{(const void*)w3693, "dreamview.js:18 function"},
{(const void*)w3703, "dreamview.js:38 function"},
{(const void*)w3741, "dreamview.js:174 function"},
{(const void*)w3792, "japantokyo.js:15 function"},
{(const void*)f3815, "japantokyo.js:82 yc"},
{(const void*)w3820, "japantokyo.js:97 function"},
{(const void*)f3826, "japantokyo.js:118 pencil_"}, {(const void*)w3826, "japantokyo.js:118 pencil_"},
{(const void*)f4168, "earth.js:90 beds2"},
{(const void*)f4173, "earth.js:93 W9"}, {(const void*)w4173, "earth.js:93 W9"},
{(const void*)f4236, "gorge.js:81 r4"}, {(const void*)w4236, "gorge.js:81 r4"},
{(const void*)w4343, "roofs.js:156 wall3"},
{(const void*)w4453, "sites.js:313 function"},
{(const void*)f4500, "mend.js:18 over25"},
{(const void*)f4535, "stakes.js:10 stake"},
{(const void*)f4624, "form3.js:144 bb"}, {(const void*)w4624, "form3.js:144 bb"},
{(const void*)f4625, "form3.js:144 uv"}, {(const void*)w4625, "form3.js:144 uv"},
{(const void*)f4753, "houses.js:41 at19"}, {(const void*)w4753, "houses.js:41 at19"},
{(const void*)f4761, "houses.js:47 ring7"},
{(const void*)f4926, "lines.js:17 wire3"},
{(const void*)w5060, "solid.js:12 function"},
{(const void*)w5128, "solid.js:69 function"},
{(const void*)f5312, "pools.js:10 piece2"},
{(const void*)w5410, "garage.js:12 function"},
{(const void*)w5425, "rival.js:14 function"},
{(const void*)f5440, "body.js:47 part2"},
{(const void*)w5495, "board.js:70 function"},
{(const void*)f5504, "board.js:89 lights3"},
{(const void*)f5538, "heat.js:28 best2"},
{(const void*)w5573, "builder.js:105 function"},
{(const void*)w5602, "builder.js:15 function"},
{(const void*)w5607, "builder.js:16 function"},
{(const void*)w5635, "builder.js:53 unswap"},
{(const void*)w5739, "careerroad.js:57 function"},
{(const void*)f5838, "career.js:440 grudgeOffers"},
{(const void*)f5912, "career.js:787 wearRun"},
{(const void*)w5932, "career.js:851 function"},
{(const void*)w5992, "career.js:937 function"},
{(const void*)w6001, "career.js:960 function"},
{(const void*)w6079, "shoprudy.js:50 function"},
{(const void*)f6117, "shopunder.js:24 boots"},
{(const void*)f6123, "shopunder.js:31 oil2"},
{(const void*)w6167, "shopollie.js:67 function"},
{(const void*)w6259, "shopdrive.js:48 function"},
{(const void*)w6373, "shopshed.js:138 function"},
{(const void*)w6379, "shopshed.js:143 at"},
{(const void*)f6424, "shopshed.js:215 hot3"},
{(const void*)w6523, "shoppaint.js:12 at"},
{(const void*)w6609, "shopacts.js:96 at"},
{(const void*)w6645, "shopacts.js:177 function"},
{(const void*)w6717, "shopbig.js:15 view"},
{(const void*)w6724, "shopbig.js:26 function"},
{(const void*)f6794, "careerfield.js:9 ourCar"},
{(const void*)w6804, "careerfield.js:15 function"},
{(const void*)w6821, "main.js:77 function"},
{(const void*)f6847, "main.js:224 at19"},
{(const void*)w7039, "draw.js:210 ownOf"},
{(const void*)w7062, "draw.js:246 pastel"},
{(const void*)w7179, "dials2.js:56 function"},
{(const void*)w7244, "dials2.js:230 function"},
{(const void*)w7249, "dials2.js:245 back"},
{(const void*)w7363, "dials.js:43 cap"},
{(const void*)f7368, "dials.js:51 Y"},
{(const void*)f7399, "dials.js:99 shape12"},
{(const void*)w7403, "dials.js:117 every"},
{(const void*)w7591, "dials.js:438 pos"},
{(const void*)w7600, "dials.js:446 function"},
{(const void*)w7686, "clocks.js:40 function"},
{(const void*)w7754, "clocks.js:243 angle"},
{(const void*)w7868, "noise.js:2 S2"},
{(const void*)w7941, "shelter.js:18 function"},
{(const void*)w7951, "paint.js:6 coats"},
{(const void*)w8165, "traffic.js:218 nose"},
{(const void*)w8179, "traffic.js:248 lid"},
{(const void*)w8252, "traffic.js:363 back"},
{(const void*)w8262, "traffic.js:391 pair"},
{(const void*)w8388, "traffic.js:609 lid"},
{(const void*)w8426, "traffic.js:658 first"},
{(const void*)w8465, "eight.js:58 front"},
{(const void*)w8539, "carforms.js:378 function"},
{(const void*)w8551, "bones.js:5 len"},
{(const void*)w8748, "young.js:318 dash"},
{(const void*)w8800, "bikes.js:13 function"},
{(const void*)w8824, "bikes.js:181 rear"},
{(const void*)w8939, "icons.js:103 dash"},
{(const void*)w9048, "cars3.js:405 rear"},
{(const void*)w9095, "cars2.js:427 bonnet"},
{(const void*)w9393, "peoples.js:53 fitOf"},
{(const void*)w9438, "form.js:45 scale"},
{(const void*)w9484, "townside.js:64 function"},
{(const void*)w9546, "sunside.js:6 halves"},
{(const void*)w9565, "water.js:59 sight"},
{(const void*)w9634, "germanyview.js:127 hives"},
{(const void*)w9652, "germanchurches.js:26 draw"},
{(const void*)w9697, "germanydom.js:54 r"},
{(const void*)w9700, "germanydom.js:58 squares"},
{(const void*)w9778, "pumproofs.js:68 function"},
{(const void*)w9791, "germanystation.js:36 roof"},
{(const void*)f9862, "alpsview.js:60 soil"},
{(const void*)w9912, "alpsview.js:135 woodpile"},
{(const void*)w9987, "germanysights.js:81 bavfarm"},
{(const void*)w10003, "germanysights.js:104 needle"},
{(const void*)w10027, "germanysights.js:150 function"},
{(const void*)w10076, "germanyland.js:56 behind"},
{(const void*)w10128, "germanyregions.js:7 snowless"},
{(const void*)w10142, "germanyregions.js:34 function"},
{(const void*)w10260, "groves.js:16 function"},
{(const void*)f10310, "roadfine.js:74 on14"},
{(const void*)w10389, "roadfast.js:9 constructor"},
{(const void*)w10417, "roadfast.js:62 function"},
{(const void*)w10454, "roadclose.js:48 stage"},
{(const void*)w10503, "roadroom.js:16 brave"},
{(const void*)w10539, "roadhand.js:15 lane"},
{(const void*)w10551, "roadhand.js:44 waits_"},
{(const void*)w10650, "traffic.js:22 usual"},
{(const void*)w10656, "traffic.js:29 mixAt"},
{(const void*)f10666, "traffic.js:49 same"}, {(const void*)w10666, "traffic.js:49 same"},
{(const void*)w10670, "traffic.js:62 swing"},
{(const void*)w10721, "traffic.js:251 function"},
{(const void*)w10765, "roadage.js:58 function"},
{(const void*)w10853, "roadage.js:174 bumps"},
{(const void*)w10909, "figure.js:57 twist"},
{(const void*)w10924, "figure.js:72 ohno"},
{(const void*)w10955, "figure.js:103 catch"},
{(const void*)w10974, "figure.js:122 fall"},
{(const void*)w10978, "figure.js:127 gunup"},
{(const void*)w11143, "moonsuit.js:18 function"},
{(const void*)w11159, "stationroom.js:24 function"},
{(const void*)f11221, "stationkinds.js:151 at19"},
{(const void*)w11337, "stationlocal.js:40 group2"},
{(const void*)g11408, "stationplays.js:102 function"}, {(const void*)w11408, "stationplays.js:102 function"},
{(const void*)w11581, "stationlife.js:177 function"},
{(const void*)w11716, "roadsky.js:47 startle"},
{(const void*)w11818, "shopthings.js:1 lying"},
{(const void*)w12080, "wild.js:139 function"},
{(const void*)f12149, "weatherview.js:153 from4"},
{(const void*)w12216, "shopthings.js:103 pegboard"},
{(const void*)w12262, "shopthings.js:140 brick"},
{(const void*)w12277, "shopwrecks.js:62 function"},
{(const void*)w12412, "light.js:33 function"},
{(const void*)w12413, "light.js:47 function"},
{(const void*)w12442, "stills.js:20 clear"},
{(const void*)w12567, "alpssights.js:69 newhut"},
{(const void*)w12621, "alpsvillage.js:32 hex6"},
{(const void*)w12668, "alpsland.js:27 function"},
{(const void*)w12689, "alpsland.js:70 function"},
{(const void*)w12779, "alps.js:4 warm7"},
{(const void*)w12839, "nevadaview.js:33 paloverde"},
{(const void*)w12866, "nevadaview.js:145 cars"},
{(const void*)w12870, "nevadaview.js:157 people2"},
{(const void*)w12899, "nevadaview.js:233 arch"},
{(const void*)w12904, "nevadaview.js:235 hogans"},
{(const void*)w12939, "nevadaview.js:278 function"},
{(const void*)w12957, "nevadaview.js:295 devil"},
{(const void*)w12960, "nevadaview.js:301 nosedown"},
{(const void*)f12972, "nevadaview.js:346 mat5"},
{(const void*)w13096, "nevadathird.js:4 dry2"},
{(const void*)w13262, "nevadalittles.js:11 shore3"},
{(const void*)w13340, "nevadalittles.js:107 swimmers"},
{(const void*)w13395, "nevadalittles.js:171 irrigator"},
{(const void*)w13407, "nevadalittles.js:187 javelinas"},
{(const void*)w13411, "nevadacity.js:5 day8"},
{(const void*)w13502, "africaplants.js:9 umbrella4"},
{(const void*)w13655, "africalittles.js:77 function"},
{(const void*)f13767, "africaview.js:152 mat5"}, {(const void*)w13767, "africaview.js:152 mat5"},
{(const void*)w13813, "africamarket.js:10 tomatoes"},
{(const void*)w13842, "africamarket.js:31 tea"},
{(const void*)w13843, "africamarket.js:31 function"},
{(const void*)w13969, "asiaview.js:233 street2"},
{(const void*)w14002, "asiaview.js:317 fleet"},
{(const void*)w14208, "africaplaces.js:24 function"},
{(const void*)w14236, "africaplaces.js:138 function"},
{(const void*)w14308, "africaplaces.js:225 griot"},
{(const void*)w14310, "africaplaces.js:229 cococlimb"},
{(const void*)w14329, "africa.js:14 plain6"},
{(const void*)w14416, "asiabazaar.js:32 function"},
{(const void*)w14430, "asiabazaar.js:52 function"},
{(const void*)w14532, "floridaview.js:30 coco"},
{(const void*)w14550, "floridaview.js:112 planted2"},
{(const void*)w14594, "floridaview.js:186 gatorpark"},
{(const void*)w14617, "floridaview.js:213 function"},
{(const void*)w14618, "floridaview.js:213 function"},
{(const void*)w14625, "floridaview.js:227 shades"},
{(const void*)w14666, "floridaview.js:267 function"},
{(const void*)f14770, "floridaplaces.js:179 r4"},
{(const void*)f14838, "floridaplaces.js:240 Q6"},
{(const void*)w15029, "moonstamp.js:5 mixc4"},
{(const void*)w15055, "moonstamp.js:58 drum"},
{(const void*)w15060, "moonstamp.js:62 twin"},
{(const void*)w15182, "mooncity.js:10 tramsAt"},
{(const void*)w15224, "mooncity.js:127 span"},
{(const void*)w15269, "moonlockview.js:18 hazard"},
{(const void*)w15347, "moonstation.js:41 function"},
{(const void*)f15423, "dreamview.js:141 g"},
{(const void*)w15427, "dreamview.js:146 oldrover"},
{(const void*)w15458, "dream.js:34 species"},
{(const void*)w15460, "dream.js:69 function"},
{(const void*)w15581, "japantokyo.js:151 pair2"},
{(const void*)w15605, "japantokyo.js:230 cityGlow"},
{(const void*)w15614, "japantowns.js:12 function"},
{(const void*)w15663, "japanplaces.js:41 waterfall"},
{(const void*)f15668, "japanplaces.js:43 y"},
{(const void*)w15743, "japanlittles.js:32 blue"},
{(const void*)w15766, "japanlittles.js:62 function"},
{(const void*)w15816, "japanlittles.js:112 anglers"},
{(const void*)w15855, "japanlittles.js:152 trafficlight"},
{(const void*)w15917, "japan.js:49 function"},
{(const void*)w15925, "japan.js:83 species"},
{(const void*)w16001, "stamps.js:37 bent"},
{(const void*)w16007, "stamps.js:48 sizeOf"},
{(const void*)w16020, "stamps.js:59 function"},
{(const void*)w16110, "roofs.js:53 function"},
{(const void*)w16256, "sites.js:61 mast"},
{(const void*)w16310, "sites.js:137 function"},
{(const void*)w16430, "close.js:7 constructor"},
{(const void*)f16493, "moon.js:48 g"},
{(const void*)w16510, "moon.js:67 RING"},
{(const void*)w16663, "moon.js:161 function"},
{(const void*)w16696, "moon.js:190 function"},
{(const void*)w16752, "form3.js:47 make4"},
{(const void*)w16797, "meet.js:1 boards"},
{(const void*)w16835, "loose.js:41 clear"},
{(const void*)w16843, "storypeople.js:5 dim13"},
{(const void*)w16848, "cast.js:18 step"},
{(const void*)w16885, "wetland.js:6 function"},
{(const void*)w16927, "scene.js:71 wall"},
{(const void*)f16942, "scene.js:104 f3"},
{(const void*)f17018, "scene.js:207 get"},
{(const void*)w17162, "scene.js:351 function"},
{(const void*)w17212, "scene.js:424 land2"},
{(const void*)f17282, "sky.js:77 r4"},
{(const void*)w17390, "out.js:65 function"},
{(const void*)w17485, "herd.js:37 paint"},
{(const void*)w17525, "moonview.js:75 function"},
{(const void*)w17573, "rubber.js:7 constructor"},
{(const void*)w17614, "others.js:61 beam2"},
{(const void*)w17621, "fall.js:5 mod3"},
{(const void*)w17799, "cab.js:26 state"},
{(const void*)w17867, "glass.js:95 function"},
{(const void*)w17890, "scene.js:15 clamp19"},
{(const void*)w18040, "scene.js:605 function"},
{(const void*)w18072, "crash.js:9 function"},
{(const void*)w18241, "profile.js:14 function"},
{(const void*)w18248, "profile.js:20 paste"},
{(const void*)w18419, "rivals.js:124 clear"},
{(const void*)g18575, "crowd.js:255 load"}, {(const void*)w18575, "crowd.js:255 load"},
{(const void*)g18594, "crowd.js:280 sound"}, {(const void*)w18594, "crowd.js:280 sound"},
{(const void*)w18664, "surroundlife.js:64 function"},
{(const void*)w18672, "surroundlife.js:72 function"},
{(const void*)w18731, "surroundlife.js:134 function"},
{(const void*)w18766, "surroundlife.js:171 function"},
{(const void*)w18855, "surround.js:54 function"},
{(const void*)w18998, "surround.js:209 scan"},
{(const void*)w19068, "station.js:37 stop"},
{(const void*)w19280, "announcer.js:103 function"},
{(const void*)w19373, "stage.js:156 function"},
{(const void*)w19381, "stage.js:168 paint"},
{(const void*)w19410, "venue.js:54 blind"},
{(const void*)w19482, "venue.js:157 function"},
{(const void*)w19487, "venue.js:161 function"},
{(const void*)w19698, "tour.js:55 watch"},
{(const void*)w19699, "tour.js:56 end2"},
{(const void*)w19842, "jpg.js:48 tint"},
{(const void*)w19847, "hello.js:19 pic2"},
{(const void*)w19865, "hello.js:34 up6"},
{(const void*)w19868, "hello.js:36 function"},
{(const void*)w19882, "hello.js:49 tell"},
{(const void*)w19928, "pad.js:50 function"},
{(const void*)w19964, "track.js:19 k"},
{(const void*)w19987, "fed.js:34 constructor"},
{(const void*)w20058, "story.js:46 lines"},
{(const void*)w20143, "story.js:212 none"},
{(const void*)w20169, "story.js:257 ask"},
{(const void*)w20191, "story.js:285 tease"},
{(const void*)w20405, "career.js:214 sprayPrice"},
{(const void*)w20609, "career.js:554 function"},
{(const void*)w20764, "career.js:916 RANK"},
{(const void*)w20817, "career.js:1007 function"},
{(const void*)w20853, "career.js:1019 function"},
{(const void*)f20983, "careerrun.js:76 sum5"},
{(const void*)w20988, "careerrun.js:94 tune"},
{(const void*)w20991, "careerrun.js:99 honk"},
{(const void*)w21011, "careerrun.js:130 blip"},
{(const void*)w21161, "shopollie.js:1 fits"},
{(const void*)w21184, "shopunder.js:9 heightFor"},
{(const void*)w21193, "shopollie.js:7 rng3"},
{(const void*)w21573, "shopshed.js:5 things"},
{(const void*)w21606, "shopshed.js:66 plan"},
{(const void*)w21616, "shopshed.js:80 key"},
{(const void*)w21710, "shopacts.js:127 stream5"},
{(const void*)w21764, "shoplife.js:26 function"},
{(const void*)w21799, "shoplife.js:36 function"},
{(const void*)w21992, "shop.js:67 layout"},
{(const void*)w22009, "shop.js:92 function"},
{(const void*)w22043, "shop.js:116 function"},
{(const void*)w22158, "shopbig.js:57 ring5"},
{(const void*)w22202, "shopfilm.js:48 dateOf"},
{(const void*)w22213, "firstplaces.js:12 who2"},
{(const void*)w22317, "firstevening.js:32 function"},
{(const void*)w22366, "firstevening.js:142 plant"},
{(const void*)w22508, "lastweek.js:54 function"},
{(const void*)w22603, "weekcard.js:102 function"},
{(const void*)f22657, "weekcard.js:138 car3"},
{(const void*)w22663, "weekcard.js:143 function"},
{(const void*)w22733, "weekcard.js:188 photo"},
{(const void*)w22755, "weekcard.js:206 bake"},
{(const void*)w22761, "weekcard.js:214 at19"},
{(const void*)w22804, "storyart.js:51 KITCHEN"},
{(const void*)w22970, "storyart.js:144 pier"},
{(const void*)w23045, "storyart.js:189 function"},
{(const void*)w23188, "storyart.js:255 is"},
{(const void*)w23260, "roadpages.js:42 function"},
{(const void*)w23277, "roadcards.js:25 wood4"},
{(const void*)w23317, "roadcards.js:59 back"},
{(const void*)w23345, "roadcards.js:81 live"},
{(const void*)w23387, "roadcards.js:111 function"},
{(const void*)w23494, "careerview.js:158 words"},
{(const void*)w23553, "careerview.js:216 function"},
{(const void*)f23715, "main.js:235 by3"},
{(const void*)w23840, "main.js:348 togAbs"},
{(const void*)f23928, "main.js:428 R6"},
{(const void*)w23969, "main.js:459 untag"},
{(const void*)w24066, "main.js:552 changed"},
{(const void*)w24100, "main.js:561 keepPick"},
{(const void*)w24116, "main.js:564 toStart"},
{(const void*)w24122, "main.js:588 heatBest"},
{(const void*)w24151, "main.js:625 here2"},
{(const void*)w24222, "main.js:648 start"},
{(const void*)w24271, "main.js:835 show"},
{(const void*)endOf7, nullptr}};
extern const size_t PLACED7 = sizeof PLACES7 / sizeof(Place);
