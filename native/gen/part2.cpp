#include "game.hpp"
// folkIn 9469
Value f33(Value w_7618, Value a2_7619, Value b_7620, Value time_7621, Value q2_7622) { Globals& G = *now_; if (missing(q2_7622)) q2_7622 = Value(object()); 
Value out10_7623 = Value(array()); Value land2_7624 = get(w_7618, NM(78), SITE(287));
if (truthy(({ const bool t368 = equal(get(land2_7624, NM(49), SITE(288)), TX(59)); t368 ? Value(t368) : get(w_7618, NM(117), SITE(289)); }))) {
return out10_7623;
}
Value built3_7625 = ({ double t369 = (num(a2_7619) - 400.0); f32(w_7618, Value(t369), add(b_7620, Value(400.0))); });
{ double f3_7626 = (std::floor((num(a2_7619) / G.FIELD2_343)) - 2.0);
for (; ({ double t371 = f3_7626; (t371 <= (std::floor((num(b_7620) / G.FIELD2_343)) + 2.0)); }); (f3_7626 = (f3_7626 + 1.0))) {
{
double s0_7627 = ({ double t372 = f3_7626; (t372 * G.FIELD2_343); });
if ((s0_7627 < 0.0)) {
continue;
}
Value c2_7628 = ({ const Value t373 = w_7618; ({ const Value t374[] = {Value(s0_7627)}; invoke(t373, NM(112), SITE(290), t374, uint32_t(1)); }); }); Value R4_7629 = get(c2_7628, NM(115), SITE(291));
if (!truthy(({ Value t376; t376 = ({ const Value t377 = R4_7629; if (t377.none()) goto L375; get(t377, NM(124), SITE(292)); }); L375: t376; }))) {
continue;
}
double n0_7630 = ({ double t388 = ({ double t386 = ({ double t384 = (1.6 * num(({ const Value t379 = ({ Value t378 = G.MANY2_345; element(t378, get(c2_7628, NM(114), SITE(293))); }); !t379.none() ? t379 : Value(2.8); }))); (t384 * num(({ const Value t380[] = {({ const Value t381 = get(q2_7622, NM(127), SITE(294)); !t381.none() ? t381 : Value(13.0); }), ({ const Value t382 = G.LATE3_346; ({ const Value t383[] = {get(c2_7628, NM(114), SITE(295))}; invoke(t382, NM(57), SITE(296), t383, uint32_t(1)); }); })}; call(G.busy_347, undefined, t380, uint32_t(2)); }))); }); (t386 * (1.0 - (0.6 * num(({ const Value t385 = get(q2_7622, NM(128), SITE(297)); truthy(t385) ? t385 : Value(0.0); }))))); }); (t388 * (less(({ const Value t387 = get(q2_7622, NM(129), SITE(298)); !t387.none() ? t387 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t389((truthy(get(q2_7622, NM(130), SITE(299))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t389.next();) { Value side7_7631 = t389.now();
{
double e_7632 = (less(side7_7631, Value(0.0), 1) ? 40.0 : 0.0); Value h0_7633 = ({ const Value t390[] = {get(w_7618, NM(131), SITE(300)), Value((5200.0 + e_7632)), Value(f3_7626)}; call(G.hash_228, undefined, t390, uint32_t(3)); }); double n3_7634 = std::floor(num(({ double t392 = (n0_7630 * (0.35 + (1.3 * num(h0_7633)))); add(Value(t392), ({ const Value t391[] = {get(w_7618, NM(131), SITE(301)), Value((5201.0 + e_7632)), Value(f3_7626)}; call(G.hash_228, undefined, t391, uint32_t(3)); })); })));
{ double j_7635 = 0.0;
for (; (j_7635 < n3_7634); (j_7635 = (j_7635 + 1.0))) {
(void)({ double t394 = f3_7626; f36(w_7618, c2_7628, t394, j_7635, side7_7631, time_7621, a2_7619, b_7620, q2_7622, out10_7623, built3_7625); });
} }
}
}
}
} }
return (truthy(get(q2_7622, NM(132), SITE(302))) ? out10_7623 : f34(out10_7623));
}
// arc 10516
Value w118(const Call& c) { (void)c; Value self = c.self;  Box* NEW_8201 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_8191 = c.fn->held_()[1];  Value x_8260 = c[0]; Value y_8261 = c[1]; Value r_8262 = c[2]; Value a2_8263 = c[3]; Value b_8264 = c[4]; Value q2_8265 = c[5]; 
(void)({ const Value t1199 = get(get(NEW_8201->v, NM(175), SITE(817)), NM(126), SITE(818)); ({ const Value t1200[] = {self, x_8260, y_8261, r_8262, r_8262, Value(0.0), a2_8263, b_8264, q2_8265}; invoke(t1199, NM(241), SITE(819), t1200, uint32_t(9)); }); });
(void)({ const Value t1201 = get(own9_8191, NM(190), SITE(820)); ({ const Value t1202[] = {self, x_8260, y_8261, r_8262, a2_8263, b_8264, q2_8265}; invoke(t1201, NM(241), SITE(821), t1202, uint32_t(7)); }); });
return undefined;
}
// churchAt 12679
Value f213(Value world_9097, Value type_9098, Value rows4_9099, Value every2_9100, Value z_9101, Value g_9102, Value G17_9103) { Globals& G = *now_; 
double X_9104 = (num(add(g_9102, Value(0.5))) * num(G17_9103)); Value c2_9105 = ({ const Value t2711 = world_9097; ({ const Value t2712[] = {Value(X_9104)}; invoke(t2711, NM(112), SITE(1778), t2712, uint32_t(1)); }); });
if (!equal(get(c2_9105, NM(114), SITE(1779)), type_9098)) {
return null;
}
Value id_9106 = glue({get(world_9097, NM(131), SITE(1780)), TX(119), Value(double(i32(num(get(c2_9105, NM(123), SITE(1781)))) | i32(0.0))), TX(119), type_9098});
Value l_9107 = ({ const Value t2713 = G.made_529; ({ const Value t2714[] = {id_9106}; invoke(t2713, NM(191), SITE(1782), t2714, uint32_t(1)); }); });
if (!truthy(l_9107)) {
{
Value dom_9108 = ({ const Value t2715 = type_9098; ({ const Value t2716[] = {TX(120)}; invoke(t2715, NM(369), SITE(1783), t2716, uint32_t(1)); }); }); Value all6_9109 = ({ const Value t2717 = G.NAMES2_527; ({ const Value t2718[] = {Value(function(w214, "", 1, {type_9098}, 2))}; invoke(t2717, NM(52), SITE(1784), t2718, uint32_t(1)); }); }); double L3_9110 = ({ Value t2719 = get(c2_9105, NM(75), SITE(1785)); (num(t2719) - num(get(c2_9105, NM(123), SITE(1786)))); }); Value n3_9111 = ({ const Value t2720[] = {Value(Jround((L3_9110 / num(every2_9100)))), Value(1.0), (truthy(dom_9108) ? Value(5.0) : lengthOf(all6_9109, SITE(1787)))}; call(G.clamp4_224, undefined, t2720, uint32_t(3)); }); Value R4_9114 = f216(({ Arr* t2721 = array(1); spread(t2721, G.RHINE_528); Value{t2721}; }), world_9097, dom_9108, c2_9105); Value o_9115 = f216(({ const Value t2722 = all6_9109; ({ const Value t2723[] = {Value(function(w218, "", 1, {}, 2))}; invoke(t2722, NM(52), SITE(1788), t2723, uint32_t(1)); }); }), world_9097, dom_9108, c2_9105); Value order3_9116 = (!truthy(dom_9108) ? f216(all6_9109, world_9097, dom_9108, c2_9105) : (equal(type_9098, TX(121)) ? listed({element(R4_9114, 0.0), element(o_9115, 0.0), element(R4_9114, 1.0), element(o_9115, 1.0), element(o_9115, 2.0)}) : listed({element(R4_9114, 2.0), element(o_9115, 3.0), element(o_9115, 4.0), element(o_9115, 5.0), element(o_9115, 6.0)})));
(void)(l_9107 = Value(array()));
{ double k_9124 = 0.0;
for (; less(Value(k_9124), n3_9111, 0); (k_9124 = (k_9124 + 1.0))) {
(void)({ const Value t2725 = l_9107; ({ const Value t2726[] = {made(SHAPE(30), {({ Value t2729 = get(c2_9105, NM(123), SITE(1789)); add(t2729, Value(((({ double t2728 = (k_9124 + 0.5); (t2728 + (0.56 * (num(({ double t2727 = (2.0 + (equal(type_9098, TX(122)) ? 4.0 : 0.0)); f215(t2727, Value(k_9124), world_9097, dom_9108, c2_9105); })) - 0.5))); }) * L3_9110) / num(n3_9111)))); }), element(rows4_9099, double(i32(({ Value t2730 = f215(3.0, Value(k_9124), world_9097, dom_9108, c2_9105); (num(t2730) * num(lengthOf(rows4_9099, SITE(1790)))); })) | i32(0.0))), element(order3_9116, k_9124)})}; invoke(t2725, NM(2), SITE(1791), t2726, uint32_t(1)); }); });
} }
if (less(get(G.made_529, NM(192), SITE(1792)), Value(40.0), 1)) {
(void)({ const Value t2731 = G.made_529; invoke(t2731, NM(193), SITE(1793), nullptr, uint32_t(0)); });
}
(void)({ const Value t2732 = G.made_529; ({ const Value t2733[] = {id_9106, l_9107}; invoke(t2732, NM(194), SITE(1794), t2733, uint32_t(2)); }); });
}
}
return ({ const Value t2739 = ({ Value t2735; t2735 = ({ const Value t2738 = ({ const Value t2736 = l_9107; ({ const Value t2737[] = {Value(function(w219, "", 1, {z_9101, G17_9103, g_9102}, 2))}; invoke(t2736, NM(370), SITE(1795), t2737, uint32_t(1)); }); }); if (t2738.none()) goto L2734; get(t2738, NM(56), SITE(1796)); }); L2734: t2735; }); truthy(t2739) ? t2739 : null; });
}
// at15 14863
Value w255(const Call& c) { (void)c;   const Value a2_9418 = c.fn->held_()[0]; const double d_9374 = num(c.fn->held_()[1]); const Value m3_9370 = c.fn->held_()[2];  Value q2_9422 = c[0]; Value h4_9423 = c[1]; 
return listed({({ Value t3575 = element(a2_9418, 0.0); add(t3575, Value(((d_9374 * num(q2_9422)) * num(m3_9370)))); }), Value(({ Value t3576 = element(a2_9418, 1.0); (num(t3576) - (num(h4_9423) * num(m3_9370))); }))});
}
// function 15931
Value w274(const Call& c) { (void)c;   const double up6_9606 = num(c.fn->held_()[0]);  Value v_9609 = c[0]; 
return Value((num(v_9609) * up6_9606));
}
// r 17986
Value f305(Value n3_9839, Value sd_9812, Box* g_9816, Box* e_9826) { Globals& G = *now_; 
return ({ const Value t4448[] = {sd_9812, add(Value(1745.0), n3_9839), ({ double t4449 = (num(g_9816->v) * 9.0); add(Value(t4449), e_9826->v); })}; call(G.hash_228, undefined, t4448, uint32_t(3)); });
}
Value w305(const Call& c) { (void)c; const Value sd_9812 = c.fn->held_()[0]; Box* g_9816 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_9826 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f305(c[0], sd_9812, g_9816, e_9826)); }
// function 20216
Value w369(const Call& c) { (void)c;   const Value c2_9921 = c.fn->held_()[0]; const Value put7_9966 = c.fn->held_()[1]; const Value items_9963 = c.fn->held_()[2]; Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_10213 = c[0]; Value i_10214 = c[1]; 
if (truthy(({ const Value t5167 = i_10214; truthy(t5167) ? t5167 : Value(({ Value t5166 = get(f388(c2_9921, journeys9_9863, JOURNEYS_9857, seed2_9853), NM(114), SITE(3264)); !equal(t5166, get(c2_9921, NM(114), SITE(3265))); })); }))) {
(void)({ Value t5169 = ({ Value t5168 = get(l_10213, NM(7), SITE(3266)); add(t5168, Value((truthy(i_10214) ? 0.0 : 20.0))); }); f331(TX(218), t5169, made(SHAPE(67), {get(l_10213, NM(182), SITE(3267))}), c2_9921, items_9963); });
}
return undefined;
}
// next3 19838
Value f387(Value c2_10283, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853) { 
return (({ Value t5269 = add(get(c2_10283, NM(135), SITE(3360)), Value(1.0)); less(t5269, lengthOf(f380(get(c2_10283, NM(371), SITE(3361)), journeys9_9863, JOURNEYS_9857, seed2_9853), SITE(3362)), 0); }) ? ({ Value t5268 = f380(get(c2_10283, NM(371), SITE(3357)), journeys9_9863, JOURNEYS_9857, seed2_9853); element(t5268, add(get(c2_10283, NM(135), SITE(3358)), Value(1.0))); }) : element(f380(add(get(c2_10283, NM(371), SITE(3359)), Value(1.0)), journeys9_9863, JOURNEYS_9857, seed2_9853), 0.0));
}
// ok2 19869
Value f410(Value q2_10334, Value p_10332) { 
return ({ const Value t5346 = p_10332; ({ const Value t5347[] = {Value(function(w411, "", 1, {q2_10334}, 2))}; invoke(t5346, NM(319), SITE(3415), t5347, uint32_t(1)); }); });
}
Value w410(const Call& c) { (void)c; const Value p_10332 = c.fn->held_()[0]; return Value(f410(c[0], p_10332)); }
// orbit 20462
Value w462(const Call& c) { Globals& G = *now_; (void)c;   const double d_10507 = num(c.fn->held_()[0]);  const Value t5558 = listOf(c[0]); Value l0_10526 = element(t5558, 0.0); Value n3_10527 = element(t5558, 1.0); Value a2_10528 = element(t5558, 2.0); Value k_10529 = element(t5558, 3.0); Value w_10530 = element(t5558, 4.0); Value i_10531 = element(t5558, 5.0); Value N8_10532 = element(t5558, 6.0); 
double M_2_10533 = f461(Value((num(add(l0_10526, Value((num(n3_10527) * d_10507)))) - num(w_10530)))); double v_10534 = ({ double t5560 = ({ double t5559 = f461(add(l0_10526, Value((num(n3_10527) * d_10507)))); (t5559 + ((2.0 * num(k_10529)) * std::sin(M_2_10533))); }); (t5560 + (((1.25 * num(k_10529)) * num(k_10529)) * std::sin((2.0 * M_2_10533)))); }); double r_10535 = ({ double t5561 = (num(a2_10528) * (1.0 - (num(k_10529) * num(k_10529)))); (t5561 / (1.0 + (num(k_10529) * std::cos((v_10534 - (num(w_10530) * G.RAD2_760)))))); });
return listed({Value((r_10535 * std::cos(v_10534))), Value((r_10535 * std::sin(v_10534))), Value(({ double t5562 = (r_10535 * std::sin((num(i_10531) * G.RAD2_760))); (t5562 * std::sin((v_10534 - (num(N8_10532) * G.RAD2_760)))); })), Value(r_10535)});
}
// function 22205
Value w516(const Call& c) { (void)c;     Value e_11043 = c[0]; 
return Value((!equal(element(e_11043, 0.0), TX(348)) && !equal(element(e_11043, 0.0), TX(349))));
}
// function 26358
Value w555(const Call& c) { (void)c;     Value q2_11450 = c[0]; 
return element(q2_11450, 3.0);
}
// fish 27008
Value w631(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_11539 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3]; const Value area5_11545 = c.fn->held_()[4];   
(void)({ const Value t8427 = c2_11539; invoke(t8427, NM(174), SITE(5738), nullptr, uint32_t(0)); });
(void)({ const Value t8428 = c2_11539; ({ const Value t8429[] = {add(x_11550, Value(0.02)), Value((num(y_11551) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU15_1003)}; invoke(t8428, NM(175), SITE(5739), t8429, uint32_t(7)); }); });
(void)({ const Value t8431 = ({ const Value t8430[] = {TX(433)}; call(tint4_11542, undefined, t8430, uint32_t(1)); }); set(c2_11539, NM(25), t8431, SITE(5740)); t8431; });
(void)({ const Value t8432 = c2_11539; invoke(t8432, NM(176), SITE(5741), nullptr, uint32_t(0)); });
(void)({ const Value t8433[] = {listed({listed({Value((num(x_11550) - 0.05)), Value((num(y_11551) - 0.5))}), listed({add(x_11550, Value(0.09)), Value((num(y_11551) - 0.5))}), listed({add(x_11550, Value(0.02)), Value((num(y_11551) - 0.38))})}), ({ const Value t8434[] = {TX(433)}; call(tint4_11542, undefined, t8434, uint32_t(1)); })}; call(area5_11545, undefined, t8433, uint32_t(2)); });
return undefined;
}
// harp 27091
Value w652(const Call& c) { (void)c;   const Value S37_11547 = c.fn->held_()[0]; const Value tint4_11542 = c.fn->held_()[1]; const Value area5_11545 = c.fn->held_()[2];   
return ({ Value t8535 = add(element(S37_11547, 0.0), Value(0.12)); Value t8536 = add(element(S37_11547, 1.0), Value(0.13)); f579(t8535, t8536, 0.06, 0.045, ({ const Value t8534[] = {TX(427)}; call(tint4_11542, undefined, t8534, uint32_t(1)); }), undefined, area5_11545); });
}
// tyre 27170
Value w672(const Call& c) { (void)c;   const Value disc_11546 = c.fn->held_()[0]; const Value x_11550 = c.fn->held_()[1]; const Value y_11551 = c.fn->held_()[2]; const Value tint4_11542 = c.fn->held_()[3];   
(void)({ const Value t8637[] = {add(x_11550, Value(0.06)), Value((num(y_11551) - 0.1)), Value(0.31), ({ const Value t8638[] = {TX(477)}; call(tint4_11542, undefined, t8638, uint32_t(1)); })}; call(disc_11546, undefined, t8637, uint32_t(4)); });
(void)({ const Value t8639[] = {add(x_11550, Value(0.06)), Value((num(y_11551) - 0.1)), Value(0.16), ({ const Value t8640[] = {TX(85)}; call(tint4_11542, undefined, t8640, uint32_t(1)); }), Value(false)}; call(disc_11546, undefined, t8639, uint32_t(5)); });
return undefined;
}
// function 28814
Value w727(const Call& c) { (void)c;   const Value q2_11997 = c.fn->held_()[0];   
return get(q2_11997, NM(140), SITE(7159));
}
// put7 29257
Value f739(Value l_12273, Box* c2_12201) { 
for (Walk t11263(l_12273); t11263.next();) { const Value t11264 = listOf(t11263.now()); Value p_12274 = element(t11264, 0.0); Value w_12275 = element(t11264, 1.0);
(void)f676(c2_12201->v, p_12274, w_12275);
}
return undefined;
}
// face 29465
Value f746(Value c2_12291, Value K_12292, Value q2_12293, Value skin3_12294, Value base10_12295) { Globals& G = *now_; 
double e_12296 = (truthy(get(q2_12293, NM(809), SITE(7393))) ? 0.024 : 0.032);
(void)({ const Value t11370 = c2_12291; invoke(t11370, NM(174), SITE(7394), nullptr, uint32_t(0)); });
for (Walk t11371(listed({Value((-1.0)), Value(1.0)})); t11371.next();) { Value s2_12297 = t11371.now();
{
(void)({ const Value t11372 = c2_12291; ({ const Value t11373[] = {Value(((num(s2_12297) * (truthy(get(q2_12293, NM(809), SITE(7395))) ? 0.078 : 0.082)) + e_12296)), Value(0.085)}; invoke(t11372, NM(181), SITE(7396), t11373, uint32_t(2)); }); });
(void)({ const Value t11374 = c2_12291; ({ const Value t11375[] = {Value((num(s2_12297) * (truthy(get(q2_12293, NM(809), SITE(7397))) ? 0.078 : 0.082))), Value(0.085), Value((e_12296 * 0.8)), Value(e_12296), Value(0.0), Value(0.0), Value(G.TAU17_1077)}; invoke(t11374, NM(175), SITE(7398), t11375, uint32_t(7)); }); });
}
}
(void)({ const Value t11376 = K_12292; invoke(t11376, NM(47), SITE(7399), nullptr, uint32_t(0)); });
(void)({ const Value t11377 = K_12292; ({ const Value t11378[] = {(truthy(get(q2_12293, NM(809), SITE(7400))) ? ({ const Value t11379[] = {base10_12295, TX(626), Value(0.25)}; call(G.blend3_1040, undefined, t11379, uint32_t(3)); }) : ({ const Value t11380[] = {skin3_12294, base10_12295, Value(0.25)}; call(G.blend3_1040, undefined, t11380, uint32_t(3)); }))}; invoke(t11377, NM(176), SITE(7401), t11378, uint32_t(1)); }); });
if (truthy(get(q2_12293, NM(809), SITE(7402)))) {
{
(void)({ const Value t11381 = c2_12291; invoke(t11381, NM(174), SITE(7403), nullptr, uint32_t(0)); });
double n3_12298 = 22.0;
{ double i_12299 = 0.0;
for (; (i_12299 <= n3_12298); (i_12299 = (i_12299 + 1.0))) {
{
double a2_12300 = ({ double t11383 = (i_12299 / n3_12298); (t11383 * G.TAU17_1077); }); double k_12301 = (truthy(double(i32(i_12299) & i32(1.0))) ? 1.1 : 0.97); double low9_12302 = (less(({ const Value t11384[] = {Value(a2_12300)}; call(G.sin4_1078, undefined, t11384, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t11385 = c2_12291; const Value t11386 = element(t11385, (truthy(i_12299) ? TX(106) : TX(107))); ({ const Value t11387[] = {Value(((num(({ const Value t11388[] = {Value(a2_12300)}; call(G.cos4_1079, undefined, t11388, uint32_t(1)); })) * 0.096) * k_12301)), Value((0.072 + (((num(({ const Value t11389[] = {Value(a2_12300)}; call(G.sin4_1078, undefined, t11389, uint32_t(1)); })) * 0.1) * k_12301) * low9_12302)))}; call(t11386, t11385, t11387, uint32_t(2)); }); });
}
} }
(void)({ const Value t11390 = c2_12291; invoke(t11390, NM(179), SITE(7404), nullptr, uint32_t(0)); });
(void)({ const Value t11391 = K_12292; invoke(t11391, NM(47), SITE(7405), nullptr, uint32_t(0)); });
(void)({ const Value t11392 = K_12292; ({ const Value t11393[] = {({ const Value t11394[] = {base10_12295, TX(625), Value(0.2)}; call(G.blend3_1040, undefined, t11394, uint32_t(3)); })}; invoke(t11392, NM(176), SITE(7406), t11393, uint32_t(1)); }); });
}
}
(void)({ const Value t11395 = c2_12291; invoke(t11395, NM(174), SITE(7407), nullptr, uint32_t(0)); });
(void)({ const Value t11396 = c2_12291; ({ const Value t11397[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU17_1077)}; invoke(t11396, NM(175), SITE(7408), t11397, uint32_t(7)); }); });
if (!truthy(get(q2_12293, NM(809), SITE(7409)))) {
(void)({ const Value t11398 = K_12292; invoke(t11398, NM(47), SITE(7410), nullptr, uint32_t(0)); });
}
(void)({ const Value t11399 = K_12292; ({ const Value t11400[] = {base10_12295}; invoke(t11399, NM(176), SITE(7411), t11400, uint32_t(1)); }); });
(void)({ const Value t11401 = c2_12291; invoke(t11401, NM(174), SITE(7412), nullptr, uint32_t(0)); });
(void)({ const Value t11402[] = {c2_12291, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_1087, undefined, t11402, uint32_t(2)); });
(void)({ const Value t11403 = K_12292; ({ const Value t11404[] = {skin3_12294}; invoke(t11403, NM(176), SITE(7413), t11404, uint32_t(1)); }); });
(void)({ const Value t11405 = c2_12291; invoke(t11405, NM(174), SITE(7414), nullptr, uint32_t(0)); });
(void)({ const Value t11406 = c2_12291; ({ const Value t11407[] = {Value((-0.05)), Value(0.12)}; invoke(t11406, NM(181), SITE(7415), t11407, uint32_t(2)); }); });
(void)({ const Value t11408 = c2_12291; ({ const Value t11409[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t11408, NM(227), SITE(7416), t11409, uint32_t(4)); }); });
(void)({ const Value t11410 = c2_12291; ({ const Value t11411[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t11410, NM(227), SITE(7417), t11411, uint32_t(4)); }); });
(void)({ const Value t11412 = K_12292; ({ const Value t11413[] = {({ const Value t11414[] = {base10_12295, TX(486), Value(0.5)}; call(G.blend3_1040, undefined, t11414, uint32_t(3)); }), Value(0.011)}; invoke(t11412, NM(322), SITE(7418), t11413, uint32_t(2)); }); });
for (Walk t11415(listed({Value((-1.0)), Value(1.0)})); t11415.next();) { Value s2_12303 = t11415.now();
(void)({ const Value t11416 = K_12292; ({ const Value t11417[] = {Value((num(s2_12303) * 0.027)), Value(0.096), Value(0.0105), TX(615)}; invoke(t11416, NM(832), SITE(7419), t11417, uint32_t(4)); }); });
}
if (truthy(get(K_12292, NM(212), SITE(7420)))) {
{
(void)({ const Value t11418 = c2_12291; invoke(t11418, NM(174), SITE(7421), nullptr, uint32_t(0)); });
(void)({ const Value t11419 = c2_12291; ({ const Value t11420[] = {Value((-0.008)), Value(0.05)}; invoke(t11419, NM(181), SITE(7422), t11420, uint32_t(2)); }); });
(void)({ const Value t11421 = c2_12291; ({ const Value t11422[] = {Value((-0.004)), Value(0.044)}; invoke(t11421, NM(180), SITE(7423), t11422, uint32_t(2)); }); });
(void)({ const Value t11423 = c2_12291; ({ const Value t11424[] = {Value(0.008), Value(0.05)}; invoke(t11423, NM(181), SITE(7424), t11424, uint32_t(2)); }); });
(void)({ const Value t11425 = c2_12291; ({ const Value t11426[] = {Value(0.004), Value(0.044)}; invoke(t11425, NM(180), SITE(7425), t11426, uint32_t(2)); }); });
(void)({ const Value t11427 = K_12292; ({ const Value t11428[] = {TX(616), Value(0.006)}; invoke(t11427, NM(322), SITE(7426), t11428, uint32_t(2)); }); });
(void)({ const Value t11429 = c2_12291; invoke(t11429, NM(174), SITE(7427), nullptr, uint32_t(0)); });
(void)({ const Value t11430 = c2_12291; ({ const Value t11431[] = {Value((-0.024)), Value(0.024)}; invoke(t11430, NM(181), SITE(7428), t11431, uint32_t(2)); }); });
(void)({ const Value t11432 = c2_12291; ({ const Value t11433[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t11432, NM(227), SITE(7429), t11433, uint32_t(4)); }); });
(void)({ const Value t11434 = K_12292; ({ const Value t11435[] = {TX(617), Value(0.0055)}; invoke(t11434, NM(322), SITE(7430), t11435, uint32_t(2)); }); });
}
}
return undefined;
}
// function 31103
Value w799(const Call& c) { (void)c;     Value v_12784 = c[0]; 
return Value((num(v_12784) * 0.86));
}
// E2 31774
Value f829(Value x_12944, double h4_12945, Value N8_12902) { 
return listed({({ const Value t13273 = N8_12902; ({ const Value t13274[] = {x_12944}; invoke(t13273, NM(108), SITE(8617), t13274, uint32_t(1)); }); }), ({ const Value t13275 = N8_12902; ({ const Value t13276[] = {Value(h4_12945)}; invoke(t13275, NM(256), SITE(8618), t13276, uint32_t(1)); }); })});
}
// function 33581
static Sleeper g1004(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13678 = c[0]; 
Value s2_13679 = ({ const Value t15420 = S37_13678; ({ const Value t15421[] = {TX(1041), null, made(SHAPE(224), {add(get(S37_13678, NM(7), SITE(9927)), Value(1.2)), get(S37_13678, NM(133), SITE(9928))})}; invoke(t15420, NM(948), SITE(9929), t15421, uint32_t(3)); }); }); Value a2_13680 = ({ const Value t15422 = S37_13678; ({ const Value t15423[] = {TX(727), TX(12)}; invoke(t15422, NM(947), SITE(9930), t15423, uint32_t(2)); }); });
(void)({ const double t15424 = (-1.0); set(s2_13679, NM(139), Value(t15424), SITE(9931)); t15424; });
(void)(co_await Each{({ const Value t15425 = a2_13680; ({ const Value t15426[] = {get(S37_13678, NM(7), SITE(9932)), get(S37_13678, NM(133), SITE(9933))}; invoke(t15425, NM(945), SITE(9934), t15426, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15427 = S37_13678; ({ const Value t15428[] = {Value(0.5)}; invoke(t15427, NM(881), SITE(9935), t15428, uint32_t(1)); }); })});
(void)({ const Value t15429 = S37_13678; ({ const Value t15430[] = {TX(1042), Value((-14.0)), a2_13680}; invoke(t15429, NM(930), SITE(9936), t15430, uint32_t(3)); }); });
(void)({ const Value t15431 = TX(1006); set(a2_13680, NM(138), t15431, SITE(9937)); t15431; });
(void)(co_await Each{({ const Value t15432 = S37_13678; ({ const Value t15433[] = {Value(1.3)}; invoke(t15432, NM(881), SITE(9938), t15433, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15434 = a2_13680; ({ const Value t15435[] = {Value((num(get(S37_13678, NM(7), SITE(9939))) - 1.6)), get(S37_13678, NM(133), SITE(9940)), made(SHAPE(218), {Value(true)})}; invoke(t15434, NM(945), SITE(9941), t15435, uint32_t(3)); }); })});
(void)({ const double t15436 = 1.0; set(a2_13680, NM(139), Value(t15436), SITE(9942)); t15436; });
(void)(co_await Each{({ const Value t15437 = a2_13680; ({ const Value t15438[] = {TX(511), Value(2.0)}; invoke(t15437, NM(949), SITE(9943), t15438, uint32_t(2)); }); })});
Value b_13681 = ({ const Value t15439 = S37_13678; ({ const Value t15440[] = {TX(804), TX(9)}; invoke(t15439, NM(947), SITE(9944), t15440, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15441 = b_13681; ({ const Value t15442[] = {add(get(S37_13678, NM(7), SITE(9945)), Value(2.3)), get(S37_13678, NM(133), SITE(9946))}; invoke(t15441, NM(945), SITE(9947), t15442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15443 = b_13681; ({ const Value t15444[] = {TX(834), Value(2.5), made(SHAPE(209), {Value((-1.0))})}; invoke(t15443, NM(949), SITE(9948), t15444, uint32_t(3)); }); })});
(void)({ const bool t15445 = true; set(s2_13679, NM(955), Value(t15445), SITE(9949)); t15445; });
(void)({ const Value t15446 = TX(723); set(b_13681, NM(57), t15446, SITE(9950)); t15446; });
(void)(co_await Each{({ const Value t15447 = S37_13678; ({ const Value t15448[] = {({ const Value t15449 = b_13681; ({ const Value t15450[] = {TX(807), Value(3.0)}; invoke(t15449, NM(949), SITE(9951), t15450, uint32_t(2)); }); }), ({ const Value t15451 = a2_13680; ({ const Value t15452[] = {TX(983), Value(3.0)}; invoke(t15451, NM(949), SITE(9952), t15452, uint32_t(2)); }); })}; invoke(t15447, NM(285), SITE(9953), t15448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15453 = b_13681; ({ const Value t15454[] = {Value(1.0)}; invoke(t15453, NM(951), SITE(9954), t15454, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15455 = a2_13680; ({ const Value t15456[] = {TX(729), Value(1.5)}; invoke(t15455, NM(949), SITE(9955), t15456, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15457 = a2_13680; ({ const Value t15458[] = {Value((-1.0))}; invoke(t15457, NM(951), SITE(9956), t15458, uint32_t(1)); }); })});
co_return undefined;
}
Value w1004(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1004(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33644
static Sleeper g1020(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13706 = c[0]; 
Value a2_13707 = ({ const Value t15601 = S37_13706; ({ const Value t15602[] = {({ const Value t15603 = S37_13706; ({ const Value t15604[] = {TX(715), TX(762), TX(732), TX(39)}; invoke(t15603, NM(946), SITE(10037), t15604, uint32_t(4)); }); })}; invoke(t15601, NM(947), SITE(10038), t15602, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15605 = a2_13707; ({ const Value t15606[] = {get(S37_13706, NM(7), SITE(10039)), get(S37_13706, NM(133), SITE(10040))}; invoke(t15605, NM(945), SITE(10041), t15606, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15607 = a2_13707; ({ const Value t15608[] = {TX(842), Value(4.0), made(SHAPE(118), {(truthy(({ const Value t15609 = S37_13706; ({ const Value t15610[] = {Value(0.4)}; invoke(t15609, NM(236), SITE(10042), t15610, uint32_t(1)); }); })) ? TX(793) : ({ 0.0; undefined; }))})}; invoke(t15607, NM(949), SITE(10043), t15608, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15611 = a2_13707; ({ const Value t15612[] = {TX(725), Value(2.0)}; invoke(t15611, NM(949), SITE(10044), t15612, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15613 = a2_13707; ({ const Value t15614[] = {TX(717), Value(3.0), made(SHAPE(118), {TX(859)})}; invoke(t15613, NM(949), SITE(10045), t15614, uint32_t(3)); }); })});
(void)({ const double t15615 = 0.0; set(a2_13707, NM(98), Value(t15615), SITE(10046)); t15615; });
(void)({ const Value t15616 = S37_13706; ({ const Value t15617[] = {TX(1039), Value((-12.0)), a2_13707, Value(0.5)}; invoke(t15616, NM(930), SITE(10047), t15617, uint32_t(4)); }); });
(void)({ const Value t15618 = S37_13706; ({ const Value t15619[] = {TX(61), get(S37_13706, NM(7), SITE(10048)), Value((num(get(S37_13706, NM(133), SITE(10049))) - 0.02)), made(SHAPE(225), {get(a2_13707, NM(139), SITE(10050)), Value(0.5)})}; invoke(t15618, NM(954), SITE(10051), t15619, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t15620 = a2_13707; ({ const Value t15621[] = {TX(825), Value(1.0), made(SHAPE(118), {TX(859)})}; invoke(t15620, NM(949), SITE(10052), t15621, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15622 = a2_13707; ({ const Value t15623[] = {TX(751), Value(1.2)}; invoke(t15622, NM(949), SITE(10053), t15623, uint32_t(2)); }); })});
(void)({ const Value t15624 = S37_13706; ({ const Value t15625[] = {TX(1051), get(S37_13706, NM(7), SITE(10054)), get(S37_13706, NM(133), SITE(10055)), Value(90.0), made(SHAPE(223), {Value(0.6)})}; invoke(t15624, NM(960), SITE(10056), t15625, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t15626 = a2_13707; ({ const Value t15627[] = {TX(776), Value(2.0)}; invoke(t15626, NM(949), SITE(10057), t15627, uint32_t(2)); }); })});
(void)({ const Value t15628 = S37_13706; ({ const Value t15629[] = {TX(777), Value((-18.0)), a2_13707}; invoke(t15628, NM(930), SITE(10058), t15629, uint32_t(3)); }); });
if (truthy(({ const Value t15630 = S37_13706; ({ const Value t15631[] = {Value(0.35)}; invoke(t15630, NM(236), SITE(10059), t15631, uint32_t(1)); }); }))) {
{
Value b_13708 = ({ const Value t15632 = S37_13706; ({ const Value t15633[] = {TX(727), TX(9)}; invoke(t15632, NM(947), SITE(10060), t15633, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15634 = b_13708; ({ const Value t15635[] = {add(get(S37_13706, NM(7), SITE(10061)), Value(1.2)), get(S37_13706, NM(133), SITE(10062))}; invoke(t15634, NM(945), SITE(10063), t15635, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15636 = b_13708; ({ const Value t15637[] = {TX(776), Value(2.0), made(SHAPE(209), {Value((-1.0))})}; invoke(t15636, NM(949), SITE(10064), t15637, uint32_t(3)); }); })});
(void)({ const Value t15638 = S37_13706; ({ const Value t15639[] = {TX(61), add(get(S37_13706, NM(7), SITE(10065)), Value(0.3)), Value((num(get(S37_13706, NM(133), SITE(10066))) - 0.02)), made(SHAPE(209), {Value(1.0)})}; invoke(t15638, NM(954), SITE(10067), t15639, uint32_t(4)); }); });
(void)({ const Value t15640 = S37_13706; ({ const Value t15641[] = {TX(1039), Value((-12.0)), b_13708}; invoke(t15640, NM(930), SITE(10068), t15641, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15642 = a2_13707; ({ const Value t15643[] = {TX(991), Value(1.0), made(SHAPE(213), {Value(1.0), TX(859)})}; invoke(t15642, NM(949), SITE(10069), t15643, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15644 = b_13708; ({ const Value t15645[] = {TX(983), Value(1.6)}; invoke(t15644, NM(949), SITE(10070), t15645, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15646 = S37_13706; ({ const Value t15647[] = {({ const Value t15648 = a2_13707; ({ const Value t15649[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t15648, NM(951), SITE(10071), t15649, uint32_t(2)); }); }), ({ const Value t15650 = b_13708; ({ const Value t15651[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t15650, NM(951), SITE(10072), t15651, uint32_t(2)); }); })}; invoke(t15646, NM(285), SITE(10073), t15647, uint32_t(2)); }); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t15652 = a2_13707; invoke(t15652, NM(951), SITE(10074), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1020(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1020(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34089
static Sleeper g1093(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13858 = c[0]; 
Value s2_13859 = ({ const Value t16530 = S37_13858; ({ const Value t16531[] = {TX(12), TX(9)}; invoke(t16530, NM(946), SITE(10709), t16531, uint32_t(2)); }); }); Value a2_13860 = ({ const Value t16532 = S37_13858; ({ const Value t16533[] = {TX(943), s2_13859}; invoke(t16532, NM(947), SITE(10710), t16533, uint32_t(2)); }); });
(void)({ const Value t16534 = TX(923); set(a2_13860, NM(57), t16534, SITE(10711)); t16534; });
(void)({ const Value t16536 = ({ const Value t16535 = TX(825); set(a2_13860, NM(138), t16535, SITE(10712)); t16535; }); set(a2_13860, NM(476), t16536, SITE(10713)); t16536; });
(void)({ const Value t16539 = ({ const Value t16537 = S37_13858; ({ const Value t16538[] = {TX(472), TX(757), TX(1100)}; invoke(t16537, NM(946), SITE(10714), t16538, uint32_t(3)); }); }); set(a2_13860, NM(165), t16539, SITE(10715)); t16539; });
(void)(co_await Each{({ const Value t16540 = a2_13860; ({ const Value t16541[] = {get(S37_13858, NM(7), SITE(10716)), get(S37_13858, NM(133), SITE(10717)), made(SHAPE(229), {Value(1.0), Value(true)})}; invoke(t16540, NM(945), SITE(10718), t16541, uint32_t(3)); }); })});
if (truthy(({ const Value t16542 = S37_13858; ({ const Value t16543[] = {Value(0.5)}; invoke(t16542, NM(236), SITE(10719), t16543, uint32_t(1)); }); }))) {
{
Value b_13861 = ({ const Value t16544 = S37_13858; ({ const Value t16545[] = {TX(943), (equal(s2_13859, TX(12)) ? TX(9) : TX(12))}; invoke(t16544, NM(947), SITE(10720), t16545, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16546 = b_13861; ({ const Value t16547[] = {({ Value t16548 = get(S37_13858, NM(7), SITE(10721)); add(t16548, Value((num(get(a2_13860, NM(139), SITE(10722))) * 1.1))); }), get(S37_13858, NM(133), SITE(10723))}; invoke(t16546, NM(945), SITE(10724), t16547, uint32_t(2)); }); })});
(void)({ const double t16549 = (-num(get(a2_13860, NM(139), SITE(10725)))); set(b_13861, NM(139), Value(t16549), SITE(10726)); t16549; });
(void)(co_await Each{({ const Value t16550 = S37_13858; ({ const Value t16551[] = {({ const Value t16552 = a2_13860; ({ const Value t16553[] = {TX(825), Value(6.0)}; invoke(t16552, NM(949), SITE(10727), t16553, uint32_t(2)); }); }), ({ const Value t16554 = b_13861; ({ const Value t16555[] = {TX(62), Value(6.0)}; invoke(t16554, NM(949), SITE(10728), t16555, uint32_t(2)); }); })}; invoke(t16550, NM(285), SITE(10729), t16551, uint32_t(2)); }); })});
(void)({ const Value t16556 = S37_13858; ({ const Value t16557[] = {TX(1090), Value((-20.0)), b_13861}; invoke(t16556, NM(930), SITE(10730), t16557, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16558 = b_13861; ({ const Value t16559[] = {TX(776), Value(2.0)}; invoke(t16558, NM(949), SITE(10731), t16559, uint32_t(2)); }); })});
(void)({ const Value t16560 = S37_13858; ({ const Value t16561[] = {({ const Value t16562 = b_13861; invoke(t16562, NM(951), SITE(10732), nullptr, uint32_t(0)); })}; invoke(t16560, NM(332), SITE(10733), t16561, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t16563 = a2_13860; ({ const Value t16564[] = {Value((equal(s2_13859, TX(12)) ? 1.0 : (-1.0))), made(SHAPE(212), {Value(true), Value(1.0)})}; invoke(t16563, NM(951), SITE(10734), t16564, uint32_t(2)); }); })});
co_return undefined;
}
Value w1093(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1093(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35844
Value w1303(const Call& c) { (void)c;   const Value S37_14343 = c.fn->held_()[0];  Value __14346 = c[0]; Value i_14347 = c[1]; 
Value a2_14348 = ({ const Value t20191 = S37_14343; ({ const Value t20192[] = {({ const Value t20193 = S37_14343; ({ const Value t20194[] = {TX(943), TX(714), TX(765), TX(943), TX(762)}; invoke(t20193, NM(946), SITE(13157), t20194, uint32_t(5)); }); }), TX(12)}; invoke(t20191, NM(947), SITE(13158), t20192, uint32_t(2)); }); });
(void)({ const Value t20195 = a2_14348; const Value t20197 = get(t20195, NM(7), SITE(13159)); const double t20198 = (num(t20197) - num(i_14347)); set(t20195, NM(7), Value(t20198), SITE(13160)); t20198; });
return a2_14348;
}
// function 36382
static Sleeper g1372(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14548 = c[0]; 
Value from3_14549 = ({ const Value t21352 = S37_14548; ({ const Value t21353[] = {TX(12), TX(9)}; invoke(t21352, NM(946), SITE(13908), t21353, uint32_t(2)); }); }); Value o_14550 = ({ const Value t21354 = S37_14548; ({ const Value t21355[] = {({ const Value t21356 = S37_14548; ({ const Value t21357[] = {TX(943), TX(715), TX(762), TX(714), TX(39)}; invoke(t21356, NM(946), SITE(13909), t21357, uint32_t(5)); }); }), from3_14549}; invoke(t21354, NM(947), SITE(13910), t21355, uint32_t(2)); }); }); Value d_14551 = ({ const Value t21358 = S37_14548; ({ const Value t21359[] = {({ const Value t21360 = S37_14548; ({ const Value t21361[] = {G.DOGS_1300}; invoke(t21360, NM(946), SITE(13911), t21361, uint32_t(1)); }); }), o_14550}; invoke(t21358, NM(948), SITE(13912), t21359, uint32_t(2)); }); });
(void)({ const Value t21362 = ({ 0.0; undefined; }); set(o_14550, NM(57), t21362, SITE(13913)); t21362; });
(void)(co_await Each{({ const Value t21363 = o_14550; ({ const Value t21364[] = {get(S37_14548, NM(7), SITE(13914)), get(S37_14548, NM(133), SITE(13915)), G.slow2_1299}; invoke(t21363, NM(945), SITE(13916), t21364, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21365 = S37_14548; ({ const Value t21366[] = {({ const Value t21367[] = {S37_14548, d_14551, ({ const Value t21368 = S37_14548; ({ const Value t21369[] = {Value(2.0), Value(3.0)}; invoke(t21368, NM(946), SITE(13917), t21369, uint32_t(2)); }); })}; call(G.sniff_6408, undefined, t21367, uint32_t(3)); }), ({ const Value t21370 = o_14550; ({ const Value t21371[] = {({ const Value t21372 = S37_14548; ({ const Value t21373[] = {TX(63), TX(807), TX(64)}; invoke(t21372, NM(946), SITE(13918), t21373, uint32_t(3)); }); }), Value(6.0), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t21370, NM(949), SITE(13919), t21371, uint32_t(3)); }); })}; invoke(t21365, NM(285), SITE(13920), t21366, uint32_t(2)); }); })});
if (truthy(({ const Value t21374 = S37_14548; ({ const Value t21375[] = {Value(0.5)}; invoke(t21374, NM(236), SITE(13921), t21375, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t21376 = o_14550; ({ const Value t21377[] = {({ Value t21378 = get(S37_14548, NM(7), SITE(13922)); add(t21378, Value((num(get(o_14550, NM(139), SITE(13923))) * 1.6))); }), get(S37_14548, NM(133), SITE(13924)), G.slow2_1299}; invoke(t21376, NM(945), SITE(13925), t21377, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21379 = S37_14548; ({ const Value t21380[] = {({ const Value t21381[] = {S37_14548, d_14551, Value(2.0)}; call(G.sniff_6408, undefined, t21381, uint32_t(3)); }), ({ const Value t21382 = o_14550; ({ const Value t21383[] = {TX(725), Value(5.0)}; invoke(t21382, NM(949), SITE(13926), t21383, uint32_t(2)); }); })}; invoke(t21379, NM(285), SITE(13927), t21380, uint32_t(2)); }); })});
}
}
if (truthy(({ const Value t21384 = S37_14548; ({ const Value t21385[] = {Value(0.4)}; invoke(t21384, NM(236), SITE(13928), t21385, uint32_t(1)); }); }))) {
{
(void)({ const bool t21386 = true; set(d_14551, NM(950), Value(t21386), SITE(13929)); t21386; });
(void)(co_await Each{({ const Value t21387 = o_14550; ({ const Value t21388[] = {TX(834), Value(3.0)}; invoke(t21387, NM(949), SITE(13930), t21388, uint32_t(2)); }); })});
(void)({ const bool t21389 = false; set(d_14551, NM(950), Value(t21389), SITE(13931)); t21389; });
}
}
(void)(co_await Each{({ const Value t21390 = o_14550; ({ const Value t21391[] = {Value((equal(from3_14549, TX(12)) ? 1.0 : (-1.0))), G.slow2_1299}; invoke(t21390, NM(951), SITE(13932), t21391, uint32_t(2)); }); })});
co_return undefined;
}
Value w1372(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1372(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36588
Value w1387(const Call& c) { Globals& G = *now_; (void)c;     Value a2_14604 = c[0]; Value i_14605 = c[1]; 
return ({ const Value t21821 = a2_14604; ({ const Value t21822[] = {Value(({ double t21823 = G.BOARD2_1263; (t21823 + (truthy(i_14605) ? 1.1 : (-0.9))); })), Value(24.7), G.slow2_1299}; invoke(t21821, NM(945), SITE(14210), t21822, uint32_t(3)); }); });
}
// bring 36806
static Sleeper g1415(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14673 = c[0]; Value a2_14674 = c[1]; Value x_14675 = c[2]; 
Value b_14676 = ({ const Value t22301 = S37_14673; ({ const Value t22302[] = {TX(1337), get(a2_14674, NM(7), SITE(14508)), Value((num(get(S37_14673, NM(133), SITE(14509))) - 0.05)), made(SHAPE(296), {Value(true)})}; invoke(t22301, NM(954), SITE(14510), t22302, uint32_t(4)); }); }); Value q2_14677 = ({ const Value t22303[] = {S37_14673, a2_14674, b_14676}; call(G.wheel2_1311, undefined, t22303, uint32_t(3)); });
(void)({ const double t22304 = 1.0; set(a2_14674, NM(668), Value(t22304), SITE(14511)); t22304; });
(void)({ const Value t22305 = TX(976); set(a2_14674, NM(138), t22305, SITE(14512)); t22305; });
(void)(co_await Each{({ const Value t22306 = a2_14674; ({ const Value t22307[] = {add(x_14675, Value((less(x_14675, get(a2_14674, NM(7), SITE(14513)), 0) ? 0.5 : (-0.5)))), get(S37_14673, NM(133), SITE(14514)), made(SHAPE(212), {Value(true), Value(0.95)})}; invoke(t22306, NM(945), SITE(14515), t22307, uint32_t(3)); }); })});
(void)({ const bool t22308 = false; set(q2_14677, NM(126), Value(t22308), SITE(14516)); t22308; });
(void)({ const double t22309 = 0.0; set(b_14676, NM(998), Value(t22309), SITE(14517)); t22309; });
(void)({ const double t22310 = 0.0; set(a2_14674, NM(668), Value(t22310), SITE(14518)); t22310; });
(void)({ const Value t22311 = TX(65); set(a2_14674, NM(138), t22311, SITE(14519)); t22311; });
co_return b_14676;
}
Value w1415(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1415(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// side7 38664
Value f1517(Value q2_15005) { Globals& G = *now_; 
return (less(q2_15005, Value((num(({ Value t23976 = get(G.H_1334, NM(120), SITE(15625)); add(t23976, get(G.H_1334, NM(121), SITE(15626))); })) / 2.0)), 0) ? get(G.H_1334, NM(120), SITE(15623)) : get(G.H_1334, NM(121), SITE(15624)));
}
// pic3 43166
Value f1601(Value q3_15784, double w_15754, double h4_15755) { 
Value c3_15785 = ({ const Value t25703 = global(NM(5), SITE(16947)); ({ const Value t25704[] = {TX(18)}; invoke(t25703, NM(39), SITE(16948), t25704, uint32_t(1)); }); });
(void)({ const double t25705 = w_15754; set(c3_15785, NM(27), Value(t25705), SITE(16949)); t25705; });
(void)({ const double t25706 = h4_15755; set(c3_15785, NM(40), Value(t25706), SITE(16950)); t25706; });
(void)({ const Value t25709 = ({ const Value t25707 = c3_15785; ({ const Value t25708[] = {TX(19)}; invoke(t25707, NM(41), SITE(16951), t25708, uint32_t(1)); }); }); ({ const Value t25710[] = {q3_15784, Value(0.0), Value(0.0)}; invoke(t25709, NM(660), SITE(16952), t25710, uint32_t(3)); }); });
return c3_15785;
}
// billow 48747
static Sleeper g1755(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_16828 = c[0]; Value h4_16829 = c[1]; Value seed2_16830 = c[2]; Value ph_16831 = c[3]; Value roots_16832 = c[4]; Value t28505 = c[5]; if (t28505.undef()) t28505 = Value(object()); const Value t28506 = t28505; needObject(t28506); Value t28507 = get(t28506, NM(969), SITE(18980)); if (t28507.undef()) t28507 = Value(3.0); Value gen_16833 = t28507; Value t28508 = get(t28506, NM(1161), SITE(18981)); if (t28508.undef()) t28508 = Value(7.0); Value kids2_16834 = t28508; Value t28509 = get(t28506, NM(87), SITE(18982)); if (t28509.undef()) t28509 = Value(0.01); Value small11_16835 = t28509; Value t28510 = get(t28506, NM(1162), SITE(18983)); if (t28510.undef()) t28510 = Value(1.0); Value warp_16836 = t28510; Value t28511 = get(t28506, NM(203), SITE(18984)); if (t28511.undef()) t28511 = Value(0.06); Value foot8_16837 = t28511; Value t28512 = get(t28506, NM(789), SITE(18985)); if (t28512.undef()) t28512 = null; Value calm2_16838 = t28512; Value t28513 = get(t28506, NM(882), SITE(18986)); if (t28513.undef()) t28513 = Value(1.0); Value soft9_16839 = t28513; 
double n3_16840 = (num(w_16828) * num(h4_16829)); double W9_16841 = (num(w_16828) / num(h4_16829)); Value S37_16842 = ({ const Value t28515 = ({ const Value t28514[] = {Value(n3_16840)}; construct(global(NM(528), SITE(18987)), t28514, uint32_t(1)); }); ({ const Value t28516[] = {Value((-1.0))}; invoke(t28515, NM(176), SITE(18988), t28516, uint32_t(1)); }); }); Value Z6_16843 = ({ const Value t28517[] = {Value(n3_16840)}; construct(global(NM(528), SITE(18989)), t28517, uint32_t(1)); }); Value wx_16844 = ({ const Value t28518[] = {Value(n3_16840)}; construct(global(NM(528), SITE(18990)), t28518, uint32_t(1)); }); Value wy_16845 = ({ const Value t28519[] = {Value(n3_16840)}; construct(global(NM(528), SITE(18991)), t28519, uint32_t(1)); }); Value ox_16846 = ({ const Value t28520[] = {seed2_16830, Value(1.0)}; call(G.hash_228, undefined, t28520, uint32_t(2)); }); Value oy_16847 = ({ Value t28522 = ({ const Value t28521[] = {seed2_16830, Value(2.0)}; call(G.hash_228, undefined, t28521, uint32_t(2)); }); add(t28522, Value((num(ph_16831) * 0.01))); }); Value r_16848 = ({ const Value t28523[] = {seed2_16830, Value(31.0)}; call(G.dice3_1566, undefined, t28523, uint32_t(2)); });
{ double j_16857 = 0.0;
for (; less(Value(j_16857), h4_16829, 0); (j_16857 = (j_16857 + 1.0))) {
{
double y_16858 = (1.0 - ((j_16857 + 0.5) / num(h4_16829)));
{ double i_16859 = 0.0;
for (; less(Value(i_16859), w_16828, 0); (i_16859 = (i_16859 + 1.0))) {
{
double x_16860 = ((i_16859 + 0.5) / num(h4_16829)); Value a2_16861 = ({ const Value t28526[] = {add(Value((x_16860 * 0.8)), ox_16846), add(Value((y_16858 * 0.8)), oy_16847)}; call(G.fb_1560, undefined, t28526, uint32_t(2)); }); Value b_16862 = ({ const Value t28527[] = {add(add(Value((x_16860 * 0.8)), oy_16847), Value(0.37)), add(Value((y_16858 * 0.8)), ox_16846)}; call(G.fb_1560, undefined, t28527, uint32_t(2)); }); Value c2_16863 = ({ const Value t28528[] = {add(Value((x_16860 * 2.6)), oy_16847), add(Value((y_16858 * 2.6)), ox_16846)}; call(G.fb_1560, undefined, t28528, uint32_t(2)); });
(void)({ double t28532 = ({ double t28530 = (j_16857 * num(w_16828)); (t28530 + i_16859); }); ({ const double t28531 = (x_16860 + (num(warp_16836) * ({ double t28529 = (0.05 * num(a2_16861)); (t28529 + (0.012 * num(c2_16863))); }))); put(wx_16844, Value(t28532), Value(t28531)); t28531; }); });
(void)({ double t28536 = ({ double t28534 = (j_16857 * num(w_16828)); (t28534 + i_16859); }); ({ const double t28535 = (y_16858 + (num(warp_16836) * ({ double t28533 = (0.04 * num(b_16862)); (t28533 - (0.01 * num(c2_16863))); }))); put(wy_16845, Value(t28536), Value(t28535)); t28535; }); });
}
} }
(void)(co_await Rest{Value((num(w_16828) * 0.3))});
}
} }
Value level2_16849 = roots_16832; Value all6_16850 = ({ const Value t28537 = roots_16832; invoke(t28537, NM(226), SITE(18992), nullptr, uint32_t(0)); });
{ double g_16864 = 1.0;
for (; less(Value(g_16864), gen_16833, 0); (g_16864 = (g_16864 + 1.0))) {
{
Value next3_16865 = Value(array());
for (Walk t28539(level2_16849); t28539.next();) { const Value t28540 = listOf(t28539.now()); Value x_16866 = element(t28540, 0.0); Value y_16867 = element(t28540, 1.0); Value z_16868 = element(t28540, 2.0); Value R4_16869 = element(t28540, 3.0);
{
Value c2_16870 = (truthy(calm2_16838) ? ({ const Value t28541[] = {x_16866, y_16867}; call(calm2_16838, undefined, t28541, uint32_t(2)); }) : Value(0.0)); double m3_16871 = Jround((num(kids2_16834) * ((g_16864 == 1.0) ? 1.0 : 0.8)));
{ double k_16872 = 0.0;
for (; (k_16872 < m3_16871); (k_16872 = (k_16872 + 1.0))) {
{
Value a2_16873 = ({ Value t28546 = ({ const Value t28543[] = {Value(0.0), Value(G.TAU24_1550)}; call(r_16848, undefined, t28543, uint32_t(2)); }); add(t28546, Value(({ double t28545 = (num(ph_16831) * 0.03); (t28545 * num(({ const Value t28544[] = {Value((-1.0)), Value(1.0)}; call(r_16848, undefined, t28544, uint32_t(2)); }))); }))); }); double q2_16874 = std::sqrt(num(({ const Value t28547[] = {Value(0.05), Value(1.0)}; call(r_16848, undefined, t28547, uint32_t(2)); }))); double up6_16875 = std::sin(num(a2_16873)); double size2_16876 = (num(R4_16869) * num(({ const Value t28548[] = {Value(0.3), Value(0.6)}; call(r_16848, undefined, t28548, uint32_t(2)); }))); double far7_16877 = (0.8 + (0.1 * num(({ const Value t28549[] = {Value((-1.0)), Value(1.0)}; call(r_16848, undefined, t28549, uint32_t(2)); })))); Value keep4_16878 = call(r_16848, undefined, nullptr, uint32_t(0));
if (((((up6_16875 < (-0.2)) && less(keep4_16878, Value(0.6), 0)) || less(keep4_16878, Value((num(c2_16870) * 0.8)), 0)) || less(Value(size2_16876), small11_16835, 0))) {
continue;
}
Value Y_16879 = add(y_16867, Value((((num(R4_16869) * far7_16877) * q2_16874) * up6_16875)));
if (less(Y_16879, Value((num(foot8_16837) - (size2_16876 * 0.4))), 0)) {
continue;
}
(void)({ const Value t28550 = next3_16865; ({ const Value t28551[] = {listed({add(x_16866, Value((((num(R4_16869) * far7_16877) * q2_16874) * std::cos(num(a2_16873))))), Y_16879, add(z_16868, Value(((num(R4_16869) * far7_16877) * std::sqrt((1.0 - ((q2_16874 * q2_16874) * 0.96)))))), Value(size2_16876)})}; invoke(t28550, NM(2), SITE(18993), t28551, uint32_t(1)); }); });
}
} }
}
}
for (Walk t28552(next3_16865); t28552.next();) { Value q2_16880 = t28552.now();
(void)({ const Value t28553 = all6_16850; ({ const Value t28554[] = {q2_16880}; invoke(t28553, NM(2), SITE(18994), t28554, uint32_t(1)); }); });
}
(void)(level2_16849 = next3_16865);
}
} }
double done2_16851 = 0.0;
for (Walk t28555(all6_16850); t28555.next();) { const Value t28556 = listOf(t28555.now()); Value cx_16881 = element(t28556, 0.0); Value cy_16882 = element(t28556, 1.0); Value cz_16883 = element(t28556, 2.0); Value R4_16884 = element(t28556, 3.0);
{
Value m3_16885 = add(add(R4_16884, Value((0.05 * num(warp_16836)))), Value(0.02)); double i0_16886 = Jmax(0.0, std::floor(((num(cx_16881) - num(m3_16885)) * num(h4_16829)))); double i1_16887 = ({ double t28557 = (num(w_16828) - 1.0); Jmin(t28557, std::ceil((num(add(cx_16881, m3_16885)) * num(h4_16829)))); }); double j0_16888 = Jmax(0.0, std::floor((((1.0 - num(cy_16882)) - num(m3_16885)) * num(h4_16829)))); double j1_16889 = ({ double t28558 = (num(h4_16829) - 1.0); Jmin(t28558, std::ceil((num(add(Value((1.0 - num(cy_16882))), m3_16885)) * num(h4_16829)))); }); double R22_16890 = (num(R4_16884) * num(R4_16884)); double lim9_16891 = Jpow(num(add(R4_16884, Value(0.03))), 2.0); double kz_16892 = (num(R4_16884) * 0.24); double ks_16893 = (0.006 + (num(R4_16884) * 0.05));
{ double j_16894 = j0_16888;
for (; (j_16894 <= j1_16889); (j_16894 = (j_16894 + 1.0))) {
{
{ double o_16895 = ((j_16894 * num(w_16828)) + i0_16886); double e_16896 = ((j_16894 * num(w_16828)) + i1_16887);
for (; (o_16895 <= e_16896); (o_16895 = (o_16895 + 1.0))) {
{
double dx_16897 = (num(element(wx_16844, o_16895)) - num(cx_16881)); double dy_16898 = (num(element(wy_16845, o_16895)) - num(cy_16882)); double d2_16899 = ((dx_16897 * dx_16897) + (dy_16898 * dy_16898));
if ((d2_16899 > lim9_16891)) {
continue;
}
double s2_16900 = (num(R4_16884) - std::sqrt(d2_16899));
(void)({ double t28563 = o_16895; ({ const Value t28562 = (less(element(S37_16842, o_16895), Value((s2_16900 - ks_16893)), 0) ? Value(s2_16900) : (less(element(S37_16842, o_16895), Value((s2_16900 + ks_16893)), 1) ? element(S37_16842, o_16895) : ({ const Value t28561[] = {Value(s2_16900), element(S37_16842, o_16895), Value(ks_16893)}; call(G.join_1567, undefined, t28561, uint32_t(3)); }))); put(S37_16842, Value(t28563), t28562); t28562; }); });
if ((d2_16899 < R22_16890)) {
{
Value z_16901 = add(cz_16883, Value(std::sqrt((R22_16890 - d2_16899))));
(void)({ double t28568 = o_16895; ({ const Value t28567 = (({ Value t28566 = element(Z6_16843, o_16895); less(t28566, Value((num(z_16901) - kz_16892)), 0); }) ? z_16901 : (({ Value t28565 = element(Z6_16843, o_16895); less(t28565, add(z_16901, Value(kz_16892)), 1); }) ? element(Z6_16843, o_16895) : ({ const Value t28564[] = {z_16901, element(Z6_16843, o_16895), Value(kz_16892)}; call(G.join_1567, undefined, t28564, uint32_t(3)); }))); put(Z6_16843, Value(t28568), t28567); t28567; }); });
}
}
}
} }
if (((done2_16851 = (done2_16851 + ((i1_16887 - i0_16886) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_16851)});
(void)(done2_16851 = 0.0);
}
}
}
} }
}
}
Value C6_16852 = ({ const Value t28569[] = {Value(n3_16840)}; construct(global(NM(528), SITE(18995)), t28569, uint32_t(1)); }); Value box10_16853 = Value(function(w1756, "box10", 1, {Value(n3_16840), h4_16829, w_16828, S37_16842, Z6_16843}, 0));
Value B0_16854 = (co_await Each{({ const Value t28570[] = {Value(Jmax(3.0, Jround((num(h4_16829) * 0.075))))}; call(box10_16853, undefined, t28570, uint32_t(1)); })}); Value B1_16855 = (co_await Each{({ const Value t28571[] = {Value(Jmax(2.0, Jround((num(h4_16829) * 0.026))))}; call(box10_16853, undefined, t28571, uint32_t(1)); })}); Value B25_16856 = (co_await Each{({ const Value t28572[] = {Value(Jmax(1.0, Jround((num(h4_16829) * 0.009))))}; call(box10_16853, undefined, t28572, uint32_t(1)); })});
{ double o_16920 = 0.0;
for (; (o_16920 < n3_16840); (o_16920 = (o_16920 + 1.0))) {
{
if (!truthy(element(B1_16855, o_16920))) {
(void)({ double t28575 = o_16920; ({ const Value t28574 = element(B0_16854, o_16920); put(B1_16855, Value(t28575), t28574); t28574; }); });
}
if (!truthy(element(B25_16856, o_16920))) {
(void)({ double t28577 = o_16920; ({ const Value t28576 = element(B1_16855, o_16920); put(B25_16856, Value(t28577), t28576); t28576; }); });
}
Value z_16921 = (less(element(S37_16842, o_16920), Value(0.0), 1) ? element(Z6_16843, o_16920) : element(B25_16856, o_16920));
(void)({ double t28583 = o_16920; ({ const Value t28582 = ({ const Value t28578[] = {Value(({ double t28581 = (1.25 * ({ Value t28579 = element(B0_16854, o_16920); (num(t28579) - num(element(B1_16855, o_16920))); })); (t28581 + (1.5 * ({ Value t28580 = element(B1_16855, o_16920); (num(t28580) - num(element(B25_16856, o_16920))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_224, undefined, t28578, uint32_t(3)); }); put(C6_16852, Value(t28583), t28582); t28582; }); });
(void)({ double t28592 = o_16920; ({ const Value t28591 = ({ Value t28590 = ({ Value t28588 = ({ Value t28585 = element(B0_16854, o_16920); add(t28585, Value((0.8 * ({ Value t28584 = element(B1_16855, o_16920); (num(t28584) - num(element(B0_16854, o_16920))); })))); }); add(t28588, Value(({ double t28587 = (num(soft9_16839) * 0.42); (t28587 * ({ Value t28586 = element(B25_16856, o_16920); (num(t28586) - num(element(B1_16855, o_16920))); })); }))); }); add(t28590, Value(({ double t28589 = (num(soft9_16839) * 0.05); (t28589 * (num(z_16921) - num(element(B25_16856, o_16920)))); }))); }); put(Z6_16843, Value(t28592), t28591); t28591; }); });
}
} }
(void)(co_await Rest{Value((num(w_16828) * 4.0))});
co_return made(SHAPE(337), {S37_16842, Z6_16843, C6_16852});
}
Value w1755(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1755(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// top3 50407
double f1796(Value X_17680, double G17_17663, double zz_17661, Value H6_17642, Value z_17645, Value eye4_17664, Value land2_17658) { Globals& G = *now_; 
double u_17681 = (num(X_17680) / G17_17663); double i_17682 = std::floor(u_17681); double t_17683 = (u_17681 - i_17682); double k2_17684 = ((t_17683 * t_17683) * (3.0 - (2.0 * t_17683)));
return ({ Value t29943 = ({ Value t29940 = add(add(({ const Value t29938[] = {f1795(i_17682, z_17645, H6_17642, land2_17658, G17_17663, zz_17661), f1795((i_17682 + 1.0), z_17645, H6_17642, land2_17658, G17_17663, zz_17661), Value(k2_17684)}; call(G.mix3_225, undefined, t29938, uint32_t(3)); }), Value(34.0)), Value((zz_17661 * 0.008))); add(t29940, Value(((6.0 + (zz_17661 * 0.0012)) * num(({ const Value t29939[] = {get(H6_17642, NM(131), SITE(19698)), Value(3450.0), Value((num(X_17680) / 900.0)), z_17645}; call(G.noise_229, undefined, t29939, uint32_t(4)); }))))); }); Jmin(num(t29943), ({ double t29942 = ((num(eye4_17664) - 5.0) - (zz_17661 * 0.0035)); (t29942 + (400.0 * num(({ const Value t29941[] = {Value(zz_17661), Value(1100.0), Value(2600.0)}; call(G.ease_227, undefined, t29941, uint32_t(3)); })))); })); });
}
// function 51151
Value w1812(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17753 = c.fn->held_()[0]; const double day17_17756 = num(c.fn->held_()[1]);  Value l_17762 = c[0]; 
(void)({ const Value t30038 = G.SUNS_1656; ({ const Value t30039[] = {world_17753, made(SHAPE(356), {Value(day17_17756), l_17762})}; invoke(t30038, NM(194), SITE(19780), t30039, uint32_t(2)); }); });
return l_17762;
}
// function 55319
Value w1978(const Call& c) { (void)c;     Value q2_18697 = c[0]; 
return Value((f1967(q2_18697) - 0.5));
}
// function 55939
Value w2015(const Call& c) { Globals& G = *now_; (void)c;   const Value one9_18919 = c.fn->held_()[0]; const Value own__18917 = c.fn->held_()[1]; const Value sun9_18880 = c.fn->held_()[2]; const Value sun2_18879 = c.fn->held_()[3]; const Value L3_18888 = c.fn->held_()[4]; const Value az_18856 = c.fn->held_()[5]; const Value angle_18850 = c.fn->held_()[6]; const Value el2_18852 = c.fn->held_()[7]; const double fog_18868 = num(c.fn->held_()[8]); const Value deck4_18890 = c.fn->held_()[9]; const Value rain2_18858 = c.fn->held_()[10]; const double low9_18869 = num(c.fn->held_()[11]); const double cw_18922 = num(c.fn->held_()[12]); const Value mood_18897 = c.fn->held_()[13]; const Value half5_18853 = c.fn->held_()[14]; const double D10_18849 = num(c.fn->held_()[15]);  Value x_19103 = c[0]; Value ve_19104 = c[1]; Value lay3_19105 = c[2]; 
(void)f2000(x_19103, one9_18919, 0.0, own__18917, az_18856, angle_18850, D10_18849);
Value s2_19106 = f2001(0.0, ({ const Value t32634[] = {ve_19104, Value(0.5), Value(45.0)}; call(G.clamp4_224, undefined, t32634, uint32_t(3)); }), one9_18919); Value src_19107 = (truthy(lay3_19105) ? sun9_18880 : sun2_18879); Value F6_19108 = element(get(L3_18888, NM(1232), SITE(21094)), lay3_19105);
double da_19109 = ({ double t32636 = std::fabs((num(az_18856) - num(({ const Value t32635[] = {x_19103}; call(angle_18850, undefined, t32635, uint32_t(1)); })))); Jmod(t32636, G.TAU32_1815); });
if ((da_19109 > M_PI)) {
(void)(da_19109 = ({ double t32637 = G.TAU32_1815; (t32637 - da_19109); }));
}
double c2_19110 = (0.5 + (0.5 * std::cos(da_19109))); double k_19111 = (num(F6_19108) * (0.24 + ((0.76 * c2_19110) * c2_19110))); Value day_2_19112 = ({ const Value t32638[] = {el2_18852, Value(1.0), Value(12.0)}; call(G.ease_227, undefined, t32638, uint32_t(3)); }); Value a1_19113 = ({ const Value t32639[] = {element(src_19107, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp4_224, undefined, t32639, uint32_t(3)); }); Value b1_19114 = ({ const Value t32640[] = {element(src_19107, 2.0), Value(0.0), Value(0.11)}; call(G.clamp4_224, undefined, t32640, uint32_t(3)); }); double fl_19115 = (1.0 - fog_18868);
double dusk4_19116 = (1.0 - num(day_2_19112)); Value under14_19117 = listed({Value(({ Value t32645 = ({ Value t32644 = element(s2_19106, 0.0); add(t32644, Value(((({ double t32643 = ({ double t32641 = (0.045 * num(day_2_19112)); (t32641 * (1.0 - (0.9 * num(deck4_18890)))); }); (t32643 - (((0.055 * dusk4_19116) * (1.0 - k_19111)) * num(({ const Value t32642[] = {el2_18852, Value((-7.0)), Value((-2.0))}; call(G.ease_227, undefined, t32642, uint32_t(3)); })))); }) + (0.075 * k_19111)) * fl_19115))); }); (num(t32645) - (0.05 * num(rain2_18858))); })), ({ const Value t32646[] = {Value((num(element(s2_19106, 1.0)) * 0.5)), Value((num(a1_19113) * 0.6)), Value(((0.72 * k_19111) * fl_19115))}; call(G.mix3_225, undefined, t32646, uint32_t(3)); }), ({ const Value t32647[] = {Value(((num(element(s2_19106, 2.0)) * 0.5) - 0.004)), Value((num(b1_19114) * 0.56)), Value(((0.7 * k_19111) * fl_19115))}; call(G.mix3_225, undefined, t32647, uint32_t(3)); })}); Value rim4_19118 = listed({({ Value t32650 = element(s2_19106, 0.0); add(t32650, Value((({ double t32649 = (({ double t32648 = (0.115 * num(day_2_19112)); (t32648 * (1.0 - (0.55 * num(deck4_18890)))); }) + (0.135 * k_19111)); (t32649 + (0.02 * num(get(L3_18888, NM(340), SITE(21095))))); }) * fl_19115))); }), ({ const Value t32651[] = {Value((num(element(s2_19106, 1.0)) * 0.4)), Value((num(a1_19113) * 0.7)), Value((((0.82 * k_19111) * fl_19115) + (((0.25 * num(day_2_19112)) * low9_18869) * fl_19115)))}; call(G.mix3_225, undefined, t32651, uint32_t(3)); }), ({ const Value t32652[] = {Value((num(element(s2_19106, 2.0)) * 0.35)), Value((num(b1_19114) * 0.76)), Value((((0.82 * k_19111) * fl_19115) + (((0.25 * num(day_2_19112)) * low9_18869) * fl_19115)))}; call(G.mix3_225, undefined, t32652, uint32_t(3)); })});
if ((cw_18922 < 0.01)) {
return listed({({ Arr* t32653 = array(1); spread(t32653, under14_19117); const Value t32653r = call(G.rgb5_1825, undefined, t32653->a, uint32_t(t32653->n)); keep(t32653); t32653r; }), ({ Arr* t32654 = array(1); spread(t32654, rim4_19118); const Value t32654r = call(G.rgb5_1825, undefined, t32654->a, uint32_t(t32654->n)); keep(t32654); t32654r; })});
}
double hu_19119 = (({ Value t32659 = ({ Value t32657 = ({ const Value t32655[] = {Value(4.0), Value((truthy(lay3_19105) ? 54.0 : 62.0)), ({ const Value t32656[] = {el2_18852, Value((truthy(lay3_19105) ? (-5.0) : (-3.0))), Value((truthy(lay3_19105) ? 3.0 : 4.0))}; call(G.ease_227, undefined, t32656, uint32_t(3)); })}; call(G.mix3_225, undefined, t32655, uint32_t(3)); }); add(t32657, Value((8.0 * num(mood_18897)))); }); (num(t32659) - (12.0 * num(({ const Value t32658[] = {Value((-num(half5_18853))), Value((-0.4)), Value(0.4)}; call(G.ease_227, undefined, t32658, uint32_t(3)); })))); }) * D10_18849); double C6_19120 = ((0.05 + (0.088 * k_19111)) * (truthy(lay3_19105) ? 0.82 : 1.0)); double g_19121 = (cw_18922 * num(({ const Value t32660[] = {Value(k_19111), Value(0.0), Value(0.6)}; call(G.ease_227, undefined, t32660, uint32_t(3)); }))); double l0_19122 = ((Jmax(num(element(s2_19106, 0.0)), 0.3) - 0.13) + (0.05 * k_19111)); Value l1_19123 = ({ const Value t32661[] = {element(s2_19106, 0.0), Value(Jmin(0.82, ({ Value t32663 = add(element(s2_19106, 0.0), Value(0.2)); Jmax(num(t32663), (0.6 + (0.1 * num(({ const Value t32662[] = {el2_18852, Value((-3.0)), Value(3.0)}; call(G.ease_227, undefined, t32662, uint32_t(3)); }))))); }))), Value(k_19111)}; call(G.mix3_225, undefined, t32661, uint32_t(3)); });
return listed({({ const Value t32664[] = {({ const Value t32665[] = {element(under14_19117, 0.0), Value(l0_19122), Value(g_19121)}; call(G.mix3_225, undefined, t32665, uint32_t(3)); }), ({ const Value t32666[] = {element(under14_19117, 1.0), Value(((num(element(s2_19106, 1.0)) * 0.5) + 0.012)), Value(g_19121)}; call(G.mix3_225, undefined, t32666, uint32_t(3)); }), ({ const Value t32667[] = {element(under14_19117, 2.0), Value(((num(element(s2_19106, 2.0)) * 0.35) - 0.022)), Value(g_19121)}; call(G.mix3_225, undefined, t32667, uint32_t(3)); })}; call(G.rgb5_1825, undefined, t32664, uint32_t(3)); }), ({ const Value t32668[] = {({ const Value t32669[] = {element(rim4_19118, 0.0), l1_19123, Value(g_19121)}; call(G.mix3_225, undefined, t32669, uint32_t(3)); }), ({ const Value t32670[] = {element(rim4_19118, 1.0), Value((C6_19120 * std::cos(hu_19119))), Value(g_19121)}; call(G.mix3_225, undefined, t32670, uint32_t(3)); }), ({ const Value t32671[] = {element(rim4_19118, 2.0), Value((C6_19120 * std::sin(hu_19119))), Value(g_19121)}; call(G.mix3_225, undefined, t32671, uint32_t(3)); })}; call(G.rgb5_1825, undefined, t32668, uint32_t(3)); })});
}
// function 58057
Value w2061(const Call& c) { (void)c;   const double lit7_19839 = num(c.fn->held_()[0]);  Value v2_19872 = c[0]; 
return Value((num(v2_19872) * lit7_19839));
}
// tarOf 58316
Value f2087(Box* frost_19472, Box* L3_19439, Box* snowy7_19471, Box* white2_19433) { Globals& G = *now_; 
return ({ const Value t35295[] = {f2335(({ const Value t35296 = L3_19439->v; ({ const Value t35297[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t35296, NM(282), SITE(22834), t35297, uint32_t(1)); }); }), Value(0.3), snowy7_19471, white2_19433), get(L3_19439->v, NM(48), SITE(22835)), Value((0.1 + (0.06 * (1.0 - num(get(L3_19439->v, NM(341), SITE(22836)))))))}; call(G.mixc2_1814, undefined, t35295, uint32_t(3)); });
}
// thing2 59148
Value f2167(Value i_20666, Box* f3_19403, Box* dz_19395, Box* PX_19418, Box* PY_19419, Value world_19384, Box* airy2_19480, Box* tone3_19482, Box* L3_19439, Value MATS_19469, Value line__19479, Box* win3_19461, Box* c2_19382, Box* time_19397, Box* bot_19416, Box* big3_19486, Box* here3_19410, Box* land2_19400, Box* turn5_19399, Value box10_19383, Box* right_19417, Box* hour_19457, Box* k_19402, Box* carX_19413, Box* s2_19405, Value st4_19385, Box* yh_19415, Box* H0_19412, Box* ground5_19475, Box* gone__19398, Box* keep4_19493, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* v_19392, Box* vel_19391, Box* X02_19517, Box* X12_19518, Box* line8_19478, Box* pale2_19477, Box* white2_19433, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* lampK_19449, Box* glare_19456, Box* thick_19458, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* frost_19472, Box* dry6_19473, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* animal_19595, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489) { Globals& G = *now_; 
double m3_20667 = (num(f3_19403->v) / num(add(get(i_20666, NM(133), SITE(23572)), dz_19395->v)));
Box* X_20668 = box(({ Value t36640 = get(i_20666, NM(77), SITE(23573)); f2318(t36640, get(i_20666, NM(133), SITE(23574)), carX_19413, s2_19405, f3_19403, dz_19395); })); Box* y_20669 = box(Value(({ Value t36649 = (truthy(({ Value t36646; t36646 = ({ const Value t36647 = get(get(world_19384, NM(78), SITE(23580)), NM(1451), SITE(23581)); if (t36647.none()) goto L36645; ({ const Value t36648[] = {get(i_20666, NM(110), SITE(23582))}; invoke(t36647, NM(57), SITE(23583), t36648, uint32_t(1)); }); }); L36645: t36646; })) ? ({ const Value t36641 = world_19384; ({ const Value t36642[] = {get(i_20666, NM(77), SITE(23575))}; invoke(t36641, NM(40), SITE(23576), t36642, uint32_t(1)); }); }) : ({ Value t36643 = get(i_20666, NM(110), SITE(23577)); Value t36644 = get(i_20666, NM(77), SITE(23578)); f2166(t36643, t36644, get(i_20666, NM(133), SITE(23579)), st4_19385, land2_19400); })); f2319(t36649, get(i_20666, NM(133), SITE(23584)), yh_19415, H0_19412, f3_19403, dz_19395); })));
Value r_20670 = Value(function(w2168, "r", 1, {i_20666}, 2)); double haze2_20671 = f2337(get(i_20666, NM(133), SITE(23585)), st4_19385, here3_19410); Value mat5_20672 = Value(function(w2169, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_19482), 0), i_20666, Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), st4_19385, Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 2)); Value sunny_20673 = ({ const Value t36650 = Value(function(w2170, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_19482), 0), i_20666, Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(reinterpret_cast<uint64_t>(ground5_19475), 0), Value(reinterpret_cast<uint64_t>(airy2_19480), 0), st4_19385, Value(reinterpret_cast<uint64_t>(here3_19410), 0)}, 2)); set(mat5_20672, NM(277), t36650, SITE(23586)); t36650; }); Value col_20674 = (truthy(element(MATS_19469, get(i_20666, NM(110), SITE(23590)))) ? f2169(element(MATS_19469, get(i_20666, NM(110), SITE(23587))), undefined, tone3_19482, i_20666, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410) : ({ const Value t36651[] = {({ const Value t36652[] = {f2339(get(i_20666, NM(133), SITE(23588)), undefined, ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410), get(L3_19439->v, NM(78), SITE(23589)), Value(0.5)}; call(G.mixc2_1814, undefined, t36652, uint32_t(3)); })}; call(G.css2_1813, undefined, t36651, uint32_t(1)); })); Value soil_20675 = ({ const Value t36653[] = {f2339(get(i_20666, NM(133), SITE(23591)), undefined, ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410)}; call(G.css2_1813, undefined, t36653, uint32_t(1)); }); Value line9_20676 = ({ const Value t36654[] = {({ const Value t36655[] = {line__19479, get(L3_19439->v, NM(289), SITE(23592)), Value(haze2_20671)}; call(G.mixc2_1814, undefined, t36655, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_20671)))}; call(G.css2_1813, undefined, t36654, uint32_t(2)); }); Value lit7_20677 = Value(function(w2171, "lit7", 0, {Value(reinterpret_cast<uint64_t>(L3_19439), 0), r_20670, Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(haze2_20671), i_20666}, 2)); Value flood__20678 = ({ const Value t36656 = L3_19439->v; ({ const Value t36657[] = {f2168(Value(59.0), undefined, i_20666)}; invoke(t36656, NM(279), SITE(23593), t36657, uint32_t(1)); }); }); Value box__20679 = Value(function(w2172, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(X_20668), 0), Value(m3_20667), Value(reinterpret_cast<uint64_t>(y_20669), 0)}, 2));
(void)({ const double t36658 = 0.8; set(c2_19382->v, NM(177), Value(t36658), SITE(23594)); t36658; });
(void)({ const Value t36659 = line9_20676; set(c2_19382->v, NM(173), t36659, SITE(23595)); t36659; });
(void)({ const Value t36660 = col_20674; set(c2_19382->v, NM(25), t36660, SITE(23596)); t36660; });
Value done2_20680 = Value(function(w2173, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_19382), 0)}, 2)); double blink2_20681 = ((std::sin(((num(time_19397->v) * G.TAU34_1876) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_20682 = Value(function(w2174, "red", 2, {Value(reinterpret_cast<uint64_t>(L3_19439), 0), Value(m3_20667), Value(haze2_20671), Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(X_20668), 0), Value(reinterpret_cast<uint64_t>(y_20669), 0)}, 2));
if ((({ Value t36661 = y_20669->v; less(t36661, add(bot_19416->v, Value(60.0)), 1); }) && !equal(get(i_20666, NM(110), SITE(23597)), TX(1825)))) {
return undefined;
}
{ const Value t36662 = get(i_20666, NM(110), SITE(23598)); int t36663 = -1; if (t36663 < 0 && equal(t36662, TX(204))) t36663 = 0; if (t36663 < 0 && equal(t36662, TX(1826))) t36663 = 1; if (t36663 < 0 && equal(t36662, TX(1827))) t36663 = 2; if (t36663 < 0 && equal(t36662, TX(206))) t36663 = 3; if (t36663 < 0 && equal(t36662, TX(1828))) t36663 = 4; if (t36663 < 0 && equal(t36662, TX(1829))) t36663 = 5; if (t36663 < 0 && equal(t36662, TX(1830))) t36663 = 6; if (t36663 < 0 && equal(t36662, TX(1831))) t36663 = 7; if (t36663 < 0 && equal(t36662, TX(1832))) t36663 = 8; if (t36663 < 0 && equal(t36662, TX(1345))) t36663 = 9; if (t36663 < 0 && equal(t36662, TX(1833))) t36663 = 10; if (t36663 < 0 && equal(t36662, TX(1834))) t36663 = 11; if (t36663 < 0 && equal(t36662, TX(1835))) t36663 = 12; if (t36663 < 0 && equal(t36662, TX(1825))) t36663 = 13; if (t36663 < 0 && equal(t36662, TX(208))) t36663 = 14; if (t36663 < 0 && equal(t36662, TX(1836))) t36663 = 15; if (t36663 < 0 && equal(t36662, TX(1837))) t36663 = 16; if (t36663 < 0 && equal(t36662, TX(1838))) t36663 = 17; if (t36663 < 0 && equal(t36662, TX(203))) t36663 = 18; if (t36663 < 0) t36663 = 19; switch (t36663) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_20698 = (equal(get(i_20666, NM(110), SITE(23600)), TX(204)) ? (9.0 + double(i32((num(f2168(Value(1.0), undefined, i_20666)) * 7.0)) | i32(0.0))) : (equal(get(i_20666, NM(110), SITE(23599)), TX(1827)) ? 2.0 : 1.0)); Value g_20699 = f2340(Value(0.42), Value(m3_20667), undefined, st4_19385, f3_19403); Value win4_20700 = Value(array());
{ double j_20701 = 0.0;
for (; (j_20701 < n3_20698); (j_20701 = (j_20701 + 1.0))) {
{
double a2_20702 = ({ double t36665 = (((j_20701 - (n3_20698 / 2.0)) * 15.0) * num(g_20699)); (t36665 + ((num(f2168(Value(2.0), Value(j_20701), i_20666)) * 9.0) * num(g_20699))); }); double W9_20703 = ((9.0 + (6.0 * num(f2168(Value(3.0), Value(j_20701), i_20666)))) * num(g_20699)); double hh_20704 = ((4.0 + (2.5 * num(f2168(Value(4.0), Value(j_20701), i_20666)))) * num(g_20699)); double rf_20705 = (3.2 * num(g_20699)); double up6_20706 = ((num(f2168(Value(5.0), Value(j_20701), i_20666)) * 5.0) * num(g_20699));
if (((std::fabs(a2_20702) < (9.0 * num(g_20699))) && (n3_20698 > 4.0))) {
continue;
}
(void)({ const Value t36666 = c2_19382->v; invoke(t36666, NM(174), SITE(23601), nullptr, uint32_t(0)); });
(void)({ const Value t36667 = c2_19382->v; ({ const Value t36668[] = {add(X_20668->v, Value((a2_20702 * m3_20667))), add(y_20669->v, Value(3.0))}; invoke(t36667, NM(181), SITE(23602), t36668, uint32_t(2)); }); });
(void)({ const Value t36669 = c2_19382->v; ({ const Value t36670[] = {add(X_20668->v, Value((a2_20702 * m3_20667))), Value((num(y_20669->v) - ((up6_20706 + hh_20704) * m3_20667)))}; invoke(t36669, NM(180), SITE(23603), t36670, uint32_t(2)); }); });
(void)({ const Value t36671 = c2_19382->v; ({ const Value t36672[] = {add(X_20668->v, Value(((a2_20702 + (W9_20703 * 0.5)) * m3_20667))), Value((num(y_20669->v) - (((up6_20706 + hh_20704) + rf_20705) * m3_20667)))}; invoke(t36671, NM(180), SITE(23604), t36672, uint32_t(2)); }); });
(void)({ const Value t36673 = c2_19382->v; ({ const Value t36674[] = {add(X_20668->v, Value(((a2_20702 + W9_20703) * m3_20667))), Value((num(y_20669->v) - ((up6_20706 + hh_20704) * m3_20667)))}; invoke(t36673, NM(180), SITE(23605), t36674, uint32_t(2)); }); });
(void)({ const Value t36675 = c2_19382->v; ({ const Value t36676[] = {add(X_20668->v, Value(((a2_20702 + W9_20703) * m3_20667))), add(y_20669->v, Value(3.0))}; invoke(t36675, NM(180), SITE(23606), t36676, uint32_t(2)); }); });
(void)f2173(c2_19382);
if (less(get(L3_19439->v, NM(278), SITE(23607)), Value(0.1), 1)) {
{
(void)({ const Value t36677 = c2_19382->v; invoke(t36677, NM(174), SITE(23608), nullptr, uint32_t(0)); });
(void)({ const Value t36678 = c2_19382->v; ({ const Value t36679[] = {add(X_20668->v, Value(((a2_20702 - 0.4) * m3_20667))), Value((num(y_20669->v) - ((up6_20706 + hh_20704) * m3_20667)))}; invoke(t36678, NM(181), SITE(23609), t36679, uint32_t(2)); }); });
(void)({ const Value t36680 = c2_19382->v; ({ const Value t36681[] = {add(X_20668->v, Value(((a2_20702 + (W9_20703 * 0.5)) * m3_20667))), Value((num(y_20669->v) - (((up6_20706 + hh_20704) + rf_20705) * m3_20667)))}; invoke(t36680, NM(180), SITE(23610), t36681, uint32_t(2)); }); });
(void)({ const Value t36682 = c2_19382->v; ({ const Value t36683[] = {add(X_20668->v, Value((((a2_20702 + W9_20703) + 0.4) * m3_20667))), Value((num(y_20669->v) - ((up6_20706 + hh_20704) * m3_20667)))}; invoke(t36682, NM(180), SITE(23611), t36683, uint32_t(2)); }); });
(void)({ const Value t36684 = c2_19382->v; invoke(t36684, NM(179), SITE(23612), nullptr, uint32_t(0)); });
(void)({ Value t36687 = c2_19382->v; ({ const Value t36686 = ({ const Value t36685[] = {(equal(get(i_20666, NM(110), SITE(23613)), TX(1827)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_20701, 3.0)) ? G.ROOF_1895 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_20673, undefined, t36685, uint32_t(1)); }); set(t36687, NM(25), t36686, SITE(23614)); t36686; }); });
(void)f2173(c2_19382);
(void)({ const Value t36688 = col_20674; set(c2_19382->v, NM(25), t36688, SITE(23615)); t36688; });
}
}
if (less(f2168(Value(6.0), Value(j_20701), i_20666), Value(0.7), 0)) {
(void)({ const Value t36689 = win4_20700; ({ const Value t36690[] = {listed({Value((a2_20702 + (W9_20703 * (0.2 + (0.5 * num(f2168(Value(7.0), Value(j_20701), i_20666))))))), Value((up6_20706 + (hh_20704 * 0.45)))})}; invoke(t36689, NM(2), SITE(23616), t36690, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_20666, NM(110), SITE(23617)), TX(1827))) {
{
double q2_20707 = (equal(get(i_20666, NM(110), SITE(23618)), TX(204)) ? (num(g_20699) * (1.0 + (0.3 * num(f2168(Value(8.0), undefined, i_20666))))) : 1.1);
(void)({ const Value t36691 = c2_19382->v; invoke(t36691, NM(174), SITE(23619), nullptr, uint32_t(0)); });
(void)f2172(Value(0.0), Value(0.0), Value((13.0 * q2_20707)), Value((8.0 * q2_20707)), c2_19382, X_20668, m3_20667, y_20669);
(void)f2172(Value(((-5.0) * q2_20707)), Value(0.0), Value((5.0 * q2_20707)), Value((17.0 * q2_20707)), c2_19382, X_20668, m3_20667, y_20669);
(void)f2173(c2_19382);
(void)({ const Value t36692 = c2_19382->v; invoke(t36692, NM(174), SITE(23620), nullptr, uint32_t(0)); });
(void)({ Value t36694 = c2_19382->v; ({ const Value t36693 = f2169(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_19482, i_20666, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); set(t36694, NM(25), t36693, SITE(23621)); t36693; }); });
(void)({ const Value t36695 = c2_19382->v; ({ const Value t36696[] = {Value((num(X_20668->v) - ((5.6 * q2_20707) * m3_20667))), Value((num(y_20669->v) - ((17.0 * q2_20707) * m3_20667)))}; invoke(t36695, NM(181), SITE(23622), t36696, uint32_t(2)); }); });
(void)({ const Value t36697 = c2_19382->v; ({ const Value t36698[] = {Value((num(X_20668->v) - ((2.5 * q2_20707) * m3_20667))), Value(({ Value t36699 = y_20669->v; (num(t36699) - (((less(f2168(Value(9.0), undefined, i_20666), Value(0.6), 0) ? 33.0 : 25.0) * q2_20707) * m3_20667)); }))}; invoke(t36697, NM(180), SITE(23623), t36698, uint32_t(2)); }); });
(void)({ const Value t36700 = c2_19382->v; ({ const Value t36701[] = {add(X_20668->v, Value(((0.6 * q2_20707) * m3_20667))), Value((num(y_20669->v) - ((17.0 * q2_20707) * m3_20667)))}; invoke(t36700, NM(180), SITE(23624), t36701, uint32_t(2)); }); });
(void)f2173(c2_19382);
(void)({ Value t36703 = c2_19382->v; ({ const Value t36702 = f2169(G.ROOF_1895, undefined, tone3_19482, i_20666, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); set(t36703, NM(25), t36702, SITE(23625)); t36702; }); });
(void)({ const Value t36704 = c2_19382->v; invoke(t36704, NM(174), SITE(23626), nullptr, uint32_t(0)); });
(void)({ const Value t36705 = c2_19382->v; ({ const Value t36706[] = {X_20668->v, Value((num(y_20669->v) - ((8.0 * q2_20707) * m3_20667)))}; invoke(t36705, NM(181), SITE(23627), t36706, uint32_t(2)); }); });
(void)({ const Value t36707 = c2_19382->v; ({ const Value t36708[] = {add(X_20668->v, Value(((6.5 * q2_20707) * m3_20667))), Value((num(y_20669->v) - ((13.0 * q2_20707) * m3_20667)))}; invoke(t36707, NM(180), SITE(23628), t36708, uint32_t(2)); }); });
(void)({ const Value t36709 = c2_19382->v; ({ const Value t36710[] = {add(X_20668->v, Value(((13.0 * q2_20707) * m3_20667))), Value((num(y_20669->v) - ((8.0 * q2_20707) * m3_20667)))}; invoke(t36709, NM(180), SITE(23629), t36710, uint32_t(2)); }); });
(void)f2173(c2_19382);
(void)({ const Value t36711 = win4_20700; ({ const Value t36712[] = {listed({Value((5.0 * q2_20707)), Value((4.0 * q2_20707))})}; invoke(t36711, NM(2), SITE(23630), t36712, uint32_t(1)); }); });
}
}
(void)({ const Value t36713 = win4_20700; ({ const Value t36714[] = {Value(function(w2175, "", 2, {Value(m3_20667), lit7_20677, Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(X_20668), 0), Value(reinterpret_cast<uint64_t>(y_20669), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), r_20670, Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(haze2_20671), i_20666}, 2))}; invoke(t36713, NM(21), SITE(23631), t36714, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_20712 = 1.5;
(void)({ const Value t36715 = soil_20675; set(c2_19382->v, NM(25), t36715, SITE(23632)); t36715; });
(void)({ const Value t36716 = c2_19382->v; invoke(t36716, NM(174), SITE(23633), nullptr, uint32_t(0)); });
(void)({ const Value t36717 = c2_19382->v; ({ const Value t36718[] = {Value((num(X_20668->v) - (95.0 * m3_20667))), add(y_20669->v, Value(4.0))}; invoke(t36717, NM(181), SITE(23634), t36718, uint32_t(2)); }); });
(void)({ const Value t36719 = c2_19382->v; ({ const Value t36720[] = {Value((num(X_20668->v) - (45.0 * m3_20667))), Value((num(y_20669->v) - (22.0 * m3_20667))), Value((num(X_20668->v) - (34.0 * m3_20667))), Value((num(y_20669->v) - (26.0 * m3_20667)))}; invoke(t36719, NM(227), SITE(23635), t36720, uint32_t(4)); }); });
(void)({ const Value t36721 = c2_19382->v; ({ const Value t36722[] = {add(X_20668->v, Value((40.0 * m3_20667))), Value((num(y_20669->v) - (26.0 * m3_20667)))}; invoke(t36721, NM(180), SITE(23636), t36722, uint32_t(2)); }); });
(void)({ const Value t36723 = c2_19382->v; ({ const Value t36724[] = {add(X_20668->v, Value((60.0 * m3_20667))), Value((num(y_20669->v) - (18.0 * m3_20667))), add(X_20668->v, Value((105.0 * m3_20667))), add(y_20669->v, Value(4.0))}; invoke(t36723, NM(227), SITE(23637), t36724, uint32_t(4)); }); });
(void)f2173(c2_19382);
(void)(y_20669->v = Value((num(y_20669->v) - (25.0 * m3_20667))));
(void)({ Value t36732 = c2_19382->v; ({ const Value t36731 = ({ const Value t36725[] = {({ const Value t36726[] = {({ const Value t36727[] = {({ Value t36730 = get(i_20666, NM(133), SITE(23638)); f2339(t36730, ({ const Value t36728 = L3_19439->v; ({ const Value t36729[] = {get(MATS_19469, NM(1452), SITE(23639))}; invoke(t36728, NM(282), SITE(23640), t36729, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410); }), get(L3_19439->v, NM(78), SITE(23641)), Value((0.5 * (1.0 - num(get(L3_19439->v, NM(278), SITE(23642))))))}; call(G.mixc2_1814, undefined, t36727, uint32_t(3)); }), G.WARM10_1888, Value((0.16 * num(flood__20678)))}; call(G.mixc2_1814, undefined, t36726, uint32_t(3)); })}; call(G.css2_1813, undefined, t36725, uint32_t(1)); }); set(t36732, NM(25), t36731, SITE(23643)); t36731; }); });
(void)({ const Value t36733 = c2_19382->v; invoke(t36733, NM(174), SITE(23644), nullptr, uint32_t(0)); });
for (Walk t36734(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t36734.next();) { const Value t36735 = listOf(t36734.now()); Value a2_20713 = element(t36735, 0.0); Value b_20714 = element(t36735, 1.0); Value W9_20715 = element(t36735, 2.0);
(void)({ double t36736 = ((num(a2_20713) * q2_20712) * 0.8); double t36737 = ((num(W9_20715) * q2_20712) * 0.8); f2172(Value(t36736), Value(0.0), Value(t36737), Value(((num(b_20714) * q2_20712) * 0.8)), c2_19382, X_20668, m3_20667, y_20669); });
}
(void)f2173(c2_19382);
(void)({ Value t36739 = c2_19382->v; ({ const Value t36738 = f2169(G.ROOF_1895, undefined, tone3_19482, i_20666, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); set(t36739, NM(25), t36738, SITE(23645)); t36738; }); });
(void)({ const Value t36740 = c2_19382->v; invoke(t36740, NM(174), SITE(23646), nullptr, uint32_t(0)); });
(void)({ const Value t36741 = c2_19382->v; ({ const Value t36742[] = {Value((num(X_20668->v) - ((34.5 * 1.2) * m3_20667))), Value((num(y_20669->v) - ((22.0 * 1.2) * m3_20667)))}; invoke(t36741, NM(181), SITE(23647), t36742, uint32_t(2)); }); });
(void)({ const Value t36743 = c2_19382->v; ({ const Value t36744[] = {Value((num(X_20668->v) - ((29.5 * 1.2) * m3_20667))), Value((num(y_20669->v) - ((32.0 * 1.2) * m3_20667)))}; invoke(t36743, NM(180), SITE(23648), t36744, uint32_t(2)); }); });
(void)({ const Value t36745 = c2_19382->v; ({ const Value t36746[] = {Value((num(X_20668->v) - ((24.5 * 1.2) * m3_20667))), Value((num(y_20669->v) - ((22.0 * 1.2) * m3_20667)))}; invoke(t36745, NM(180), SITE(23649), t36746, uint32_t(2)); }); });
(void)f2173(c2_19382);
(void)({ const Value t36747 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t36748[] = {Value(function(w2176, "", 2, {lit7_20677, Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(X_20668), 0), Value(m3_20667), Value(reinterpret_cast<uint64_t>(y_20669), 0), Value(reinterpret_cast<uint64_t>(L3_19439), 0), r_20670, Value(reinterpret_cast<uint64_t>(win3_19461), 0), Value(haze2_20671), i_20666}, 2))}; invoke(t36747, NM(21), SITE(23650), t36748, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_20719 = (3.0 + double(i32((num(f2168(Value(1.0), undefined, i_20666)) * 5.0)) | i32(0.0))); Value wind_20720 = get(here3_19410->v, NM(334), SITE(23651));
{ double j_20721 = 0.0;
for (; (j_20721 < n3_20719); (j_20721 = (j_20721 + 1.0))) {
{
double zz_20722 = ({ Value t36750 = get(i_20666, NM(133), SITE(23652)); (num(t36750) * (1.0 + (0.35 * num(f2168(Value(2.0), Value(j_20721), i_20666))))); }); double mm_20723 = (num(f3_19403->v) / num(add(Value(zz_20722), dz_19395->v))); Value gx_20724 = f2318(({ Value t36752 = ({ Value t36751 = get(i_20666, NM(77), SITE(23653)); add(t36751, Value(((j_20721 - (n3_20719 / 2.0)) * 430.0))); }); add(t36752, Value((num(f2168(Value(3.0), Value(j_20721), i_20666)) * 160.0))); }), Value(zz_20722), carX_19413, s2_19405, f3_19403, dz_19395); double gy_20725 = (less(get(i_20666, NM(133), SITE(23656)), Value(4500.0), 1) ? f2319(Value(0.0), Value(zz_20722), yh_19415, H0_19412, f3_19403, dz_19395) : f2319(({ const Value t36753 = land2_19400->v; ({ const Value t36754[] = {({ Value t36755 = get(i_20666, NM(77), SITE(23654)); add(t36755, Value(((j_20721 - (n3_20719 / 2.0)) * 430.0))); }), Value(zz_20722)}; invoke(t36753, NM(53), SITE(23655), t36754, uint32_t(2)); }); }), Value(zz_20722), yh_19415, H0_19412, f3_19403, dz_19395)); double hub2_20726 = ((105.0 + (25.0 * num(f2168(Value(4.0), undefined, i_20666)))) * mm_20723); double R4_20727 = ((56.0 + (10.0 * num(f2168(Value(4.0), undefined, i_20666)))) * mm_20723); double a2_20728 = ({ double t36759 = ({ Value t36757 = f2317(TX(1839), Value((num(({ const Value t36756[] = {wind_20720, Value(3.0), Value(11.0)}; call(G.clamp4_224, undefined, t36756, uint32_t(3)); })) * 0.115)), gone__19398); (num(t36757) * (0.9 + (0.2 * num(f2168(Value(6.0), Value(j_20721), i_20666))))); }); (t36759 + ({ Value t36758 = f2168(Value(5.0), Value(j_20721), i_20666); (num(t36758) * G.TAU34_1876); })); });
if ((less(gx_20724, Value((num(get(box10_19383, NM(7), SITE(23657))) - 60.0)), 0) || less(gx_20724, add(right_19417->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t36764 = c2_19382->v; ({ const Value t36763 = ({ const Value t36760[] = {({ const Value t36761[] = {({ const Value t36762[] = {get(L3_19439->v, NM(48), SITE(23658)), G.WHITE9_1889, Value(0.12)}; call(G.mixc2_1814, undefined, t36762, uint32_t(3)); }), get(L3_19439->v, NM(289), SITE(23659)), Value(f2337(Value(zz_20722), st4_19385, here3_19410))}; call(G.mixc2_1814, undefined, t36761, uint32_t(3)); }), Value(0.95)}; call(G.css2_1813, undefined, t36760, uint32_t(2)); }); set(t36764, NM(173), t36763, SITE(23660)); t36763; }); });
(void)({ Value t36767 = c2_19382->v; ({ const Value t36766 = ({ const Value t36765[] = {Value((3.4 * mm_20723)), Value(0.9), Value(1.8)}; call(G.clamp4_224, undefined, t36765, uint32_t(3)); }); set(t36767, NM(177), t36766, SITE(23661)); t36766; }); });
(void)({ const Value t36768 = c2_19382->v; invoke(t36768, NM(174), SITE(23662), nullptr, uint32_t(0)); });
(void)({ const Value t36769 = c2_19382->v; ({ const Value t36770[] = {gx_20724, Value((gy_20725 + 2.0))}; invoke(t36769, NM(181), SITE(23663), t36770, uint32_t(2)); }); });
(void)({ const Value t36771 = c2_19382->v; ({ const Value t36772[] = {gx_20724, Value((gy_20725 - hub2_20726))}; invoke(t36771, NM(180), SITE(23664), t36772, uint32_t(2)); }); });
(void)({ const Value t36773 = c2_19382->v; invoke(t36773, NM(178), SITE(23665), nullptr, uint32_t(0)); });
(void)({ Value t36776 = c2_19382->v; ({ const Value t36775 = ({ const Value t36774[] = {Value((2.0 * mm_20723)), Value(0.7), Value(1.3)}; call(G.clamp4_224, undefined, t36774, uint32_t(3)); }); set(t36776, NM(177), t36775, SITE(23666)); t36775; }); });
(void)({ const Value t36777 = c2_19382->v; invoke(t36777, NM(174), SITE(23667), nullptr, uint32_t(0)); });
{ double b_20729 = 0.0;
for (; (b_20729 < 3.0); (b_20729 = (b_20729 + 1.0))) {
{
(void)({ const Value t36779 = c2_19382->v; ({ const Value t36780[] = {gx_20724, Value((gy_20725 - hub2_20726))}; invoke(t36779, NM(181), SITE(23668), t36780, uint32_t(2)); }); });
(void)({ const Value t36781 = c2_19382->v; ({ const Value t36782[] = {add(gx_20724, Value((std::sin((a2_20728 + (({ double t36783 = b_20729; (t36783 * G.TAU34_1876); }) / 3.0))) * R4_20727))), Value(((gy_20725 - hub2_20726) - (std::cos((a2_20728 + (({ double t36784 = b_20729; (t36784 * G.TAU34_1876); }) / 3.0))) * R4_20727)))}; invoke(t36781, NM(180), SITE(23669), t36782, uint32_t(2)); }); });
}
} }
(void)({ const Value t36785 = c2_19382->v; invoke(t36785, NM(178), SITE(23670), nullptr, uint32_t(0)); });
(void)(X_20668->v = gx_20724);
(void)(y_20669->v = Value(gy_20725));
if (less(get(L3_19439->v, NM(218), SITE(23671)), Value(0.02), 1)) {
{
(void)({ Value t36789 = c2_19382->v; ({ const Value t36788 = ({ const Value t36786[] = {G.RED8_1890, Value(({ double t36787 = (num(get(L3_19439->v, NM(218), SITE(23672))) * blink2_20681); (t36787 * (0.95 - (0.5 * f2337(Value(zz_20722), st4_19385, here3_19410)))); }))}; call(G.css2_1813, undefined, t36786, uint32_t(2)); }); set(t36789, NM(25), t36788, SITE(23673)); t36788; }); });
(void)({ const Value t36790 = c2_19382->v; ({ const Value t36791[] = {Value((num(gx_20724) - 1.0)), Value(((gy_20725 - hub2_20726) - 1.0)), Value(2.2), Value(2.2)}; invoke(t36790, NM(44), SITE(23674), t36791, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T6_20730 = (150.0 + (90.0 * num(f2168(Value(1.0), undefined, i_20666))));
(void)({ const Value t36792 = c2_19382->v; invoke(t36792, NM(174), SITE(23675), nullptr, uint32_t(0)); });
(void)({ const Value t36793 = c2_19382->v; ({ const Value t36794[] = {Value((num(X_20668->v) - (1.4 * m3_20667))), add(y_20669->v, Value(2.0))}; invoke(t36793, NM(181), SITE(23676), t36794, uint32_t(2)); }); });
(void)({ const Value t36795 = c2_19382->v; ({ const Value t36796[] = {X_20668->v, Value((num(y_20669->v) - (T6_20730 * m3_20667)))}; invoke(t36795, NM(180), SITE(23677), t36796, uint32_t(2)); }); });
(void)({ const Value t36797 = c2_19382->v; ({ const Value t36798[] = {add(X_20668->v, Value((1.4 * m3_20667))), add(y_20669->v, Value(2.0))}; invoke(t36797, NM(180), SITE(23678), t36798, uint32_t(2)); }); });
(void)({ const Value t36799 = c2_19382->v; ({ const Value t36800[] = {X_20668->v, Value((num(y_20669->v) - ((T6_20730 * 0.9) * m3_20667)))}; invoke(t36799, NM(181), SITE(23679), t36800, uint32_t(2)); }); });
(void)({ const Value t36801 = c2_19382->v; ({ const Value t36802[] = {Value((num(X_20668->v) - ((T6_20730 * 0.4) * m3_20667))), y_20669->v}; invoke(t36801, NM(180), SITE(23680), t36802, uint32_t(2)); }); });
(void)({ const Value t36803 = c2_19382->v; ({ const Value t36804[] = {X_20668->v, Value((num(y_20669->v) - ((T6_20730 * 0.9) * m3_20667)))}; invoke(t36803, NM(181), SITE(23681), t36804, uint32_t(2)); }); });
(void)({ const Value t36805 = c2_19382->v; ({ const Value t36806[] = {add(X_20668->v, Value(((T6_20730 * 0.4) * m3_20667))), y_20669->v}; invoke(t36805, NM(180), SITE(23682), t36806, uint32_t(2)); }); });
(void)({ const Value t36807 = c2_19382->v; invoke(t36807, NM(31), SITE(23683), nullptr, uint32_t(0)); });
(void)({ const double t36808 = 0.55; set(c2_19382->v, NM(45), Value(t36808), SITE(23684)); t36808; });
(void)({ const Value t36809 = c2_19382->v; invoke(t36809, NM(178), SITE(23685), nullptr, uint32_t(0)); });
(void)({ const Value t36810 = c2_19382->v; invoke(t36810, NM(38), SITE(23686), nullptr, uint32_t(0)); });
(void)({ const Value t36811 = c2_19382->v; invoke(t36811, NM(174), SITE(23687), nullptr, uint32_t(0)); });
(void)({ const Value t36812 = c2_19382->v; ({ const Value t36813[] = {X_20668->v, y_20669->v}; invoke(t36812, NM(181), SITE(23688), t36813, uint32_t(2)); }); });
(void)({ const Value t36814 = c2_19382->v; ({ const Value t36815[] = {X_20668->v, Value((num(y_20669->v) - (T6_20730 * m3_20667)))}; invoke(t36814, NM(180), SITE(23689), t36815, uint32_t(2)); }); });
(void)({ const Value t36816 = c2_19382->v; invoke(t36816, NM(178), SITE(23690), nullptr, uint32_t(0)); });
(void)f2174(Value(0.0), Value(T6_20730), Value(blink2_20681), L3_19439, m3_20667, haze2_20671, c2_19382, X_20668, y_20669);
(void)f2174(Value(0.0), Value((T6_20730 * 0.66)), undefined, L3_19439, m3_20667, haze2_20671, c2_19382, X_20668, y_20669);
(void)f2174(Value(0.0), Value((T6_20730 * 0.33)), undefined, L3_19439, m3_20667, haze2_20671, c2_19382, X_20668, y_20669);
break;
}
}
case 6: {
{
(void)({ const Value t36817 = c2_19382->v; invoke(t36817, NM(174), SITE(23691), nullptr, uint32_t(0)); });
{ double j_20731 = 0.0;
for (; (j_20731 < 5.0); (j_20731 = (j_20731 + 1.0))) {
(void)f2172(Value((j_20731 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_19382, X_20668, m3_20667, y_20669);
} }
(void)f2172(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_19382, X_20668, m3_20667, y_20669);
(void)f2172(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_19382, X_20668, m3_20667, y_20669);
(void)f2173(c2_19382);
(void)({ Value t36820 = c2_19382->v; ({ const Value t36819 = f2171(Value(0.8), undefined, L3_19439, r_20670, win3_19461, haze2_20671, i_20666); set(t36820, NM(25), t36819, SITE(23692)); t36819; }); });
(void)({ const Value t36821 = c2_19382->v; ({ const Value t36822[] = {add(X_20668->v, Value((50.0 * m3_20667))), Value((num(y_20669->v) - (5.0 * m3_20667))), Value(1.6), Value(1.4)}; invoke(t36821, NM(44), SITE(23693), t36822, uint32_t(4)); }); });
(void)f2174(Value(15.0), Value(33.0), undefined, L3_19439, m3_20667, haze2_20671, c2_19382, X_20668, y_20669);
break;
}
}
case 7: {
{
(void)({ const Value t36823 = c2_19382->v; invoke(t36823, NM(174), SITE(23694), nullptr, uint32_t(0)); });
(void)({ const Value t36824 = c2_19382->v; ({ const Value t36825[] = {Value((num(X_20668->v) - (6.0 * m3_20667))), add(y_20669->v, Value(2.0))}; invoke(t36824, NM(181), SITE(23695), t36825, uint32_t(2)); }); });
(void)({ const Value t36826 = c2_19382->v; ({ const Value t36827[] = {Value((num(X_20668->v) - (4.5 * m3_20667))), Value((num(y_20669->v) - (24.0 * m3_20667)))}; invoke(t36826, NM(180), SITE(23696), t36827, uint32_t(2)); }); });
(void)({ const Value t36828 = c2_19382->v; ({ const Value t36829[] = {add(X_20668->v, Value((6.0 * m3_20667))), add(y_20669->v, Value(2.0))}; invoke(t36828, NM(181), SITE(23697), t36829, uint32_t(2)); }); });
(void)({ const Value t36830 = c2_19382->v; ({ const Value t36831[] = {add(X_20668->v, Value((4.5 * m3_20667))), Value((num(y_20669->v) - (24.0 * m3_20667)))}; invoke(t36830, NM(180), SITE(23698), t36831, uint32_t(2)); }); });
(void)({ const Value t36832 = c2_19382->v; ({ const Value t36833[] = {X_20668->v, add(y_20669->v, Value(2.0))}; invoke(t36832, NM(181), SITE(23699), t36833, uint32_t(2)); }); });
(void)({ const Value t36834 = c2_19382->v; ({ const Value t36835[] = {X_20668->v, Value((num(y_20669->v) - (24.0 * m3_20667)))}; invoke(t36834, NM(180), SITE(23700), t36835, uint32_t(2)); }); });
(void)({ const Value t36836 = c2_19382->v; ({ const Value t36837[] = {Value((num(X_20668->v) - (5.4 * m3_20667))), Value((num(y_20669->v) - (9.0 * m3_20667)))}; invoke(t36836, NM(181), SITE(23701), t36837, uint32_t(2)); }); });
(void)({ const Value t36838 = c2_19382->v; ({ const Value t36839[] = {add(X_20668->v, Value((5.4 * m3_20667))), Value((num(y_20669->v) - (9.0 * m3_20667)))}; invoke(t36838, NM(180), SITE(23702), t36839, uint32_t(2)); }); });
(void)({ const Value t36840 = c2_19382->v; invoke(t36840, NM(178), SITE(23703), nullptr, uint32_t(0)); });
(void)({ const Value t36841 = c2_19382->v; invoke(t36841, NM(174), SITE(23704), nullptr, uint32_t(0)); });
(void)({ const Value t36842 = c2_19382->v; ({ const Value t36843[] = {Value((num(X_20668->v) - (7.0 * m3_20667))), Value((num(y_20669->v) - (24.0 * m3_20667)))}; invoke(t36842, NM(181), SITE(23705), t36843, uint32_t(2)); }); });
(void)({ const Value t36844 = c2_19382->v; ({ const Value t36845[] = {Value((num(X_20668->v) - (7.0 * m3_20667))), Value((num(y_20669->v) - (33.0 * m3_20667)))}; invoke(t36844, NM(180), SITE(23706), t36845, uint32_t(2)); }); });
(void)({ const Value t36846 = c2_19382->v; ({ const Value t36847[] = {X_20668->v, Value((num(y_20669->v) - (38.0 * m3_20667)))}; invoke(t36846, NM(180), SITE(23707), t36847, uint32_t(2)); }); });
(void)({ const Value t36848 = c2_19382->v; ({ const Value t36849[] = {add(X_20668->v, Value((7.0 * m3_20667))), Value((num(y_20669->v) - (33.0 * m3_20667)))}; invoke(t36848, NM(180), SITE(23708), t36849, uint32_t(2)); }); });
(void)({ const Value t36850 = c2_19382->v; ({ const Value t36851[] = {add(X_20668->v, Value((7.0 * m3_20667))), Value((num(y_20669->v) - (24.0 * m3_20667)))}; invoke(t36850, NM(180), SITE(23709), t36851, uint32_t(2)); }); });
(void)({ const Value t36852 = c2_19382->v; ({ const Value t36853[] = {X_20668->v, Value((num(y_20669->v) - (20.0 * m3_20667))), Value((num(X_20668->v) - (7.0 * m3_20667))), Value((num(y_20669->v) - (24.0 * m3_20667)))}; invoke(t36852, NM(227), SITE(23710), t36853, uint32_t(4)); }); });
(void)f2173(c2_19382);
(void)f2174(Value(0.0), Value(39.0), undefined, L3_19439, m3_20667, haze2_20671, c2_19382, X_20668, y_20669);
break;
}
}
case 8: {
{
const Value t36854 = f65(i_20666, time_19397->v); needObject(t36854); Value X03_20732 = get(t36854, NM(7), SITE(23711)); Value dir_20733 = get(t36854, NM(139), SITE(23712)); Value n3_20734 = get(t36854, NM(140), SITE(23713)); double L1_20735 = 26.0;
{ double j_20736 = 0.0;
for (; less(Value(j_20736), n3_20734, 0); (j_20736 = (j_20736 + 1.0))) {
{
double wx_20737 = (num(X03_20732) - ((num(dir_20733) * j_20736) * (L1_20735 + 1.0))); double q2_20738 = (1.0 - num(({ const Value t36856[] = {Value(std::fabs((wx_20737 - num(get(i_20666, NM(77), SITE(23714)))))), Value(2500.0), Value(2900.0)}; call(G.ease_227, undefined, t36856, uint32_t(3)); }))); Value xa_20739 = f2318(Value(wx_20737), get(i_20666, NM(133), SITE(23715)), carX_19413, s2_19405, f3_19403, dz_19395); double W9_20740 = (L1_20735 * m3_20667);
if ((((q2_20738 <= 0.0) || less(xa_20739, Value((num(get(box10_19383, NM(7), SITE(23716))) - W9_20740)), 0)) || less(xa_20739, add(right_19417->v, Value(W9_20740)), 1))) {
continue;
}
double yy_20741 = (({ Value t36859 = ({ const Value t36857 = land2_19400->v; ({ const Value t36858[] = {Value(wx_20737), get(i_20666, NM(133), SITE(23717))}; invoke(t36857, NM(53), SITE(23718), t36858, uint32_t(2)); }); }); f2319(t36859, get(i_20666, NM(133), SITE(23719)), yh_19415, H0_19412, f3_19403, dz_19395); }) - (2.2 * m3_20667)); double hh_20742 = (3.7 * m3_20667);
(void)({ const double t36860 = q2_20738; set(c2_19382->v, NM(45), Value(t36860), SITE(23720)); t36860; });
(void)({ const Value t36861 = col_20674; set(c2_19382->v, NM(25), t36861, SITE(23721)); t36861; });
(void)({ const Value t36862 = line9_20676; set(c2_19382->v, NM(173), t36862, SITE(23722)); t36862; });
(void)({ const Value t36863 = c2_19382->v; invoke(t36863, NM(174), SITE(23723), nullptr, uint32_t(0)); });
if (truthy(j_20736)) {
(void)({ const Value t36864 = c2_19382->v; ({ const Value t36865[] = {Value((num(xa_20739) - (W9_20740 / 2.0))), Value((yy_20741 - hh_20742)), Value(W9_20740), Value(hh_20742)}; invoke(t36864, NM(229), SITE(23724), t36865, uint32_t(4)); }); });
} else {
{
(void)({ const Value t36866 = c2_19382->v; ({ const Value t36867[] = {Value((num(xa_20739) - ((num(dir_20733) * W9_20740) / 2.0))), Value(yy_20741)}; invoke(t36866, NM(181), SITE(23725), t36867, uint32_t(2)); }); });
(void)({ const Value t36868 = c2_19382->v; ({ const Value t36869[] = {Value((num(xa_20739) - ((num(dir_20733) * W9_20740) / 2.0))), Value((yy_20741 - hh_20742))}; invoke(t36868, NM(180), SITE(23726), t36869, uint32_t(2)); }); });
(void)({ const Value t36870 = c2_19382->v; ({ const Value t36871[] = {add(xa_20739, Value(((num(dir_20733) * W9_20740) * 0.28))), Value((yy_20741 - hh_20742))}; invoke(t36870, NM(180), SITE(23727), t36871, uint32_t(2)); }); });
(void)({ const Value t36872 = c2_19382->v; ({ const Value t36873[] = {add(xa_20739, Value(((num(dir_20733) * W9_20740) / 2.0))), Value((yy_20741 - (hh_20742 * 0.25)))}; invoke(t36872, NM(180), SITE(23728), t36873, uint32_t(2)); }); });
(void)({ const Value t36874 = c2_19382->v; ({ const Value t36875[] = {add(xa_20739, Value(((num(dir_20733) * W9_20740) / 2.0))), Value(yy_20741)}; invoke(t36874, NM(180), SITE(23729), t36875, uint32_t(2)); }); });
(void)({ const Value t36876 = c2_19382->v; invoke(t36876, NM(179), SITE(23730), nullptr, uint32_t(0)); });
}
}
(void)f2173(c2_19382);
double wins2_20743 = Jmax(3.0, Jmin(8.0, double(i32((W9_20740 / 3.4)) | i32(0.0))));
(void)({ Value t36881 = c2_19382->v; ({ const Value t36880 = ({ const Value t36877[] = {({ const Value t36878[] = {get(L3_19439->v, NM(289), SITE(23731)), G.WARM10_1888, ({ const Value t36879[] = {get(L3_19439->v, NM(218), SITE(23732)), Value(0.15), Value(0.8)}; call(G.ease_227, undefined, t36879, uint32_t(3)); })}; call(G.mixc2_1814, undefined, t36878, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L3_19439->v, NM(218), SITE(23733))))))}; call(G.css2_1813, undefined, t36877, uint32_t(2)); }); set(t36881, NM(25), t36880, SITE(23734)); t36880; }); });
{ double e_20744 = 0.0;
for (; (e_20744 < wins2_20743); (e_20744 = (e_20744 + 1.0))) {
(void)({ const Value t36883 = c2_19382->v; ({ const Value t36884[] = {Value(({ double t36886 = (num(xa_20739) - (W9_20740 * 0.42)); (t36886 + ({ double t36885 = (((e_20744 * W9_20740) * 0.84) / wins2_20743); (t36885 * (truthy(j_20736) ? 1.0 : 0.7)); })); })), Value((yy_20741 - (hh_20742 * 0.72))), Value((((W9_20740 * 0.84) / wins2_20743) * 0.6)), Value(Jmax(1.0, (hh_20742 * 0.3)))}; invoke(t36883, NM(44), SITE(23735), t36884, uint32_t(4)); }); });
} }
if (!truthy(j_20736)) {
{
(void)({ Value t36889 = c2_19382->v; ({ const Value t36888 = ({ const Value t36887[] = {G.LAMP4_1891, Value((0.4 + (0.5 * num(get(L3_19439->v, NM(218), SITE(23736))))))}; call(G.css2_1813, undefined, t36887, uint32_t(2)); }); set(t36889, NM(25), t36888, SITE(23737)); t36888; }); });
(void)({ const Value t36890 = c2_19382->v; ({ const Value t36891[] = {Value((num(add(xa_20739, Value(((num(dir_20733) * W9_20740) / 2.0)))) - 1.0)), Value((yy_20741 - 1.6)), Value(2.0), Value(1.6)}; invoke(t36890, NM(44), SITE(23738), t36891, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t36892 = 1.0; set(c2_19382->v, NM(45), Value(t36892), SITE(23739)); t36892; });
break;
}
}
case 9: {
{
double float2_20745 = ({ double t36895 = (1.0 - num(({ const Value t36893[] = {get(L3_19439->v, NM(218), SITE(23740)), Value(0.35), Value(0.8)}; call(G.ease_227, undefined, t36893, uint32_t(3)); }))); (t36895 * (1.0 - num(({ const Value t36894[] = {get(here3_19410->v, NM(128), SITE(23741)), Value(0.05), Value(0.14)}; call(G.ease_227, undefined, t36894, uint32_t(3)); })))); });
if ((float2_20745 <= 0.0)) {
break;
}
(void)({ const double t36896 = float2_20745; set(c2_19382->v, NM(45), Value(t36896), SITE(23742)); t36896; });
double Y02_20746 = ({ double t36899 = ({ Value t36897 = y_20669->v; (num(t36897) - ((90.0 + (120.0 * num(f2168(Value(1.0), undefined, i_20666)))) * m3_20667)); }); (t36899 - (std::sin(num(({ double t36898 = (num(time_19397->v) * 0.07); add(Value(t36898), get(i_20666, NM(131), SITE(23743))); }))) * 6.0)); }); Value x12_20747 = ({ Value t36901 = X_20668->v; add(t36901, Value(((140.0 * std::sin(num(({ double t36900 = (num(time_19397->v) * 0.009); add(Value(t36900), get(i_20666, NM(131), SITE(23744))); })))) * m3_20667))); }); double R4_20748 = ((9.5 * m3_20667) * 1.4);
(void)({ const Value t36902 = c2_19382->v; invoke(t36902, NM(174), SITE(23745), nullptr, uint32_t(0)); });
(void)({ const Value t36903 = c2_19382->v; ({ const Value t36904[] = {x12_20747, Value(Y02_20746), Value(R4_20748), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t36903, NM(190), SITE(23746), t36904, uint32_t(5)); }); });
(void)({ const Value t36905 = c2_19382->v; ({ const Value t36906[] = {add(x12_20747, Value((R4_20748 * 0.5))), Value((Y02_20746 + (R4_20748 * 1.1))), add(x12_20747, Value((R4_20748 * 0.16))), Value((Y02_20746 + (R4_20748 * 1.45)))}; invoke(t36905, NM(227), SITE(23747), t36906, uint32_t(4)); }); });
(void)({ const Value t36907 = c2_19382->v; ({ const Value t36908[] = {Value((num(x12_20747) - (R4_20748 * 0.16))), Value((Y02_20746 + (R4_20748 * 1.45)))}; invoke(t36907, NM(180), SITE(23748), t36908, uint32_t(2)); }); });
(void)({ const Value t36909 = c2_19382->v; ({ const Value t36910[] = {Value((num(x12_20747) - (R4_20748 * 0.5))), Value((Y02_20746 + (R4_20748 * 1.1))), Value((num(x12_20747) - (R4_20748 * 0.93))), Value((Y02_20746 + (R4_20748 * 0.36)))}; invoke(t36909, NM(227), SITE(23749), t36910, uint32_t(4)); }); });
(void)f2173(c2_19382);
(void)({ const Value t36911 = c2_19382->v; invoke(t36911, NM(174), SITE(23750), nullptr, uint32_t(0)); });
(void)({ const Value t36912 = c2_19382->v; ({ const Value t36913[] = {x12_20747, Value(Y02_20746), Value((R4_20748 * 0.42)), Value(R4_20748), Value(0.0), Value(0.0), Value(G.TAU34_1876)}; invoke(t36912, NM(175), SITE(23751), t36913, uint32_t(7)); }); });
(void)({ Value t36915 = c2_19382->v; ({ const Value t36914 = f2169(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_19482, i_20666, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); set(t36915, NM(25), t36914, SITE(23752)); t36914; }); });
(void)({ const Value t36916 = c2_19382->v; invoke(t36916, NM(176), SITE(23753), nullptr, uint32_t(0)); });
(void)({ const Value t36917 = c2_19382->v; ({ const Value t36918[] = {x12_20747, Value((Y02_20746 - R4_20748))}; invoke(t36917, NM(181), SITE(23754), t36918, uint32_t(2)); }); });
(void)({ const Value t36919 = c2_19382->v; ({ const Value t36920[] = {x12_20747, Value((Y02_20746 + (R4_20748 * 1.4)))}; invoke(t36919, NM(180), SITE(23755), t36920, uint32_t(2)); }); });
(void)({ const Value t36921 = c2_19382->v; ({ const Value t36922[] = {Value((num(x12_20747) - 1.4)), Value((Y02_20746 + (R4_20748 * 1.75))), Value(2.8), Value(2.0)}; invoke(t36921, NM(229), SITE(23756), t36922, uint32_t(4)); }); });
(void)({ const Value t36923 = c2_19382->v; invoke(t36923, NM(178), SITE(23757), nullptr, uint32_t(0)); });
(void)({ const double t36924 = 1.0; set(c2_19382->v, NM(45), Value(t36924), SITE(23758)); t36924; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_20666, NM(110), SITE(23759)), TX(1834))) {
{
(void)({ const Value t36925 = c2_19382->v; invoke(t36925, NM(174), SITE(23760), nullptr, uint32_t(0)); });
(void)f2172(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_19382, X_20668, m3_20667, y_20669);
(void)f2172(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_19382, X_20668, m3_20667, y_20669);
(void)f2172(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_19382, X_20668, m3_20667, y_20669);
(void)f2173(c2_19382);
for (Walk t36926(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t36926.next();) { const Value t36927 = listOf(t36926.now()); Value a2_20752 = element(t36927, 0.0); Value T6_20753 = element(t36927, 1.0);
{
(void)({ const Value t36928 = col_20674; set(c2_19382->v, NM(25), t36928, SITE(23761)); t36928; });
(void)({ const Value t36929 = c2_19382->v; invoke(t36929, NM(174), SITE(23762), nullptr, uint32_t(0)); });
(void)({ const Value t36930 = c2_19382->v; ({ const Value t36931[] = {({ Value t36932 = X_20668->v; add(t36932, Value(((num(a2_20752) - 2.8) * m3_20667))); }), y_20669->v}; invoke(t36930, NM(181), SITE(23763), t36931, uint32_t(2)); }); });
(void)({ const Value t36933 = c2_19382->v; ({ const Value t36934[] = {({ Value t36935 = X_20668->v; add(t36935, Value(((num(a2_20752) - 1.7) * m3_20667))); }), Value(({ Value t36936 = y_20669->v; (num(t36936) - (num(T6_20753) * m3_20667)); }))}; invoke(t36933, NM(180), SITE(23764), t36934, uint32_t(2)); }); });
(void)({ const Value t36937 = c2_19382->v; ({ const Value t36938[] = {({ Value t36939 = X_20668->v; add(t36939, Value((num(add(a2_20752, Value(1.7))) * m3_20667))); }), Value(({ Value t36940 = y_20669->v; (num(t36940) - (num(T6_20753) * m3_20667)); }))}; invoke(t36937, NM(180), SITE(23765), t36938, uint32_t(2)); }); });
(void)({ const Value t36941 = c2_19382->v; ({ const Value t36942[] = {({ Value t36943 = X_20668->v; add(t36943, Value((num(add(a2_20752, Value(2.8))) * m3_20667))); }), y_20669->v}; invoke(t36941, NM(180), SITE(23766), t36942, uint32_t(2)); }); });
(void)f2173(c2_19382);
{ double e_20754 = 0.0;
for (; (e_20754 < 14.0); (e_20754 = (e_20754 + 1.0))) {
{
Value u_20755 = f60(time_19397->v, 0.05, e_20754, Value(14.0), undefined);
(void)({ Value t36952 = c2_19382->v; Value t36953 = ({ Value t36947 = ({ Value t36945 = X_20668->v; add(t36945, Value((num(a2_20752) * m3_20667))); }); add(t36947, Value(({ double t36946 = (num(u_20755) * 46.0); (t36946 * Jsign((num(get(here3_19410->v, NM(334), SITE(23767))) - 0.0))); }))); }); double t36954 = (({ double t36949 = ({ Value t36948 = y_20669->v; (num(t36948) - (num(T6_20753) * m3_20667)); }); (t36949 - (num(u_20755) * 13.0)); }) - 1.0); double t36955 = (1.6 + (num(u_20755) * 7.0)); Value t36956 = ({ const Value t36950[] = {get(L3_19439->v, NM(289), SITE(23768)), G.WHITE9_1889, Value(0.3)}; call(G.mixc2_1814, undefined, t36950, uint32_t(3)); }); double t36957 = ({ double t36951 = (0.55 * (1.0 - num(u_20755))); (t36951 * Jmin(1.0, ((num(u_20755) * 9.0) + 0.4))); }); f68(t36952, t36953, Value(t36954), t36955, t36956, Value(t36957), Value(e_20754)); });
}
} }
(void)f2174(a2_20752, T6_20753, undefined, L3_19439, m3_20667, haze2_20671, c2_19382, X_20668, y_20669);
}
}
{ double e_20756 = 0.0;
for (; (e_20756 < 12.0); (e_20756 = (e_20756 + 1.0)), (void)({ Value t36959 = c2_19382->v; ({ const Value t36958 = f2171(Value((0.8 * (truthy(Jmod(e_20756, 3.0)) ? 1.0 : 0.8))), undefined, L3_19439, r_20670, win3_19461, haze2_20671, i_20666); set(t36959, NM(25), t36958, SITE(23769)); t36958; }); })) {
(void)({ const Value t36961 = c2_19382->v; ({ const Value t36962[] = {({ Value t36963 = X_20668->v; add(t36963, Value((((-55.0) + (e_20756 * 9.0)) * m3_20667))); }), Value(({ Value t36964 = y_20669->v; (num(t36964) - ((6.0 + (8.0 * num(f2168(Value(3.0), Value(e_20756), i_20666)))) * m3_20667)); })), Value(1.4), Value(1.2)}; invoke(t36961, NM(44), SITE(23770), t36962, uint32_t(4)); }); });
} }
break;
}
}
double n3_20749 = 22.0; Value q2_20750 = f2340(Value(0.17), Value(m3_20667), undefined, st4_19385, f3_19403); Value win4_20751 = Value(array());
(void)({ const Value t36965 = c2_19382->v; invoke(t36965, NM(174), SITE(23771), nullptr, uint32_t(0)); });
{ double j_20757 = 0.0;
for (; (j_20757 < n3_20749); (j_20757 = (j_20757 + 1.0))) {
{
double a2_20758 = ({ double t36967 = ((j_20757 - (n3_20749 / 2.0)) * 46.0); (t36967 + (num(f2168(Value(1.0), Value(j_20757), i_20666)) * 24.0)); }); double mid5_20759 = (1.0 - (std::fabs((j_20757 - (n3_20749 / 2.0))) / (n3_20749 / 2.0))); double hh_20760 = (({ double t36968 = (14.0 + (26.0 * num(f2168(Value(2.0), Value(j_20757), i_20666)))); (t36968 + (((90.0 * mid5_20759) * mid5_20759) * num(f2168(Value(3.0), Value(j_20757), i_20666)))); }) * num(q2_20750)); double W9_20761 = ((22.0 + (26.0 * num(f2168(Value(4.0), Value(j_20757), i_20666)))) * num(q2_20750));
(void)f2172(Value(a2_20758), Value(0.0), Value(W9_20761), Value(hh_20760), c2_19382, X_20668, m3_20667, y_20669);
{ double e_20762 = 0.0;
for (; (e_20762 < 9.0); (e_20762 = (e_20762 + 1.0))) {
if (less(({ double t36970 = (20.0 + e_20762); f2168(Value(t36970), Value(j_20757), i_20666); }), Value(0.55), 0)) {
(void)({ const Value t36971 = win4_20751; ({ const Value t36972[] = {listed({Value(((a2_20758 + ((W9_20761 * num(({ double t36973 = (30.0 + e_20762); f2168(Value(t36973), Value(j_20757), i_20666); }))) * 0.85)) + 2.0)), Value((hh_20760 * (0.12 + (0.8 * num(({ double t36974 = (40.0 + e_20762); f2168(Value(t36974), Value(j_20757), i_20666); }))))))})}; invoke(t36971, NM(2), SITE(23772), t36972, uint32_t(1)); }); });
}
} }
if ((hh_20760 > (85.0 * num(q2_20750)))) {
(void)f2174(Value((a2_20758 + (W9_20761 / 2.0))), Value((hh_20760 + 2.0)), Value(0.9), L3_19439, m3_20667, haze2_20671, c2_19382, X_20668, y_20669);
}
(void)({ const Value t36975 = col_20674; set(c2_19382->v, NM(25), t36975, SITE(23773)); t36975; });
}
} }
(void)f2173(c2_19382);
{ double e_20763 = 0.0;
for (; (e_20763 < 5.0); (e_20763 = (e_20763 + 1.0))) {
{
(void)({ Value t36981 = c2_19382->v; ({ const Value t36980 = ({ const Value t36977[] = {G.WARM10_1888, Value(((({ Value t36979 = ({ const Value t36978[] = {get(L3_19439->v, NM(367), SITE(23774)), Value(((e_20763 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1849, undefined, t36978, uint32_t(5)); }); (num(t36979) * (less(hour_19457->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_20671))) * 0.8))}; call(G.css2_1813, undefined, t36977, uint32_t(2)); }); set(t36981, NM(25), t36980, SITE(23775)); t36980; }); });
{ double j_20764 = e_20763;
for (; ({ double t36983 = j_20764; less(Value(t36983), lengthOf(win4_20751, SITE(23776)), 0); }); (void)(j_20764 = (j_20764 + 5.0))) {
(void)({ const Value t36984 = c2_19382->v; ({ const Value t36985[] = {({ Value t36986 = X_20668->v; add(t36986, Value((num(element(element(win4_20751, j_20764), 0.0)) * m3_20667))); }), Value(({ Value t36987 = y_20669->v; (num(t36987) - (num(element(element(win4_20751, j_20764), 1.0)) * m3_20667)); })), Value(1.1), Value(1.1)}; invoke(t36984, NM(44), SITE(23777), t36985, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_20765 = ({ Value t36988 = y_20669->v; Jmin(num(t36988), f2319(Value(6.0), get(i_20666, NM(133), SITE(23778)), yh_19415, H0_19412, f3_19403, dz_19395)); }); double T6_20766 = 34.0; Value tw_20767 = X_20668->v; double ty_20768 = gy_20765;
(void)(y_20669->v = Value(gy_20765));
(void)({ const Value t36989 = soil_20675; set(c2_19382->v, NM(25), t36989, SITE(23779)); t36989; });
(void)({ const Value t36990 = c2_19382->v; invoke(t36990, NM(174), SITE(23780), nullptr, uint32_t(0)); });
(void)({ const Value t36991 = c2_19382->v; ({ const Value t36992[] = {Value((num(X_20668->v) - (95.0 * m3_20667))), add(y_20669->v, Value((7.0 * m3_20667)))}; invoke(t36991, NM(181), SITE(23781), t36992, uint32_t(2)); }); });
(void)({ const Value t36993 = c2_19382->v; ({ const Value t36994[] = {Value((num(X_20668->v) - (40.0 * m3_20667))), Value((num(y_20669->v) - (1.0 * m3_20667))), X_20668->v, y_20669->v}; invoke(t36993, NM(227), SITE(23782), t36994, uint32_t(4)); }); });
(void)({ const Value t36995 = c2_19382->v; ({ const Value t36996[] = {add(X_20668->v, Value((60.0 * m3_20667))), y_20669->v, add(X_20668->v, Value((120.0 * m3_20667))), add(y_20669->v, Value((7.0 * m3_20667)))}; invoke(t36995, NM(227), SITE(23783), t36996, uint32_t(4)); }); });
(void)f2173(c2_19382);
(void)({ const Value t36997 = col_20674; set(c2_19382->v, NM(25), t36997, SITE(23784)); t36997; });
(void)({ const Value t36998 = c2_19382->v; invoke(t36998, NM(174), SITE(23785), nullptr, uint32_t(0)); });
(void)({ const Value t36999 = c2_19382->v; ({ const Value t37000[] = {Value((num(X_20668->v) - (3.6 * m3_20667))), y_20669->v}; invoke(t36999, NM(181), SITE(23786), t37000, uint32_t(2)); }); });
(void)({ const Value t37001 = c2_19382->v; ({ const Value t37002[] = {Value((num(X_20668->v) - (2.2 * m3_20667))), Value((num(y_20669->v) - (T6_20766 * m3_20667)))}; invoke(t37001, NM(180), SITE(23787), t37002, uint32_t(2)); }); });
(void)({ const Value t37003 = c2_19382->v; ({ const Value t37004[] = {add(X_20668->v, Value((2.2 * m3_20667))), Value((num(y_20669->v) - (T6_20766 * m3_20667)))}; invoke(t37003, NM(180), SITE(23788), t37004, uint32_t(2)); }); });
(void)({ const Value t37005 = c2_19382->v; ({ const Value t37006[] = {add(X_20668->v, Value((3.6 * m3_20667))), y_20669->v}; invoke(t37005, NM(180), SITE(23789), t37006, uint32_t(2)); }); });
(void)f2173(c2_19382);
(void)({ Value t37008 = c2_19382->v; ({ const Value t37007 = f2169(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_19482, i_20666, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); set(t37008, NM(25), t37007, SITE(23790)); t37007; }); });
(void)({ const Value t37009 = c2_19382->v; invoke(t37009, NM(174), SITE(23791), nullptr, uint32_t(0)); });
for (Walk t37010(listed({Value(0.24), Value(0.62)})); t37010.next();) { Value u_20769 = t37010.now();
{
double a2_20770 = (3.6 - (1.4 * num(u_20769))); double b_20771 = (3.6 - (1.4 * num(add(u_20769, Value(0.19)))));
(void)({ const Value t37011 = c2_19382->v; ({ const Value t37012[] = {Value((num(X_20668->v) - (a2_20770 * m3_20667))), Value(({ Value t37013 = y_20669->v; (num(t37013) - ((T6_20766 * num(u_20769)) * m3_20667)); }))}; invoke(t37011, NM(181), SITE(23792), t37012, uint32_t(2)); }); });
(void)({ const Value t37014 = c2_19382->v; ({ const Value t37015[] = {Value((num(X_20668->v) - (b_20771 * m3_20667))), Value(({ Value t37016 = y_20669->v; (num(t37016) - ((T6_20766 * num(add(u_20769, Value(0.19)))) * m3_20667)); }))}; invoke(t37014, NM(180), SITE(23793), t37015, uint32_t(2)); }); });
(void)({ const Value t37017 = c2_19382->v; ({ const Value t37018[] = {add(X_20668->v, Value((b_20771 * m3_20667))), Value(({ Value t37019 = y_20669->v; (num(t37019) - ((T6_20766 * num(add(u_20769, Value(0.19)))) * m3_20667)); }))}; invoke(t37017, NM(180), SITE(23794), t37018, uint32_t(2)); }); });
(void)({ const Value t37020 = c2_19382->v; ({ const Value t37021[] = {add(X_20668->v, Value((a2_20770 * m3_20667))), Value(({ Value t37022 = y_20669->v; (num(t37022) - ((T6_20766 * num(u_20769)) * m3_20667)); }))}; invoke(t37020, NM(180), SITE(23795), t37021, uint32_t(2)); }); });
}
}
(void)({ const Value t37023 = c2_19382->v; invoke(t37023, NM(176), SITE(23796), nullptr, uint32_t(0)); });
(void)({ const Value t37024 = c2_19382->v; invoke(t37024, NM(174), SITE(23797), nullptr, uint32_t(0)); });
(void)f2172(Value((-1.8)), Value(T6_20766), Value(3.6), Value(3.6), c2_19382, X_20668, m3_20667, y_20669);
(void)f2172(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_19382, X_20668, m3_20667, y_20669);
(void)f2173(c2_19382);
if (less(get(L3_19439->v, NM(218), SITE(23798)), Value(0.02), 1)) {
{
Value a2_20772 = ({ double t37025 = ((num(time_19397->v) * G.TAU34_1876) / 10.0); add(Value(t37025), get(i_20666, NM(131), SITE(23799))); }); double A4_20773 = ({ Value t37027 = ({ const Value t37026[] = {get(L3_19439->v, NM(367), SITE(23800)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1849, undefined, t37026, uint32_t(5)); }); (num(t37027) * (1.0 - (0.3 * num(get(here3_19410->v, NM(201), SITE(23801)))))); });
for (Walk t37028(listed({Value(0.0), Value(M_PI)})); t37028.next();) { Value q2_20775 = t37028.now();
{
double reach7_20776 = std::cos(num(add(a2_20772, q2_20775))); double len3_20777 = (((190.0 * std::fabs(reach7_20776)) * num(k_19402->v)) / 6.0); double to_20778 = std::sin(num(add(a2_20772, q2_20775)));
Value gg_20779 = ({ const Value t37029 = c2_19382->v; ({ const Value t37030[] = {tw_20767, Value(0.0), add(tw_20767, Value((Jsign(reach7_20776) * Jmax(8.0, len3_20777)))), Value(0.0)}; invoke(t37029, NM(280), SITE(23802), t37030, uint32_t(4)); }); });
(void)({ const Value t37031 = gg_20779; ({ const Value t37032[] = {Value(0.0), ({ const Value t37033[] = {G.LAMP4_1891, Value(((A4_20773 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_19410->v, NM(199), SITE(23803))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_20778)))))}; call(G.css2_1813, undefined, t37033, uint32_t(2)); })}; invoke(t37031, NM(43), SITE(23804), t37032, uint32_t(2)); }); });
(void)({ const Value t37034 = gg_20779; ({ const Value t37035[] = {Value(1.0), ({ const Value t37036[] = {G.LAMP4_1891, Value(0.0)}; call(G.css2_1813, undefined, t37036, uint32_t(2)); })}; invoke(t37034, NM(43), SITE(23805), t37035, uint32_t(2)); }); });
(void)({ const Value t37037 = gg_20779; set(c2_19382->v, NM(25), t37037, SITE(23806)); t37037; });
(void)({ const Value t37038 = c2_19382->v; invoke(t37038, NM(174), SITE(23807), nullptr, uint32_t(0)); });
(void)({ const Value t37039 = c2_19382->v; ({ const Value t37040[] = {tw_20767, Value((ty_20768 - ((T6_20766 + 1.8) * m3_20667)))}; invoke(t37039, NM(181), SITE(23808), t37040, uint32_t(2)); }); });
(void)({ const Value t37041 = c2_19382->v; ({ const Value t37042[] = {add(tw_20767, Value((Jsign(reach7_20776) * len3_20777))), Value((((ty_20768 - ((T6_20766 + 1.8) * m3_20667)) - 5.0) - (to_20778 * 3.0)))}; invoke(t37041, NM(180), SITE(23809), t37042, uint32_t(2)); }); });
(void)({ const Value t37043 = c2_19382->v; ({ const Value t37044[] = {add(tw_20767, Value((Jsign(reach7_20776) * len3_20777))), Value((((ty_20768 - ((T6_20766 + 1.8) * m3_20667)) + 5.0) - (to_20778 * 3.0)))}; invoke(t37043, NM(180), SITE(23810), t37044, uint32_t(2)); }); });
(void)({ const Value t37045 = c2_19382->v; invoke(t37045, NM(176), SITE(23811), nullptr, uint32_t(0)); });
}
}
double flash4_20774 = (Jpow(Jmax(0.0, std::sin(num(a2_20772))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_20772)))), 24.0));
(void)({ Value t37048 = c2_19382->v; ({ const Value t37047 = ({ const Value t37046[] = {G.LAMP4_1891, Value((A4_20773 * (0.45 + (0.55 * flash4_20774))))}; call(G.css2_1813, undefined, t37046, uint32_t(2)); }); set(t37048, NM(25), t37047, SITE(23812)); t37047; }); });
(void)({ const Value t37049 = c2_19382->v; invoke(t37049, NM(174), SITE(23813), nullptr, uint32_t(0)); });
(void)({ const Value t37050 = c2_19382->v; ({ const Value t37051[] = {tw_20767, Value((ty_20768 - ((T6_20766 + 1.8) * m3_20667))), Value((1.4 + (2.4 * flash4_20774))), Value(0.0), Value(G.TAU34_1876)}; invoke(t37050, NM(190), SITE(23814), t37051, uint32_t(5)); }); });
(void)({ const Value t37052 = c2_19382->v; invoke(t37052, NM(176), SITE(23815), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_20780 = ((less(f2168(Value(1.0), undefined, i_20666), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_20781 = ({ Value t37054 = ({ Value t37053 = get(i_20666, NM(77), SITE(23816)); add(t37053, Value(((Jmod(num(time_19397->v), 3600.0) * u_20780) * 0.5))); }); f2318(t37054, get(i_20666, NM(133), SITE(23817)), carX_19413, s2_19405, f3_19403, dz_19395); }); double W9_20782 = Jmax((210.0 * m3_20667), 13.0); double y02_20783 = f2319(Value(0.0), get(i_20666, NM(133), SITE(23818)), yh_19415, H0_19412, f3_19403, dz_19395); double d_20784 = Jsign(u_20780); double q2_20785 = (W9_20782 / 210.0);
if (less(Value(y02_20783), bot_19416->v, 1)) {
break;
}
(void)(X_20668->v = x12_20781);
(void)({ const Value t37055 = c2_19382->v; invoke(t37055, NM(174), SITE(23819), nullptr, uint32_t(0)); });
(void)({ const Value t37056 = c2_19382->v; ({ const Value t37057[] = {Value((num(X_20668->v) - ((d_20784 * W9_20782) / 2.0))), Value(y02_20783)}; invoke(t37056, NM(181), SITE(23820), t37057, uint32_t(2)); }); });
(void)({ const Value t37058 = c2_19382->v; ({ const Value t37059[] = {Value((num(X_20668->v) - ((d_20784 * W9_20782) * 0.53))), Value((y02_20783 - (14.0 * q2_20785)))}; invoke(t37058, NM(180), SITE(23821), t37059, uint32_t(2)); }); });
(void)({ const Value t37060 = c2_19382->v; ({ const Value t37061[] = {add(X_20668->v, Value(((d_20784 * W9_20782) * 0.56))), Value((y02_20783 - (16.0 * q2_20785)))}; invoke(t37060, NM(180), SITE(23822), t37061, uint32_t(2)); }); });
(void)({ const Value t37062 = c2_19382->v; ({ const Value t37063[] = {add(X_20668->v, Value(((d_20784 * W9_20782) / 2.0))), Value(y02_20783)}; invoke(t37062, NM(180), SITE(23823), t37063, uint32_t(2)); }); });
(void)({ const Value t37064 = c2_19382->v; invoke(t37064, NM(179), SITE(23824), nullptr, uint32_t(0)); });
(void)f2173(c2_19382);
(void)({ Value t37066 = c2_19382->v; ({ const Value t37065 = f2169(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_19482, i_20666, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); set(t37066, NM(25), t37065, SITE(23825)); t37065; }); });
(void)({ const Value t37067 = c2_19382->v; invoke(t37067, NM(174), SITE(23826), nullptr, uint32_t(0)); });
(void)({ const Value t37068 = c2_19382->v; ({ const Value t37069[] = {Value(({ double t37070 = (num(X_20668->v) - ((d_20784 * W9_20782) * 0.47)); Jmin(t37070, (num(X_20668->v) - ((d_20784 * W9_20782) * 0.36))); })), Value((y02_20783 - (38.0 * q2_20785))), Value((W9_20782 * 0.11)), Value((24.0 * q2_20785))}; invoke(t37068, NM(229), SITE(23827), t37069, uint32_t(4)); }); });
if (less(f2168(Value(2.0), undefined, i_20666), Value(0.6), 0)) {
{ double e_20786 = 0.0;
for (; (e_20786 < 6.0); (e_20786 = (e_20786 + 1.0))) {
(void)({ const Value t37072 = c2_19382->v; ({ const Value t37073[] = {Value((num(({ Value t37074 = X_20668->v; add(t37074, Value(((d_20784 * W9_20782) * ((-0.3) + (e_20786 * 0.125))))); })) - (W9_20782 * 0.05))), Value((y02_20783 - ((22.0 + (9.0 * num(f2168(Value(3.0), Value(e_20786), i_20666)))) * q2_20785))), Value((W9_20782 * 0.1)), Value(((8.0 + (9.0 * num(f2168(Value(3.0), Value(e_20786), i_20666)))) * q2_20785))}; invoke(t37072, NM(229), SITE(23828), t37073, uint32_t(4)); }); });
} }
}
(void)f2173(c2_19382);
(void)({ Value t37076 = c2_19382->v; ({ const Value t37075 = f2171(Value(0.9), undefined, L3_19439, r_20670, win3_19461, haze2_20671, i_20666); set(t37076, NM(25), t37075, SITE(23829)); t37075; }); });
(void)({ const Value t37077 = c2_19382->v; ({ const Value t37078[] = {Value((num(X_20668->v) - ((d_20784 * W9_20782) * 0.43))), Value((y02_20783 - (33.0 * q2_20785))), Value(1.4), Value(1.2)}; invoke(t37077, NM(44), SITE(23830), t37078, uint32_t(4)); }); });
(void)({ Value t37081 = c2_19382->v; ({ const Value t37080 = ({ const Value t37079[] = {G.WHITE9_1889, Value((num(get(L3_19439->v, NM(341), SITE(23831))) * 0.8))}; call(G.css2_1813, undefined, t37079, uint32_t(2)); }); set(t37081, NM(25), t37080, SITE(23832)); t37080; }); });
(void)({ const Value t37082 = c2_19382->v; ({ const Value t37083[] = {add(X_20668->v, Value(((d_20784 * W9_20782) * 0.46))), Value((y02_20783 - (30.0 * q2_20785))), Value(1.2), Value(1.2)}; invoke(t37082, NM(44), SITE(23833), t37083, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_20669->v = Value(f2319(Value(3.0), get(i_20666, NM(133), SITE(23834)), yh_19415, H0_19412, f3_19403, dz_19395)));
(void)({ const double t37084 = Jmax(1.0, (1.5 * m3_20667)); set(c2_19382->v, NM(177), Value(t37084), SITE(23835)); t37084; });
(void)({ Value t37086 = c2_19382->v; ({ const Value t37085 = f2169(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_19482, i_20666, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); set(t37086, NM(173), t37085, SITE(23836)); t37085; }); });
(void)({ const Value t37087 = c2_19382->v; invoke(t37087, NM(174), SITE(23837), nullptr, uint32_t(0)); });
(void)f2172(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_19382, X_20668, m3_20667, y_20669);
(void)f2173(c2_19382);
for (Walk t37088(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t37088.next();) { Value a2_20787 = t37088.now();
{
double up6_20788 = (less(f2168(Value(1.0), add(a2_20787, Value(200.0)), i_20666), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t37089 = c2_19382->v; invoke(t37089, NM(174), SITE(23838), nullptr, uint32_t(0)); });
(void)({ const Value t37090 = c2_19382->v; ({ const Value t37091[] = {({ Value t37092 = X_20668->v; add(t37092, Value(((num(a2_20787) - 9.0) * m3_20667))); }), y_20669->v}; invoke(t37090, NM(181), SITE(23839), t37091, uint32_t(2)); }); });
(void)({ const Value t37093 = c2_19382->v; ({ const Value t37094[] = {({ Value t37095 = X_20668->v; add(t37095, Value(((num(a2_20787) - 7.0) * m3_20667))); }), Value((num(y_20669->v) - (42.0 * m3_20667)))}; invoke(t37093, NM(180), SITE(23840), t37094, uint32_t(2)); }); });
(void)({ const Value t37096 = c2_19382->v; ({ const Value t37097[] = {({ Value t37098 = X_20668->v; add(t37098, Value((num(add(a2_20787, Value(9.0))) * m3_20667))); }), Value((num(y_20669->v) - (42.0 * m3_20667)))}; invoke(t37096, NM(180), SITE(23841), t37097, uint32_t(2)); }); });
(void)({ const Value t37099 = c2_19382->v; ({ const Value t37100[] = {({ Value t37101 = X_20668->v; add(t37101, Value((num(add(a2_20787, Value(11.0))) * m3_20667))); }), y_20669->v}; invoke(t37099, NM(180), SITE(23842), t37100, uint32_t(2)); }); });
(void)({ const Value t37102 = c2_19382->v; ({ const Value t37103[] = {({ Value t37104 = X_20668->v; add(t37104, Value(((num(a2_20787) - 30.0) * m3_20667))); }), Value((num(y_20669->v) - (42.0 * m3_20667)))}; invoke(t37102, NM(181), SITE(23843), t37103, uint32_t(2)); }); });
(void)({ const Value t37105 = c2_19382->v; ({ const Value t37106[] = {({ Value t37107 = X_20668->v; add(t37107, Value((num(add(a2_20787, Value(9.0))) * m3_20667))); }), Value((num(y_20669->v) - (42.0 * m3_20667)))}; invoke(t37105, NM(180), SITE(23844), t37106, uint32_t(2)); }); });
(void)({ const Value t37108 = c2_19382->v; ({ const Value t37109[] = {({ Value t37110 = X_20668->v; add(t37110, Value((num(add(a2_20787, Value((truthy(up6_20788) ? 26.0 : 58.0)))) * m3_20667))); }), Value((num(y_20669->v) - ((truthy(up6_20788) ? 88.0 : 42.0) * m3_20667)))}; invoke(t37108, NM(180), SITE(23845), t37109, uint32_t(2)); }); });
(void)({ const Value t37111 = c2_19382->v; ({ const Value t37112[] = {({ Value t37113 = X_20668->v; add(t37113, Value((num(add(a2_20787, Value(1.0))) * m3_20667))); }), Value((num(y_20669->v) - (42.0 * m3_20667)))}; invoke(t37111, NM(181), SITE(23846), t37112, uint32_t(2)); }); });
(void)({ const Value t37114 = c2_19382->v; ({ const Value t37115[] = {({ Value t37116 = X_20668->v; add(t37116, Value((num(add(a2_20787, Value(3.0))) * m3_20667))); }), Value((num(y_20669->v) - (62.0 * m3_20667)))}; invoke(t37114, NM(180), SITE(23847), t37115, uint32_t(2)); }); });
(void)({ const Value t37117 = c2_19382->v; ({ const Value t37118[] = {({ Value t37119 = X_20668->v; add(t37119, Value((num(add(a2_20787, Value((truthy(up6_20788) ? 20.0 : 40.0)))) * m3_20667))); }), Value((num(y_20669->v) - ((truthy(up6_20788) ? 72.0 : 42.0) * m3_20667)))}; invoke(t37117, NM(180), SITE(23848), t37118, uint32_t(2)); }); });
(void)({ const Value t37120 = c2_19382->v; invoke(t37120, NM(178), SITE(23849), nullptr, uint32_t(0)); });
(void)f2174(add(a2_20787, Value(3.0)), Value(63.0), Value(0.8), L3_19439, m3_20667, haze2_20671, c2_19382, X_20668, y_20669);
}
}
(void)({ Value t37122 = c2_19382->v; ({ const Value t37121 = f2171(Value(0.85), undefined, L3_19439, r_20670, win3_19461, haze2_20671, i_20666); set(t37122, NM(25), t37121, SITE(23850)); t37121; }); });
{ double e_20789 = 0.0;
for (; (e_20789 < 16.0); (e_20789 = (e_20789 + 1.0))) {
(void)({ const Value t37124 = c2_19382->v; ({ const Value t37125[] = {({ Value t37126 = X_20668->v; add(t37126, Value((((-150.0) + (e_20789 * 20.0)) * m3_20667))); }), Value(({ Value t37127 = y_20669->v; (num(t37127) - ((4.0 + (9.0 * num(f2168(Value(5.0), Value(e_20789), i_20666)))) * m3_20667)); })), Value(1.3), Value(1.2)}; invoke(t37124, NM(44), SITE(23851), t37125, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_20790 = listed({Value((num(X_20668->v) - (130.0 * m3_20667))), Value((num(y_20669->v) - (20.0 * m3_20667)))}); double gy_20791 = ({ Value t37130 = ({ const Value t37128 = land2_19400->v; ({ const Value t37129[] = {add(get(i_20666, NM(77), SITE(23852)), Value(190.0)), get(i_20666, NM(133), SITE(23853))}; invoke(t37128, NM(53), SITE(23854), t37129, uint32_t(2)); }); }); f2319(t37130, get(i_20666, NM(133), SITE(23855)), yh_19415, H0_19412, f3_19403, dz_19395); }); Value M1_20792 = listed({add(X_20668->v, Value((190.0 * m3_20667))), Value(Jmin((gy_20791 - (46.0 * m3_20667)), (num(y_20669->v) - (60.0 * m3_20667))))}); Value M22_20793 = listed({add(X_20668->v, Value((520.0 * m3_20667))), Value((num(element(M1_20792, 1.0)) - (250.0 * m3_20667)))}); Value ga0_20795 = get(c2_19382->v, NM(45), SITE(23856));
(void)({ const Value t37131 = c2_19382->v; invoke(t37131, NM(174), SITE(23857), nullptr, uint32_t(0)); });
for (Walk t37132(listed({Value((-3.4)), Value(3.4)})); t37132.next();) { Value e_20802 = t37132.now();
{
(void)({ const Value t37133 = c2_19382->v; ({ const Value t37134[] = {({ Value t37135 = element(M1_20792, 0.0); add(t37135, Value((num(e_20802) * m3_20667))); }), Value((gy_20791 + (2.0 * m3_20667)))}; invoke(t37133, NM(181), SITE(23858), t37134, uint32_t(2)); }); });
(void)({ const Value t37136 = c2_19382->v; ({ const Value t37137[] = {add(element(M1_20792, 0.0), Value(((Jsign(num(e_20802)) * 0.9) * m3_20667))), Value((num(element(M1_20792, 1.0)) - (2.0 * m3_20667)))}; invoke(t37136, NM(180), SITE(23859), t37137, uint32_t(2)); }); });
}
}
{ double e_20803 = 0.0;
for (; (e_20803 < 5.0); (e_20803 = (e_20803 + 1.0))) {
{
double k0_20806 = (e_20803 / 5.0); double k1_20807 = ((e_20803 + 1.0) / 5.0);
(void)({ const Value t37139 = c2_19382->v; ({ const Value t37140[] = {Value(({ Value t37141 = element(M1_20792, 0.0); (num(t37141) - f2178(k0_20806, m3_20667)); })), Value(f2179(k0_20806, gy_20791, M1_20792))}; invoke(t37139, NM(181), SITE(23860), t37140, uint32_t(2)); }); });
(void)({ const Value t37142 = c2_19382->v; ({ const Value t37143[] = {({ Value t37144 = element(M1_20792, 0.0); add(t37144, Value(f2178(k1_20807, m3_20667))); }), Value(f2179(k1_20807, gy_20791, M1_20792))}; invoke(t37142, NM(180), SITE(23861), t37143, uint32_t(2)); }); });
(void)({ const Value t37145 = c2_19382->v; ({ const Value t37146[] = {({ Value t37147 = element(M1_20792, 0.0); add(t37147, Value(f2178(k0_20806, m3_20667))); }), Value(f2179(k0_20806, gy_20791, M1_20792))}; invoke(t37145, NM(181), SITE(23862), t37146, uint32_t(2)); }); });
(void)({ const Value t37148 = c2_19382->v; ({ const Value t37149[] = {Value(({ Value t37150 = element(M1_20792, 0.0); (num(t37150) - f2178(k1_20807, m3_20667)); })), Value(f2179(k1_20807, gy_20791, M1_20792))}; invoke(t37148, NM(180), SITE(23863), t37149, uint32_t(2)); }); });
}
} }
(void)({ const Value t37151 = c2_19382->v; ({ const Value t37152[] = {Value((num(element(M1_20792, 0.0)) - (4.0 * m3_20667))), element(M1_20792, 1.0)}; invoke(t37151, NM(181), SITE(23864), t37152, uint32_t(2)); }); });
(void)({ const Value t37153 = c2_19382->v; ({ const Value t37154[] = {add(element(M1_20792, 0.0), Value((4.0 * m3_20667))), element(M1_20792, 1.0)}; invoke(t37153, NM(180), SITE(23865), t37154, uint32_t(2)); }); });
(void)({ const Value t37155 = c2_19382->v; invoke(t37155, NM(178), SITE(23866), nullptr, uint32_t(0)); });
(void)({ const Value t37156 = c2_19382->v; invoke(t37156, NM(174), SITE(23867), nullptr, uint32_t(0)); });
{ double e_20810 = 0.0;
for (; (e_20810 <= 10.0); (e_20810 = (e_20810 + 1.0))) {
(void)({ const Value t37158 = c2_19382->v; ({ Arr* t37159 = array(1); spread(t37159, f2177(M0_20790, M1_20792, 12.0, (e_20810 / 10.0), m3_20667)); const Value t37159r = invoke(t37158, NM(180), SITE(23868), t37159->a, uint32_t(t37159->n)); keep(t37159); t37159r; }); });
} }
(void)({ const Value t37160 = c2_19382->v; invoke(t37160, NM(178), SITE(23869), nullptr, uint32_t(0)); });
{ double e_20811 = 0.0;
for (; (e_20811 < 12.0); (e_20811 = (e_20811 + 1.0))) {
{
(void)({ Value t37163 = c2_19382->v; ({ const double t37162 = (num(ga0_20795) * (1.0 - ((e_20811 + 0.5) / 12.0))); set(t37163, NM(45), Value(t37162), SITE(23870)); t37162; }); });
(void)({ const Value t37164 = c2_19382->v; invoke(t37164, NM(174), SITE(23871), nullptr, uint32_t(0)); });
(void)({ const Value t37165 = c2_19382->v; ({ Arr* t37166 = array(1); spread(t37166, f2177(M1_20792, M22_20793, 20.0, (e_20811 / 12.0), m3_20667)); const Value t37166r = invoke(t37165, NM(181), SITE(23872), t37166->a, uint32_t(t37166->n)); keep(t37166); t37166r; }); });
(void)({ const Value t37167 = c2_19382->v; ({ Arr* t37168 = array(1); spread(t37168, f2177(M1_20792, M22_20793, 20.0, ((e_20811 + 1.0) / 12.0), m3_20667)); const Value t37168r = invoke(t37167, NM(180), SITE(23873), t37168->a, uint32_t(t37168->n)); keep(t37168); t37168r; }); });
(void)({ const Value t37169 = c2_19382->v; invoke(t37169, NM(178), SITE(23874), nullptr, uint32_t(0)); });
}
} }
for (Walk t37170(listed({Value(0.0), Value(0.5)})); t37170.next();) { Value p_20812 = t37170.now();
{
double u_20813 = std::fabs(((Jmod(num(add(Value((num(time_19397->v) / 240.0)), p_20812)), 1.0) * 2.0) - 1.0)); const Value t37171 = listOf(((u_20813 < 0.5) ? f2177(M0_20790, M1_20792, 12.0, (u_20813 * 2.0), m3_20667) : f2177(M1_20792, M22_20793, 20.0, ((u_20813 * 2.0) - 1.0), m3_20667))); Value gx_20814 = element(t37171, 0.0); Value g1_20815 = element(t37171, 1.0);
(void)({ Value t37174 = c2_19382->v; ({ const double t37173 = (num(ga0_20795) * (1.0 - num(({ const Value t37172[] = {Value(u_20813), Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t37172, uint32_t(3)); })))); set(t37174, NM(45), Value(t37173), SITE(23875)); t37173; }); });
if (less(get(c2_19382->v, NM(45), SITE(23876)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t37175 = col_20674; set(c2_19382->v, NM(25), t37175, SITE(23877)); t37175; });
(void)({ const Value t37176 = c2_19382->v; invoke(t37176, NM(174), SITE(23878), nullptr, uint32_t(0)); });
(void)({ const Value t37177 = c2_19382->v; ({ const Value t37178[] = {gx_20814, g1_20815}; invoke(t37177, NM(181), SITE(23879), t37178, uint32_t(2)); }); });
(void)({ const Value t37179 = c2_19382->v; ({ const Value t37180[] = {gx_20814, add(g1_20815, Value(4.0))}; invoke(t37179, NM(180), SITE(23880), t37180, uint32_t(2)); }); });
(void)({ const Value t37181 = c2_19382->v; ({ const Value t37182[] = {Value((num(gx_20814) - 3.0)), add(g1_20815, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t37181, NM(229), SITE(23881), t37182, uint32_t(4)); }); });
(void)f2173(c2_19382);
(void)({ Value t37184 = c2_19382->v; ({ const Value t37183 = f2171(Value(0.9), undefined, L3_19439, r_20670, win3_19461, haze2_20671, i_20666); set(t37184, NM(25), t37183, SITE(23882)); t37183; }); });
(void)({ const Value t37185 = c2_19382->v; ({ const Value t37186[] = {Value((num(gx_20814) - 2.0)), add(g1_20815, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t37185, NM(44), SITE(23883), t37186, uint32_t(4)); }); });
}
}
(void)({ const Value t37187 = ga0_20795; set(c2_19382->v, NM(45), t37187, SITE(23884)); t37187; });
{
double yb_20816 = (({ double t37191 = ({ Value t37190 = ({ const Value t37188 = land2_19400->v; ({ const Value t37189[] = {Value((num(get(i_20666, NM(77), SITE(23885))) - 131.0)), get(i_20666, NM(133), SITE(23886))}; invoke(t37188, NM(53), SITE(23887), t37189, uint32_t(2)); }); }); f2319(t37190, get(i_20666, NM(133), SITE(23888)), yh_19415, H0_19412, f3_19403, dz_19395); }); (t37191 - num(y_20669->v)); }) + 2.0);
(void)({ const Value t37192 = c2_19382->v; invoke(t37192, NM(174), SITE(23889), nullptr, uint32_t(0)); });
(void)({ Value t37194 = c2_19382->v; ({ const Value t37193 = f2169(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_19482, i_20666, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); set(t37194, NM(25), t37193, SITE(23890)); t37193; }); });
(void)f2172(Value((-142.0)), Value(((-yb_20816) / m3_20667)), Value(24.0), Value((17.0 + (yb_20816 / m3_20667))), c2_19382, X_20668, m3_20667, y_20669);
(void)f2173(c2_19382);
(void)({ const Value t37195 = c2_19382->v; invoke(t37195, NM(174), SITE(23891), nullptr, uint32_t(0)); });
(void)({ const Value t37196 = c2_19382->v; ({ const Value t37197[] = {Value((num(X_20668->v) - (145.0 * m3_20667))), Value((num(y_20669->v) - (17.0 * m3_20667)))}; invoke(t37196, NM(181), SITE(23892), t37197, uint32_t(2)); }); });
(void)({ const Value t37198 = c2_19382->v; ({ const Value t37199[] = {Value((num(X_20668->v) - (139.0 * m3_20667))), Value((num(y_20669->v) - (24.0 * m3_20667)))}; invoke(t37198, NM(180), SITE(23893), t37199, uint32_t(2)); }); });
(void)({ const Value t37200 = c2_19382->v; ({ const Value t37201[] = {Value((num(X_20668->v) - (115.0 * m3_20667))), Value((num(y_20669->v) - (21.0 * m3_20667)))}; invoke(t37200, NM(180), SITE(23894), t37201, uint32_t(2)); }); });
(void)({ const Value t37202 = c2_19382->v; ({ const Value t37203[] = {Value((num(X_20668->v) - (115.0 * m3_20667))), Value((num(y_20669->v) - (17.0 * m3_20667)))}; invoke(t37202, NM(180), SITE(23895), t37203, uint32_t(2)); }); });
(void)({ Value t37205 = c2_19382->v; ({ const Value t37204 = f2169(get(G.MAT_1894, NM(1453), SITE(23896)), undefined, tone3_19482, i_20666, L3_19439, ground5_19475, airy2_19480, st4_19385, here3_19410); set(t37205, NM(25), t37204, SITE(23897)); t37204; }); });
(void)f2173(c2_19382);
(void)({ Value t37207 = c2_19382->v; ({ const Value t37206 = f2171(Value(0.8), undefined, L3_19439, r_20670, win3_19461, haze2_20671, i_20666); set(t37207, NM(25), t37206, SITE(23898)); t37206; }); });
{ double e_20817 = 0.0;
for (; (e_20817 < 4.0); (e_20817 = (e_20817 + 1.0))) {
(void)({ const Value t37209 = c2_19382->v; ({ const Value t37210[] = {Value(({ Value t37211 = X_20668->v; (num(t37211) - ((138.0 - (e_20817 * 5.0)) * m3_20667)); })), Value((num(y_20669->v) - (8.0 * m3_20667))), Value((2.6 * m3_20667)), Value((2.4 * m3_20667))}; invoke(t37209, NM(44), SITE(23899), t37210, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W9_20818 = (260.0 + (420.0 * num(f2168(Value(1.0), undefined, i_20666)))); double T6_20819 = ({ double t37212 = (150.0 + (130.0 * num(f2168(Value(2.0), undefined, i_20666)))); (t37212 * (less(f2168(Value(3.0), undefined, i_20666), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_20820 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t37213 = c2_19382->v; invoke(t37213, NM(174), SITE(23900), nullptr, uint32_t(0)); });
(void)({ const Value t37214 = l_20820; ({ const Value t37215[] = {Value(function(w2180, "", 2, {Value(reinterpret_cast<uint64_t>(c2_19382), 0), Value(reinterpret_cast<uint64_t>(X_20668), 0), Value(W9_20818), Value(m3_20667), Value(reinterpret_cast<uint64_t>(y_20669), 0), Value(T6_20819)}, 2))}; invoke(t37214, NM(21), SITE(23901), t37215, uint32_t(1)); }); });
(void)f2173(c2_19382);
(void)({ const Value t37216 = c2_19382->v; invoke(t37216, NM(31), SITE(23902), nullptr, uint32_t(0)); });
(void)({ const double t37217 = 0.4; set(c2_19382->v, NM(45), Value(t37217), SITE(23903)); t37217; });
(void)({ const Value t37218 = c2_19382->v; invoke(t37218, NM(174), SITE(23904), nullptr, uint32_t(0)); });
(void)({ const Value t37219 = c2_19382->v; ({ const Value t37220[] = {Value((num(X_20668->v) - (((0.8 * W9_20818) * 0.5) * m3_20667))), Value((num(y_20669->v) - ((0.8 * T6_20819) * m3_20667)))}; invoke(t37219, NM(181), SITE(23905), t37220, uint32_t(2)); }); });
(void)({ const Value t37221 = c2_19382->v; ({ const Value t37222[] = {add(X_20668->v, Value((((0.66 * W9_20818) * 0.5) * m3_20667))), Value((num(y_20669->v) - ((0.79 * T6_20819) * m3_20667)))}; invoke(t37221, NM(180), SITE(23906), t37222, uint32_t(2)); }); });
{ double e_20824 = 0.0;
for (; (e_20824 < 7.0); (e_20824 = (e_20824 + 1.0))) {
{
double a2_20825 = ((-0.7) + (1.3 * num(f2168(Value(5.0), Value(e_20824), i_20666))));
(void)({ const Value t37224 = c2_19382->v; ({ const Value t37225[] = {add(X_20668->v, Value((((a2_20825 * W9_20818) * 0.5) * m3_20667))), Value((num(y_20669->v) - ((0.78 * T6_20819) * m3_20667)))}; invoke(t37224, NM(181), SITE(23907), t37225, uint32_t(2)); }); });
(void)({ const Value t37226 = c2_19382->v; ({ const Value t37227[] = {add(X_20668->v, Value((((a2_20825 * W9_20818) * 0.5) * m3_20667))), Value(({ Value t37228 = y_20669->v; (num(t37228) - (((0.45 + (0.15 * num(f2168(Value(6.0), Value(e_20824), i_20666)))) * T6_20819) * m3_20667)); }))}; invoke(t37226, NM(180), SITE(23908), t37227, uint32_t(2)); }); });
}
} }
(void)({ const Value t37229 = c2_19382->v; invoke(t37229, NM(178), SITE(23909), nullptr, uint32_t(0)); });
(void)({ const Value t37230 = c2_19382->v; invoke(t37230, NM(38), SITE(23910), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_20826 = 0.0;
for (; (j_20826 < 4.0); (j_20826 = (j_20826 + 1.0))) {
{
double a2_20827 = ((j_20826 - 1.5) * 70.0); double R4_20828 = (12.5 * m3_20667);
(void)({ const Value t37232 = c2_19382->v; invoke(t37232, NM(174), SITE(23911), nullptr, uint32_t(0)); });
(void)({ const Value t37233 = c2_19382->v; ({ const Value t37234[] = {add(X_20668->v, Value(((a2_20827 - 5.0) * m3_20667))), add(y_20669->v, Value(2.0))}; invoke(t37233, NM(181), SITE(23912), t37234, uint32_t(2)); }); });
(void)({ const Value t37235 = c2_19382->v; ({ const Value t37236[] = {add(X_20668->v, Value((a2_20827 * m3_20667))), Value((num(y_20669->v) - (13.0 * m3_20667)))}; invoke(t37235, NM(180), SITE(23913), t37236, uint32_t(2)); }); });
(void)({ const Value t37237 = c2_19382->v; ({ const Value t37238[] = {add(X_20668->v, Value(((a2_20827 + 5.0) * m3_20667))), add(y_20669->v, Value(2.0))}; invoke(t37237, NM(180), SITE(23914), t37238, uint32_t(2)); }); });
(void)({ const Value t37239 = c2_19382->v; invoke(t37239, NM(178), SITE(23915), nullptr, uint32_t(0)); });
(void)({ const Value t37240 = c2_19382->v; invoke(t37240, NM(174), SITE(23916), nullptr, uint32_t(0)); });
(void)({ const Value t37241 = c2_19382->v; ({ const Value t37242[] = {add(X_20668->v, Value((a2_20827 * m3_20667))), Value((num(y_20669->v) - (17.0 * m3_20667))), Value(R4_20828), Value((R4_20828 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t37241, NM(175), SITE(23917), t37242, uint32_t(7)); }); });
(void)({ const Value t37243 = c2_19382->v; invoke(t37243, NM(179), SITE(23918), nullptr, uint32_t(0)); });
(void)f2173(c2_19382);
(void)({ const Value t37244 = c2_19382->v; invoke(t37244, NM(174), SITE(23919), nullptr, uint32_t(0)); });
(void)({ const Value t37245 = c2_19382->v; ({ const Value t37246[] = {add(X_20668->v, Value((a2_20827 * m3_20667))), Value((num(y_20669->v) - (17.0 * m3_20667)))}; invoke(t37245, NM(181), SITE(23920), t37246, uint32_t(2)); }); });
(void)({ const Value t37247 = c2_19382->v; ({ const Value t37248[] = {add(X_20668->v, Value(((a2_20827 - 7.0) * m3_20667))), Value((num(y_20669->v) - (25.0 * m3_20667)))}; invoke(t37247, NM(180), SITE(23921), t37248, uint32_t(2)); }); });
(void)({ const Value t37249 = c2_19382->v; invoke(t37249, NM(178), SITE(23922), nullptr, uint32_t(0)); });
}
} }
(void)f2174(Value((-105.0)), Value(30.0), undefined, L3_19439, m3_20667, haze2_20671, c2_19382, X_20668, y_20669);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t37251; t37251 = ({ const Value t37252 = get(get(world_19384, NM(78), SITE(23923)), NM(1385), SITE(23924)); if (t37252.none()) goto L37250; const Value t37253 = element(t37252, get(i_20666, NM(110), SITE(23925))); if (t37253.none()) goto L37250; ({ const Value t37254[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), i_20666, made(SHAPE(415), {X_20668->v, y_20669->v, Value(m3_20667), r_20670, Value(haze2_20671), mat5_20672, line9_20676, soil_20675, lit7_20677, done2_20680, red_20682, box__20679, Value(blink2_20681)})}; call(t37253, t37252, t37254, uint32_t(3)); }); }); L37250: t37251; });
}
} }
return undefined;
}
// bed3 60476
double f2254(double y_21268, double X_21269, Box* PY_19419, Value world_19384, double TZ2_21241, Value a2_21242, Box* yh_19415, Box* H0_19412, Box* f3_19403, Box* dz_19395) { Globals& G = *now_; 
return f2319(Value(({ double t38627 = ({ double t38625 = ((f2255(Value(X_21269), world_19384, a2_21242) - 7.0) + (y_21268 * 1.15)); (t38625 + (1.9 * num(({ const Value t38624[] = {get(world_19384, NM(131), SITE(24712)), Value(680.0), Value(((X_21269 / 60.0) + (y_21268 * 0.13)))}; call(G.noise_229, undefined, t38624, uint32_t(3)); })))); }); (t38627 + (0.5 * num(({ const Value t38626[] = {get(world_19384, NM(131), SITE(24713)), Value((684.0 + y_21268)), Value((X_21269 / 11.0))}; call(G.noise_229, undefined, t38626, uint32_t(3)); })))); })), Value(TZ2_21241), yh_19415, H0_19412, f3_19403, dz_19395);
}
// span7 61126
Value f2304(double z2_21627, Box* s2_19405, Box* carX_19413, Value box10_19383, Box* dz_19395, Box* f3_19403, Box* right_19417) { 
return listed({Value(((num(s2_19405->v) - (({ double t39872 = (num(carX_19413->v) - num(get(box10_19383, NM(7), SITE(25478)))); (t39872 * num(add(Value(z2_21627), dz_19395->v))); }) / num(f3_19403->v))) - 1.0)), add(add(s2_19405->v, Value((({ double t39873 = (num(right_19417->v) - num(carX_19413->v)); (t39873 * num(add(Value(z2_21627), dz_19395->v))); }) / num(f3_19403->v)))), Value(1.0))});
}
// clearOf 57673
bool f2371(Value X_21983, Value r_21984, Box* near13_19526) { 
for (Walk t40205(near13_19526->v); t40205.next();) { Value i_21985 = t40205.now();
if (((({ Value t40207 = get(i_21985, NM(75), SITE(25673)); !equal(t40207, ({ 0.0; undefined; })); }) && !equal(get(i_21985, NM(56), SITE(25674)), TX(56))) ? (less(X_21983, Value((num(get(i_21985, NM(77), SITE(25665))) - num(r_21984))), 1) && less(X_21983, add(get(i_21985, NM(75), SITE(25666)), r_21984), 0)) : (((!equal(get(i_21985, NM(56), SITE(25667)), TX(56)) && !equal(get(i_21985, NM(56), SITE(25668)), TX(194))) || less(Value(std::fabs((num(X_21983) - num(get(i_21985, NM(77), SITE(25669)))))), r_21984, 0)) && ({ double t40206 = std::fabs((num(X_21983) - num(get(i_21985, NM(77), SITE(25670))))); less(Value(t40206), ((equal(get(i_21985, NM(56), SITE(25671)), TX(40)) || equal(get(i_21985, NM(56), SITE(25672)), TX(41))) ? Value(90.0) : r_21984), 0); })))) {
return false;
}
}
return true;
}
Value w2371(const Call& c) { (void)c; Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2371(c[0], c[1], near13_19526)); }
// rimFrom 57706
Value f2383(Value wet7_22005, double N8_22006, Value edge6_22007, Value RIM3_19546) { Globals& G = *now_; 
double P16_22008 = 70.0; double E2_22009 = (N8_22006 + P16_22008); Value G17_22010 = ({ const Value t40234 = G.drawRoad_6529; Value t40233 = get(t40234, NM(318), SITE(25705)); if (!truthy(t40233)) { t40233 = ({ const Value t40235[] = {Value(900.0)}; construct(global(NM(528), SITE(25707)), t40235, uint32_t(1)); }); set(t40234, NM(318), t40233, SITE(25706)); } t40233; });
{ double i_22012 = (-P16_22008);
for (; (i_22012 < E2_22009); (i_22012 = (i_22012 + 1.0))) {
{
if (truthy(({ const Value t40237[] = {Value(i_22012)}; call(wet7_22005, undefined, t40237, uint32_t(1)); }))) {
{
(void)({ const double t40238 = (-1.0); put(G17_22010, Value((i_22012 + P16_22008)), Value(t40238)); t40238; });
continue;
}
}
double q2_22013 = i_22012;
while ((((q2_22013 + 1.0) < E2_22009) && !truthy(({ const Value t40239[] = {Value((q2_22013 + 1.0))}; call(wet7_22005, undefined, t40239, uint32_t(1)); })))) {
(q2_22013 = (q2_22013 + 1.0));
}
double wide4_22014 = ({ double t40244 = ({ double t40242 = ({ double t40240 = q2_22013; (t40240 - i_22012); }); (t40242 + ((i_22012 > (-P16_22008)) ? (1.0 - num(({ const Value t40241[] = {Value((i_22012 - 1.0)), Value((-1.0))}; call(edge6_22007, undefined, t40241, uint32_t(2)); }))) : 9.0)); }); (t40244 + ((q2_22013 < (E2_22009 - 1.0)) ? (1.0 - num(({ const Value t40243[] = {Value((q2_22013 + 1.0)), Value(1.0)}; call(edge6_22007, undefined, t40243, uint32_t(2)); }))) : 9.0)); });
(void)({ const Value t40245 = G17_22010; ({ const Value t40246[] = {Value((26.0 * Jmax(0.0, (1.0 - (wide4_22014 / 8.0))))), Value((i_22012 + P16_22008)), Value(((q2_22013 + P16_22008) + 1.0))}; invoke(t40245, NM(176), SITE(25708), t40246, uint32_t(3)); }); });
(void)(i_22012 = q2_22013);
}
} }
Value d_22011 = Value(1000000000.0);
{ double i_22015 = (-P16_22008);
for (; (i_22015 < N8_22006); (i_22015 = (i_22015 + 1.0))) {
{
Value g_22016 = element(G17_22010, (i_22015 + P16_22008));
(void)(d_22011 = (less(g_22016, Value(0.0), 3) ? Value(Jmin(num(add(d_22011, Value(1.0))), num(g_22016))) : ({ Value t40249 = d_22011; add(t40249, (((i_22015 > (-P16_22008)) && less(element(G17_22010, ((i_22015 + P16_22008) - 1.0)), Value(0.0), 3)) ? ({ const Value t40248[] = {Value(i_22015), Value(1.0)}; call(edge6_22007, undefined, t40248, uint32_t(2)); }) : Value(1.0))); })));
if ((i_22015 >= 0.0)) {
(void)({ double t40251 = i_22015; ({ const Value t40250 = d_22011; put(RIM3_19546, Value(t40251), t40250); t40250; }); });
}
}
} }
(void)(d_22011 = Value(1000000000.0));
{ double i_22017 = (E2_22009 - 1.0);
for (; (i_22017 >= 0.0); (i_22017 = (i_22017 - 1.0))) {
{
Value g_22018 = element(G17_22010, (i_22017 + P16_22008));
(void)(d_22011 = (less(g_22018, Value(0.0), 3) ? Value(Jmin(num(add(d_22011, Value(1.0))), num(g_22018))) : ({ Value t40254 = d_22011; add(t40254, (((i_22017 < (E2_22009 - 1.0)) && less(element(G17_22010, ((i_22017 + P16_22008) + 1.0)), Value(0.0), 3)) ? ({ const Value t40253[] = {Value(i_22017), Value((-1.0))}; call(edge6_22007, undefined, t40253, uint32_t(2)); }) : Value(1.0))); })));
if (((i_22017 < N8_22006) && ({ Value t40255 = d_22011; less(t40255, element(RIM3_19546, i_22017), 0); }))) {
(void)({ double t40257 = i_22017; ({ const Value t40256 = d_22011; put(RIM3_19546, Value(t40257), t40256); t40256; }); });
}
}
} }
return undefined;
}
// function 60214
Value w2413(const Call& c) { (void)c;   const Value RR__19608 = c.fn->held_()[0]; const Value st4_19385 = c.fn->held_()[1]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_19383 = c.fn->held_()[10]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_19384 = c.fn->held_()[12]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1923(f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), RR__19608);
}
// joint2 64490
Value f2495(Value name_22629, Value front6_22630, Value tow_22631, Value can5_22632) { Globals& G = *now_; 
const Value t41209 = listOf(get(front6_22630, NM(452), SITE(26422))); Value x_22633 = element(t41209, 0.0); Value t_22634 = ({ Obj* t41210 = object(5); copyInto(t41210, tow_22631); t41210->put(NM(561), Value((num(get(tow_22631, NM(561), SITE(26423))) - num(x_22633)))); t41210->put(NM(562), Value((num(get(tow_22631, NM(562), SITE(26424))) - num(x_22633)))); t41210->put(NM(4), ({ const Value t41211 = get(tow_22631, NM(4), SITE(26425)); ({ const Value t41212[] = {Value(function(w2496, "", 1, {x_22633}, 2))}; invoke(t41211, NM(16), SITE(26426), t41212, uint32_t(1)); }); })); t41210->put(NM(563), listed({Value((num(element(get(tow_22631, NM(563), SITE(26427)), 0.0)) - num(x_22633))), element(get(tow_22631, NM(563), SITE(26428)), 1.0)})); Value{t41210}; });
for (Walk t41213(G.KEYS2_2068); t41213.next();) { Value k_22637 = t41213.now();
if (equal(Value(kindOf(element(t_22634, k_22637))), TX(104))) {
(void)({ const Value t41215 = ({ const Value t41214[] = {element(t_22634, k_22637), Value((-num(x_22633)))}; call(G.slide2_2067, undefined, t41214, uint32_t(2)); }); put(t_22634, k_22637, t41215); t41215; });
}
}
(void)({ const Value t41216[] = {front6_22630}; call(G.ready5_2069, undefined, t41216, uint32_t(1)); });
(void)({ const Value t41217[] = {t_22634}; call(G.ready5_2069, undefined, t41217, uint32_t(1)); });
(void)({ const Value t41219 = G.JOINT_859; const Value t41220 = name_22629; Value t41218 = element(t41219, t41220); if (!truthy(t41218)) { t41218 = Value(function(w2497, "", 0, {front6_22630, t_22634}, 2)); put(t41219, t41220, t41218); } t41218; });
if (truthy(can5_22632)) {
(void)({ const Value t41222 = G.CAN_888; const Value t41223 = name_22629; Value t41221 = element(t41222, t41223); if (!truthy(t41221)) { t41221 = can5_22632; put(t41222, t41223, t41221); } t41221; });
}
return undefined;
}
// dim15 64501
Value f2499(Value v_22650, Value K_22638, Value L3_22645) { 
return ({ const Value t41249 = K_22638; ({ const Value t41250[] = {({ const Value t41251 = K_22638; ({ const Value t41252[] = {({ const Value t41253 = K_22638; ({ const Value t41254[] = {({ const Value t41255 = L3_22645; ({ const Value t41256[] = {v_22650}; invoke(t41255, NM(282), SITE(26456), t41256, uint32_t(1)); }); }), get(L3_22645, NM(78), SITE(26457)), Value(0.1)}; invoke(t41253, NM(249), SITE(26458), t41254, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L3_22645, NM(218), SITE(26459)))))}; invoke(t41251, NM(249), SITE(26460), t41252, uint32_t(3)); }); })}; invoke(t41249, NM(248), SITE(26461), t41250, uint32_t(1)); }); });
}
Value w2499(const Call& c) { (void)c; const Value K_22638 = c.fn->held_()[0]; const Value L3_22645 = c.fn->held_()[1]; return Value(f2499(c[0], K_22638, L3_22645)); }
// function 77722
Value w2876(const Call& c) { (void)c;     Value e_25410 = c[0]; 
return listed({listed({Value(((-1.14) + (num(e_25410) * 0.2))), Value(0.72)}), listed({Value(((-1.14) + (num(e_25410) * 0.2))), Value(1.24)})});
}
// function 89937
Value w3120(const Call& c) { (void)c;   const Value eager_27610 = c.fn->held_()[0]; Box* S37_27607 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_27697 = c[0]; Value k_27698 = c[1]; 
return ({ const Value t52266 = ({ const Value t52265 = m3_27697; !truthy(t52265) ? t52265 : Value(f3116(k_27698, S37_27607)); }); !truthy(t52266) ? t52266 : Value(less(element(eager_27610, k_27698), Value(5.0), 0)); });
}
// function 92084
Value w3203(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_28217 = c.fn->held_()[0]; const Value thing2_28227 = c.fn->held_()[1]; const double X_28303 = num(c.fn->held_()[2]); const double z_28305 = num(c.fn->held_()[3]); const double sd_28306 = num(c.fn->held_()[4]); const Value seen2_28225 = c.fn->held_()[5]; const Value K_28215 = c.fn->held_()[6]; const Value Q4_28216 = c.fn->held_()[7];   
const Value t53523 = listOf(({ const Value t53522 = get(st4_28217, NM(276), SITE(33734)); truthy(t53522) ? t53522 : listed({Value(4.0), Value(7.0)}); })); Value a2_28311 = element(t53523, 0.0); Value b_28312 = element(t53523, 1.0);
(void)({ Value t53524 = add(a2_28311, Value(Jmod(sd_28306, ((num(b_28312) - num(a2_28311)) + 1.0)))); Value t53525 = add(add(a2_28311, Value(2.0)), Value(Jmod(sd_28306, 5.0))); f3191(TX(279), Value(X_28303), Value(z_28305), t53524, t53525, Value(sd_28306), get(G.TOWER2_2892, NM(276), SITE(33735)), seen2_28225, K_28215, Q4_28216); });
return undefined;
}
// basalt 92501
Value f3261(double z_28578, double hi_28579, Value K_28534, Value Q4_28535) { 
return f3148(K_28534, Q4_28535, Value(z_28578), made(SHAPE(514), {TX(2189), Value(33.0), Value(1.0), listed({Value((hi_28579 * 0.4)), Value(hi_28579)}), Value(7.0)}));
}
// at15 92916
Value f3301(Value X_28877, double z_28878, Value c2_28867, Value PX_28868, Value PY_28869, Value world_28870) { 
return ({ const Value t55095 = c2_28867; ({ const Value t55096[] = {({ const Value t55097[] = {X_28877, Value(z_28878)}; call(PX_28868, undefined, t55097, uint32_t(2)); }), ({ const Value t55098[] = {add(({ const Value t55099 = world_28870; ({ const Value t55100[] = {X_28877}; invoke(t55099, NM(40), SITE(34640), t55100, uint32_t(1)); }); }), Value(((z_28878 > 28.0) ? 0.06 : 0.0))), Value(z_28878)}; call(PY_28869, undefined, t55098, uint32_t(2)); })}; invoke(t55095, NM(180), SITE(34641), t55096, uint32_t(2)); }); });
}
// function 93871
Value w3370(const Call& c) { Globals& G = *now_; (void)c;   const Value k_29406 = c.fn->held_()[0]; const double sd_29407 = num(c.fn->held_()[1]);  Value B13_29410 = c[0]; 
return ({ const Value t56038 = G.PANEL_3019; const Value t56039 = element(t56038, k_29406); ({ const Value t56040[] = {B13_29410, Value(12.0), Value(G.H3_3000), Value(sd_29407)}; call(t56039, t56038, t56040, uint32_t(4)); }); });
}
// G17 94244
Value f3401(Value X_29644, Value K_29634) { 
return ({ const Value t56654 = get(K_29634, NM(144), SITE(35604)); ({ const Value t56655[] = {X_29644}; invoke(t56654, NM(40), SITE(35605), t56655, uint32_t(1)); }); });
}
// function 98169
Value w3593(const Call& c) { (void)c;     Value v_31082 = c[0]; 
return Value((num(v_31082) * 0.8));
}
// card 104027
Value f3824(Value out10_32964, Value all6_32965, Value st4_32966, Value p_32967, Value side7_32968, Value o_32969, Value X_32970, Value h4_32971, double hx7_32972, double hd_32973, Value name_32974, double high4_32975, Value sunk_32976, Value r_32977, double i_32978, Value look7_32979, Value cross5_32980, Value fill_32981) { Globals& G = *now_; if (missing(cross5_32980)) cross5_32980 = Value(0.0); if (missing(fill_32981)) fill_32981 = Value(false); 
Value c2_32982 = ({ const Value t64190 = st4_32966; ({ const Value t64191[] = {name_32974, Value(std::floor((num(({ const Value t64192[] = {Value(6.0)}; call(r_32977, undefined, t64192, uint32_t(1)); })) * 4.0))), Value(double(i32(i_32978) & i32(1.0))), look7_32979}; invoke(t64190, NM(276), SITE(39597), t64191, uint32_t(4)); }); });
if (!truthy(c2_32982)) {
return undefined;
}
double half5_32983 = ((high4_32975 * 0.5) / num(get(c2_32982, NM(192), SITE(39598)))); Value lb_32984 = ({ const Value t64193[] = {p_32967, Value((num(side7_32968) * num(o_32969)))}; call(G.bow2_3387, undefined, t64193, uint32_t(2)); }); Value x_32985 = ({ Value t64194 = get(p_32967, NM(7), SITE(39599)); add(t64194, Value((num(get(p_32967, NM(154), SITE(39600))) * num(lb_32984)))); }); Value zq_32986 = ({ Value t64195 = get(p_32967, NM(133), SITE(39601)); add(t64195, Value((num(get(p_32967, NM(140), SITE(39602))) * num(lb_32984)))); }); double y02_32987 = ({ double t64197 = (({ double t64196 = (num(h4_32971) - num(get(out10_32964, NM(8), SITE(39603)))); (t64196 - ((high4_32975 * 0.06) / num(get(c2_32982, NM(192), SITE(39604))))); }) - 0.15); (t64197 - (num(sunk_32976) * high4_32975)); }); double y12_32988 = (y02_32987 + (high4_32975 / num(get(c2_32982, NM(192), SITE(39605))))); bool f3_32989 = less(({ const Value t64198[] = {Value(7.0)}; call(r_32977, undefined, t64198, uint32_t(1)); }), Value(0.5), 0); Value U2_32990 = ({ Value t64199 = get(c2_32982, NM(878), SITE(39606)); add(t64199, Value((truthy(fill_32981) ? 2.0 : 0.0))); }); Value u0_32991 = add(U2_32990, Value((f3_32989 ? 0.001 : 0.124))); Value u1_32992 = add(U2_32990, Value((f3_32989 ? 0.124 : 0.001))); Value v0_32993 = add(get(c2_32982, NM(182), SITE(39607)), Value(0.124)); Value v1_32994 = add(get(c2_32982, NM(182), SITE(39608)), Value(0.001)); double ec_32995 = ({ double t64202 = ({ Value t64200 = get(p_32967, NM(154), SITE(39609)); (num(t64200) * G.COS_3413); }); (t64202 - ({ double t64201 = (num(side7_32968) * num(get(p_32967, NM(140), SITE(39610)))); (t64201 * G.SIN_3414); })); }); double en_32996 = ({ double t64205 = ({ Value t64203 = get(p_32967, NM(140), SITE(39611)); (num(t64203) * G.COS_3413); }); (t64205 + ({ double t64204 = (num(side7_32968) * num(get(p_32967, NM(154), SITE(39612)))); (t64204 * G.SIN_3414); })); }); double tl_32997 = ({ const double t64206 = Jhypot(hx7_32972, hd_32973); truthy(t64206) ? t64206 : 1.0; }); double kc_32998 = (({ double t64207 = ((num(side7_32968) * num(get(p_32967, NM(154), SITE(39613)))) * hx7_32972); (t64207 - (num(get(p_32967, NM(140), SITE(39614))) * hd_32973)); }) / tl_32997); double kn_32999 = (({ double t64208 = ((num(side7_32968) * num(get(p_32967, NM(140), SITE(39615)))) * hx7_32972); (t64208 + (num(get(p_32967, NM(154), SITE(39616))) * hd_32973)); }) / tl_32997); double ks_33000 = ((((kc_32998 * ec_32995) + (kn_32999 * en_32996)) < 0.0) ? (-0.8) : 0.8); double kl_33001 = ({ const double t64209 = Jhypot((ec_32995 + (ks_33000 * kc_32998)), (en_32996 + (ks_33000 * kn_32999))); truthy(t64209) ? t64209 : 1.0; }); double tc__33002 = ((ec_32995 + (ks_33000 * kc_32998)) / kl_33001); double tn__33003 = ((en_32996 + (ks_33000 * kn_32999)) / kl_33001); double tc_33004 = (truthy(cross5_32980) ? (-tn__33003) : tc__33002); double tn_33005 = (truthy(cross5_32980) ? tc__33002 : tn__33003); Value A3_33006 = listed({Value((num(x_32985) - (tc_33004 * half5_32983))), Value(y02_32987), Value((num(zq_32986) - (tn_33005 * half5_32983)))}); Value B13_33007 = listed({add(x_32985, Value((tc_33004 * half5_32983))), Value(y02_32987), add(zq_32986, Value((tn_33005 * half5_32983)))});
(void)({ const Value t64211 = add(({ const Value t64210 = get(out10_32964, NM(1696), SITE(39617)); truthy(t64210) ? t64210 : Value(0.0); }), Value(1.0)); set(out10_32964, NM(1696), t64211, SITE(39618)); t64211; });
(void)({ const Value t64212 = all6_32965; ({ const Value t64213[] = {listed({X_32970, ({ Arr* t64214 = array(24); spread(t64214, A3_33006); t64214->push(u0_32991); t64214->push(v0_32993); spread(t64214, B13_33007); t64214->push(u1_32992); t64214->push(v0_32993); t64214->push(element(B13_33007, 0.0)); t64214->push(Value(y12_32988)); t64214->push(element(B13_33007, 2.0)); t64214->push(u1_32992); t64214->push(v1_32994); spread(t64214, A3_33006); t64214->push(u0_32991); t64214->push(v0_32993); t64214->push(element(B13_33007, 0.0)); t64214->push(Value(y12_32988)); t64214->push(element(B13_33007, 2.0)); t64214->push(u1_32992); t64214->push(v1_32994); t64214->push(element(A3_33006, 0.0)); t64214->push(Value(y12_32988)); t64214->push(element(A3_33006, 2.0)); t64214->push(u0_32991); t64214->push(v1_32994); Value{t64214}; }), fill_32981})}; invoke(t64212, NM(2), SITE(39619), t64213, uint32_t(1)); }); });
return undefined;
}
// function 104057
Value w3836(const Call& c) { (void)c;   const double X_33070 = num(c.fn->held_()[0]);  Value q2_33085 = c[0]; 
return Value((std::fabs((X_33070 - num(get(q2_33085, NM(77), SITE(39719))))) < 150.0));
}
// function 104555
Value w3939(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33600 = c.fn->held_()[0];  Value e_33607 = c[0]; 
return ({ const Value t65264[] = {sc_33600, get(e_33607, NM(1016), SITE(40461))}; call(G.R__3461, undefined, t65264, uint32_t(2)); });
}
// function 105319
Value w3999(const Call& c) { (void)c;   const Value lo_34052 = c.fn->held_()[0];  Value p2_34080 = c[0]; 
return Value((f3991(p2_34080) - 1.3));
}
// function 105822
Value w4014(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_34150 = c.fn->held_()[0]; const Value at15_34156 = c.fn->held_()[1]; const Value wall5_34155 = c.fn->held_()[2]; const double l_34161 = num(c.fn->held_()[3]); const Value r_34162 = c.fn->held_()[4]; const double am_34167 = num(c.fn->held_()[5]); const double side__34169 = num(c.fn->held_()[6]); const double SPRING_34168 = num(c.fn->held_()[7]); const double sd_34154 = num(c.fn->held_()[8]); const Value L3_34144 = c.fn->held_()[9];  const Value t66223 = listOf(c[0]); Value y02_34196 = element(t66223, 0.0); Value y12_34197 = element(t66223, 1.0); Value i_34198 = c[1]; 

if (less(y02_34196, Value((5.7 + (num(get(B13_34150, NM(1727), SITE(41020))) * 0.5))), 3)) {
{
(void)f4015(l_34161, r_34162, 0.0, B13_34150, i_34198, at15_34156, y02_34196, y12_34197, wall5_34155, sd_34154, L3_34144);
return undefined;
}
}
(void)f4015(l_34161, Value((am_34167 - side__34169)), 0.0, B13_34150, i_34198, at15_34156, y02_34196, y12_34197, wall5_34155, sd_34154, L3_34144);
(void)f4015((am_34167 + side__34169), r_34162, 40.0, B13_34150, i_34198, at15_34156, y02_34196, y12_34197, wall5_34155, sd_34154, L3_34144);
if (less(y12_34197, Value(SPRING_34168), 2)) {
return undefined;
}
double m4_34200 = Jmax(12.0, (Jround((((2.0 * side__34169) / num(get(B13_34150, NM(920), SITE(41021)))) / 2.0)) * 2.0));
{ double k_34211 = 0.0;
for (; (k_34211 < m4_34200); (k_34211 = (k_34211 + 1.0))) {
{
Value a2_34212 = f4016(k_34211, m4_34200, am_34167, side__34169, SPRING_34168, B13_34150); Value b_34213 = f4016((k_34211 + 1.0), m4_34200, am_34167, side__34169, SPRING_34168, B13_34150); Value ya_34214 = ({ const Value t66225[] = {element(a2_34212, 1.0), y02_34196, y12_34197}; call(G.clamp4_224, undefined, t66225, uint32_t(3)); }); Value yb_34215 = ({ const Value t66226[] = {element(b_34213, 1.0), y02_34196, y12_34197}; call(G.clamp4_224, undefined, t66226, uint32_t(3)); });
if ((Jmin(num(ya_34214), num(yb_34215)) >= (num(y12_34197) - 0.001))) {
continue;
}
(void)({ Value t66233 = ({ const Value t66227[] = {element(a2_34212, 0.0), ya_34214}; call(at15_34156, undefined, t66227, uint32_t(2)); }); Value t66234 = ({ const Value t66228[] = {element(b_34213, 0.0), yb_34215}; call(at15_34156, undefined, t66228, uint32_t(2)); }); Value t66235 = ({ const Value t66229[] = {element(b_34213, 0.0), y12_34197}; call(at15_34156, undefined, t66229, uint32_t(2)); }); Value t66236 = ({ const Value t66230[] = {element(a2_34212, 0.0), y12_34197}; call(at15_34156, undefined, t66230, uint32_t(2)); }); f4012(t66233, t66234, t66235, t66236, ({ double t66232 = (60.0 + double(i32(({ double t66231 = k_34211; (t66231 + double(i32(num(i_34198)) & i32(1.0))); })) >> (u32(((m4_34200 > 12.0) ? 0.0 : 1.0)) & 31))); f4011(wall5_34155, i_34198, t66232, (num(add(y02_34196, y12_34197)) / 2.0), B13_34150, sd_34154); }), L3_34144); });
}
} }
return undefined;
}
// at15 105935
Value f4026(Value p_34335, Value o_34336, Value h4_34337, Value out10_34293) { 
return listed({({ Value t66802 = get(p_34335, NM(7), SITE(41281)); add(t66802, Value((num(get(p_34335, NM(154), SITE(41282))) * num(o_34336)))); }), Value(({ Value t66803 = add(get(p_34335, NM(215), SITE(41283)), h4_34337); (num(t66803) - num(get(out10_34293, NM(8), SITE(41284)))); })), ({ Value t66804 = get(p_34335, NM(133), SITE(41285)); add(t66804, Value((num(get(p_34335, NM(140), SITE(41286))) * num(o_34336)))); })});
}
// function 105959
Value w4036(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34381 = c.fn->held_()[0]; const double m3_34376 = num(c.fn->held_()[1]);  Value h4_34384 = c[0]; 
return Value((equal(get(h4_34384, NM(109), SITE(41301)), e_34381) && ({ double t66830 = std::fabs((num(get(h4_34384, NM(108), SITE(41302))) - m3_34376)); less(Value(t66830), get(({ const Value t66829[] = {h4_34384}; call(G.niche_328, undefined, t66829, uint32_t(1)); }), NM(360), SITE(41303)), 0); })));
}
// digits 108429
Value f4084(Value K_34823, Value X_34824, double y_34825, double d_34826, double n3_34827, Value c2_34828) { Globals& G = *now_; 
Value q2_34829 = element(G.SEG2_3585, n3_34827); double w_34830 = 0.9; double h4_34831 = 0.8; double t_34832 = 0.22;
for (Walk t67181(listed({listed({Value(0.0), listed({Value(0.0), Value(w_34830), Value((2.0 * h4_34831)), Value(((2.0 * h4_34831) + t_34832))})}), listed({Value(1.0), listed({Value(0.0), Value(t_34832), Value(h4_34831), Value((2.0 * h4_34831))})}), listed({Value(2.0), listed({Value((w_34830 - t_34832)), Value(w_34830), Value(h4_34831), Value((2.0 * h4_34831))})}), listed({Value(3.0), listed({Value(0.0), Value(w_34830), Value(h4_34831), Value((h4_34831 + t_34832))})}), listed({Value(4.0), listed({Value(0.0), Value(t_34832), Value(0.0), Value(h4_34831)})}), listed({Value(5.0), listed({Value((w_34830 - t_34832)), Value(w_34830), Value(0.0), Value(h4_34831)})}), listed({Value(6.0), listed({Value(0.0), Value(w_34830), Value(0.0), Value(t_34832)})})})); t67181.next();) { const Value t67182 = listOf(t67181.now()); Value i_34833 = element(t67182, 0.0); Value a2_34834 = element(t67182, 1.0);
if (truthy(element(q2_34829, i_34833))) {
(void)({ const Value t67183 = K_34823; ({ const Value t67184[] = {(less(get(K_34823, NM(77), SITE(41495)), Value(0.0), 1) ? Value(({ Value t67185 = add(X_34824, Value(w_34830)); (num(t67185) - num(element(a2_34834, 1.0))); })) : add(X_34824, element(a2_34834, 0.0))), (less(get(K_34823, NM(77), SITE(41496)), Value(0.0), 1) ? Value(({ Value t67186 = add(X_34824, Value(w_34830)); (num(t67186) - num(element(a2_34834, 0.0))); })) : add(X_34824, element(a2_34834, 1.0))), Value(((y_34825 - 0.15) + (num(element(a2_34834, 2.0)) * 0.62))), Value(((y_34825 - 0.15) + (num(element(a2_34834, 3.0)) * 0.62))), Value(d_34826), c2_34828}; invoke(t67183, NM(356), SITE(41497), t67184, uint32_t(6)); }); });
}
}
return undefined;
}
// area5 108776
Value f4140(Value p_35165, Value f3_35166, Value w_35123, Value A3_35129, double S03_35126, Value S110_35127, double step4_35131, Value P15_35124, Value at15_35125, Value V4_35130) { Globals& G = *now_; 
if ((less(({ Arr* t67678 = array(1); spread(t67678, f3_35166); const Value t67678r = call(G.max10_3596, undefined, t67678->a, uint32_t(t67678->n)); keep(t67678); t67678r; }), Value(1.02), 1) || (({ Value t67681 = ({ Arr* t67679 = array(1); spread(t67679, f3_35166); const Value t67679r = call(G.max10_3596, undefined, t67679->a, uint32_t(t67679->n)); keep(t67679); t67679r; }); (num(t67681) - num(({ Arr* t67680 = array(1); spread(t67680, f3_35166); const Value t67680r = call(G.min10_3595, undefined, t67680->a, uint32_t(t67680->n)); keep(t67680); t67680r; }))); }) > 0.06))) {
{
double s2_35167 = (num(({ Value t67682 = element(element(p_35165, 0.0), 0.0); add(t67682, element(element(p_35165, double(i32(num(lengthOf(p_35165, SITE(41651)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t67683 = listOf(f4137(s2_35167, w_35123)); Value n3_35168 = element(t67683, 0.0); Value g_35169 = element(t67683, 1.0); Value dark5_35171 = ({ const Value t67684 = f4138(f3_35166, s2_35167, A3_35129, w_35123); ({ const Value t67685[] = {Value(function(w4144, "", 2, {f3_35166}, 2))}; invoke(t67684, NM(16), SITE(41652), t67685, uint32_t(1)); }); });
for (Walk t67686(listed({listed({Value((-1000.0)), Value((num(n3_35168) - 0.069)), f3_35166}), listed({Value((num(n3_35168) - 0.069)), add(n3_35168, Value(0.069)), dark5_35171}), listed({add(n3_35168, Value(0.069)), Value((num(g_35169) - 0.069)), f3_35166}), listed({Value((num(g_35169) - 0.069)), add(g_35169, Value(0.069)), dark5_35171}), listed({add(g_35169, Value(0.069)), Value(1000.0), f3_35166})})); t67686.next();) { const Value t67687 = listOf(t67686.now()); Value lo_35186 = element(t67687, 0.0); Value hi_35187 = element(t67687, 1.0); Value c2_35188 = element(t67687, 2.0);
{
Value q2_35189 = f4141(lo_35186, hi_35187, p_35165);
if (less(lengthOf(q2_35189, SITE(41653)), Value(2.0), 1)) {
(void)f4145(q2_35189, c2_35188, S03_35126, S110_35127, step4_35131, P15_35124, at15_35125, V4_35130);
}
}
}
}
} else {
(void)f4145(p_35165, f3_35166, S03_35126, S110_35127, step4_35131, P15_35124, at15_35125, V4_35130);
}
return undefined;
}
// fan3 111486
Value f4263(Value l_36044, double k_36045, Value c2_36046, Value n3_36047, Value uv_36048, Value w_36049, Value V4_35849, Box* at15_35873) { Globals& G = *now_; 
{ double i_36050 = 1.0;
for (; ({ double t69478 = (i_36050 + 1.0); less(Value(t69478), lengthOf(l_36044, SITE(43091)), 0); }); (i_36050 = (i_36050 + 1.0))) {
for (Walk t69479(listed({element(l_36044, 0.0), element(l_36044, i_36050), element(l_36044, (i_36050 + 1.0))})); t69479.next();) { Value q2_36051 = t69479.now();
(void)({ const Value t69480 = V4_35849; ({ const Value t69481[] = {({ Arr* t69482 = array(1); spread(t69482, q2_36051); const Value t69482r = call(at15_35873->v, undefined, t69482->a, uint32_t(t69482->n)); keep(t69482); t69482r; }), (truthy(uv_36048) ? ({ Arr* t69483 = array(1); spread(t69483, q2_36051); const Value t69483r = call(uv_36048, undefined, t69483->a, uint32_t(t69483->n)); keep(t69483); t69483r; }) : G.NIL_3698), c2_36046, Value(k_36045), n3_36047, w_36049}; invoke(t69480, NM(466), SITE(43092), t69481, uint32_t(6)); }); });
}
} }
return undefined;
}
// deep4 111694
double f4313(Value p_36286, Value q2_36287) { 
return ({ double t69762 = f4312(p_36286, q2_36287); (t69762 + ({ double t69760 = (-f4312(p_36286, q2_36287)); double t69761 = ({ Value t69757 = f4311(p_36286, (num(({ Value t69756 = element(get(q2_36287, NM(7), SITE(43336)), 1.0); add(t69756, element(get(q2_36287, NM(7), SITE(43337)), 3.0)); })) / 2.0), q2_36287); (num(t69757) - num(f4309(q2_36287))); }); Jmax(Jmax(t69760, t69761), ({ Value t69759 = f4311(q2_36287, (num(({ Value t69758 = element(get(p_36286, NM(7), SITE(43338)), 1.0); add(t69758, element(get(p_36286, NM(7), SITE(43339)), 3.0)); })) / 2.0), p_36286); (num(t69759) - num(f4309(p_36286))); })); })); });
}
// sheet 112032
Value w4353(const Call& c) { (void)c;   const Value at15_36556 = c.fn->held_()[0]; const Value ex_36554 = c.fn->held_()[1]; const Value eb_36555 = c.fn->held_()[2];  Value x_36561 = c[0]; Value b_36562 = c[1]; 
return f4351(x_36561, Value(0.0), b_36562, ex_36554, eb_36555);
}
// function 112820
Value w4402(const Call& c) { (void)c;   const Value X_36880 = c.fn->held_()[0]; const double u_36883 = num(c.fn->held_()[1]); const Value d_36881 = c.fn->held_()[2]; const double v_36884 = num(c.fn->held_()[3]);  const Value t70682 = listOf(c[0]); Value x_36887 = element(t70682, 0.0); Value y_36888 = element(t70682, 1.0); Value e_36889 = element(t70682, 2.0); 
return listed({Value(({ Value t70683 = add(X_36880, Value(((num(x_36887) - num(X_36880)) * u_36883))); (num(t70683) - ((num(e_36889) - num(d_36881)) * v_36884)); })), y_36888, ({ Value t70684 = add(d_36881, Value(((num(x_36887) - num(X_36880)) * v_36884))); add(t70684, Value(((num(e_36889) - num(d_36881)) * u_36883))); })});
}
// hall5 113286
double f4464(double n3_37204, Value s2_37205) { Globals& G = *now_; 
return ((less(s2_37205, Value(0.0), 0) && (n3_37204 == 1.0)) ? 0.0 : ((less(s2_37205, Value(0.0), 0) && (n3_37204 == 0.0)) ? 1.0 : ((less(({ const Value t71490[] = {Value(5.0), Value(n3_37204), add(s2_37205, Value(2.0))}; call(G.hash_228, undefined, t71490, uint32_t(3)); }), Value(0.3), 0) && ((n3_37204 * G.G13_3778) < 330.0)) ? 2.0 : 1.0)));
}
// lights2 113578
Value f4475(Value A3_37340, Value st4_37341) { Globals& G = *now_; 
Value q2_37342 = get(st4_37341, NM(117), SITE(44561)); Value w_37343 = get(A3_37340, NM(4), SITE(44562)); Value m3_37344 = get(w_37343, NM(117), SITE(44563));
if ((!truthy(q2_37342) || !truthy(m3_37344))) {
return undefined;
}
double X_37345 = (num(({ Value t71625 = get(m3_37344, NM(77), SITE(44564)); add(t71625, Value(G.TREE2_3777)); })) - 0.16); Value amber_37348 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_37349 = ({ const Value t71626 = get(q2_37342, NM(276), SITE(44565)); truthy(t71626) ? t71626 : Value(0.0); }); bool foul_37350 = less(get(q2_37342, NM(1797), SITE(44566)), Value(0.0), 1);
Value mine5_37351 = ({ const Value t71627[] = {get(q2_37342, NM(1798), SITE(44567)), get(q2_37342, NM(1799), SITE(44568)), get(q2_37342, NM(1797), SITE(44569))}; call(G.beams2_3718, undefined, t71627, uint32_t(3)); }); Value theirs_37352 = ({ const Value t71629 = get(q2_37342, NM(1800), SITE(44570)); !truthy(t71629) ? t71629 : ({ const Value t71628[] = {get(get(q2_37342, NM(1800), SITE(44571)), NM(1798), SITE(44572)), get(q2_37342, NM(1799), SITE(44573))}; call(G.beams2_3718, undefined, t71628, uint32_t(2)); }); }); Value E2_37353 = (truthy(get(q2_37342, NM(1800), SITE(44574))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_37354 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t71630(listed({listed({Value(0.145), mine5_37351}), listed({Value((-0.145)), theirs_37352})})); t71630.next();) { const Value t71631 = listOf(t71630.now()); Value e_37361 = element(t71631, 0.0); Value l_37362 = element(t71631, 1.0);
if (truthy(l_37362)) {
{
if (truthy(get(l_37362, NM(1780), SITE(44575)))) {
(void)f4477(e_37361, 0.0, pale2_37354, A3_37340, X_37345);
}
if (truthy(get(l_37362, NM(1518), SITE(44576)))) {
(void)f4477(e_37361, 1.0, pale2_37354, A3_37340, X_37345);
}
}
}
}
{ double i_37363 = 1.0;
for (; (i_37363 < 4.0); (i_37363 = (i_37363 + 1.0))) {
if ((truthy(get(q2_37342, NM(1781), SITE(44577))) ? equal(n3_37349, Value(3.0)) : equal(n3_37349, Value(i_37363)))) {
for (Walk t71633(E2_37353); t71633.next();) { Value e_37364 = t71633.now();
(void)f4477(e_37364, (i_37363 + 1.0), amber_37348, A3_37340, X_37345);
}
}
} }
if (less(n3_37349, Value(4.0), 3)) {
{
if (truthy(theirs_37352)) {
(void)f4477(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_37340, X_37345);
}
if (!foul_37350) {
(void)f4477(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_37340, X_37345);
}
}
}
if (truthy(get(mine5_37351, NM(499), SITE(44578)))) {
(void)f4477(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_37340, X_37345);
}
return undefined;
}
Value w4475(const Call& c) { (void)c;  return Value(f4475(c[0], c[1])); }
// function 114152
Value w4576(const Call& c) { Globals& G = *now_; (void)c;   const Value k_37955 = c.fn->held_()[0]; const Value mid5_37946 = c.fn->held_()[1]; const double at0_37948 = num(c.fn->held_()[2]); const Value side7_37938 = c.fn->held_()[3]; const double z_37937 = num(c.fn->held_()[4]);  const Value t72568 = listOf(c[0]); Value p_37959 = element(t72568, 0.0); Value u_37960 = element(t72568, 1.0); Value v_37961 = element(t72568, 2.0); 
return listed({(equal(k_37955, Value(1.0)) ? p_37959 : ({ const Value t72569 = p_37959; ({ const Value t72570[] = {Value(function(w4577, "", 2, {mid5_37946, k_37955}, 2))}; invoke(t72569, NM(16), SITE(45213), t72570, uint32_t(1)); }); })), listed({({ const Value t72571[] = {Value(at0_37948), u_37960, k_37955}; call(G.mix3_225, undefined, t72571, uint32_t(3)); }), ({ const Value t72572[] = {Value((num(side7_37938) * z_37937)), v_37961, k_37955}; call(G.mix3_225, undefined, t72572, uint32_t(3)); })})});
}
// function 116883
Value w4588(const Call& c) { (void)c;   const Value from3_38010 = c.fn->held_()[0]; const Value len2_38009 = c.fn->held_()[1]; const Value corner4_38014 = c.fn->held_()[2]; const Value turn5_38018 = c.fn->held_()[3]; const Value W9_38006 = c.fn->held_()[4]; const double reach7_38017 = num(c.fn->held_()[5]); const Value X_38007 = c.fn->held_()[6];  Value y_38042 = c[0]; 
return f4585(y_38042, (-1.0), from3_38010, len2_38009, corner4_38014, turn5_38018, W9_38006, reach7_38017, X_38007);
}
// function 117266
Value w4669(const Call& c) { (void)c;   const Value s2_38470 = c.fn->held_()[0];  const Value t73971 = listOf(c[0]); Value a2_38474 = element(t73971, 0.0); Value b_38475 = element(t73971, 1.0); Value i_38476 = c[1]; 
return listed({add(a2_38474, Value((truthy(a2_38474) ? 3.0 : 0.0))), add(b_38475, Value((less(i_38476, Value((num(lengthOf(s2_38470, SITE(46030))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// wideH 117339
double f4677(Value y_38503, double zH_38424, Value E2_38391, Value w_38401, Value len2_38403, Value Ol_38411) { Globals& G = *now_; 
Value z_38504 = add(Value(zH_38424), y_38503); Value t_38505 = f4676(z_38504, Ol_38411, len2_38403); Value s2_38506 = get(E2_38391, NM(1833), SITE(46035));
Value q2_38507 = Value(0.0);
{ double i_38508 = 1.0;
for (; ({ double t73992 = i_38508; less(Value(t73992), lengthOf(s2_38506, SITE(46036)), 0); }); (i_38508 = (i_38508 + 1.0))) {
if (({ double t73993 = (num(t_38505) - 3.0); less(Value(t73993), element(element(s2_38506, i_38508), 1.0), 2); })) {
{
(void)(q2_38507 = ({ const Value t73994[] = {element(element(s2_38506, (i_38508 - 1.0)), 0.0), element(element(s2_38506, i_38508), 0.0), ({ const Value t73995[] = {Value(({ double t73998 = ({ double t73996 = (num(t_38505) - 3.0); (t73996 - num(element(element(s2_38506, (i_38508 - 1.0)), 1.0))); }); (t73998 / Jmax(0.01, ({ Value t73997 = element(element(s2_38506, i_38508), 1.0); (num(t73997) - num(element(element(s2_38506, (i_38508 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_224, undefined, t73995, uint32_t(1)); })}; call(G.mix3_225, undefined, t73994, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t74001 = ({ const Value t73999 = q2_38507; truthy(t73999) ? t73999 : Value((num(w_38401) / 2.0)); }); (num(t74001) * num(({ const Value t74000[] = {get(E2_38391, NM(463), SITE(46037)), Value((num(z_38504) / num(len2_38403)))}; call(G.line4_3893, undefined, t74000, uint32_t(2)); }))); });
}
Value w4677(const Call& c) { (void)c; const double zH_38424 = num(c.fn->held_()[0]); const Value E2_38391 = c.fn->held_()[1]; const Value w_38401 = c.fn->held_()[2]; const Value len2_38403 = c.fn->held_()[3]; const Value Ol_38411 = c.fn->held_()[4]; return Value(f4677(c[0], zH_38424, E2_38391, w_38401, len2_38403, Ol_38411)); }
// function 117626
Value w4738(const Call& c) { (void)c;   const Value back0_38646 = c.fn->held_()[0]; const Value len2_38403 = c.fn->held_()[1];  Value u_38833 = c[0]; 
return add(back0_38646, Value((num(u_38833) * (num(len2_38403) - num(back0_38646)))));
}
// leaf4 117812
Value f4780(Value z_39112, double x02_39113, double x12_39114, double y02_39115, Value y12_39116, Value r_39117, Value put7_38443, double tw_38407, double kE_38409, double S37_38397, double sideY_38406, double th2_38408, double TT_38399, Value V4_38442, Value len2_38403) { 
Value q2_39118 = listed({listed({Value(x02_39113), Value(y02_39115), z_39112}), listed({Value(x12_39114), Value(y02_39115), z_39112}), listed({Value(x12_39114), y12_39116, z_39112}), listed({Value(x02_39113), y12_39116, z_39112})});
for (Walk t74468(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t74468.next();) { Value i_39119 = t74468.now();
(void)({ Value t74470 = element(q2_39118, i_39119); Value t74471 = ({ Value t74469 = (truthy(r_39117) ? Value((-num(element(element(q2_39118, i_39119), 0.0)))) : element(element(q2_39118, i_39119), 0.0)); f4691(t74469, element(element(q2_39118, i_39119), 1.0), r_39117, tw_38407, kE_38409, S37_38397, sideY_38406, th2_38408, TT_38399); }); double t74472 = (truthy(r_39117) ? 2.0 : 1.0); f4692(t74470, t74471, Value(0.25), Value(t74472), listed({Value(0.0), Value(0.0), Value((truthy(r_39117) ? 1.0 : (-1.0)))}), V4_38442, len2_38403); });
}
return undefined;
}
// function 138299
Value w4957(const Call& c) { (void)c;     Value n3_40181 = c[0]; 
return Value((num(n3_40181) * 0.92));
}
// turned2 154897
double f5079(Value beta_40995, Value gamma_40996, Value angle_40997) { Globals& G = *now_; 
double b_40998 = (num(beta_40995) * G.RAD11_4837); double g_40999 = (num(gamma_40996) * G.RAD11_4837); double x_41000 = (std::cos(b_40998) * std::sin(g_40999)); double y_41001 = (-std::sin(b_40998)); double a2_41002 = (num(angle_40997) * G.RAD11_4837);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_41000 * std::cos(a2_41002)) - (y_41001 * std::sin(a2_41002)))))) / G.RAD11_4837);
}
// function 156690
Value w5131(const Call& c) { (void)c;     Value n3_41275 = c[0]; Value x2_41276 = c[1]; 
return add(n3_41275, get(x2_41276, NM(2013), SITE(49083)));
}
// heard 156261
Value f5141(Value s2_41304) { 
return ({ const Value t78863 = get(get(s2_41304, NM(1982), SITE(49137)), NM(1932), SITE(49138)); truthy(t78863) ? t78863 : Value(object()); });
}
// function 156330
Value w5159(const Call& c) { (void)c;   const Value c2_41336 = c.fn->held_()[0];  Value g_41338 = c[0]; 
return Value(({ Value t78926 = get(g_41338, NM(957), SITE(49206)); !equal(t78926, get(c2_41336, NM(49), SITE(49207))); }));
}
// scene3 157722
Value f5239(Value s2_41583, Value id_41584, Box* ctx_41469, Value text2_41478, Box* n3_41468, Value D10_41467, Value run9_41470) { Globals& G = *now_; 
Value x_41585 = f5231(s2_41583, n3_41468, D10_41467); Value c2_41586 = element(G.SCENES_4897, id_41584); Value a2_41587 = ({ Value t79540; t79540 = ({ const Value t79541 = c2_41586; const Value t79542 = get(t79541, NM(535), SITE(49788)); if (t79542.none()) goto L79539; ({ const Value t79543[] = {x_41585}; call(t79542, t79541, t79543, uint32_t(1)); }); }); L79539: t79540; });
return ({ Obj* t79544 = object(4); copyInto(t79544, f5238(s2_41583, id_41584, ctx_41469, run9_41470, n3_41468, D10_41467)); t79544->put(NM(2065), ({ const Value t79550 = ({ Value t79546; t79546 = ({ const Value t79547 = c2_41586; const Value t79548 = get(t79547, NM(2065), SITE(49789)); if (t79548.none()) goto L79545; ({ const Value t79549[] = {x_41585}; call(t79548, t79547, t79549, uint32_t(1)); }); }); L79545: t79546; }); truthy(t79550) ? t79550 : Value(object()); })); t79544->put(NM(261), ({ const Value t79551 = c2_41586; ({ const Value t79552[] = {x_41585}; invoke(t79551, NM(261), SITE(49790), t79552, uint32_t(1)); }); })); t79544->put(NM(535), (truthy(a2_41587) ? made(SHAPE(779), {element(a2_41587, 0.0), ({ const Value t79553 = element(a2_41587, 1.0); ({ const Value t79554[] = {Value(function(w5240, "", 1, {}, 2))}; invoke(t79553, NM(16), SITE(49791), t79554, uint32_t(1)); }); })}) : null)); Value{t79544}; });
}
Value w5239(const Call& c) { (void)c; Box* ctx_41469 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value text2_41478 = c.fn->held_()[1]; Box* n3_41468 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value D10_41467 = c.fn->held_()[3]; const Value run9_41470 = c.fn->held_()[4]; return Value(f5239(c[0], c[1], ctx_41469, text2_41478, n3_41468, D10_41467, run9_41470)); }
// function 157955
Value w5252(const Call& c) { (void)c;     Value d_41614 = c[0]; 
return get(d_41614, NM(1914), SITE(49890));
}
// function 158678
Value w5330(const Call& c) { Globals& G = *now_; (void)c;     Value k_41889 = c[0]; 
return ({ Value t80546; t80546 = ({ const Value t80547 = element(G.LAND2_5062, k_41889); if (t80547.none()) goto L80545; get(t80547, NM(1474), SITE(50624)); }); L80545: t80546; });
}
// x 160370
Value f5414(Value v_42232) { Globals& G = *now_; 
return (looseEqual(v_42232, null) ? TX(3464) : ({ const Value t81874[] = {v_42232, Value(3.0)}; call(G.sec5_4919, undefined, t81874, uint32_t(2)); }));
}
// view9 160872
Value w5494(const Call& c) { Globals& G = *now_; (void)c;     Value s2_42441 = c[0]; Value t82836 = c[1]; if (t82836.undef()) t82836 = TX(2937); Value screen5_42442 = t82836; Value arg_42443 = c[2]; 
Value v_42444 = (truthy(get(s2_42441, NM(2049), SITE(52954))) ? ({ const Value t82837 = G.V3_5182; ({ const Value t82838[] = {s2_42441}; invoke(t82837, NM(2049), SITE(52945), t82838, uint32_t(1)); }); }) : (truthy(get(s2_42441, NM(499), SITE(52953))) ? ({ const Value t82839 = G.V3_5182; ({ const Value t82840[] = {s2_42441}; invoke(t82839, NM(1370), SITE(52946), t82840, uint32_t(1)); }); }) : (truthy(get(s2_42441, NM(2090), SITE(52952))) ? (equal(get(get(s2_42441, NM(2090), SITE(52949)), NM(1799), SITE(52950)), TX(553)) ? ({ const Value t82841 = G.V3_5182; ({ const Value t82842[] = {s2_42441}; invoke(t82841, NM(48), SITE(52947), t82842, uint32_t(1)); }); }) : ({ const Value t82843 = G.V3_5182; ({ const Value t82844[] = {s2_42441}; invoke(t82843, NM(2219), SITE(52948), t82844, uint32_t(1)); }); })) : ({ const Value t82846 = ({ const Value t82845 = element(G.V3_5182, screen5_42442); truthy(t82845) ? t82845 : get(G.V3_5182, NM(1957), SITE(52951)); }); ({ const Value t82847[] = {s2_42441, arg_42443}; call(t82846, undefined, t82847, uint32_t(2)); }); }))));
(void)({ const Value t82849 = v_42444; Value t82848 = get(t82849, NM(1889), SITE(52955)); if (!truthy(t82848)) { t82848 = ({ const Value t82850[] = {s2_42441}; call(G.base9_5178, undefined, t82850, uint32_t(1)); }); set(t82849, NM(1889), t82848, SITE(52956)); } t82848; });
(void)({ const Value t82852 = v_42444; Value t82851 = get(t82852, NM(2011), SITE(52957)); if (!truthy(t82851)) { t82851 = Value(array()); set(t82852, NM(2011), t82851, SITE(52958)); } t82851; });
for (Walk t82853(get(v_42444, NM(2011), SITE(52959))); t82853.next();) { Value g_42445 = t82853.now();
(void)({ const Value t82856 = ({ const Value t82854 = get(g_42445, NM(2008), SITE(52960)); ({ const Value t82855[] = {Value(function(w5495, "", 1, {s2_42441}, 2))}; invoke(t82854, NM(16), SITE(52961), t82855, uint32_t(1)); }); }); set(g_42445, NM(2008), t82856, SITE(52962)); t82856; });
}
return v_42444;
}
// function 161711
Value w5516(const Call& c) { (void)c;     Value p2_42571 = c[0]; 
return ({ const Value t83190 = p2_42571; ({ const Value t83191[] = {Value((-0.09)), Value((-0.02)), Value(0.18), Value(0.035), TX(3820), Value(0.0)}; invoke(t83190, NM(152), SITE(53161), t83191, uint32_t(6)); }); });
}
// function 161908
Value w5555(const Call& c) { (void)c;     Value p2_42687 = c[0]; 
(void)({ const Value t83424 = p2_42687; ({ const Value t83425[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t83424, NM(330), SITE(53307), t83425, uint32_t(3)); }); });
(void)({ const Value t83426 = p2_42687; ({ const Value t83427[] = {Value(0.32), Value(0.0), Value(function(w5556, "", 1, {}, 2))}; invoke(t83426, NM(447), SITE(53308), t83427, uint32_t(3)); }); });
return undefined;
}
// frame3 161920
Value f5565(Value p_42697) { 
(void)({ const Value t83444 = p_42697; ({ const Value t83445[] = {Value((-0.05)), Value((-0.07)), Value(1.4), Value(0.06), TX(3900)}; invoke(t83444, NM(152), SITE(53316), t83445, uint32_t(5)); }); });
(void)({ const Value t83446 = p_42697; ({ const Value t83447[] = {Value((-0.04)), Value((-0.04)), Value(1.38), Value(1.03), TX(3812)}; invoke(t83446, NM(152), SITE(53317), t83447, uint32_t(5)); }); });
return undefined;
}
// function 163101
Value w5643(const Call& c) { (void)c;   const Value w_43020 = c.fn->held_()[0]; const Value k_43017 = c.fn->held_()[1];  Value p2_43037 = c[0]; 
return ({ const Value t84148 = p2_43037; ({ const Value t84149[] = {Value(0.0), Value(0.0), Value((num(w_43020) / num(k_43017))), Value(0.14), TX(4011)}; invoke(t84148, NM(152), SITE(53771), t84149, uint32_t(5)); }); });
}
// function 164112
Value w5736(const Call& c) { (void)c;   const Value d_43302 = c.fn->held_()[0]; const Value dim15_43303 = c.fn->held_()[1];  Value p2_43361 = c[0]; 
(void)({ const Value t84983 = p2_43361; ({ const Value t84984[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(233)}; invoke(t84983, NM(152), SITE(54223), t84984, uint32_t(5)); }); });
(void)({ const Value t84985 = p2_43361; ({ const Value t84986[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_43302, Value(0.4), 0) ? TX(4160) : ({ const Value t84987[] = {TX(4161)}; call(dim15_43303, undefined, t84987, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t84985, NM(152), SITE(54224), t84986, uint32_t(7)); }); });
if (less(d_43302, Value(0.4), 0)) {
(void)({ const Value t84988 = p2_43361; ({ const Value t84989[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t84988, NM(329), SITE(54225), t84989, uint32_t(5)); }); });
}
return undefined;
}
// function 164142
Value w5741(const Call& c) { (void)c;   const Value dim15_43303 = c.fn->held_()[0]; const Value R4_43300 = c.fn->held_()[1];  Value p2_43375 = c[0]; 
(void)({ const Value t85037 = p2_43375; ({ const Value t85038[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t85037, NM(330), SITE(54244), t85038, uint32_t(3)); }); });
for (Walk t85039(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t85039.next();) { const Value t85040 = listOf(t85039.now()); Value a2_43376 = element(t85040, 0.0); Value b_43377 = element(t85040, 1.0);
{
(void)({ const Value t85041 = p2_43375; ({ const Value t85042[] = {a2_43376, b_43377, Value(0.56), Value(0.44), ({ const Value t85043[] = {TX(4167)}; call(dim15_43303, undefined, t85043, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t85041, NM(152), SITE(54245), t85042, uint32_t(7)); }); });
{ double n3_43378 = 0.0;
for (; (n3_43378 < 16.0); (n3_43378 = (n3_43378 + 1.0))) {
{
Value u_43379 = ({ Value t85045 = add(a2_43376, Value(0.04)); add(t85045, Value((num(call(R4_43300, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_43380 = ({ Value t85046 = add(b_43377, Value(0.04)); add(t85046, Value((num(call(R4_43300, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t85047 = p2_43375; ({ const Value t85048[] = {listed({listed({u_43379, v_43380}), listed({add(u_43379, Value(0.08)), add(v_43380, Value((0.02 * (num(call(R4_43300, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t85049[] = {TX(4168)}; call(dim15_43303, undefined, t85049, uint32_t(1)); }), Value(0.006)}; invoke(t85047, NM(198), SITE(54246), t85048, uint32_t(3)); }); });
}
} }
for (Walk t85050(listed({Value(0.17), Value(0.39)})); t85050.next();) { Value e_43381 = t85050.now();
(void)({ const Value t85051 = p2_43375; ({ const Value t85052[] = {listed({listed({add(a2_43376, e_43381), b_43377}), listed({add(a2_43376, e_43381), add(b_43377, Value(0.44))})}), ({ const Value t85053[] = {TX(4111)}; call(dim15_43303, undefined, t85053, uint32_t(1)); }), Value(0.009)}; invoke(t85051, NM(198), SITE(54247), t85052, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 164221
Value w5749(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43303 = c.fn->held_()[0];  Value p2_43403 = c[0]; 
(void)({ const Value t85183 = p2_43403; ({ const Value t85184[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t85185[] = {TX(3878)}; call(dim15_43303, undefined, t85185, uint32_t(1)); }), Value(0.04)}; invoke(t85183, NM(198), SITE(54292), t85184, uint32_t(3)); }); });
(void)({ const Value t85186 = p2_43403; ({ const Value t85187[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t85188[] = {TX(3878)}; call(dim15_43303, undefined, t85188, uint32_t(1)); }), Value(0.04)}; invoke(t85186, NM(198), SITE(54293), t85187, uint32_t(3)); }); });
(void)({ const Value t85189 = p2_43403; ({ const Value t85190[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t85191[] = {TX(4198)}; call(dim15_43303, undefined, t85191, uint32_t(1)); }), G.INK12_5330, Value(0.02)}; invoke(t85189, NM(152), SITE(54294), t85190, uint32_t(7)); }); });
(void)({ const Value t85192 = p2_43403; ({ const Value t85193[] = {TX(4199), Value(0.4), Value(1.06), Value(0.1), TX(4200)}; invoke(t85192, NM(147), SITE(54295), t85193, uint32_t(5)); }); });
(void)({ const Value t85194 = p2_43403; ({ const Value t85195[] = {TX(4201), Value(0.4), Value(0.9), Value(0.07), TX(4200)}; invoke(t85194, NM(147), SITE(54296), t85195, uint32_t(5)); }); });
(void)({ const Value t85196 = p2_43403; ({ const Value t85197[] = {TX(4202), Value(0.4), Value(0.77), Value(0.07), TX(4200)}; invoke(t85196, NM(147), SITE(54297), t85197, uint32_t(5)); }); });
(void)({ const Value t85198 = p2_43403; ({ const Value t85199[] = {TX(4203), Value(0.4), Value(0.64), Value(0.07), TX(4152)}; invoke(t85198, NM(147), SITE(54298), t85199, uint32_t(5)); }); });
return undefined;
}
// function 164268
Value w5757(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_43303 = c.fn->held_()[0];  Value p3_43414 = c[0]; 
return ({ const Value t85279[] = {p3_43414, Value(0.16), ({ const Value t85280[] = {TX(4087)}; call(dim15_43303, undefined, t85280, uint32_t(1)); })}; call(G.spanner_1716, undefined, t85279, uint32_t(3)); });
}
// function 164946
Value w5800(const Call& c) { Globals& G = *now_; (void)c;   const Value p3_43541 = c.fn->held_()[0]; const double L3_43538 = num(c.fn->held_()[1]);   
return ({ const Value t85734[] = {p3_43541, Value(L3_43538), TX(3822)}; call(G.spanner_1716, undefined, t85734, uint32_t(3)); });
}
// function 165002
Value w5811(const Call& c) { (void)c;   const Value s2_43452 = c.fn->held_()[0];  Value p2_43559 = c[0]; 
(void)({ const Value t85799 = p2_43559; ({ const Value t85800[] = {Value(0.25), Value(0.32), Value(0.5)}; invoke(t85799, NM(330), SITE(54620), t85800, uint32_t(3)); }); });
(void)({ const Value t85803 = listed({listed({TX(4342), Value(0.0), Value(0.0)}), listed({TX(4343), Value(0.02), Value(0.28)}), listed({({ Value t85802 = listed({TX(4344), TX(4345), TX(4346), TX(4347)}); element(t85802, Jmod(num(({ const Value t85801 = get(s2_43452, NM(2279), SITE(54621)); truthy(t85801) ? t85801 : Value(0.0); })), 4.0)); }), Value(0.05), Value(0.56)})}); ({ const Value t85804[] = {Value(function(w5812, "", 1, {p2_43559}, 2))}; invoke(t85803, NM(21), SITE(54622), t85804, uint32_t(1)); }); });
return undefined;
}
// view 166141
Value w5888(const Call& c) { (void)c;   const Value c1_43773 = c.fn->held_()[0]; const Value c3_43775 = c.fn->held_()[1]; const Value P15_43766 = c.fn->held_()[2]; const Value c22_43774 = c.fn->held_()[3]; const double hx7_43778 = num(c.fn->held_()[4]); const double hy2_43779 = num(c.fn->held_()[5]); const Value d_43765 = c.fn->held_()[6]; const Value G17_43767 = c.fn->held_()[7];  Value t_43780 = c[0]; 
return ((less(t_43780, c1_43773, 0) || less(t_43780, c3_43775, 1)) ? listed({add(get(P15_43766, NM(154), SITE(54951)), Value(0.2)), Value(1.15), Value(1.35)}) : (less(t_43780, c22_43774, 0) ? listed({Value(hx7_43778), Value((hy2_43779 + 0.12)), Value(9.0)}) : (equal(get(d_43765, NM(158), SITE(54954)), TX(2629)) ? listed({add(get(G17_43767, NM(154), SITE(54952)), Value(0.35)), Value(1.12), Value(2.4)}) : listed({get(G17_43767, NM(154), SITE(54953)), Value(1.3), Value(5.0)}))));
}
// function 166653
Value w6025(const Call& c) { (void)c;     Value v_44227 = c[0]; 
return Value(double(i32((num(v_44227) * 0.52)) | i32(0.0)));
}
// bottle 166997
Value f6102(Value c2_44534) { Globals& G = *now_; 
const Value t87719 = c2_44534; needObject(t87719); Value G17_44535 = get(t87719, NM(441), SITE(55794)); Value x02_44536 = add(element(get(G17_44535, NM(886), SITE(55795)), 0.0), Value(0.12)); double sx_44537 = ({ Value t87720 = add(element(get(G17_44535, NM(886), SITE(55796)), 0.0), Value(0.78)); Jmin(num(t87720), (num(element(get(G17_44535, NM(886), SITE(55797)), 1.0)) - 0.28)); }); Value y_44538 = add(get(G17_44535, NM(557), SITE(55798)), Value(0.1));
return made(SHAPE(885), {TX(4554), listed({Value(sx_44537), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_44534, NM(936), SITE(55799)), TX(4554)})}), ({ Arr* t87721 = array(4); t87721->push(listed({Value(0.06), TX(1182)})); t87721->push(listed({Value(1.36), TX(3980), Value((-7.0))})); spread(t87721, ({ const Value t87722[] = {({ const Value t87723[] = {Value(1.62), Value(3.2)}; call(G.backs2_5237, undefined, t87723, uint32_t(2)); }), TX(3975)}; call(G.cue_5241, undefined, t87722, uint32_t(2)); })); t87721->push(listed({Value(3.83), TX(1121)})); Value{t87721}; }), Value(function(w6103, "at", 1, {x02_44536, Value(sx_44537), y_44538, c2_44534}, 0))});
}
// function 169694
Value w6194(const Call& c) { (void)c;   const Value G17_44944 = c.fn->held_()[0]; const Value d_44942 = c.fn->held_()[1]; const Value t_44961 = c.fn->held_()[2];  Value p2_44971 = c[0]; 
return f6163(p2_44971, G17_44944, get(d_44942, NM(250), SITE(56363)), t_44961);
}
// at 169839
Value w6237(const Call& c) { Globals& G = *now_; (void)c;   const double B13_45111 = num(c.fn->held_()[0]); const Value G17_45106 = c.fn->held_()[1]; const double tall2_45108 = num(c.fn->held_()[2]); const Value a2_45107 = c.fn->held_()[3]; const double A3_45110 = num(c.fn->held_()[4]); const Value table10_45112 = c.fn->held_()[5]; const Value P15_45105 = c.fn->held_()[6]; const Value d_45104 = c.fn->held_()[7];  Value t_45115 = c[0]; 
Value pour_45116 = ({ const Value t88692[] = {t_45115, Value((B13_45111 + 0.4)), Value((B13_45111 + 3.4))}; call(G.on11_5572, undefined, t88692, uint32_t(3)); }); bool late3_45117 = less(t_45115, Value((B13_45111 + 3.6)), 1); Value m3_45118 = made(SHAPE(121), {TX(664), TX(3899)});
Value men_45119 = listed({made(SHAPE(1049), {TX(4380), Value((num(get(G17_45106, NM(154), SITE(56499))) - 0.3)), Value(1.0), ((Jmod(num(t_45115), 6.0) < 3.0) ? TX(1030) : TX(65)), t_45115, Value(tall2_45108)}), ({ Obj* t88693 = object(7); t88693->put(NM(936), TX(2931)); t88693->put(NM(7), add(get(G17_45106, NM(154), SITE(56500)), Value(0.6))); t88693->put(NM(139), Value(1.0)); t88693->put(NM(138), ((less(t_45115, Value(2.1), 1) && less(t_45115, Value(4.6), 0)) ? TX(62) : (late3_45117 ? TX(717) : TX(997)))); t88693->put(NM(147), t_45115); t88693->put(NM(133), Value(tall2_45108)); copyInto(t88693, (late3_45117 ? m3_45118 : Value(0.0))); Value{t88693}; }), ({ Obj* t88694 = object(6); t88694->put(NM(936), TX(2925)); t88694->put(NM(7), Value((num(a2_45107) - 0.02))); t88694->put(NM(139), Value(1.0)); t88694->put(NM(138), (late3_45117 ? TX(717) : (less(t_45115, Value(A3_45110), 0) ? TX(836) : TX(807)))); t88694->put(NM(147), t_45115); copyInto(t88694, (late3_45117 ? m3_45118 : Value(0.0))); Value{t88694}; }), ({ Obj* t88695 = object(7); t88695->put(NM(936), TX(2929)); t88695->put(NM(7), add(a2_45107, Value(0.5))); t88695->put(NM(139), Value(1.0)); t88695->put(NM(138), (less(t_45115, Value(2.0), 0) ? TX(62) : (late3_45117 ? TX(717) : TX(997)))); t88695->put(NM(147), t_45115); t88695->put(NM(133), Value(1.0)); copyInto(t88695, (late3_45117 ? m3_45118 : Value(0.0))); Value{t88695}; }), made(SHAPE(959), {TX(2930), add(a2_45107, Value(1.55)), Value((-1.0)), TX(65), t_45115})});
Value o_45120 = ({ const Value t88696 = men_45119; ({ const Value t88697[] = {Value((-1.0))}; invoke(t88696, NM(53), SITE(56501), t88697, uint32_t(1)); }); });
if (truthy(pour_45116)) {
(void)f5603(o_45120, add(table10_45112, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_45117) {
(void)f5603(o_45120, add(table10_45112, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t88698 = object(4); t88698->put(NM(957), made(SHAPE(868), {Value(true)})); copyInto(t88698, (truthy(({ const Value t88699[] = {t_45115, Value(A3_45110), Value(B13_45111)}; call(G.on11_5572, undefined, t88699, uint32_t(3)); })) ? made(SHAPE(1065), {Value(1.0), Value(array())}) : made(SHAPE(1066), {men_45119}))); t88698->put(NM(194), made(SHAPE(1067), {Value(1.0), Value(1.0)})); t88698->put(NM(376), (truthy(({ const Value t88700[] = {t_45115, Value(A3_45110), Value(B13_45111)}; call(G.on11_5572, undefined, t88700, uint32_t(3)); })) ? listed({Value(function(w6238, "", 1, {P15_45105, d_45104, t_45115, Value(A3_45110)}, 2))}) : listed({Value(function(w6239, "", 1, {P15_45105, t_45115}, 2)), Value(function(w6241, "", 1, {table10_45112, t_45115, Value(B13_45111), d_45104, pour_45116, Value(late3_45117)}, 2))}))); Value{t88698}; });
}
// moveTo 177772
Value f6292(Value id_45354, Value byLand_45355) { Globals& G = *now_; 
(void)({ const Value t89298 = id_45354; set(G.S36_5897, NM(1789), t89298, SITE(56961)); t89298; });
(void)({ const Value t89299 = G.store4_4638; ({ const Value t89300[] = {TX(4780), id_45354}; invoke(t89299, NM(194), SITE(56962), t89300, uint32_t(2)); }); });
Value l_45356 = ({ const Value t89304 = ({ Value t89302; t89302 = ({ const Value t89303 = element(G.SITES_3583, id_45354); if (t89303.none()) goto L89301; get(t89303, NM(78), SITE(56963)); }); L89301: t89302; }); truthy(t89304) ? t89304 : element(G.LANDOF_5899, id_45354); });
if (truthy(({ const Value t89309 = ({ const bool t89305 = !truthy(byLand_45355); !t89305 ? Value(t89305) : l_45356; }); !truthy(t89309) ? t89309 : Value(!equal(({ Value t89307; t89307 = get(({ const Value t89308 = get(G.tour_6143, NM(144), SITE(56964)); if (t89308.none()) goto L89306; get(t89308, NM(78), SITE(56965)); }), NM(49), SITE(56966)); L89306: t89307; }), l_45356)); }))) {
{
Value n3_45357 = ({ const Value t89310 = G.LANDS2_3380; ({ const Value t89311[] = {Value(function(w6293, "", 1, {l_45356}, 2))}; invoke(t89310, NM(460), SITE(56967), t89311, uint32_t(1)); }); });
if (less(n3_45357, Value(0.0), 3)) {
{
(void)({ const Value t89312 = G.tour_6143; ({ const Value t89313[] = {TX(1813), n3_45357}; invoke(t89312, NM(466), SITE(56968), t89313, uint32_t(2)); }); });
(void)({ const Value t89314 = G.tour_6143; invoke(t89314, NM(388), SITE(56969), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t89315 = G.venue_6144; ({ const Value t89316[] = {({ const Value t89317 = id_45354; truthy(t89317) ? t89317 : null; })}; invoke(t89315, NM(1789), SITE(56970), t89316, uint32_t(1)); }); });
(void)f6297(undefined);
if (equal(get(G.S36_5897, NM(337), SITE(56971)), TX(213))) {
(void)({ const Value t89318 = G.garage2_6149; ({ const Value t89319[] = {call(G.mineNow_5914, undefined, nullptr, uint32_t(0))}; invoke(t89318, NM(388), SITE(56972), t89319, uint32_t(1)); }); });
}
return undefined;
}
// function 178018
Value w6311(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_45398 = c.fn->held_()[0]; Box* ran2_45399 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_45400 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at15_45401 = (num(({ const Value t89527 = global(NM(1058), SITE(57265)); invoke(t89527, NM(966), SITE(57266), nullptr, uint32_t(0)); })) - num(t0_45398)); Value t_45402 = get(G.host3_5878, NM(966), SITE(57267));
if (!equal(get(G.S36_5897, NM(337), SITE(57268)), TX(213))) {
return f6309(undefined);
}
if (truthy(ran2_45399->v)) {
{
double q2_45403 = ({ Value t89529 = ({ const Value t89528 = global(NM(1058), SITE(57269)); invoke(t89528, NM(966), SITE(57270), nullptr, uint32_t(0)); }); (num(t89529) - num(ran2_45399->v)); });
(void)({ const Value t89530 = G.host3_5878; ({ const Value t89531[] = {TX(4789), made(SHAPE(1096), {Value((((q2_45403 > 1100.0) && (q2_45403 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t89530, NM(2366), SITE(57271), t89531, uint32_t(2)); }); });
if ((q2_45403 > 4200.0)) {
(void)f6309(Value(true));
}
return undefined;
}
}
if (((at15_45401 > 400.0) && !truthy(key7_45400->v))) {
{
(void)(key7_45400->v = Value(true));
(void)({ const Value t89532 = G.host3_5878; ({ const Value t89533[] = {TX(1199), made(SHAPE(67), {Value(true)})}; invoke(t89532, NM(2366), SITE(57272), t89533, uint32_t(2)); }); });
}
}
if (((at15_45401 > 700.0) && less(get(t_45402, NM(2370), SITE(57273)), Value(0.0), 1))) {
{
(void)(ran2_45399->v = ({ const Value t89534 = global(NM(1058), SITE(57274)); invoke(t89534, NM(966), SITE(57275), nullptr, uint32_t(0)); }));
(void)({ const Value t89535 = G.host3_5878; ({ const Value t89536[] = {TX(1199), made(SHAPE(67), {Value(false)})}; invoke(t89535, NM(2366), SITE(57276), t89536, uint32_t(2)); }); });
}
} else {
if (((at15_45401 > 9000.0) || ((at15_45401 > 700.0) && less(get(t_45402, NM(1893), SITE(57277)), Value(0.0), 2)))) {
(void)f6309(Value(true));
}
}
return undefined;
}
// __export 2
Value w6386(const Call& c) { Globals& G = *now_; (void)c;     Value target_45669 = c[0]; Value all6_45670 = c[1]; Value name_45671{};
for (Keys t91193(all6_45670); t91193.next();) { name_45671 = t91193.now();
(void)({ const Value t91194[] = {target_45669, name_45671, made(SHAPE(1114), {element(all6_45670, name_45671), Value(true)})}; call(G.__defProp_1, undefined, t91194, uint32_t(3)); });
}
return undefined;
}
// dec 73
Value w6412(const Call& c) { (void)c; Value self = c.self;    Value kind3_45686 = c[0]; Value t91216 = c[1]; if (t91216.undef()) t91216 = Value(0.0); Value d_45687 = t91216; 
return Value(Jmax(0.0, num(add(d_45687, ({ const Value t91217 = element(element(get(self, NM(581), SITE(59151)), kind3_45686), 3.0); truthy(t91217) ? t91217 : Value(0.0); })))));
}
// at 95
Value w6417(const Call& c) { (void)c;     Value xs_45701 = c[0]; Value ys_45702 = c[1]; Value x_45703 = c[2]; 
if (less(x_45703, element(xs_45701, 0.0), 2)) {
return element(ys_45702, 0.0);
}
{ double i_45705 = 1.0;
for (; ({ double t91239 = i_45705; less(Value(t91239), lengthOf(xs_45701, SITE(59166)), 0); }); (i_45705 = (i_45705 + 1.0))) {
if (less(x_45703, element(xs_45701, i_45705), 2)) {
return ({ Value t91244 = element(ys_45702, (i_45705 - 1.0)); add(t91244, Value(({ double t91243 = ({ double t91241 = ({ Value t91240 = element(ys_45702, i_45705); (num(t91240) - num(element(ys_45702, (i_45705 - 1.0)))); }); (t91241 * (num(x_45703) - num(element(xs_45701, (i_45705 - 1.0))))); }); (t91243 / ({ Value t91242 = element(xs_45701, i_45705); (num(t91242) - num(element(xs_45701, (i_45705 - 1.0)))); })); }))); });
}
} }
double n3_45704 = (num(lengthOf(xs_45701, SITE(59167))) - 1.0);
return Value(Jmax(0.0, num(({ Value t91249 = element(ys_45702, n3_45704); add(t91249, Value(({ double t91248 = ({ double t91246 = ({ Value t91245 = element(ys_45702, n3_45704); (num(t91245) - num(element(ys_45702, (n3_45704 - 1.0)))); }); (t91246 * (num(x_45703) - num(element(xs_45701, n3_45704)))); }); (t91248 / ({ Value t91247 = element(xs_45701, n3_45704); (num(t91247) - num(element(xs_45701, (n3_45704 - 1.0)))); })); }))); }))));
}
// wear 666
Value w6481(const Call& c) { Globals& G = *now_; (void)c;     Value x_45898 = c[0]; Value name_45899 = c[1]; Value l_45900 = c[2]; Value y_45901 = c[3]; Value w_45902 = c[4]; Value v_45903 = c[5]; 
Value c2_45904 = (less(v_45903, Value(60.0), 1) ? get(G.C_30, NM(882), SITE(59776)) : (less(v_45903, Value(25.0), 1) ? get(G.C_30, NM(36), SITE(59777)) : get(G.C_30, NM(1126), SITE(59778))));
(void)({ const Value t91827[] = {x_45898, name_45899, l_45900, Value((num(y_45901) - 18.2)), Value(11.5), TX(5142)}; call(G.label_52, undefined, t91827, uint32_t(6)); });
(void)({ double t91829 = (num(y_45901) - 4.5); Value t91830 = ({ const Value t91828[] = {Value(15.5), Value(600.0)}; call(G.F_31, undefined, t91828, uint32_t(2)); }); f4(x_45898, Value(std::ceil(num(v_45903))), l_45900, Value(t91829), t91830, (equal(c2_45904, get(G.C_30, NM(882), SITE(59780))) ? get(G.C_30, NM(37), SITE(59779)) : c2_45904), TX(12)); });
(void)({ const Value t91831 = TX(5143); set(x_45898, NM(25), t91831, SITE(59781)); t91831; });
(void)({ const Value t91832 = x_45898; ({ const Value t91833[] = {l_45900, y_45901, w_45902, Value(2.0)}; invoke(t91832, NM(44), SITE(59782), t91833, uint32_t(4)); }); });
(void)({ const Value t91834 = c2_45904; set(x_45898, NM(25), t91834, SITE(59783)); t91834; });
(void)({ const Value t91835 = x_45898; ({ const Value t91836[] = {l_45900, y_45901, Value((num(w_45902) * num(({ const Value t91837[] = {Value((num(v_45903) / 100.0))}; call(G.clamp_34, undefined, t91837, uint32_t(1)); })))), Value(2.0)}; invoke(t91835, NM(44), SITE(59784), t91836, uint32_t(4)); }); });
(void)({ const Value t91838 = get(G.C_30, NM(37), SITE(59785)); set(x_45898, NM(25), t91838, SITE(59786)); t91838; });
(void)({ const Value t91839 = x_45898; ({ const Value t91840[] = {Value((num(add(l_45900, Value((num(w_45902) * num(({ const Value t91841[] = {Value((num(v_45903) / 100.0))}; call(G.clamp_34, undefined, t91841, uint32_t(1)); })))))) - 1.0)), Value((num(y_45901) - 1.5)), Value(2.0), Value(5.0)}; invoke(t91839, NM(44), SITE(59787), t91840, uint32_t(4)); }); });
return undefined;
}
// function 893
Value w6515(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_46054 = num(c.fn->held_()[0]); const Value x_46051 = c.fn->held_()[1]; const double cnt_46058 = num(c.fn->held_()[2]); const double W9_46057 = num(c.fn->held_()[3]); const double dx_46059 = num(c.fn->held_()[4]); const Value t_46050 = c.fn->held_()[5]; const Value w_46052 = c.fn->held_()[6];  const Value t92171 = listOf(c[0]); Value k_46064 = element(t92171, 0.0); Value top3_46065 = element(t92171, 2.0); Value col_46066 = element(t92171, 3.0); Value low9_46067 = element(t92171, 4.0); Value mul_46068 = element(t92171, 5.0); Value unit3_46069 = element(t92171, 6.0); Value t92172 = element(t92171, 7.0); if (t92172.undef()) t92172 = Value(0.0); Value plus2_46070 = t92172; Value dec_46071 = element(t92171, 8.0); Value q2_46072 = c[1]; 
double y02_46073 = ((num(add(q2_46072, Value(1.0))) * lh_46054) - 4.0); double H6_46074 = (lh_46054 - 9.0); Value B13_46075 = element(get(self, NM(2526), SITE(60100)), k_46064);
(void)({ const Value t92173 = col_46066; set(x_46051, NM(173), t92173, SITE(60101)); t92173; });
(void)({ const double t92174 = 1.5; set(x_46051, NM(177), Value(t92174), SITE(60102)); t92174; });
(void)({ const Value t92175 = TX(86); set(x_46051, NM(171), t92175, SITE(60103)); t92175; });
(void)({ const Value t92176 = x_46051; invoke(t92176, NM(174), SITE(60104), nullptr, uint32_t(0)); });
{ double j_46078 = 0.0;
for (; (j_46078 < cnt_46058); (j_46078 = (j_46078 + 1.0))) {
{
Value v2_46079 = element(B13_46075, ({ double t92179 = ({ double t92178 = (num(get(self, NM(135), SITE(60105))) - cnt_46058); (t92178 + j_46078); }); Jmod(t92179, num(get(self, NM(140), SITE(60106)))); })); double px3_46080 = (W9_46057 - (((cnt_46058 - 1.0) - j_46078) * dx_46059)); double py2_46081 = (y02_46073 - (num(({ const Value t92180[] = {Value(({ double t92181 = (num(v2_46079) - num(low9_46067)); (t92181 / (num(top3_46065) - num(low9_46067))); }))}; call(G.clamp_34, undefined, t92180, uint32_t(1)); })) * H6_46074));
if (truthy(j_46078)) { (void)({ const Value t92182 = x_46051; ({ const Value t92183[] = {Value(px3_46080), Value(py2_46081)}; invoke(t92182, NM(180), SITE(60107), t92183, uint32_t(2)); }); });
 } else { (void)({ const Value t92184 = x_46051; ({ const Value t92185[] = {Value(px3_46080), Value(py2_46081)}; invoke(t92184, NM(181), SITE(60108), t92185, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t92186 = x_46051; invoke(t92186, NM(178), SITE(60109), nullptr, uint32_t(0)); });
Value v_46076 = ({ const Value t92187 = element(t_46050, k_46064); !t92187.none() ? t92187 : Value(0.0); });
(void)({ const Value t92188 = col_46066; set(x_46051, NM(25), t92188, SITE(60110)); t92188; });
(void)({ const Value t92189 = x_46051; invoke(t92189, NM(174), SITE(60111), nullptr, uint32_t(0)); });
(void)({ const Value t92190 = x_46051; ({ const Value t92191[] = {Value(W9_46057), Value((y02_46073 - (num(({ const Value t92192[] = {Value(({ double t92193 = (num(v_46076) - num(low9_46067)); (t92193 / (num(top3_46065) - num(low9_46067))); }))}; call(G.clamp_34, undefined, t92192, uint32_t(1)); })) * H6_46074))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t92190, NM(190), SITE(60112), t92191, uint32_t(5)); }); });
(void)({ const Value t92194 = x_46051; invoke(t92194, NM(176), SITE(60113), nullptr, uint32_t(0)); });
Value D10_46077 = ({ const Value t92195 = dec_46071; !t92195.none() ? t92195 : Value((equal(k_46064, TX(1410)) ? 2.0 : 0.0)); });
(void)({ Value t92200 = ({ const Value t92196[] = {({ const Value t92197 = get(self, NM(789), SITE(60114)); ({ const Value t92198[] = {k_46064, add(Value((num(v_46076) * num(mul_46068))), plus2_46070), Value(((num(top3_46065) - num(low9_46067)) * num(mul_46068))), D10_46077}; invoke(t92197, NM(53), SITE(60115), t92198, uint32_t(4)); }); }), D10_46077}; call(G.fix_32, undefined, t92196, uint32_t(2)); }); double t92201 = (num(w_46052) - 2.0); double t92202 = ((num(q2_46072) * lh_46054) + Jmin((lh_46054 - 4.0), 32.0)); Value t92203 = ({ const Value t92199[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t92199, uint32_t(2)); }); f4(x_46051, t92200, Value(t92201), Value(t92202), t92203, get(G.C_30, NM(37), SITE(60116)), undefined); });
if ((lh_46054 > 52.0)) {
(void)({ const Value t92204[] = {x_46051, unit3_46069, Value((num(w_46052) - 2.0)), Value(((num(q2_46072) * lh_46054) + 45.0)), Value(11.0), get(G.C_30, NM(265), SITE(60117)), TX(9)}; call(G.label_52, undefined, t92204, uint32_t(7)); });
}
return undefined;
}
// max 1313
Value w6570(const Call& c) { (void)c;     Value r_46373 = c[0]; 
return Value(((std::ceil(((num(r_46373) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// back 2425
Value w6655(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4];  Value p_46973 = c[0]; Value S37_46974 = c[1]; Value D10_46975 = c[2]; 
Value W9_46976 = TX(5633); Value st4_46977 = made(SHAPE(1126), {Value(0.58), Value(0.13), Value(1.0)});
(void)({ const Value t94403 = p_46973; ({ const Value t94404[] = {row({-190.0, 40.0, -184.0, -24.0, -150.0, -66.0, -70.0, -90.0, 40.0, -92.0, 140.0, -78.0, 186.0, -40.0, 192.0, 20.0, 176.0, 62.0, 110.0, 86.0, -110.0, 88.0, -172.0, 72.0}), row({30.0, 40.0, 54.0, 60.0, 60.0, 54.0, 44.0, 40.0, 34.0, 40.0, 40.0, 30.0}), ({ const Value t94405 = p_46973; ({ const Value t94406[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5634), TX(4180), TX(1761)}; invoke(t94405, NM(1092), SITE(61475), t94406, uint32_t(7)); }); }), TX(5575), Value(1.4)}; invoke(t94403, NM(293), SITE(61476), t94404, uint32_t(5)); }); });
(void)({ const Value t94407 = p_46973; ({ const Value t94408[] = {row({-181.0, 38.0, -175.0, -20.0, -144.0, -57.0, -68.0, -80.0, 40.0, -82.0, 135.0, -69.0, 177.0, -36.0, 182.0, 18.0, 168.0, 54.0, 107.0, 77.0, -107.0, 79.0, -165.0, 64.0}), row({26.0, 36.0, 50.0, 56.0, 56.0, 50.0, 40.0, 36.0, 30.0, 36.0, 36.0, 26.0}), TX(5308), TX(5330), Value(1.0)}; invoke(t94407, NM(293), SITE(61477), t94408, uint32_t(5)); }); });
(void)({ const Value t94409[] = {p_46973, Value((-58.0)), Value(2.0), Value(55.0), f6547(D10_46975, TOP13_46219, bodyOf3_46209), made(SHAPE(1178), {Value((-132.0)), Value(132.0), Value(40.0), Value(8.8), st4_46977, listed({Value(0.14), Value(0.085)}), listed({Value(2.6), Value(1.5)}), Value(0.73), Value(0.3)})}; call(figured_46227, undefined, t94409, uint32_t(6)); });
(void)({ const Value t94410 = p_46973; ({ const Value t94411[] = {get(U2_46208, NM(140), SITE(61478)), Value((-58.0)), Value((-20.0)), Value(6.4), TX(5635)}; invoke(t94410, NM(103), SITE(61479), t94411, uint32_t(5)); }); });
(void)({ const Value t94412 = p_46973; ({ const Value t94413[] = {S37_46974, get(S37_46974, NM(1126), SITE(61480)), get(S37_46974, NM(303), SITE(61481)), Value(52.6), Value(3.8), TX(5636)}; invoke(t94412, NM(929), SITE(61482), t94413, uint32_t(6)); }); });
(void)({ const Value t94414 = p_46973; ({ const Value t94415[] = {S37_46974, Value(55.0), made(SHAPE(1179), {listed({Value(8.2), Value(5.0), Value(3.0)}), listed({Value(2.6), Value(1.5), Value(0.8)}), listed({W9_46976, W9_46976, TX(5637)}), Value(5.0), TX(5480)})}; invoke(t94414, NM(2558), SITE(61483), t94415, uint32_t(3)); }); });
(void)({ const Value t94416 = p_46973; ({ const Value t94417[] = {S37_46974, Value(40.0), Value(11.2), W9_46976, made(SHAPE(1153), {st4_46977, TX(5480)})}; invoke(t94416, NM(2559), SITE(61484), t94417, uint32_t(5)); }); });
(void)({ const Value t94418 = p_46973; ({ const Value t94419[] = {add(add(TX(5220), get(S37_46974, NM(2560), SITE(61485))), TX(5638)), Value(58.0), Value((-20.0)), Value(6.0), TX(5635), made(SHAPE(1156), {Value(44.0)})}; invoke(t94418, NM(103), SITE(61486), t94419, uint32_t(6)); }); });
{ double k_46978 = 0.0;
for (; (k_46978 <= 4.0); (k_46978 = (k_46978 + 1.0))) {
{
Value w_46979 = ({ const Value t94421[] = {Value((212.0 - (16.0 * k_46978)))}; call(clk2_46197, undefined, t94421, uint32_t(1)); }); double c2_46980 = std::cos(num(w_46979)); double s2_46981 = std::sin(num(w_46979));
(void)({ const Value t94422 = p_46973; ({ const Value t94423[] = {((k_46978 > 3.0) ? TX(5639) : W9_46976), Value((truthy(Jmod(k_46978, 2.0)) ? 1.0 : 1.8)), Value((58.0 + (c2_46980 * 55.0))), Value((2.0 + (s2_46981 * 55.0))), Value((58.0 + (c2_46980 * 50.5))), Value((2.0 + (s2_46981 * 50.5)))}; invoke(t94422, NM(48), SITE(61487), t94423, uint32_t(6)); }); });
}
} }
(void)({ const Value t94424 = p_46973; ({ const Value t94425[] = {TX(3079), Value(58.0), Value(64.0), Value(5.4), TX(5635), made(SHAPE(122), {Value(5.0)})}; invoke(t94424, NM(103), SITE(61488), t94425, uint32_t(6)); }); });
for (Walk t94426(get(self, NM(1182), SITE(61489))); t94426.next();) { const Value t94427 = listOf(t94426.now()); Value X_46982 = element(t94427, 0.0); Value y_46983 = element(t94427, 1.0);
for (Walk t94428(listed({Value((-1.0)), Value(1.0)})); t94428.next();) { Value d_46984 = t94428.now();
{
{ double k_46985 = 0.0;
for (; (k_46985 <= 4.0); (k_46985 = (k_46985 + 1.0))) {
{
Value w_46986 = ({ const Value t94430[] = {Value((num(d_46984) * (130.0 - (20.0 * k_46985))))}; call(clk2_46197, undefined, t94430, uint32_t(1)); }); double c2_46987 = std::cos(num(w_46986)); double s2_46988 = std::sin(num(w_46986)); bool hot3_46989 = (less(X_46982, Value(0.0), 0) ? (less(d_46984, Value(0.0), 0) ? (k_46985 == 4.0) : (k_46985 == 0.0)) : (k_46985 == 0.0));
(void)({ const Value t94431 = p_46973; ({ const Value t94432[] = {(hot3_46989 ? TX(5639) : W9_46976), Value((truthy(Jmod(k_46985, 2.0)) ? 1.0 : 2.0)), add(X_46982, Value((c2_46987 * 27.0))), add(y_46983, Value((s2_46988 * 27.0))), add(X_46982, Value((c2_46987 * (truthy(Jmod(k_46985, 2.0)) ? 23.4 : 21.0)))), add(y_46983, Value((s2_46988 * (truthy(Jmod(k_46985, 2.0)) ? 23.4 : 21.0))))}; invoke(t94431, NM(48), SITE(61490), t94432, uint32_t(6)); }); });
}
} }
(void)({ const Value t94433 = p_46973; ({ const Value t94434[] = {(less(X_46982, Value(0.0), 0) ? (less(d_46984, Value(0.0), 0) ? TX(5179) : TX(5176)) : (less(d_46984, Value(0.0), 0) ? TX(3880) : TX(1673))), add(X_46982, Value((num(d_46984) * 11.0))), Value((num(y_46983) - 28.0)), Value(5.2), TX(5635), made(SHAPE(1169), {Value(20.0), Value(5.0)})}; invoke(t94433, NM(103), SITE(61491), t94434, uint32_t(6)); }); });
}
}
}
return undefined;
}
// back 2549
Value w6665(const Call& c) { (void)c;   const Value clk2_46197 = c.fn->held_()[0]; const Value SANS3_46211 = c.fn->held_()[1]; const Value U2_46208 = c.fn->held_()[2];  Value p_47055 = c[0]; Value S37_47056 = c[1]; Value D10_47057 = c[2]; 
Value W9_47058 = TX(5671);
(void)({ const Value t94598 = p_47055; ({ const Value t94599[] = {Value((-172.0)), Value((-99.0)), Value(344.0), Value(198.0), Value(5.0), ({ const Value t94600 = p_47055; ({ const Value t94601[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5672), TX(5669), TX(5227)}; invoke(t94600, NM(1092), SITE(61587), t94601, uint32_t(7)); }); }), TX(5673), Value(1.2)}; invoke(t94598, NM(107), SITE(61588), t94599, uint32_t(8)); }); });
(void)({ const Value t94602 = p_47055; ({ const Value t94603[] = {Value((-171.0)), Value(80.0), Value(342.0), Value(18.0), Value(2.0), ({ const Value t94604 = p_47055; ({ const Value t94605[] = {Value(0.0), Value(80.0), Value(0.0), Value(98.0), TX(5674), TX(5675), TX(5676)}; invoke(t94604, NM(1092), SITE(61589), t94605, uint32_t(7)); }); }), TX(5677), Value(0.6)}; invoke(t94602, NM(107), SITE(61590), t94603, uint32_t(8)); }); });
{ double x_47064 = (-160.0);
for (; (x_47064 < 170.0); (void)(x_47064 = (x_47064 + 20.0))) {
{
(void)({ const Value t94607 = p_47055; ({ const Value t94608[] = {Value(x_47064), Value(89.0), Value(2.2), TX(4150)}; invoke(t94607, NM(246), SITE(61591), t94608, uint32_t(4)); }); });
(void)({ const Value t94609 = p_47055; ({ const Value t94610[] = {Value((x_47064 - 0.5)), Value(88.4), Value(1.1), TX(1682)}; invoke(t94609, NM(246), SITE(61592), t94610, uint32_t(4)); }); });
}
} }
for (Walk t94611(listed({listed({Value((-163.0)), Value((-90.0))}), listed({Value(163.0), Value((-90.0))}), listed({Value((-163.0)), Value(70.0)}), listed({Value(163.0), Value(70.0)})})); t94611.next();) { const Value t94612 = listOf(t94611.now()); Value a2_47065 = element(t94612, 0.0); Value b_47066 = element(t94612, 1.0);
(void)({ const Value t94613 = p_47055; ({ const Value t94614[] = {a2_47065, b_47066, Value(3.8), Value((num(a2_47065) - num(b_47066)))}; invoke(t94613, NM(2572), SITE(61593), t94614, uint32_t(4)); }); });
}
(void)({ const Value t94615 = p_47055; ({ const Value t94616[] = {Value((-66.0)), Value((-2.0)), Value(95.0), ({ const Value t94617 = p_47055; ({ const Value t94618[] = {Value(0.0), Value((-97.0)), Value(0.0), Value(93.0), TX(5678), TX(1599)}; invoke(t94617, NM(1092), SITE(61594), t94618, uint32_t(6)); }); })}; invoke(t94615, NM(246), SITE(61595), t94616, uint32_t(4)); }); });
(void)({ const Value t94619 = p_47055; ({ const Value t94620[] = {Value((-66.0)), Value((-2.0)), Value(91.5), TX(5237)}; invoke(t94619, NM(246), SITE(61596), t94620, uint32_t(4)); }); });
(void)({ const Value t94621 = p_47055; ({ const Value t94622[] = {Value((-66.0)), Value((-2.0)), Value(88.5), TX(5679), TX(5534)}; invoke(t94621, NM(712), SITE(61597), t94622, uint32_t(5)); }); });
(void)({ const Value t94623 = p_47055; ({ const Value t94624[] = {S37_47056, get(S37_47056, NM(1126), SITE(61598)), get(S37_47056, NM(303), SITE(61599)), Value(84.0), Value(5.0), TX(5648)}; invoke(t94623, NM(929), SITE(61600), t94624, uint32_t(6)); }); });
(void)({ const Value t94625 = p_47055; ({ const Value t94626[] = {S37_47056, Value(84.0), made(SHAPE(1179), {listed({Value(15.0), Value(9.0), Value(5.0)}), listed({Value(3.6), Value(2.0), Value(1.0)}), listed({W9_47058, W9_47058, TX(5680)}), Value(5.0), TX(5480)})}; invoke(t94625, NM(2558), SITE(61601), t94626, uint32_t(3)); }); });
(void)({ const Value t94627 = p_47055; ({ const Value t94628[] = {S37_47056, Value(57.0), Value(17.0), W9_47058, made(SHAPE(1153), {made(SHAPE(1126), {Value(0.54), Value(0.15), Value(1.0)}), TX(5577)})}; invoke(t94627, NM(2559), SITE(61602), t94628, uint32_t(5)); }); });
(void)({ const Value t94629 = p_47055; ({ const Value t94630[] = {add(TX(5269), get(S37_47056, NM(2560), SITE(61603))), Value((-66.0)), Value(34.0), Value(7.0), TX(5680), made(SHAPE(1156), {Value(54.0)})}; invoke(t94629, NM(103), SITE(61604), t94630, uint32_t(6)); }); });
(void)({ const Value t94631 = p_47055; ({ const Value t94632[] = {Value(98.0), Value((-22.0)), Value(56.0), ({ const Value t94633 = p_47055; ({ const Value t94634[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(34.0), TX(5678), TX(1599)}; invoke(t94633, NM(1092), SITE(61605), t94634, uint32_t(6)); }); })}; invoke(t94631, NM(246), SITE(61606), t94632, uint32_t(4)); }); });
(void)({ const Value t94635 = p_47055; ({ const Value t94636[] = {Value(98.0), Value((-22.0)), Value(53.4), TX(5237)}; invoke(t94635, NM(246), SITE(61607), t94636, uint32_t(4)); }); });
(void)({ const Value t94637 = p_47055; ({ const Value t94638[] = {Value(98.0), Value((-22.0)), Value(51.4), TX(5679), TX(5534)}; invoke(t94637, NM(712), SITE(61608), t94638, uint32_t(5)); }); });
{ double k_47067 = 0.0;
for (; (k_47067 <= 20.0); (k_47067 = (k_47067 + 1.0))) {
{
Value w_47068 = ({ const Value t94640[] = {Value(((-120.0) + (12.0 * k_47067)))}; call(clk2_46197, undefined, t94640, uint32_t(1)); }); double c2_47069 = std::cos(num(w_47068)); double s2_47070 = std::sin(num(w_47068)); bool b_47071 = (Jmod(k_47067, 5.0) == 0.0);
(void)({ const Value t94641 = p_47055; ({ const Value t94642[] = {((k_47067 > 12.0) ? TX(5648) : W9_47058), Value((b_47071 ? 2.8 : 1.2)), Value((98.0 + (c2_47069 * 48.0))), Value(((-22.0) + (s2_47070 * 48.0))), Value((98.0 + (c2_47069 * (b_47071 ? 39.0 : 43.0)))), Value(((-22.0) + (s2_47070 * (b_47071 ? 39.0 : 43.0))))}; invoke(t94641, NM(48), SITE(61609), t94642, uint32_t(6)); }); });
if ((Jmod(k_47067, 10.0) == 0.0)) {
(void)({ const Value t94643 = p_47055; ({ const Value t94644[] = {Value(toStr(Value((k_47067 / 10.0)))), Value((98.0 + (c2_47069 * 26.0))), Value(((-22.0) + (s2_47070 * 26.0))), Value(13.0), W9_47058, ({ Obj* t94645 = object(2); copyInto(t94645, SANS3_46211); t94645->put(NM(2510), Value(20.0)); Value{t94645}; })}; invoke(t94643, NM(2557), SITE(61610), t94644, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t94646 = p_47055; ({ const Value t94647[] = {TX(3079), Value(98.0), Value(6.0), Value(7.0), TX(5680)}; invoke(t94646, NM(103), SITE(61611), t94647, uint32_t(5)); }); });
(void)f6666(TX(5681), 7.0, (-86.0), 54.0, p_47055);
(void)f6666(TX(5176), 124.0, (-86.0), 30.0, p_47055);
(void)({ const Value t94648 = p_47055; ({ const Value t94649[] = {Value(40.0), Value(40.0), Value(84.0), Value(32.0), Value(3.0), TX(5682), TX(5683), Value(1.4)}; invoke(t94648, NM(107), SITE(61612), t94649, uint32_t(8)); }); });
(void)({ const Value t94650 = p_47055; ({ const Value t94651[] = {Value(130.0), Value(40.0), Value(28.0), Value(32.0), Value(3.0), TX(5682), TX(5683), Value(1.4)}; invoke(t94650, NM(107), SITE(61613), t94651, uint32_t(8)); }); });
(void)({ const Value t94652 = p_47055; ({ const Value t94653[] = {get(U2_46208, NM(140), SITE(61614)), Value(113.0), Value(66.0), Value(6.0), TX(5684), made(SHAPE(1164), {Value(5.0), Value(18.0)})}; invoke(t94652, NM(103), SITE(61615), t94653, uint32_t(6)); }); });
return undefined;
}
// function 5721
Value w6919(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_48546 = c.fn->held_()[0];  Value i_48552 = c[0]; Value f3_48553 = c[1]; 
return ({ const Value t98395 = self; ({ const Value t98396[] = {p_48546, f3_48553, TX(6195)}; invoke(t98395, NM(468), SITE(63946), t98396, uint32_t(3)); }); });
}
// live 6131
Value w6975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48758 = c[0]; Value S37_48759 = c[1]; Value D10_48760 = c[2]; Value v_48761 = c[3]; 
Value e_48762 = ({ const Value t98978 = self; ({ const Value t98979[] = {({ const Value t98980[] = {Value(({ Value t98981 = get(v_48761, NM(0), SITE(64339)); (num(t98981) / num(get(S37_48759, NM(303), SITE(64340)))); }))}; call(G.clamp2_100, undefined, t98980, uint32_t(1)); })}; invoke(t98978, NM(108), SITE(64341), t98979, uint32_t(1)); }); });
(void)({ const Value t98982 = p_48758; ({ const Value t98983[] = {Value((-139.0)), Value((-7.0)), add(e_48762, Value(139.0)), Value(20.0), ({ const Value t98984 = p_48758; ({ const Value t98985[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(6299), TX(5869), TX(6300)}; invoke(t98984, NM(1092), SITE(64342), t98985, uint32_t(7)); }); })}; invoke(t98982, NM(229), SITE(64343), t98983, uint32_t(5)); }); });
(void)({ const Value t98986 = p_48758; ({ const Value t98987[] = {TX(6301), Value(1.4), e_48762, Value((-7.0)), e_48762, Value(13.0)}; invoke(t98986, NM(48), SITE(64344), t98987, uint32_t(6)); }); });
(void)({ const Value t98988 = p_48758; ({ const Value t98989[] = {get(v_48761, NM(35), SITE(64345)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t98990 = v_48761; ({ const Value t98991[] = {TX(6295), TX(6302)}; invoke(t98990, NM(254), SITE(64346), t98991, uint32_t(2)); }); }), ({ Obj* t98992 = object(2); copyInto(t98992, G.SANS_130); t98992->put(NM(2510), Value(20.0)); Value{t98992}; })}; invoke(t98988, NM(2557), SITE(64347), t98989, uint32_t(6)); }); });
(void)({ const Value t98993 = p_48758; ({ const Value t98994[] = {get(v_48761, NM(927), SITE(64348)), Value(15.5), Value(41.0), Value(17.0), TX(6295), ({ Obj* t98995 = object(2); copyInto(t98995, G.SANS_130); t98995->put(NM(2510), Value(52.0)); Value{t98995}; })}; invoke(t98993, NM(2557), SITE(64349), t98994, uint32_t(6)); }); });
(void)({ const Value t98996 = p_48758; ({ const Value t98997[] = {get(v_48761, NM(2566), SITE(64350)), Value(64.0), Value(47.0), Value(9.0), TX(6297), made(SHAPE(1156), {Value(34.0)})}; invoke(t98996, NM(37), SITE(64351), t98997, uint32_t(6)); }); });
return undefined;
}
// function 6513
Value w7013(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_48946 = c.fn->held_()[0]; const Value f3_48948 = c.fn->held_()[1];  Value q2_48949 = c[0]; Value i_48950 = c[1]; 
(void)({ const Value t99488 = (truthy(get(q2_48949, NM(152), SITE(64723))) ? listed({Value(({ double t99480 = ({ Value t99479 = get(q2_48949, NM(250), SITE(64706)); (num(t99479) - num(get(q2_48949, NM(7), SITE(64707)))); }); (t99480 / num(get(q2_48949, NM(158), SITE(64708)))); })), Value(({ double t99482 = ({ Value t99481 = get(q2_48949, NM(154), SITE(64709)); (num(t99481) - num(get(q2_48949, NM(8), SITE(64710)))); }); (t99482 / num(get(q2_48949, NM(158), SITE(64711)))); })), Value(({ Value t99483 = get(q2_48949, NM(152), SITE(64712)); (num(t99483) / num(get(q2_48949, NM(158), SITE(64713)))); }))}) : (truthy(get(self, NM(15), SITE(64722))) ? listed({get(get(self, NM(631), SITE(64714)), NM(7), SITE(64715)), get(get(self, NM(631), SITE(64716)), NM(8), SITE(64717)), Value(({ double t99487 = (num(get(get(self, NM(631), SITE(64718)), NM(152), SITE(64719))) * 1.17); (t99487 * num(({ const Value t99486 = ({ Value t99485 = G.CLEAN_144; element(t99485, ({ const Value t99484[] = {get(get(self, NM(957), SITE(64720)), NM(135), SITE(64721))}; call(G.bodyOf_91, undefined, t99484, uint32_t(1)); })); }); truthy(t99486) ? t99486 : Value(1.0); }))); }))}) : null)); set(self, NM(966), t99488, SITE(64724)); t99488; });
(void)({ const Value t99489 = x_48946; invoke(t99489, NM(31), SITE(64725), nullptr, uint32_t(0)); });
if (truthy(get(q2_48949, NM(152), SITE(64726)))) {
{
(void)({ const Value t99490 = x_48946; invoke(t99490, NM(174), SITE(64727), nullptr, uint32_t(0)); });
(void)({ const Value t99491 = x_48946; ({ const Value t99492[] = {get(q2_48949, NM(250), SITE(64728)), get(q2_48949, NM(154), SITE(64729)), get(q2_48949, NM(152), SITE(64730)), Value(0.0), Value(G.TAU2_99)}; invoke(t99491, NM(190), SITE(64731), t99492, uint32_t(5)); }); });
(void)({ const Value t99493 = x_48946; invoke(t99493, NM(305), SITE(64732), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t99494 = x_48946; ({ const Value t99495[] = {get(q2_48949, NM(7), SITE(64733)), get(q2_48949, NM(8), SITE(64734))}; invoke(t99494, NM(195), SITE(64735), t99495, uint32_t(2)); }); });
(void)({ const Value t99496 = x_48946; ({ const Value t99497[] = {get(q2_48949, NM(158), SITE(64736)), get(q2_48949, NM(158), SITE(64737))}; invoke(t99496, NM(170), SITE(64738), t99497, uint32_t(2)); }); });
(void)({ const Value t99498[] = {get(q2_48949, NM(158), SITE(64739)), i_48950}; call(f3_48948, undefined, t99498, uint32_t(2)); });
(void)({ const Value t99499 = x_48946; invoke(t99499, NM(38), SITE(64740), nullptr, uint32_t(0)); });
return undefined;
}
// lamps 6800
Value w7034(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49083 = c[0]; Value t_49084 = c[1]; Value L3_49085 = c[2]; Value all6_49086 = c[3]; 
bool on13_49087 = less(get(t_49084, NM(1420), SITE(65180)), Value(0.0), 1); Value left_49088 = ({ const Value t99905 = listed({({ const Value t99900 = ({ const Value t99898 = G.DRY_5; ({ const Value t99899[] = {get(get(self, NM(957), SITE(65181)), NM(135), SITE(65182))}; invoke(t99898, NM(57), SITE(65183), t99899, uint32_t(1)); }); }); truthy(t99900) ? t99900 : listed({TX(3880), Value((less(get(t_49084, NM(2530), SITE(65184)), Value(0.7), 0) || less(get(t_49084, NM(2371), SITE(65185)), Value(135.0), 1))), get(G.C_30, NM(1126), SITE(65186))}); }), listed({TX(6367), Value(!truthy(get(t_49084, NM(2370), SITE(65187)))), get(G.C_30, NM(1126), SITE(65188))}), ({ const Value t99903 = ({ const Value t99901 = G.AIR_4; ({ const Value t99902[] = {get(get(self, NM(957), SITE(65189)), NM(135), SITE(65190))}; invoke(t99901, NM(57), SITE(65191), t99902, uint32_t(1)); }); }); truthy(t99903) ? t99903 : listed({TX(5177), Value(less(get(t_49084, NM(2564), SITE(65192)), Value(108.0), 1)), get(G.C_30, NM(1126), SITE(65193))}); }), ({ const bool t99904 = less(get(t_49084, NM(579), SITE(65194)), Value(0.05), 1); !t99904 ? Value(t99904) : listed({TX(6368), Value(true), get(G.C_30, NM(1126), SITE(65195))}); })}); ({ const Value t99906[] = {get(global(NM(169), SITE(65196)), NM(1492), SITE(65197))}; invoke(t99905, NM(52), SITE(65198), t99906, uint32_t(1)); }); }); Value right_49089 = listed({listed({TX(6369), Value(less(get(t_49084, NM(2371), SITE(65199)), Value(50.0), 0)), get(G.C_30, NM(927), SITE(65200))}), listed({TX(5176), ({ const Value t99912 = get(t_49084, NM(2571), SITE(65201)); !t99912.none() ? t99912 : Value(({ Value t99911 = get(t_49084, NM(2426), SITE(65202)); less(t99911, Value(Jmax(0.4, (num(({ const Value t99910 = ({ Value t99908; t99908 = ({ const Value t99909 = get(get(self, NM(957), SITE(65203)), NM(536), SITE(65204)); if (t99909.none()) goto L99907; get(t99909, NM(303), SITE(65205)); }); L99907: t99908; }); truthy(t99910) ? t99910 : Value(60.0); })) * 0.04))), 0); })); }), get(G.C_30, NM(36), SITE(65206))}), listed({TX(6336), Value(less(get(t_49084, NM(1742), SITE(65207)), Value(60.0), 0)), get(G.C_30, NM(36), SITE(65208))})}); double y_49090 = (num(get(L3_49085, NM(1925), SITE(65209))) - 3.5); double gap3_49091 = (less(get(L3_49085, NM(360), SITE(65210)), Value(130.0), 1) ? 7.0 : 5.0); Value few_49092 = ({ const Value t99914 = ({ const bool t99913 = less(get(L3_49085, NM(360), SITE(65211)), Value(84.0), 0); t99913 ? Value(t99913) : get(self, NM(2523), SITE(65212)); }); truthy(t99914) ? t99914 : Value(!!truthy(get(L3_49085, NM(595), SITE(65213)))); });
(void)({ const Value t99916 = ({ const Value t99915[] = {Value(10.5), Value(600.0)}; call(G.F_31, undefined, t99915, uint32_t(2)); }); set(x_49083, NM(24), t99916, SITE(65214)); t99916; });
(void)({ const Value t99917 = TX(12); set(x_49083, NM(28), t99917, SITE(65215)); t99917; });
(void)({ const Value t99918 = TX(2477); set(x_49083, NM(1782), t99918, SITE(65216)); t99918; });

Value p_49095 = Value(({ Value t99919 = get(L3_49085, NM(1088), SITE(65217)); (num(t99919) - num(get(L3_49085, NM(360), SITE(65218)))); }));
for (Walk t99920(left_49088); t99920.next();) { Value i_49099 = t99920.now();
if (truthy(({ const double t99921 = f7036(i_49099, p_49095, few_49092, on13_49087, all6_49086, x_49083, y_49090); truthy(t99921) ? Value(t99921) : Value(!truthy(few_49092)); }))) {
(void)(p_49095 = ({ Value t99922 = p_49095; add(t99922, add(f7035(i_49099, x_49083), Value(gap3_49091))); }));
}
}
(void)({ const Value t99923 = p_49095; set(self, NM(1327), t99923, SITE(65219)); t99923; });
(void)(p_49095 = ({ Value t99924 = get(L3_49085, NM(1088), SITE(65220)); add(t99924, get(L3_49085, NM(360), SITE(65221))); }));
for (Walk t99925(({ const Value t99926 = right_49089; invoke(t99926, NM(216), SITE(65222), nullptr, uint32_t(0)); })); t99925.next();) { Value i_49100 = t99925.now();
if (truthy(({ const Value t99931 = ({ const bool t99930 = (!truthy(few_49092) || ({ double t99928 = ({ Value t99927 = p_49095; (num(t99927) - num(f7035(i_49100, x_49083))); }); less(Value(t99928), add(get(self, NM(1327), SITE(65223)), Value(1.0)), 1); })); !t99930 ? Value(t99930) : Value(f7036(i_49100, Value(({ Value t99929 = p_49095; (num(t99929) - num(f7035(i_49100, x_49083))); })), few_49092, on13_49087, all6_49086, x_49083, y_49090)); }); truthy(t99931) ? t99931 : Value(!truthy(few_49092)); }))) {
(void)(p_49095 = Value(({ Value t99932 = p_49095; (num(t99932) - num(add(f7035(i_49100, x_49083), Value(gap3_49091)))); })));
}
}
(void)({ const Value t99933 = p_49095; set(self, NM(2525), t99933, SITE(65224)); t99933; });
return undefined;
}
// set 7493
Value w7125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_49433 = c[0]; Value spec2_49434 = c[1]; Value t100494 = c[2]; if (t100494.undef()) t100494 = Value(1.0); Value limiter_49435 = t100494; Value C6_49436 = c[3]; 
Value key7_49437 = ({ const Value t100501 = listed({car3_49433, ({ Value t100496; t100496 = ({ const Value t100497 = spec2_49434; if (t100497.none()) goto L100495; get(t100497, NM(1898), SITE(65743)); }); L100495: t100496; }), limiter_49435, ({ Value t100499; t100499 = ({ const Value t100500 = spec2_49434; if (t100500.none()) goto L100498; get(t100500, NM(1904), SITE(65744)); }); L100498: t100499; })}); invoke(t100501, NM(17), SITE(65745), nullptr, uint32_t(0)); });
if (equal(key7_49437, get(self, NM(208), SITE(65746)))) {
return undefined;
}
(void)({ const Value t100502 = key7_49437; set(self, NM(208), t100502, SITE(65747)); t100502; });
(void)({ const Value t100503 = car3_49433; set(self, NM(957), t100503, SITE(65748)); t100503; });
(void)({ const Value t100505 = ({ const Value t100504 = spec2_49434; truthy(t100504) ? t100504 : Value(object()); }); set(self, NM(2263), t100505, SITE(65749)); t100505; });
Value red_49438 = ({ const Value t100510 = ({ const Value t100509 = ({ Value t100507; t100507 = ({ const Value t100508 = spec2_49434; if (t100508.none()) goto L100506; get(t100508, NM(1898), SITE(65750)); }); L100506: t100507; }); truthy(t100509) ? t100509 : Value(6500.0); }); set(self, NM(1126), t100510, SITE(65751)); t100510; });
(void)({ const double t100511 = 1.0; set(self, NM(1299), Value(t100511), SITE(65752)); t100511; });
(void)({ const double t100512 = 0.0; set(self, NM(638), Value(t100512), SITE(65753)); t100512; });
(void)({ const Value t100514 = ({ const Value t100513[] = {car3_49433}; call(G.norm_185, undefined, t100513, uint32_t(1)); }); set(self, NM(186), t100514, SITE(65754)); t100514; });
if (truthy(get(self, NM(119), SITE(65755)))) {
{
Value D10_49439 = ({ const Value t100515 = self; ({ const Value t100516[] = {car3_49433, C6_49436}; invoke(t100515, NM(119), SITE(65756), t100516, uint32_t(2)); }); }); Value n3_49440 = get(D10_49439, NM(940), SITE(65757)); Value gone2_49441 = element(get(self, NM(186), SITE(65758)), n3_49440); Value small11_49442 = ({ const Value t100517 = get(self, NM(186), SITE(65759)); ({ const Value t100518[] = {Value(function(w7126, "", 1, {gone2_49441}, 2))}; invoke(t100517, NM(460), SITE(65760), t100518, uint32_t(1)); }); });
if ((equal(({ Value t100520; t100520 = ({ const Value t100521 = gone2_49441; if (t100521.none()) goto L100519; get(t100521, NM(158), SITE(65761)); }); L100519: t100520; }), TX(5149)) && less(small11_49442, Value(0.0), 3))) {
{
const Value t100522 = element(get(self, NM(186), SITE(65762)), small11_49442); needObject(t100522); Value x_49444 = get(t100522, NM(7), SITE(65763)); Value y_49445 = get(t100522, NM(8), SITE(65764)); Value Y_49446 = get(t100522, NM(256), SITE(65765)); Value r_49447 = get(t100522, NM(152), SITE(65766));
(void)({ Value t100525 = get(self, NM(186), SITE(65769)); ({ const Value t100524 = ({ Obj* t100523 = object(8); copyInto(t100523, gone2_49441); t100523->put(NM(7), x_49444); t100523->put(NM(8), y_49445); t100523->put(NM(256), Y_49446); t100523->put(NM(152), r_49447); t100523->put(NM(2601), listed({element(get(gone2_49441, NM(2601), SITE(65767)), 0.0), Value(40.0), element(get(gone2_49441, NM(2601), SITE(65768)), 2.0), Value(40.0)})); t100523->put(NM(2585), Value(0.0)); t100523->put(NM(773), Value(0.0)); Value{t100523}; }); put(t100525, small11_49442, t100524); t100524; }); });
}
}
(void)({ const Value t100528 = ({ const Value t100526 = get(self, NM(186), SITE(65770)); ({ const Value t100527[] = {Value(function(w7127, "", 2, {n3_49440, D10_49439}, 2))}; invoke(t100526, NM(52), SITE(65771), t100527, uint32_t(1)); }); }); set(self, NM(186), t100528, SITE(65772)); t100528; });
}
}
(void)({ const Value t100531 = ({ const Value t100529 = get(self, NM(186), SITE(65773)); ({ const Value t100530[] = {Value(function(w7128, "", 1, {}, 2))}; invoke(t100529, NM(55), SITE(65774), t100530, uint32_t(1)); }); }); set(self, NM(219), t100531, SITE(65775)); t100531; });
(void)({ const double t100532 = (std::ceil(((num(red_49438) * 1.09) / 1000.0)) * 1000.0); set(self, NM(13), Value(t100532), SITE(65776)); t100532; });
(void)({ const Value t100534 = ({ const Value t100533 = element(G.RED_149, car3_49433); truthy(t100533) ? t100533 : red_49438; }); set(self, NM(1126), t100534, SITE(65777)); t100534; });
for (Walk t100535(get(self, NM(186), SITE(65778))); t100535.next();) { Value c2_49451 = t100535.now();
{
(void)({ const double t100537 = ({ const double t100536 = 0.0; set(c2_49451, NM(1011), Value(t100536), SITE(65779)); t100536; }); set(c2_49451, NM(2604), Value(t100537), SITE(65780)); t100537; });
if (equal(get(c2_49451, NM(158), SITE(65781)), TX(5148))) {
{
Value top3_49452 = get(c2_49451, NM(303), SITE(65782)); Value major_49453 = ({ const Value t100538 = get(c2_49451, NM(2583), SITE(65783)); truthy(t100538) ? t100538 : Value(1000.0); });
double need3_49454 = ((num(red_49438) * Jmax(1.0, Jmin(num(limiter_49435), 1.2))) * 1.015);
if (less(Value(need3_49454), top3_49452, 1)) {
{
(void)(top3_49452 = Value(({ double t100539 = std::ceil(((need3_49454 * 1.02) / num(major_49453))); (t100539 * num(major_49453)); })));
(void)({ const Value t100540 = null; set(c2_49451, NM(350), t100540, SITE(65784)); t100540; });
}
}
if (less(red_49438, Value((num(top3_49452) * 0.5)), 0)) {
(void)(top3_49452 = Value(({ double t100543 = (num(major_49453) * 2.0); Jmax(t100543, ({ double t100542 = std::ceil(({ double t100541 = (num(red_49438) * 1.3); (t100541 / num(major_49453)); })); (t100542 * num(major_49453)); })); })));
}
while ((({ Value t100544 = top3_49452; (num(t100544) / num(major_49453)); }) > 17.0)) {
(void)(major_49453 = Value((num(major_49453) * 2.0)));
}
(void)({ const Value t100545 = global(NM(50), SITE(65785)); ({ const Value t100546[] = {c2_49451, made(SHAPE(1241), {top3_49452, Value(0.0), major_49453, ({ const Value t100547 = get(c2_49451, NM(2560), SITE(65786)); truthy(t100547) ? t100547 : Value(1000.0); }), red_49438})}; invoke(t100545, NM(443), SITE(65787), t100546, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t100548 = self; invoke(t100548, NM(890), SITE(65788), nullptr, uint32_t(0)); });
return undefined;
}
// at15 7754
Value w7157(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value c2_49558 = c.fn->held_()[0]; Box* h4_49580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double ro_49570 = num(c.fn->held_()[2]); const Value r_49563 = c.fn->held_()[3]; const Value X_49561 = c.fn->held_()[4]; const Value Y_49562 = c.fn->held_()[5]; const Value far7_49583 = c.fn->held_()[6];  Value v_49605 = c[0]; 
Value s2_49606 = Value(toStr(Value(Jround((num(v_49605) / num(get(c2_49558, NM(2568), SITE(66168)))))))); Value a2_49607 = ({ const Value t100963 = self; ({ const Value t100964[] = {c2_49558, v_49605}; invoke(t100963, NM(2470), SITE(66169), t100964, uint32_t(2)); }); }); double C6_49608 = std::cos(num(a2_49607)); double q2_49609 = std::sin(num(a2_49607)); double wd_49610 = f7156(s2_49606, far7_49583, c2_49558, h4_49580); double ext_49611 = Jmin(((wd_49610 / 2.0) / Jmax(0.001, std::fabs(C6_49608))), ((num(h4_49580->v) / 2.0) / Jmax(0.001, std::fabs(q2_49609)))); double R4_49612 = ({ double t100966 = (ro_49570 - (num(r_49563) * 0.165)); (t100966 - num(({ const Value t100965[] = {Value(ext_49611), Value((Jhypot(wd_49610, num(h4_49580->v)) / 2.0)), Value(0.35)}; call(G.mix2_153, undefined, t100965, uint32_t(3)); }))); });
return listed({s2_49606, add(X_49561, Value((C6_49608 * R4_49612))), add(Y_49562, Value((q2_49609 * R4_49612))), Value(wd_49610), v_49605});
}
// function 8227
Value w7214(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t101689 = listOf(c[0]); Value k_49849 = element(t101689, 0.0); Value v_49850 = element(t101689, 1.0); 
return listed({k_49849, listed({({ const Value t101690[] = {Value(({ Value t101691 = element(v_49850, 0.0); (num(t101691) / Jmax(1.0, num(lengthOf(get(self, NM(119), SITE(66905)), SITE(66906))))); }))}; call(G.r1_204, undefined, t101690, uint32_t(1)); }), Value(Jround(num(element(v_49850, 1.0))))})});
}
// say 8361
Value w7233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_49896 = c[0]; 
(void)({ const Value t101811 = self; invoke(t101811, NM(879), SITE(67022), nullptr, uint32_t(0)); });
(void)({ const Value t101812 = words2_49896; set(self, NM(2684), t101812, SITE(67023)); t101812; });
(void)({ const double t101813 = 6.0; set(self, NM(12), Value(t101813), SITE(67024)); t101813; });
return undefined;
}
// draw 8410
Value w7243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49920 = c[0]; Value b_49921 = c[1]; Value L3_49922 = c[2]; Value soil_49923 = c[3]; Value hor_49924 = c[4]; Value t101882 = c[5]; if (t101882.undef()) t101882 = TX(2); Value name_49925 = t101882; Value t101883 = c[6]; if (t101883.undef()) t101883 = Value(1.0); Value seed2_49926 = t101883; Value t101884 = c[7]; if (t101884.undef()) t101884 = ({ Value t101885 = get(b_49921, NM(8), SITE(67078)); add(t101885, Value((num(get(b_49921, NM(197), SITE(67079))) * 0.5))); }); Value mid5_49927 = t101884; 
if (less(get(self, NM(158), SITE(67080)), Value(0.0), 2)) {
return undefined;
}
double a2_49928 = ({ double t101887 = ({ Value t101886 = get(self, NM(158), SITE(67081)); (num(t101886) * num(get(self, NM(158), SITE(67082)))); }); (t101887 * (3.0 - (2.0 * num(get(self, NM(158), SITE(67083)))))); }); Value top3_49929 = ({ const Value t101888[] = {({ const Value t101892 = ({ Value t101890; t101890 = ({ const Value t101891 = L3_49922; if (t101891.none()) goto L101889; get(t101891, NM(13), SITE(67084)); }); L101889: t101890; }); truthy(t101892) ? t101892 : listed({Value(16.0), Value(19.0), Value(23.0)}); }), G.NIGHT_222, Value(0.12)}; call(G.mixc_220, undefined, t101888, uint32_t(3)); }); Value low9_49930 = ({ const Value t101893[] = {({ const Value t101897 = ({ Value t101895; t101895 = ({ const Value t101896 = L3_49922; if (t101896.none()) goto L101894; get(t101896, NM(289), SITE(67085)); }); L101894: t101895; }); truthy(t101897) ? t101897 : listed({Value(27.0), Value(31.0), Value(36.0)}); }), G.NIGHT_222, Value(0.12)}; call(G.mixc_220, undefined, t101893, uint32_t(3)); }); Value g_49931 = ({ const Value t101898[] = {({ const Value t101899 = soil_49923; truthy(t101899) ? t101899 : listed({Value(22.0), Value(25.0), Value(24.0)}); }), G.NIGHT_222, Value(0.12)}; call(G.mixc_220, undefined, t101898, uint32_t(3)); }); Value y_49932 = ({ Value t101900 = get(b_49921, NM(8), SITE(67086)); add(t101900, Value((num(get(b_49921, NM(197), SITE(67087))) * num(hor_49924)))); });
(void)({ const Value t101901 = x_49920; invoke(t101901, NM(31), SITE(67088), nullptr, uint32_t(0)); });
(void)({ const Value t101902 = x_49920; invoke(t101902, NM(174), SITE(67089), nullptr, uint32_t(0)); });
(void)({ const Value t101903 = x_49920; ({ const Value t101904[] = {get(b_49921, NM(7), SITE(67090)), get(b_49921, NM(8), SITE(67091)), get(b_49921, NM(4), SITE(67092)), get(b_49921, NM(197), SITE(67093))}; invoke(t101903, NM(229), SITE(67094), t101904, uint32_t(4)); }); });
(void)({ const Value t101905 = x_49920; invoke(t101905, NM(305), SITE(67095), nullptr, uint32_t(0)); });
Value q2_49934 = ({ const Value t101906 = x_49920; ({ const Value t101907[] = {Value(0.0), get(b_49921, NM(8), SITE(67096)), Value(0.0), ({ Value t101908 = get(b_49921, NM(8), SITE(67097)); add(t101908, get(b_49921, NM(197), SITE(67098))); })}; invoke(t101906, NM(280), SITE(67099), t101907, uint32_t(4)); }); }); double h4_49935 = Jmin(0.96, Jmax(0.06, num(hor_49924)));
for (Walk t101909(listed({listed({Value(0.0), top3_49929}), listed({Value((h4_49935 * 0.62)), ({ const Value t101911[] = {top3_49929, low9_49930, Value(0.55)}; call(G.mixc_220, undefined, t101911, uint32_t(3)); })}), listed({Value((h4_49935 * 0.9)), low9_49930}), listed({Value(Jmin(1.0, (h4_49935 + 0.07))), ({ const Value t101912[] = {low9_49930, g_49931, Value(0.62)}; call(G.mixc_220, undefined, t101912, uint32_t(3)); })}), listed({Value(Jmin(1.0, (h4_49935 + 0.2))), g_49931}), listed({Value(1.0), ({ const Value t101913[] = {g_49931, G.NIGHT_222, Value(0.38)}; call(G.mixc_220, undefined, t101913, uint32_t(3)); })})})); t101909.next();) { const Value t101910 = listOf(t101909.now()); Value p_49940 = element(t101910, 0.0); Value c2_49941 = element(t101910, 1.0);
(void)({ const Value t101914 = q2_49934; ({ const Value t101915[] = {Value(Jmin(1.0, num(p_49940))), ({ const Value t101916[] = {c2_49941, Value(a2_49928)}; call(G.rgb2_221, undefined, t101916, uint32_t(2)); })}; invoke(t101914, NM(43), SITE(67100), t101915, uint32_t(2)); }); });
}
(void)({ const Value t101917 = q2_49934; set(x_49920, NM(25), t101917, SITE(67101)); t101917; });
(void)({ const Value t101918 = x_49920; ({ const Value t101919[] = {get(b_49921, NM(7), SITE(67102)), get(b_49921, NM(8), SITE(67103)), get(b_49921, NM(4), SITE(67104)), get(b_49921, NM(197), SITE(67105))}; invoke(t101918, NM(44), SITE(67106), t101919, uint32_t(4)); }); });
double R4_49936 = Jmin(num(get(b_49921, NM(4), SITE(67107))), 520.0);
{ double n3_49949 = 0.0;
for (; (n3_49949 < 4.0); (n3_49949 = (n3_49949 + 1.0))) {
(void)({ Value t101926 = ({ Value t101923 = get(b_49921, NM(7), SITE(67108)); add(t101923, Value((({ Value t101922 = get(b_49921, NM(4), SITE(67109)); (num(t101922) * ({ double t101921 = n3_49949; (t101921 + f7244(n3_49949, seed2_49926)); })); }) / 4.0))); }); double t101927 = (num(y_49932) - ({ double t101924 = (num(get(b_49921, NM(197), SITE(67110))) * h4_49935); (t101924 * (0.25 + (0.5 * f7244((n3_49949 + 9.0), seed2_49926)))); })); double t101928 = (R4_49936 * (0.24 + (0.2 * f7244((n3_49949 + 5.0), seed2_49926)))); f7245(t101926, Value(t101927), t101928, (R4_49936 * 0.06), ({ const Value t101925[] = {low9_49930, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.25)}; call(G.mixc_220, undefined, t101925, uint32_t(3)); }), 0.22, x_49920, a2_49928); });
} }
{ double n3_49950 = 0.0;
for (; (n3_49950 < 7.0); (n3_49950 = (n3_49950 + 1.0))) {
(void)({ Value t101934 = ({ Value t101932 = get(b_49921, NM(7), SITE(67111)); add(t101932, Value((({ Value t101931 = get(b_49921, NM(4), SITE(67112)); (num(t101931) * ({ double t101930 = n3_49950; (t101930 + f7244((n3_49950 + 20.0), seed2_49926)); })); }) / 7.0))); }); Value t101935 = add(y_49932, Value(((R4_49936 * 0.008) * n3_49950))); double t101936 = (R4_49936 * (0.13 + (0.15 * f7244((n3_49950 + 30.0), seed2_49926)))); double t101937 = (R4_49936 * (0.035 + (0.05 * f7244((n3_49950 + 40.0), seed2_49926)))); f7245(t101934, t101935, t101936, t101937, ({ const Value t101933[] = {g_49931, (truthy(double(i32(n3_49950) & i32(1.0))) ? G.NIGHT_222 : low9_49930), Value((0.28 + (0.25 * f7244((n3_49950 + 50.0), seed2_49926))))}; call(G.mixc_220, undefined, t101933, uint32_t(3)); }), 0.7, x_49920, a2_49928); });
} }
{ double n3_49951 = 0.0;
for (; (n3_49951 < 5.0); (n3_49951 = (n3_49951 + 1.0))) {
(void)({ Value t101944 = ({ Value t101940 = get(b_49921, NM(7), SITE(67113)); add(t101940, Value(({ Value t101939 = get(b_49921, NM(4), SITE(67114)); (num(t101939) * f7244((n3_49951 + 60.0), seed2_49926)); }))); }); Value t101945 = add(y_49932, Value(({ double t101942 = (num(({ Value t101941 = get(b_49921, NM(8), SITE(67115)); add(t101941, get(b_49921, NM(197), SITE(67116))); })) - num(y_49932)); (t101942 * (0.3 + (0.6 * f7244((n3_49951 + 70.0), seed2_49926)))); }))); double t101946 = (R4_49936 * (0.22 + (0.2 * f7244((n3_49951 + 80.0), seed2_49926)))); double t101947 = (R4_49936 * (0.05 + (0.05 * f7244((n3_49951 + 90.0), seed2_49926)))); f7245(t101944, t101945, t101946, t101947, ({ const Value t101943[] = {g_49931, (truthy(double(i32(n3_49951) & i32(1.0))) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.NIGHT_222), Value(0.16)}; call(G.mixc_220, undefined, t101943, uint32_t(3)); }), 0.5, x_49920, a2_49928); });
} }
if (truthy(name_49925)) {
{
(void)({ const double t101948 = a2_49928; set(x_49920, NM(45), Value(t101948), SITE(67117)); t101948; });
(void)({ const Value t101949 = TX(11); set(x_49920, NM(28), t101949, SITE(67118)); t101949; });
(void)({ const Value t101950 = TX(2477); set(x_49920, NM(1782), t101950, SITE(67119)); t101950; });
(void)({ const Value t101952 = ({ const Value t101951[] = {Value(22.0), Value(600.0)}; call(G.F_31, undefined, t101951, uint32_t(2)); }); set(x_49920, NM(24), t101952, SITE(67120)); t101952; });
(void)({ const Value t101953 = TX(6499); set(x_49920, NM(33), t101953, SITE(67121)); t101953; });
(void)({ const double t101954 = 8.0; set(x_49920, NM(34), Value(t101954), SITE(67122)); t101954; });
(void)({ const Value t101955 = TX(4142); set(x_49920, NM(25), t101955, SITE(67123)); t101955; });
(void)({ const Value t101956 = x_49920; ({ const Value t101957[] = {name_49925, ({ Value t101958 = get(b_49921, NM(7), SITE(67124)); add(t101958, Value((num(get(b_49921, NM(4), SITE(67125))) / 2.0))); }), Value((num(mid5_49927) - 12.0))}; invoke(t101956, NM(29), SITE(67126), t101957, uint32_t(3)); }); });
}
}
(void)({ const Value t101959 = x_49920; invoke(t101959, NM(38), SITE(67127), nullptr, uint32_t(0)); });
return undefined;
}
// function 8473
Value w7253(const Call& c) { (void)c;      
Value g_49978 = ({ const Value t102009[] = {Value(8192.0)}; construct(global(NM(528), SITE(67138)), t102009, uint32_t(1)); });
double q2_49979 = 1234567.0;
{ double i_49980 = 0.0;
for (; (i_49980 < 8192.0); (i_49980 = (i_49980 + 1.0))) {
{
(void)(q2_49979 = double(i32((Jimul(({ double t102011 = q2_49979; double(i32(t102011) ^ i32(double(u32(q2_49979) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t102014 = i_49980; ({ const double t102013 = (double(u32(({ double t102012 = q2_49979; double(i32(t102012) ^ i32(double(u32(q2_49979) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_49978, Value(t102014), Value(t102013)); t102013; }); });
}
} }
return g_49978;
}
// function 9422
Value w7345(const Call& c) { (void)c;   const Value K_50510 = c.fn->held_()[0]; const Value X_50511 = c.fn->held_()[1]; const Value X2_50512 = c.fn->held_()[2];  Value t_50513 = c[0]; 
if (truthy(({ const bool t102952 = !equal(get(t_50513, NM(56), SITE(67883)), TX(56)); t102952 ? Value(t102952) : get(t_50513, NM(119), SITE(67884)); }))) {
return Value(false);
}
const Value t102953 = listOf(f31(get(K_50510, NM(144), SITE(67885)), t_50513)); Value a2_50514 = element(t102953, 0.0); Value b_50515 = element(t102953, 1.0);
return Value((less(X_50511, a2_50514, 1) && less(X2_50512, b_50515, 0)));
}
// busy 9461
Value w7350(const Call& c) { Globals& G = *now_; (void)c;     Value h4_50528 = c[0]; Value late3_50529 = c[1]; 
double u_50530 = Jmod((Jmod(num(h4_50528), 24.0) + 24.0), 24.0); double day17_50531 = ({ Value t102964 = ({ const Value t102962[] = {Value(u_50530), Value(5.4), Value(9.0)}; call(G.ease_227, undefined, t102962, uint32_t(3)); }); (num(t102964) * (1.0 - num(({ const Value t102963[] = {Value(u_50530), Value(18.5), Value((truthy(late3_50529) ? 27.0 : 23.5))}; call(G.ease_227, undefined, t102963, uint32_t(3)); })))); }); double eve6_50532 = (truthy(late3_50529) ? ((num(({ const Value t102965[] = {Value(u_50530), Value(17.0), Value(20.5)}; call(G.ease_227, undefined, t102965, uint32_t(3)); })) * 0.5) + ((u_50530 < 3.0) ? (0.6 * (1.0 - (u_50530 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t102966[] = {Value(((0.05 + (0.95 * day17_50531)) + eve6_50532)), Value(0.04), Value(1.3)}; call(G.clamp4_224, undefined, t102966, uint32_t(3)); });
}
// source 9808
Value w7370(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50577 = c[0]; Value x_50578 = c[1]; Value y_50579 = c[2]; Value dx_50580 = c[3]; Value dy_50581 = c[4]; Value r0_50582 = c[5]; Value r12_50583 = c[6]; Value col_50584 = c[7]; Value a2_50585 = c[8]; 
if (!truthy(G.list_372)) {
return Value(false);
}
Value M7_50586 = ({ const Value t103057 = c2_50577; invoke(t103057, NM(230), SITE(67964), nullptr, uint32_t(0)); }); double k_50587 = ({ Value t103058 = get(M7_50586, NM(120), SITE(67965)); Jhypot(num(t103058), num(get(M7_50586, NM(121), SITE(67966)))); });
(void)(G.last_373 = null);
(void)({ const Value t103059 = G.list_372; ({ const Value t103060[] = {listed({({ double t103062 = ({ double t103061 = (num(get(M7_50586, NM(120), SITE(67967))) * num(x_50578)); (t103061 + (num(get(M7_50586, NM(154), SITE(67968))) * num(y_50579))); }); add(Value(t103062), get(M7_50586, NM(231), SITE(67969))); }), ({ double t103064 = ({ double t103063 = (num(get(M7_50586, NM(121), SITE(67970))) * num(x_50578)); (t103063 + (num(get(M7_50586, NM(232), SITE(67971))) * num(y_50579))); }); add(Value(t103064), get(M7_50586, NM(196), SITE(67972))); }), Value(({ double t103065 = (num(get(M7_50586, NM(120), SITE(67973))) * num(dx_50580)); (t103065 + (num(get(M7_50586, NM(154), SITE(67974))) * num(dy_50581))); })), Value(({ double t103066 = (num(get(M7_50586, NM(121), SITE(67975))) * num(dx_50580)); (t103066 + (num(get(M7_50586, NM(232), SITE(67976))) * num(dy_50581))); })), Value((num(r0_50582) * k_50587)), Value((num(r12_50583) * k_50587)), col_50584, Value((num(a2_50585) * num(get(c2_50577, NM(45), SITE(67977)))))})}; invoke(t103059, NM(2), SITE(67978), t103060, uint32_t(1)); }); });
return Value(true);
}
// workOf 10373
Value w7391(const Call& c) { Globals& G = *now_; (void)c;     Value name_50684 = c[0]; Value sh3_50685 = c[1]; 
Value w_50686 = ({ const Value t103174 = G.store_405; ({ const Value t103175[] = {sh3_50685}; invoke(t103174, NM(191), SITE(68027), t103175, uint32_t(1)); }); });
if (({ Value t103176 = w_50686; equal(t103176, ({ 0.0; undefined; })); })) {
{
double s2_50687 = 0.0;
Value l_50688 = (truthy(get(sh3_50685, NM(223), SITE(68030))) ? ({ const Value t103177 = get(sh3_50685, NM(223), SITE(68028)); ({ const Value t103178[] = {Value((-1.0))}; invoke(t103177, NM(53), SITE(68029), t103178, uint32_t(1)); }); }) : sh3_50685);
for (Walk t103179(l_50688); t103179.next();) { Value p_50689 = t103179.now();
(void)(s2_50687 = Jmod(({ double t103181 = ({ double t103180 = (s2_50687 * 31.0); (t103180 + std::fabs(double(i32((num(element(p_50689, 0.0)) * 997.0)) | i32(0.0)))); }); (t103181 + double(i32((num(element(p_50689, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t103182 = G.store_405; ({ const Value t103183[] = {sh3_50685, (w_50686 = ({ Value t103186 = ({ const Value t103184 = name_50684; ({ const Value t103185[] = {regex(TX(6508), ""), TX(2)}; invoke(t103184, NM(1561), SITE(68031), t103185, uint32_t(2)); }); }); f87(t103186, sh3_50685, s2_50687); }))}; invoke(t103182, NM(194), SITE(68032), t103183, uint32_t(2)); }); });
}
}
return w_50686;
}
// hush 10408
Value w7395(const Call& c) { Globals& G = *now_; (void)c;     Value f3_50695 = c[0]; 
Value was_50696 = G.quiet2_415;
(void)(G.quiet2_415 = Value(true));
{ Finally fin_103217([&] {
(void)(G.quiet2_415 = was_50696);
});
{
(void)call(f3_50695, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// closePath 11195
Value w7420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103335 = get(G.P2_434, NM(179), SITE(68131)); ({ const Value t103336[] = {self}; invoke(t103335, NM(241), SITE(68132), t103336, uint32_t(1)); }); });
return undefined;
}
// function 14517
Value w7754(const Call& c) { (void)c;     Value p_52486 = c[0]; 
return element(p_52486, 0.0);
}
// top3 14569
double f7759(Value a2_52538, double h4_52523, Value i_52514) { Globals& G = *now_; 
return ((h4_52523 + (7.0 * num(({ const Value t107837[] = {get(i_52514, NM(131), SITE(71133)), Value(3.0), Value((num(a2_52538) * 5.0))}; call(G.noise_229, undefined, t107837, uint32_t(3)); })))) * (1.0 - Jpow(std::fabs(num(a2_52538)), 1.9)));
}
// ibex 14910
Value w7779(const Call& c) { (void)c;     Value K_52645 = c[0]; Value q2_52646 = c[1]; 
(void)({ const Value t108039 = K_52645; ({ const Value t108040[] = {q2_52646, TX(520), made(SHAPE(261), {Value(10.0)})}; invoke(t108039, NM(1473), SITE(71275), t108040, uint32_t(3)); }); });
return undefined;
}
// spires 16274
Value w7846(const Call& c) { Globals& G = *now_; (void)c;     Value K_53226 = c[0]; Value i_53227 = c[1]; Value T5_53228 = c[2]; 
Value g_53229 = ({ const Value t110010 = K_53226; ({ const Value t110011[] = {Value(0.3), get(T5_53228, NM(250), SITE(72717))}; invoke(t110010, NM(30), SITE(72718), t110011, uint32_t(2)); }); }); Value P15_53230 = f128(K_53226, T5_53228, made(SHAPE(844), {g_53229}));
{ double e_53231 = 0.0;
for (; (e_53231 < 30.0); (e_53231 = (e_53231 + 1.0))) {
{
double a2_53232 = ({ double t110015 = ((e_53231 - 15.0) * 21.0); (t110015 + (9.0 * num(({ const Value t110013 = T5_53228; ({ const Value t110014[] = {Value(1.0), Value(e_53231)}; invoke(t110013, NM(152), SITE(72719), t110014, uint32_t(2)); }); })))); }); double h4_53233 = (17.0 + (12.0 * num(({ const Value t110016 = T5_53228; ({ const Value t110017[] = {Value(2.0), Value(e_53231)}; invoke(t110016, NM(152), SITE(72720), t110017, uint32_t(2)); }); })))); double w_53234 = (18.0 + (8.0 * num(({ const Value t110018 = T5_53228; ({ const Value t110019[] = {Value(3.0), Value(e_53231)}; invoke(t110018, NM(152), SITE(72721), t110019, uint32_t(2)); }); })))); Value q2_53235 = ({ const Value t110020 = T5_53228; ({ const Value t110021[] = {Value(4.0), Value(e_53231)}; invoke(t110020, NM(152), SITE(72722), t110021, uint32_t(2)); }); });
(void)({ const Value t110022 = P15_53230; ({ const Value t110023[] = {Value(a2_53232), Value((-3.0)), Value(w_53234), Value(h4_53233), (less(q2_53235, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_53235, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t110022, NM(107), SITE(72723), t110023, uint32_t(5)); }); });
(void)({ const Value t110024 = P15_53230; ({ const Value t110025[] = {listed({listed({Value((a2_53232 - 0.5)), Value((h4_53233 - 3.4))}), listed({Value((a2_53232 + 3.0)), Value((h4_53233 + 3.0))}), listed({Value(((a2_53232 + w_53234) - 3.0)), Value((h4_53233 + 3.0))}), listed({Value(((a2_53232 + w_53234) + 0.5)), Value((h4_53233 - 3.4))})}), ({ const Value t110026 = P15_53230; ({ const Value t110027[] = {(less(q2_53235, Value(0.4), 0) ? G.COPPER2_675 : G.TILE_426)}; invoke(t110026, NM(264), SITE(72724), t110027, uint32_t(1)); }); })}; invoke(t110024, NM(260), SITE(72725), t110025, uint32_t(2)); }); });
(void)({ const Value t110028 = P15_53230; ({ const Value t110029[] = {Value((a2_53232 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t110030 = get(i_53227, NM(131), SITE(72726)); add(t110030, Value(e_53231)); }), made(SHAPE(1278), {Value(0.8)})}; invoke(t110028, NM(269), SITE(72727), t110029, uint32_t(10)); }); });
}
} }
(void)({ const Value t110031 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t110032[] = {Value(function(w7847, "", 1, {P15_53230}, 2))}; invoke(t110031, NM(21), SITE(72728), t110032, uint32_t(1)); }); });
return undefined;
}
// solarfield 16649
Value w7869(const Call& c) { Globals& G = *now_; (void)c;     Value K_53444 = c[0]; Value i_53445 = c[1]; Value T5_53446 = c[2]; 
double n3_53447 = 5.0;
{ double e_53449 = (n3_53447 - 1.0);
for (; (e_53449 >= 0.0); (e_53449 = (e_53449 - 1.0))) {
{
Value z_53450 = ({ Value t110681 = get(i_53445, NM(133), SITE(73102)); add(t110681, Value((e_53449 * 9.0))); }); double m3_53451 = ({ Value t110682 = get(K_53444, NM(196), SITE(73103)); (num(t110682) / num(add(z_53450, get(K_53444, NM(300), SITE(73104))))); }); Value y_53452 = ({ const Value t110683 = K_53444; ({ const Value t110684[] = {({ const Value t110685 = get(K_53444, NM(78), SITE(73105)); ({ const Value t110686[] = {get(i_53445, NM(77), SITE(73106)), z_53450}; invoke(t110685, NM(53), SITE(73107), t110686, uint32_t(2)); }); }), z_53450}; invoke(t110683, NM(312), SITE(73108), t110684, uint32_t(2)); }); }); Value P16_53453 = f128(K_53444, ({ Obj* t110687 = object(4); copyInto(t110687, T5_53446); t110687->put(NM(250), Value(m3_53451)); t110687->put(NM(108), ({ const Value t110688 = K_53444; ({ const Value t110689[] = {get(i_53445, NM(77), SITE(73109)), z_53450}; invoke(t110688, NM(311), SITE(73110), t110689, uint32_t(2)); }); })); t110687->put(NM(8), y_53452); Value{t110687}; }), undefined); double W9_53454 = (66.0 + (12.0 * num(({ const Value t110690 = T5_53446; ({ const Value t110691[] = {Value(1.0)}; invoke(t110690, NM(152), SITE(73111), t110691, uint32_t(1)); }); }))));
(void)({ const Value t110692 = P16_53453; ({ const Value t110693[] = {({ const Value t110694 = global(NM(169), SITE(73112)); ({ const Value t110695[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w7870, "", 2, {Value(W9_53454)}, 2))}; invoke(t110694, NM(125), SITE(73113), t110695, uint32_t(2)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t110692, NM(261), SITE(73114), t110693, uint32_t(3)); }); });
Value g_53455 = ({ const Value t110696 = K_53444; ({ const Value t110697[] = {({ const Value t110698 = K_53444; ({ const Value t110699[] = {({ const Value t110700 = K_53444; ({ const Value t110701[] = {({ const Value t110702 = get(K_53444, NM(186), SITE(73115)); ({ const Value t110703[] = {listed({Value(44.0), Value(58.0), Value(88.0)})}; invoke(t110702, NM(282), SITE(73116), t110703, uint32_t(1)); }); }), get(get(K_53444, NM(186), SITE(73117)), NM(289), SITE(73118)), Value((0.22 + (0.3 * num(get(get(K_53444, NM(186), SITE(73119)), NM(297), SITE(73120))))))}; invoke(t110700, NM(249), SITE(73121), t110701, uint32_t(3)); }); }), get(get(K_53444, NM(186), SITE(73122)), NM(78), SITE(73123)), Value((0.4 * num(get(get(K_53444, NM(186), SITE(73124)), NM(218), SITE(73125)))))}; invoke(t110698, NM(249), SITE(73126), t110699, uint32_t(3)); }); })}; invoke(t110696, NM(248), SITE(73127), t110697, uint32_t(1)); }); });
(void)({ const Value t110704 = P16_53453; ({ const Value t110705[] = {listed({listed({Value((-W9_53454)), Value(0.7)}), listed({Value(((-W9_53454) + 0.8)), Value(2.7)}), listed({Value((W9_53454 + 0.8)), Value(2.7)}), listed({Value(W9_53454), Value(0.7)})}), (less(get(K_53444, NM(347), SITE(73128)), Value(0.5), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : g_53455)}; invoke(t110704, NM(260), SITE(73129), t110705, uint32_t(2)); }); });
if ((m3_53451 > 1.2)) {
(void)({ const Value t110706 = P16_53453; ({ const Value t110707[] = {({ Arr* t110708 = array(2); spread(t110708, ({ const Value t110709 = global(NM(169), SITE(73130)); ({ const Value t110710[] = {made(SHAPE(12), {Value(32.0)}), Value(function(w7871, "", 2, {Value(W9_53454)}, 2))}; invoke(t110709, NM(125), SITE(73131), t110710, uint32_t(2)); }); })); t110708->push(listed({listed({Value(((-W9_53454) + 0.4)), Value(1.7)}), listed({Value((W9_53454 + 0.4)), Value(1.7)})})); Value{t110708}; }), ({ const Value t110711 = K_53444; ({ const Value t110712[] = {G.WHITE2_421, Value(0.28)}; invoke(t110711, NM(248), SITE(73132), t110712, uint32_t(2)); }); }), Value(0.6)}; invoke(t110706, NM(261), SITE(73133), t110707, uint32_t(3)); }); });
}
}
} }
Value P15_53448 = f128(K_53444, T5_53446, undefined);
(void)({ const Value t110713 = P15_53448; ({ const Value t110714[] = {Value(74.0), Value(0.0), Value(5.0), Value(2.8), listed({Value(208.0), Value(210.0), Value(206.0)})}; invoke(t110713, NM(107), SITE(73134), t110714, uint32_t(5)); }); });
return undefined;
}
// has 17600
Value w7960(const Call& c) { (void)c;   const Value k_54088 = c.fn->held_()[0];  Value R4_54094 = c[0]; 
return element(R4_54094, k_54088);
}
// summer 18126
Value w8004(const Call& c) { (void)c;     Value e_54258 = c[0]; 
return Value((less(get(e_54258, NM(348), SITE(74387)), Value(140.0), 1) && less(get(e_54258, NM(348), SITE(74388)), Value(262.0), 0)));
}
// function 21823
Value w8180(const Call& c) { (void)c;     Value q2_55030 = c[0]; Value e_55031 = c[1]; 
return add(q2_55030, element(e_55031, 1.0));
}
// other 22961
Value w8284(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55469 = c[0]; 
return ({ const Value t115735 = get(get(self, NM(550), SITE(76714)), NM(198), SITE(76715)); ({ const Value t115736[] = {Value(function(w8285, "", 1, {s2_55469}, 2))}; invoke(t115735, NM(55), SITE(76716), t115736, uint32_t(1)); }); });
}
// aisle 23128
Value w8301(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55558 = c[0]; Value v_55559 = c[1]; Value N8_55560 = c[2]; 
Value T5_55561 = get(self, NM(550), SITE(76959));
if (truthy(get(T5_55561, NM(2796), SITE(76960)))) {
return null;
}
bool need3_55562 = false;
double reach7_55563 = ((num(v_55559) * 5.5) + 30.0);
for (Walk t115983(get(T5_55561, NM(198), SITE(76961))); t115983.next();) { Value o_55564 = t115983.now();
{
if (truthy(({ const Value t115984 = get(o_55564, NM(541), SITE(76962)); truthy(t115984) ? t115984 : Value(less(get(o_55564, NM(139), SITE(76963)), Value(0.0), 0)); }))) {
continue;
}
double d_55565 = (num(get(o_55564, NM(77), SITE(76964))) - num(s2_55558));
if (((d_55565 < (((-num(({ Value t115985 = get(o_55564, NM(58), SITE(76965)); add(t115985, get(T5_55561, NM(58), SITE(76966))); }))) / 2.0) - 1.0)) || (d_55565 > reach7_55563))) {
continue;
}
double slow5_55566 = (num(v_55559) - num(get(o_55564, NM(182), SITE(76967))));
if (((slow5_55566 < 2.5) || !truthy(({ const Value t115993 = ({ const Value t115989 = ({ const bool t115986 = less(get(o_55564, NM(182), SITE(76968)), Value(2.5), 0); t115986 ? Value(t115986) : get(o_55564, NM(1473), SITE(76969)); }); truthy(t115989) ? t115989 : ({ const bool t115988 = ({ Value t115987 = get(o_55564, NM(2049), SITE(76970)); !equal(t115987, ({ 0.0; undefined; })); }); !t115988 ? Value(t115988) : get(o_55564, NM(20), SITE(76971)); }); }); truthy(t115993) ? t115993 : ({ const bool t115992 = less(get(o_55564, NM(182), SITE(76972)), Value(9.0), 0); !t115992 ? Value(t115992) : ({ const Value t115990 = get(T5_55561, NM(198), SITE(76973)); ({ const Value t115991[] = {Value(function(w8302, "", 1, {o_55564}, 2))}; invoke(t115990, NM(55), SITE(76974), t115991, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_55567 = ((d_55565 - (num(({ Value t115994 = get(o_55564, NM(58), SITE(76975)); add(t115994, get(T5_55561, NM(58), SITE(76976))); })) / 2.0)) / slow5_55566);
if ((t_55567 > 5.5)) {
continue;
}
if (((less(N8_55560, Value(1.0), 1) && !truthy(({ const Value t115995 = get(T5_55561, NM(198), SITE(76977)); ({ const Value t115996[] = {Value(function(w8303, "", 1, {o_55564, v_55559}, 2))}; invoke(t115995, NM(55), SITE(76978), t115996, uint32_t(1)); }); }))) && less(get(o_55564, NM(53), SITE(76979)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t115997 = true; set(o_55564, NM(20), Value(t115997), SITE(76980)); t115997; });
(void)({ const Value t115999 = (truthy(({ const bool t115998 = less(get(o_55564, NM(53), SITE(76982)), Value(0.55), 1); t115998 ? Value(t115998) : get(o_55564, NM(537), SITE(76983)); })) ? add(get(o_55564, NM(537), SITE(76981)), Value(0.3)) : Value((less(N8_55560, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_55564, NM(2049), t115999, SITE(76984)); t115999; });
(void)({ const double t116000 = 1.2; set(o_55564, NM(2780), Value(t116000), SITE(76985)); t116000; });
if ((t_55567 < 3.0)) {
(void)(need3_55562 = true);
}
}
}
if (!need3_55562) {
return null;
}
({ const Value t116001 = get(self, NM(1867), SITE(76986)); const Value t116003 = get(t116001, NM(983), SITE(76987)); const double t116004 = (num(t116003) + 1.0); set(t116001, NM(983), Value(t116004), SITE(76988)); t116004; });
for (Walk t116005(get(T5_55561, NM(198), SITE(76989))); t116005.next();) { Value o_55570 = t116005.now();
if (((((less(get(o_55570, NM(139), SITE(76990)), Value(0.0), 0) && !truthy(get(o_55570, NM(541), SITE(76991)))) && ({ Value t116006 = get(o_55570, NM(77), SITE(76992)); less(t116006, Value((num(s2_55558) - 4.0)), 1); })) && ((num(get(o_55570, NM(77), SITE(76993))) - num(s2_55558)) < reach7_55563)) && equal(N8_55560, Value(1.0)))) {
{
(void)({ const double t116008 = Jmin(num(({ const Value t116007 = get(o_55570, NM(2049), SITE(76994)); !t116007.none() ? t116007 : Value(9.0); })), (-0.35)); set(o_55570, NM(2049), Value(t116008), SITE(76995)); t116008; });
(void)({ const double t116009 = 0.8; set(o_55570, NM(2780), Value(t116009), SITE(76996)); t116009; });
}
}
}
return Value((less(N8_55560, Value(1.0), 1) ? 0.5 : 0.47));
}
// on 30395
Value w8707(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_57337 = c[0]; Value side7_57338 = c[1]; 
double m3_57339 = ({ double t120662 = G.CELL5_1132; (t120662 / G.STEP3_1133); }); double n3_57340 = std::floor((num(i_57337) / m3_57339));
return ({ Value t120665 = ({ const Value t120663 = self; ({ const Value t120664[] = {Value(n3_57340), side7_57338}; invoke(t120663, NM(1626), SITE(81562), t120664, uint32_t(2)); }); }); element(t120665, (num(i_57337) - (n3_57340 * m3_57339))); });
}
// function 31431
Value w8812(const Call& c) { (void)c;     Value x_57728 = c[0]; 
return listed({listed({x_57728, Value(4.2)}), listed({x_57728, Value(6.0)})});
}
// shop 32201
Value w8858(const Call& c) { Globals& G = *now_; (void)c;     Value K_58001 = c[0]; Value i_58002 = c[1]; Value B13_58003 = c[2]; Value T5_58004 = c[3]; 
(void)({ const Value t122606 = B13_58003; ({ const Value t122607[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t122608 = T5_58004; ({ const Value t122609[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t122608, NM(663), SITE(82766), t122609, uint32_t(1)); }); })}; invoke(t122606, NM(229), SITE(82767), t122607, uint32_t(5)); }); });
(void)({ const Value t122610 = B13_58003; ({ const Value t122611[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t122612 = T5_58004; ({ const Value t122613[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t122612, NM(663), SITE(82768), t122613, uint32_t(1)); }); })}; invoke(t122610, NM(229), SITE(82769), t122611, uint32_t(5)); }); });
(void)({ const Value t122614 = T5_58004; ({ const Value t122615[] = {B13_58003}; invoke(t122614, NM(435), SITE(82770), t122615, uint32_t(1)); }); });
(void)({ const Value t122616 = B13_58003; ({ const Value t122617[] = {TX(126), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t122618 = K_58001; ({ const Value t122619[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t122618, NM(248), SITE(82771), t122619, uint32_t(2)); }); })}; invoke(t122616, NM(37), SITE(82772), t122617, uint32_t(5)); }); });
(void)({ const Value t122620[] = {B13_58003, T5_58004, listed({listed({TX(4858), Value((-8.8))}), listed({TX(682), Value(5.1)}), listed({TX(1337), Value(7.95)}), listed({TX(6806), Value(8.6)}), listed({TX(6807), Value(12.9)})})}; call(G.front_1238, undefined, t122620, uint32_t(3)); });
return undefined;
}
// function 32463
Value w8895(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_58112 = c.fn->held_()[0]; const Value i_58113 = c.fn->held_()[1]; Box* r_58163 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_58165 = c[0]; 
return ({ const Value t123346 = ({ const Value t123342 = ({ const Value t123341 = ({ const bool t123340 = ((!equal(q3_58165, g_58112) && !truthy(get(q3_58165, NM(2876), SITE(83513)))) && !truthy(get(q3_58165, NM(380), SITE(83514)))); !t123340 ? Value(t123340) : ({ const bool t123339 = less(get(q3_58165, NM(147), SITE(83515)), Value(0.0), 0); t123339 ? Value(t123339) : get(q3_58165, NM(955), SITE(83516)); }); }); !truthy(t123341) ? t123341 : Value((std::fabs(num(get(q3_58165, NM(182), SITE(83517)))) < 0.1)); }); !truthy(t123342) ? t123342 : Value(!less(get(q3_58165, NM(562), SITE(83518)), Value(0.0), 1)); }); !truthy(t123346) ? t123346 : Value(({ Value t123345 = get(q3_58165, NM(107), SITE(83519)); f779(t123345, ({ const Value t123343 = self; ({ const Value t123344[] = {g_58112, i_58113, add(r_58163->v, Value(0.5))}; invoke(t123343, NM(582), SITE(83520), t123344, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// function 32594
Value w8909(const Call& c) { (void)c;   const Value K_58212 = c.fn->held_()[0]; const Value g_58214 = c.fn->held_()[1]; const Value z_58215 = c.fn->held_()[2]; const double k_58216 = num(c.fn->held_()[3]);   
Value X_58218 = ({ const Value t123420 = K_58212; ({ const Value t123421[] = {get(g_58214, NM(77), SITE(83608)), z_58215}; invoke(t123420, NM(311), SITE(83609), t123421, uint32_t(2)); }); });
(void)({ const Value t123422 = get(K_58212, NM(154), SITE(83610)); invoke(t123422, NM(31), SITE(83611), nullptr, uint32_t(0)); });
(void)({ const Value t123423 = get(K_58212, NM(154), SITE(83612)); ({ const Value t123424[] = {X_58218, Value(0.0)}; invoke(t123423, NM(195), SITE(83613), t123424, uint32_t(2)); }); });
(void)({ const Value t123425 = get(K_58212, NM(154), SITE(83614)); ({ const Value t123426[] = {Value(k_58216), Value(1.0)}; invoke(t123425, NM(170), SITE(83615), t123426, uint32_t(2)); }); });
(void)({ const Value t123427 = get(K_58212, NM(154), SITE(83616)); ({ const Value t123428[] = {Value((-num(X_58218))), Value(0.0)}; invoke(t123427, NM(195), SITE(83617), t123428, uint32_t(2)); }); });
(void)({ const Value t123429 = K_58212; ({ const Value t123430[] = {g_58214, z_58215}; invoke(t123429, NM(1500), SITE(83618), t123430, uint32_t(2)); }); });
(void)({ const Value t123431 = get(K_58212, NM(154), SITE(83619)); invoke(t123431, NM(38), SITE(83620), nullptr, uint32_t(0)); });
return undefined;
}
// roofBird 33046
Value w8931(const Call& c) { (void)c;     Value kind3_58291 = c[0]; Value t123640 = c[1]; if (t123640.undef()) t123640 = Value(object()); Value o_58292 = t123640; 
return Value(function(w8932, "", 1, {kind3_58291, o_58292}, 0));
}
// function 35709
Value w8970(const Call& c) { (void)c;     Value q2_58400 = c[0]; 
return Value(({ const bool t124220 = true; set(q2_58400, NM(955), Value(t124220), SITE(84187)); t124220; }));
}
// function 37142
static Sleeper g8986(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58434 = c[0]; 
Value a2_58435 = ({ const Value t124289 = S37_58434; ({ const Value t124290[] = {TX(727), ({ const Value t124291 = S37_58434; ({ const Value t124292[] = {TX(12), TX(9)}; invoke(t124291, NM(946), SITE(84254), t124292, uint32_t(2)); }); })}; invoke(t124289, NM(947), SITE(84255), t124290, uint32_t(2)); }); });
if (truthy(({ const Value t124293 = S37_58434; ({ const Value t124294[] = {Value(0.5)}; invoke(t124293, NM(236), SITE(84256), t124294, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t124295 = a2_58435; ({ const Value t124296[] = {get(S37_58434, NM(7), SITE(84257))}; invoke(t124295, NM(945), SITE(84258), t124296, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t124297[] = {S37_58434, a2_58435, ({ const Value t124298 = S37_58434; ({ const Value t124299[] = {Value(3.0), Value(9.0)}; invoke(t124298, NM(140), SITE(84259), t124299, uint32_t(2)); }); })}; call(G.idle_6413, undefined, t124297, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t124300 = a2_58435; ({ const Value t124301[] = {Value((equal(get(a2_58435, NM(125), SITE(84260)), TX(12)) ? 1.0 : (-1.0)))}; invoke(t124300, NM(951), SITE(84261), t124301, uint32_t(1)); }); })});
co_return undefined;
}
Value w8986(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8986(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37320
static Sleeper g9000(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_58479 = c[0]; 
Value a2_58480 = ({ const Value t124616 = S37_58479; ({ const Value t124617[] = {TX(727), TX(12)}; invoke(t124616, NM(947), SITE(84487), t124617, uint32_t(2)); }); }); Value b_58481 = ({ const Value t124618 = S37_58479; ({ const Value t124619[] = {TX(727), TX(9)}; invoke(t124618, NM(947), SITE(84488), t124619, uint32_t(2)); }); }); Value d_58482 = ({ const Value t124620 = S37_58479; ({ const Value t124621[] = {({ const Value t124622[] = {S37_58479}; call(G.breed_1308, undefined, t124622, uint32_t(1)); }), a2_58480}; invoke(t124620, NM(948), SITE(84489), t124621, uint32_t(2)); }); }); Value e_58483 = ({ const Value t124623 = S37_58479; ({ const Value t124624[] = {({ const Value t124625[] = {S37_58479}; call(G.breed_1308, undefined, t124625, uint32_t(1)); }), b_58481}; invoke(t124623, NM(948), SITE(84490), t124624, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t124626 = S37_58479; ({ const Value t124627[] = {({ const Value t124628 = a2_58480; ({ const Value t124629[] = {Value((num(get(S37_58479, NM(7), SITE(84491))) - 1.4)), get(S37_58479, NM(133), SITE(84492))}; invoke(t124628, NM(945), SITE(84493), t124629, uint32_t(2)); }); }), ({ const Value t124630 = b_58481; ({ const Value t124631[] = {add(get(S37_58479, NM(7), SITE(84494)), Value(1.4)), get(S37_58479, NM(133), SITE(84495))}; invoke(t124630, NM(945), SITE(84496), t124631, uint32_t(2)); }); })}; invoke(t124626, NM(285), SITE(84497), t124627, uint32_t(2)); }); })});
(void)({ const bool t124633 = ({ const bool t124632 = true; set(e_58483, NM(950), Value(t124632), SITE(84498)); t124632; }); set(d_58482, NM(950), Value(t124633), SITE(84499)); t124633; });
Value D10_58484 = add(({ const Value t124634 = S37_58479; ({ const Value t124635[] = {d_58482}; invoke(t124634, NM(360), SITE(84500), t124635, uint32_t(1)); }); }), Value(0.08)); Value F6_58485 = add(({ const Value t124636 = S37_58479; ({ const Value t124637[] = {e_58483}; invoke(t124636, NM(360), SITE(84501), t124637, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t124638 = S37_58479; ({ const Value t124639[] = {({ const Value t124640 = d_58482; ({ const Value t124641[] = {Value((num(get(S37_58479, NM(7), SITE(84502))) - num(D10_58484))), Value((num(get(S37_58479, NM(133), SITE(84503))) - 0.5))}; invoke(t124640, NM(945), SITE(84504), t124641, uint32_t(2)); }); }), ({ const Value t124642 = e_58483; ({ const Value t124643[] = {add(get(S37_58479, NM(7), SITE(84505)), F6_58485), Value((num(get(S37_58479, NM(133), SITE(84506))) - 0.5))}; invoke(t124642, NM(945), SITE(84507), t124643, uint32_t(2)); }); })}; invoke(t124638, NM(285), SITE(84508), t124639, uint32_t(2)); }); })});
(void)({ const double t124644 = 1.0; set(d_58482, NM(139), Value(t124644), SITE(84509)); t124644; });
(void)({ const double t124645 = (-1.0); set(e_58483, NM(139), Value(t124645), SITE(84510)); t124645; });
(void)({ const double t124647 = ({ const double t124646 = 0.4; set(e_58483, NM(790), Value(t124646), SITE(84511)); t124646; }); set(d_58482, NM(790), Value(t124647), SITE(84512)); t124647; });
(void)({ const Value t124648[] = {S37_58479, d_58482, Value((-22.0))}; call(G.bark_1309, undefined, t124648, uint32_t(3)); });
Value q2_58486 = ({ const Value t124649 = S37_58479; ({ const Value t124650[] = {({ const Value t124651[] = {S37_58479, a2_58480, b_58481, ({ const Value t124652 = S37_58479; ({ const Value t124653[] = {Value(9.0), Value(18.0)}; invoke(t124652, NM(140), SITE(84513), t124653, uint32_t(2)); }); })}; call(G.chat_6414, undefined, t124651, uint32_t(4)); })}; invoke(t124649, NM(332), SITE(84514), t124650, uint32_t(1)); }); });
{ double i_58487 = 0.0;
for (; (i_58487 < 3.0); (i_58487 = (i_58487 + 1.0))) {
{
(void)(co_await Each{({ const Value t124655 = S37_58479; ({ const Value t124656[] = {({ const Value t124657 = S37_58479; ({ const Value t124658[] = {Value(1.0), Value(3.0)}; invoke(t124657, NM(140), SITE(84515), t124658, uint32_t(2)); }); })}; invoke(t124655, NM(881), SITE(84516), t124656, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t124659 = S37_58479; ({ const Value t124660[] = {({ const Value t124661 = d_58482; ({ const Value t124662[] = {({ Value t124663 = get(S37_58479, NM(7), SITE(84517)); add(t124663, (truthy(double(i32(i_58487) & i32(1.0))) ? Value((-num(D10_58484))) : D10_58484)); }), Value((num(get(S37_58479, NM(133), SITE(84518))) - 0.5))}; invoke(t124661, NM(945), SITE(84519), t124662, uint32_t(2)); }); }), ({ const Value t124664 = e_58483; ({ const Value t124665[] = {({ Value t124666 = get(S37_58479, NM(7), SITE(84520)); add(t124666, (truthy(double(i32(i_58487) & i32(1.0))) ? F6_58485 : Value((-num(F6_58485))))); }), Value((num(get(S37_58479, NM(133), SITE(84521))) - 0.9))}; invoke(t124664, NM(945), SITE(84522), t124665, uint32_t(2)); }); })}; invoke(t124659, NM(285), SITE(84523), t124660, uint32_t(2)); }); })});
(void)({ const double t124668 = (({ Value t124667 = get(d_58482, NM(7), SITE(84524)); less(t124667, get(e_58483, NM(7), SITE(84525)), 0); }) ? 1.0 : (-1.0)); set(d_58482, NM(139), Value(t124668), SITE(84526)); t124668; });
(void)({ const double t124669 = (-num(get(d_58482, NM(139), SITE(84527)))); set(e_58483, NM(139), Value(t124669), SITE(84528)); t124669; });
}
} }
(void)(co_await Each{({ const Value t124670 = S37_58479; ({ const Value t124671[] = {Value(function(w9001, "", 0, {q2_58486}, 2))}; invoke(t124670, NM(962), SITE(84529), t124671, uint32_t(1)); }); })});
(void)({ const double t124673 = ({ const double t124672 = 0.0; set(e_58483, NM(790), Value(t124672), SITE(84530)); t124672; }); set(d_58482, NM(790), Value(t124673), SITE(84531)); t124673; });
(void)({ const bool t124675 = ({ const bool t124674 = false; set(e_58483, NM(950), Value(t124674), SITE(84532)); t124674; }); set(d_58482, NM(950), Value(t124675), SITE(84533)); t124675; });
(void)(co_await Each{({ const Value t124676 = S37_58479; ({ const Value t124677[] = {({ const Value t124678 = a2_58480; ({ const Value t124679[] = {Value(1.0)}; invoke(t124678, NM(951), SITE(84534), t124679, uint32_t(1)); }); }), ({ const Value t124680 = b_58481; ({ const Value t124681[] = {Value((-1.0))}; invoke(t124680, NM(951), SITE(84535), t124681, uint32_t(1)); }); })}; invoke(t124676, NM(285), SITE(84536), t124677, uint32_t(2)); }); })});
co_return undefined;
}
Value w9000(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9000(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38086
static Sleeper g9074(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58688 = c[0]; 
Value a2_58689 = ({ const Value t126191 = S37_58688; ({ const Value t126192[] = {({ const Value t126193 = S37_58688; ({ const Value t126194[] = {TX(715), TX(943), TX(964)}; invoke(t126193, NM(946), SITE(85589), t126194, uint32_t(3)); }); })}; invoke(t126191, NM(947), SITE(85590), t126192, uint32_t(1)); }); });
(void)({ const Value t126195 = TX(1038); set(a2_58689, NM(57), t126195, SITE(85591)); t126195; });
(void)(co_await Each{({ const Value t126196 = a2_58689; ({ const Value t126197[] = {get(S37_58688, NM(7), SITE(85592)), get(S37_58688, NM(133), SITE(85593)), made(SHAPE(207), {Value(1.0)})}; invoke(t126196, NM(945), SITE(85594), t126197, uint32_t(3)); }); })});
Value f3_58690 = ({ const Value t126198 = S37_58688; ({ const Value t126199[] = {TX(1168), add(get(S37_58688, NM(7), SITE(85595)), Value(1.0)), get(S37_58688, NM(133), SITE(85596))}; invoke(t126198, NM(954), SITE(85597), t126199, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126200 = a2_58689; ({ const Value t126201[] = {TX(202), Value(4.0), made(SHAPE(209), {Value(1.0)})}; invoke(t126200, NM(949), SITE(85598), t126201, uint32_t(3)); }); })});
(void)({ const Value t126202 = S37_58688; ({ const Value t126203[] = {TX(1039), Value((-24.0)), a2_58689}; invoke(t126202, NM(930), SITE(85599), t126203, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t126204 = a2_58689; ({ const Value t126205[] = {TX(807), Value(3.0)}; invoke(t126204, NM(949), SITE(85600), t126205, uint32_t(2)); }); })});
if (truthy(({ const Value t126206 = S37_58688; ({ const Value t126207[] = {Value(0.4)}; invoke(t126206, NM(236), SITE(85601), t126207, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t126208 = a2_58689; ({ const Value t126209[] = {TX(834), Value(5.0), made(SHAPE(209), {Value(1.0)})}; invoke(t126208, NM(949), SITE(85602), t126209, uint32_t(3)); }); })});
}
(void)({ const Value t126210 = TX(1038); set(a2_58689, NM(57), t126210, SITE(85603)); t126210; });
(void)(co_await Each{({ const Value t126211 = a2_58689; invoke(t126211, NM(951), SITE(85604), nullptr, uint32_t(0)); })});
(void)({ const bool t126212 = true; set(f3_58690, NM(955), Value(t126212), SITE(85605)); t126212; });
co_return undefined;
}
Value w9074(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9074(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39182
Value w9119(const Call& c) { (void)c;   const Value k_58868 = c.fn->held_()[0];  Value n3_58869 = c[0]; 
double v_58870 = (std::sin(({ double t126845 = (num(n3_58869) * 91.7); (t126845 + (num(k_58868) * 1000.0)); })) * 43758.5453);
return Value((v_58870 - std::floor(v_58870)));
}
// function 39680
Value w9200(const Call& c) { (void)c;   const Value H6_59086 = c.fn->held_()[0]; const Value base10_59089 = c.fn->held_()[1];  Value p_59100 = c[0]; 
return made(SHAPE(1515), {p_59100, ({ const Value t127654 = element(H6_59086, get(p_59100, NM(49), SITE(86915))); truthy(t127654) ? t127654 : listed({base10_59089, Value(0.0)}); })});
}
// function 39829
Value w9231(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_59203 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_59235 = c[0]; Value q2_59236 = c[1]; 
return Value(({ Value t127939 = ({ const Value t127935[] = {Value(({ Value t127936 = element(p_59235, 0.0); (num(t127936) - num(z0_59203->v)); }))}; call(G.abs7_1344, undefined, t127935, uint32_t(1)); }); (num(t127939) - num(({ const Value t127937[] = {Value(({ Value t127938 = element(q2_59236, 0.0); (num(t127938) - num(z0_59203->v)); }))}; call(G.abs7_1344, undefined, t127937, uint32_t(1)); }))); }));
}
// paraglider 40568
Value w9339(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59892 = c[0]; Value x_59893 = c[1]; Value y_59894 = c[2]; Value m3_59895 = c[3]; Value d_59896 = c[4]; Value o_59897 = c[5]; 
double k_59898 = Jmax(num(m3_59895), 0.55); double R4_59899 = (5.0 * k_59898);
(void)({ const Value t129049 = ({ const Value t129046 = o_59897; ({ const Value t129047[] = {({ Value t129048 = G.HUES_1373; element(t129048, double(i32((num(get(o_59897, NM(1018), SITE(87887))) * 5.0)) | i32(0.0))); })}; invoke(t129046, NM(188), SITE(87888), t129047, uint32_t(1)); }); }); set(c2_59892, NM(25), t129049, SITE(87889)); t129049; });
(void)({ const Value t129050 = get(o_59897, NM(254), SITE(87890)); set(c2_59892, NM(173), t129050, SITE(87891)); t129050; });
(void)({ const double t129051 = 0.6; set(c2_59892, NM(177), Value(t129051), SITE(87892)); t129051; });
(void)({ const Value t129052 = c2_59892; invoke(t129052, NM(174), SITE(87893), nullptr, uint32_t(0)); });
(void)({ const Value t129053 = c2_59892; ({ const Value t129054[] = {Value((num(x_59893) - R4_59899)), Value((num(y_59894) - (5.2 * k_59898)))}; invoke(t129053, NM(181), SITE(87894), t129054, uint32_t(2)); }); });
(void)({ const Value t129055 = c2_59892; ({ const Value t129056[] = {x_59893, Value((num(y_59894) - (10.4 * k_59898))), add(x_59893, Value(R4_59899)), Value((num(y_59894) - (5.2 * k_59898)))}; invoke(t129055, NM(227), SITE(87895), t129056, uint32_t(4)); }); });
(void)({ const Value t129057 = c2_59892; ({ const Value t129058[] = {x_59893, Value((num(y_59894) - (8.4 * k_59898))), Value((num(x_59893) - R4_59899)), Value((num(y_59894) - (5.2 * k_59898)))}; invoke(t129057, NM(227), SITE(87896), t129058, uint32_t(4)); }); });
(void)({ const Value t129059 = c2_59892; invoke(t129059, NM(176), SITE(87897), nullptr, uint32_t(0)); });
(void)({ const Value t129060 = c2_59892; invoke(t129060, NM(174), SITE(87898), nullptr, uint32_t(0)); });
for (Walk t129061(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t129061.next();) { Value e_59900 = t129061.now();
{
(void)({ const Value t129062 = c2_59892; ({ const Value t129063[] = {add(x_59893, Value((num(e_59900) * R4_59899))), Value((num(y_59894) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_59900))))) * k_59898)))}; invoke(t129062, NM(181), SITE(87899), t129063, uint32_t(2)); }); });
(void)({ const Value t129064 = c2_59892; ({ const Value t129065[] = {x_59893, y_59894}; invoke(t129064, NM(180), SITE(87900), t129065, uint32_t(2)); }); });
}
}
(void)({ const double t129066 = 0.5; set(c2_59892, NM(45), Value(t129066), SITE(87901)); t129066; });
(void)({ const Value t129067 = c2_59892; invoke(t129067, NM(178), SITE(87902), nullptr, uint32_t(0)); });
(void)({ const double t129068 = 1.0; set(c2_59892, NM(45), Value(t129068), SITE(87903)); t129068; });
(void)({ const Value t129069 = get(o_59897, NM(254), SITE(87904)); set(c2_59892, NM(25), t129069, SITE(87905)); t129069; });
(void)({ const Value t129070 = c2_59892; invoke(t129070, NM(174), SITE(87906), nullptr, uint32_t(0)); });
(void)({ const Value t129071 = c2_59892; ({ const Value t129072[] = {x_59893, Value((num(y_59894) - (0.3 * k_59898))), Value(Jmax(0.6, (0.17 * k_59898))), Value(0.0), Value(G.TAU20_1372)}; invoke(t129071, NM(190), SITE(87907), t129072, uint32_t(5)); }); });
(void)({ const Value t129073 = c2_59892; ({ const Value t129074[] = {Value((num(x_59893) - ((num(d_59896) * 0.1) * k_59898))), add(y_59894, Value((0.25 * k_59898))), Value(Jmax(0.7, (0.28 * k_59898))), Value(Jmax(1.0, (0.42 * k_59898))), Value(0.0), Value(0.0), Value(G.TAU20_1372)}; invoke(t129073, NM(175), SITE(87908), t129074, uint32_t(7)); }); });
(void)({ const Value t129075 = c2_59892; ({ const Value t129076[] = {x_59893, add(y_59894, Value((0.35 * k_59898))), Value(((num(d_59896) * 0.75) * k_59898)), Value(Jmax(0.6, (0.18 * k_59898)))}; invoke(t129075, NM(229), SITE(87909), t129076, uint32_t(4)); }); });
(void)({ const Value t129077 = c2_59892; invoke(t129077, NM(176), SITE(87910), nullptr, uint32_t(0)); });
return undefined;
}
// arc 42032
Value w9392(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_60170 = c[0]; Value y_60171 = c[1]; Value r_60172 = c[2]; Value s2_60173 = c[3]; Value e_60174 = c[4]; Value back5_60175 = c[5]; 
double d_60176 = (num(e_60174) - num(s2_60173));
if (truthy(back5_60175)) {
{
while ((d_60176 > 0.0)) {
(void)(d_60176 = (d_60176 - (2.0 * M_PI)));
}
}
} else {
while ((d_60176 < 0.0)) {
(void)(d_60176 = (d_60176 + (2.0 * M_PI)));
}
}
double n3_60177 = Jmax(6.0, std::ceil(((std::fabs(d_60176) * num(r_60172)) / 2.0)));
{ double k_60178 = 0.0;
for (; (k_60178 <= n3_60177); (k_60178 = (k_60178 + 1.0))) {
{
Value p_60179 = listed({add(x_60170, Value((num(r_60172) * std::cos(num(add(s2_60173, Value((({ double t129845 = d_60176; (t129845 * k_60178); }) / n3_60177)))))))), add(y_60171, Value((num(r_60172) * std::sin(num(add(s2_60173, Value((({ double t129846 = d_60176; (t129846 * k_60178); }) / n3_60177))))))))});
if (!truthy(get(self, NM(581), SITE(88549)))) {
(void)({ const Value t129847 = self; ({ Arr* t129848 = array(1); spread(t129848, p_60179); const Value t129848r = invoke(t129847, NM(181), SITE(88550), t129848->a, uint32_t(t129848->n)); keep(t129848); t129848r; }); });
} else {
(void)({ const Value t129849 = get(self, NM(581), SITE(88551)); ({ const Value t129850[] = {p_60179}; invoke(t129849, NM(2), SITE(88552), t129850, uint32_t(1)); }); });
}
}
} }
return undefined;
}
// function 43524
Value w9437(const Call& c) { (void)c;     Value q2_60391 = c[0]; 
return ({ const Value t130230 = q2_60391; ({ const Value t130231[] = {TX(1441)}; invoke(t130230, NM(20), SITE(88723), t130231, uint32_t(1)); }); });
}
// tinted 46535
Value w9462(const Call& c) { Globals& G = *now_; (void)c;     Value pic3_60505 = c[0]; Value c2_60506 = c[1]; 
(void)({ Value t130457 = G.dye_1484; if (t130457.none()) { t130457 = ({ const Value t130458 = global(NM(5), SITE(88818)); ({ const Value t130459[] = {TX(18)}; invoke(t130458, NM(39), SITE(88819), t130459, uint32_t(1)); }); }); G.dye_1484 = t130457; } t130457; });
(void)({ Value t130461 = G.dye_1484; ({ const Value t130460 = get(pic3_60505, NM(27), SITE(88820)); set(t130461, NM(27), t130460, SITE(88821)); t130460; }); });
(void)({ Value t130463 = G.dye_1484; ({ const Value t130462 = get(pic3_60505, NM(40), SITE(88822)); set(t130463, NM(40), t130462, SITE(88823)); t130462; }); });
Value x_60507 = ({ const Value t130464 = G.dye_1484; ({ const Value t130465[] = {TX(19)}; invoke(t130464, NM(41), SITE(88824), t130465, uint32_t(1)); }); });
(void)({ const Value t130466 = x_60507; ({ const Value t130467[] = {pic3_60505, Value(0.0), Value(0.0)}; invoke(t130466, NM(46), SITE(88825), t130467, uint32_t(3)); }); });
(void)({ const Value t130468 = TX(7002); set(x_60507, NM(235), t130468, SITE(88826)); t130468; });
(void)({ const Value t130469 = c2_60506; set(x_60507, NM(25), t130469, SITE(88827)); t130469; });
(void)({ const Value t130470 = x_60507; ({ const Value t130471[] = {Value(0.0), Value(0.0), get(G.dye_1484, NM(27), SITE(88828)), get(G.dye_1484, NM(40), SITE(88829))}; invoke(t130470, NM(44), SITE(88830), t130471, uint32_t(4)); }); });
return G.dye_1484;
}
// function 46653
Value w9469(const Call& c) { Globals& G = *now_; (void)c;     Value d_60521 = c[0]; Value i_60522 = c[1]; 
return made(SHAPE(1539), {i_60522, Value((num(get(d_60521, NM(58), SITE(88836))) / 100.0)), Value((num(get(d_60521, NM(444), SITE(88837))) / 100.0)), Value((num(get(d_60521, NM(1147), SITE(88838))) / 100.0)), Value((num(element(get(d_60521, NM(521), SITE(88839)), 0.0)) / 100.0)), Value((num(element(get(d_60521, NM(521), SITE(88840)), 1.0)) / 100.0)), ({ const Value t130492 = get(d_60521, NM(610), SITE(88841)); ({ const Value t130493[] = {Value(function(w9470, "", 1, {}, 2))}; invoke(t130492, NM(16), SITE(88842), t130493, uint32_t(1)); }); }), ({ const Value t130494 = get(d_60521, NM(1079), SITE(88843)); ({ const Value t130495[] = {Value(function(w9471, "", 1, {}, 2))}; invoke(t130494, NM(16), SITE(88844), t130495, uint32_t(1)); }); }), made(SHAPE(88), {Value((num(element(get(d_60521, NM(272), SITE(88845)), 0.0)) / 100.0)), Value((num(element(get(d_60521, NM(272), SITE(88846)), 1.0)) / 100.0))}), made(SHAPE(88), {Value((num(element(get(d_60521, NM(582), SITE(88847)), 0.0)) / 100.0)), Value((num(element(get(d_60521, NM(582), SITE(88848)), 1.0)) / 100.0))}), made(SHAPE(88), {Value((num(element(get(d_60521, NM(1816), SITE(88849)), 0.0)) / 100.0)), Value((num(element(get(d_60521, NM(1816), SITE(88850)), 1.0)) / 100.0))}), (truthy(get(d_60521, NM(954), SITE(88855))) ? made(SHAPE(1540), {Value((num(element(get(d_60521, NM(954), SITE(88851)), 0.0)) / 100.0)), Value((num(element(get(d_60521, NM(954), SITE(88852)), 1.0)) / 100.0)), Value((num(element(get(d_60521, NM(954), SITE(88853)), 2.0)) / 100.0)), element(get(d_60521, NM(954), SITE(88854)), 3.0)}) : null), ({ const Value t130496 = get(d_60521, NM(798), SITE(88856)); truthy(t130496) ? t130496 : Value(0.0); }), Value((truthy(get(d_60521, NM(798), SITE(88863))) ? (({ double t130500 = ({ Value t130497 = element(get(d_60521, NM(521), SITE(88857)), 1.0); (num(t130497) * std::cos(num(get(d_60521, NM(798), SITE(88858))))); }); (t130500 - ({ double t130499 = ({ Value t130498 = element(get(d_60521, NM(954), SITE(88859)), 1.0); (num(t130498) - num(element(element(get(d_60521, NM(610), SITE(88860)), 0.0), 1.0))); }); (t130499 * std::sin(num(get(d_60521, NM(798), SITE(88861))))); })); }) / 100.0) : (num(element(get(d_60521, NM(521), SITE(88862)), 1.0)) / 100.0))), Value((num(({ const Value t130501 = global(NM(14), SITE(88864)); ({ Arr* t130502 = array(2); t130502->push(element(get(d_60521, NM(521), SITE(88865)), 0.0)); spread(t130502, (truthy(get(d_60521, NM(798), SITE(88869))) ? ({ const Value t130506 = ({ Arr* t130503 = array(1); spread(t130503, ({ const Value t130504 = get(d_60521, NM(951), SITE(88866)); ({ const Value t130505[] = {regex(TX(4597), "g")}; invoke(t130504, NM(2320), SITE(88867), t130505, uint32_t(1)); }); })); Value{t130503}; }); ({ const Value t130507[] = {Value(function(w9472, "", 1, {d_60521}, 2))}; invoke(t130506, NM(16), SITE(88868), t130507, uint32_t(1)); }); }) : Value(array()))); const Value t130502r = invoke(t130501, NM(302), SITE(88870), t130502->a, uint32_t(t130502->n)); keep(t130502); t130502r; }); })) / 100.0)), Value(!!truthy(get(d_60521, NM(1076), SITE(88871)))), (truthy(get(d_60521, NM(1076), SITE(88873))) ? ({ const Value t130508 = get(d_60521, NM(98), SITE(88872)); truthy(t130508) ? t130508 : G.HELM2_1490; }) : null), Value(!!truthy(get(d_60521, NM(596), SITE(88874)))), Value(!!truthy(({ Value t130510; t130510 = ({ const Value t130511 = get(d_60521, NM(1076), SITE(88875)); if (t130511.none()) goto L130509; element(t130511, 3.0); }); L130509: t130510; }))), Value(!!truthy(get(d_60521, NM(1121), SITE(88876)))), (truthy(get(d_60521, NM(1121), SITE(88877))) ? listed({Value(((num(element(element(G.SEAT2_1476, i_60522), 0.0)) - 9.0) / 100.0)), Value((num(add(element(element(G.SEAT2_1476, i_60522), 1.0), Value(68.0))) / 100.0))}) : null), Value((({ Value t130512 = get(d_60521, NM(444), SITE(88878)); Jmax(num(t130512), num((truthy(get(d_60521, NM(1076), SITE(88880))) ? add(element(get(d_60521, NM(1076), SITE(88879)), 1.0), Value(15.0)) : Value(0.0)))); }) / 100.0)), (truthy(get(d_60521, NM(1076), SITE(88883))) ? listed({Value((num(element(get(d_60521, NM(1076), SITE(88881)), 0.0)) / 100.0)), Value((num(element(get(d_60521, NM(1076), SITE(88882)), 1.0)) / 100.0))}) : null), get(d_60521, NM(281), SITE(88884)), made(SHAPE(88), {Value((num(element(element(G.SEAT2_1476, i_60522), 0.0)) / 100.0)), Value((num(element(element(G.SEAT2_1476, i_60522), 1.0)) / 100.0))}), (looseEqual(element(element(G.SEAT2_1476, i_60522), 2.0), null) ? null : made(SHAPE(1541), {Value((num(element(element(G.SEAT2_1476, i_60522), 2.0)) / 100.0)), Value((num(element(element(G.SEAT2_1476, i_60522), 3.0)) / 100.0))}))});
}
// bench 48097
Value w9543(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1714;
}
// clamp 48106
Value w9552(const Call& c) { Globals& G = *now_; (void)c;      
return G.clamp8_1675;
}
// wallfan 48147
Value w9593(const Call& c) { Globals& G = *now_; (void)c;      
return G.wallfan_1724;
}
// h 48231
Value w9606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_60674 = c[0]; Value i_60675 = c[1]; Value t130842 = c[2]; if (t130842.undef()) t130842 = Value(0.0); Value j_60676 = t130842; 
return ({ const Value t130843[] = {get(self, NM(131), SITE(89071)), add(Value(G.SALT_1524), e_60674), i_60675, j_60676}; call(G.hash_228, undefined, t130843, uint32_t(4)); });
}
// med 48932
Value w9719(const Call& c) { Globals& G = *now_; (void)c;     Value W9_61251 = c[0]; Value seed2_61252 = c[1]; Value r_61253 = c[2]; 
Value l_61254 = Value(array()); double foot8_61255 = 0.07; double n3_61256 = (2.0 + double(i32((num(call(r_61253, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_61257 = double(i32((num(call(r_61253, undefined, nullptr, uint32_t(0))) * n3_61256)) | i32(0.0));
(void)({ const Value t131856[] = {l_61254, r_61253, Value((num(W9_61251) * 0.08)), Value((num(W9_61251) * 0.92)), Value(foot8_61255), ({ const Value t131857[] = {Value(0.12), Value(0.2)}; call(r_61253, undefined, t131857, uint32_t(2)); }), Value((std::ceil((num(W9_61251) * 6.0)) + 3.0))}; call(G.bank2_1570, undefined, t131856, uint32_t(7)); });
{ double i_61258 = 0.0;
for (; (i_61258 < n3_61256); (i_61258 = (i_61258 + 1.0))) {
{
double at15_61259 = (num(W9_61251) * (0.17 + ((0.66 * num(({ double t131860 = i_61258; add(Value(t131860), ({ const Value t131859[] = {Value(0.15), Value(0.85)}; call(r_61253, undefined, t131859, uint32_t(2)); })); }))) / n3_61256))); Value t_61260 = ((i_61258 == top3_61257) ? ({ const Value t131861[] = {Value(0.54), Value(0.69)}; call(r_61253, undefined, t131861, uint32_t(2)); }) : ({ const Value t131862[] = {Value(0.25), Value(0.5)}; call(r_61253, undefined, t131862, uint32_t(2)); })); double wa_61261 = ({ double t131864 = ((num(W9_61251) * num(({ const Value t131863[] = {Value(0.13), Value(0.24)}; call(r_61253, undefined, t131863, uint32_t(2)); }))) * std::sqrt((2.6 / n3_61256))); double t131865 = (num(W9_61251) * 0.28); Jmin(Jmin(t131864, t131865), (num(t_61260) * 2.2)); });
(void)({ Value t131870 = ({ const Value t131866[] = {W9_61251, Value(at15_61259), Value(wa_61261)}; call(G.within2_1569, undefined, t131866, uint32_t(3)); }); Value t131871 = ({ const Value t131867[] = {Value(1.4), Value(2.3)}; call(r_61253, undefined, t131867, uint32_t(2)); }); Value t131872 = ({ const Value t131868[] = {Value((-0.25)), Value(0.04)}; call(r_61253, undefined, t131868, uint32_t(2)); }); f1757(l_61254, r_61253, t131870, Value(foot8_61255), t_61260, wa_61261, t131871, t131872, ({ const Value t131869[] = {Value((-0.05)), Value(0.08)}; call(r_61253, undefined, t131869, uint32_t(2)); })); });
}
} }
return listed({l_61254, made(SHAPE(1569), {Value(3.0), Value(6.0), Value(foot8_61255), Value(1.15)}), made(SHAPE(1568), {Value(foot8_61255), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// function 49980
Value w9789(const Call& c) { (void)c;     Value __61822 = c[0]; Value i_61823 = c[1]; 
return Value((Jmod(num(i_61823), 32.0) == 0.0));
}
// constructor 51191
Value w9857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_62164 = c[0]; 
(void)({ const Value t133974 = view10_62164; set(self, NM(182), t133974, SITE(90909)); t133974; });
(void)({ const Value t133975 = get(view10_62164, NM(4), SITE(90910)); set(self, NM(4), t133975, SITE(90911)); t133975; });
(void)({ const Value t133976 = get(global(NM(14), SITE(90912)), NM(1296), SITE(90913)); set(self, NM(1295), t133976, SITE(90914)); t133976; });
(void)({ const Value t133977 = Value(array()); set(self, NM(198), t133977, SITE(90915)); t133977; });
(void)({ const Value t133978 = Value(object()); set(self, NM(2763), t133978, SITE(90916)); t133978; });
(void)({ const Value t133979 = construct(global(NM(412), SITE(90917)), nullptr, uint32_t(0)); set(self, NM(2053), t133979, SITE(90918)); t133979; });
(void)({ const Value t133980 = construct(global(NM(412), SITE(90919)), nullptr, uint32_t(0)); set(self, NM(2966), t133980, SITE(90920)); t133980; });
(void)({ const Value t133981 = Value(array()); set(self, NM(1476), t133981, SITE(90921)); t133981; });
(void)({ const Value t133982 = Value(array()); set(self, NM(1359), t133982, SITE(90922)); t133982; });
(void)({ const double t133983 = 0.0; set(self, NM(140), Value(t133983), SITE(90923)); t133983; });
return self;
}
// function 51742
Value w9898(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_62333 = c.fn->held_()[0]; const double side7_62351 = num(c.fn->held_()[1]); const Value st4_62341 = c.fn->held_()[2]; const Value time_62336 = c.fn->held_()[3]; const Value P15_62338 = c.fn->held_()[4]; const Value snow2_62349 = c.fn->held_()[5];   
(void)({ const Value t134815 = c2_62333; ({ const Value t134816[] = {Value(({ double t134818 = ((side7_62351 * 0.35) * num(({ const Value t134817[] = {st4_62341, Value(0.42), Value(0.55)}; call(G.ease_227, undefined, t134817, uint32_t(3)); }))); (t134818 * std::fabs(std::sin((num(time_62336) * 2.2)))); }))}; invoke(t134815, NM(583), SITE(91528), t134816, uint32_t(1)); }); });
(void)({ const Value t134819 = c2_62333; invoke(t134819, NM(174), SITE(91529), nullptr, uint32_t(0)); });
for (Walk t134820(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t134820.next();) { Value X_62375 = t134820.now();
{
(void)({ const Value t134821 = c2_62333; ({ const Value t134822[] = {X_62375, Value(0.0)}; invoke(t134821, NM(181), SITE(91530), t134822, uint32_t(2)); }); });
(void)({ const Value t134823 = c2_62333; ({ const Value t134824[] = {Value((num(X_62375) * 0.95)), Value(0.82)}; invoke(t134823, NM(180), SITE(91531), t134824, uint32_t(2)); }); });
}
}
(void)({ const Value t134825 = c2_62333; invoke(t134825, NM(178), SITE(91532), nullptr, uint32_t(0)); });
(void)({ const Value t134827 = ({ const Value t134826[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_62338, undefined, t134826, uint32_t(1)); }); set(c2_62333, NM(25), t134827, SITE(91533)); t134827; });
(void)({ const Value t134828 = c2_62333; invoke(t134828, NM(174), SITE(91534), nullptr, uint32_t(0)); });
(void)({ const Value t134829 = c2_62333; ({ const Value t134830[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_1657)}; invoke(t134829, NM(175), SITE(91535), t134830, uint32_t(7)); }); });
(void)({ const Value t134831 = c2_62333; invoke(t134831, NM(176), SITE(91536), nullptr, uint32_t(0)); });
(void)({ const Value t134832 = snow2_62349; set(c2_62333, NM(25), t134832, SITE(91537)); t134832; });
(void)({ const Value t134833 = c2_62333; invoke(t134833, NM(176), SITE(91538), nullptr, uint32_t(0)); });
(void)({ const Value t134834 = c2_62333; invoke(t134834, NM(178), SITE(91539), nullptr, uint32_t(0)); });
return undefined;
}
// some2 52473
double f9962(Value X_62821, Value world_62777) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t135937[] = {get(world_62777, NM(131), SITE(92500)), Value(2116.0), Value(Jround(num(X_62821)))}; call(G.hash_228, undefined, t135937, uint32_t(3)); }))));
}
Value w9962(const Call& c) { (void)c; const Value world_62777 = c.fn->held_()[0]; return Value(f9962(c[0], world_62777)); }
// pieces 52633
Value w9971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62974 = c[0]; Value A3_62975 = c[1]; 
const Value t136174 = K_62974; needObject(t136174); Value c2_62976 = get(t136174, NM(154), SITE(92694)); Value css12_62977 = get(t136174, NM(248), SITE(92695)); Value mixc17_62978 = get(t136174, NM(249), SITE(92696)); Value L3_62979 = get(t136174, NM(186), SITE(92697)); Value here3_62980 = get(t136174, NM(145), SITE(92698)); Value PX_62981 = get(t136174, NM(311), SITE(92699)); Value PY_62982 = get(t136174, NM(312), SITE(92700)); Value world_62983 = get(t136174, NM(144), SITE(92701)); Value f3_62984 = get(t136174, NM(196), SITE(92702)); Value dz_62985 = get(t136174, NM(300), SITE(92703)); Value time_62986 = get(t136174, NM(148), SITE(92704)); Value LAMP9_62987 = get(t136174, NM(1353), SITE(92705)); Value RED20_62988 = get(t136174, NM(1355), SITE(92706)); Value WHITE33_62989 = get(t136174, NM(1051), SITE(92707)); Value out10_62990 = Value(array()); Value W9_62991 = get(self, NM(799), SITE(92708));
(void)({ const Value t136175 = A3_62975; set(self, NM(1411), t136175, SITE(92709)); t136175; });
if (((less(get(here3_62980, NM(508), SITE(92710)), Value(0.3), 1) && less(get(here3_62980, NM(2958), SITE(92711)), Value(0.5), 0)) || less(get(here3_62980, NM(2958), SITE(92712)), Value(0.3), 1))) {
{
Value cloud2_62992 = ({ const Value t136176[] = {get(L3_62979, NM(289), SITE(92713)), WHITE33_62989, Value((0.3 * num(get(L3_62979, NM(278), SITE(92714)))))}; call(mixc17_62978, undefined, t136176, uint32_t(3)); }); Value wetish_62993 = (less(get(here3_62980, NM(2958), SITE(92716)), Value(0.3), 1) ? Value(0.7) : ({ const Value t136177[] = {get(here3_62980, NM(508), SITE(92715)), Value(0.3), Value(0.9)}; call(G.ease_227, undefined, t136177, uint32_t(3)); }));
for (Walk t136178(get(A3_62975, NM(1007), SITE(92717))); t136178.next();) { Value o_62994 = t136178.now();
{
if (less(get(o_62994, NM(182), SITE(92718)), Value(8.0), 0)) {
continue;
}
Value z_62995 = ({ const Value t136179 = A3_62975; ({ const Value t136180[] = {o_62994}; invoke(t136179, NM(1426), SITE(92719), t136180, uint32_t(1)); }); }); double m3_62996 = (num(f3_62984) / num(add(z_62995, dz_62985))); Value x_62997 = ({ const Value t136181[] = {Value(({ Value t136183 = get(o_62994, NM(77), SITE(92720)); (num(t136183) - (({ Value t136182 = get(o_62994, NM(139), SITE(92721)); (num(t136182) * num(get(o_62994, NM(58), SITE(92722)))); }) * 0.4)); })), z_62995}; call(PX_62981, undefined, t136181, uint32_t(2)); }); double big3_62998 = (less(get(o_62994, NM(58), SITE(92723)), Value(9.0), 1) ? 1.9 : 1.0); double a2_62999 = (num(({ const Value t136184[] = {Value((num(get(o_62994, NM(182), SITE(92724))) / 30.0))}; call(G.clamp4_224, undefined, t136184, uint32_t(1)); })) * num(wetish_62993));
if ((less(x_62997, Value((num(get(get(K_62974, NM(107), SITE(92725)), NM(7), SITE(92726))) - 90.0)), 0) || less(x_62997, add(get(K_62974, NM(315), SITE(92727)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t136185 = out10_62990; ({ const Value t136186[] = {listed({Value((num(z_62995) - 0.01)), Value(function(w9972, "", 0, {PY_62982, world_62983, o_62994, z_62995, time_62986, c2_62976, x_62997, Value(m3_62996), Value(big3_62998), cloud2_62992, Value(a2_62999)}, 2))})}; invoke(t136185, NM(2), SITE(92728), t136186, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_62980, NM(508), SITE(92729)), Value(0.25), 1) && less(get(L3_62979, NM(218), SITE(92730)), Value(0.02), 1)) && less(get(here3_62980, NM(2958), SITE(92731)), Value(0.4), 0))) {
for (Walk t136187(get(A3_62975, NM(1007), SITE(92732))); t136187.next();) { Value o_63005 = t136187.now();
{
Value z_63006 = ({ const Value t136188 = A3_62975; ({ const Value t136189[] = {o_63005}; invoke(t136188, NM(1426), SITE(92733), t136189, uint32_t(1)); }); }); double m3_63007 = (num(f3_62984) / num(add(z_63006, dz_62985))); Value x_63008 = ({ const Value t136190[] = {get(o_63005, NM(77), SITE(92734)), z_63006}; call(PX_62981, undefined, t136190, uint32_t(2)); });
if (truthy(({ const bool t136191 = (less(x_63008, Value((num(get(get(K_62974, NM(107), SITE(92735)), NM(7), SITE(92736))) - 40.0)), 0) || less(x_63008, add(get(K_62974, NM(315), SITE(92737)), Value(40.0)), 1)); t136191 ? Value(t136191) : get(o_63005, NM(879), SITE(92738)); }))) {
continue;
}
(void)({ const Value t136192 = out10_62990; ({ const Value t136193[] = {listed({Value((num(z_63006) - 0.02)), Value(function(w9973, "", 0, {K_62974, x_63008, o_63005, Value(m3_63007), PY_62982, world_62983, z_63006, self}, 2))})}; invoke(t136192, NM(2), SITE(92739), t136193, uint32_t(1)); }); });
}
}
}
(void)({ const Value t136194 = out10_62990; ({ Arr* t136195 = array(1); spread(t136195, ({ const Value t136196 = get(self, NM(1071), SITE(92740)); ({ const Value t136197[] = {K_62974, A3_62975}; invoke(t136196, NM(1384), SITE(92741), t136197, uint32_t(2)); }); })); const Value t136195r = invoke(t136194, NM(2), SITE(92742), t136195->a, uint32_t(t136195->n)); keep(t136195); t136195r; }); });
if (less(get(get(get(self, NM(799), SITE(92743)), NM(381), SITE(92744)), NM(267), SITE(92745)), Value(3.0), 1)) {
for (Walk t136198(({ const Value t136199 = get(self, NM(1869), SITE(92746)); truthy(t136199) ? t136199 : Value(array()); })); t136198.next();) { Value q2_63009 = t136198.now();
(void)({ const Value t136200 = out10_62990; ({ const Value t136201[] = {listed({Value(33.4), Value(function(w9974, "", 0, {K_62974, q2_63009, self}, 2))})}; invoke(t136200, NM(2), SITE(92747), t136201, uint32_t(1)); }); });
}
}
for (Walk t136202(({ const Value t136203 = get(self, NM(1869), SITE(92748)); truthy(t136203) ? t136203 : Value(array()); })); t136202.next();) { Value q2_63010 = t136202.now();
{
double X_63011 = (num(get(q2_63010, NM(125), SITE(92749))) - 45.0);
if (less(get(get(get(self, NM(799), SITE(92750)), NM(381), SITE(92751)), NM(267), SITE(92752)), Value(3.0), 1)) {
(void)({ const Value t136204 = out10_62990; ({ const Value t136205[] = {listed({Value(26.6), Value(function(w9975, "", 0, {K_62974, Value(X_63011), self}, 2))})}; invoke(t136204, NM(2), SITE(92753), t136205, uint32_t(1)); }); });
}
}
}
return out10_62990;
}
// caliper 53271
Value w10025(const Call& c) { (void)c;     Value p_63599 = c[0]; Value x_63600 = c[1]; Value y_63601 = c[2]; Value t137110 = c[3]; if (t137110.undef()) t137110 = Value(0.5); Value rot_63602 = t137110; Value t137111 = c[4]; if (t137111.undef()) t137111 = TX(1638); Value col_63603 = t137111; 
return ({ const Value t137112 = p_63599; ({ const Value t137113[] = {x_63600, y_63601, Value(function(w10026, "", 1, {col_63603}, 2)), rot_63602}; invoke(t137112, NM(447), SITE(93470), t137113, uint32_t(4)); }); });
}
// function 53811
Value w10083(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_63788 = c.fn->held_()[0]; const Value f3_63789 = c.fn->held_()[1]; const Value d_63790 = c.fn->held_()[2]; const Value w_63791 = c.fn->held_()[3];  Value p2_63803 = c[0]; 
return ({ const Value t137844[] = {p2_63803, s2_63788, f3_63789, d_63790, w_63791}; call(G.head2_1733, undefined, t137844, uint32_t(5)); });
}
// function 54067
Value w10119(const Call& c) { (void)c;   const Value G17_63869 = c.fn->held_()[0]; const Value p_63868 = c.fn->held_()[1]; const Value hx7_63873 = c.fn->held_()[2]; const Value hy2_63874 = c.fn->held_()[3]; const double a2_63875 = num(c.fn->held_()[4]);  Value p2_63879 = c[0]; 
return ({ const Value t138031 = p2_63879; ({ const Value t138032[] = {Value(0.0), Value(0.0), Value(function(w10120, "", 1, {G17_63869, p_63868, hx7_63873, hy2_63874, Value(a2_63875)}, 2))}; invoke(t138031, NM(447), SITE(93966), t138032, uint32_t(3)); }); });
}
// mat5 63009
Value f10456(Value q2_65793, Value a2_65794, Value css12_65788, Value mixc17_65789, Value K_65786, Value z_65787, Value L3_65790, double dark5_65791) { if (missing(a2_65794)) a2_65794 = Value(1.0); 
return ({ const Value t142390[] = {({ const Value t142391[] = {({ const Value t142392 = K_65786; ({ const Value t142393[] = {z_65787, ({ const Value t142394 = L3_65790; ({ const Value t142395[] = {q2_65793}; invoke(t142394, NM(282), SITE(96629), t142395, uint32_t(1)); }); })}; invoke(t142392, NM(299), SITE(96630), t142393, uint32_t(2)); }); }), get(L3_65790, NM(78), SITE(96631)), Value(dark5_65791)}; call(mixc17_65789, undefined, t142391, uint32_t(3)); }), a2_65794}; call(css12_65788, undefined, t142390, uint32_t(2)); });
}
Value w10456(const Call& c) { (void)c; const Value css12_65788 = c.fn->held_()[0]; const Value mixc17_65789 = c.fn->held_()[1]; const Value K_65786 = c.fn->held_()[2]; const Value z_65787 = c.fn->held_()[3]; const Value L3_65790 = c.fn->held_()[4]; const double dark5_65791 = num(c.fn->held_()[5]); return Value(f10456(c[0], c[1], css12_65788, mixc17_65789, K_65786, z_65787, L3_65790, dark5_65791)); }
// sign2 63198
Value w10482(const Call& c) { (void)c;     Value K_65909 = c[0]; Value P15_65910 = c[1]; Value t_65911 = c[2]; Value w_65912 = c[3]; Value b_65913 = c[4]; Value t142624 = c[5]; if (t142624.undef()) t142624 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_65914 = t142624; 
const Value t142625 = K_65909; needObject(t142625); Value c2_65915 = get(t142625, NM(154), SITE(96781));
(void)({ const Value t142628 = ({ const Value t142626 = K_65909; ({ const Value t142627[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_65910, NM(250), SITE(96782))))))), Value(700.0)}; invoke(t142626, NM(298), SITE(96783), t142627, uint32_t(2)); }); }); set(c2_65915, NM(24), t142628, SITE(96784)); t142628; });
Value W9_65916 = add(get(({ const Value t142629 = c2_65915; ({ const Value t142630[] = {t_65911}; invoke(t142629, NM(26), SITE(96785), t142630, uint32_t(1)); }); }), NM(27), SITE(96786)), Value(6.0));
if (less(W9_65916, Value((num(w_65912) * num(get(P15_65910, NM(250), SITE(96787))))), 1)) {
return undefined;
}
(void)({ const Value t142631 = P15_65910; ({ const Value t142632[] = {Value(({ double t142633 = (num(w_65912) / 2.0); (t142633 - ((num(W9_65916) / num(get(P15_65910, NM(250), SITE(96788)))) / 2.0)); })), b_65913, Value((num(W9_65916) / num(get(P15_65910, NM(250), SITE(96789))))), Value(Jmax(0.95, (9.0 / num(get(P15_65910, NM(250), SITE(96790)))))), q2_65914, Value(false)}; invoke(t142631, NM(107), SITE(96791), t142632, uint32_t(6)); }); });
(void)({ const Value t142637 = ({ const Value t142634 = K_65909; ({ const Value t142635[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t142636 = (0.55 + (0.4 * num(get(get(K_65909, NM(186), SITE(96792)), NM(278), SITE(96793))))); (t142636 + (0.3 * num(get(get(K_65909, NM(186), SITE(96794)), NM(218), SITE(96795))))); }))}; invoke(t142634, NM(248), SITE(96796), t142635, uint32_t(2)); }); }); set(c2_65915, NM(25), t142637, SITE(96797)); t142637; });
(void)({ const Value t142638 = TX(11); set(c2_65915, NM(28), t142638, SITE(96798)); t142638; });
(void)({ const Value t142639 = c2_65915; ({ const Value t142640[] = {t_65911, ({ const Value t142641 = P15_65910; ({ const Value t142642[] = {Value((num(w_65912) / 2.0))}; invoke(t142641, NM(108), SITE(96799), t142642, uint32_t(1)); }); }), ({ const Value t142643 = P15_65910; ({ const Value t142644[] = {add(b_65913, Value(0.16))}; invoke(t142643, NM(256), SITE(96800), t142644, uint32_t(1)); }); })}; invoke(t142639, NM(29), SITE(96801), t142640, uint32_t(3)); }); });
(void)({ const Value t142645 = TX(12); set(c2_65915, NM(28), t142645, SITE(96802)); t142645; });
return undefined;
}
// ranch 65416
Value w10677(const Call& c) { Globals& G = *now_; (void)c;     Value K_66791 = c[0]; Value i_66792 = c[1]; Value T5_66793 = c[2]; 
const Value t144608 = T5_66793; needObject(t144608); Value r_66794 = get(t144608, NM(152), SITE(97976)); Value P15_66795 = ({ const Value t144609[] = {K_66791, get(T5_66793, NM(108), SITE(97977)), add(get(T5_66793, NM(8), SITE(97978)), Value(1.0)), get(T5_66793, NM(250), SITE(97979)), get(T5_66793, NM(48), SITE(97980))}; call(G.pen4_2079, undefined, t144609, uint32_t(5)); }); Value wood4_66796 = ({ const Value t144610 = T5_66793; ({ const Value t144611[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t144610, NM(255), SITE(97981), t144611, uint32_t(1)); }); }); Value roof5_66797 = ({ const Value t144612 = T5_66793; ({ const Value t144613[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t144612, NM(255), SITE(97982), t144613, uint32_t(1)); }); }); const Value t144614 = K_66791; needObject(t144614); Value c2_66798 = get(t144614, NM(154), SITE(97983)); Value wind_66799 = ({ const Value t144615[] = {get(get(K_66791, NM(145), SITE(97984)), NM(334), SITE(97985)), Value(1.0), Value(8.0)}; call(G.clamp4_224, undefined, t144615, uint32_t(3)); });
(void)({ const double t144616 = 0.9; set(c2_66798, NM(177), Value(t144616), SITE(97986)); t144616; });
(void)({ const Value t144617 = P15_66795; ({ const Value t144618[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t144619 = T5_66793; ({ const Value t144620[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t144619, NM(255), SITE(97987), t144620, uint32_t(1)); }); })}; invoke(t144617, NM(107), SITE(97988), t144618, uint32_t(5)); }); });
(void)({ const Value t144621 = P15_66795; ({ const Value t144622[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof5_66797}; invoke(t144621, NM(260), SITE(97989), t144622, uint32_t(2)); }); });
(void)({ const Value t144623 = P15_66795; ({ const Value t144624[] = {({ const Value t144625 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t144626[] = {Value(function(w10678, "", 1, {}, 2))}; invoke(t144625, NM(16), SITE(97990), t144626, uint32_t(1)); }); }), wood4_66796, Value(Jmax(1.0, (0.16 * num(get(T5_66793, NM(250), SITE(97991))))))}; invoke(t144623, NM(261), SITE(97992), t144624, uint32_t(3)); }); });
for (Walk t144627(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t144627.next();) { const Value t144628 = listOf(t144627.now()); Value a2_66802 = element(t144628, 0.0); Value b_66803 = element(t144628, 1.0);
(void)({ const Value t144629 = P15_66795; ({ const Value t144630[] = {a2_66802, Value(0.9), b_66803, Value(1.1), ({ const Value t144631[] = {K_66791, ({ const Value t144632[] = {Value(double(i32(num(add(a2_66802, Value(40.0)))) | i32(0.0)))}; call(r_66794, undefined, t144632, uint32_t(1)); })}; call(G.pane2_2078, undefined, t144631, uint32_t(2)); })}; invoke(t144629, NM(107), SITE(97993), t144630, uint32_t(5)); }); });
}
(void)({ const Value t144633 = P15_66795; ({ const Value t144634[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t144635 = T5_66793; ({ const Value t144636[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t144635, NM(255), SITE(97994), t144636, uint32_t(1)); }); })}; invoke(t144633, NM(107), SITE(97995), t144634, uint32_t(5)); }); });
(void)({ const Value t144637 = P15_66795; ({ const Value t144638[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t144639 = T5_66793; ({ const Value t144640[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t144639, NM(255), SITE(97996), t144640, uint32_t(1)); }); })}; invoke(t144637, NM(107), SITE(97997), t144638, uint32_t(5)); }); });
(void)({ const Value t144641 = P15_66795; ({ const Value t144642[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t144643 = T5_66793; ({ const Value t144644[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t144643, NM(255), SITE(97998), t144644, uint32_t(1)); }); })}; invoke(t144641, NM(107), SITE(97999), t144642, uint32_t(5)); }); });
(void)({ const Value t144645 = P15_66795; ({ const Value t144646[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t144647 = T5_66793; ({ const Value t144648[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t144647, NM(255), SITE(98000), t144648, uint32_t(1)); }); })}; invoke(t144645, NM(260), SITE(98001), t144646, uint32_t(2)); }); });
(void)({ const Value t144649 = P15_66795; ({ const Value t144650[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t144651 = T5_66793; ({ const Value t144652[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t144651, NM(255), SITE(98002), t144652, uint32_t(1)); }); })}; invoke(t144649, NM(107), SITE(98003), t144650, uint32_t(5)); }); });
(void)({ const Value t144653 = P15_66795; ({ const Value t144654[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t144655 = T5_66793; ({ const Value t144656[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t144655, NM(255), SITE(98004), t144656, uint32_t(1)); }); }), Value(0.9)}; invoke(t144653, NM(261), SITE(98005), t144654, uint32_t(3)); }); });
Value f3_66800 = Value(array());
for (Walk t144657(listed({Value(0.6), Value(1.2)})); t144657.next();) { Value b_66804 = t144657.now();
(void)({ const Value t144658 = f3_66800; ({ const Value t144659[] = {listed({listed({Value(20.0), b_66804}), listed({Value(44.0), b_66804})})}; invoke(t144658, NM(2), SITE(98006), t144659, uint32_t(1)); }); });
}
{ double a2_66805 = 20.0;
for (; (a2_66805 <= 44.0); (void)(a2_66805 = (a2_66805 + 3.0))) {
(void)({ const Value t144661 = f3_66800; ({ const Value t144662[] = {listed({listed({Value(a2_66805), Value(0.0)}), listed({Value(a2_66805), Value(1.5)})})}; invoke(t144661, NM(2), SITE(98007), t144662, uint32_t(1)); }); });
} }
(void)({ const Value t144663 = P15_66795; ({ const Value t144664[] = {f3_66800, wood4_66796, Value(1.0)}; invoke(t144663, NM(261), SITE(98008), t144664, uint32_t(3)); }); });
(void)({ const Value t144665 = P15_66795; ({ const Value t144666[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t144665, NM(261), SITE(98009), t144666, uint32_t(1)); }); });
{ double e_66806 = 0.0;
for (; (e_66806 < 10.0); (e_66806 = (e_66806 + 1.0))) {
{
Value t_66807 = ({ Value t144671 = ({ const Value t144668 = K_66791; ({ const Value t144669[] = {TX(7498), Value((num(wind_66799) * 0.34))}; invoke(t144668, NM(380), SITE(98010), t144669, uint32_t(2)); }); }); add(t144671, Value((({ double t144670 = e_66806; (t144670 * G.TAU35_2071); }) / 10.0))); });
(void)({ const Value t144672 = P15_66795; ({ const Value t144673[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_66807)) * 1.6))), Value((10.4 + (std::sin(num(t_66807)) * 1.7)))})})}), get(T5_66793, NM(48), SITE(98011)), Value(0.8)}; invoke(t144672, NM(261), SITE(98012), t144673, uint32_t(3)); }); });
}
} }
(void)({ const Value t144674 = P15_66795; ({ const Value t144675[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t144676 = T5_66793; ({ const Value t144677[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t144676, NM(255), SITE(98013), t144677, uint32_t(1)); }); })}; invoke(t144674, NM(260), SITE(98014), t144675, uint32_t(2)); }); });
(void)({ const Value t144678 = P15_66795; ({ const Value t144679[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t144680 = T5_66793; ({ const Value t144681[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t144680, NM(255), SITE(98015), t144681, uint32_t(1)); }); })}; invoke(t144678, NM(107), SITE(98016), t144679, uint32_t(5)); }); });
(void)({ const Value t144682 = P15_66795; ({ const Value t144683[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood4_66796, Value(Jmax(1.3, (0.3 * num(get(T5_66793, NM(250), SITE(98017))))))}; invoke(t144682, NM(261), SITE(98018), t144683, uint32_t(3)); }); });
if (less(get(T5_66793, NM(250), SITE(98019)), Value(2.0), 1)) {
{
(void)({ const Value t144684 = P15_66795; ({ const Value t144685[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t144686 = T5_66793; ({ const Value t144687[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t144686, NM(255), SITE(98020), t144687, uint32_t(1)); }); }), Value(false)}; invoke(t144684, NM(260), SITE(98021), t144685, uint32_t(3)); }); });
(void)({ const Value t144688 = P15_66795; ({ const Value t144689[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t144690 = T5_66793; ({ const Value t144691[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t144690, NM(255), SITE(98022), t144691, uint32_t(1)); }); }), Value(1.2)}; invoke(t144688, NM(261), SITE(98023), t144689, uint32_t(3)); }); });
}
}
{ Box* e_66808 = box(Value(0.0));
for (bool t144692 = false;; t144692 = true) { if (t144692) { e_66808 = box(e_66808->v); (e_66808->v = Value((num(e_66808->v) + 1.0)));
 } if (!less(e_66808->v, Value(3.0), 0)) break;
if (less(({ const Value t144693[] = {add(Value(60.0), e_66808->v)}; call(r_66794, undefined, t144693, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t144694[] = {K_66791, Value((1.0 - num(({ const Value t144695[] = {K_66791, ({ const Value t144696[] = {add(Value(64.0), e_66808->v)}; call(r_66794, undefined, t144696, uint32_t(1)); })}; call(G.night__2111, undefined, t144695, uint32_t(2)); })))), Value(function(w10679, "", 0, {K_66791, i_66792, Value(reinterpret_cast<uint64_t>(e_66808), 0), r_66794}, 2))}; call(G.shown_2112, undefined, t144694, uint32_t(3)); });
}
} }
(void)({ const Value t144697[] = {K_66791, i_66792, Value((num(get(i_66792, NM(133), SITE(98024))) - 3.0)), listed({listed({Value(3.0), TX(1338), TX(7499), Value(1.0)})})}; call(G.cars_2110, undefined, t144697, uint32_t(4)); });
return undefined;
}
// shield 65907
Value w10739(const Call& c) { Globals& G = *now_; (void)c;     Value K_67138 = c[0]; Value q2_67139 = c[1]; Value T5_67140 = c[2]; 
Value P15_67141 = ({ const Value t145795[] = {K_67138, q2_67139, T5_67140}; call(G.straight_2116, undefined, t145795, uint32_t(3)); });
(void)({ const Value t145796[] = {K_67138, P15_67141, Value(0.0), Value(2.2)}; call(G.post_2122, undefined, t145796, uint32_t(4)); });
Value l_67142 = listed({listed({Value((-0.42)), Value(2.9)}), listed({Value((-0.3)), Value(3.02)}), listed({Value((-0.12)), Value(2.95)}), listed({Value(0.0), Value(3.04)}), listed({Value(0.12), Value(2.95)}), listed({Value(0.3), Value(3.02)}), listed({Value(0.42), Value(2.9)}), listed({Value(0.36), Value(2.68)}), listed({Value(0.42), Value(2.44)}), listed({Value(0.3), Value(2.2)}), listed({Value(0.0), Value(2.06)}), listed({Value((-0.3)), Value(2.2)}), listed({Value((-0.42)), Value(2.44)}), listed({Value((-0.36)), Value(2.68)})});
(void)({ const Value t145797 = P15_67141; ({ const Value t145798[] = {l_67142, ({ const Value t145799 = T5_67140; ({ const Value t145800[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t145799, NM(176), SITE(98780), t145800, uint32_t(1)); }); })}; invoke(t145797, NM(260), SITE(98781), t145798, uint32_t(2)); }); });
(void)({ const Value t145801 = P15_67141; ({ const Value t145802[] = {listed({listed({listed({Value((-0.36)), Value(2.78)}), listed({Value(0.36), Value(2.78)})})}), ({ const Value t145803 = K_67138; ({ const Value t145804[] = {G.BLACK8_2074, Value(0.8)}; invoke(t145803, NM(248), SITE(98782), t145804, uint32_t(2)); }); }), Value(1.0)}; invoke(t145801, NM(261), SITE(98783), t145802, uint32_t(3)); }); });
(void)({ const Value t145805 = P15_67141; ({ const Value t145806[] = {TX(7574), Value(0.0), Value(2.24), Value(0.56), ({ const Value t145807 = K_67138; ({ const Value t145808[] = {G.BLACK8_2074, Value(0.92)}; invoke(t145807, NM(248), SITE(98784), t145808, uint32_t(2)); }); })}; invoke(t145805, NM(37), SITE(98785), t145806, uint32_t(5)); }); });
return undefined;
}
// reservoir 66320
Value w10771(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67320 = c[0]; Value X_67321 = c[1]; 
return Value(({ double t146358 = (520.0 + (300.0 * num(({ const Value t146356[] = {sd_67320, Value(1426.0), Value((num(X_67321) / 2600.0))}; call(G.noise_229, undefined, t146356, uint32_t(3)); })))); (t146358 + (60.0 * num(({ const Value t146357[] = {sd_67320, Value(1427.0), Value((num(X_67321) / 500.0))}; call(G.noise_229, undefined, t146357, uint32_t(3)); })))); }));
}
// saltworks 68291
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value K_67875 = c[0]; Value i_67876 = c[1]; Value T5_67877 = c[2]; 
Value P15_67878 = ({ const Value t147130[] = {K_67875, T5_67877, made(SHAPE(1317), {({ const Value t147131 = K_67875; ({ const Value t147132[] = {Value(0.8), get(T5_67877, NM(250), SITE(99564))}; invoke(t147131, NM(30), SITE(99565), t147132, uint32_t(2)); }); }), Value((less(({ const Value t147133 = T5_67877; ({ const Value t147134[] = {Value(1.0)}; invoke(t147133, NM(152), SITE(99566), t147134, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t147130, uint32_t(3)); });
{ double e_67879 = 0.0;
for (; (e_67879 < 5.0); (e_67879 = (e_67879 + 1.0))) {
(void)({ const Value t147136 = P15_67878; ({ const Value t147137[] = {listed({listed({Value(((-96.0) + (e_67879 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_67879 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_67879 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_67879 * 34.0))), Value((-5.0))})}), ({ const Value t147138 = K_67875; ({ const Value t147139[] = {({ Value t147140 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t147140, e_67879); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t147138, NM(249), SITE(99567), t147139, uint32_t(3)); }); }), Value(false)}; invoke(t147136, NM(260), SITE(99568), t147137, uint32_t(3)); }); });
} }
for (Walk t147141(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t147141.next();) { const Value t147142 = listOf(t147141.now()); Value a2_67880 = element(t147142, 0.0); Value h4_67881 = element(t147142, 1.0);
{
(void)({ const Value t147143 = P15_67878; ({ const Value t147144[] = {listed({listed({Value((num(a2_67880) - (num(h4_67881) * 1.45))), Value((-1.0))}), listed({Value((num(a2_67880) - (num(h4_67881) * 0.3))), Value((num(h4_67881) * 0.86))}), listed({a2_67880, h4_67881}), listed({add(a2_67880, Value((num(h4_67881) * 0.34))), Value((num(h4_67881) * 0.84))}), listed({add(a2_67880, Value((num(h4_67881) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t147143, NM(260), SITE(99569), t147144, uint32_t(2)); }); });
(void)({ const Value t147145 = P15_67878; ({ const Value t147146[] = {listed({listed({a2_67880, h4_67881}), listed({add(a2_67880, Value((num(h4_67881) * 0.34))), Value((num(h4_67881) * 0.84))}), listed({add(a2_67880, Value((num(h4_67881) * 1.45))), Value((-1.0))}), listed({add(a2_67880, Value((num(h4_67881) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t147145, NM(265), SITE(99570), t147146, uint32_t(2)); }); });
}
}
(void)({ const Value t147147 = P15_67878; ({ const Value t147148[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t147147, NM(271), SITE(99571), t147148, uint32_t(5)); }); });
for (Walk t147149(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t147149.next();) { Value a2_67882 = t147149.now();
(void)({ const Value t147150 = P15_67878; ({ const Value t147151[] = {listed({listed({listed({Value((num(a2_67882) - 2.0)), Value(0.0)}), listed({a2_67882, Value((less(a2_67882, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_67882, Value(2.0)), Value(0.0)})})}), get(P15_67878, NM(254), SITE(99572)), Value(1.0)}; invoke(t147150, NM(261), SITE(99573), t147151, uint32_t(3)); }); });
}
(void)({ const Value t147152[] = {P15_67878, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2247, undefined, t147152, uint32_t(7)); });
(void)({ const Value t147153 = P15_67878; ({ const Value t147154[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_67876, NM(131), SITE(99574)), made(SHAPE(458), {Value(0.8)})}; invoke(t147153, NM(269), SITE(99575), t147154, uint32_t(10)); }); });
(void)({ const Value t147155 = P15_67878; ({ const Value t147156[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t147155, NM(270), SITE(99576), t147156, uint32_t(5)); }); });
(void)({ const Value t147157 = P15_67878; ({ const Value t147158[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t147157, NM(107), SITE(99577), t147158, uint32_t(5)); }); });
(void)({ const Value t147159 = P15_67878; ({ const Value t147160[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t147159, NM(107), SITE(99578), t147160, uint32_t(5)); }); });
for (Walk t147161(listed({Value((-12.6)), Value((-8.6))})); t147161.next();) { Value a2_67883 = t147161.now();
(void)({ const Value t147162 = P15_67878; ({ const Value t147163[] = {a2_67883, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t147162, NM(246), SITE(99579), t147163, uint32_t(4)); }); });
}
return undefined;
}
// ironflower 68334
Value w10923(const Call& c) { Globals& G = *now_; (void)c;     Value K_67902 = c[0]; Value i_67903 = c[1]; Value T5_67904 = c[2]; 
Value P15_67905 = ({ const Value t147224[] = {K_67902, T5_67904}; call(G.kit3_2231, undefined, t147224, uint32_t(2)); }); bool k_67906 = less(({ const Value t147225 = T5_67904; ({ const Value t147226[] = {Value(1.0)}; invoke(t147225, NM(152), SITE(99610), t147226, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t147227 = P15_67905; ({ const Value t147228[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t147227, NM(107), SITE(99611), t147228, uint32_t(5)); }); });
(void)({ const Value t147229 = P15_67905; ({ const Value t147230[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t147229, NM(260), SITE(99612), t147230, uint32_t(2)); }); });
if (k_67906) {
{ double e_67907 = 0.0;
for (; (e_67907 < 7.0); (e_67907 = (e_67907 + 1.0))) {
{
double a2_67908 = ((M_PI * (e_67907 + 0.5)) / 7.0); double u_67909 = std::cos(a2_67908); double v_67910 = std::sin(a2_67908); Value q2_67911 = ({ Value t147232 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t147232, Jmod(e_67907, 3.0)); });
(void)({ const Value t147233 = P15_67905; ({ const Value t147234[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_67909 * 3.4) - (v_67910 * 1.3))), Value(((13.0 + (v_67910 * 3.4)) + (u_67909 * 1.3)))}), listed({Value((u_67909 * 8.0)), Value((13.0 + (v_67910 * 7.4)))}), listed({Value(((u_67909 * 3.4) + (v_67910 * 1.3))), Value(((13.0 + (v_67910 * 3.4)) - (u_67909 * 1.3)))})}), q2_67911}; invoke(t147233, NM(260), SITE(99613), t147234, uint32_t(2)); }); });
}
} }
} else {
for (Walk t147235(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t147235.next();) { const Value t147236 = listOf(t147235.now()); Value a2_67912 = element(t147236, 0.0); Value b_67913 = element(t147236, 1.0); Value h4_67914 = element(t147236, 2.0); Value q2_67915 = element(t147236, 3.0);
{
(void)({ const Value t147237 = P15_67905; ({ const Value t147238[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_67912, b_67913})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P15_67905, NM(250), SITE(99614))))))}; invoke(t147237, NM(261), SITE(99615), t147238, uint32_t(3)); }); });
(void)({ const Value t147239 = P15_67905; ({ const Value t147240[] = {a2_67912, b_67913, h4_67914, q2_67915}; invoke(t147239, NM(246), SITE(99616), t147240, uint32_t(4)); }); });
(void)({ const Value t147241 = P15_67905; ({ const Value t147242[] = {listed({listed({a2_67912, Value((num(b_67913) - (num(h4_67914) * 0.96)))}), listed({add(a2_67912, Value((num(h4_67914) * 0.9))), Value((num(b_67913) - (num(h4_67914) * 0.3)))}), listed({add(a2_67912, Value((num(h4_67914) * 0.7))), add(b_67913, Value((num(h4_67914) * 0.6)))}), listed({add(a2_67912, Value((num(h4_67914) * 0.2))), add(b_67913, Value((num(h4_67914) * 0.2)))})}), Value(0.16)}; invoke(t147241, NM(265), SITE(99617), t147242, uint32_t(2)); }); });
}
}
}
(void)({ const Value t147243[] = {K_67902, i_67903, Value((num(get(i_67903, NM(133), SITE(99618))) - 1.0)), listed({listed({Value((-15.0)), TX(2098), ({ Value t147244 = G.PAINT_2241; element(t147244, Jmod(num(get(i_67903, NM(131), SITE(99619))), 7.0)); })})})}; call(G.cars2_2238, undefined, t147243, uint32_t(4)); });
(void)({ const Value t147245[] = {K_67902, i_67903, Value((num(get(i_67903, NM(133), SITE(99620))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(235), {TX(665), Value(1.0)})}), listed({Value(5.0), made(SHAPE(4), {TX(1015), Value((-1.0))})})})}; call(G.people3_2237, undefined, t147245, uint32_t(4)); });
return undefined;
}
// function 68514
Value w10939(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_68020 = c.fn->held_()[0];  Value __68023 = c[0]; Value e_68024 = c[1]; 
return listed({Value(({ double t147566 = ((-26.0) + (num(e_68024) * 5.2)); (t147566 + (2.4 * num(({ const Value t147565[] = {s2_68020, e_68024}; call(G.hash_228, undefined, t147565, uint32_t(2)); })))); })), Value((9.0 + ({ double t147568 = (13.0 * num(({ const Value t147567[] = {s2_68020, e_68024, Value(1.0)}; call(G.hash_228, undefined, t147567, uint32_t(3)); }))); (t147568 * (1.0 - (std::fabs((num(e_68024) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t147569[] = {s2_68020, e_68024, Value(2.0)}; call(G.hash_228, undefined, t147569, uint32_t(3)); }))))), e_68024});
}
// lowjets 69863
Value w11076(const Call& c) { Globals& G = *now_; (void)c;     Value K_68866 = c[0]; Value q2_68867 = c[1]; Value T5_68868 = c[2]; 
double w_68869 = 900.0; double t_68870 = Jmod(({ double t149909 = (num(get(K_68866, NM(148), SITE(101276))) * 150.0); (t149909 + (num(({ const Value t149907 = T5_68868; ({ const Value t149908[] = {Value(1.0)}; invoke(t149907, NM(152), SITE(101277), t149908, uint32_t(1)); }); })) * 9000.0)); }), 9000.0); double d_68871 = (less(({ const Value t149910 = T5_68868; ({ const Value t149911[] = {Value(2.0)}; invoke(t149910, NM(152), SITE(101278), t149911, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_68872 = 0.0;
for (; (e_68872 < 2.0); (e_68872 = (e_68872 + 1.0))) {
{
Value X_68873 = ({ Value t149913 = get(q2_68867, NM(77), SITE(101279)); add(t149913, Value((d_68871 * ((t_68870 - w_68869) - (e_68872 * 46.0))))); }); double a2_68874 = std::fabs((num(X_68873) - num(get(q2_68867, NM(77), SITE(101280)))));
if ((a2_68874 > w_68869)) {
continue;
}
const Value t149922 = listOf(listed({({ const Value t149914 = K_68866; ({ const Value t149915[] = {X_68873, get(q2_68867, NM(133), SITE(101281))}; invoke(t149914, NM(311), SITE(101282), t149915, uint32_t(2)); }); }), ({ const Value t149916 = K_68866; ({ const Value t149917[] = {({ Value t149921 = ({ Value t149920 = add(({ const Value t149918 = get(K_68866, NM(78), SITE(101283)); ({ const Value t149919[] = {X_68873, get(q2_68867, NM(133), SITE(101284))}; invoke(t149918, NM(53), SITE(101285), t149919, uint32_t(2)); }); }), Value(46.0)); add(t149920, Value((6.0 * std::sin((num(X_68873) / 160.0))))); }); add(t149921, Value((e_68872 * 7.0))); }), get(q2_68867, NM(133), SITE(101286))}; invoke(t149916, NM(312), SITE(101287), t149917, uint32_t(2)); }); })})); Value x_68875 = element(t149922, 0.0); Value y_68876 = element(t149922, 1.0); Value P15_68877 = ({ Value t149924 = ({ Obj* t149923 = object(3); copyInto(t149923, T5_68868); t149923->put(NM(7), x_68875); t149923->put(NM(8), y_68876); Value{t149923}; }); f128(K_68866, t149924, made(SHAPE(209), {Value(d_68871)})); });
(void)({ const Value t149925 = get(K_68866, NM(154), SITE(101288)); const Value t149927 = get(t149925, NM(45), SITE(101289)); const double t149928 = (num(t149927) * (1.0 - num(({ const Value t149929[] = {Value(a2_68874), Value((w_68869 * 0.8)), Value(w_68869)}; call(G.ease_227, undefined, t149929, uint32_t(3)); })))); set(t149925, NM(45), Value(t149928), SITE(101290)); t149928; });
(void)({ const Value t149930 = P15_68877; ({ const Value t149931[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)}), listed({Value((-2.0)), Value(1.0)}), listed({Value(0.0), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(8.6), Value(0.3)}), listed({Value(2.0), Value((-0.4))}), listed({Value((-6.0)), Value((-0.4))})}), listed({Value(112.0), Value(120.0), Value(128.0)})}; invoke(t149930, NM(260), SITE(101291), t149931, uint32_t(2)); }); });
(void)({ const Value t149932 = P15_68877; ({ const Value t149933[] = {listed({listed({Value((-7.4)), Value(0.5)}), listed({Value((-8.4)), Value(3.4)}), listed({Value((-6.8)), Value(3.4)}), listed({Value((-4.4)), Value(0.8)})}), listed({Value(100.0), Value(108.0), Value(116.0)})}; invoke(t149932, NM(260), SITE(101292), t149933, uint32_t(2)); }); });
(void)({ const Value t149934 = P15_68877; ({ const Value t149935[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-6.4)), Value((-0.8))}), listed({Value(1.4), Value(0.0)})}), listed({Value(92.0), Value(100.0), Value(108.0)}), Value(false)}; invoke(t149934, NM(260), SITE(101293), t149935, uint32_t(3)); }); });
if (less(get(get(K_68866, NM(186), SITE(101294)), NM(218), SITE(101295)), Value(0.2), 1)) {
{
(void)({ const Value t149936 = P15_68877; ({ const Value t149937[] = {Value((-8.2)), Value(0.3), Value(3.0), listed({Value(255.0), Value(176.0), Value(90.0)}), Value(0.95)}; invoke(t149936, NM(272), SITE(101296), t149937, uint32_t(5)); }); });
(void)({ const Value t149938 = P15_68877; ({ const Value t149939[] = {Value(8.0), Value(0.3), Value(1.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t149938, NM(272), SITE(101297), t149939, uint32_t(5)); }); });
}
}
(void)({ const Value t149940 = get(K_68866, NM(154), SITE(101298)); const Value t149942 = get(t149940, NM(45), SITE(101299)); const double t149943 = (num(t149942) / Jmax(0.001, (1.0 - num(({ const Value t149944[] = {Value(a2_68874), Value((w_68869 * 0.8)), Value(w_68869)}; call(G.ease_227, undefined, t149944, uint32_t(3)); }))))); set(t149940, NM(45), Value(t149943), SITE(101300)); t149943; });
}
} }
return undefined;
}
// mopane 72443
Value w11332(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153086[] = {Value(6.0), G.mopane_2323}; call(G.set6_2306, undefined, t153086, uint32_t(2)); });
}
// straight2 72711
Value w11354(const Call& c) { Globals& G = *now_; (void)c;     Value K_70334 = c[0]; Value q2_70335 = c[1]; Value T5_70336 = c[2]; 
return ({ const Value t153238[] = {K_70334, get(T5_70336, NM(7), SITE(103172)), get(T5_70336, NM(8), SITE(103173)), get(T5_70336, NM(250), SITE(103174)), get(T5_70336, NM(254), SITE(103175))}; call(G.pen4_2079, undefined, t153238, uint32_t(5)); });
}
// function 72979
Value w11415(const Call& c) { (void)c;     Value y_70592 = c[0]; 
return listed({listed({Value((-1.5)), y_70592}), listed({Value(0.1), add(y_70592, Value(0.03))})});
}
// bakkie 73131
Value w11437(const Call& c) { Globals& G = *now_; (void)c;     Value K_70699 = c[0]; Value q2_70700 = c[1]; Value T5_70701 = c[2]; 
(void)({ const Value t154061[] = {K_70699, q2_70700, made(SHAPE(1788), {TX(1341), get(q2_70700, NM(77), SITE(103686)), Value((less(({ const Value t154062 = T5_70701; ({ const Value t154063[] = {Value(1.0)}; invoke(t154062, NM(152), SITE(103687), t154063, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(5.0), ({ Value t154066 = listed({TX(405), TX(8051), TX(8052)}); element(t154066, double(i32((num(({ const Value t154064 = T5_70701; ({ const Value t154065[] = {Value(2.0)}; invoke(t154064, NM(152), SITE(103688), t154065, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), ({ Value t154069 = listed({TX(7432), TX(8053), TX(3690)}); element(t154069, double(i32((num(({ const Value t154067 = T5_70701; ({ const Value t154068[] = {Value(3.0)}; invoke(t154067, NM(152), SITE(103689), t154068, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2364, undefined, t154061, uint32_t(3)); });
(void)({ const Value t154070 = K_70699; ({ const Value t154071[] = {add(get(q2_70700, NM(77), SITE(103690)), Value(3.4)), get(q2_70700, NM(133), SITE(103691)), ({ Obj* t154072 = object(3); copyInto(t154072, ({ const Value t154073 = K_70699; ({ const Value t154074[] = {get(q2_70700, NM(135), SITE(103692))}; invoke(t154073, NM(368), SITE(103693), t154074, uint32_t(1)); }); })); t154072->put(NM(98), Value(2.0)); t154072->put(NM(99), TX(8054)); Value{t154072}; })}; invoke(t154070, NM(151), SITE(103694), t154071, uint32_t(3)); }); });
return undefined;
}
// dam 73380
Value w11465(const Call& c) { Globals& G = *now_; (void)c;     Value K_70852 = c[0]; Value P15_70853 = c[1]; Value mat5_70854 = c[2]; Value x_70855 = c[3]; Value w_70856 = c[4]; 
(void)({ const Value t154513 = P15_70853; ({ const Value t154514[] = {x_70855, Value(0.0), w_70856, Value(1.3), ({ const Value t154515[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_70854, undefined, t154515, uint32_t(1)); })}; invoke(t154513, NM(107), SITE(103981), t154514, uint32_t(5)); }); });
if (less(get(P15_70853, NM(250), SITE(103982)), Value(3.0), 1)) {
(void)({ const Value t154516 = P15_70853; ({ const Value t154517[] = {listed({listed({listed({x_70855, Value(0.65)}), listed({add(x_70855, w_70856), Value(0.65)})})}), ({ const Value t154518 = K_70852; ({ const Value t154519[] = {G.BLACK9_2340, Value(0.2)}; invoke(t154518, NM(248), SITE(103983), t154519, uint32_t(2)); }); }), Value(0.7)}; invoke(t154516, NM(261), SITE(103984), t154517, uint32_t(3)); }); });
}
(void)({ const Value t154520 = get(K_70852, NM(154), SITE(103985)); invoke(t154520, NM(174), SITE(103986), nullptr, uint32_t(0)); });
(void)({ const Value t154521 = get(K_70852, NM(154), SITE(103987)); ({ const Value t154522[] = {({ const Value t154523 = P15_70853; ({ const Value t154524[] = {add(x_70855, Value((num(w_70856) / 2.0)))}; invoke(t154523, NM(108), SITE(103988), t154524, uint32_t(1)); }); }), ({ const Value t154525 = P15_70853; ({ const Value t154526[] = {Value(1.3)}; invoke(t154525, NM(256), SITE(103989), t154526, uint32_t(1)); }); }), Value(({ double t154527 = (num(w_70856) / 2.0); (t154527 * num(get(P15_70853, NM(250), SITE(103990)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_70853, NM(250), SITE(103991)))))), Value(0.0), Value(0.0), Value(G.TAU38_2337)}; invoke(t154521, NM(175), SITE(103992), t154522, uint32_t(7)); }); });
(void)({ Value t154533 = get(K_70852, NM(154), SITE(103999)); ({ const Value t154532 = ({ const Value t154528 = K_70852; ({ const Value t154529[] = {({ const Value t154530 = K_70852; ({ const Value t154531[] = {get(get(K_70852, NM(186), SITE(103993)), NM(289), SITE(103994)), get(get(K_70852, NM(186), SITE(103995)), NM(13), SITE(103996)), Value(0.4)}; invoke(t154530, NM(249), SITE(103997), t154531, uint32_t(3)); }); })}; invoke(t154528, NM(248), SITE(103998), t154529, uint32_t(1)); }); }); set(t154533, NM(25), t154532, SITE(104000)); t154532; }); });
(void)({ const Value t154534 = get(K_70852, NM(154), SITE(104001)); invoke(t154534, NM(176), SITE(104002), nullptr, uint32_t(0)); });
(void)({ const Value t154535 = get(K_70852, NM(154), SITE(104003)); invoke(t154535, NM(178), SITE(104004), nullptr, uint32_t(0)); });
return undefined;
}
// function 73612
Value w11497(const Call& c) { (void)c;   const Value K_71017 = c.fn->held_()[0]; const Value k_71021 = c.fn->held_()[1]; const Value i_71018 = c.fn->held_()[2];   
{ double j_71022 = 0.0;
for (; (j_71022 < 5.0); (j_71022 = (j_71022 + 1.0))) {
(void)({ const Value t155030 = K_71017; ({ const Value t155031[] = {k_71021, Value(({ double t155033 = (num(get(i_71018, NM(77), SITE(104342))) - 9.5); (t155033 + ({ double t155032 = j_71022; (t155032 * (equal(k_71021, TX(1288)) ? 1.5 : 2.6)); })); })), Value((num(get(i_71018, NM(133), SITE(104343))) - 1.0)), made(SHAPE(1796), {Value((truthy(double(i32(j_71022) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t155034 = (num(get(K_71017, NM(148), SITE(104344))) * 0.3); (t155034 + (j_71022 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(8071), TX(8071), ({ Value t155035 = get(K_71017, NM(148), SITE(104345)); add(t155035, Value(j_71022)); }), Value(double(i32(j_71022) & i32(3.0)))})}; invoke(t155030, NM(973), SITE(104346), t155031, uint32_t(4)); }); });
} }
return undefined;
}
// rice 75435
Value w11677(const Call& c) { Globals& G = *now_; (void)c;     Value d_71813 = c[0]; Value t157475 = c[1]; if (t157475.undef()) t157475 = Value(0.0); Value shift_71814 = t157475; Value t157476 = c[2]; if (t157476.undef()) t157476 = Value(0.0); Value high4_71815 = t157476; 
Value a2_71816 = ({ Value t157477 = G.RICE2_2433; element(t157477, element(f2805(Value(((num(d_71813) - 9.0) - num(shift_71814))), high4_71815), 0.0)); }); Value b_71817 = ({ Value t157478 = G.RICE2_2433; element(t157478, element(f2805(Value((num(add(d_71813, Value(9.0))) - num(shift_71814))), high4_71815), 0.0)); }); Value m3_71818 = ({ const Value t157479 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t157480[] = {Value(function(w11678, "", 1, {a2_71816, b_71817}, 2))}; invoke(t157479, NM(16), SITE(105926), t157480, uint32_t(1)); }); });
return listed({({ const Value t157481[] = {element(m3_71818, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_225, undefined, t157481, uint32_t(3)); }), ({ const Value t157482[] = {element(m3_71818, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_225, undefined, t157482, uint32_t(3)); }), ({ const Value t157483[] = {element(m3_71818, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_225, undefined, t157483, uint32_t(3)); })});
}
// sheen 75690
Value w11726(const Call& c) { Globals& G = *now_; (void)c;     Value K_72023 = c[0]; 
const Value t157806 = K_72023; needObject(t157806); Value c2_72024 = get(t157806, NM(154), SITE(106003)); Value L3_72025 = get(t157806, NM(186), SITE(106004)); Value css12_72026 = get(t157806, NM(248), SITE(106005)); Value mixc17_72027 = get(t157806, NM(249), SITE(106006));
if (truthy(get(K_72023, NM(3077), SITE(106007)))) {
return get(K_72023, NM(3077), SITE(106008));
}
double w_72028 = ({ Value t157807 = get(K_72023, NM(315), SITE(106009)); (num(t157807) - num(get(get(K_72023, NM(107), SITE(106010)), NM(7), SITE(106011)))); }); Value o_72029 = (less(get(get(get(K_72023, NM(336), SITE(106020)), NM(277), SITE(106021)), NM(339), SITE(106022)), Value((-0.03)), 1) ? get(get(K_72023, NM(336), SITE(106012)), NM(277), SITE(106013)) : ((less(get(get(get(K_72023, NM(336), SITE(106016)), NM(340), SITE(106017)), NM(339), SITE(106018)), Value(0.0), 1) && less(get(L3_72025, NM(341), SITE(106019)), Value(0.4), 1)) ? get(get(K_72023, NM(336), SITE(106014)), NM(340), SITE(106015)) : null)); Value base10_72030 = ({ const Value t157808[] = {({ const Value t157809[] = {get(L3_72025, NM(289), SITE(106023)), get(L3_72025, NM(13), SITE(106024)), Value(0.3)}; call(mixc17_72027, undefined, t157809, uint32_t(3)); }), ({ const Value t157810 = L3_72025; ({ const Value t157811[] = {listed({Value(112.0), Value(104.0), Value(84.0)})}; invoke(t157810, NM(282), SITE(106025), t157811, uint32_t(1)); }); }), Value(0.16)}; call(mixc17_72027, undefined, t157808, uint32_t(3)); });
double d_72031 = (truthy(o_72029) ? ({ Value t157814 = get(o_72029, NM(342), SITE(106026)); (num(t157814) - (num(({ const Value t157812 = get(K_72023, NM(144), SITE(106027)); ({ const Value t157813[] = {get(K_72023, NM(77), SITE(106028))}; invoke(t157812, NM(427), SITE(106029), t157813, uint32_t(1)); }); })) - (M_PI / 2.0))); }) : 9.0);
(void)(d_72031 = ({ double t157817 = d_72031; (t157817 - ({ double t157816 = G.TAU40_2416; (t157816 * Jround(({ double t157815 = d_72031; (t157815 / G.TAU40_2416); }))); })); }));
if ((std::fabs(d_72031) > 1.2)) {
return ({ const Value t157819 = ({ const Value t157818[] = {base10_72030}; call(css12_72026, undefined, t157818, uint32_t(1)); }); set(K_72023, NM(3077), t157819, SITE(106030)); t157819; });
}
Value x_72032 = ({ Value t157822 = add(get(get(K_72023, NM(107), SITE(106031)), NM(7), SITE(106032)), Value((w_72028 / 2.0))); add(t157822, Value(({ Value t157821 = get(K_72023, NM(196), SITE(106033)); (num(t157821) * std::tan(num(({ const Value t157820[] = {Value(d_72031), Value((-1.2)), Value(1.2)}; call(G.clamp4_224, undefined, t157820, uint32_t(3)); })))); }))); }); Value g_72033 = ({ const Value t157823 = c2_72024; ({ const Value t157824[] = {Value((num(x_72032) - 170.0)), Value(0.0), add(x_72032, Value(170.0)), Value(0.0)}; invoke(t157823, NM(280), SITE(106034), t157824, uint32_t(4)); }); }); double a2_72034 = ({ double t157825 = (1.0 - (0.9 * num(get(get(K_72023, NM(145), SITE(106035)), NM(201), SITE(106036))))); (t157825 * (equal(o_72029, get(get(K_72023, NM(336), SITE(106039)), NM(277), SITE(106040))) ? (0.3 + (0.6 * num(get(L3_72025, NM(1341), SITE(106037))))) : (0.4 * num(get(o_72029, NM(219), SITE(106038)))))); }); Value hot3_72035 = (equal(o_72029, get(get(K_72023, NM(336), SITE(106043)), NM(277), SITE(106044))) ? ({ const Value t157826[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), get(L3_72025, NM(329), SITE(106041)), get(L3_72025, NM(1341), SITE(106042))}; call(mixc17_72027, undefined, t157826, uint32_t(3)); }) : listed({Value(200.0), Value(214.0), Value(230.0)}));
(void)({ const Value t157827 = g_72033; ({ const Value t157828[] = {Value(0.0), ({ const Value t157829[] = {base10_72030}; call(css12_72026, undefined, t157829, uint32_t(1)); })}; invoke(t157827, NM(43), SITE(106045), t157828, uint32_t(2)); }); });
(void)({ const Value t157830 = g_72033; ({ const Value t157831[] = {Value(0.36), ({ const Value t157832[] = {({ const Value t157833[] = {base10_72030, hot3_72035, Value((a2_72034 * 0.3))}; call(mixc17_72027, undefined, t157833, uint32_t(3)); })}; call(css12_72026, undefined, t157832, uint32_t(1)); })}; invoke(t157830, NM(43), SITE(106046), t157831, uint32_t(2)); }); });
(void)({ const Value t157834 = g_72033; ({ const Value t157835[] = {Value(0.5), ({ const Value t157836[] = {({ const Value t157837[] = {base10_72030, hot3_72035, Value(a2_72034)}; call(mixc17_72027, undefined, t157837, uint32_t(3)); })}; call(css12_72026, undefined, t157836, uint32_t(1)); })}; invoke(t157834, NM(43), SITE(106047), t157835, uint32_t(2)); }); });
(void)({ const Value t157838 = g_72033; ({ const Value t157839[] = {Value(0.64), ({ const Value t157840[] = {({ const Value t157841[] = {base10_72030, hot3_72035, Value((a2_72034 * 0.3))}; call(mixc17_72027, undefined, t157841, uint32_t(3)); })}; call(css12_72026, undefined, t157840, uint32_t(1)); })}; invoke(t157838, NM(43), SITE(106048), t157839, uint32_t(2)); }); });
(void)({ const Value t157842 = g_72033; ({ const Value t157843[] = {Value(1.0), ({ const Value t157844[] = {base10_72030}; call(css12_72026, undefined, t157844, uint32_t(1)); })}; invoke(t157842, NM(43), SITE(106049), t157843, uint32_t(2)); }); });
return ({ const Value t157845 = g_72033; set(K_72023, NM(3077), t157845, SITE(106050)); t157845; });
}
// fleet 76843
Value w11769(const Call& c) { Globals& G = *now_; (void)c;     Value K_72443 = c[0]; Value i_72444 = c[1]; Value T5_72445 = c[2]; 
const Value t159046 = T5_72445; needObject(t159046); Value r_72446 = get(t159046, NM(152), SITE(106837)); const Value t159047 = K_72443; needObject(t159047); Value c2_72447 = get(t159047, NM(154), SITE(106838)); Value css12_72448 = get(t159047, NM(248), SITE(106839)); Value L3_72449 = get(t159047, NM(186), SITE(106840)); double n3_72450 = 5.0;
{ double j_72451 = 0.0;
for (; (j_72451 < n3_72450); (j_72451 = (j_72451 + 1.0))) {
{
Value z_72452 = ({ Value t159049 = get(i_72444, NM(133), SITE(106841)); add(t159049, Value((truthy(double(i32(j_72451) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_72453 = ({ Value t159050 = get(K_72443, NM(196), SITE(106842)); (num(t159050) / num(add(z_72452, get(K_72443, NM(300), SITE(106843))))); }); Value P15_72454 = ({ const Value t159051[] = {K_72443, ({ const Value t159052 = K_72443; ({ const Value t159053[] = {({ Value t159056 = ({ Value t159054 = get(i_72444, NM(77), SITE(106844)); add(t159054, Value(((j_72451 - (n3_72450 / 2.0)) * 21.0))); }); add(t159056, Value((6.0 * num(({ const Value t159055[] = {Value(j_72451)}; call(r_72446, undefined, t159055, uint32_t(1)); }))))); }), z_72452}; invoke(t159052, NM(311), SITE(106845), t159053, uint32_t(2)); }); }), ({ Value t159060 = ({ const Value t159057 = K_72443; ({ const Value t159058[] = {Value(0.0), z_72452}; invoke(t159057, NM(312), SITE(106846), t159058, uint32_t(2)); }); }); add(t159060, Value((std::sin(({ double t159059 = (num(get(K_72443, NM(148), SITE(106847))) * 0.8); (t159059 + (j_72451 * 2.0)); })) * 0.5))); }), Value(m3_72453), get(T5_72445, NM(48), SITE(106848)), Value((less(({ const Value t159061[] = {Value((10.0 + j_72451))}; call(r_72446, undefined, t159061, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2427, undefined, t159051, uint32_t(6)); });
(void)({ const double t159062 = 0.9; set(c2_72447, NM(177), Value(t159062), SITE(106849)); t159062; });
(void)({ const Value t159063[] = {K_72443, ({ const Value t159064 = P15_72454; ({ const Value t159065[] = {Value(0.0)}; invoke(t159064, NM(108), SITE(106850), t159065, uint32_t(1)); }); }), ({ const Value t159066 = P15_72454; ({ const Value t159067[] = {Value(0.0)}; invoke(t159066, NM(256), SITE(106851), t159067, uint32_t(1)); }); }), Value((13.0 * m3_72453)), Value((0.8 * m3_72453))}; call(G.mirrorOf_2479, undefined, t159063, uint32_t(5)); });
(void)({ const Value t159068 = P15_72454; ({ const Value t159069[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t159070 = T5_72445; ({ const Value t159071[] = {({ Value t159073 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t159073, double(i32((num(({ const Value t159072[] = {Value((20.0 + j_72451))}; call(r_72446, undefined, t159072, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t159070, NM(255), SITE(106852), t159071, uint32_t(1)); }); })}; invoke(t159068, NM(501), SITE(106853), t159069, uint32_t(2)); }); });
(void)({ const Value t159074 = P15_72454; ({ const Value t159075[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t159076 = T5_72445; ({ const Value t159077[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t159076, NM(255), SITE(106854), t159077, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_72453)))}; invoke(t159074, NM(261), SITE(106855), t159075, uint32_t(3)); }); });
(void)({ const Value t159078 = P15_72454; ({ const Value t159079[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t159080 = T5_72445; ({ const Value t159081[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t159080, NM(255), SITE(106856), t159081, uint32_t(1)); }); })}; invoke(t159078, NM(107), SITE(106857), t159079, uint32_t(5)); }); });
(void)({ const Value t159082 = P15_72454; ({ const Value t159083[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t159084 = T5_72445; ({ const Value t159085[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t159084, NM(255), SITE(106858), t159085, uint32_t(1)); }); })}; invoke(t159082, NM(107), SITE(106859), t159083, uint32_t(5)); }); });
(void)({ const Value t159086 = P15_72454; ({ const Value t159087[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t159088[] = {K_72443, Value(0.1), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t159088, uint32_t(3)); })}; invoke(t159086, NM(107), SITE(106860), t159087, uint32_t(5)); }); });
(void)({ const Value t159089 = P15_72454; ({ const Value t159090[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t159091[] = {K_72443, Value(0.1), G.KEROSENE_2468}; call(G.pane3_2426, undefined, t159091, uint32_t(3)); })}; invoke(t159089, NM(107), SITE(106861), t159090, uint32_t(5)); }); });
(void)({ const Value t159092 = P15_72454; ({ const Value t159093[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t159092, NM(261), SITE(106862), t159093, uint32_t(3)); }); });
(void)({ const Value t159094 = P15_72454; ({ const Value t159095[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t159096 = (num(get(K_72443, NM(148), SITE(106863))) * 3.0); (t159096 + j_72451); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t159097 = T5_72445; ({ const Value t159098[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t159097, NM(255), SITE(106864), t159098, uint32_t(1)); }); }), Value(false)}; invoke(t159094, NM(260), SITE(106865), t159095, uint32_t(3)); }); });
(void)({ const Value t159099 = P15_72454; ({ const Value t159100[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t159101 = T5_72445; ({ const Value t159102[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t159101, NM(255), SITE(106866), t159102, uint32_t(1)); }); })}; invoke(t159099, NM(246), SITE(106867), t159100, uint32_t(4)); }); });
(void)({ const Value t159103 = P15_72454; ({ const Value t159104[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t159105 = T5_72445; ({ const Value t159106[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t159105, NM(255), SITE(106868), t159106, uint32_t(1)); }); }), Value(false)}; invoke(t159103, NM(246), SITE(106869), t159104, uint32_t(5)); }); });
if (less(get(L3_72449, NM(218), SITE(106870)), Value(0.01), 1)) {
(void)({ const Value t159107[] = {K_72443, P15_72454, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_72451, 2.0)) ? G.WARM14_2418 : get(G.NEON3_2422, NM(71), SITE(106871))), Value(1.0), Value(2.4)}; call(G.lampRow_2482, undefined, t159107, uint32_t(6)); });
}
}
} }
{ double j_72455 = 0.0;
for (; (j_72455 < 3.0); (j_72455 = (j_72455 + 1.0))) {
{
double z_72456 = (num(get(i_72444, NM(133), SITE(106872))) - 45.0); Value P15_72457 = ({ const Value t159109[] = {K_72443, ({ const Value t159110 = K_72443; ({ const Value t159111[] = {Value(({ double t159114 = ({ double t159112 = (num(get(i_72444, NM(77), SITE(106873))) - 14.0); (t159112 + (j_72455 * 14.0)); }); (t159114 + (6.0 * std::sin(({ double t159113 = (num(get(K_72443, NM(148), SITE(106874))) * 0.05); (t159113 + j_72455); })))); })), Value(z_72456)}; invoke(t159110, NM(311), SITE(106875), t159111, uint32_t(2)); }); }), ({ const Value t159115 = K_72443; ({ const Value t159116[] = {Value(0.0), Value(z_72456)}; invoke(t159115, NM(312), SITE(106876), t159116, uint32_t(2)); }); }), Value(({ Value t159117 = get(K_72443, NM(196), SITE(106877)); (num(t159117) / num(add(Value(z_72456), get(K_72443, NM(300), SITE(106878))))); })), get(T5_72445, NM(48), SITE(106879))}; call(G.pen5_2427, undefined, t159109, uint32_t(5)); });
(void)({ const Value t159118 = P15_72457; ({ const Value t159119[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t159120 = T5_72445; ({ const Value t159121[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t159120, NM(255), SITE(106880), t159121, uint32_t(1)); }); })}; invoke(t159118, NM(501), SITE(106881), t159119, uint32_t(2)); }); });
}
} }
(void)({ css12_72448; undefined; });
return undefined;
}
// roof 77901
Value w11842(const Call& c) { Globals& G = *now_; (void)c;     Value K_73073 = c[0]; Value i_73074 = c[1]; Value B13_73075 = c[2]; Value T5_73076 = c[3]; Value box10_73077 = c[4]; 
Value P15_73078 = ({ const Value t160915[] = {K_73073, ({ const Value t160916 = B13_73075; ({ const Value t160917[] = {Value(0.0)}; invoke(t160916, NM(108), SITE(108147), t160917, uint32_t(1)); }); }), ({ const Value t160918 = B13_73075; ({ const Value t160919[] = {Value(0.0)}; invoke(t160918, NM(256), SITE(108148), t160919, uint32_t(1)); }); }), get(B13_73075, NM(250), SITE(108149)), get(T5_73076, NM(254), SITE(108150))}; call(G.pen5_2427, undefined, t160915, uint32_t(5)); }); Value F6_73079 = ({ const Value t160920[] = {Value(22.0)}; call(box10_73077, undefined, t160920, uint32_t(1)); }); double y_73080 = 4.9; const Value t160921 = K_73073; needObject(t160921); Value c2_73082 = get(t160921, NM(154), SITE(108151)); Value L3_73083 = get(t160921, NM(186), SITE(108152)); Value acc_73084 = ({ const Value t160922 = K_73073; ({ const Value t160923[] = {({ const Value t160924 = T5_73076; ({ const Value t160925[] = {get(T5_73076, NM(892), SITE(108153))}; invoke(t160924, NM(663), SITE(108154), t160925, uint32_t(1)); }); })}; invoke(t160922, NM(248), SITE(108155), t160923, uint32_t(1)); }); });
for (Walk t160926(listed({Value((-11.5)), Value(11.5)})); t160926.next();) { Value a2_73087 = t160926.now();
(void)({ const Value t160927 = P15_73078; ({ const Value t160928[] = {Value((num(a2_73087) - 0.3)), Value(0.0), Value(0.6), Value(y_73080), f11843(listed({Value(206.0), Value(202.0), Value(190.0)}), K_73073, T5_73076)}; invoke(t160927, NM(107), SITE(108156), t160928, uint32_t(5)); }); });
}
(void)({ const Value t160929 = c2_73082; invoke(t160929, NM(174), SITE(108157), nullptr, uint32_t(0)); });
(void)({ const Value t160930 = c2_73082; ({ const Value t160931[] = {({ const Value t160932 = B13_73075; ({ const Value t160933[] = {Value((-13.0))}; invoke(t160932, NM(108), SITE(108158), t160933, uint32_t(1)); }); }), ({ const Value t160934 = B13_73075; ({ const Value t160935[] = {Value(y_73080)}; invoke(t160934, NM(256), SITE(108159), t160935, uint32_t(1)); }); })}; invoke(t160930, NM(181), SITE(108160), t160931, uint32_t(2)); }); });
(void)({ const Value t160936 = c2_73082; ({ const Value t160937[] = {({ const Value t160938 = B13_73075; ({ const Value t160939[] = {Value(13.0)}; invoke(t160938, NM(108), SITE(108161), t160939, uint32_t(1)); }); }), ({ const Value t160940 = B13_73075; ({ const Value t160941[] = {Value(y_73080)}; invoke(t160940, NM(256), SITE(108162), t160941, uint32_t(1)); }); })}; invoke(t160936, NM(180), SITE(108163), t160937, uint32_t(2)); }); });
(void)({ const Value t160942 = c2_73082; ({ const Value t160943[] = {({ const Value t160944 = F6_73079; ({ const Value t160945[] = {Value(13.0)}; invoke(t160944, NM(108), SITE(108164), t160945, uint32_t(1)); }); }), ({ const Value t160946 = F6_73079; ({ const Value t160947[] = {Value(y_73080)}; invoke(t160946, NM(256), SITE(108165), t160947, uint32_t(1)); }); })}; invoke(t160942, NM(180), SITE(108166), t160943, uint32_t(2)); }); });
(void)({ const Value t160948 = c2_73082; ({ const Value t160949[] = {({ const Value t160950 = F6_73079; ({ const Value t160951[] = {Value((-13.0))}; invoke(t160950, NM(108), SITE(108167), t160951, uint32_t(1)); }); }), ({ const Value t160952 = F6_73079; ({ const Value t160953[] = {Value(y_73080)}; invoke(t160952, NM(256), SITE(108168), t160953, uint32_t(1)); }); })}; invoke(t160948, NM(180), SITE(108169), t160949, uint32_t(2)); }); });
(void)({ const Value t160954 = c2_73082; invoke(t160954, NM(179), SITE(108170), nullptr, uint32_t(0)); });
(void)({ const Value t160961 = ({ const Value t160955 = K_73073; ({ const Value t160956[] = {({ const Value t160957 = K_73073; ({ const Value t160958[] = {({ const Value t160959 = T5_73076; ({ const Value t160960[] = {listed({Value(190.0), Value(188.0), Value(178.0)})}; invoke(t160959, NM(663), SITE(108171), t160960, uint32_t(1)); }); }), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.6 * num(get(L3_73083, NM(218), SITE(108172)))))}; invoke(t160957, NM(249), SITE(108173), t160958, uint32_t(3)); }); })}; invoke(t160955, NM(248), SITE(108174), t160956, uint32_t(1)); }); }); set(c2_73082, NM(25), t160961, SITE(108175)); t160961; });
(void)({ const Value t160962 = c2_73082; invoke(t160962, NM(176), SITE(108176), nullptr, uint32_t(0)); });
(void)({ const Value t160963 = P15_73078; ({ const Value t160964[] = {Value((-13.6)), Value((y_73080 - 0.1)), Value(27.2), Value(1.3), f11843(listed({Value(226.0), Value(222.0), Value(208.0)}), K_73073, T5_73076)}; invoke(t160963, NM(107), SITE(108177), t160964, uint32_t(5)); }); });
Value fuel2_73085 = ({ const Value t160966 = ({ const Value t160965[] = {get(K_73073, NM(144), SITE(108178)), get(i_73074, NM(77), SITE(108179)), TX(40)}; call(G.wordAt_307, undefined, t160965, uint32_t(3)); }); truthy(t160966) ? t160966 : TX(8161); });
(void)({ const Value t160967 = P15_73078; ({ const Value t160968[] = {Value((-13.6)), Value((y_73080 + 0.04)), Value(27.2), Value((truthy(({ const Value t160969[] = {fuel2_73085}; call(G.own2_314, undefined, t160969, uint32_t(1)); })) ? 0.92 : 0.84)), acc_73084, Value(false)}; invoke(t160967, NM(107), SITE(108180), t160968, uint32_t(6)); }); });
if (equal(({ const Value t160970[] = {get(K_73073, NM(144), SITE(108181)), get(i_73074, NM(77), SITE(108182))}; call(G.peopleAt_302, undefined, t160970, uint32_t(2)); }), TX(894))) {
(void)({ const Value t160971 = P15_73078; ({ const Value t160972[] = {Value((-13.6)), Value((y_73080 + 1.0)), Value(27.2), Value(0.1), f11843(listed({Value(76.0), Value(154.0), Value(150.0)}), K_73073, T5_73076), Value(false)}; invoke(t160971, NM(107), SITE(108183), t160972, uint32_t(6)); }); });
}
(void)({ const Value t160973 = P15_73078; ({ const Value t160974[] = {fuel2_73085, Value(0.0), Value((y_73080 + (truthy(({ const Value t160975[] = {fuel2_73085}; call(G.own2_314, undefined, t160975, uint32_t(1)); })) ? 0.22 : 0.16))), Value((truthy(({ const Value t160976[] = {fuel2_73085}; call(G.own2_314, undefined, t160976, uint32_t(1)); })) ? 0.52 : 0.62)), ({ const Value t160977 = K_73073; ({ const Value t160978[] = {G.WHITE13_2417, Value(0.96)}; invoke(t160977, NM(248), SITE(108184), t160978, uint32_t(2)); }); })}; invoke(t160973, NM(37), SITE(108185), t160974, uint32_t(5)); }); });
(void)({ const Value t160979[] = {K_73073, P15_73078, listed({listed({listed({Value((-13.6)), Value((y_73080 + 1.22))}), listed({Value(13.6), Value((y_73080 + 1.22))})})}), ({ Value t160981 = G.NEON3_2422; element(t160981, ({ Value t160980 = listed({TX(43), TX(45), TX(2108)}); element(t160980, Jmod(num(get(i_73074, NM(131), SITE(108186))), 3.0)); })); }), Value(1.2)}; call(G.tube4_2429, undefined, t160979, uint32_t(5)); });
if (less(get(L3_73083, NM(218), SITE(108187)), Value(0.01), 1)) {
{
(void)({ const Value t160985 = ({ const Value t160982 = K_73073; ({ const Value t160983[] = {listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.9 * num(({ const Value t160984[] = {get(L3_73083, NM(218), SITE(108188)), Value(0.0), Value(0.5)}; call(G.ease_227, undefined, t160984, uint32_t(3)); }))))}; invoke(t160982, NM(248), SITE(108189), t160983, uint32_t(2)); }); }); set(c2_73082, NM(25), t160985, SITE(108190)); t160985; });
{ double e_73088 = (-10.0);
for (; (e_73088 <= 10.0); (void)(e_73088 = (e_73088 + 4.0))) {
(void)({ const Value t160987 = c2_73082; ({ const Value t160988[] = {({ const Value t160989 = B13_73075; ({ const Value t160990[] = {Value(e_73088)}; invoke(t160989, NM(108), SITE(108191), t160990, uint32_t(1)); }); }), ({ const Value t160991 = B13_73075; ({ const Value t160992[] = {Value((y_73080 - 0.16))}; invoke(t160991, NM(256), SITE(108192), t160992, uint32_t(1)); }); }), Value((1.8 * num(get(B13_73075, NM(250), SITE(108193))))), Value(1.7)}; invoke(t160987, NM(44), SITE(108194), t160988, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 78850
Value w11882(const Call& c) { (void)c;     Value __73337 = c[0]; Value e_73338 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_73338) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_73338) * 1.36))), Value(7.9)})});
}
// glasshouses 79044
Value w11902(const Call& c) { Globals& G = *now_; (void)c;     Value K_73481 = c[0]; Value i_73482 = c[1]; Value T5_73483 = c[2]; 
const Value t162117 = T5_73483; needObject(t162117); Value r_73484 = get(t162117, NM(152), SITE(108804)); const Value t162118 = K_73481; needObject(t162118); Value L3_73485 = get(t162118, NM(186), SITE(108805)); Value c2_73486 = get(t162118, NM(154), SITE(108806)); Value P15_73487 = ({ const Value t162119[] = {K_73481, T5_73483}; call(G.P0_2502, undefined, t162119, uint32_t(2)); }); double n3_73488 = 9.0;
{ double y_73489 = 2.0;
for (; (y_73489 >= 0.0); (y_73489 = (y_73489 - 1.0))) {
{
double b_73490 = (y_73489 * 3.4);
{ double e_73491 = 0.0;
for (; (e_73491 < n3_73488); (e_73491 = (e_73491 + 1.0))) {
{
double a2_73492 = ({ double t162122 = ((e_73491 - (n3_73488 / 2.0)) * 8.4); (t162122 + (y_73489 * 2.0)); }); Value k_73493 = ({ const Value t162123[] = {get(i_73482, NM(131), SITE(108807)), Value(y_73489), Value(e_73491)}; call(G.hash_228, undefined, t162123, uint32_t(3)); }); Value q2_73494 = (less(k_73493, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_73493, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t162124 = P15_73487; ({ const Value t162125[] = {listed({listed({Value(a2_73492), Value(b_73490)}), listed({Value(a2_73492), Value((b_73490 + 2.4))}), listed({Value((a2_73492 + 0.4)), Value((b_73490 + 4.4)), Value((a2_73492 + 4.0)), Value((b_73490 + 4.5))}), listed({Value((a2_73492 + 7.6)), Value((b_73490 + 4.4)), Value((a2_73492 + 8.0)), Value((b_73490 + 2.4))}), listed({Value((a2_73492 + 8.0)), Value(b_73490)})}), ({ const Value t162126 = K_73481; ({ const Value t162127[] = {({ const Value t162128 = K_73481; ({ const Value t162129[] = {({ const Value t162130 = K_73481; ({ const Value t162131[] = {({ const Value t162132 = L3_73485; ({ const Value t162133[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t162132, NM(282), SITE(108808), t162133, uint32_t(1)); }); }), get(L3_73485, NM(289), SITE(108809)), Value(0.25)}; invoke(t162130, NM(249), SITE(108810), t162131, uint32_t(3)); }); }), q2_73494, Value(({ double t162136 = (0.75 * num(get(L3_73485, NM(218), SITE(108811)))); (t162136 * num(({ const Value t162134 = L3_73485; ({ const Value t162135[] = {k_73493, Value(0.4)}; invoke(t162134, NM(284), SITE(108812), t162135, uint32_t(2)); }); }))); }))}; invoke(t162128, NM(249), SITE(108813), t162129, uint32_t(3)); }); })}; invoke(t162126, NM(248), SITE(108814), t162127, uint32_t(1)); }); })}; invoke(t162124, NM(501), SITE(108815), t162125, uint32_t(2)); }); });
if (less(get(T5_73483, NM(250), SITE(108816)), Value(1.8), 1)) {
(void)({ const Value t162137 = P15_73487; ({ const Value t162138[] = {listed({listed({listed({Value((a2_73492 + 2.6)), Value(b_73490)}), listed({Value((a2_73492 + 2.6)), Value((b_73490 + 4.3))})}), listed({listed({Value((a2_73492 + 5.4)), Value(b_73490)}), listed({Value((a2_73492 + 5.4)), Value((b_73490 + 4.3))})}), listed({listed({Value(a2_73492), Value((b_73490 + 2.4))}), listed({Value((a2_73492 + 8.0)), Value((b_73490 + 2.4))})})}), ({ const Value t162139 = K_73481; ({ const Value t162140[] = {get(K_73481, NM(48), SITE(108817)), Value(0.3)}; invoke(t162139, NM(248), SITE(108818), t162140, uint32_t(2)); }); }), Value(0.7)}; invoke(t162137, NM(261), SITE(108819), t162138, uint32_t(3)); }); });
}
(void)({ const Value t162141 = P15_73487; ({ const Value t162142[] = {Value((a2_73492 + 0.5)), Value((b_73490 + 0.1)), Value(7.0), Value(0.9), ({ const Value t162143 = T5_73483; ({ const Value t162144[] = {({ Value t162147 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t162147, Jmod(num(({ double t162146 = ({ double t162145 = e_73491; (t162145 + y_73489); }); add(Value(t162146), get(i_73482, NM(131), SITE(108820))); })), 4.0)); })}; invoke(t162143, NM(255), SITE(108821), t162144, uint32_t(1)); }); }), Value(false)}; invoke(t162141, NM(107), SITE(108822), t162142, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L3_73485, NM(218), SITE(108823)), Value(0.01), 1)) {
(void)({ const Value t162148[] = {K_73481, ({ const Value t162149 = P15_73487; ({ const Value t162150[] = {Value(0.0)}; invoke(t162149, NM(108), SITE(108824), t162150, uint32_t(1)); }); }), ({ const Value t162151 = P15_73487; ({ const Value t162152[] = {Value(6.0)}; invoke(t162151, NM(256), SITE(108825), t162152, uint32_t(1)); }); }), Value((40.0 * num(get(T5_73483, NM(250), SITE(108826))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L3_73485, NM(218), SITE(108827)))))}; call(G.glow3_2428, undefined, t162148, uint32_t(6)); });
}
(void)({ r_73484; undefined; });
(void)({ c2_73486; undefined; });
return undefined;
}
// grill 82654
Value w12168(const Call& c) { Globals& G = *now_; (void)c;     Value S37_75053 = c[0]; 
const Value t166284 = S37_75053; needObject(t166284); Value P15_75054 = get(t166284, NM(663), SITE(111282)); Value mat5_75055 = get(t166284, NM(255), SITE(111283)); Value K_75056 = get(t166284, NM(1016), SITE(111284));
(void)({ const Value t166285[] = {S37_75053, Value(0.2), ({ const Value t166286 = S37_75053; ({ const Value t166287[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t166286, NM(946), SITE(111285), t166287, uint32_t(2)); }); }), made(SHAPE(1808), {G.WHITE12_2388})}; call(G.sunshade_6604, undefined, t166285, uint32_t(4)); });
(void)({ const Value t166288[] = {S37_75053, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2611, undefined, t166288, uint32_t(4)); });
(void)({ const Value t166289 = P15_75054; ({ const Value t166290[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t166291[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_75055, undefined, t166291, uint32_t(1)); })}; invoke(t166289, NM(107), SITE(111286), t166290, uint32_t(5)); }); });
(void)({ const Value t166292 = S37_75053; ({ const Value t166293[] = {Value(function(w12169, "", 0, {P15_75054, K_75056, S37_75053, mat5_75055}, 2))}; invoke(t166292, NM(1064), SITE(111287), t166293, uint32_t(1)); }); });
(void)f2782(S37_75053, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_75053, NM(219), SITE(111288)), Value(0.03), 1)) {
(void)({ const Value t166294[] = {K_75056, ({ const Value t166295 = P15_75054; ({ const Value t166296[] = {Value(0.0)}; invoke(t166295, NM(108), SITE(111289), t166296, uint32_t(1)); }); }), ({ const Value t166297 = P15_75054; ({ const Value t166298[] = {Value(1.3)}; invoke(t166297, NM(256), SITE(111290), t166298, uint32_t(1)); }); }), Value((3.4 * num(get(S37_75053, NM(250), SITE(111291))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t166299 = (0.3 * num(get(S37_75053, NM(219), SITE(111292)))); (t166299 * num(get(S37_75053, NM(951), SITE(111293)))); }))}; call(G.glow3_2428, undefined, t166294, uint32_t(6)); });
}
(void)({ const Value t166300[] = {S37_75053, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2609, undefined, t166300, uint32_t(2)); });
(void)({ const Value t166301 = S37_75053; ({ const Value t166302[] = {Value(0.2), Value(2.0)}; invoke(t166301, NM(1572), SITE(111294), t166302, uint32_t(2)); }); });
return undefined;
}
// P27 83915
Value w12279(const Call& c) { (void)c;     Value t_75393 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(386)))), TX(0)) ? t_75393 : ({ const Value t167052[] = {t_75393}; construct(global(NM(386), SITE(111713)), t167052, uint32_t(1)); }));
}
// baldcypress 84090
Value w12305(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167260[] = {Value(5.0), ({ const Value t167261[] = {G.baldcypress_2683}; call(G.mid3_2456, undefined, t167261, uint32_t(1)); })}; call(G.set7_2435, undefined, t167260, uint32_t(2)); });
}
// cranes 85844
Value w12448(const Call& c) { (void)c;     Value K_76576 = c[0]; Value q2_76577 = c[1]; Value T5_76578 = c[2]; 
double n3_76579 = (2.0 + double(i32((num(({ const Value t170535 = T5_76578; ({ const Value t170536[] = {Value(1.0)}; invoke(t170535, NM(152), SITE(113825), t170536, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_76580 = 0.0;
for (; (j_76580 < n3_76579); (j_76580 = (j_76580 + 1.0))) {
(void)({ const Value t170538 = K_76576; ({ const Value t170539[] = {TX(8441), ({ Value t170542 = ({ Value t170540 = get(q2_76577, NM(77), SITE(113826)); add(t170540, Value((j_76580 * 1.7))); }); add(t170542, Value((0.4 * std::sin(({ double t170541 = (num(get(K_76576, NM(148), SITE(113827))) * 0.25); (t170541 + j_76580); }))))); }), ({ Value t170543 = get(q2_76577, NM(133), SITE(113828)); add(t170543, Value((0.6 * j_76580))); }), made(SHAPE(1670), {Value((less(({ const Value t170544 = T5_76578; ({ const Value t170545[] = {Value(2.0)}; invoke(t170544, NM(152), SITE(113829), t170545, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8442)})}; invoke(t170538, NM(973), SITE(113830), t170539, uint32_t(4)); }); });
} }
if (less(({ const Value t170546 = T5_76578; ({ const Value t170547[] = {Value(5.0)}; invoke(t170546, NM(152), SITE(113831), t170547, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t170548 = K_76576; ({ const Value t170549[] = {TX(604), add(get(q2_76577, NM(77), SITE(113832)), Value(0.8)), Value((num(get(q2_76577, NM(133), SITE(113833))) - 0.3)), made(SHAPE(1863), {Value(1.0), TX(1222), Value(0.5)})}; invoke(t170548, NM(973), SITE(113834), t170549, uint32_t(4)); }); });
}
return undefined;
}
// wallart 87218
Value w12528(const Call& c) { Globals& G = *now_; (void)c;     Value K_77042 = c[0]; Value i_77043 = c[1]; Value T5_77044 = c[2]; 
Value P15_77045 = ({ const Value t171789[] = {K_77042, i_77043, T5_77044}; call(G.PT3_2736, undefined, t171789, uint32_t(3)); }); Value mat5_77046 = ({ const Value t171790[] = {K_77042}; call(G.near6_2424, undefined, t171790, uint32_t(1)); }); double k_77047 = Jmod(num(get(i_77043, NM(131), SITE(114574))), 3.0); Value bg_77048 = element(listed({listed({Value(92.0), Value(160.0), Value(168.0)}), listed({Value(236.0), Value(170.0), Value(104.0)}), listed({Value(196.0), Value(108.0), Value(128.0)})}), k_77047);
(void)({ const Value t171791 = P15_77045; ({ const Value t171792[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(7.0), ({ const Value t171793[] = {bg_77048}; call(mat5_77046, undefined, t171793, uint32_t(1)); })}; invoke(t171791, NM(107), SITE(114575), t171792, uint32_t(5)); }); });
(void)({ const Value t171794 = P15_77045; ({ const Value t171795[] = {Value((-21.3)), Value(6.9), Value(42.6), Value(0.4), ({ const Value t171796[] = {G.CREAM5_2734}; call(mat5_77046, undefined, t171796, uint32_t(1)); })}; invoke(t171794, NM(107), SITE(114576), t171795, uint32_t(5)); }); });

(void)({ const Value t171797 = P15_77045; ({ Arr* t171798 = array(2); t171798->push(listed({listed({Value((-21.0)), Value(0.0)}), listed({Value((-21.0)), Value(2.2)}), listed({Value((-10.0)), Value(3.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(12.0), Value(2.6)}), listed({Value(21.0), Value(1.6)}), listed({Value(21.0), Value(0.0)})})); spread(t171798, f12529(({ const Value t171799 = K_77042; ({ const Value t171800[] = {bg_77048, listed({Value(40.0), Value(60.0), Value(90.0)}), Value(0.5)}; invoke(t171799, NM(249), SITE(114577), t171800, uint32_t(3)); }); }), false, mat5_77046)); const Value t171798r = invoke(t171797, NM(260), SITE(114578), t171798->a, uint32_t(t171798->n)); keep(t171798); t171798r; }); });
(void)({ const Value t171801 = P15_77045; ({ Arr* t171802 = array(4); t171802->push(Value(12.0)); t171802->push(Value(4.6)); t171802->push(Value(1.7)); spread(t171802, f12529(listed({Value(248.0), Value(222.0), Value(130.0)}), false, mat5_77046)); const Value t171802r = invoke(t171801, NM(246), SITE(114579), t171802->a, uint32_t(t171802->n)); keep(t171802); t171802r; }); });
for (Walk t171803(listed({listed({Value((-18.0)), Value(6.0)}), listed({Value((-15.4)), Value(4.6)}), listed({Value(17.6), Value(5.6)})})); t171803.next();) { const Value t171804 = listOf(t171803.now()); Value x_77052 = element(t171804, 0.0); Value h4_77053 = element(t171804, 1.0);
(void)({ double t171806 = double(i32(num(add(get(i_77043, NM(131), SITE(114580)), x_77052))) & i32(1023.0)); f3015(K_77042, P15_77045, x_77052, h4_77053, Value(t171806), ({ const Value t171805[] = {listed({Value(42.0), Value(82.0), Value(74.0)})}; call(mat5_77046, undefined, t171805, uint32_t(1)); }), undefined); });
}
(void)({ const Value t171807 = P15_77045; ({ Arr* t171808 = array(4); t171808->push(Value((-4.4))); t171808->push(Value(5.2)); t171808->push(Value(1.0)); spread(t171808, f12529(listed({Value(128.0), Value(84.0), Value(62.0)}), false, mat5_77046)); const Value t171808r = invoke(t171807, NM(246), SITE(114581), t171808->a, uint32_t(t171808->n)); keep(t171808); t171808r; }); });
(void)({ const Value t171809 = P15_77045; ({ Arr* t171810 = array(2); t171810->push(listed({listed({Value((-6.2)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)}), listed({Value((-4.9)), Value(4.3)}), listed({Value((-3.6)), Value(4.3)}), listed({Value((-2.4)), Value(3.2)}), listed({Value((-2.2)), Value(0.0)})})); spread(t171810, f12529(listed({Value(240.0), Value(236.0), Value(222.0)}), false, mat5_77046)); const Value t171810r = invoke(t171809, NM(260), SITE(114582), t171810->a, uint32_t(t171810->n)); keep(t171810); t171810r; }); });
(void)({ const Value t171811 = P15_77045; ({ Arr* t171812 = array(2); t171812->push(listed({listed({Value((-5.6)), Value(5.8)}), listed({Value((-3.2)), Value(5.8)}), listed({Value((-3.4)), Value(6.4)}), listed({Value((-5.2)), Value(6.5)})})); spread(t171812, f12529(listed({Value(236.0), Value(206.0), Value(130.0)}), false, mat5_77046)); const Value t171812r = invoke(t171811, NM(260), SITE(114583), t171812->a, uint32_t(t171812->n)); keep(t171812); t171812r; }); });
(void)({ const Value t171813 = P15_77045; ({ Arr* t171814 = array(2); t171814->push(listed({listed({Value((-3.4)), Value(5.0)}), listed({Value((-1.4)), Value(5.2)}), listed({Value(0.6), Value(6.3)}), listed({Value(0.6), Value(3.7)}), listed({Value((-1.4)), Value(4.8)})})); spread(t171814, f12529(listed({Value(236.0), Value(190.0), Value(80.0)}), false, mat5_77046)); const Value t171814r = invoke(t171813, NM(260), SITE(114584), t171814->a, uint32_t(t171814->n)); keep(t171814); t171814r; }); });
(void)({ const Value t171815 = P15_77045; ({ const Value t171816[] = {listed({listed({listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.4)), Value(4.7)})})}), ({ const Value t171817[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_77046, undefined, t171817, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_77045, NM(250), SITE(114585))))))}; invoke(t171815, NM(261), SITE(114586), t171816, uint32_t(3)); }); });
{ double e_77054 = 0.0;
for (; (e_77054 < 3.0); (e_77054 = (e_77054 + 1.0))) {
{
double x_77055 = (5.0 + (e_77054 * 2.3)); double y_77056 = (1.2 + (double(i32(e_77054) & i32(1.0)) * 0.8));
(void)({ const Value t171819 = P15_77045; ({ Arr* t171820 = array(2); t171820->push(listed({listed({Value((x_77055 - 1.0)), Value(y_77056)}), listed({Value(x_77055), Value((y_77056 + 0.9)), Value((x_77055 + 1.0)), Value(y_77056)}), listed({Value(x_77055), Value((y_77056 - 0.7)), Value((x_77055 - 1.0)), Value(y_77056)})})); spread(t171820, f12529(({ Value t171821 = G.LOUD_2769; element(t171821, Jmod((e_77054 + k_77047), 8.0)); }), false, mat5_77046)); const Value t171820r = invoke(t171819, NM(501), SITE(114587), t171820->a, uint32_t(t171820->n)); keep(t171820); t171820r; }); });
(void)({ const Value t171822 = P15_77045; ({ Arr* t171823 = array(2); t171823->push(listed({listed({Value((x_77055 - 0.9)), Value(y_77056)}), listed({Value((x_77055 - 1.6)), Value((y_77056 + 0.5))}), listed({Value((x_77055 - 1.6)), Value((y_77056 - 0.4))})})); spread(t171823, f12529(({ Value t171824 = G.LOUD_2769; element(t171824, Jmod((e_77054 + k_77047), 8.0)); }), false, mat5_77046)); const Value t171823r = invoke(t171822, NM(260), SITE(114588), t171823->a, uint32_t(t171823->n)); keep(t171823); t171823r; }); });
}
} }
if (truthy(({ const Value t171825[] = {K_77042}; call(G.day13_2740, undefined, t171825, uint32_t(1)); }))) {
{
(void)({ const Value t171826 = P15_77045; ({ const Value t171827[] = {({ Arr* t171828 = array(3); t171828->push(listed({listed({Value(19.0), Value(0.0)}), listed({Value(18.2), Value(5.0)})})); t171828->push(listed({listed({Value(19.7), Value(0.0)}), listed({Value(18.9), Value(5.0)})})); spread(t171828, ({ const Value t171829 = global(NM(169), SITE(114589)); ({ const Value t171830[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12530, "", 2, {}, 2))}; invoke(t171829, NM(125), SITE(114590), t171830, uint32_t(2)); }); })); Value{t171828}; }), ({ const Value t171831[] = {listed({Value(206.0), Value(206.0), Value(198.0)})}; call(mat5_77046, undefined, t171831, uint32_t(1)); }), Value(1.2)}; invoke(t171826, NM(261), SITE(114591), t171827, uint32_t(3)); }); });
(void)({ const Value t171832[] = {K_77042, P15_77045, Value(18.8), Value(3.2), ({ const Value t171833[] = {listed({Value(212.0), Value(122.0), Value(66.0)})}; call(mat5_77046, undefined, t171833, uint32_t(1)); }), ({ const Value t171834[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_77046, undefined, t171834, uint32_t(1)); }), Value(0.0)}; call(G.body_2745, undefined, t171832, uint32_t(7)); });
}
}
(void)({ const Value t171835 = P15_77045; ({ const Value t171836[] = {Value((-21.0)), Value(0.0), Value(42.0), Value(0.5), ({ const Value t171837[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(mat5_77046, undefined, t171837, uint32_t(1)); }), Value(false)}; invoke(t171835, NM(107), SITE(114592), t171836, uint32_t(6)); }); });
return undefined;
}
// barnrow 87442
Value w12544(const Call& c) { Globals& G = *now_; (void)c;     Value K_77175 = c[0]; Value i_77176 = c[1]; Value T5_77177 = c[2]; 
Value P15_77178 = ({ const Value t172268[] = {K_77175, T5_77177}; call(G.P04_2735, undefined, t172268, uint32_t(2)); }); const Value t172269 = T5_77177; needObject(t172269); Value mat5_77179 = get(t172269, NM(255), SITE(114797)); Value r_77180 = get(t172269, NM(152), SITE(114798)); double k_77181 = Jmod(num(get(i_77176, NM(131), SITE(114799))), 3.0); Value wall5_77182 = ({ const Value t172270[] = {element(listed({listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(226.0), Value(214.0), Value(186.0)}), listed({Value(146.0), Value(152.0), Value(146.0)})}), k_77181)}; call(mat5_77179, undefined, t172270, uint32_t(1)); }); Value roof5_77183 = ({ const Value t172271[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(92.0), Value(96.0), Value(104.0)})}), k_77181)}; call(mat5_77179, undefined, t172271, uint32_t(1)); }); Value trim_77184 = ({ const Value t172272[] = {element(listed({listed({Value(88.0), Value(112.0), Value(98.0)}), listed({Value(150.0), Value(74.0), Value(62.0)}), listed({Value(240.0), Value(238.0), Value(230.0)})}), k_77181)}; call(mat5_77179, undefined, t172272, uint32_t(1)); });
(void)({ const Value t172273 = P15_77178; ({ const Value t172274[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(4.0), wall5_77182}; invoke(t172273, NM(107), SITE(114800), t172274, uint32_t(5)); }); });
(void)({ const Value t172275 = P15_77178; ({ const Value t172276[] = {listed({listed({Value((-33.4)), Value(3.8)}), listed({Value((-28.0)), Value(7.8)}), listed({Value(28.0), Value(7.8)}), listed({Value(33.4), Value(3.8)})}), roof5_77183}; invoke(t172275, NM(260), SITE(114801), t172276, uint32_t(2)); }); });
for (Walk t172277(listed({Value((-18.0)), Value(0.0), Value(18.0)})); t172277.next();) { Value x_77186 = t172277.now();
{
(void)({ const Value t172278 = P15_77178; ({ const Value t172279[] = {Value((num(x_77186) - 1.6)), Value(7.6), Value(3.2), Value(1.9), wall5_77182}; invoke(t172278, NM(107), SITE(114802), t172279, uint32_t(5)); }); });
(void)({ const Value t172280 = P15_77178; ({ const Value t172281[] = {listed({listed({listed({Value((num(x_77186) - 1.1)), Value(8.0)}), listed({add(x_77186, Value(1.1)), Value(8.0)})}), listed({listed({Value((num(x_77186) - 1.1)), Value(8.6)}), listed({add(x_77186, Value(1.1)), Value(8.6)})})}), trim_77184, Value(1.0)}; invoke(t172280, NM(261), SITE(114803), t172281, uint32_t(3)); }); });
(void)({ const Value t172282 = P15_77178; ({ const Value t172283[] = {listed({listed({Value((num(x_77186) - 2.1)), Value(9.4)}), listed({x_77186, Value(11.3)}), listed({add(x_77186, Value(2.1)), Value(9.4)})}), roof5_77183}; invoke(t172282, NM(260), SITE(114804), t172283, uint32_t(2)); }); });
}
}
(void)({ const Value t172284 = P15_77178; ({ const Value t172285[] = {listed({listed({listed({Value(0.0), Value(11.3)}), listed({Value(0.0), Value(12.8)})}), listed({listed({Value((-0.8)), Value(12.4)}), listed({Value(0.9), Value(12.4)})})}), ({ const Value t172286[] = {listed({Value(92.0), Value(92.0), Value(88.0)})}; call(mat5_77179, undefined, t172286, uint32_t(1)); }), Value(1.2)}; invoke(t172284, NM(261), SITE(114805), t172285, uint32_t(3)); }); });
(void)({ const Value t172287 = P15_77178; ({ const Value t172288[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(3.6), ({ const Value t172289 = K_77175; ({ const Value t172290[] = {({ const Value t172291 = K_77175; ({ const Value t172292[] = {({ const Value t172293 = get(K_77175, NM(186), SITE(114806)); ({ const Value t172294[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t172293, NM(282), SITE(114807), t172294, uint32_t(1)); }); }), G.WARM18_2728, Value((0.5 * num(get(get(K_77175, NM(186), SITE(114808)), NM(218), SITE(114809)))))}; invoke(t172291, NM(249), SITE(114810), t172292, uint32_t(3)); }); })}; invoke(t172289, NM(248), SITE(114811), t172290, uint32_t(1)); }); })}; invoke(t172287, NM(107), SITE(114812), t172288, uint32_t(5)); }); });
{ double e_77187 = 0.0;
for (; (e_77187 < 14.0); (e_77187 = (e_77187 + 1.0))) {
{
double x_77188 = ({ double t172296 = ((-30.6) + (e_77187 * 4.5)); (t172296 + ((e_77187 > 6.0) ? 1.4 : 0.0)); });
if ((std::fabs((x_77188 + 1.0)) < 4.0)) {
continue;
}
(void)({ const Value t172297 = P15_77178; ({ const Value t172298[] = {Value((x_77188 - 0.8)), Value(0.0), Value(1.8), Value(1.3), trim_77184}; invoke(t172297, NM(107), SITE(114813), t172298, uint32_t(5)); }); });
(void)({ const Value t172299 = P15_77178; ({ const Value t172300[] = {Value((x_77188 - 0.8)), Value(1.35), Value(1.8), Value(1.4), ({ const Value t172301[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; call(mat5_77179, undefined, t172301, uint32_t(1)); })}; invoke(t172299, NM(107), SITE(114814), t172300, uint32_t(5)); }); });
if (((less(({ const Value t172302[] = {Value(e_77187)}; call(r_77180, undefined, t172302, uint32_t(1)); }), Value(0.5), 0) && less(get(get(K_77175, NM(146), SITE(114815)), NM(147), SITE(114816)), Value(6.0), 1)) && less(get(get(K_77175, NM(146), SITE(114817)), NM(147), SITE(114818)), Value(20.0), 0))) {
{
Value n3_77189 = ({ const Value t172303[] = {({ Value t172305 = listed({listed({Value(122.0), Value(82.0), Value(54.0)}), listed({Value(62.0), Value(48.0), Value(40.0)}), listed({Value(176.0), Value(138.0), Value(92.0)}), listed({Value(168.0), Value(164.0), Value(156.0)})}); element(t172305, double(i32((num(({ const Value t172304[] = {Value((e_77187 + 20.0))}; call(r_77180, undefined, t172304, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_77179, undefined, t172303, uint32_t(1)); }); double d_77190 = (less(({ const Value t172306[] = {Value((e_77187 + 40.0))}; call(r_77180, undefined, t172306, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t172307 = P15_77178; ({ const Value t172308[] = {listed({listed({Value((x_77188 - (0.3 * d_77190))), Value(1.3)}), listed({Value((x_77188 - (0.1 * d_77190))), Value(2.3)}), listed({Value((x_77188 + (0.2 * d_77190))), Value(2.5)}), listed({Value((x_77188 + (0.8 * d_77190))), Value(1.9)}), listed({Value((x_77188 + (0.7 * d_77190))), Value(1.7)}), listed({Value((x_77188 + (0.3 * d_77190))), Value(1.8)}), listed({Value((x_77188 + (0.4 * d_77190))), Value(1.3)})}), n3_77189}; invoke(t172307, NM(260), SITE(114819), t172308, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t172309 = P15_77178; ({ const Value t172310[] = {Value((-33.4)), Value(3.5), Value(66.8), Value(0.3), trim_77184, Value(false)}; invoke(t172309, NM(107), SITE(114820), t172310, uint32_t(6)); }); });
(void)({ const Value t172311[] = {K_77175, P15_77178, ({ const Value t172312 = listed({Value((-26.0)), Value((-13.0)), Value(13.0), Value(26.0)}); ({ const Value t172313[] = {Value(function(w12545, "", 1, {}, 2))}; invoke(t172312, NM(16), SITE(114821), t172313, uint32_t(1)); }); }), G.WARM18_2728, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t172311, uint32_t(6)); });
(void)({ Value t172315 = get(i_77176, NM(131), SITE(114822)); f3015(K_77175, P15_77178, Value((-42.0)), Value(13.0), t172315, ({ const Value t172314[] = {G.OAK_2732}; call(mat5_77179, undefined, t172314, uint32_t(1)); }), TX(2092)); });
(void)({ Value t172317 = add(get(i_77176, NM(131), SITE(114823)), Value(3.0)); f3015(K_77175, P15_77178, Value(43.0), Value(15.0), t172317, ({ const Value t172316[] = {G.OAK_2732}; call(mat5_77179, undefined, t172316, uint32_t(1)); }), TX(2092)); });
Value t2_77185 = ({ const Value t172318[] = {K_77175, ({ const Value t172319 = P15_77178; ({ const Value t172320[] = {Value(0.0)}; invoke(t172319, NM(108), SITE(114824), t172320, uint32_t(1)); }); }), ({ const Value t172321 = P15_77178; ({ const Value t172322[] = {Value((-0.1))}; invoke(t172321, NM(256), SITE(114825), t172322, uint32_t(1)); }); }), get(P15_77178, NM(250), SITE(114826)), get(P15_77178, NM(254), SITE(114827))}; call(G.pen5_2427, undefined, t172318, uint32_t(5)); });
{ double e_77192 = 0.0;
for (; (e_77192 < 4.0); (e_77192 = (e_77192 + 1.0))) {
(void)({ const Value t172324 = t2_77185; ({ const Value t172325[] = {Value((33.8 + (e_77192 * 1.4))), Value((double(i32(e_77192) & i32(1.0)) * 0.8)), Value(1.3), Value(0.8), ({ const Value t172326[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_77179, undefined, t172326, uint32_t(1)); })}; invoke(t172324, NM(107), SITE(114828), t172325, uint32_t(5)); }); });
} }
(void)({ const Value t172327 = K_77175; ({ const Value t172328[] = {add(get(i_77176, NM(77), SITE(114829)), Value(5.0)), Value((num(get(i_77176, NM(133), SITE(114830))) - 1.0)), ({ Obj* t172329 = object(3); copyInto(t172329, ({ const Value t172330 = K_77175; ({ const Value t172331[] = {get(i_77176, NM(131), SITE(114831))}; invoke(t172330, NM(368), SITE(114832), t172331, uint32_t(1)); }); })); t172329->put(NM(138), TX(666)); t172329->put(NM(139), Value(1.0)); Value{t172329}; })}; invoke(t172327, NM(151), SITE(114833), t172328, uint32_t(3)); }); });
(void)({ const Value t172332 = K_77175; ({ const Value t172333[] = {TX(1033), add(get(i_77176, NM(77), SITE(114834)), Value(9.0)), Value((num(get(i_77176, NM(133), SITE(114835))) - 1.6)), made(SHAPE(1666), {Value((-1.0)), Value(0.0), ({ Value t172334 = listed({TX(7500), TX(7501), TX(8368)}); element(t172334, Jmod(num(get(i_77176, NM(131), SITE(114836))), 3.0)); }), TX(611), get(K_77175, NM(148), SITE(114837))})}; invoke(t172332, NM(973), SITE(114838), t172333, uint32_t(4)); }); });
return undefined;
}
// function 87993
Value w12602(const Call& c) { Globals& G = *now_; (void)c;   const double k_77593 = num(c.fn->held_()[0]); const double R4_77582 = num(c.fn->held_()[1]); const double H6_77583 = num(c.fn->held_()[2]);  Value __77594 = c[0]; Value e_77595 = c[1]; 
return f12599(({ double t173654 = (num(e_77595) / 48.0); (t173654 * G.TAU44_2726); }), k_77593, R4_77582, H6_77583);
}
// hall 90548
Value w12839(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78565 = c[0]; Value w_78566 = c[1]; Value h4_78567 = c[2]; Value sd_78568 = c[3]; 
double n3_78569 = 4.0; double W9_78570 = (num(w_78566) / n3_78569);
(void)({ const Value t175739 = B13_78565; ({ const Value t175740[] = {Value(((-num(w_78566)) / 2.0)), Value(0.0), w_78566, Value((num(h4_78567) * 0.72)), ({ Value t175741 = G.STONE3_2882; element(t175741, Jmod(num(add(sd_78568, Value(3.0))), 5.0)); })}; invoke(t175739, NM(107), SITE(116785), t175740, uint32_t(5)); }); });
{ double i_78571 = 0.0;
for (; (i_78571 < n3_78569); (i_78571 = (i_78571 + 1.0))) {
{
double x_78572 = ({ double t175743 = ((-num(w_78566)) / 2.0); (t175743 + (i_78571 * W9_78570)); });
(void)({ const Value t175744 = B13_78565; ({ const Value t175745[] = {listed({listed({Value(x_78572), Value((num(h4_78567) * 0.72))}), listed({Value((x_78572 + (W9_78570 * 0.2))), h4_78567}), listed({Value((x_78572 + W9_78570)), Value((num(h4_78567) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t175744, NM(260), SITE(116786), t175745, uint32_t(2)); }); });
(void)({ const Value t175746 = B13_78565; ({ const Value t175747[] = {listed({listed({Value((x_78572 + 0.4)), Value((num(h4_78567) * 0.74))}), listed({Value((x_78572 + (W9_78570 * 0.2))), Value((num(h4_78567) * 0.97))}), listed({Value((x_78572 + (W9_78570 * 0.26))), Value((num(h4_78567) * 0.92))}), listed({Value((x_78572 + (W9_78570 * 0.1))), Value((num(h4_78567) * 0.74))})}), ({ const Value t175748 = B13_78565; ({ const Value t175749[] = {G.WARM20_2875, Value(0.9), Value(0.3)}; invoke(t175748, NM(126), SITE(116787), t175749, uint32_t(3)); }); }), Value(0.0)}; invoke(t175746, NM(260), SITE(116788), t175747, uint32_t(3)); }); });
}
} }
(void)({ const Value t175750 = B13_78565; ({ const Value t175751[] = {Value((((-num(w_78566)) / 2.0) + 1.0)), Value(((num(w_78566) / 2.0) - 1.0)), Value((num(h4_78567) * 0.4)), Value((num(h4_78567) * 0.66)), Value(4.0), Value((num(h4_78567) * 0.13)), Value(0.8), Value(0.6), sd_78568, Value(0.86)}; invoke(t175750, NM(1630), SITE(116789), t175751, uint32_t(10)); }); });
{ double i_78573 = 0.0;
for (; (i_78573 < 3.0); (i_78573 = (i_78573 + 1.0))) {
{
double x_78574 = ({ double t175753 = ((-num(w_78566)) * 0.36); (t175753 + ((i_78573 * num(w_78566)) * 0.3)); });
(void)({ const Value t175754 = B13_78565; ({ const Value t175755[] = {Value(x_78574), Value(0.0), Value((num(w_78566) * 0.16)), Value((num(h4_78567) * 0.3)), ({ const Value t175756 = B13_78565; ({ const Value t175757[] = {G.AMBER_2879, Value(0.8), Value(0.25)}; invoke(t175756, NM(126), SITE(116790), t175757, uint32_t(3)); }); }), Value(0.5)}; invoke(t175754, NM(107), SITE(116791), t175755, uint32_t(6)); }); });
}
} }
(void)({ const Value t175758 = B13_78565; ({ const Value t175759[] = {add(TX(8567), Value((1.0 + Jmod(num(sd_78568), 9.0)))), Value((num(w_78566) * 0.22)), Value((num(h4_78567) * 0.52)), Value((num(h4_78567) * 0.12)), G.WARM20_2875}; invoke(t175758, NM(37), SITE(116792), t175759, uint32_t(5)); }); });
return undefined;
}
// statue 90990
Value w12891(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78861 = c[0]; 
(void)({ const Value t176405 = B13_78861; ({ const Value t176406[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.4), element(G.STONE3_2882, 2.0)}; invoke(t176405, NM(107), SITE(117042), t176406, uint32_t(5)); }); });
(void)({ const Value t176407 = B13_78861; ({ const Value t176408[] = {Value((-1.1)), Value(0.4), Value(2.2), Value(1.5), element(G.STONE3_2882, 1.0)}; invoke(t176407, NM(107), SITE(117043), t176408, uint32_t(5)); }); });
(void)({ const Value t176409 = B13_78861; ({ const Value t176410[] = {listed({listed({Value((-0.6)), Value(1.9)}), listed({Value((-0.7)), Value(2.1)}), listed({Value((-0.2)), Value(2.9)}), listed({Value(0.5), Value(3.6)}), listed({Value(0.8), Value(3.4)}), listed({Value(0.4), Value(2.6)}), listed({Value(0.7), Value(2.1)}), listed({Value(0.6), Value(1.9)})}), listed({Value(128.0), Value(142.0), Value(122.0)})}; invoke(t176409, NM(260), SITE(117044), t176410, uint32_t(2)); }); });
(void)({ const Value t176411 = B13_78861; ({ const Value t176412[] = {TX(8592), Value(0.0), Value(1.05), Value(0.24), listed({Value(70.0), Value(66.0), Value(60.0)})}; invoke(t176411, NM(37), SITE(117045), t176412, uint32_t(5)); }); });
return undefined;
}
// function 91512
Value w12955(const Call& c) { (void)c;   const double q2_79110 = num(c.fn->held_()[0]); const Value h4_79108 = c.fn->held_()[1];  Value z_79111 = c[0]; 
return (truthy(q2_79110) ? Value(({ double t176983 = (num(get(h4_79108, NM(121), SITE(117442))) - 5.0); (t176983 - (less(z_79111, Value(40.0), 1) ? (num(z_79111) * 0.02) : 0.0)); })) : ({ Value t176984 = add(get(h4_79108, NM(120), SITE(117443)), Value(5.0)); add(t176984, Value((less(z_79111, Value(40.0), 1) ? (num(z_79111) * 0.02) : 0.0))); }));
}
// function 92274
Value w12998(const Call& c) { (void)c;   const Value K_79207 = c.fn->held_()[0]; const Value U2_79209 = c.fn->held_()[1];  Value q2_79213 = c[0]; 
return ({ const Value t177162 = K_79207; ({ const Value t177163[] = {({ const Value t177164 = U2_79209; ({ const Value t177165[] = {q2_79213}; invoke(t177164, NM(663), SITE(117586), t177165, uint32_t(1)); }); })}; invoke(t177162, NM(248), SITE(117587), t177163, uint32_t(1)); }); });
}
// oldrover 96022
Value w13193(const Call& c) { Globals& G = *now_; (void)c;     Value K_80245 = c[0]; Value q2_80246 = c[1]; 
(void)({ const Value t179915 = K_80245; ({ const Value t179916[] = {made(SHAPE(502), {TX(2244), get(q2_80246, NM(135), SITE(119178)), get(q2_80246, NM(77), SITE(119179)), Value((less(({ const Value t179917 = q2_80246; ({ const Value t179918[] = {Value(1.0)}; invoke(t179917, NM(152), SITE(119180), t179918, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8645), Value(0.0), Value(1.0), Value(true)}), get(q2_80246, NM(133), SITE(119181)), Value(function(w13194, "", 1, {q2_80246, K_80245}, 2))}; invoke(t179915, NM(1501), SITE(119182), t179916, uint32_t(3)); }); });
if (less(({ const Value t179919 = q2_80246; ({ const Value t179920[] = {Value(2.0)}; invoke(t179919, NM(152), SITE(119183), t179920, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t179921[] = {K_80245, add(get(q2_80246, NM(77), SITE(119184)), Value(3.4)), get(q2_80246, NM(133), SITE(119185)), made(SHAPE(1331), {Value((-1.0)), TX(666)})}; call(G.who_3102, undefined, t179921, uint32_t(4)); });
}
return undefined;
}
// function 96227
Value w13209(const Call& c) { (void)c;     Value s2_80338 = c[0]; 
return f3479(add(s2_80338, Value(60.0)), 1.05);
}
// add10 96957
Value f13307(Value e_80821, Value c2_80813, Value at15_80816) { 
(void)({ const Value t180994 = e_80821; ({ const Value t180995[] = {Value(function(w13308, "", 2, {c2_80813, at15_80816}, 2))}; invoke(t180994, NM(21), SITE(119706), t180995, uint32_t(1)); }); });
(void)({ const Value t180996 = c2_80813; invoke(t180996, NM(179), SITE(119707), nullptr, uint32_t(0)); });
return undefined;
}
// rail 98100
Value w13351(const Call& c) { Globals& G = *now_; (void)c;     Value K_81050 = c[0]; Value P15_81051 = c[1]; Value r_81052 = c[2]; Value i_81053 = c[3]; Value G17_81054 = c[4]; Value X_81055 = c[5]; 
double n3_81056 = ((std::fabs(num(i_81053)) * 4.0) + 9.0);
if (less(({ const Value t181339[] = {Value(1.0)}; call(r_81052, undefined, t181339, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t181340[] = {K_81050, P15_81051, Value(0.0), G17_81054, Value(n3_81056), X_81055, Value((7.0 + double(i32((num(({ const Value t181341[] = {Value(2.0)}; call(r_81052, undefined, t181341, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3237, undefined, t181340, uint32_t(8)); });
} else {
(void)({ const Value t181342[] = {K_81050, X_81055, G17_81054, Value(function(w13352, "", 0, {K_81050, P15_81051, G17_81054, Value(n3_81056), X_81055, r_81052}, 2)), Value(function(w13353, "", 0, {K_81050, P15_81051, G17_81054, Value(n3_81056), X_81055, r_81052}, 2))}; call(G.pair_3239, undefined, t181342, uint32_t(5)); });
}
return undefined;
}
// stretch 98485
Value w13366(const Call& c) { Globals& G = *now_; (void)c;     Value K_81092 = c[0]; Value X_81093 = c[1]; 
return Value(less(({ const Value t181378[] = {get(get(K_81092, NM(144), SITE(119898)), NM(131), SITE(119899)), Value(4720.0), Value(std::floor((num(X_81093) / 620.0)))}; call(G.hash_228, undefined, t181378, uint32_t(3)); }), Value(0.55), 0));
}
// stand4 100788
Value w13501(const Call& c) { Globals& G = *now_; (void)c;     Value K_82061 = c[0]; Value P15_82062 = c[1]; Value w_82063 = c[2]; Value t_82064 = c[3]; Value q2_82065 = c[4]; Value goods2_82066 = c[5]; Value s2_82067 = c[6]; Value t183940 = c[7]; if (t183940.undef()) t183940 = Value(1.0); Value open11_82068 = t183940; 
Value f3_82069 = ({ const Value t183941[] = {K_82061}; call(G.near6_2424, undefined, t183941, uint32_t(1)); });
(void)({ const Value t183942 = P15_82062; ({ const Value t183943[] = {listed({listed({listed({Value(((-num(w_82063)) / 2.0)), Value(0.0)}), listed({Value(((-num(w_82063)) / 2.0)), Value(2.4)})}), listed({listed({Value((num(w_82063) / 2.0)), Value(0.0)}), listed({Value((num(w_82063) / 2.0)), Value(2.4)})})}), ({ const Value t183944[] = {listed({Value(170.0), Value(150.0), Value(120.0)})}; call(f3_82069, undefined, t183944, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(get(P15_82062, NM(250), SITE(121234))))))}; invoke(t183942, NM(261), SITE(121235), t183943, uint32_t(3)); }); });
(void)({ const Value t183945 = P15_82062; ({ const Value t183946[] = {Value(((-num(w_82063)) / 2.0)), Value(0.0), w_82063, Value(0.85), ({ const Value t183947[] = {listed({Value(186.0), Value(152.0), Value(108.0)})}; call(f3_82069, undefined, t183947, uint32_t(1)); })}; invoke(t183945, NM(107), SITE(121236), t183946, uint32_t(5)); }); });
{ double e_82071 = 0.0;
for (; ({ double t183949 = e_82071; (t183949 < Jround((num(w_82063) * 3.0))); }); (e_82071 = (e_82071 + 1.0))) {
(void)({ const Value t183950 = P15_82062; ({ const Value t183951[] = {Value(({ double t183952 = (((-num(w_82063)) / 2.0) + 0.06); (t183952 + (e_82071 / 3.0)); })), Value(0.86), Value(0.27), Value((0.12 + (0.12 * num(({ const Value t183953[] = {s2_82067, Value(e_82071)}; call(G.hash_228, undefined, t183953, uint32_t(2)); }))))), ({ const Value t183954[] = {element(goods2_82066, ({ double t183955 = e_82071; Jmod(t183955, num(lengthOf(goods2_82066, SITE(121237)))); }))}; call(f3_82069, undefined, t183954, uint32_t(1)); }), Value(false)}; invoke(t183950, NM(107), SITE(121238), t183951, uint32_t(6)); }); });
} }
double n3_82070 = Jround((num(w_82063) / 0.5));
{ double e_82072 = 0.0;
for (; (e_82072 < n3_82070); (e_82072 = (e_82072 + 1.0))) {
(void)({ const Value t183957 = P15_82062; ({ const Value t183958[] = {listed({listed({Value(({ double t183960 = (((-num(w_82063)) / 2.0) - 0.2); (t183960 + (({ double t183959 = e_82072; (t183959 * num(add(w_82063, Value(0.4)))); }) / n3_82070)); })), Value(2.05)}), listed({Value(({ double t183961 = ((-num(w_82063)) / 2.0); (t183961 + ((e_82072 * num(w_82063)) / n3_82070)); })), Value(2.62)}), listed({Value(({ double t183962 = ((-num(w_82063)) / 2.0); (t183962 + (((e_82072 + 1.0) * num(w_82063)) / n3_82070)); })), Value(2.62)}), listed({Value(({ double t183964 = (((-num(w_82063)) / 2.0) - 0.2); (t183964 + (({ double t183963 = (e_82072 + 1.0); (t183963 * num(add(w_82063, Value(0.4)))); }) / n3_82070)); })), Value(2.05)})}), ({ const Value t183965[] = {(truthy(double(i32(e_82072) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : q2_82065)}; call(f3_82069, undefined, t183965, uint32_t(1)); }), Value(false)}; invoke(t183957, NM(260), SITE(121239), t183958, uint32_t(3)); }); });
} }
if (truthy(t_82064)) {
(void)({ const Value t183966[] = {K_82061, P15_82062, Value(((-num(w_82063)) * 0.36)), Value(2.62), Value((num(w_82063) * 0.72)), Value(0.56), t_82064, q2_82065, made(SHAPE(554), {open11_82068})}; call(G.plate4_3163, undefined, t183966, uint32_t(9)); });
}
if (less(({ const Value t183967[] = {K_82061}; call(G.eve3_3157, undefined, t183967, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t183968[] = {K_82061, ({ const Value t183969 = P15_82062; ({ const Value t183970[] = {Value(0.0)}; invoke(t183969, NM(108), SITE(121240), t183970, uint32_t(1)); }); }), ({ const Value t183971 = P15_82062; ({ const Value t183972[] = {Value(1.6)}; invoke(t183971, NM(256), SITE(121241), t183972, uint32_t(1)); }); }), Value((2.8 * num(get(P15_82062, NM(250), SITE(121242))))), G.WARM24_3138, Value(((0.6 * num(({ const Value t183973[] = {K_82061}; call(G.eve3_3157, undefined, t183973, uint32_t(1)); }))) * num(open11_82068)))}; call(G.glow3_2428, undefined, t183968, uint32_t(6)); });
}
}
return undefined;
}
// catsharbour 101576
Value w13589(const Call& c) { Globals& G = *now_; (void)c;     Value K_82645 = c[0]; Value q2_82646 = c[1]; Value T5_82647 = c[2]; 
(void)({ const Value t185713 = G.littles12_3323; ({ const Value t185714[] = {K_82645, q2_82646, T5_82647}; invoke(t185713, NM(3133), SITE(122267), t185714, uint32_t(3)); }); });
Value P15_82648 = ({ const Value t185715[] = {K_82645, T5_82647}; call(G.at8_3303, undefined, t185715, uint32_t(2)); }); Value f3_82649 = ({ const Value t185716[] = {K_82645}; call(G.near6_2424, undefined, t185716, uint32_t(1)); });
(void)({ const Value t185717 = P15_82648; ({ const Value t185718[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t185719[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_82649, undefined, t185719, uint32_t(1)); })}; invoke(t185717, NM(107), SITE(122268), t185718, uint32_t(5)); }); });
(void)({ const Value t185720 = P15_82648; ({ const Value t185721[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t185722[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_82649, undefined, t185722, uint32_t(1)); }), Value(1.6)}; invoke(t185720, NM(261), SITE(122269), t185721, uint32_t(3)); }); });
{ double e_82650 = 0.0;
for (; (e_82650 < 2.0); (e_82650 = (e_82650 + 1.0))) {
(void)({ const Value t185724 = K_82645; ({ const Value t185725[] = {TX(1323), ({ Value t185726 = add(get(q2_82646, NM(77), SITE(122270)), Value(2.9)); add(t185726, Value((e_82650 * 0.6))); }), get(q2_82646, NM(133), SITE(122271)), made(SHAPE(1670), {Value((-1.0)), ({ Value t185727 = listed({TX(84), TX(8737)}); element(t185727, e_82650); })})}; invoke(t185724, NM(973), SITE(122272), t185725, uint32_t(4)); }); });
} }
return undefined;
}
// ring3 104690
Value w13805(const Call& c) { Globals& G = *now_; (void)c;     Value T5_83520 = c[0]; Value L3_83521 = c[1]; Value s0_83522 = c[2]; Value s1_83523 = c[3]; Value o0_83524 = c[4]; Value o1_83525 = c[5]; Value y02_83526 = c[6]; Value y12_83527 = c[7]; Value c2_83528 = c[8]; 
const Value t187365 = T5_83520; needObject(t187365); Value a2_83529 = get(t187365, NM(120), SITE(123320));
(void)({ const Value t187366 = L3_83521; ({ const Value t187367[] = {({ const Value t187368[] = {s0_83522, o0_83524, y02_83526}; call(a2_83529, undefined, t187368, uint32_t(3)); }), ({ const Value t187369[] = {s0_83522, o1_83525, y02_83526}; call(a2_83529, undefined, t187369, uint32_t(3)); }), ({ const Value t187370[] = {s0_83522, o1_83525, y12_83527}; call(a2_83529, undefined, t187370, uint32_t(3)); }), ({ const Value t187371[] = {s0_83522, o0_83524, y12_83527}; call(a2_83529, undefined, t187371, uint32_t(3)); }), ({ const Value t187372[] = {c2_83528, Value(0.86)}; call(G.dim4_3474, undefined, t187372, uint32_t(2)); }), Value(3.0)}; invoke(t187366, NM(1650), SITE(123321), t187367, uint32_t(6)); }); });
(void)({ const Value t187373 = L3_83521; ({ const Value t187374[] = {({ const Value t187375[] = {s1_83523, o0_83524, y02_83526}; call(a2_83529, undefined, t187375, uint32_t(3)); }), ({ const Value t187376[] = {s0_83522, o0_83524, y02_83526}; call(a2_83529, undefined, t187376, uint32_t(3)); }), ({ const Value t187377[] = {s0_83522, o0_83524, y12_83527}; call(a2_83529, undefined, t187377, uint32_t(3)); }), ({ const Value t187378[] = {s1_83523, o0_83524, y12_83527}; call(a2_83529, undefined, t187378, uint32_t(3)); }), ({ const Value t187379[] = {c2_83528, Value(0.76)}; call(G.dim4_3474, undefined, t187379, uint32_t(2)); }), Value(3.0)}; invoke(t187373, NM(1650), SITE(123322), t187374, uint32_t(6)); }); });
(void)({ const Value t187380 = L3_83521; ({ const Value t187381[] = {({ const Value t187382[] = {s1_83523, o1_83525, y02_83526}; call(a2_83529, undefined, t187382, uint32_t(3)); }), ({ const Value t187383[] = {s1_83523, o0_83524, y02_83526}; call(a2_83529, undefined, t187383, uint32_t(3)); }), ({ const Value t187384[] = {s1_83523, o0_83524, y12_83527}; call(a2_83529, undefined, t187384, uint32_t(3)); }), ({ const Value t187385[] = {s1_83523, o1_83525, y12_83527}; call(a2_83529, undefined, t187385, uint32_t(3)); }), ({ const Value t187386[] = {c2_83528, Value(0.7)}; call(G.dim4_3474, undefined, t187386, uint32_t(2)); }), Value(3.0)}; invoke(t187380, NM(1650), SITE(123323), t187381, uint32_t(6)); }); });
(void)({ const Value t187387 = L3_83521; ({ const Value t187388[] = {({ const Value t187389[] = {s0_83522, o1_83525, y02_83526}; call(a2_83529, undefined, t187389, uint32_t(3)); }), ({ const Value t187390[] = {s1_83523, o1_83525, y02_83526}; call(a2_83529, undefined, t187390, uint32_t(3)); }), ({ const Value t187391[] = {s1_83523, o1_83525, y12_83527}; call(a2_83529, undefined, t187391, uint32_t(3)); }), ({ const Value t187392[] = {s0_83522, o1_83525, y12_83527}; call(a2_83529, undefined, t187392, uint32_t(3)); }), ({ const Value t187393[] = {c2_83528, Value(0.92)}; call(G.dim4_3474, undefined, t187393, uint32_t(2)); }), Value(3.0)}; invoke(t187387, NM(1650), SITE(123324), t187388, uint32_t(6)); }); });
return undefined;
}
// each4 107355
Value f14010(Value A3_84974, Value B13_84975, double w_84976, Value fn_84977, Value a2_84963, Value b_84964, Value g_84965, Value S37_84968) { 
{ double i_84978 = Jmax(0.0, std::ceil((((num(a2_84963) - num(A3_84974)) / w_84976) - 0.000001)));
for (; (less(add(A3_84974, Value((i_84978 * w_84976))), Value((Jmin(num(b_84964), num(B13_84975)) - 0.000001)), 0) && less(add(add(A3_84974, Value((i_84978 * w_84976))), Value((w_84976 * 0.7))), B13_84975, 0)); (i_84978 = (i_84978 + 1.0))) {
{
Value X_84979 = add(A3_84974, Value((i_84978 * w_84976)));
if (truthy(({ const Value t189800 = ({ const Value t189799 = g_84965; !truthy(t189799) ? t189799 : Value(({ Value t189798 = add(X_84979, Value(w_84976)); less(t189798, add(element(g_84965, 0.0), Value(0.2)), 1); })); }); !truthy(t189800) ? t189800 : Value(less(X_84979, Value((num(element(g_84965, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t189801[] = {X_84979, Value(i_84978), Value(function(w14011, "", 0, {X_84979, S37_84968}, 2))}; call(fn_84977, undefined, t189801, uint32_t(3)); });
}
} }
return undefined;
}
// stopNear 109938
Value f14230(Value s2_86070, Value stops2_86065) { 
return ({ const Value t192541 = stops2_86065; ({ const Value t192542[] = {Value(function(w14231, "", 1, {s2_86070}, 2))}; invoke(t192541, NM(55), SITE(126149), t192542, uint32_t(1)); }); });
}
Value w14230(const Call& c) { (void)c; const Value stops2_86065 = c.fn->held_()[0]; return Value(f14230(c[0], stops2_86065)); }
// function 110320
Value w14338(const Call& c) { (void)c;   const Value o_86637 = c.fn->held_()[0];  Value f3_86643 = c[0]; 
return Value((num(({ const Value t193190[] = {f3_86643}; call(o_86637, undefined, t193190, uint32_t(1)); })) - 0.9));
}
// tram 110343
Value w14348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86678 = c[0]; Value h4_86679 = c[1]; Value Q4_86680 = c[2]; Value l_86681 = c[3]; const Value t193211 = c[4]; needObject(t193211); Value z_86682 = get(t193211, NM(133), SITE(126542)); 
if (less(get(Q4_86680, NM(109), SITE(126543)), Value(0.0), 1)) {
return undefined;
}
const Value t193212 = k_86678; needObject(t193212); Value band6_86683 = get(t193212, NM(595), SITE(126544)); Value fine_86684 = get(t193212, NM(858), SITE(126545)); Value m3_86685 = ({ const Value t193213 = l_86681; ({ const Value t193214[] = {Value(function(w14349, "", 1, {h4_86679}, 2))}; invoke(t193213, NM(52), SITE(126546), t193214, uint32_t(1)); }); });
if (less(lengthOf(m3_86685, SITE(126547)), Value(2.0), 0)) {
return undefined;
}
for (Walk t193215(listed({Value((-G.TRACK2_3665)), Value(G.TRACK2_3665)})); t193215.next();) { Value e_86687 = t193215.now();
{
Value o_86688 = Value(function(w14350, "o", 1, {Q4_86680, z_86682, e_86687, self}, 2));
if (!truthy(fine_86684)) {
{
(void)({ const Value t193216[] = {m3_86685, Value(function(w14351, "", 1, {o_86688}, 2)), Value(0.14), Value(function(w14352, "", 1, {o_86688}, 2)), Value(0.14), listed({Value(116.0), Value(116.0), Value(114.0)}), get(self, NM(3196), SITE(126548))}; call(band6_86683, undefined, t193216, uint32_t(7)); });
continue;
}
}
(void)({ const Value t193217[] = {m3_86685, Value(function(w14353, "", 1, {o_86688}, 2)), Value(0.13), Value(function(w14354, "", 1, {o_86688}, 2)), Value(0.13), listed({Value(112.0), Value(110.0), Value(106.0)}), get(self, NM(3196), SITE(126549))}; call(band6_86683, undefined, t193217, uint32_t(7)); });
for (Walk t193218(listed({Value((-0.72)), Value(0.72)})); t193218.next();) { Value x_86694 = t193218.now();
(void)({ const Value t193219[] = {m3_86685, Value(function(w14355, "", 1, {o_86688, x_86694}, 2)), Value(0.15), Value(function(w14356, "", 1, {o_86688, x_86694}, 2)), Value(0.15), listed({Value(178.0), Value(186.0), Value(190.0)}), get(self, NM(3196), SITE(126550))}; call(band6_86683, undefined, t193219, uint32_t(7)); });
}
}
}
return undefined;
}
// function 110785
Value w14420(const Call& c) { (void)c;   const Value D10_87035 = c.fn->held_()[0];  Value __87055 = c[0]; Value i_87056 = c[1]; 
return ({ Value t193791 = add(TX(8897), i_87056); f14416(t193791, 1.5, 0.0, 0.52, 50.0, f14418(1.5, 0.52, add(TX(8898), add(i_87056, Value(1.0))), undefined), undefined, D10_87035); });
}
// function 110797
Value w14428(const Call& c) { (void)c;     Value h4_87096 = c[0]; 
return add(get(h4_87096, NM(1703), SITE(127176)), Value(1.2));
}
// leafy_ 110869
Value w14441(const Call& c) { (void)c;     Value c2_87167 = c[0]; 
return ({ const Value t193912 = ({ const Value t193910 = c2_87167; !truthy(t193910) ? t193910 : Value(({ Value t193909 = element(c2_87167, 1.0); less(t193909, Value((num(element(c2_87167, 0.0)) * 1.005)), 1); })); }); !truthy(t193912) ? t193912 : Value(({ Value t193911 = element(c2_87167, 1.0); less(t193911, Value((num(element(c2_87167, 2.0)) * 1.12)), 1); })); });
}
// mix9 112478
Value w14514(const Call& c) { (void)c;     Value a2_87338 = c[0]; Value b_87339 = c[1]; Value f3_87340 = c[2]; 
return add(a2_87338, Value(((num(b_87339) - num(a2_87338)) * num(f3_87340))));
}
// ROW5 113195
Value w14546(const Call& c) { (void)c;     Value i_87507 = c[0]; 
return Value((2.63 - (num(i_87507) * 0.275)));
}
// function 114334
Value w14586(const Call& c) { Globals& G = *now_; (void)c;   const Value who4_87624 = c.fn->held_()[0]; const Value gl_87618 = c.fn->held_()[1];   
double w_87625 = 96.0; Value c2_87626 = ({ const Value t195002 = global(NM(5), SITE(127984)); ({ const Value t195003[] = {TX(18)}; invoke(t195002, NM(39), SITE(127985), t195003, uint32_t(1)); }); });
(void)({ const double t195004 = (G.FANS_3547 * w_87625); set(c2_87626, NM(27), Value(t195004), SITE(127986)); t195004; });
(void)({ const double t195005 = ((G.FRAMES_3548 * 2.0) * w_87625); set(c2_87626, NM(40), Value(t195005), SITE(127987)); t195005; });
(void)({ Value t195008 = ({ const Value t195006 = c2_87626; ({ const Value t195007[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t195006, NM(41), SITE(127988), t195007, uint32_t(2)); }); }); f4077(t195008, w_87625, Value(function(w14587, "", 1, {}, 2)), who4_87624); });
Value t_87627 = ({ const Value t195009 = gl_87618; ({ const Value t195010[] = {get(c2_87626, NM(27), SITE(127989)), get(c2_87626, NM(40), SITE(127990))}; invoke(t195009, NM(1344), SITE(127991), t195010, uint32_t(2)); }); });
(void)({ const Value t195011 = gl_87618; ({ const Value t195012[] = {t_87627, c2_87626}; invoke(t195011, NM(176), SITE(127992), t195012, uint32_t(2)); }); });
return t_87627;
}
// function 114795
Value w14663(const Call& c) { (void)c;     Value a2_88068 = c[0]; Value b_88069 = c[1]; 
return Value(({ Value t196075 = get(a2_88068, NM(77), SITE(128928)); (num(t196075) - num(get(b_88069, NM(77), SITE(128929)))); }));
}
// growing 115137
Value w14732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88312 = c[0]; 
if ((!truthy(({ const Value t196380 = self; ({ const Value t196381[] = {Value((2.0 * num(k_88312)))}; invoke(t196380, NM(1707), SITE(129283), t196381, uint32_t(1)); }); })) && !truthy(({ const Value t196382 = self; ({ const Value t196383[] = {Value(((2.0 * num(k_88312)) + 1.0))}; invoke(t196382, NM(1707), SITE(129284), t196383, uint32_t(1)); }); })))) {
return ({ const Value t196384 = self; ({ const Value t196385[] = {k_88312}; invoke(t196384, NM(3255), SITE(129285), t196385, uint32_t(1)); }); });
}
Value g_88313 = get(self, NM(3256), SITE(129286));
if ((!truthy(g_88313) || !equal(get(g_88313, NM(158), SITE(129287)), k_88312))) {
{
Value out10_88314 = ({ const Value t196386 = self; ({ const Value t196387[] = {k_88312}; invoke(t196386, NM(1461), SITE(129288), t196387, uint32_t(1)); }); });
(void)({ const Value t196388 = self; ({ const Value t196389[] = {out10_88314, Value((num(k_88312) * G.WOOD6_3833))}; invoke(t196388, NM(3252), SITE(129289), t196389, uint32_t(2)); }); });
(void)({ const Value t196390 = made(SHAPE(2058), {k_88312, out10_88314}); set(self, NM(3256), t196390, SITE(129290)); t196390; });
return null;
}
}
(void)({ const Value t196391 = null; set(self, NM(3256), t196391, SITE(129291)); t196391; });
(void)({ const Value t196392 = self; ({ const Value t196393[] = {get(g_88313, NM(951), SITE(129292)), Value(((num(k_88312) * G.WOOD6_3833) + 100.0))}; invoke(t196392, NM(3252), SITE(129293), t196393, uint32_t(2)); }); });
return ({ const Value t196394 = self; ({ const Value t196395[] = {get(g_88313, NM(951), SITE(129294))}; invoke(t196394, NM(3253), SITE(129295), t196395, uint32_t(1)); }); });
}
// R02 115208
Value w14746(const Call& c) { (void)c;   const Value at15_88383 = c.fn->held_()[0];  Value p_88394 = c[0]; Value o_88395 = c[1]; Value h4_88396 = c[2]; 
return ({ const Value t196693[] = {p_88394, o_88395, add(get(p_88394, NM(215), SITE(129489)), h4_88396)}; call(at15_88383, undefined, t196693, uint32_t(3)); });
}
// herd 116511
Value w14917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89532 = c[0]; 
bool first3_89533 = !truthy(get(self, NM(3280), SITE(131938))); Value F6_89534 = ({ const Value t198934 = self; Value t198933 = get(t198934, NM(3280), SITE(131939)); if (!truthy(t198933)) { t198933 = construct(global(NM(412), SITE(131941)), nullptr, uint32_t(0)); set(t198934, NM(3280), t198933, SITE(131940)); } t198933; });
for (Walk t198935(({ const Value t198936 = F6_89534; invoke(t198936, NM(1319), SITE(131942), nullptr, uint32_t(0)); })); t198935.next();) { Value e_89535 = t198935.now();
(void)({ const double t198937 = 0.0; set(e_89535, NM(126), Value(t198937), SITE(131943)); t198937; });
}
(void)({ const Value t198938 = get(q2_89532, NM(1282), SITE(131944)); set(self, NM(1282), t198938, SITE(131945)); t198938; });
(void)({ const Value t198939 = get(q2_89532, NM(2926), SITE(131946)); ({ const Value t198940[] = {Value(function(w14918, "", 2, {F6_89534, q2_89532, Value(first3_89533), self}, 2))}; invoke(t198939, NM(21), SITE(131947), t198940, uint32_t(1)); }); });
(void)({ const Value t198941 = null; set(q2_89532, NM(2926), t198941, SITE(131948)); t198941; });
return undefined;
}
// drive 116555
Value w14920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_89548 = c[0]; Value a2_89549 = c[1]; Value dt_89550 = c[2]; 
(void)({ const Value t199010 = s2_89548; set(self, NM(53), t199010, SITE(132023)); t199010; });
(void)({ const Value t199011 = a2_89549; set(self, NM(105), t199011, SITE(132024)); t199011; });
Value F6_89551 = get(self, NM(3280), SITE(132025));
if (!truthy(F6_89551)) {
return undefined;
}
double k_89552 = Jmin(1.0, (num(dt_89550) / 25.0)); double k4_89553 = Jmin(1.0, (num(dt_89550) / 4.0)); double vz_89554 = (num(({ const Value t199015 = ({ Value t199013; t199013 = ({ const Value t199014 = get(self, NM(1282), SITE(132026)); if (t199014.none()) goto L199012; element(t199014, 1.0); }); L199012: t199013; }); truthy(t199015) ? t199015 : Value(0.0); })) * num(dt_89550));
for (Walk t199016(F6_89551); t199016.next();) { const Value t199017 = listOf(t199016.now()); Value id_89555 = element(t199017, 0.0); Value e_89556 = element(t199017, 1.0);
{
(void)({ const Value t199018 = e_89556; const Value t199020 = get(t199018, NM(236), SITE(132027)); const Value t199021 = add(t199020, Value(({ double t199022 = (num(s2_89548) - num(get(e_89556, NM(77), SITE(132028)))); (t199022 / num(get(e_89556, NM(183), SITE(132029)))); }))); set(t199018, NM(236), t199021, SITE(132030)); t199021; });
(void)({ const Value t199024 = ({ const Value t199023[] = {get(e_89556, NM(236), SITE(132031))}; call(G.lifeOf_3870, undefined, t199023, uint32_t(1)); }); set(e_89556, NM(896), t199024, SITE(132032)); t199024; });
(void)({ const Value t199025 = self; ({ const Value t199026[] = {e_89556, Value((num(s2_89548) - num(get(e_89556, NM(77), SITE(132033))))), dt_89550, a2_89549}; invoke(t199025, NM(2553), SITE(132034), t199026, uint32_t(4)); }); });
if (truthy(vz_89554)) {
{
(void)({ const Value t199027 = self; ({ const Value t199028[] = {e_89556, Value(vz_89554), Value(0.0), a2_89549}; invoke(t199027, NM(2553), SITE(132035), t199028, uint32_t(4)); }); });
(void)({ const Value t199029 = s2_89548; set(e_89556, NM(77), t199029, SITE(132036)); t199029; });
}
}
(void)({ const Value t199030 = e_89556; const Value t199032 = get(t199030, NM(1411), SITE(132037)); const Value t199033 = add(t199032, Value((num(get(e_89556, NM(953), SITE(132038))) * k_89552))); set(t199030, NM(1411), t199033, SITE(132039)); t199033; });
(void)({ const Value t199034 = e_89556; const Value t199036 = get(t199034, NM(953), SITE(132040)); const double t199037 = (num(t199036) - (num(get(e_89556, NM(953), SITE(132041))) * k_89552)); set(t199034, NM(953), Value(t199037), SITE(132042)); t199037; });
(void)({ const Value t199038 = e_89556; const Value t199040 = get(t199038, NM(133), SITE(132043)); const Value t199041 = add(t199040, Value((num(get(e_89556, NM(562), SITE(132044))) * k_89552))); set(t199038, NM(133), t199041, SITE(132045)); t199041; });
(void)({ const Value t199042 = e_89556; const Value t199044 = get(t199042, NM(562), SITE(132046)); const double t199045 = (num(t199044) - (num(get(e_89556, NM(562), SITE(132047))) * k_89552)); set(t199042, NM(562), Value(t199045), SITE(132048)); t199045; });
(void)({ const Value t199046 = e_89556; const Value t199048 = get(t199046, NM(4), SITE(132049)); const Value t199049 = add(t199048, Value((({ Value t199050 = get(e_89556, NM(3293), SITE(132050)); (num(t199050) - num(get(e_89556, NM(4), SITE(132051)))); }) * k4_89553))); set(t199046, NM(4), t199049, SITE(132052)); t199049; });
(void)({ const Value t199051 = e_89556; const Value t199053 = get(t199051, NM(197), SITE(132053)); const Value t199054 = add(t199053, Value((({ Value t199055 = get(e_89556, NM(2971), SITE(132054)); (num(t199055) - num(get(e_89556, NM(197), SITE(132055)))); }) * k4_89553))); set(t199051, NM(197), t199054, SITE(132056)); t199054; });
(void)({ const Value t199056 = e_89556; const Value t199058 = get(t199056, NM(1224), SITE(132057)); const Value t199059 = add(t199058, Value((({ Value t199060 = get(e_89556, NM(3294), SITE(132058)); (num(t199060) - num(get(e_89556, NM(1224), SITE(132059)))); }) * k4_89553))); set(t199056, NM(1224), t199059, SITE(132060)); t199059; });
(void)({ const Value t199061 = e_89556; const Value t199063 = get(t199061, NM(137), SITE(132061)); const Value t199064 = add(t199063, Value(({ double t199067 = ((-num(dt_89550)) * 0.16); Jmax(t199067, ({ double t199066 = (num(dt_89550) * 0.16); Jmin(t199066, ({ Value t199065 = get(e_89556, NM(126), SITE(132062)); (num(t199065) - num(get(e_89556, NM(137), SITE(132063)))); })); })); }))); set(t199061, NM(137), t199064, SITE(132064)); t199064; });
if (truthy(({ const Value t199072 = get(e_89556, NM(3292), SITE(132065)); !truthy(t199072) ? t199072 : Value(less(({ const Value t199068 = e_89556; const Value t199070 = get(t199068, NM(250), SITE(132066)); const Value t199071 = add(t199070, Value((num(dt_89550) / 1.8))); set(t199068, NM(250), t199071, SITE(132067)); t199071; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t199073 = get(e_89556, NM(3292), SITE(132068)); set(e_89556, NM(147), t199073, SITE(132069)); t199073; });
(void)({ const Value t199074 = get(e_89556, NM(2251), SITE(132070)); set(e_89556, NM(135), t199074, SITE(132071)); t199074; });
(void)({ const Value t199075 = null; set(e_89556, NM(3292), t199075, SITE(132072)); t199075; });
(void)({ const double t199076 = 0.0; set(e_89556, NM(2251), Value(t199076), SITE(132073)); t199076; });
(void)({ const double t199077 = 0.0; set(e_89556, NM(250), Value(t199077), SITE(132074)); t199077; });
}
}
if (((!truthy(get(e_89556, NM(126), SITE(132075))) && less(get(e_89556, NM(137), SITE(132076)), Value(0.004), 0)) || less(get(e_89556, NM(236), SITE(132077)), Value(1.02), 1))) {
(void)({ const Value t199078 = F6_89551; ({ const Value t199079[] = {id_89555}; invoke(t199078, NM(516), SITE(132078), t199079, uint32_t(1)); }); });
}
}
}
return undefined;
}
// css5 117098
Value w14971(const Call& c) { (void)c;     Value c2_89774 = c[0]; 
return glue({TX(2448), ({ const Value t199538 = ({ const Value t199536 = c2_89774; ({ const Value t199537[] = {Value(function(w14972, "", 1, {}, 2))}; invoke(t199536, NM(16), SITE(132439), t199537, uint32_t(1)); }); }); ({ const Value t199539[] = {TX(1)}; invoke(t199538, NM(17), SITE(132440), t199539, uint32_t(1)); }); }), TX(21)});
}
// hex6 117099
Value w14973(const Call& c) { (void)c;     Value s2_89776 = c[0]; 
return ({ const Value t199540 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t199541[] = {Value(function(w14974, "", 1, {s2_89776}, 2))}; invoke(t199540, NM(16), SITE(132441), t199541, uint32_t(1)); }); });
}
// nose 118457
Value w15020(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89946 = c[0]; 
(void)({ Value t199893 = ({ const Value t199892[] = {listed({Value(54.0), Value(76.0), Value(3.0)}), listed({Value(84.0), Value(78.0), Value(4.0)}), listed({Value(87.0), Value(90.0), Value(6.0)}), listed({Value(58.0), Value(90.0), Value(4.0)})}; call(G.pp_3899, undefined, t199892, uint32_t(4)); }); f4835(P15_89946, t199893, Value(76.0), Value(90.0), Value(66.0), Value(83.0), 5.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t199894 = P15_89946; ({ const Value t199895[] = {TX(1905), ({ const Value t199896[] = {listed({Value(80.0), Value(78.0), Value(2.0)}), listed({Value(88.0), Value(80.0), Value(2.0)}), listed({Value(87.4), Value(90.0), Value(3.0)}), listed({Value(81.0), Value(90.0), Value(2.0)})}; call(G.pp_3899, undefined, t199896, uint32_t(4)); })}; invoke(t199894, NM(272), SITE(132554), t199895, uint32_t(2)); }); });
Value d_89947 = ({ const Value t199897[] = {Value(70.0), Value(45.0), Value(88.0), Value(50.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3902, undefined, t199897, uint32_t(7)); });
(void)({ const Value t199898[] = {P15_89946, d_89947, Value(70.0), Value(88.0)}; call(G.hole2_3925, undefined, t199898, uint32_t(4)); });
(void)({ const Value t199899[] = {P15_89946, Value(72.0), Value(87.0), Value(3.0), Value(44.0), Value(49.0), TX(2594), Value(0.6), Value(1.4)}; call(G.slats_3924, undefined, t199899, uint32_t(9)); });
(void)({ const Value t199900 = P15_89946; ({ const Value t199901[] = {d_89947, Value(1.1), TX(2594), Value(0.7)}; invoke(t199900, NM(198), SITE(132555), t199901, uint32_t(4)); }); });
(void)({ const Value t199902 = P15_89946; ({ const Value t199903[] = {({ const Value t199904[] = {Value(35.0), Value(42.0), Value(45.0), Value(48.0), Value(4.0)}; call(G.pan2_3902, undefined, t199904, uint32_t(5)); }), TX(2576), Value(0.8)}; invoke(t199902, NM(196), SITE(132556), t199903, uint32_t(3)); }); });
(void)({ const Value t199905 = P15_89946; ({ const Value t199906[] = {({ const Value t199907[] = {Value(74.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3901, undefined, t199907, uint32_t(4)); }), TX(1477)}; invoke(t199905, NM(121), SITE(132557), t199906, uint32_t(2)); }); });
(void)f4847(P15_89946, 74.0, 52.0, 4.2);
return undefined;
}
// function 118604
Value w15031(const Call& c) { Globals& G = *now_; (void)c;   const Value k_89963 = c.fn->held_()[0]; const Value P15_89961 = c.fn->held_()[1];   
for (Walk t200028((equal(Value(kindOf(k_89963)), TX(104)) ? ({ const Value t200030 = element(G.LIV_3932, k_89963); truthy(t200030) ? t200030 : Value(array()); }) : k_89963)); t200028.next();) { const Value t200029 = listOf(t200028.now()); Value a2_89964 = element(t200029, 0.0); Value b_89965 = element(t200029, 1.0); Value col_89966 = element(t200029, 2.0);
(void)({ const Value t200031 = P15_89961; ({ const Value t200032[] = {({ const Value t200033[] = {Value((-110.0)), a2_89964, Value(110.0), b_89965}; call(G.bx_3900, undefined, t200033, uint32_t(4)); }), col_89966}; invoke(t200031, NM(196), SITE(132593), t200032, uint32_t(2)); }); });
}
return undefined;
}
// lid 118927
Value w15057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90040 = c[0]; 
(void)({ const Value t200301[] = {P15_90040, ({ const Value t200302[] = {G.PICK_3950}; call(G.shell2_3905, undefined, t200302, uint32_t(1)); }), Value(function(w15058, "", 0, {P15_90040}, 2))}; call(G.inside10_3907, undefined, t200301, uint32_t(3)); });
(void)({ const Value t200303 = P15_90040; ({ const Value t200304[] = {({ const Value t200305[] = {Value((-96.0)), Value(109.0), Value(96.0), Value(113.6), Value(2.0)}; call(G.bx_3900, undefined, t200305, uint32_t(5)); }), Value(109.0), Value(114.0), listed({listed({Value(0.0), TX(1470)}), listed({Value(1.0), TX(1409)})})}; invoke(t200303, NM(251), SITE(132685), t200304, uint32_t(4)); }); });
return undefined;
}
// discs 119178
Value w15074(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90078 = c[0]; Value x_90079 = c[1]; Value r_90080 = c[2]; Value l_90081 = c[3]; Value t200608 = c[4]; if (t200608.undef()) t200608 = TX(2555); Value rim4_90082 = t200608; 
for (Walk t200609(l_90081); t200609.next();) { const Value t200610 = listOf(t200609.now()); Value k_90083 = element(t200610, 0.0); Value y_90084 = element(t200610, 1.0);
{
(void)({ const Value t200611 = P15_90078; ({ const Value t200612[] = {({ const Value t200613[] = {x_90079, y_90084, add(r_90080, Value(1.3))}; call(G.ov_3901, undefined, t200613, uint32_t(3)); }), rim4_90082}; invoke(t200611, NM(121), SITE(132763), t200612, uint32_t(2)); }); });
(void)({ const Value t200614 = P15_90078; ({ const Value t200615[] = {k_90083, ({ const Value t200616[] = {x_90079, y_90084, r_90080}; call(G.ov_3901, undefined, t200616, uint32_t(3)); })}; invoke(t200614, NM(272), SITE(132764), t200615, uint32_t(2)); }); });
if (truthy(({ const Value t200617[] = {P15_90078}; call(G.dim12_3909, undefined, t200617, uint32_t(1)); }))) {
(void)({ const Value t200618 = P15_90078; ({ const Value t200619[] = {({ const Value t200620[] = {x_90079, y_90084, r_90080}; call(G.ov_3901, undefined, t200620, uint32_t(3)); }), Value((num(y_90084) - num(r_90080))), add(y_90084, r_90080), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.18)})})}; invoke(t200618, NM(1848), SITE(132765), t200619, uint32_t(4)); }); });
}
}
}
return undefined;
}
// nose 119839
Value w15123(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90194 = c[0]; 
Value v_90195 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f4855(P15_90194, v_90195, TX(9), made(SHAPE(697), {Value(200.0), Value(66.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t201443 = P15_90194; ({ const Value t201444[] = {TX(9060), Value(3.0), TX(1477), Value(1.0)}; invoke(t201443, NM(198), SITE(132997), t201444, uint32_t(4)); }); });
(void)({ const Value t201445[] = {P15_90194, Value(154.0), Value(108.0)}; call(G.wipe2_3917, undefined, t201445, uint32_t(3)); });
(void)({ const Value t201446 = P15_90194; ({ const Value t201447[] = {({ const Value t201448[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3900, undefined, t201448, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t201446, NM(196), SITE(132998), t201447, uint32_t(2)); }); });
(void)({ const Value t201449 = P15_90194; ({ const Value t201450[] = {({ const Value t201451[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx_3900, undefined, t201451, uint32_t(5)); }), Value(0.8), TX(2577), Value(0.6)}; invoke(t201449, NM(198), SITE(132999), t201450, uint32_t(4)); }); });
Value d_90196 = ({ const Value t201452[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx_3900, undefined, t201452, uint32_t(5)); });
(void)({ const Value t201453[] = {P15_90194, d_90196, Value(82.0), Value(106.0)}; call(G.hole2_3925, undefined, t201453, uint32_t(4)); });
(void)({ const Value t201454[] = {P15_90194, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(2594), Value(0.6), Value(1.4)}; call(G.slats_3924, undefined, t201454, uint32_t(9)); });
for (Walk t201455(listed({Value(72.0), Value(94.0)})); t201455.next();) { Value x_90197 = t201455.now();
(void)({ const Value t201456 = P15_90194; ({ const Value t201457[] = {TX(202), ({ const Value t201458[] = {Value((num(x_90197) - 9.0)), Value(84.0), add(x_90197, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3900, undefined, t201458, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t201456, NM(272), SITE(133000), t201457, uint32_t(3)); }); });
(void)({ const Value t201459 = P15_90194; ({ const Value t201460[] = {({ const Value t201461[] = {Value((num(x_90197) - 9.0)), Value(84.0), add(x_90197, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx_3900, undefined, t201461, uint32_t(5)); }), Value(1.4), TX(2555), Value(1.0)}; invoke(t201459, NM(1847), SITE(133001), t201460, uint32_t(4)); }); });
}
(void)({ const Value t201462 = P15_90194; ({ const Value t201463[] = {TX(1905), ({ const Value t201464[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx_3900, undefined, t201464, uint32_t(5)); })}; invoke(t201462, NM(272), SITE(133002), t201463, uint32_t(2)); }); });
(void)({ const Value t201465[] = {P15_90194, Value(54.0), Value(78.0), TX(2555), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump2_7049, undefined, t201465, uint32_t(7)); });
(void)({ const Value t201466[] = {P15_90194, Value(66.0), TX(2572)}; call(G.plate5_7050, undefined, t201466, uint32_t(3)); });
(void)({ const Value t201467 = P15_90194; ({ const Value t201468[] = {({ const Value t201469[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx_3900, undefined, t201469, uint32_t(5)); }), TX(1479)}; invoke(t201467, NM(121), SITE(133003), t201468, uint32_t(2)); }); });
return undefined;
}
// function 119999
Value w15143(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_90221 = c.fn->held_()[0];   
(void)({ const Value t201697 = P15_90221; ({ const Value t201698[] = {({ const Value t201699[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3900, undefined, t201699, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t201697, NM(196), SITE(133067), t201698, uint32_t(2)); }); });
(void)({ const Value t201700 = P15_90221; ({ const Value t201701[] = {({ const Value t201702[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3900, undefined, t201702, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.3), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t201700, NM(251), SITE(133068), t201701, uint32_t(4)); }); });
return undefined;
}
// first 120727
Value w15192(const Call& c) { (void)c;     Value P15_90327 = c[0]; Value back5_90328 = c[1]; 
Value d_90329 = TX(9098);
if (truthy(back5_90328)) {
{
(void)({ const Value t202224 = P15_90327; ({ const Value t202225[] = {d_90329, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t202224, NM(196), SITE(133212), t202225, uint32_t(2)); }); });
(void)({ const Value t202226 = P15_90327; ({ const Value t202227[] = {d_90329, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t202226, NM(251), SITE(133213), t202227, uint32_t(4)); }); });
}
}
return undefined;
}
// moonrig 122520
Value w15319(const Call& c) { Globals& G = *now_; (void)c;     Value q2_90679 = c[0]; 
return f4849(({ Obj* t204368 = object(5); t204368->put(NM(158), Value(0.35)); t204368->put(NM(463), G.BOX5_3922); t204368->put(NM(109), TX(12)); copyInto(t204368, q2_90679); t204368->put(NM(1639), ({ Obj* t204369 = object(2); t204369->put(NM(1064), listed({TX(8061), TX(9228)})); copyInto(t204369, ({ const Value t204370 = get(q2_90679, NM(1639), SITE(133921)); truthy(t204370) ? t204370 : Value(object()); })); Value{t204369}; })); Value{t204368}; }));
}
// first 122820
Value w15350(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90749 = c[0]; Value back5_90750 = c[1]; 
for (Walk t204701(listed({Value(118.0)})); t204701.next();) { Value x_90752 = t204701.now();
{
Value d_90753 = ({ const Value t204702[] = {Value((num(x_90752) - 33.0)), Value(0.0), add(x_90752, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx_3900, undefined, t204702, uint32_t(5)); });
(void)({ const Value t204703 = P15_90749; ({ const Value t204704[] = {d_90753, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t204703, NM(121), SITE(134016), t204704, uint32_t(2)); }); });
{ double y_90754 = 5.0;
for (; (y_90754 < 118.0); (void)(y_90754 = (y_90754 + 12.0))) {
{
(void)({ const Value t204706 = P15_90749; ({ const Value t204707[] = {({ const Value t204708[] = {Value((num(x_90752) - 31.0)), Value(y_90754), add(x_90752, Value(31.0)), Value((y_90754 + 7.0)), Value(1.6)}; call(G.bx_3900, undefined, t204708, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t204706, NM(121), SITE(134017), t204707, uint32_t(2)); }); });
(void)({ const Value t204709 = P15_90749; ({ const Value t204710[] = {glue({TX(1694), Value((num(x_90752) - 31.0)), TX(1), Value((y_90754 + 7.0)), TX(2547), add(x_90752, Value(31.0)), TX(1), Value((y_90754 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t204709, NM(1847), SITE(134018), t204710, uint32_t(4)); }); });
(void)({ const Value t204711 = P15_90749; ({ const Value t204712[] = {({ const Value t204713[] = {Value((num(x_90752) - 5.0)), Value((y_90754 + 1.0)), add(x_90752, Value(5.0)), Value((y_90754 + 6.0)), Value(1.0)}; call(G.bx_3900, undefined, t204713, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t204711, NM(121), SITE(134019), t204712, uint32_t(2)); }); });
}
} }
(void)({ const Value t204714 = P15_90749; ({ const Value t204715[] = {d_90753, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.5), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.2)})})}; invoke(t204714, NM(1848), SITE(134020), t204715, uint32_t(4)); }); });
(void)({ const Value t204716 = P15_90749; ({ const Value t204717[] = {({ const Value t204718[] = {Value((num(x_90752) - 34.0)), Value(116.0), add(x_90752, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3900, undefined, t204718, uint32_t(5)); }), TX(1499)}; invoke(t204716, NM(121), SITE(134021), t204717, uint32_t(2)); }); });
(void)({ const Value t204719 = P15_90749; ({ const Value t204720[] = {({ const Value t204721[] = {Value((num(x_90752) - 34.0)), Value(116.0), add(x_90752, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx_3900, undefined, t204721, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_3908, Value(0.5)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t204719, NM(1848), SITE(134022), t204720, uint32_t(4)); }); });
}
}
Value c2_90751 = ({ const Value t204722[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_3899, undefined, t204722, uint32_t(6)); });
if (truthy(back5_90750)) {
{
(void)({ const Value t204723 = P15_90749; ({ const Value t204724[] = {c2_90751, TX(1470)}; invoke(t204723, NM(196), SITE(134023), t204724, uint32_t(2)); }); });
(void)({ const Value t204725 = P15_90749; ({ const Value t204726[] = {c2_90751, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), TX(1477), Value(0.05)})})}; invoke(t204725, NM(251), SITE(134024), t204726, uint32_t(4)); }); });
(void)({ const Value t204727[] = {P15_90749, ({ const Value t204728[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx_3900, undefined, t204728, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one6_3943, undefined, t204727, uint32_t(5)); });
(void)({ const Value t204729 = P15_90749; ({ const Value t204730[] = {({ const Value t204731[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx_3900, undefined, t204731, uint32_t(5)); }), TX(2577)}; invoke(t204729, NM(121), SITE(134025), t204730, uint32_t(2)); }); });
Value k_90755 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t204732(k_90755); t204732.next();) { const Value t204733 = listOf(t204732.now()); Value x_90756 = element(t204733, 0.0); Value y_90757 = element(t204733, 1.0); Value w_90758 = element(t204733, 2.0); Value h4_90759 = element(t204733, 3.0); Value col_90760 = element(t204733, 4.0);
{
Value d_90761 = ({ const Value t204734[] = {x_90756, y_90757, add(x_90756, w_90758), add(y_90757, h4_90759), Value(3.0)}; call(G.bx_3900, undefined, t204734, uint32_t(5)); });
(void)({ const Value t204735 = P15_90749; ({ const Value t204736[] = {d_90761, col_90760}; invoke(t204735, NM(196), SITE(134026), t204736, uint32_t(2)); }); });
(void)({ const Value t204737 = P15_90749; ({ const Value t204738[] = {d_90761, y_90757, add(y_90757, h4_90759), listed({listed({Value(0.0), TX(1477), Value(0.42)}), listed({Value(0.6), TX(1477), Value(0.06)}), listed({Value(1.0), TX(1628), Value(0.14)})})}; invoke(t204737, NM(251), SITE(134027), t204738, uint32_t(4)); }); });
(void)({ const Value t204739 = P15_90749; ({ const Value t204740[] = {d_90761, Value(0.9), TX(1477), Value(0.7)}; invoke(t204739, NM(198), SITE(134028), t204740, uint32_t(4)); }); });
(void)({ const Value t204741 = P15_90749; ({ const Value t204742[] = {({ const Value t204743[] = {add(x_90756, Value(6.0)), add(y_90757, Value(6.0)), Value((num(add(x_90756, w_90758)) - 6.0)), Value((num(add(y_90757, h4_90759)) - 6.0)), Value(2.0)}; call(G.bx_3900, undefined, t204743, uint32_t(5)); }), Value(0.8), TX(1477), Value(0.35)}; invoke(t204741, NM(198), SITE(134029), t204742, uint32_t(4)); }); });
(void)({ const Value t204744 = P15_90749; ({ const Value t204745[] = {({ const Value t204746[] = {Value((num(add(x_90756, Value((num(w_90758) / 2.0)))) - 8.0)), Value((num(add(y_90757, h4_90759)) - 16.0)), add(add(x_90756, Value((num(w_90758) / 2.0))), Value(8.0)), Value((num(add(y_90757, h4_90759)) - 11.0)), Value(1.0)}; call(G.bx_3900, undefined, t204746, uint32_t(5)); }), TX(1477), Value(0.6)}; invoke(t204744, NM(196), SITE(134030), t204745, uint32_t(3)); }); });
}
}
(void)({ const Value t204747 = P15_90749; ({ const Value t204748[] = {TX(9256), Value(3.4), TX(2594), Value(1.0)}; invoke(t204747, NM(1847), SITE(134031), t204748, uint32_t(4)); }); });
(void)({ const Value t204749 = P15_90749; ({ const Value t204750[] = {TX(9257), Value(3.0), TX(2594), Value(1.0)}; invoke(t204749, NM(198), SITE(134032), t204750, uint32_t(4)); }); });
(void)({ const Value t204751 = P15_90749; ({ const Value t204752[] = {TX(9258), Value(2.0), TX(2594), Value(1.0)}; invoke(t204751, NM(198), SITE(134033), t204752, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t204753 = P15_90749; ({ const Value t204754[] = {c2_90751, TX(1499)}; invoke(t204753, NM(196), SITE(134034), t204754, uint32_t(2)); }); });
(void)({ const Value t204755 = P15_90749; ({ const Value t204756[] = {c2_90751, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_3908, Value(0.35)}), listed({Value(0.4), G.SH_3908, Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.26)})})}; invoke(t204755, NM(251), SITE(134035), t204756, uint32_t(4)); }); });
(void)({ const Value t204757 = P15_90749; ({ const Value t204758[] = {c2_90751, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_3908, Value(0.34)}), listed({Value(0.1), G.SH_3908, Value(0.0)}), listed({Value(0.9), G.SH_3908, Value(0.0)}), listed({Value(1.0), G.SH_3908, Value(0.34)})})}; invoke(t204757, NM(1846), SITE(134036), t204758, uint32_t(4)); }); });
(void)({ const Value t204759 = P15_90749; ({ const Value t204760[] = {c2_90751, Value(0.7), TX(2550), Value(0.7)}; invoke(t204759, NM(198), SITE(134037), t204760, uint32_t(4)); }); });
(void)({ Value t204761 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f4855(P15_90749, t204761, TX(12), made(SHAPE(697), {Value(260.0), Value(44.0), Value(1.25), Value(1.0), Value(3.4)})); });
(void)({ const Value t204762 = P15_90749; ({ const Value t204763[] = {TX(9259), Value(2.6), TX(1499), Value(1.0)}; invoke(t204762, NM(198), SITE(134038), t204763, uint32_t(4)); }); });
for (Walk t204764(listed({Value(34.0), Value(70.0)})); t204764.next();) { Value x_90762 = t204764.now();
{
(void)({ const Value t204765 = P15_90749; ({ const Value t204766[] = {({ const Value t204767[] = {Value((num(x_90762) - 9.0)), Value(322.0), add(x_90762, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx_3900, undefined, t204767, uint32_t(5)); }), TX(1477)}; invoke(t204765, NM(121), SITE(134039), t204766, uint32_t(2)); }); });
(void)({ const Value t204768 = P15_90749; ({ const Value t204769[] = {({ const Value t204770[] = {Value((num(x_90762) - 7.0)), Value(323.6), add(x_90762, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx_3900, undefined, t204770, uint32_t(5)); }), TX(1648)}; invoke(t204768, NM(121), SITE(134040), t204769, uint32_t(2)); }); });
}
}
(void)({ const Value t204771 = P15_90749; ({ const Value t204772[] = {({ const Value t204773[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx_3900, undefined, t204773, uint32_t(5)); }), TX(2607)}; invoke(t204771, NM(196), SITE(134041), t204772, uint32_t(2)); }); });
}
}
(void)({ const Value t204774[] = {P15_90749, Value(40.0), Value(341.0)}; call(G.beacon2_4021, undefined, t204774, uint32_t(3)); });
return undefined;
}
// rear 126652
Value w15530(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91732 = c[0]; 
(void)({ const Value t212342 = P15_91732; ({ const Value t212343[] = {({ const Value t212344[] = {Value((-54.0)), Value(19.6), Value(108.0), Value(16.0)}; call(G.box6_4059, undefined, t212344, uint32_t(4)); }), Value(19.0), Value(36.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), TX(2555)})})}; invoke(t212342, NM(251), SITE(136609), t212343, uint32_t(4)); }); });
(void)({ const Value t212345 = P15_91732; ({ const Value t212346[] = {Value(60.4), Value(28.5), Value(14.4)}; invoke(t212345, NM(568), SITE(136610), t212346, uint32_t(3)); }); });
(void)({ const Value t212347 = P15_91732; ({ const Value t212348[] = {({ const Value t212349[] = {Value((-34.0)), Value(20.0), Value(62.0), Value(8.0), Value(3.4)}; call(G.box6_4059, undefined, t212349, uint32_t(5)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t212347, NM(251), SITE(136611), t212348, uint32_t(4)); }); });
(void)({ const Value t212350 = P15_91732; ({ const Value t212351[] = {({ const Value t212352[] = {TX(10725)}; call(G.shut_4056, undefined, t212352, uint32_t(1)); }), TX(2576)}; invoke(t212350, NM(196), SITE(136612), t212351, uint32_t(2)); }); });
(void)({ const Value t212353 = P15_91732; ({ const Value t212354[] = {({ const Value t212355[] = {Value((-76.0)), Value(25.5), Value(0.8), Value(1.5)}; call(G.ov2_4058, undefined, t212355, uint32_t(4)); }), TX(1477)}; invoke(t212353, NM(196), SITE(136613), t212354, uint32_t(2)); }); });
Value b_91733 = ({ const Value t212356[] = {TX(10726)}; call(G.half2_4054, undefined, t212356, uint32_t(1)); });
(void)({ const Value t212357[] = {P15_91732, b_91733, Value(146.0), Value(32.0), Value(143.0), Value(89.0)}; call(G.paint2_4061, undefined, t212357, uint32_t(6)); });
(void)({ const Value t212358 = P15_91732; ({ const Value t212359[] = {({ const Value t212360[] = {TX(10727)}; call(G.half2_4054, undefined, t212360, uint32_t(1)); }), Value(127.0), Value(143.0), listed({listed({Value(0.0), TX(1470), Value(0.3)}), listed({Value(0.25), TX(1409), Value(0.08)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t212358, NM(251), SITE(136614), t212359, uint32_t(4)); }); });
(void)({ const Value t212361 = P15_91732; ({ const Value t212362[] = {({ const Value t212363[] = {TX(10728)}; call(G.arch2_4055, undefined, t212363, uint32_t(1)); }), Value(0.7), TX(1476), Value(0.55)}; invoke(t212361, NM(198), SITE(136615), t212362, uint32_t(4)); }); });
(void)({ const Value t212364 = P15_91732; ({ const Value t212365[] = {({ const Value t212366[] = {TX(10729)}; call(G.arch2_4055, undefined, t212366, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.6)}; invoke(t212364, NM(198), SITE(136616), t212365, uint32_t(4)); }); });
(void)({ const Value t212367[] = {P15_91732, ({ const Value t212368[] = {TX(10730)}; call(G.half2_4054, undefined, t212368, uint32_t(1)); }), ({ const Value t212369[] = {TX(10731)}; call(G.half2_4054, undefined, t212369, uint32_t(1)); }), Value(94.0), Value(127.0)}; call(G.pane5_4063, undefined, t212367, uint32_t(5)); });
(void)({ const Value t212370 = P15_91732; ({ const Value t212371[] = {({ const Value t212372[] = {TX(10732)}; call(G.shut_4056, undefined, t212372, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.5)}; invoke(t212370, NM(121), SITE(136617), t212371, uint32_t(3)); }); });
(void)({ const Value t212373 = P15_91732; ({ const Value t212374[] = {({ const Value t212375[] = {TX(10733)}; call(G.shut_4056, undefined, t212375, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.8)}; invoke(t212373, NM(198), SITE(136618), t212374, uint32_t(4)); }); });
(void)({ const Value t212376 = P15_91732; ({ const Value t212377[] = {({ const Value t212378[] = {TX(10734)}; call(G.arch2_4055, undefined, t212378, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t212376, NM(198), SITE(136619), t212377, uint32_t(4)); }); });
(void)({ const Value t212379 = P15_91732; ({ const Value t212380[] = {({ const Value t212381[] = {TX(10735)}; call(G.half2_4054, undefined, t212381, uint32_t(1)); }), Value(78.0), Value(91.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.36)})})}; invoke(t212379, NM(251), SITE(136620), t212380, uint32_t(4)); }); });
(void)({ const Value t212382 = P15_91732; ({ const Value t212383[] = {({ const Value t212384[] = {TX(10736)}; call(G.run4_4057, undefined, t212384, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t212382, NM(1847), SITE(136621), t212383, uint32_t(4)); }); });
(void)({ const Value t212385 = P15_91732; ({ const Value t212386[] = {({ const Value t212387[] = {TX(10737)}; call(G.half2_4054, undefined, t212387, uint32_t(1)); }), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1409), Value(0.3)}), listed({Value(0.5), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1816), Value(0.35)})})}; invoke(t212385, NM(251), SITE(136622), t212386, uint32_t(4)); }); });
(void)({ const Value t212388 = P15_91732; ({ const Value t212389[] = {({ const Value t212390[] = {TX(10738)}; call(G.arch2_4055, undefined, t212390, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.35)}; invoke(t212388, NM(198), SITE(136623), t212389, uint32_t(4)); }); });
(void)({ const Value t212391 = P15_91732; ({ const Value t212392[] = {({ const Value t212393[] = {Value(0.0), Value(81.0), Value(4.4), Value(1.8)}; call(G.ov2_4058, undefined, t212393, uint32_t(4)); }), Value(79.0), Value(83.0), listed({listed({Value(0.0), listed({Value(96.0), Value(100.0), Value(103.0)})}), listed({Value(1.0), TX(1476)})})}; invoke(t212391, NM(251), SITE(136624), t212392, uint32_t(4)); }); });
(void)({ const Value t212394 = P15_91732; ({ const Value t212395[] = {({ const Value t212396[] = {Value(0.0), Value(81.0), Value(1.0)}; call(G.ov2_4058, undefined, t212396, uint32_t(3)); }), TX(1477)}; invoke(t212394, NM(196), SITE(136625), t212395, uint32_t(2)); }); });
(void)({ const Value t212397 = P15_91732; ({ const Value t212398[] = {({ const Value t212399[] = {TX(10739)}; call(G.shut_4056, undefined, t212399, uint32_t(1)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t212397, NM(121), SITE(136626), t212398, uint32_t(2)); }); });
(void)({ const Value t212400 = P15_91732; ({ const Value t212401[] = {({ const Value t212402[] = {TX(10740)}; call(G.shut_4056, undefined, t212402, uint32_t(1)); }), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)})})}; invoke(t212400, NM(1848), SITE(136627), t212401, uint32_t(4)); }); });
(void)({ const Value t212403 = P15_91732; ({ const Value t212404[] = {TX(1905), ({ const Value t212405[] = {TX(10741)}; call(G.shut_4056, undefined, t212405, uint32_t(1)); }), listed({Value(204.0), Value(98.0), Value(36.0)})}; invoke(t212403, NM(272), SITE(136628), t212404, uint32_t(3)); }); });
(void)({ const Value t212406 = P15_91732; ({ const Value t212407[] = {TX(46), ({ const Value t212408[] = {TX(10742)}; call(G.shut_4056, undefined, t212408, uint32_t(1)); }), listed({Value(156.0), Value(26.0), Value(24.0)})}; invoke(t212406, NM(272), SITE(136629), t212407, uint32_t(3)); }); });
(void)({ const Value t212409 = P15_91732; ({ const Value t212410[] = {TX(182), ({ const Value t212411[] = {TX(10743)}; call(G.shut_4056, undefined, t212411, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t212409, NM(272), SITE(136630), t212410, uint32_t(3)); }); });
(void)({ const Value t212412 = P15_91732; ({ const Value t212413[] = {({ const Value t212414[] = {Value(62.0), Value(48.8), Value(8.4), Value(5.6), Value(0.7)}; call(G.box6_4059, undefined, t212414, uint32_t(5)); }), TX(1477), Value(0.85)}; invoke(t212412, NM(121), SITE(136631), t212413, uint32_t(3)); }); });
(void)({ const Value t212415 = P15_91732; ({ const Value t212416[] = {({ const Value t212417[] = {Value(62.8), Value(49.6), Value(6.8), Value(4.0), Value(0.4)}; call(G.box6_4059, undefined, t212417, uint32_t(5)); }), listed({Value(150.0), Value(30.0), Value(28.0)})}; invoke(t212415, NM(121), SITE(136632), t212416, uint32_t(2)); }); });
(void)({ const Value t212418 = P15_91732; ({ const Value t212419[] = {({ const Value t212420[] = {TX(10744)}; call(G.shut_4056, undefined, t212420, uint32_t(1)); }), Value(60.0), Value(84.0), listed({listed({Value(0.0), TX(1628), Value(0.02)}), listed({Value(1.0), TX(1628), Value(0.18)})})}; invoke(t212418, NM(1848), SITE(136633), t212419, uint32_t(4)); }); });
(void)({ const Value t212421 = P15_91732; ({ const Value t212422[] = {Value(0.0), Value(57.0), Value(52.0), Value(11.0)}; invoke(t212421, NM(600), SITE(136634), t212422, uint32_t(4)); }); });
(void)({ const Value t212423 = P15_91732; ({ const Value t212424[] = {({ const Value t212425[] = {Value((-7.0)), Value(63.0), Value(14.0), Value(2.8), Value(0.8)}; call(G.box6_4059, undefined, t212425, uint32_t(5)); }), TX(1477)}; invoke(t212423, NM(196), SITE(136635), t212424, uint32_t(2)); }); });
(void)({ const Value t212426 = P15_91732; ({ const Value t212427[] = {({ const Value t212428[] = {TX(10745)}; call(G.arch2_4055, undefined, t212428, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.4)}; invoke(t212426, NM(198), SITE(136636), t212427, uint32_t(4)); }); });
Value u_91734 = ({ const Value t212429[] = {TX(10746)}; call(G.half2_4054, undefined, t212429, uint32_t(1)); });
(void)({ const Value t212430 = P15_91732; ({ const Value t212431[] = {u_91734, Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(0.55), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.85), listed({Value(82.0), Value(87.0), Value(90.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t212430, NM(251), SITE(136637), t212431, uint32_t(4)); }); });
(void)({ const Value t212432 = P15_91732; ({ const Value t212433[] = {u_91734, Value(0.4), TX(1477), Value(0.7)}; invoke(t212432, NM(198), SITE(136638), t212433, uint32_t(4)); }); });
(void)({ const Value t212434 = P15_91732; ({ const Value t212435[] = {({ const Value t212436[] = {TX(10747)}; call(G.arch2_4055, undefined, t212436, uint32_t(1)); }), Value(0.4), TX(1477), Value(0.6)}; invoke(t212434, NM(198), SITE(136639), t212435, uint32_t(4)); }); });
(void)({ const Value t212437 = P15_91732; ({ const Value t212438[] = {({ const Value t212439[] = {TX(10748)}; call(G.run4_4057, undefined, t212439, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.65)}; invoke(t212437, NM(1847), SITE(136640), t212438, uint32_t(4)); }); });
return undefined;
}
// cell 130982
Value w15713(const Call& c) { (void)c;     Value t_92764 = c[0]; 
return Value(!truthy(get(t_92764, NM(2370), SITE(139492))));
}
// draw 134729
Value w15875(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93866 = c[0]; Value L3_93867 = c[1]; Value X_93868 = c[2]; 
(void)({ const Value t226828[] = {P15_93866, L3_93867, X_93868, made(SHAPE(2141), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_4240, undefined, t226828, uint32_t(4)); });
return undefined;
}
// draw 135087
Value w15925(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94129 = c[0]; Value L3_94130 = c[1]; Value X_94131 = c[2]; 
const Value t227433 = listOf(({ const Value t227432[] = {P15_94129, L3_94130, X_94131, made(SHAPE(2135), {Value(0.84), Value(0.7), Value(7.0), Value(14.0), Value(5.0)})}; call(G.gap2_4228, undefined, t227432, uint32_t(4)); })); Value x_94132 = element(t227433, 0.0); Value y_94133 = element(t227433, 1.0);
if (truthy(get(get(P15_94129, NM(137), SITE(142053)), NM(398), SITE(142054)))) {
(void)({ const Value t227434[] = {P15_94129, Value(0.0), Value(0.0), Value(0.0), add(L3_94130, Value(20.0)), Value(1.1), Value(6.0)}; call(G.wing2_4226, undefined, t227434, uint32_t(7)); });
} else {
(void)({ const Value t227435 = P15_94129; ({ const Value t227436[] = {glue({TX(13474), ({ const Value t227437[] = {add(y_94133, Value(4.0))}; call(G.N5_4224, undefined, t227437, uint32_t(1)); })}), Value(2.4), TX(1628), Value(0.22)}; invoke(t227435, NM(198), SITE(142055), t227436, uint32_t(4)); }); });
}
(void)({ const Value t227438[] = {P15_94129, ({ const Value t227439[] = {Value((num(x_94132) * 0.86)), Value(0.0), Value((num(x_94132) * 0.84)), Value((num(y_94133) - 14.0))}; call(G.two7_4237, undefined, t227439, uint32_t(4)); }), Value(0.2), Value(1.4)}; call(G.fold_4230, undefined, t227438, uint32_t(4)); });
return undefined;
}
// function 135271
Value w15966(const Call& c) { Globals& G = *now_; (void)c;   const Value tail3_94268 = c.fn->held_()[0];  Value x_94272 = c[0]; 
return ({ const Value t227662[] = {x_94272, tail3_94268}; call(G.at10_4254, undefined, t227662, uint32_t(2)); });
}
// left 137406
Value w16166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_95339 = c[0]; 
return Value((1.0 - num(({ const Value t230263[] = {Value(((({ Value t230265 = get(self, NM(148), SITE(144442)); (num(t230265) - num(({ Value t230264 = get(self, NM(663), SITE(144443)); element(t230264, ((num(i_95339) * G.RP_4334) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp14_4336, undefined, t230263, uint32_t(1)); }))));
}
// slim3 138041
Value w16220(const Call& c) { Globals& G = *now_; (void)c;     Value o_95677 = c[0]; 
return Value(less(({ const Value t231151[] = {o_95677}; call(G.halfOf_957, undefined, t231151, uint32_t(1)); }), Value(0.5), 0));
}
// function 138858
Value w16284(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_95951 = c.fn->held_()[0]; const Value L3_95952 = c.fn->held_()[1];   
return ({ const Value t232415 = get(self, NM(1007), SITE(146350)); ({ const Value t232416[] = {self, K_95951, L3_95952}; invoke(t232415, NM(1008), SITE(146351), t232416, uint32_t(3)); }); });
}
// function 139609
Value w16389(const Call& c) { (void)c;   const Value u_96595 = c.fn->held_()[0]; const Value v_96596 = c.fn->held_()[1];  const Value t233699 = listOf(c[0]); Value x_96613 = element(t233699, 0.0); Value y_96614 = element(t233699, 1.0); 
return listed({add(u_96595, x_96613), add(v_96596, y_96614)});
}
// door 139867
Value w16405(const Call& c) { (void)c;     Value D10_96668 = c[0]; 
(void)({ const Value t233937 = D10_96668; ({ const Value t233938[] = {TX(13609), Value(0.5), TX(1477), Value(0.7)}; invoke(t233937, NM(198), SITE(147438), t233938, uint32_t(4)); }); });
(void)({ const Value t233939 = D10_96668; ({ const Value t233940[] = {TX(13610), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t233939, NM(196), SITE(147439), t233940, uint32_t(2)); }); });
(void)({ const Value t233941 = D10_96668; ({ const Value t233942[] = {TX(13610), listed({listed({Value(0.0), TX(1628), Value(0.08)}), listed({Value(0.5), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.35)})})}; invoke(t233941, NM(251), SITE(147440), t233942, uint32_t(2)); }); });
(void)({ const Value t233943 = D10_96668; ({ const Value t233944[] = {TX(13610), Value(0.4), TX(1477), Value(0.7)}; invoke(t233943, NM(47), SITE(147441), t233944, uint32_t(4)); }); });
(void)({ const Value t233945 = D10_96668; ({ const Value t233946[] = {({ const Value t233947 = D10_96668; ({ const Value t233948[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t233947, NM(107), SITE(147442), t233948, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t233945, NM(196), SITE(147443), t233946, uint32_t(2)); }); });
(void)({ const Value t233949 = D10_96668; ({ const Value t233950[] = {({ const Value t233951 = D10_96668; ({ const Value t233952[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t233951, NM(107), SITE(147444), t233952, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t233949, NM(196), SITE(147445), t233950, uint32_t(4)); }); });
(void)({ const Value t233953 = D10_96668; ({ const Value t233954[] = {TX(13611), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t233953, NM(196), SITE(147446), t233954, uint32_t(4)); }); });
(void)({ const Value t233955 = D10_96668; ({ const Value t233956[] = {TX(13612), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t233955, NM(198), SITE(147447), t233956, uint32_t(5)); }); });
(void)({ const Value t233957 = D10_96668; ({ const Value t233958[] = {({ const Value t233959 = D10_96668; ({ const Value t233960[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t233959, NM(15), SITE(147448), t233960, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t233957, NM(196), SITE(147449), t233958, uint32_t(2)); }); });
(void)({ const Value t233961 = D10_96668; ({ const Value t233962[] = {({ const Value t233963 = D10_96668; ({ const Value t233964[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t233963, NM(15), SITE(147450), t233964, uint32_t(3)); }); }), Value(0.4), TX(2577), Value(0.35)}; invoke(t233961, NM(47), SITE(147451), t233962, uint32_t(4)); }); });
(void)({ const Value t233965 = D10_96668; ({ const Value t233966[] = {TX(13613), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t233965, NM(196), SITE(147452), t233966, uint32_t(2)); }); });
(void)({ const Value t233967 = D10_96668; ({ const Value t233968[] = {TX(13613), Value(0.35), TX(1477), Value(0.7)}; invoke(t233967, NM(47), SITE(147453), t233968, uint32_t(4)); }); });
return undefined;
}
// door 140332
Value w16431(const Call& c) { (void)c;     Value D10_96744 = c[0]; 
(void)({ const Value t234493 = D10_96744; ({ const Value t234494[] = {({ const Value t234495 = D10_96744; ({ const Value t234496[] = {Value(0.0), Value(60.0)}; invoke(t234495, NM(1196), SITE(147699), t234496, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1477), Value(0.74)}), listed({Value(0.6), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.06)})})}; invoke(t234493, NM(251), SITE(147700), t234494, uint32_t(2)); }); });
(void)({ const Value t234497 = D10_96744; ({ const Value t234498[] = {TX(13698), Value(0.4), TX(1477), Value(0.7)}; invoke(t234497, NM(198), SITE(147701), t234498, uint32_t(4)); }); });
(void)({ const Value t234499 = D10_96744; ({ const Value t234500[] = {TX(13699), Value(0.4), TX(1477), Value(0.7)}; invoke(t234499, NM(198), SITE(147702), t234500, uint32_t(4)); }); });
(void)({ const Value t234501 = D10_96744; ({ const Value t234502[] = {TX(13700), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t234501, NM(198), SITE(147703), t234502, uint32_t(4)); }); });
{ double b_96745 = 2.0;
for (; (b_96745 < 60.0); (void)(b_96745 = (b_96745 + 5.0))) {
(void)({ const Value t234504 = D10_96744; ({ const Value t234505[] = {({ const Value t234506 = D10_96744; ({ const Value t234507[] = {Value(b_96745), Value(1.5), Value(0.5)}; invoke(t234506, NM(15), SITE(147704), t234507, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t234504, NM(196), SITE(147705), t234505, uint32_t(2)); }); });
} }
{ double h4_96746 = 6.0;
for (; (h4_96746 < 44.0); (void)(h4_96746 = (h4_96746 + 5.0))) {
{
(void)({ const Value t234509 = D10_96744; ({ const Value t234510[] = {({ const Value t234511 = D10_96744; ({ const Value t234512[] = {Value(22.4), Value(h4_96746), Value(0.5)}; invoke(t234511, NM(15), SITE(147706), t234512, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t234509, NM(196), SITE(147707), t234510, uint32_t(2)); }); });
(void)({ const Value t234513 = D10_96744; ({ const Value t234514[] = {({ const Value t234515 = D10_96744; ({ const Value t234516[] = {Value(2.0), Value(h4_96746), Value(0.5)}; invoke(t234515, NM(15), SITE(147708), t234516, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t234513, NM(196), SITE(147709), t234514, uint32_t(2)); }); });
}
} }
(void)({ const Value t234517 = D10_96744; ({ const Value t234518[] = {({ const Value t234519 = D10_96744; ({ const Value t234520[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t234519, NM(107), SITE(147710), t234520, uint32_t(5)); }); }), TX(1477)}; invoke(t234517, NM(196), SITE(147711), t234518, uint32_t(2)); }); });
(void)({ const Value t234521 = D10_96744; ({ const Value t234522[] = {TX(13701), Value(1.1), TX(45), Value(0.9), Value(2.0)}; invoke(t234521, NM(198), SITE(147712), t234522, uint32_t(5)); }); });
return undefined;
}
// door 140759
Value w16461(const Call& c) { (void)c;     Value D10_96841 = c[0]; 
(void)({ const Value t235050 = D10_96841; ({ const Value t235051[] = {TX(13770), Value(0.4), TX(1477), Value(0.6)}; invoke(t235050, NM(198), SITE(147963), t235051, uint32_t(4)); }); });
Value I2_96842 = TX(13771);
(void)({ const Value t235052 = D10_96841; ({ const Value t235053[] = {I2_96842, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t235052, NM(196), SITE(147964), t235053, uint32_t(2)); }); });
(void)({ const Value t235054 = D10_96841; ({ const Value t235055[] = {I2_96842, listed({listed({Value(0.0), TX(1477), Value(0.28)}), listed({Value(1.0), TX(1628), Value(0.05)})})}; invoke(t235054, NM(251), SITE(147965), t235055, uint32_t(2)); }); });
(void)({ const Value t235056 = D10_96841; ({ const Value t235057[] = {I2_96842, Value(0.4), TX(1477), Value(0.7)}; invoke(t235056, NM(47), SITE(147966), t235057, uint32_t(4)); }); });
(void)({ const Value t235058 = D10_96841; ({ const Value t235059[] = {({ const Value t235060 = D10_96841; ({ const Value t235061[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t235060, NM(107), SITE(147967), t235061, uint32_t(5)); }); }), TX(1477)}; invoke(t235058, NM(196), SITE(147968), t235059, uint32_t(2)); }); });
(void)({ const Value t235062 = D10_96841; ({ const Value t235063[] = {({ const Value t235064 = D10_96841; ({ const Value t235065[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t235064, NM(107), SITE(147969), t235065, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t235062, NM(196), SITE(147970), t235063, uint32_t(4)); }); });
(void)({ const Value t235066 = D10_96841; ({ const Value t235067[] = {TX(13772), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t235066, NM(196), SITE(147971), t235067, uint32_t(4)); }); });
Value W9_96843 = TX(13773);
(void)({ const Value t235068 = D10_96841; ({ const Value t235069[] = {W9_96843, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t235068, NM(196), SITE(147972), t235069, uint32_t(4)); }); });
for (Walk t235070(listed({Value(18.0), Value(24.0), Value(30.0)})); t235070.next();) { Value x_96844 = t235070.now();
(void)({ const Value t235071 = D10_96841; ({ const Value t235072[] = {({ const Value t235073 = D10_96841; ({ const Value t235074[] = {Value((num(x_96844) - 2.0)), Value(24.7), add(x_96844, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t235073, NM(107), SITE(147973), t235074, uint32_t(5)); }); }), TX(1477), Value(0.9), Value(5.4)}; invoke(t235071, NM(196), SITE(147974), t235072, uint32_t(4)); }); });
}
(void)({ const Value t235075 = D10_96841; ({ const Value t235076[] = {({ const Value t235077 = D10_96841; ({ const Value t235078[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t235077, NM(15), SITE(147975), t235078, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t235075, NM(196), SITE(147976), t235076, uint32_t(2)); }); });
(void)({ const Value t235079 = D10_96841; ({ const Value t235080[] = {({ const Value t235081 = D10_96841; ({ const Value t235082[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t235081, NM(15), SITE(147977), t235082, uint32_t(3)); }); }), Value(0.4), TX(2577), Value(0.4)}; invoke(t235079, NM(47), SITE(147978), t235080, uint32_t(4)); }); });
{ double k_96845 = (-3.0);
for (; (k_96845 < 4.0); (k_96845 = (k_96845 + 1.0))) {
(void)({ const Value t235084 = D10_96841; ({ const Value t235085[] = {listed({listed({Value(4.0), Value((39.0 + (k_96845 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_96845 * 1.5)))})}), Value(0.3), TX(2577), Value(0.3)}; invoke(t235084, NM(198), SITE(147979), t235085, uint32_t(4)); }); });
} }
return undefined;
}
// function 141289
Value w16509(const Call& c) { (void)c;   const Value L3_96987 = c.fn->held_()[0];  Value v_96988 = c[0]; 
Value q2_96989 = ({ const Value t235627 = L3_96987; ({ const Value t235628[] = {v_96988}; invoke(t235627, NM(282), SITE(148282), t235628, uint32_t(1)); }); });
return ({ const Value t235629 = q2_96989; ({ const Value t235630[] = {Value(function(w16510, "", 2, {v_96988, L3_96987}, 2))}; invoke(t235629, NM(16), SITE(148283), t235630, uint32_t(1)); }); });
}
// kneel 142276
Value w16597(const Call& c) { Globals& G = *now_; (void)c;     Value o_97421 = c[0]; Value u_97422 = c[1]; 
(void)({ const Value t236658[] = {o_97421, Value(0.5), Value(16.0), Value(24.0), TX(13834), TX(202)}; call(G.pose2_4543, undefined, t236658, uint32_t(6)); });
(void)({ const double t236659 = 0.28; put(o_97421, Value(3.0), Value(t236659)); t236659; });
(void)({ const double t236660 = (-0.3); put(o_97421, Value(6.0), Value(t236660)); t236660; });
(void)({ const double t236661 = 0.165; put(o_97421, Value(7.0), Value(t236661)); t236661; });
(void)({ const double t236662 = ((-62.0) * G.D6_4501); put(o_97421, Value(8.0), Value(t236662)); t236662; });
(void)({ const Value t236663 = o_97421; const Value t236664 = Value(11.0); const Value t236665 = element(t236663, t236664); const Value t236666 = add(t236665, Value((0.05 * std::sin((num(u_97422) * 2.2))))); put(t236663, t236664, t236666); t236666; });
return undefined;
}
// pat 142362
Value w16611(const Call& c) { Globals& G = *now_; (void)c;     Value o_97461 = c[0]; Value u_97462 = c[1]; 
(void)({ const Value t236752[] = {o_97461, Value(G.STAND2_4527), Value(3.0), Value(14.0), TX(2153), TX(2788)}; call(G.pose2_4543, undefined, t236752, uint32_t(6)); });
(void)({ const double t236753 = 0.36; put(o_97461, Value(11.0), Value(t236753)); t236753; });
(void)({ const double t236755 = ((-0.12) + ({ double t236754 = (0.06 * std::fabs(std::sin(((num(u_97462) * G.TAU63_4500) * 1.3)))); (t236754 * (less(u_97462, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_97461, Value(12.0), Value(t236755)); t236755; });
return undefined;
}
// driver 143222
Value w16664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97688 = c[0]; Value layer_97689 = c[1]; 
Value a2_97690 = ({ const Value t237539 = ({ const Value t237538[] = {TX(4455), x_97688, layer_97689}; construct(G.Actor2_4548, t237538, uint32_t(3)); }); set(self, NM(1682), t237539, SITE(149867)); t237539; });
(void)({ const Value t237542 = ({ const Value t237541 = ({ const Value t237540 = self; invoke(t237540, NM(671), SITE(149868), nullptr, uint32_t(0)); }); set(a2_97690, NM(116), t237541, SITE(149869)); t237541; }); set(a2_97690, NM(113), t237542, SITE(149870)); t237542; });
if (truthy(get(self, NM(895), SITE(149871)))) {
(void)({ const bool t237543 = false; set(a2_97690, NM(1076), Value(t237543), SITE(149872)); t237543; });
}
(void)({ const Value t237544 = get(self, NM(155), SITE(149873)); ({ const Value t237545[] = {a2_97690}; invoke(t237544, NM(2), SITE(149874), t237545, uint32_t(1)); }); });
return a2_97690;
}
// call_ 143303
Value f16673(double n3_97765) { Globals& G = *now_; 
return listed({({ const Value t237881[] = {TX(63)}; call(G.has5_4565, undefined, t237881, uint32_t(1)); }), ({ const Value t237882[] = {TX(63), Value(n3_97765)}; call(G.act_4562, undefined, t237882, uint32_t(2)); }), ({ const Value t237883[] = {TX(2)}; call(G.has5_4565, undefined, t237883, uint32_t(1)); })});
}
// blaze 145352
Value w16798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_98915 = c[0]; Value q2_98916 = c[1]; Value time_98917 = c[2]; Value in__98918 = c[3]; 
Value f3_98919 = get(self, NM(1232), SITE(152853));
if (less(f3_98919, Value(0.02), 0)) {
return undefined;
}
double m3_98920 = 70.0; double W9_98921 = 256.0; double H6_98922 = 256.0;
(void)({ const Value t241056 = self; ({ const Value t241057[] = {A3_98915, TX(13886), Value(W9_98921), Value(H6_98922), Value(m3_98920), Value(function(w16799, "", 1, {Value(W9_98921), Value(H6_98922), Value(m3_98920), f3_98919, time_98917, self}, 2)), ({ const Value t241058 = self; ({ const Value t241059[] = {A3_98915, q2_98916, ({ const Value t241060 = self; invoke(t241060, NM(1893), SITE(152854), nullptr, uint32_t(0)); }), get(get(self, NM(236), SITE(152855)), NM(109), SITE(152856)), Value((({ Value t241065 = get(get(self, NM(154), SITE(152857)), NM(197), SITE(152858)); (num(t241065) * (0.52 - (0.2 * num(({ const Value t241064 = ({ Value t241062; t241062 = ({ const Value t241063 = get(get(self, NM(527), SITE(152859)), NM(2037), SITE(152860)); if (t241063.none()) goto L241061; get(t241063, NM(2946), SITE(152861)); }); L241061: t241062; }); truthy(t241064) ? t241064 : Value(0.0); }))))); }) - (4.0 / m3_98920)))}; invoke(t241058, NM(53), SITE(152862), t241059, uint32_t(5)); }); }), null, ({ const Value t241066 = in__98918; truthy(t241066) ? t241066 : Value(true); })}; invoke(t241056, NM(1717), SITE(152863), t241057, uint32_t(9)); }); });
return undefined;
}
// full 145562
Value w16816(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t241145 = ({ const Value t241143 = ({ const Value t241142 = ({ const Value t241141 = get(G.CHIP_43, NM(126), SITE(152945)); !truthy(t241141) ? t241141 : Value(less(get(self, NM(158), SITE(152946)), Value(1.0), 3)); }); !truthy(t241142) ? t241142 : Value(!!truthy(get(self, NM(1411), SITE(152947)))); }); !truthy(t241143) ? t241143 : Value(!truthy(get(self, NM(2187), SITE(152948)))); }); !truthy(t241145) ? t241145 : ({ const Value t241144 = self; invoke(t241144, NM(1431), SITE(152949), nullptr, uint32_t(0)); }); });
}
// paint 145713
Value w16839(const Call& c) { (void)c;     Value v_99051 = c[0]; 
return ({ const Value t241513 = v_99051; ({ const Value t241514[] = {Value(function(w16840, "", 2, {}, 2))}; invoke(t241513, NM(16), SITE(153376), t241514, uint32_t(1)); }); });
}
// X 145789
Value w16849(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_99089 = c[0]; 
return Value(({ double t241540 = (num(m3_99089) - num(get(self, NM(832), SITE(153396)))); (t241540 * num(get(get(self, NM(337), SITE(153397)), NM(158), SITE(153398)))); }));
}
// f3 146768
Value w16951(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_99472 = num(c.fn->held_()[0]); const Value to_99473 = c.fn->held_()[1]; const Value side7_99452 = c.fn->held_()[2]; const Value at15_99451 = c.fn->held_()[3];   
(void)f16948(side7_99452);
if (truthy(d_99472)) {
{
(void)({ const Value t242855 = get(self, NM(3587), SITE(154698)); ({ const Value t242856[] = {to_99473}; invoke(t242855, NM(946), SITE(154699), t242856, uint32_t(1)); }); });
(void)({ const Value t242857 = self; ({ const Value t242858[] = {to_99473}; invoke(t242857, NM(388), SITE(154700), t242858, uint32_t(1)); }); });
}
} else {
(void)f16947(0.0, MISSING, at15_99451);
}
return undefined;
}
// o 146979
Value w16984(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_99567 = c[0]; Value v_99568 = c[1]; 
Value e_99569 = ({ const Value t243245 = get(self, NM(107), SITE(155122)); ({ const Value t243246[] = {glue({TX(14079), k_99567, TX(14080)})}; invoke(t243245, NM(2417), SITE(155123), t243246, uint32_t(1)); }); });
if (truthy(e_99569)) {
(void)({ const Value t243247 = v_99568; set(e_99569, NM(2365), t243247, SITE(155124)); t243247; });
}
return undefined;
}
// worry 147620
Value w17026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_99672 = get(self, NM(966), SITE(155545));
if (truthy(({ const Value t243722 = ({ const Value t243721 = ({ const bool t243719 = (looseEqual(get(n3_99672, NM(3673), SITE(155546)), null) || !truthy(get(n3_99672, NM(1232), SITE(155547)))); t243719 ? Value(t243719) : get(n3_99672, NM(2103), SITE(155548)); }); truthy(t243721) ? t243721 : Value(({ Value t243720 = get(self, NM(147), SITE(155549)); less(t243720, get(n3_99672, NM(3673), SITE(155550)), 0); })); }); truthy(t243722) ? t243722 : Value(less(get(n3_99672, NM(3674), SITE(155551)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t243723 = n3_99672; const Value t243725 = get(t243723, NM(3674), SITE(155552)); const double t243726 = (num(t243725) + 1.0); set(t243723, NM(3674), Value(t243726), SITE(155553)); t243726; });
(void)({ const Value t243729 = ({ Value t243728 = add(get(self, NM(147), SITE(155554)), Value(5.0)); add(t243728, Value((5.0 * num(({ const Value t243727 = self; invoke(t243727, NM(1295), SITE(155555), nullptr, uint32_t(0)); }))))); }); set(n3_99672, NM(3673), t243729, SITE(155556)); t243729; });
if (({ Value t243731 = ({ const Value t243730 = self; invoke(t243730, NM(1295), SITE(155557), nullptr, uint32_t(0)); }); less(t243731, Value((0.35 + (0.5 * num(get(self, NM(3639), SITE(155558)))))), 0); })) {
(void)({ const Value t243732 = self; ({ const Value t243733[] = {Value(3.0), listed({TX(14095), TX(14096), TX(14091)}), made(SHAPE(2316), {Value(0.25)})}; invoke(t243732, NM(919), SITE(155559), t243733, uint32_t(3)); }); });
}
return undefined;
}
// crashed 147645
Value w17031(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_99678 = c[0]; 
Value p_99679 = get(self, NM(2809), SITE(155591)); Value n3_99680 = get(self, NM(966), SITE(155592));
if (truthy(get(n3_99680, NM(883), SITE(155593)))) {
return undefined;
}
(void)({ const Value t243758 = get(self, NM(147), SITE(155594)); set(n3_99680, NM(883), t243758, SITE(155595)); t243758; });
(void)({ const double t243759 = 0.0; set(self, NM(3644), Value(t243759), SITE(155596)); t243759; });
(void)({ const double t243760 = 0.0; set(p_99679, NM(1575), Value(t243760), SITE(155597)); t243760; });
(void)({ const bool t243761 = true; set(n3_99680, NM(3671), Value(t243761), SITE(155598)); t243761; });
if (less(kmh_99678, Value(22.0), 0)) {
{
(void)({ const Value t243762 = self; ({ const Value t243763[] = {Value(2.0), Value(0.3)}; invoke(t243762, NM(2158), SITE(155599), t243763, uint32_t(2)); }); });
(void)({ const Value t243764 = self; ({ const Value t243765[] = {Value(2.0), listed({TX(14091), TX(14095)}), made(SHAPE(2317), {Value(0.4), Value(true)})}; invoke(t243764, NM(2819), SITE(155600), t243765, uint32_t(3)); }); });
(void)({ const Value t243766 = self; ({ const Value t243767[] = {Value(0.8), Value(2.0), TX(776), made(SHAPE(2321), {Value(0.4), Value(1.8)})}; invoke(t243766, NM(3657), SITE(155601), t243767, uint32_t(4)); }); });
(void)({ const Value t243768 = self; ({ const Value t243769[] = {Value(0.2)}; invoke(t243768, NM(3405), SITE(155602), t243769, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t243770 = p_99679; const Value t243772 = get(t243770, NM(3647), SITE(155603)); const double t243773 = (num(t243772) + 1.0); set(t243770, NM(3647), Value(t243773), SITE(155604)); t243773; });
(void)({ const Value t243774 = self; ({ const Value t243775[] = {Value(3.0), Value(0.12)}; invoke(t243774, NM(2158), SITE(155605), t243775, uint32_t(2)); }); });
for (Walk t243776(({ const Value t243777 = get(self, NM(988), SITE(155606)); truthy(t243777) ? t243777 : Value(array()); })); t243776.next();) { Value v_99681 = t243776.now();
if (({ Value t243778 = get(v_99681, NM(522), SITE(155607)); less(t243778, add(get(self, NM(147), SITE(155608)), Value(0.15)), 1); })) {
(void)({ const Value t243779 = self; ({ const Value t243780[] = {v_99681, Value(0.12)}; invoke(t243779, NM(940), SITE(155609), t243780, uint32_t(2)); }); });
}
}
(void)({ const double t243781 = 0.0; set(get(self, NM(476), SITE(155610)), NM(3675), Value(t243781), SITE(155611)); t243781; });
(void)({ const Value t243782 = self; ({ const Value t243783[] = {Value(3.0), listed({TX(1042), TX(1042), TX(14091)}), made(SHAPE(2323), {Value(1.0), Value((less(kmh_99678, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t243782, NM(2819), SITE(155612), t243783, uint32_t(3)); }); });
if (less(get(self, NM(3639), SITE(155613)), Value(0.2), 1)) {
{
(void)({ const Value t243784 = self; ({ const Value t243785[] = {Value(3.0), TX(14098), made(SHAPE(2324), {add(Value(1.3), ({ const Value t243786 = self; invoke(t243786, NM(1295), SITE(155614), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t243784, NM(919), SITE(155615), t243785, uint32_t(3)); }); });
(void)({ const Value t243787 = self; ({ const Value t243788[] = {Value(0.8), Value(3.0), TX(14100), made(SHAPE(2318), {Value((4.2 + (2.0 * num(({ const Value t243789 = self; invoke(t243789, NM(1295), SITE(155616), nullptr, uint32_t(0)); })))))})}; invoke(t243787, NM(3657), SITE(155617), t243788, uint32_t(4)); }); });
}
}
(void)({ const double t243790 = 1.0; set(self, NM(2193), Value(t243790), SITE(155618)); t243790; });
(void)({ const bool t243791 = true; set(n3_99680, NM(981), Value(t243791), SITE(155619)); t243791; });
(void)({ const double t243792 = 0.0; set(self, NM(3645), Value(t243792), SITE(155620)); t243792; });
(void)({ const double t243794 = (13.0 + (5.0 * num(({ const Value t243793 = self; invoke(t243793, NM(1295), SITE(155621), nullptr, uint32_t(0)); })))); set(self, NM(1470), Value(t243794), SITE(155622)); t243794; });
(void)({ const double t243795 = 0.0; set(self, NM(3643), Value(t243795), SITE(155623)); t243795; });
return undefined;
}
// function 148324
Value w17147(const Call& c) { Globals& G = *now_; (void)c;     Value e_99990 = c[0]; 
return Value((({ double t245143 = ({ double t245140 = ({ Value t245138 = ({ const Value t245135 = e_99990; ({ const Value t245136[] = {TX(14123), TX(212)}; invoke(t245135, NM(53), SITE(156800), t245136, uint32_t(2)); }); }); (num(t245138) * (truthy(({ const Value t245137[] = {e_99990, TX(14124), TX(14125)}; call(G.at13_4690, undefined, t245137, uint32_t(3)); })) ? 0.0 : 1.0)); }); (t245140 * num(({ Value t245139 = get(e_99990, NM(341), SITE(156801)); add(t245139, Value((0.3 * num(get(e_99990, NM(3725), SITE(156802)))))); }))); }); (t245143 * num(add(Value(0.35), ({ const Value t245141 = e_99990; ({ const Value t245142[] = {Value(20.0), Value(160.0)}; invoke(t245141, NM(411), SITE(156803), t245142, uint32_t(2)); }); })))); }) * 0.8));
}
// function 148355
Value w17176(const Call& c) { Globals& G = *now_; (void)c;     Value e_100019 = c[0]; 
return Value((({ double t245351 = ({ Value t245348 = ({ const Value t245344[] = {e_100019, TX(14133), TX(14131)}; call(G.at13_4690, undefined, t245344, uint32_t(3)); }); (num(t245348) * num(({ Value t245347 = ({ Value t245346 = ({ Value t245345 = get(e_100019, NM(3724), SITE(156901)); add(t245345, get(e_100019, NM(3725), SITE(156902))); }); add(t245346, Value((0.15 * num(get(e_100019, NM(278), SITE(156903)))))); }); add(t245347, Value((0.1 * num(get(e_100019, NM(341), SITE(156904)))))); }))); }); (t245351 * num(({ const Value t245349 = e_100019; ({ const Value t245350[] = {Value(40.0), Value(215.0)}; invoke(t245349, NM(411), SITE(156905), t245350, uint32_t(2)); }); }))); }) * 0.6));
}
// function 148359
Value w17180(const Call& c) { Globals& G = *now_; (void)c;     Value e_100023 = c[0]; 
return Value((({ Value t245378 = ({ Value t245375 = ({ const Value t245372 = e_100023; ({ const Value t245373[] = {TX(14129)}; invoke(t245372, NM(53), SITE(156913), t245373, uint32_t(1)); }); }); add(t245375, ({ const Value t245374[] = {e_100023, TX(14130)}; call(G.at13_4690, undefined, t245374, uint32_t(2)); })); }); (num(t245378) * num(({ Value t245377 = ({ Value t245376 = get(e_100023, NM(278), SITE(156914)); add(t245376, get(e_100023, NM(3725), SITE(156915))); }); add(t245377, Value((0.2 * num(get(e_100023, NM(341), SITE(156916)))))); }))); }) * 0.7));
}
// function 148605
Value w17359(const Call& c) { (void)c;     Value e_100210 = c[0]; 
return Value((({ double t246482 = ({ bool t246479 = less(get(e_100210, NM(197), SITE(157425)), Value(1700.0), 1); (double(t246479) * num(({ const Value t246477 = e_100210; ({ const Value t246478[] = {TX(14122), TX(1811)}; invoke(t246477, NM(53), SITE(157426), t246478, uint32_t(2)); }); }))); }); (t246482 * num(({ const Value t246480 = e_100210; ({ const Value t246481[] = {Value(0.0), Value(6.0)}; invoke(t246480, NM(394), SITE(157427), t246481, uint32_t(2)); }); }))); }) * 1.4));
}
// function 148633
Value w17386(const Call& c) { (void)c;     Value e_100237 = c[0]; 
return Value(({ double t246694 = ({ double t246691 = ({ double t246688 = (truthy(({ const Value t246686 = get(e_100237, NM(1351), SITE(157541)); truthy(t246686) ? t246686 : Value(less(get(e_100237, NM(128), SITE(157542)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t246688 * num(({ Value t246687 = get(e_100237, NM(341), SITE(157543)); add(t246687, Value((0.8 * num(get(e_100237, NM(3725), SITE(157544)))))); }))); }); (t246691 * num(({ const Value t246689 = e_100237; ({ const Value t246690[] = {Value(180.0), Value(265.0)}; invoke(t246689, NM(411), SITE(157545), t246690, uint32_t(2)); }); }))); }); (t246694 * num(({ const Value t246692 = e_100237; ({ const Value t246693[] = {TX(14123), TX(212), TX(1879)}; invoke(t246692, NM(53), SITE(157546), t246693, uint32_t(3)); }); }))); }));
}
// function 148645
Value w17396(const Call& c) { (void)c;     Value e_100247 = c[0]; 
return Value((({ Value t246758 = ({ const Value t246754 = e_100247; ({ const Value t246755[] = {TX(8070), TX(1849)}; invoke(t246754, NM(53), SITE(157577), t246755, uint32_t(2)); }); }); (num(t246758) * num(({ const Value t246756 = e_100247; ({ const Value t246757[] = {Value((-1.0)), Value(4.0)}; invoke(t246756, NM(394), SITE(157578), t246757, uint32_t(2)); }); }))); }) * 1.4));
}
// function 148673
Value w17423(const Call& c) { (void)c;     Value e_100274 = c[0]; 
return Value((({ Value t246910 = ({ Value t246908 = ({ const Value t246904 = e_100274; ({ const Value t246905[] = {TX(61)}; invoke(t246904, NM(53), SITE(157671), t246905, uint32_t(1)); }); }); add(t246908, Value((0.4 * num(({ const Value t246906 = e_100274; ({ const Value t246907[] = {TX(222)}; invoke(t246906, NM(53), SITE(157672), t246907, uint32_t(1)); }); }))))); }); (num(t246910) * num(({ Value t246909 = get(e_100274, NM(278), SITE(157673)); add(t246909, Value((0.5 * num(get(e_100274, NM(3725), SITE(157674)))))); }))); }) * 0.8));
}
// function 148705
Value w17452(const Call& c) { (void)c;     Value e_100303 = c[0]; 
return Value(({ double t247121 = ({ double t247119 = ({ Value t247116 = ({ Value t247113 = ({ Value t247111 = get(e_100303, NM(341), SITE(157781)); add(t247111, Value((0.5 * num(get(e_100303, NM(3725), SITE(157782)))))); }); add(t247113, Value((truthy(({ const Value t247112 = get(e_100303, NM(1351), SITE(157784)); truthy(t247112) ? t247112 : Value(less(get(e_100303, NM(128), SITE(157785)), Value(0.1), 1)); })) ? (0.5 * num(get(e_100303, NM(278), SITE(157783)))) : 0.0))); }); (num(t247116) * num(({ const Value t247114 = e_100303; ({ const Value t247115[] = {TX(14129), TX(2089)}; invoke(t247114, NM(53), SITE(157786), t247115, uint32_t(2)); }); }))); }); (t247119 * num(({ const Value t247117 = e_100303; ({ const Value t247118[] = {Value(80.0), Value(265.0)}; invoke(t247117, NM(411), SITE(157787), t247118, uint32_t(2)); }); }))); }); (t247121 * (truthy(({ const Value t247120 = get(e_100303, NM(1351), SITE(157788)); truthy(t247120) ? t247120 : Value(less(get(e_100303, NM(128), SITE(157789)), Value(0.1), 1)); })) ? 1.8 : 0.8)); }));
}
// function 148711
Value w17462(const Call& c) { Globals& G = *now_; (void)c;     Value e_100313 = c[0]; 
return Value(({ double t247213 = ({ double t247210 = ({ Value t247208 = ({ const Value t247205 = e_100313; ({ const Value t247206[] = {Value(140.0), Value(300.0)}; invoke(t247205, NM(411), SITE(157831), t247206, uint32_t(2)); }); }); (num(t247208) * num(({ Value t247207 = get(e_100313, NM(341), SITE(157832)); add(t247207, Value((0.7 * num(get(e_100313, NM(3725), SITE(157833)))))); }))); }); (t247210 * num(({ const Value t247209[] = {get(e_100313, NM(129), SITE(157834)), Value(12.0), Value(18.0)}; call(G.up4_4710, undefined, t247209, uint32_t(3)); }))); }); (t247213 * num(({ const Value t247211 = e_100313; ({ const Value t247212[] = {TX(14123), TX(56), TX(212), TX(1879)}; invoke(t247211, NM(53), SITE(157835), t247212, uint32_t(4)); }); }))); }));
}
// function 148713
Value w17470(const Call& c) { (void)c;     Value e_100321 = c[0]; 
return ({ const Value t247259 = e_100321; ({ const Value t247260[] = {TX(222)}; invoke(t247259, NM(53), SITE(157862), t247260, uint32_t(1)); }); });
}
// function 148714
Value w17471(const Call& c) { (void)c;     Value e_100322 = c[0]; 
return Value(({ Value t247263 = ({ const Value t247261 = e_100322; ({ const Value t247262[] = {TX(222)}; invoke(t247261, NM(53), SITE(157863), t247262, uint32_t(1)); }); }); (num(t247263) * (equal(get(e_100322, NM(393), SITE(157864)), TX(2127)) ? 0.35 : 1.0)); }));
}
// function 148935
Value w17505(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far7_100409 = c.fn->held_()[0]; const Value t_100408 = c.fn->held_()[1];  Value r_100417 = c[0]; 
return Value((!truthy(({ const Value t247733 = ({ const Value t247730[] = {r_100417}; call(far7_100409, undefined, t247730, uint32_t(1)); }); truthy(t247733) ? t247733 : Value(((less(get(r_100417, NM(514), SITE(158261)), t_100408, 1) && less(get(r_100417, NM(140), SITE(158262)), Value(0.0), 2)) && (less(t_100408, get(r_100417, NM(894), SITE(158263)), 1) || less(({ const Value t247731 = self; ({ const Value t247732[] = {get(r_100417, NM(182), SITE(158264))}; invoke(t247731, NM(1945), SITE(158265), t247732, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t247734 = get(self, NM(12), SITE(158266)); ({ const Value t247735[] = {get(r_100417, NM(182), SITE(158267)), t_100408}; invoke(t247734, NM(194), SITE(158268), t247735, uint32_t(2)); }); }); (false); })));
}
// function 148966
Value w17510(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_100432 = c.fn->held_()[0];  Value i_100445 = c[0]; 
return Value(({ double t247826 = ({ double t247825 = ({ Value t247824 = get(i_100445, NM(77), SITE(158343)); (num(t247824) - num(get(self, NM(1798), SITE(158344)))); }); Jhypot(t247825, num(get(i_100445, NM(133), SITE(158345)))); }); (t247826 < (num(b_100432) * 1.6)); }));
}
// function 149309
Value w17552(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t248444 = listOf(c[0]); Value k_100620 = element(t248444, 0.0); 
return lengthOf(({ const Value t248445 = self; ({ const Value t248446[] = {k_100620}; invoke(t248445, NM(3753), SITE(158942), t248446, uint32_t(1)); }); }), SITE(158943));
}
// function 149334
Value w17558(const Call& c) { (void)c;   const Value i_100634 = c.fn->held_()[0]; const Value T5_100635 = c.fn->held_()[1];  Value q3_100649 = c[0]; 
return Value(((equal(get(q3_100649, NM(110), SITE(159050)), TX(14201)) && ({ double t248537 = std::fabs(({ Value t248536 = get(q3_100649, NM(77), SITE(159051)); (num(t248536) - num(get(i_100634, NM(77), SITE(159052)))); })); (t248537 < (num(get(T5_100635, NM(183), SITE(159053))) / 2.0)); })) && ({ Value t248538 = get(q3_100649, NM(133), SITE(159054)); less(t248538, Value((num(get(i_100634, NM(133), SITE(159055))) - 60.0)), 1); })));
}
// sound 150105
static Sleeper g17645(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_100939 = c[0]; 
if (!truthy(({ const Value t249653 = self; invoke(t249653, NM(818), SITE(160152), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t249654 = self; invoke(t249654, NM(3507), SITE(160153), nullptr, uint32_t(0)); });
Value c2_100940 = get(self, NM(2047), SITE(160154)); Value p_100941 = get(v_100939, NM(236), SITE(160155)); Value t0_100942 = get(self, NM(147), SITE(160156)); Value buf2_100943 = (co_await Wait{({ const Value t249655 = self; ({ const Value t249656[] = {get(v_100939, NM(158), SITE(160157))}; invoke(t249655, NM(3708), SITE(160158), t249656, uint32_t(1)); }); })});
if (truthy(({ const Value t249660 = ({ const Value t249658 = ({ const bool t249657 = (!truthy(buf2_100943) || !equal(c2_100940, get(self, NM(2047), SITE(160159)))); t249657 ? Value(t249657) : get(v_100939, NM(2187), SITE(160160)); }); truthy(t249658) ? t249658 : Value(((num(get(self, NM(147), SITE(160161))) - num(t0_100942)) > 0.8)); }); truthy(t249660) ? t249660 : Value(!truthy(({ const Value t249659 = self; invoke(t249659, NM(818), SITE(160162), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_100944 = ({ const Value t249661 = c2_100940; invoke(t249661, NM(3709), SITE(160163), nullptr, uint32_t(0)); }); Value f3_100945 = ({ const Value t249662 = c2_100940; invoke(t249662, NM(3705), SITE(160164), nullptr, uint32_t(0)); }); Value g_100946 = ({ const Value t249663 = c2_100940; invoke(t249663, NM(3704), SITE(160165), nullptr, uint32_t(0)); }); Value a2_100947 = add(get(c2_100940, NM(3686), SITE(160166)), Value(0.005));
(void)({ const Value t249664 = buf2_100943; set(s2_100944, NM(1685), t249664, SITE(160167)); t249664; });
(void)({ const Value t249665 = TX(14113); set(f3_100945, NM(114), t249665, SITE(160168)); t249665; });
(void)({ const Value t249666 = s2_100944; ({ const Value t249667[] = {f3_100945}; invoke(t249666, NM(3696), SITE(160169), t249667, uint32_t(1)); }); });
(void)({ const Value t249668 = s2_100944; set(v_100939, NM(871), t249668, SITE(160170)); t249668; });
(void)({ const Value t249669 = g_100946; set(v_100939, NM(657), t249669, SITE(160171)); t249669; });
Value last4_100948 = f3_100945; Box* extra2_100949 = box(Value(array()));
if (truthy(get(p_100941, NM(53), SITE(160172)))) {
{
Value w_100950 = ({ const Value t249670 = self; ({ const Value t249671[] = {v_100939}; invoke(t249670, NM(3802), SITE(160173), t249671, uint32_t(1)); }); }); Value f22_100951 = ({ const Value t249672 = c2_100940; invoke(t249672, NM(3705), SITE(160174), nullptr, uint32_t(0)); }); Value n3_100952 = ({ Value t249674; t249674 = ({ const Value t249675 = c2_100940; const Value t249676 = get(t249675, NM(3714), SITE(160175)); if (t249676.none()) goto L249673; call(t249676, t249675, nullptr, uint32_t(0)); }); L249673: t249674; }); Value e_100953 = ({ const Value t249677 = c2_100940; invoke(t249677, NM(3704), SITE(160176), nullptr, uint32_t(0)); }); Value i_100954 = ({ const Value t249678 = get(p_100941, NM(485), SITE(160177)); truthy(t249678) ? t249678 : Value(0.004); }); Value gr_100955 = ({ const Value t249679 = c2_100940; invoke(t249679, NM(3705), SITE(160178), nullptr, uint32_t(0)); });
(void)({ const Value t249680 = TX(14113); set(f22_100951, NM(114), t249680, SITE(160179)); t249680; });
(void)({ const Value t249681 = TX(14222); set(gr_100955, NM(114), t249681, SITE(160180)); t249681; });
(void)({ Value t249686 = get(gr_100955, NM(3706), SITE(160184)); ({ const double t249685 = (truthy(({ Value t249683; t249683 = ({ const Value t249684 = get(get(self, NM(3772), SITE(160181)), NM(231), SITE(160182)); if (t249684.none()) goto L249682; get(t249684, NM(3738), SITE(160183)); }); L249682: t249683; })) ? 260.0 : 420.0); set(t249686, NM(515), Value(t249685), SITE(160185)); t249685; }); });
(void)({ const double t249687 = 0.8; set(get(gr_100955, NM(1182), SITE(160186)), NM(515), Value(t249687), SITE(160187)); t249687; });
(void)({ Value t249689 = get(gr_100955, NM(657), SITE(160189)); ({ const Value t249688 = get(w_100950, NM(3799), SITE(160188)); set(t249689, NM(515), t249688, SITE(160190)); t249688; }); });
(void)({ Value t249692 = get(f3_100945, NM(1182), SITE(160193)); ({ const double t249691 = ({ const double t249690 = (-6.02); set(get(f22_100951, NM(1182), SITE(160191)), NM(515), Value(t249690), SITE(160192)); t249690; }); set(t249692, NM(515), Value(t249691), SITE(160194)); t249691; }); });
(void)({ Value t249696 = get(f3_100945, NM(3706), SITE(160198)); ({ const Value t249695 = ({ Value t249694 = get(f22_100951, NM(3706), SITE(160196)); ({ const Value t249693 = get(w_100950, NM(196), SITE(160195)); set(t249694, NM(515), t249693, SITE(160197)); t249693; }); }); set(t249696, NM(515), t249695, SITE(160199)); t249695; }); });
(void)({ const Value t249697 = f3_100945; ({ const Value t249698[] = {f22_100951}; invoke(t249697, NM(3696), SITE(160200), t249698, uint32_t(1)); }); });
(void)({ const Value t249699 = f22_100951; ({ const Value t249700[] = {gr_100955}; invoke(t249699, NM(3696), SITE(160201), t249700, uint32_t(1)); }); });
(void)({ const Value t249701 = gr_100955; ({ const Value t249702[] = {g_100946}; invoke(t249701, NM(3696), SITE(160202), t249702, uint32_t(1)); }); });
(void)({ Value t249704 = get(s2_100944, NM(3710), SITE(160204)); ({ const Value t249703 = get(w_100950, NM(1614), SITE(160203)); set(t249704, NM(515), t249703, SITE(160205)); t249703; }); });
(void)({ const Value t249705 = get(g_100946, NM(657), SITE(160206)); ({ const Value t249706[] = {Value(0.0), a2_100947}; invoke(t249705, NM(3711), SITE(160207), t249706, uint32_t(2)); }); });
(void)({ const Value t249707 = get(g_100946, NM(657), SITE(160208)); ({ const Value t249708[] = {({ const Value t249709[] = {get(w_100950, NM(931), SITE(160209))}; call(G.db2_4723, undefined, t249709, uint32_t(1)); }), add(a2_100947, i_100954)}; invoke(t249707, NM(3712), SITE(160210), t249708, uint32_t(2)); }); });
if (truthy(get(p_100941, NM(485), SITE(160211)))) {
{
Value end_100956 = add(a2_100947, Value(({ Value t249710 = get(buf2_100943, NM(3713), SITE(160212)); (num(t249710) / num(get(w_100950, NM(1614), SITE(160213)))); })));
(void)({ const Value t249711 = get(g_100946, NM(657), SITE(160214)); ({ const Value t249712[] = {Value(0.0), Value((num(end_100956) - num(i_100954))), Value((num(i_100954) / 3.0))}; invoke(t249711, NM(3688), SITE(160215), t249712, uint32_t(3)); }); });
(void)({ const double t249713 = (num(end_100956) - num(i_100954)); set(v_100939, NM(3803), Value(t249713), SITE(160216)); t249713; });
}
}
if (truthy(n3_100952)) {
(void)({ Value t249715 = get(n3_100952, NM(770), SITE(160218)); ({ const Value t249714 = get(w_100950, NM(770), SITE(160217)); set(t249715, NM(515), t249714, SITE(160219)); t249714; }); });
}
(void)({ Value t249718 = get(e_100953, NM(657), SITE(160221)); ({ const Value t249717 = ({ const Value t249716[] = {get(w_100950, NM(508), SITE(160220))}; call(G.db2_4723, undefined, t249716, uint32_t(1)); }); set(t249718, NM(515), t249717, SITE(160222)); t249717; }); });
if (truthy(n3_100952)) {
(void)({ const Value t249719 = g_100946; ({ const Value t249720[] = {n3_100952}; invoke(t249719, NM(3696), SITE(160223), t249720, uint32_t(1)); }); });
}
(void)({ const Value t249722 = ({ const Value t249721 = n3_100952; truthy(t249721) ? t249721 : g_100946; }); ({ const Value t249723[] = {get(self, NM(2207), SITE(160224))}; invoke(t249722, NM(3696), SITE(160225), t249723, uint32_t(1)); }); });
(void)({ const Value t249724 = g_100946; ({ const Value t249725[] = {e_100953}; invoke(t249724, NM(3696), SITE(160226), t249725, uint32_t(1)); }); });
(void)({ const Value t249726 = e_100953; ({ const Value t249727[] = {({ const Value t249728 = self; invoke(t249728, NM(1608), SITE(160227), nullptr, uint32_t(0)); })}; invoke(t249726, NM(3696), SITE(160228), t249727, uint32_t(1)); }); });
(void)({ const Value t249729 = made(SHAPE(2393), {f3_100945, f22_100951, n3_100952, e_100953}); set(v_100939, NM(3805), t249729, SITE(160229)); t249729; });
(void)({ const Value t249730 = add(add(get(self, NM(147), SITE(160230)), i_100954), Value(0.05)); set(v_100939, NM(1934), t249730, SITE(160231)); t249730; });
(void)(extra2_100949->v = listed({f22_100951, gr_100955, n3_100952, e_100953}));
}
} else {
{
(void)({ Value t249732 = get(s2_100944, NM(3710), SITE(160233)); ({ const Value t249731 = get(p_100941, NM(1614), SITE(160232)); set(t249732, NM(515), t249731, SITE(160234)); t249731; }); });
if (truthy(get(p_100941, NM(454), SITE(160235)))) {
{
(void)({ const Value t249733 = get(s2_100944, NM(3710), SITE(160236)); ({ const Value t249734[] = {Value((num(get(p_100941, NM(1614), SITE(160237))) * 1.12)), a2_100947}; invoke(t249733, NM(3711), SITE(160238), t249734, uint32_t(2)); }); });
(void)({ const Value t249735 = get(s2_100944, NM(3710), SITE(160239)); ({ const Value t249736[] = {Value((num(get(p_100941, NM(1614), SITE(160240))) * 0.84)), add(a2_100947, Value((num(get(buf2_100943, NM(3713), SITE(160241))) * 0.8)))}; invoke(t249735, NM(3712), SITE(160242), t249736, uint32_t(2)); }); });
}
}
(void)({ Value t249739 = get(f3_100945, NM(3706), SITE(160249)); ({ const double t249738 = (truthy(get(self, NM(944), SITE(160248))) ? (truthy(({ const Value t249737 = get(p_100941, NM(2380), SITE(160243)); truthy(t249737) ? t249737 : Value(equal(get(p_100941, NM(158), SITE(160244)), TX(1185))); })) ? 2700.0 : 420.0) : (truthy(get(p_100941, NM(232), SITE(160247))) ? f5061(get(p_100941, NM(232), SITE(160245)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_100941, NM(352), SITE(160246)))), 1.7)) + 900.0))); set(t249739, NM(515), Value(t249738), SITE(160250)); t249738; }); });
(void)({ const Value t249740 = get(g_100946, NM(657), SITE(160251)); ({ const Value t249741[] = {Value(0.0), a2_100947}; invoke(t249740, NM(3711), SITE(160252), t249741, uint32_t(2)); }); });
(void)({ const Value t249742 = get(g_100946, NM(657), SITE(160253)); ({ const Value t249743[] = {({ const Value t249744[] = {get(p_100941, NM(931), SITE(160254))}; call(G.db2_4723, undefined, t249744, uint32_t(1)); }), add(a2_100947, Value(0.004))}; invoke(t249742, NM(3712), SITE(160255), t249743, uint32_t(2)); }); });
(void)({ const Value t249745 = f3_100945; ({ const Value t249746[] = {g_100946}; invoke(t249745, NM(3696), SITE(160256), t249746, uint32_t(1)); }); });
Value end_100957 = g_100946;
if (truthy(({ const Value t249747 = get(c2_100940, NM(3714), SITE(160257)); !truthy(t249747) ? t249747 : Value((std::fabs(num(get(p_100941, NM(770), SITE(160258)))) > 0.04)); }))) {
{
(void)(end_100957 = ({ const Value t249748 = c2_100940; invoke(t249748, NM(3714), SITE(160259), nullptr, uint32_t(0)); }));
(void)({ Value t249750 = get(end_100957, NM(770), SITE(160261)); ({ const Value t249749 = get(p_100941, NM(770), SITE(160260)); set(t249750, NM(515), t249749, SITE(160262)); t249749; }); });
(void)({ const Value t249751 = g_100946; ({ const Value t249752[] = {end_100957}; invoke(t249751, NM(3696), SITE(160263), t249752, uint32_t(1)); }); });
(void)(extra2_100949->v = listed({end_100957}));
}
}
(void)({ const Value t249753 = end_100957; ({ const Value t249754[] = {get(self, NM(2207), SITE(160264))}; invoke(t249753, NM(3696), SITE(160265), t249754, uint32_t(1)); }); });
Value hall5_100958 = ({ const Value t249755 = regex(TX(14224), ""); ({ const Value t249756[] = {({ Value t249758; t249758 = ({ const Value t249759 = get(get(self, NM(3772), SITE(160266)), NM(231), SITE(160267)); if (t249759.none()) goto L249757; get(t249759, NM(3739), SITE(160268)); }); L249757: t249758; })}; invoke(t249755, NM(225), SITE(160269), t249756, uint32_t(1)); }); });
if (truthy(({ const Value t249761 = ({ const bool t249760 = less(get(p_100941, NM(232), SITE(160270)), Value(40.0), 1); t249760 ? Value(t249760) : hall5_100958; }); !truthy(t249761) ? t249761 : Value(!truthy(get(self, NM(944), SITE(160271)))); }))) {
{
Value e_100959 = ({ const Value t249762 = c2_100940; invoke(t249762, NM(3704), SITE(160272), nullptr, uint32_t(0)); });
(void)({ Value t249772 = get(e_100959, NM(657), SITE(160278)); ({ const Value t249771 = ({ const Value t249763[] = {({ Value t249770 = get(({ Value t249768 = G.ECHO_4714; element(t249768, ({ const Value t249767 = ({ Value t249765; t249765 = ({ const Value t249766 = get(get(self, NM(3772), SITE(160273)), NM(231), SITE(160274)); if (t249766.none()) goto L249764; get(t249766, NM(3739), SITE(160275)); }); L249764: t249765; }); truthy(t249767) ? t249767 : TX(228); })); }), NM(508), SITE(160276)); add(t249770, Value((7.0 * std::log10((({ double t249769 = (truthy(hall5_100958) ? 14.0 : 1.0); Jmax(t249769, num(get(p_100941, NM(232), SITE(160277)))); }) / 300.0))))); })}; call(G.db2_4723, undefined, t249763, uint32_t(1)); }); set(t249772, NM(515), t249771, SITE(160279)); t249771; }); });
(void)({ const Value t249773 = g_100946; ({ const Value t249774[] = {e_100959}; invoke(t249773, NM(3696), SITE(160280), t249774, uint32_t(1)); }); });
(void)({ const Value t249775 = e_100959; ({ const Value t249776[] = {({ const Value t249777 = self; invoke(t249777, NM(1608), SITE(160281), nullptr, uint32_t(0)); })}; invoke(t249775, NM(3696), SITE(160282), t249776, uint32_t(1)); }); });
(void)({ const Value t249778 = extra2_100949->v; ({ const Value t249779[] = {e_100959}; invoke(t249778, NM(2), SITE(160283), t249779, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t249780 = Value(function(w17646, "", 0, {s2_100944, f3_100945, g_100946, Value(reinterpret_cast<uint64_t>(extra2_100949), 0)}, 2)); set(s2_100944, NM(3716), t249780, SITE(160284)); t249780; });
(void)({ const Value t249781 = s2_100944; ({ const Value t249782[] = {a2_100947}; invoke(t249781, NM(959), SITE(160285), t249782, uint32_t(1)); }); });
co_return undefined;
}
Value w17645(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17645(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// local 150826
Value w17718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_101264 = c[0]; 
Value l_101265 = ({ Value t250663; t250663 = element(({ const Value t250664 = get(self, NM(663), SITE(161090)); if (t250664.none()) goto L250662; get(t250664, NM(549), SITE(161091)); }), g_101264); L250662: t250663; });
if (!truthy(l_101265)) {
return null;
}
Value t_101266 = ({ const Value t250665 = global(NM(529), SITE(161092)); invoke(t250665, NM(966), SITE(161093), nullptr, uint32_t(0)); }); Value H6_101267 = get(self, NM(1952), SITE(161094)); Value m3_101268 = ({ Value t250667; t250667 = ({ const Value t250668 = self; const Value t250669 = get(t250668, NM(2066), SITE(161095)); if (t250669.none()) goto L250666; call(t250669, t250668, nullptr, uint32_t(0)); }); L250666: t250667; }); Value lim9_101269 = ({ Value t250670 = G.LIMIT_4755; element(t250670, get(get(self, NM(194), SITE(161096)), NM(1071), SITE(161097))); }); Value ok2_101270 = ({ const Value t250671 = l_101265; ({ const Value t250672[] = {Value(function(w17719, "", 1, {m3_101268}, 2))}; invoke(t250671, NM(52), SITE(161098), t250672, uint32_t(1)); }); }); Value fresh4_101271 = ({ const Value t250673 = ok2_101270; ({ const Value t250674[] = {Value(function(w17720, "", 1, {t_101266, H6_101267}, 2))}; invoke(t250673, NM(52), SITE(161099), t250674, uint32_t(1)); }); });
if (truthy(({ const bool t250677 = !truthy(lengthOf(fresh4_101271, SITE(161100))); !t250677 ? Value(t250677) : ({ const Value t250675 = G.ONCE2_4759; ({ const Value t250676[] = {g_101264}; invoke(t250675, NM(57), SITE(161101), t250676, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_101272 = ({ const Value t250678 = fresh4_101271; ({ const Value t250679[] = {Value(function(w17721, "", 1, {lim9_101269}, 2))}; invoke(t250678, NM(52), SITE(161102), t250679, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_101272, SITE(161103)))) {
(void)(pool4_101272 = (truthy(lengthOf(fresh4_101271, SITE(161108))) ? fresh4_101271 : ({ const Value t250683 = ({ const Value t250681 = ({ const Value t250680 = ok2_101270; invoke(t250680, NM(226), SITE(161104), nullptr, uint32_t(0)); }); ({ const Value t250682[] = {Value(function(w17722, "", 2, {H6_101267}, 2))}; invoke(t250681, NM(67), SITE(161105), t250682, uint32_t(1)); }); }); ({ const Value t250684[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_101270, SITE(161106)))) >> (u32(1.0) & 31))))}; invoke(t250683, NM(226), SITE(161107), t250684, uint32_t(2)); }); })));
}
Value c2_101273 = ({ Value t250687 = pool4_101272; element(t250687, std::floor(({ Value t250686 = ({ const Value t250685 = self; invoke(t250685, NM(1295), SITE(161109), nullptr, uint32_t(0)); }); (num(t250686) * num(lengthOf(pool4_101272, SITE(161110)))); }))); });
if (truthy(c2_101273)) {
{
(void)({ const Value t250688 = t_101266; put(H6_101267, get(c2_101273, NM(49), SITE(161111)), t250688); t250688; });
(void)({ const Value t250689 = self; invoke(t250689, NM(668), SITE(161112), nullptr, uint32_t(0)); });
}
}
return ({ const Value t250690 = c2_101273; truthy(t250690) ? t250690 : null; });
}
// function 150878
Value w17731(const Call& c) { (void)c;   const Value n3_101311 = c.fn->held_()[0];  const Value t250834 = listOf(c[0]); Value c2_101312 = element(t250834, 1.0); 
return Value(equal(({ const Value t250835 = element(c2_101312, 5.0); truthy(t250835) ? t250835 : Value(0.0); }), n3_101311));
}
// function 151060
Value w17790(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_101455 = c.fn->held_()[0];   
return ({ const Value t251220 = ({ Value t251212; t251212 = ({ const Value t251213 = self; const Value t251214 = get(t251213, NM(1474), SITE(161470)); if (t251214.none()) goto L251211; call(t251214, t251213, nullptr, uint32_t(0)); }); L251211: t251212; }); truthy(t251220) ? t251220 : ({ Value t251216; t251216 = ({ const Value t251217 = self; const Value t251218 = get(t251217, NM(3823), SITE(161471)); if (t251218.none()) goto L251215; ({ Arr* t251219 = array(1); spread(t251219, w_101455); const Value t251219r = call(t251218, t251217, t251219->a, uint32_t(t251219->n)); keep(t251219); t251219r; }); }); L251215: t251216; }); });
}
// say6 151810
Value w17862(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_101768 = c.fn->held_()[0]; const Value t_101747 = c.fn->held_()[1]; const Value tops2_101755 = c.fn->held_()[2]; const Value best2_101769 = c.fn->held_()[3]; const Value x_101746 = c.fn->held_()[4]; const Value Y02_101749 = c.fn->held_()[5];  Value n3_101798 = c[0]; Value at15_101799 = c[1]; 
Value kind3_101800 = (truthy(n3_101798) ? TX(2718) : TX(2715)); Value v_101801 = (truthy(live3_101768) ? ({ const Value t252228 = get(self, NM(789), SITE(162339)); ({ const Value t252229[] = {kind3_101800, Value(Jmax(0.0, num(({ const Value t252230 = G.U_21; ({ const Value t252231[] = {kind3_101800, ({ const Value t252232 = (less(get(t_101747, NM(2370), SITE(162342)), Value(0.0), 1) ? (truthy(n3_101798) ? get(t_101747, NM(1), SITE(162340)) : get(t_101747, NM(1895), SITE(162341))) : Value(0.0)); truthy(t252232) ? t252232 : Value(0.0); })}; invoke(t252230, NM(317), SITE(162343), t252231, uint32_t(2)); }); })))), element(tops2_101755, n3_101798), Value(0.0)}; invoke(t252228, NM(53), SITE(162344), t252229, uint32_t(4)); }); }) : ({ const Value t252233 = G.U_21; ({ const Value t252234[] = {kind3_101800, element(element(best2_101769, n3_101798), 1.0)}; invoke(t252233, NM(317), SITE(162345), t252234, uint32_t(2)); }); }));
(void)({ const Value t252235 = TX(12); set(x_101746, NM(28), t252235, SITE(162346)); t252235; });
(void)({ const Value t252236 = (truthy(n3_101798) ? TX(463) : TX(14275)); set(x_101746, NM(25), t252236, SITE(162347)); t252236; });
(void)({ const Value t252238 = ({ const Value t252237[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t252237, uint32_t(2)); }); set(x_101746, NM(24), t252238, SITE(162348)); t252238; });
Value s2_101802 = ({ const Value t252239 = v_101801; ({ const Value t252240[] = {Value(0.0)}; invoke(t252239, NM(189), SITE(162349), t252240, uint32_t(1)); }); }); double room8_101803 = ({ Value t252243 = get(({ const Value t252241 = x_101746; ({ const Value t252242[] = {TX(10)}; invoke(t252241, NM(26), SITE(162350), t252242, uint32_t(1)); }); }), NM(27), SITE(162351)); (num(t252243) * Jmax(3.0, num(lengthOf(s2_101802, SITE(162352))))); });
(void)({ const Value t252244 = TX(9); set(x_101746, NM(28), t252244, SITE(162353)); t252244; });
(void)({ const Value t252245 = x_101746; ({ const Value t252246[] = {s2_101802, add(at15_101799, Value(room8_101803)), add(Y02_101749, Value(15.0))}; invoke(t252245, NM(29), SITE(162354), t252246, uint32_t(3)); }); });
(void)({ const Value t252247 = TX(12); set(x_101746, NM(28), t252247, SITE(162355)); t252247; });
(void)({ const Value t252248 = get(G.C_30, NM(265), SITE(162356)); set(x_101746, NM(25), t252248, SITE(162357)); t252248; });
(void)({ const Value t252250 = ({ const Value t252249[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t252249, uint32_t(2)); }); set(x_101746, NM(24), t252250, SITE(162358)); t252250; });
(void)({ const Value t252251 = x_101746; ({ const Value t252252[] = {({ const Value t252253 = G.U_21; ({ const Value t252254[] = {kind3_101800}; invoke(t252253, NM(64), SITE(162359), t252254, uint32_t(1)); }); }), add(add(at15_101799, Value(room8_101803)), Value(3.0)), add(Y02_101749, Value(15.0))}; invoke(t252251, NM(29), SITE(162360), t252252, uint32_t(3)); }); });
return ({ Value t252259 = add(add(at15_101799, Value(room8_101803)), Value(6.0)); add(t252259, get(({ const Value t252255 = x_101746; ({ const Value t252256[] = {({ const Value t252257 = G.U_21; ({ const Value t252258[] = {kind3_101800}; invoke(t252257, NM(64), SITE(162361), t252258, uint32_t(1)); }); })}; invoke(t252255, NM(26), SITE(162362), t252256, uint32_t(1)); }); }), NM(27), SITE(162363))); });
}
// function 152975
Value w17974(const Call& c) { (void)c;   const double k_102470 = num(c.fn->held_()[0]);  Value v_102482 = c[0]; 
return Value((num(v_102482) * (0.6 + (0.4 * k_102470))));
}
// bk 153168
Value w18002(const Call& c) { (void)c;   const Value x_102626 = c.fn->held_()[0]; const Value m3_102628 = c.fn->held_()[1]; const Value y_102627 = c.fn->held_()[2];  Value a2_102641 = c[0]; Value b_102642 = c[1]; 
return listed({add(x_102626, Value((num(add(a2_102641, Value(0.3))) * num(m3_102628)))), Value((num(y_102627) - (num(b_102642) * num(m3_102628))))});
}
// function 153295
Value w18022(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_102695 = c.fn->held_()[0];  Value q2_102729 = c[0]; 
return Value(({ double t254664 = std::fabs((num(s2_102695) - num(get(q2_102729, NM(77), SITE(164467))))); less(Value(t254664), add(get(G.STOP_774, NM(125), SITE(164468)), Value(5.0)), 2); }));
}
// word_ 154455
Value w18115(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103101 = c[0]; 
Value f3_103102 = get(self, NM(457), SITE(166070)); Value d_103103 = Value(function(w18116, "d", 1, {}, 2)); bool full_103104 = ({ Value t256099 = get(t_103101, NM(2426), SITE(166071)); less(t256099, Value((num(({ const Value t256098 = get(self, NM(3587), SITE(166072)); invoke(t256098, NM(536), SITE(166073), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_103105 = add(({ const Value t256100 = get(f3_103102, NM(914), SITE(166074)); !t256100.none() ? t256100 : Value(0.0); }), Value(1.0));
Value self2_103107 = ({ const bool t256104 = !!truthy(({ Value t256102; t256102 = ({ const Value t256103 = get(self, NM(3878), SITE(166075)); if (t256103.none()) goto L256101; get(t256103, NM(122), SITE(166076)); }); L256101: t256102; })); !t256104 ? Value(t256104) : get(get(self, NM(914), SITE(166077)), NM(447), SITE(166078)); }); bool quiet4_103108 = equal(({ Value t256106; t256106 = ({ const Value t256108 = get(({ const Value t256107 = get(self, NM(3587), SITE(166079)); invoke(t256107, NM(3871), SITE(166080), nullptr, uint32_t(0)); }), NM(2375), SITE(166081)); if (t256108.none()) goto L256105; get(t256108, NM(104), SITE(166082)); }); L256105: t256106; }), Value(2.0));
if (truthy(({ const Value t256112 = ({ const Value t256111 = ({ const Value t256110 = ({ const Value t256109 = self2_103107; !truthy(t256109) ? t256109 : Value(!equal(get(f3_103102, NM(538), SITE(166083)), TX(41))); }); !truthy(t256110) ? t256110 : Value(!equal(get(f3_103102, NM(538), SITE(166084)), TX(696))); }); !truthy(t256111) ? t256111 : Value(!equal(get(f3_103102, NM(538), SITE(166085)), TX(697))); }); !truthy(t256112) ? t256112 : Value((std::fabs(num(get(t_103101, NM(1883), SITE(166086)))) > 0.5)); }))) {
return (quiet4_103108 ? null : listed({(less(get(({ const Value t256113 = get(self, NM(3587), SITE(166087)); invoke(t256113, NM(3871), SITE(166088), nullptr, uint32_t(0)); }), NM(1919), SITE(166089)), Value(0.05), 1) ? TX(14361) : TX(14362)), TX(2831)}));
}
{
Value w_103115 = ({ const Value t256118 = ({ const bool t256114 = !truthy(get(self, NM(951), SITE(166090))); !t256114 ? Value(t256114) : get(self, NM(144), SITE(166091)); }); !truthy(t256118) ? t256118 : ({ const Value t256116 = get(get(({ const Value t256115[] = {get(self, NM(144), SITE(166092))}; call(G.liveOf_1927, undefined, t256115, uint32_t(1)); }), NM(613), SITE(166093)), NM(579), SITE(166094)); ({ const Value t256117[] = {d_103103, (truthy(get(self, NM(1747), SITE(166096))) ? (truthy(get(self, NM(2450), SITE(166095))) ? TX(12) : TX(9)) : TX(2))}; invoke(t256116, NM(1540), SITE(166097), t256117, uint32_t(2)); }); }); });
if (truthy(w_103115)) {
return w_103115;
}
}
bool rest5_103109 = equal(({ Value t256120; t256120 = ({ const Value t256121 = get(f3_103102, NM(540), SITE(166098)); if (t256121.none()) goto L256119; get(t256121, NM(56), SITE(166099)); }); L256119: t256120; }), TX(41)); bool low__103110 = less(get(t_103101, NM(2436), SITE(166100)), Value(30.0), 0);
if (truthy(get(self, NM(951), SITE(166101)))) {
return (equal(get(get(self, NM(951), SITE(166107)), NM(56), SITE(166108)), TX(707)) ? listed({TX(14363), TX(2)}) : (truthy(get(get(self, NM(951), SITE(166105)), NM(988), SITE(166106))) ? listed({glue({TX(14364), (truthy(get(({ const Value t256122 = get(self, NM(3587), SITE(166102)); invoke(t256122, NM(3871), SITE(166103), nullptr, uint32_t(0)); }), NM(1791), SITE(166104))) ? TX(1279) : TX(2570))}), TX(2)}) : listed({TX(14365), TX(2831)})));
}
if ((rest5_103109 && !equal(get(f3_103102, NM(538), SITE(166109)), TX(226)))) {
{
if (equal(get(f3_103102, NM(538), SITE(166110)), TX(41))) {
return listed({TX(14366), TX(2831)});
}
if (equal(get(f3_103102, NM(538), SITE(166111)), TX(26))) {
return ((less(get(f3_103102, NM(3848), SITE(166116)), Value((-3.0)), 0) && less(get(t_103101, NM(1883), SITE(166117)), Value(12.0), 1)) ? null : (less(get(f3_103102, NM(3848), SITE(166115)), Value(0.0), 1) ? listed({glue({TX(14367), f18117(get(f3_103102, NM(3848), SITE(166112)))}), TX(2831)}) : (less(get(f3_103102, NM(3848), SITE(166114)), Value((-3.0)), 0) ? listed({glue({TX(14368), f18117(get(f3_103102, NM(3848), SITE(166113))), TX(14369)}), TX(5008)}) : listed({TX(14370), TX(2831)}))));
}
if (equal(get(f3_103102, NM(538), SITE(166118)), TX(2793))) {
return listed({TX(14350), TX(2831)});
}
if ((equal(get(f3_103102, NM(538), SITE(166119)), TX(14082)) && less(get(t_103101, NM(1883), SITE(166120)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t256123 = get(self, NM(3587), SITE(166121)); invoke(t256123, NM(3871), SITE(166122), nullptr, uint32_t(0)); }), NM(1791), SITE(166123))) ? TX(14371) : TX(14372)), TX(2)});
}
if (truthy(({ const Value t256124 = get(get(self, NM(914), SITE(166124)), NM(447), SITE(166125)); truthy(t256124) ? t256124 : Value(less(get(f3_103102, NM(3848), SITE(166126)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(914), SITE(166127)), NM(380), SITE(166128)))) {
return null;
}
if ((((less(get(t_103101, NM(2426), SITE(166129)), Value(0.0), 1) && !low__103110) && !truthy(({ Value t256126; t256126 = ({ const Value t256127 = get(get(self, NM(144), SITE(166130)), NM(1416), SITE(166131)); if (t256127.none()) goto L256125; ({ const Value t256128[] = {get(self, NM(1798), SITE(166132)), d_103103}; invoke(t256127, NM(1540), SITE(166133), t256128, uint32_t(2)); }); }); L256125: t256126; }))) && (equal(get(f3_103102, NM(538), SITE(166134)), TX(228)) || equal(get(f3_103102, NM(538), SITE(166135)), TX(229))))) {
return listed({glue({TX(14373), (less(get(f3_103102, NM(3848), SITE(166137)), Value(15.0), 0) ? TX(4580) : f18116(get(f3_103102, NM(3848), SITE(166136)))), TX(14374)}), TX(2)});
}
}
}
if ((rest5_103109 && !equal(get(f3_103102, NM(538), SITE(166138)), TX(226)))) {
{
if (less(get(t_103101, NM(2426), SITE(166139)), Value(0.0), 2)) {
return (less(get(t_103101, NM(1883), SITE(166140)), Value(2.0), 0) ? listed({TX(14375), TX(2799)}) : listed({TX(14376), TX(2799)}));
}
Value h4_103116 = ({ Value t256130; t256130 = ({ const Value t256131 = get(get(self, NM(144), SITE(166141)), NM(1416), SITE(166142)); if (t256131.none()) goto L256129; ({ const Value t256132[] = {get(self, NM(1798), SITE(166143)), d_103103}; invoke(t256131, NM(1540), SITE(166144), t256132, uint32_t(2)); }); }); L256129: t256130; });
if (truthy(h4_103116)) {
return h4_103116;
}
if (low__103110) {
return ({ const Value t256133 = self; ({ const Value t256134[] = {d_103103}; invoke(t256133, NM(3888), SITE(166145), t256134, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t256136 = ({ const Value t256135 = get(get(self, NM(914), SITE(166146)), NM(380), SITE(166147)); !truthy(t256135) ? t256135 : Value(!truthy(get(get(self, NM(914), SITE(166148)), NM(447), SITE(166149)))); }); !truthy(t256136) ? t256136 : Value((equal(get(f3_103102, NM(538), SITE(166150)), TX(228)) || equal(get(f3_103102, NM(538), SITE(166151)), TX(229)))); }))) {
return null;
}
if (equal(get(f3_103102, NM(538), SITE(166152)), TX(695))) {
return listed({TX(14377), TX(2831)});
}
if (truthy(({ const Value t256142 = ({ const bool t256137 = equal(get(f3_103102, NM(538), SITE(166153)), TX(26)); !t256137 ? Value(t256137) : get(get(self, NM(914), SITE(166154)), NM(447), SITE(166155)); }); !truthy(t256142) ? t256142 : ({ Value t256139; t256139 = ({ const Value t256141 = get(({ const Value t256140 = get(self, NM(3587), SITE(166156)); invoke(t256140, NM(3871), SITE(166157), nullptr, uint32_t(0)); }), NM(2375), SITE(166158)); if (t256141.none()) goto L256138; get(t256141, NM(914), SITE(166159)); }); L256138: t256139; }); }))) {
return (less(get(f3_103102, NM(3848), SITE(166163)), Value(1.5), 1) ? listed({glue({TX(14378), n3_103105, TX(3517), f18117(get(f3_103102, NM(3848), SITE(166160)))}), TX(2831)}) : (less(get(f3_103102, NM(3848), SITE(166162)), Value((-1.5)), 0) ? listed({glue({TX(14368), f18117(get(f3_103102, NM(3848), SITE(166161))), TX(14379), n3_103105}), TX(5008)}) : listed({glue({TX(14380), n3_103105}), TX(2831)})));
}
if (equal(get(f3_103102, NM(538), SITE(166164)), TX(2793))) {
return listed({TX(14351), TX(2831)});
}
if (truthy(({ const bool t256144 = equal(get(f3_103102, NM(538), SITE(166165)), TX(697)); t256144 ? Value(t256144) : ({ const bool t256143 = equal(get(f3_103102, NM(538), SITE(166166)), TX(227)); !t256143 ? Value(t256143) : get(self, NM(3868), SITE(166167)); }); }))) {
return listed({TX(14381), TX(2831)});
}
double flown_103111 = ({ Value t256148 = ({ const Value t256145 = get(self, NM(2157), SITE(166168)); truthy(t256145) ? t256145 : Value(0.0); }); Jmin(num(t256148), ({ Value t256147 = get(t_103101, NM(2426), SITE(166169)); (num(t256147) - num(({ const Value t256146 = get(self, NM(2800), SITE(166170)); !t256146.none() ? t256146 : get(t_103101, NM(2426), SITE(166171)); }))); })); });
if (truthy(({ const bool t256150 = equal(get(f3_103102, NM(538), SITE(166172)), TX(696)); t256150 ? Value(t256150) : ({ const bool t256149 = equal(get(f3_103102, NM(538), SITE(166173)), TX(227)); !t256149 ? Value(t256149) : get(get(self, NM(914), SITE(166174)), NM(447), SITE(166175)); }); }))) {
return ((flown_103111 < 1.0) ? listed({TX(5094), TX(2831)}) : listed({glue({({ const Value t256151 = G.U_21; ({ const Value t256152[] = {TX(5031), Value(flown_103111)}; invoke(t256151, NM(77), SITE(166176), t256152, uint32_t(2)); }); }), TX(13935)}), TX(2831)}));
}
if ((equal(get(f3_103102, NM(538), SITE(166177)), TX(14082)) && less(get(t_103101, NM(1883), SITE(166178)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t256153 = get(self, NM(3587), SITE(166179)); invoke(t256153, NM(3871), SITE(166180), nullptr, uint32_t(0)); }), NM(1791), SITE(166181))) ? TX(14371) : TX(14372)), TX(2)});
}
if (less(get(t_103101, NM(2426), SITE(166182)), Value(0.0), 2)) {
return (less(get(t_103101, NM(1883), SITE(166183)), Value(2.0), 0) ? listed({TX(14375), TX(2799)}) : listed({TX(14376), TX(2799)}));
}
{
Value h4_103117 = ({ Value t256155; t256155 = ({ const Value t256156 = get(get(self, NM(144), SITE(166184)), NM(1416), SITE(166185)); if (t256156.none()) goto L256154; ({ const Value t256157[] = {get(self, NM(1798), SITE(166186)), d_103103}; invoke(t256156, NM(1540), SITE(166187), t256157, uint32_t(2)); }); }); L256154: t256155; });
if (truthy(h4_103117)) {
return h4_103117;
}
Value l_103118 = ({ Value t256159; t256159 = ({ const Value t256160 = get(get(self, NM(144), SITE(166188)), NM(78), SITE(166189)); const Value t256161 = get(t256160, NM(3889), SITE(166190)); if (t256161.none()) goto L256158; ({ const Value t256162[] = {get(self, NM(144), SITE(166191)), get(self, NM(1798), SITE(166192))}; call(t256161, t256160, t256162, uint32_t(2)); }); }); L256158: t256159; });
if (truthy(l_103118)) {
return listed({l_103118, TX(2)});
}
}
if (full_103104) {
return null;
}
bool low9_103112 = less(get(t_103101, NM(2436), SITE(166193)), Value(30.0), 0);
if (truthy(({ const Value t256167 = ({ Value t256164; t256164 = ({ const Value t256166 = get(({ const Value t256165 = get(self, NM(3587), SITE(166194)); invoke(t256165, NM(3871), SITE(166195), nullptr, uint32_t(0)); }), NM(2375), SITE(166196)); if (t256166.none()) goto L256163; get(t256166, NM(914), SITE(166197)); }); L256163: t256164; }); !truthy(t256167) ? t256167 : Value((equal(get(f3_103102, NM(538), SITE(166198)), TX(228)) || equal(get(f3_103102, NM(538), SITE(166199)), TX(229)))); }))) {
return listed({glue({TX(14382), (less(get(f3_103102, NM(3848), SITE(166201)), Value(15.0), 0) ? TX(4580) : f18116(get(f3_103102, NM(3848), SITE(166200)))), TX(14383), (truthy(get(self, NM(1747), SITE(166203))) ? glue({TX(14384), (truthy(get(self, NM(2450), SITE(166202))) ? TX(12) : TX(9))}) : TX(2))}), (low9_103112 ? TX(5008) : TX(2))});
}
if (((equal(get(f3_103102, NM(538), SITE(166204)), TX(228)) || equal(get(f3_103102, NM(538), SITE(166205)), TX(26))) || equal(get(f3_103102, NM(538), SITE(166206)), TX(227)))) {
return (truthy(get(get(self, NM(914), SITE(166212)), NM(447), SITE(166213))) ? (full_103104 ? null : listed({TX(14351), TX(2831)})) : (equal(get(f3_103102, NM(538), SITE(166211)), TX(228)) ? listed({glue({TX(14382), (less(get(f3_103102, NM(3848), SITE(166208)), Value(15.0), 0) ? TX(4580) : f18116(get(f3_103102, NM(3848), SITE(166207)))), TX(14383), (truthy(get(self, NM(1747), SITE(166210))) ? glue({TX(14384), (truthy(get(self, NM(2450), SITE(166209))) ? TX(12) : TX(9))}) : TX(2))}), (low9_103112 ? TX(5008) : TX(2))}) : null));
}
if (equal(get(f3_103102, NM(538), SITE(166214)), TX(229))) {
return listed({glue({TX(14382), (less(get(f3_103102, NM(3848), SITE(166216)), Value(15.0), 0) ? TX(4580) : f18116(get(f3_103102, NM(3848), SITE(166215)))), TX(14383), (truthy(get(self, NM(1747), SITE(166218))) ? glue({TX(14384), (truthy(get(self, NM(2450), SITE(166217))) ? TX(12) : TX(9))}) : TX(2))}), (low9_103112 ? TX(5008) : TX(2))});
}
if (low9_103112) {
return ({ const Value t256168 = self; ({ const Value t256169[] = {d_103103}; invoke(t256168, NM(3888), SITE(166219), t256169, uint32_t(1)); }); });
}
return null;
}
// function 155243
Value w18198(const Call& c) { Globals& G = *now_; (void)c;   const Value o_103530 = c.fn->held_()[0];  Value n3_103538 = c[0]; Value i_103539 = c[1]; 
return ({ const Value t257277[] = {n3_103538, element(get(o_103530, NM(928), SITE(167343)), i_103539)}; call(G.pic_4858, undefined, t257277, uint32_t(2)); });
}
// hints 155465
Value w18237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_103615 = ({ const Value t257519 = get(self, NM(137), SITE(167607)); invoke(t257519, NM(768), SITE(167608), nullptr, uint32_t(0)); }); Value s2_103616 = (truthy(p_103615) ? ({ const Value t257520 = listed({get(p_103615, NM(2001), SITE(167609)), get(p_103615, NM(1213), SITE(167610)), get(p_103615, NM(194), SITE(167611))}); invoke(t257520, NM(17), SITE(167612), nullptr, uint32_t(0)); }) : TX(2));
if (equal(s2_103616, get(self, NM(3907), SITE(167613)))) {
return undefined;
}
(void)({ const Value t257521 = s2_103616; set(self, NM(3907), t257521, SITE(167614)); t257521; });
Value n3_103617 = ({ const Value t257522 = get(self, NM(339), SITE(167615)); ({ const Value t257523[] = {TX(14457)}; invoke(t257522, NM(2417), SITE(167616), t257523, uint32_t(1)); }); }); Value k_103618 = ({ const Value t257524 = get(self, NM(339), SITE(167617)); ({ const Value t257525[] = {TX(14456)}; invoke(t257524, NM(2417), SITE(167618), t257525, uint32_t(1)); }); });
(void)({ Value t257527 = get(n3_103617, NM(2410), SITE(167620)); ({ const Value t257526 = (truthy(p_103615) ? get(p_103615, NM(2001), SITE(167619)) : TX(2)); set(t257527, NM(768), t257526, SITE(167621)); t257526; }); });
(void)({ Value t257529 = get(k_103618, NM(2410), SITE(167623)); ({ const Value t257528 = (truthy(p_103615) ? get(p_103615, NM(194), SITE(167622)) : TX(2)); set(t257529, NM(768), t257528, SITE(167624)); t257528; }); });
for (Walk t257530(listed({n3_103617, k_103618})); t257530.next();) { Value b_103620 = t257530.now();
(void)({ const Value t257531 = get(b_103620, NM(18), SITE(167625)); ({ const Value t257532[] = {TX(13903), Value(!!truthy(p_103615))}; invoke(t257531, NM(19), SITE(167626), t257532, uint32_t(2)); }); });
}
Value w_103619 = ({ const Value t257533 = p_103615; truthy(t257533) ? t257533 : made(SHAPE(2493), {TX(14484), TX(14485), TX(14486), TX(14487)}); });
(void)({ Value t257537 = ({ const Value t257534 = get(self, NM(339), SITE(167631)); ({ const Value t257535[] = {TX(14493)}; invoke(t257534, NM(2417), SITE(167632), t257535, uint32_t(1)); }); }); ({ const Value t257536 = glue({(truthy(p_103615) ? TX(14488) : TX(14489)), TX(220), get(w_103619, NM(1919), SITE(167627)), TX(14490), get(w_103619, NM(564), SITE(167628)), TX(14491), get(w_103619, NM(665), SITE(167629)), TX(3548), get(w_103619, NM(793), SITE(167630)), TX(14492)}); set(t257537, NM(2365), t257536, SITE(167633)); t257536; }); });
return undefined;
}
// function 155925
Value w18279(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_103801 = c.fn->held_()[0];  Value c2_103827 = c[0]; 
return ({ const Value t258059 = self; ({ const Value t258060[] = {p_103801, c2_103827}; invoke(t258059, NM(1654), SITE(168080), t258060, uint32_t(2)); }); });
}
// act 157035
Value w18398(const Call& c) { (void)c;     Value x_103990 = c[0]; Value k_103991 = c[1]; Value D10_103992 = c[2]; 
return f5209(x_103990, k_103991, D10_103992);
}
// act 157345
Value w18491(const Call& c) { (void)c;     Value x_104075 = c[0]; Value k_104076 = c[1]; Value D10_104077 = c[2]; 
(void)({ const Value t258404 = TX(3008); set(get(get(x_104075, NM(77), SITE(168453)), NM(2039), SITE(168454)), NM(75), t258404, SITE(168455)); t258404; });
(void)({ const double t258405 = 1.0; set(get(x_104075, NM(196), SITE(168456)), NM(2057), Value(t258405), SITE(168457)); t258405; });
(void)({ const Value t258406 = D10_104077; ({ const Value t258407[] = {get(x_104075, NM(77), SITE(168458))}; invoke(t258406, NM(2553), SITE(168459), t258407, uint32_t(1)); }); });
return undefined;
}
// function 157636
Value w18585(const Call& c) { (void)c;     Value x_104170 = c[0]; 
return Value((less(get(x_104170, NM(140), SITE(168651)), Value(2.0), 1) && less(get(x_104170, NM(140), SITE(168652)), Value(19.0), 0)));
}
// atHome 158231
Value w18669(const Call& c) { (void)c;     Value e_104330 = c[0]; 
return Value((!truthy(e_104330) || (!truthy(get(e_104330, NM(1474), SITE(168801))) && !equal(get(e_104330, NM(56), SITE(168802)), TX(3300)))));
}
// function 158630
Value w18746(const Call& c) { (void)c;     Value q2_104467 = c[0]; 
return Value(equal(get(q2_104467, NM(158), SITE(168984)), TX(1279)));
}
// text 158813
Value w18811(const Call& c) { Globals& G = *now_; (void)c;     Value r_104535 = c[0]; 
return glue({TX(15605), ({ const Value t259110[] = {({ const Value t259111[] = {r_104535}; call(G.he_4989, undefined, t259111, uint32_t(1)); })}; call(G.cap3_4991, undefined, t259110, uint32_t(1)); }), TX(15606)});
}
// title 158815
Value w18819(const Call& c) { (void)c;      
return TX(15609);
}
// text 158815
Value w18820(const Call& c) { (void)c;      
return TX(15610);
}
// function 158821
Value w18845(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104556 = c.fn->held_()[0];  Value c2_104557 = c[0]; 
return ({ const bool t259165 = ({ Value t259163 = get(c2_104557, NM(49), SITE(169128)); equal(t259163, ({ Value t259160; t259160 = ({ const Value t259162 = ({ const Value t259161 = get(s2_104556, NM(798), SITE(169129)); if (t259161.none()) goto L259159; get(t259161, NM(251), SITE(169130)); }); if (t259162.none()) goto L259159; get(t259162, NM(957), SITE(169131)); }); L259159: t259160; })); }); !t259165 ? Value(t259165) : ({ const Value t259164[] = {s2_104556, c2_104557}; call(G.fit_5096, undefined, t259164, uint32_t(2)); }); });
}
// unhorn 159224
Value w18898(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104698 = c[0]; Value id_104699 = c[1]; 
(void)({ const Value t259672[] = {s2_104698}; call(G.free2_5105, undefined, t259672, uint32_t(1)); });
Value c2_104700 = ({ const Value t259673[] = {s2_104698, id_104699}; call(G.own8_5032, undefined, t259673, uint32_t(2)); });
(void)({ const Value t259674[] = {({ const Value t259680 = ({ const Value t259677 = ({ const Value t259676 = c2_104700; !truthy(t259676) ? t259676 : ({ const Value t259675[] = {c2_104700}; call(G.hornOf_5045, undefined, t259675, uint32_t(1)); }); }); !truthy(t259677) ? t259677 : Value(!truthy(get(c2_104700, NM(1971), SITE(169511)))); }); !truthy(t259680) ? t259680 : Value(({ Value t259679 = get(c2_104700, NM(951), SITE(169512)); less(t259679, ({ const Value t259678[] = {s2_104698}; call(G.stamp2_5031, undefined, t259678, uint32_t(1)); }), 2); })); }), TX(2856)}; call(G.need2_5104, undefined, t259674, uint32_t(2)); });
(void)({ const Value t259683 = ({ const Value t259682 = s2_104698; Value t259681 = get(t259682, NM(3168), SITE(169513)); if (!truthy(t259681)) { t259681 = Value(array()); set(t259682, NM(3168), t259681, SITE(169514)); } t259681; }); ({ const Value t259684[] = {get(c2_104700, NM(815), SITE(169515))}; invoke(t259683, NM(2), SITE(169516), t259684, uint32_t(1)); }); });
(void)({ const double t259685 = 0.0; set(c2_104700, NM(815), Value(t259685), SITE(169517)); t259685; });
return undefined;
}
// scenelater 159392
Value w18919(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104766 = c[0]; Value id_104767 = c[1]; 
(void)({ const Value t259927[] = {s2_104766}; call(G.free2_5105, undefined, t259927, uint32_t(1)); });
if (truthy(get(s2_104766, NM(2039), SITE(169657)))) {
(void)({ const Value t259928 = id_104767; set(get(s2_104766, NM(2039), SITE(169658)), NM(2002), t259928, SITE(169659)); t259928; });
}
return undefined;
}
// hopeless 159747
Value w18961(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104872 = c[0]; 
return Value((((!!truthy(get(s2_104872, NM(2015), SITE(170054))) && less(get(get(s2_104872, NM(2015), SITE(170055)), NM(12), SITE(170056)), Value(4000.0), 1)) && ({ Value t260395 = get(get(s2_104872, NM(2015), SITE(170057)), NM(12), SITE(170058)); less(t260395, Value((num(({ const Value t260392[] = {({ const Value t260393 = get(s2_104872, NM(1417), SITE(170059)); ({ const Value t260394[] = {G.worth_7149}; invoke(t260393, NM(16), SITE(170060), t260394, uint32_t(1)); }); })}; call(G.sum3_4916, undefined, t260392, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_104872, NM(1942), SITE(170061)), Value(300.0), 0)));
}
// function 160949
Value w19063(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105095 = c[0]; 
return ({ const Value t261162[] = {q2_105095}; call(G.sec5_4919, undefined, t261162, uint32_t(1)); });
}
// function 160961
Value w19067(const Call& c) { (void)c;   const Value id_105099 = c.fn->held_()[0];  Value c3_105109 = c[0]; 
return Value(({ Value t261256 = get(c3_105109, NM(49), SITE(170945)); equal(t261256, Value(num(id_105099))); }));
}
// function 160987
Value w19098(const Call& c) { (void)c;   const Value s2_105153 = c.fn->held_()[0];  Value k2_105166 = c[0]; 
return element(get(s2_105153, NM(35), SITE(171294)), k2_105166);
}
// function 161029
Value w19132(const Call& c) { (void)c;     Value x_105213 = c[0]; 
return ({ const Value t261753 = ({ const Value t261749 = ({ const Value t261748 = get(x_105213, NM(581), SITE(171421)); !truthy(t261748) ? t261748 : Value(!truthy(get(get(x_105213, NM(581), SITE(171422)), NM(937), SITE(171423)))); }); !truthy(t261749) ? t261749 : Value(!truthy(get(get(x_105213, NM(581), SITE(171424)), NM(251), SITE(171425)))); }); !truthy(t261753) ? t261753 : ({ const bool t261752 = !truthy(get(get(x_105213, NM(250), SITE(171426)), NM(879), SITE(171427))); t261752 ? Value(t261752) : ({ const Value t261750 = regex(TX(15936), ""); ({ const Value t261751[] = {get(get(x_105213, NM(250), SITE(171428)), NM(879), SITE(171429))}; invoke(t261750, NM(225), SITE(171430), t261751, uint32_t(1)); }); }); }); });
}
// wait 161386
Value w19229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_105421 = c[0]; 
return Value(({ Value t262454 = get(get(run9_105421, NM(881), SITE(172245)), NM(2038), SITE(172246)); (num(t262454) - num(get(get(run9_105421, NM(881), SITE(172247)), NM(2114), SITE(172248)))); }));
}
// slip 161422
Value w19236(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_105458 = c[0]; Value t_105459 = c[1]; 
const Value t262503 = get(self, NM(3587), SITE(172363)); needObject(t262503); Value S37_105460 = get(t262503, NM(631), SITE(172364)); Value r_105461 = get(S37_105460, NM(1826), SITE(172365)); Value run9_105462 = get(r_105461, NM(351), SITE(172366)); Value res_105463 = ({ const Value t262504 = self; ({ const Value t262505[] = {t_105459}; invoke(t262504, NM(2396), SITE(172367), t262505, uint32_t(1)); }); }); Value o_105464 = ({ const Value t262506 = self; ({ const Value t262507[] = {res_105463}; invoke(t262506, NM(2063), SITE(172368), t262507, uint32_t(1)); }); }); Value th2_105465 = get(run9_105462, NM(2038), SITE(172369)); Value y_105466 = ({ const Value t262509 = ({ const Value t262508 = get(run9_105462, NM(2108), SITE(172370)); !truthy(t262508) ? t262508 : Value(!truthy(get(run9_105462, NM(882), SITE(172371)))); }); !truthy(t262509) ? t262509 : get(run9_105462, NM(2109), SITE(172372)); }); Value w_105467 = ({ const Value t262512 = o_105464; !truthy(t262512) ? t262512 : ({ Value t262511 = ({ Value t262510 = G.WHY_5191; element(t262510, get(o_105464, NM(2110), SITE(172373))); }); element(t262511, (truthy(get(o_105464, NM(284), SITE(172374))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_105461, NM(2388), SITE(172375)))) {
(void)({ const Value t262513 = self; ({ const Value t262514[] = {r_105461, res_105463}; invoke(t262513, NM(433), SITE(172376), t262514, uint32_t(2)); }); });
}
(void)({ const Value t262564 = glue({TX(4818), (truthy(o_105464) ? (truthy(get(o_105464, NM(284), SITE(172378))) ? TX(3542) : glue({({ const Value t262515[] = {get(th2_105465, NM(64), SITE(172377))}; call(G.h2_5189, undefined, t262515, uint32_t(1)); }), TX(16377)})) : (looseEqual(get(res_105463, NM(2107), SITE(172382)), null) ? TX(4805) : (less(get(res_105463, NM(1496), SITE(172381)), Value(0.0), 0) ? glue({({ const Value t262516[] = {get(res_105463, NM(2107), SITE(172379))}; call(G.f_5188, undefined, t262516, uint32_t(1)); }), TX(16378)}) : ({ const Value t262517[] = {get(res_105463, NM(2107), SITE(172380))}; call(G.f_5188, undefined, t262517, uint32_t(1)); })))), TX(2693), (truthy(o_105464) ? glue({TX(2753), w_105467, (truthy(({ const Value t262519 = regex(TX(16379), ""); ({ const Value t262520[] = {w_105467}; invoke(t262519, NM(225), SITE(172384), t262520, uint32_t(1)); }); })) ? glue({TX(220), ({ const Value t262518[] = {get(o_105464, NM(2111), SITE(172383))}; call(G.f_5188, undefined, t262518, uint32_t(1)); }), TX(2729)}) : TX(2)), TX(16380)}) : TX(2)), (less(get(res_105463, NM(2037), SITE(172387)), Value(0.0), 1) ? glue({TX(16381), ({ const Value t262521[] = {({ const Value t262522 = get(r_105461, NM(1244), SITE(172385)); truthy(t262522) ? t262522 : glue({TX(3402), Value(Jround(num(get(res_105463, NM(2037), SITE(172386))))), TX(3403)}); })}; call(G.h2_5189, undefined, t262521, uint32_t(1)); }), TX(2695)}) : TX(2)), (truthy(({ const Value t262526 = get(get(S37_105460, NM(2375), SITE(172391)), NM(1078), SITE(172392)); !truthy(t262526) ? t262526 : Value((!looseEqual(get(res_105463, NM(2107), SITE(172393)), null) || less(get(res_105463, NM(1496), SITE(172394)), Value(0.0), 0))); })) ? ({ const Value t262524 = glue({TX(16382), ({ const Value t262523[] = {get(res_105463, NM(1496), SITE(172388)), Value(equal(get(run9_105462, NM(276), SITE(172389)), TX(3380)))}; call(G.startWord_5192, undefined, t262523, uint32_t(2)); }), TX(2695)}); ({ const Value t262525[] = {regex(TX(16383), ""), TX(2)}; invoke(t262524, NM(1561), SITE(172390), t262525, uint32_t(2)); }); }) : TX(2)), TX(16384), (truthy(th2_105465) ? glue({TX(16385), ({ const Value t262527[] = {get(th2_105465, NM(64), SITE(172395))}; call(G.h2_5189, undefined, t262527, uint32_t(1)); }), TX(16386)}) : TX(2)), TX(16387), (truthy(y_105466) ? ({ Value t262532 = ({ const Value t262528 = get(run9_105462, NM(2109), SITE(172396)); ({ const Value t262529[] = {Value(2.0)}; invoke(t262528, NM(189), SITE(172397), t262529, uint32_t(1)); }); }); f19238(TX(15906), t262532, ({ const Value t262530 = get(th2_105465, NM(2109), SITE(172398)); ({ const Value t262531[] = {Value(2.0)}; invoke(t262530, NM(189), SITE(172399), t262531, uint32_t(1)); }); }), th2_105465); }) : TX(2)), (truthy(({ const Value t262549 = ({ const Value t262546 = th2_105465; !truthy(t262546) ? t262546 : Value(!truthy(y_105466)); }); !truthy(t262549) ? t262549 : Value((std::fabs(num(({ const Value t262547 = self; ({ const Value t262548[] = {run9_105462}; invoke(t262547, NM(881), SITE(172406), t262548, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t262545 = (less(({ const Value t262537 = self; ({ const Value t262538[] = {run9_105462}; invoke(t262537, NM(881), SITE(172402), t262538, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t262535 = ({ const Value t262533 = self; ({ const Value t262534[] = {run9_105462}; invoke(t262533, NM(881), SITE(172400), t262534, uint32_t(1)); }); }); ({ const Value t262536[] = {Value(2.0)}; invoke(t262535, NM(189), SITE(172401), t262536, uint32_t(1)); }); }) : TX(3464)); f19238(TX(16042), t262545, (less(({ const Value t262543 = self; ({ const Value t262544[] = {run9_105462}; invoke(t262543, NM(881), SITE(172405), t262544, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t262541 = Value((-num(({ const Value t262539 = self; ({ const Value t262540[] = {run9_105462}; invoke(t262539, NM(881), SITE(172403), t262540, uint32_t(1)); }); })))); ({ const Value t262542[] = {Value(2.0)}; invoke(t262541, NM(189), SITE(172404), t262542, uint32_t(1)); }); }) : TX(3464)), th2_105465); }) : TX(2)), ({ Value t262554 = (truthy(({ const Value t262551 = get(res_105463, NM(1496), SITE(172408)); truthy(t262551) ? t262551 : Value(!looseEqual(get(res_105463, NM(2107), SITE(172409)), null)); })) ? ({ const Value t262550[] = {get(res_105463, NM(1496), SITE(172407))}; call(G.f_5188, undefined, t262550, uint32_t(1)); }) : TX(3464)); f19238(TX(15904), t262554, ({ const Value t262553 = th2_105465; !truthy(t262553) ? t262553 : ({ const Value t262552[] = {get(th2_105465, NM(1496), SITE(172410))}; call(G.f_5188, undefined, t262552, uint32_t(1)); }); }), th2_105465); }), ({ Value t262558 = glue({TX(13972), ({ const Value t262555[] = {get(res_105463, NM(2107), SITE(172411))}; call(G.f_5188, undefined, t262555, uint32_t(1)); }), TX(16388)}); f19238(TX(15905), t262558, ({ const Value t262557 = th2_105465; !truthy(t262557) ? t262557 : glue({TX(13972), ({ const Value t262556[] = {get(th2_105465, NM(2107), SITE(172412))}; call(G.f_5188, undefined, t262556, uint32_t(1)); }), TX(16388)}); }), th2_105465); }), (truthy(y_105466) ? ({ Value t262561 = ({ Value t262559 = get(res_105463, NM(2107), SITE(172413)); f19237(t262559, get(run9_105462, NM(2109), SITE(172414))); }); f19238(TX(16389), t262561, ({ Value t262560 = get(th2_105465, NM(2107), SITE(172415)); f19237(t262560, get(th2_105465, NM(2109), SITE(172416))); }), th2_105465); }) : TX(2)), (truthy(({ const bool t262563 = !truthy(th2_105465); !t262563 ? Value(t262563) : element(get(get(S37_105460, NM(351), SITE(172419)), NM(2387), SITE(172420)), 0.0); })) ? f19238(TX(16390), ({ const Value t262562[] = {element(element(get(get(S37_105460, NM(351), SITE(172417)), NM(2387), SITE(172418)), 0.0), 0.0)}; call(G.f_5188, undefined, t262562, uint32_t(1)); }), undefined, th2_105465) : TX(2)), TX(16391)}); set(el2_105458, NM(2399), t262564, SITE(172421)); t262564; });
(void)({ const bool t262565 = true; set(get(S37_105460, NM(351), SITE(172422)), NM(344), Value(t262565), SITE(172423)); t262565; });
return undefined;
}
// function 163451
Value w19468(const Call& c) { (void)c;   const Value c2_105980 = c.fn->held_()[0];  Value p_105981 = c[0]; 
return ({ Value t263861 = get(c2_105980, NM(77), SITE(173510)); f5676(p_105981, 1.05, 1.5, t263861, get(c2_105980, NM(147), SITE(173511))); });
}
// function 163830
Value w19547(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106194 = c[0]; 
const Value t264348 = c2_106194; needObject(t264348); Value P15_106195 = get(t264348, NM(663), SITE(173922)); double x_106196 = (num(get(P15_106195, NM(1709), SITE(173923))) - 0.5); Value w_106197 = ({ const Value t264349[] = {TX(2930), get(P15_106195, NM(465), SITE(173924))}; construct(G.Way2_5242, t264349, uint32_t(2)); });
(void)({ const Value t264352 = ({ const Value t264350 = w_106197; ({ const Value t264351[] = {Value(x_106196), Value(1.05)}; invoke(t264350, NM(945), SITE(173925), t264351, uint32_t(2)); }); }); ({ const Value t264353[] = {Value(1.0)}; invoke(t264352, NM(674), SITE(173926), t264353, uint32_t(1)); }); });
Value t0_106198 = get(w_106197, NM(147), SITE(173927));
(void)({ const Value t264364 = ({ const Value t264362 = ({ const Value t264360 = ({ const Value t264358 = ({ const Value t264356 = ({ const Value t264354 = w_106197; ({ const Value t264355[] = {TX(835), Value(1.6), made(SHAPE(921), {made(SHAPE(2638), {listed({Value(0.16), Value(0.5)}), Value((-0.5))})})}; invoke(t264354, NM(949), SITE(173928), t264355, uint32_t(3)); }); }); ({ const Value t264357[] = {TX(1202), Value(0.5)}; invoke(t264356, NM(949), SITE(173929), t264357, uint32_t(2)); }); }); ({ const Value t264359[] = {TX(702), Value(1.6)}; invoke(t264358, NM(949), SITE(173930), t264359, uint32_t(2)); }); }); ({ const Value t264361[] = {TX(807), Value(1.8), made(SHAPE(921), {made(SHAPE(945), {Value((-0.4))})})}; invoke(t264360, NM(949), SITE(173931), t264361, uint32_t(3)); }); }); ({ const Value t264363[] = {get(P15_106195, NM(465), SITE(173932)), Value(1.05)}; invoke(t264362, NM(945), SITE(173933), t264363, uint32_t(2)); }); }); invoke(t264364, NM(75), SITE(173934), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106197, NM(147), SITE(173935)), listed({listed({add(t0_106198, Value(1.1)), TX(2930), TX(16575)})}), listed({listed({add(t0_106198, Value(1.6)), TX(4445), Value(0.0), Value(0.8), add(t0_106198, Value(3.2))})}), Value(function(w19548, "at", 1, {w_106197, t0_106198, Value(x_106196)}, 2))});
}
// function 163857
Value w19555(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106215 = c[0]; 
const Value t264410 = c2_106215; needObject(t264410); Value P15_106216 = get(t264410, NM(663), SITE(173968)); Value w_106217 = ({ const Value t264411[] = {TX(2930), get(P15_106216, NM(465), SITE(173969))}; construct(G.Way2_5242, t264411, uint32_t(2)); });
(void)({ const Value t264420 = ({ const Value t264418 = ({ const Value t264416 = ({ const Value t264414 = ({ const Value t264412 = w_106217; ({ const Value t264413[] = {Value(1.0)}; invoke(t264412, NM(674), SITE(173970), t264413, uint32_t(1)); }); }); ({ const Value t264415[] = {TX(65), Value(3.4), made(SHAPE(2643), {made(SHAPE(1412), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3981)})}; invoke(t264414, NM(949), SITE(173971), t264415, uint32_t(3)); }); }); ({ const Value t264417[] = {TX(4405), Value(2.4), made(SHAPE(921), {made(SHAPE(2644), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t264416, NM(949), SITE(173972), t264417, uint32_t(3)); }); }); ({ const Value t264419[] = {TX(861), Value(1.6)}; invoke(t264418, NM(949), SITE(173973), t264419, uint32_t(2)); }); }); invoke(t264420, NM(75), SITE(173974), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106217, NM(147), SITE(173975)), listed({listed({Value(4.0), TX(2930), TX(16577)})}), ({ const Value t264421 = G.RING_5320; ({ const Value t264422[] = {Value(function(w19556, "", 1, {}, 2))}; invoke(t264421, NM(16), SITE(173976), t264422, uint32_t(1)); }); }), Value(function(w19557, "at", 1, {w_106217, P15_106216}, 2))});
}
// at 163884
Value w19564(const Call& c) { (void)c;   const Value h4_106236 = c.fn->held_()[0]; const Value r_106235 = c.fn->held_()[1];  Value t_106239 = c[0]; 
return made(SHAPE(2646), {({ const Value t264508 = h4_106236; ({ const Value t264509[] = {t_106239}; invoke(t264508, NM(53), SITE(174028), t264509, uint32_t(1)); }); }), listed({({ const Value t264510 = r_106235; ({ const Value t264511[] = {t_106239}; invoke(t264510, NM(53), SITE(174029), t264511, uint32_t(1)); }); })})});
}
// DIM 163919
Value w19580(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_5359;
}
// rest4 165285
Value w19741(const Call& c) { (void)c;      
return Value(0.0);
}
// function 165415
Value w19782(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106676 = c[0]; 
const Value t265791 = c2_106676; needObject(t265791); Value P15_106677 = get(t265791, NM(663), SITE(174995)); double x_106678 = (num(get(P15_106677, NM(465), SITE(174996))) - 0.82); Value g_106679 = ({ const Value t265792[] = {TX(4380), ({ const Value t265793[] = {P15_106677}; call(G.door3_5392, undefined, t265793, uint32_t(1)); })}; construct(G.Way2_5242, t265792, uint32_t(2)); }); Value h4_106680 = ({ const Value t265794[] = {TX(2925), get(P15_106677, NM(465), SITE(174997))}; construct(G.Way2_5242, t265794, uint32_t(2)); });
(void)({ const Value t265797 = ({ const Value t265795 = g_106679; ({ const Value t265796[] = {Value(x_106678), Value(0.8)}; invoke(t265795, NM(945), SITE(174998), t265796, uint32_t(2)); }); }); ({ const Value t265798[] = {Value(1.0)}; invoke(t265797, NM(674), SITE(174999), t265798, uint32_t(1)); }); });
Value t0_106681 = get(g_106679, NM(147), SITE(175000));
(void)({ const Value t265806 = ({ const Value t265803 = ({ const Value t265801 = ({ const Value t265799 = g_106679; ({ const Value t265800[] = {TX(997), Value(3.2)}; invoke(t265799, NM(949), SITE(175001), t265800, uint32_t(2)); }); }); ({ const Value t265802[] = {TX(62), Value(2.6)}; invoke(t265801, NM(949), SITE(175002), t265802, uint32_t(2)); }); }); ({ const Value t265804[] = {({ const Value t265805[] = {P15_106677}; call(G.door3_5392, undefined, t265805, uint32_t(1)); }), Value(0.9)}; invoke(t265803, NM(945), SITE(175003), t265804, uint32_t(2)); }); }); ({ const Value t265807[] = {Value(1.0)}; invoke(t265806, NM(75), SITE(175004), t265807, uint32_t(1)); }); });
(void)({ const Value t265818 = ({ const Value t265816 = ({ const Value t265814 = ({ const Value t265812 = ({ const Value t265810 = ({ const Value t265808 = h4_106680; ({ const Value t265809[] = {Value(1.0)}; invoke(t265808, NM(674), SITE(175005), t265809, uint32_t(1)); }); }); ({ const Value t265811[] = {TX(4405), add(t0_106681, Value(0.4))}; invoke(t265810, NM(949), SITE(175006), t265811, uint32_t(2)); }); }); ({ const Value t265813[] = {Value((-1.0))}; invoke(t265812, NM(674), SITE(175007), t265813, uint32_t(1)); }); }); ({ const Value t265815[] = {TX(983), Value(1.2)}; invoke(t265814, NM(949), SITE(175008), t265815, uint32_t(2)); }); }); ({ const Value t265817[] = {TX(65), Value(3.0)}; invoke(t265816, NM(949), SITE(175009), t265817, uint32_t(2)); }); }); invoke(t265818, NM(75), SITE(175010), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {({ const Value t265819[] = {g_106679, h4_106680}; call(G.longest_5243, undefined, t265819, uint32_t(2)); }), listed({listed({add(t0_106681, Value(1.0)), TX(4380), (truthy(Jmod(num(get(c2_106676, NM(140), SITE(175011))), 2.0)) ? TX(16738) : TX(16739))})}), Value(array()), Value(function(w19783, "at", 1, {h4_106680, g_106679}, 2))});
}
// still 165779
Value w19842(const Call& c) { Globals& G = *now_; (void)c;     Value x_106804 = c[0]; Value V4_106805 = c[1]; Value P15_106806 = c[2]; Value s2_106807 = c[3]; 
const Value t266200 = V4_106805; needObject(t266200); Value k_106808 = get(t266200, NM(158), SITE(175238)); Value X_106809 = get(t266200, NM(108), SITE(175239)); Value g_106810 = get(t266200, NM(8), SITE(175240)); Value w_106811 = get(t266200, NM(4), SITE(175241)); Value h4_106812 = get(t266200, NM(197), SITE(175242)); Value B13_106813 = get(V4_106805, NM(113), SITE(175243)); Value R4_106814 = ({ const Value t266201[] = {Value(31.0)}; call(G.rng6_5403, undefined, t266201, uint32_t(1)); }); Value p_106815 = ({ const Value t266202[] = {x_106804, k_106808}; construct(G.Pen2_1682, t266202, uint32_t(2)); }); double L3_106816 = (num(w_106811) / num(k_106808));
Value G17_106817 = ({ const Value t266203 = x_106804; ({ const Value t266204[] = {Value(0.0), Value(0.0), Value(0.0), B13_106813}; invoke(t266203, NM(280), SITE(175244), t266204, uint32_t(4)); }); });
(void)({ const Value t266205 = G17_106817; ({ const Value t266206[] = {Value(0.0), TX(16804)}; invoke(t266205, NM(43), SITE(175245), t266206, uint32_t(2)); }); });
(void)({ const Value t266207 = G17_106817; ({ const Value t266208[] = {Value(1.0), TX(16805)}; invoke(t266207, NM(43), SITE(175246), t266208, uint32_t(2)); }); });
(void)({ const Value t266209 = G17_106817; set(x_106804, NM(25), t266209, SITE(175247)); t266209; });
(void)({ const Value t266210 = x_106804; ({ const Value t266211[] = {Value(0.0), Value(0.0), w_106811, B13_106813}; invoke(t266210, NM(44), SITE(175248), t266211, uint32_t(4)); }); });
(void)({ const Value t266212 = p_106815; ({ const Value t266213[] = {Value(0.0), B13_106813, Value(function(w19843, "", 1, {Value(L3_106816), R4_106814}, 2))}; invoke(t266212, NM(53), SITE(175249), t266213, uint32_t(3)); }); });
(void)(G17_106817 = ({ const Value t266214 = x_106804; ({ const Value t266215[] = {Value(0.0), B13_106813, Value(0.0), g_106810}; invoke(t266214, NM(280), SITE(175250), t266215, uint32_t(4)); }); }));
(void)({ const Value t266216 = G17_106817; ({ const Value t266217[] = {Value(0.0), TX(16806)}; invoke(t266216, NM(43), SITE(175251), t266217, uint32_t(2)); }); });
(void)({ const Value t266218 = G17_106817; ({ const Value t266219[] = {Value(1.0), TX(16807)}; invoke(t266218, NM(43), SITE(175252), t266219, uint32_t(2)); }); });
(void)({ const Value t266220 = G17_106817; set(x_106804, NM(25), t266220, SITE(175253)); t266220; });
(void)({ const Value t266221 = x_106804; ({ const Value t266222[] = {Value(0.0), B13_106813, w_106811, Value((num(h4_106812) - num(B13_106813)))}; invoke(t266221, NM(44), SITE(175254), t266222, uint32_t(4)); }); });
{ double n3_106823 = 0.0;
for (; (n3_106823 < (L3_106816 * 110.0)); (n3_106823 = (n3_106823 + 1.0))) {
{
(void)({ const Value t266224 = (less(call(R4_106814, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(16808) : TX(16809)); set(x_106804, NM(25), t266224, SITE(175255)); t266224; });
(void)({ const Value t266225 = x_106804; ({ const Value t266226[] = {Value((num(call(R4_106814, undefined, nullptr, uint32_t(0))) * num(w_106811))), add(B13_106813, Value(({ Value t266227 = call(R4_106814, undefined, nullptr, uint32_t(0)); (num(t266227) * (num(h4_106812) - num(B13_106813))); }))), Value(2.2), Value(1.5)}; invoke(t266225, NM(44), SITE(175256), t266226, uint32_t(4)); }); });
}
} }
(void)({ const Value t266228 = TX(16810); set(x_106804, NM(173), t266228, SITE(175257)); t266228; });
for (Walk t266229(listed({Value(0.2), Value(0.04)})); t266229.next();) { Value y_106824 = t266229.now();
{
(void)({ const double t266230 = (0.11 * num(k_106808)); set(x_106804, NM(177), Value(t266230), SITE(175258)); t266230; });
(void)({ const Value t266231 = x_106804; invoke(t266231, NM(174), SITE(175259), nullptr, uint32_t(0)); });
(void)({ const Value t266232 = x_106804; ({ const Value t266233[] = {({ const Value t266234[] = {add(get(P15_106806, NM(356), SITE(175260)), Value(0.3))}; call(X_106809, undefined, t266234, uint32_t(1)); }), Value((num(g_106810) - (num(y_106824) * num(k_106808))))}; invoke(t266232, NM(181), SITE(175261), t266233, uint32_t(2)); }); });
(void)({ const Value t266235 = x_106804; ({ const Value t266236[] = {({ const Value t266237[] = {add(get(P15_106806, NM(154), SITE(175262)), Value(1.0))}; call(X_106809, undefined, t266237, uint32_t(1)); }), Value((num(g_106810) - ((num(y_106824) - 0.05) * num(k_106808)))), add(w_106811, Value(9.0)), Value((num(g_106810) - ((num(y_106824) - 0.16) * num(k_106808))))}; invoke(t266235, NM(227), SITE(175263), t266236, uint32_t(4)); }); });
(void)({ const Value t266238 = x_106804; invoke(t266238, NM(178), SITE(175264), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t266239 = TX(16620); set(x_106804, NM(25), t266239, SITE(175265)); t266239; });
(void)({ const Value t266240 = x_106804; ({ const Value t266241[] = {Value(0.0), B13_106813, w_106811, Value((0.03 * num(k_106808)))}; invoke(t266240, NM(44), SITE(175266), t266241, uint32_t(4)); }); });
return undefined;
}
// eased 166357
Value w19924(const Call& c) { (void)c;     Value d_107051 = c[0]; 
return Value((equal(get(d_107051, NM(158), SITE(175542)), TX(1339)) || equal(get(d_107051, NM(158), SITE(175543)), TX(4435))));
}
// function 167489
Value w19968(const Call& c) { (void)c;     Value q2_107171 = c[0]; 
return get(q2_107171, NM(147), SITE(175648));
}
// function 167492
Value w19969(const Call& c) { (void)c;     Value c2_107172 = c[0]; 
const Value t266898 = c2_107172; needObject(t266898); Value P15_107173 = get(t266898, NM(663), SITE(175649)); Value a2_107174 = add(get(P15_107173, NM(152), SITE(175650)), Value(1.34)); double hole5_107175 = (num(get(P15_107173, NM(198), SITE(175651))) - 1.72); double z_107176 = 5.5;

return made(SHAPE(2675), {Value(13.0), Value(array()), Value(array()), Value(function(w19971, "view", 1, {P15_107173, Value(hole5_107175), a2_107174}, 2)), Value(function(w19972, "at", 1, {Value(hole5_107175), a2_107174}, 0))});
}
// function 167694
Value w20031(const Call& c) { (void)c;     Value p2_107351 = c[0]; 
return ({ const Value t267342 = p2_107351; ({ const Value t267343[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t267342, NM(330), SITE(176010), t267343, uint32_t(3)); }); });
}
// function 167841
Value w20080(const Call& c) { (void)c;      
return Value(1.0);
}
// room 168104
Value w20118(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* kind3_107568 = box(c[0]); 
Value x_107569 = get(self, NM(2047), SITE(176487));
if (!truthy(get(self, NM(951), SITE(176488)))) {
{
(void)({ const Value t267920 = ({ const Value t267919 = x_107569; invoke(t267919, NM(3704), SITE(176489), nullptr, uint32_t(0)); }); set(self, NM(951), t267920, SITE(176490)); t267920; });
(void)({ Value t267923 = get(get(self, NM(951), SITE(176492)), NM(657), SITE(176493)); ({ const Value t267922 = ({ const Value t267921 = self; invoke(t267921, NM(657), SITE(176491), nullptr, uint32_t(0)); }); set(t267923, NM(515), t267922, SITE(176494)); t267922; }); });
(void)({ const Value t267924 = get(self, NM(951), SITE(176495)); ({ const Value t267925[] = {get(x_107569, NM(3694), SITE(176496))}; invoke(t267924, NM(3696), SITE(176497), t267925, uint32_t(1)); }); });
(void)({ const Value t267926 = get(self, NM(951), SITE(176498)); set(self, NM(615), t267926, SITE(176499)); t267926; });
if (truthy(get(x_107569, NM(3697), SITE(176500)))) {
{
Value m3_107570 = ({ const Value t267928 = ({ const Value t267927 = x_107569; invoke(t267927, NM(3697), SITE(176501), nullptr, uint32_t(0)); }); set(self, NM(615), t267928, SITE(176502)); t267928; });
(void)({ const double t267929 = (-14.0); set(get(m3_107570, NM(3698), SITE(176503)), NM(515), Value(t267929), SITE(176504)); t267929; });
(void)({ const double t267930 = 8.0; set(get(m3_107570, NM(688), SITE(176505)), NM(515), Value(t267930), SITE(176506)); t267930; });
(void)({ const double t267931 = 2.5; set(get(m3_107570, NM(1918), SITE(176507)), NM(515), Value(t267931), SITE(176508)); t267931; });
(void)({ const double t267932 = 0.004; set(get(m3_107570, NM(3699), SITE(176509)), NM(515), Value(t267932), SITE(176510)); t267932; });
(void)({ const double t267933 = 0.16; set(get(m3_107570, NM(3700), SITE(176511)), NM(515), Value(t267933), SITE(176512)); t267933; });
(void)({ const Value t267934 = m3_107570; ({ const Value t267935[] = {get(self, NM(951), SITE(176513))}; invoke(t267934, NM(3696), SITE(176514), t267935, uint32_t(1)); }); });
}
}
}
}
(void)(kind3_107568->v = ({ const Value t267936[] = {kind3_107568->v}; call(G.echoOf_5504, undefined, t267936, uint32_t(1)); }));
return ({ const Value t267938 = get(self, NM(1610), SITE(176515)); const Value t267939 = kind3_107568->v; Value t267937 = element(t267938, t267939); if (!truthy(t267937)) { t267937 = ({ const Value t267940 = Value(function(w20119, "", 0, {x_107569, Value(reinterpret_cast<uint64_t>(kind3_107568), 0), self}, 2)); call(t267940, undefined, nullptr, uint32_t(0)); }); put(t267938, t267939, t267937); } t267937; });
}
// function 169032
Value w20248(const Call& c) { (void)c;   const Value G17_107880 = c.fn->held_()[0]; const double up6_107888 = num(c.fn->held_()[1]);  Value p2_107937 = c[0]; 
for (Walk t269456(get(G17_107880, NM(1748), SITE(177993))); t269456.next();) { Value m3_107938 = t269456.now();
(void)({ const Value t269457 = p2_107937; ({ const Value t269458[] = {m3_107938, Value(0.0), Value(function(w20249, "", 1, {Value(up6_107888), G17_107880}, 2))}; invoke(t269457, NM(447), SITE(177994), t269458, uint32_t(3)); }); });
}
return undefined;
}
// at15 169164
Value f20266(Value m3_108029, Value y_108030, Value f3_108031, Value p_108020, Value X_108023, Value B13_108026, Value k_108027) { 
return ({ const Value t269639 = p_108020; ({ const Value t269640[] = {({ const Value t269641[] = {m3_108029}; call(X_108023, undefined, t269641, uint32_t(1)); }), Value((num(B13_108026) - (num(y_108030) * num(k_108027)))), f3_108031}; invoke(t269639, NM(53), SITE(178227), t269640, uint32_t(3)); }); });
}
Value w20266(const Call& c) { (void)c; const Value p_108020 = c.fn->held_()[0]; const Value X_108023 = c.fn->held_()[1]; const Value B13_108026 = c.fn->held_()[2]; const Value k_108027 = c.fn->held_()[3]; return Value(f20266(c[0], c[1], c[2], p_108020, X_108023, B13_108026, k_108027)); }
// engine 169315
Value w20309(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_108087 = c.fn->held_()[0]; const Value c2_108093 = c.fn->held_()[1];  Value on13_108103 = c[0]; 
return ({ Value t269885; t269885 = ({ const Value t269886 = get(self, NM(3587), SITE(178444)); const Value t269887 = get(t269886, NM(2024), SITE(178445)); if (t269887.none()) goto L269884; ({ const Value t269888[] = {(truthy(on13_108103) ? f5394(next3_108087, c2_108093) : null)}; call(t269887, t269886, t269888, uint32_t(1)); }); }); L269884: t269885; });
}
// lid5 169731
Value w20382(const Call& c) { Globals& G = *now_; (void)c;     Value p_108292 = c[0]; Value h4_108293 = c[1]; 
(void)({ const Value t270245 = p_108292; ({ const Value t270246[] = {glue({TX(1694), Value(((-0.17) * num(h4_108293))), TX(17012), Value((0.2 * num(h4_108293))), TX(220), Value((0.17 * num(h4_108293))), TX(6761)}), TX(17013), G.INK16_5570, Value(0.006)}; invoke(t270245, NM(232), SITE(178766), t270246, uint32_t(4)); }); });
(void)({ const Value t270247 = p_108292; ({ const Value t270248[] = {Value(0.0), Value((0.14 * num(h4_108293))), Value((0.03 * num(h4_108293))), TX(16664), G.INK16_5570, Value(0.005)}; invoke(t270247, NM(137), SITE(178767), t270248, uint32_t(6)); }); });
return undefined;
}
// function 169831
Value w20390(const Call& c) { (void)c;     Value p3_108316 = c[0]; 
(void)({ const Value t270317 = p3_108316; ({ const Value t270318[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(233), Value(0.022)}; invoke(t270317, NM(270), SITE(178806), t270318, uint32_t(3)); }); });
(void)({ const Value t270319 = p3_108316; ({ const Value t270320[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3895), Value(0.0)}; invoke(t270319, NM(236), SITE(178807), t270320, uint32_t(3)); }); });
return undefined;
}
// hourOf2 169911
Value w20400(const Call& c) { (void)c;     Value e_108348 = c[0]; 
Value k_108349 = get(e_108348, NM(336), SITE(178838));
return (truthy(k_108349) ? Value(Jmod(num(({ Value t270371 = get(k_108349, NM(197), SITE(178839)); add(t270371, Value(({ Value t270370 = get(k_108349, NM(413), SITE(178840)); (num(t270370) * (truthy(get(e_108348, NM(989), SITE(178844))) ? (Jmax(0.0, (num(get(e_108348, NM(15), SITE(178841))) - 1.0)) + 0.4) : Jmax(0.0, (num(lengthOf(get(e_108348, NM(1969), SITE(178842)), SITE(178843))) - 1.0)))); }))); })), 24.0)) : ({ 0.0; undefined; }));
}
// taken 170999
Value w20559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_108927 = c[0]; 
(void)({ const Value t271911 = null; set(self, NM(1336), t271911, SITE(179813)); t271911; });
(void)({ const Value t271912 = self; invoke(t271912, NM(2158), SITE(179814), nullptr, uint32_t(0)); });
(void)({ Value t271914; t271914 = ({ const Value t271915 = self; const Value t271916 = get(t271915, NM(128), SITE(179815)); if (t271916.none()) goto L271913; call(t271916, t271915, nullptr, uint32_t(0)); }); L271913: t271914; });
(void)({ const Value t271917 = null; set(self, NM(128), t271917, SITE(179816)); t271917; });
(void)({ const Value t271918 = self; ({ const Value t271919[] = {id_108927}; invoke(t271918, NM(1072), SITE(179817), t271919, uint32_t(1)); }); });
return undefined;
}
// turning 171166
Value w20575(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_108965 = get(self, NM(147), SITE(180052));
return ({ const bool t272154 = (equal(get(self, NM(126), SITE(180053)), TX(3059)) && !truthy(get(self, NM(351), SITE(180054)))); !t272154 ? Value(t272154) : ({ const Value t272153 = ({ const Value t272151 = G.TRY2_5624; ({ const Value t272152[] = {Value(function(w20576, "", 1, {t_108965}, 2))}; invoke(t272151, NM(55), SITE(180055), t272152, uint32_t(1)); }); }); truthy(t272153) ? t272153 : Value(less(t_108965, Value(G.START4_5625), 3)); }); });
}
// block 172204
Value w20708(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109583 = c[0]; Value a2_109584 = c[1]; Value b_109585 = c[2]; 
(void)({ const Value t273670 = p_109583; ({ const Value t273671[] = {Value((num(a2_109584) - 0.08)), b_109585, Value(0.16), Value(0.07), ({ const Value t273672 = p_109583; ({ const Value t273673[] = {Value(0.0), b_109585, Value(0.0), add(b_109585, Value(0.07)), listed({Value(0.0), TX(4279)}), listed({Value(1.0), TX(17414)})}; invoke(t273672, NM(251), SITE(181322), t273673, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0018)}; invoke(t273670, NM(152), SITE(181323), t273671, uint32_t(8)); }); });
(void)({ const Value t273674 = p_109583; ({ const Value t273675[] = {listed({listed({Value((num(a2_109584) - 0.08)), add(b_109585, Value(0.055))}), listed({Value((num(a2_109584) - 0.03)), add(b_109585, Value(0.07))})}), TX(17335), Value(0.0014)}; invoke(t273674, NM(198), SITE(181324), t273675, uint32_t(3)); }); });
(void)({ const Value t273676 = p_109583; ({ const Value t273677[] = {listed({listed({add(a2_109584, Value(0.08)), add(b_109585, Value(0.055))}), listed({add(a2_109584, Value(0.03)), add(b_109585, Value(0.07))})}), TX(17335), Value(0.0014)}; invoke(t273676, NM(198), SITE(181325), t273677, uint32_t(3)); }); });
for (Walk t273678(listed({Value((-0.042)), Value(0.042)})); t273678.next();) { Value d_109586 = t273678.now();
(void)({ const Value t273679 = p_109583; ({ const Value t273680[] = {Value((num(add(a2_109584, d_109586)) - 0.003)), b_109585, Value(0.006), Value(0.07), TX(3866), Value(0.0)}; invoke(t273679, NM(152), SITE(181326), t273680, uint32_t(6)); }); });
}
(void)({ const Value t273681 = self; ({ const Value t273682[] = {p_109583, TX(17415), a2_109584, add(b_109585, Value(0.024)), Value(0.024), Value(0.07), TX(4656), Value(700.0)}; invoke(t273681, NM(37), SITE(181327), t273682, uint32_t(8)); }); });
return undefined;
}
// live 173056
Value w20819(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110085 = c.fn->held_()[0];  Value p_110086 = c[0]; Value t_110087 = c[1]; 
double x_110088 = 5.8; double tail3_110089 = (x_110088 - (num(({ const Value t274881[] = {get(q2_110085, NM(872), SITE(181960))}; call(G.long3_5738, undefined, t274881, uint32_t(1)); })) / 2.0));
(void)({ const Value t274882[] = {p_110086, get(q2_110085, NM(872), SITE(181961)), Value(x_110088), Value(1.0), made(SHAPE(868), {Value(1.0)})}; call(G.auto_5740, undefined, t274882, uint32_t(5)); });
if ((!truthy(get(({ Value t274883 = G.ART_1497; element(t274883, get(get(q2_110085, NM(872), SITE(181962)), NM(135), SITE(181963))); }), NM(388), SITE(181964))) || !equal(get(get(q2_110085, NM(872), SITE(181965)), NM(135), SITE(181966)), Value(35.0)))) {
(void)({ const Value t274884[] = {p_110086, t_110087, Value((tail3_110089 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5743, undefined, t274884, uint32_t(11)); });
}
double a2_110090 = Jmax(0.7, (tail3_110089 - 1.05));
(void)({ const Value t274885[] = {p_110086, t_110087, get(q2_110085, NM(49), SITE(181967)), listed({listed({Value(0.0), Value((a2_110090 - 1.4))}), listed({Value(1.3), Value(a2_110090)}), listed({Value(9.0), Value(a2_110090)})}), made(SHAPE(577), {(less(t_110087, Value(5.4), 0) ? TX(4405) : TX(511))})}; call(G.walk4_5737, undefined, t274885, uint32_t(5)); });
return undefined;
}
// function 173763
Value w20942(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110403 = c[0]; 
return ({ const Value t275769[] = {p2_110403, made(SHAPE(915), {TX(3874)})}; call(G.mug_1718, undefined, t275769, uint32_t(2)); });
}
// stars 174392
Value w21011(const Call& c) { Globals& G = *now_; (void)c;     Value p_110624 = c[0]; Value w_110625 = c[1]; Value h4_110626 = c[2]; Value y_110627 = c[3]; Value t276259 = c[4]; if (t276259.undef()) t276259 = Value(40.0); Value n3_110628 = t276259; 
{ double i_110629 = 0.0;
for (; less(Value(i_110629), n3_110628, 0); (i_110629 = (i_110629 + 1.0))) {
(void)({ const Value t276261 = p_110624; ({ const Value t276262[] = {Value((num(({ const Value t276263[] = {Value(7.0), Value(i_110629)}; call(G.hash_228, undefined, t276263, uint32_t(2)); })) * num(w_110625))), ({ const Value t276264[] = {y_110627, h4_110626, ({ const Value t276265[] = {Value(8.0), Value(i_110629)}; call(G.hash_228, undefined, t276265, uint32_t(2)); })}; call(G.mix39_5783, undefined, t276264, uint32_t(3)); }), Value(0.018), Value(0.018), glue({TX(17751), Value((0.3 + (0.5 * num(({ const Value t276266[] = {Value(9.0), Value(i_110629)}; call(G.hash_228, undefined, t276266, uint32_t(2)); }))))), TX(21)}), Value(0.0)}; invoke(t276261, NM(152), SITE(182595), t276262, uint32_t(6)); }); });
} }
return undefined;
}
// over 174607
Value w21053(const Call& c) { (void)c;     Value p_110794 = c[0]; 
(void)({ const Value t276645 = p_110794; ({ const Value t276646[] = {listed({listed({Value(3.3), Value(5.0)}), listed({Value(3.3), Value(2.72)})}), TX(4521), Value(0.02)}; invoke(t276645, NM(198), SITE(182768), t276646, uint32_t(3)); }); });
(void)({ const Value t276647 = p_110794; ({ const Value t276648[] = {listed({listed({Value(3.05), Value(2.6)}), listed({Value(3.55), Value(2.6)}), listed({Value(3.42), Value(2.75)}), listed({Value(3.18), Value(2.75)})}), TX(1687)}; invoke(t276647, NM(236), SITE(182769), t276648, uint32_t(2)); }); });
(void)({ const Value t276649 = p_110794; ({ const Value t276650[] = {Value(3.3), Value(2.56), Value(0.8), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t276649, NM(329), SITE(182770), t276650, uint32_t(5)); }); });
return undefined;
}
// ramp 175153
Value w21146(const Call& c) { (void)c;      
return made(SHAPE(1074), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(4767), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w21147, "back", 3, {}, 2)), Value(function(w21148, "live", 3, {}, 2)), Value(function(w21149, "over", 1, {}, 2))});
}
// table 175511
Value w21207(const Call& c) { (void)c;     Value q2_111163 = c[0]; 
return made(SHAPE(2824), {listed({Value(2.6), Value(2.42), Value(0.24), Value(2.0)}), Value(7.6), Value(0.5), listed({Value(150.0), Value(134.0), Value(122.0)}), listed({listed({Value(3.8), Value(1.7), Value(3.9), Value(2.2), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.68)}), listed({Value(3.8), Value(0.8), Value(2.8), Value(0.7), listed({Value(255.0), Value(240.0), Value(204.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(4444), Value((-5.0)), Value(0.4)}), listed({Value(1.6), TX(4444), Value((-7.0)), Value(0.7)}), listed({Value(3.0), TX(4634), Value((-20.0)), Value(0.5)}), listed({Value(4.6), TX(4444), Value((-8.0)), Value(0.3)})}), Value(function(w21208, "back", 3, {}, 2)), Value(function(w21209, "live", 3, {}, 2)), Value(function(w21217, "over", 1, {}, 2))});
}
// NAME2 176692
Value w21433(const Call& c) { Globals& G = *now_; (void)c;     Value id_111877 = c[0]; 
return ({ const Value t279616 = element(G.PEOPLE_4888, id_111877); truthy(t279616) ? t279616 : id_111877; });
}
// function 177341
Value w21528(const Call& c) { (void)c;   const Value s2_112034 = c.fn->held_()[0];  Value __112035 = c[0]; Value k_112036 = c[1]; 
return glue({TX(18346), (less(k_112036, get(s2_112034, NM(2013), SITE(185306)), 0) ? TX(2461) : TX(2)), TX(13952)});
}
// home 177411
Value w21564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112118 = c[0]; 
Value s2_112119 = get(self, NM(77), SITE(185517)); Value now4_112120 = f5457(s2_112119); Value car3_112121 = get(now4_112120, NM(957), SITE(185518)); Value q2_112122 = get(self, NM(4105), SITE(185519)); Value out10_112123 = listed({(truthy(({ const Value t280744 = q2_112122; !truthy(t280744) ? t280744 : Value(({ Value t280743 = get(q2_112122, NM(1957), SITE(185523)); equal(t280743, get(s2_112119, NM(1957), SITE(185524))); })); })) ? ({ const Value t280741 = self; ({ const Value t280742[] = {get(q2_112122, NM(208), SITE(185520)), get(q2_112122, NM(2102), SITE(185521)), listed({TX(3068)})}; invoke(t280741, NM(893), SITE(185522), t280742, uint32_t(3)); }); }) : TX(2)), ({ const Value t280745 = self; invoke(t280745, NM(2128), SITE(185525), nullptr, uint32_t(0)); })});
Value fresh4_112124 = ({ const Value t280746 = get(now4_112120, NM(2212), SITE(185526)); !truthy(t280746) ? t280746 : Value(!truthy(get(get(now4_112120, NM(2212), SITE(185527)), NM(2002), SITE(185528)))); });
for (Walk t280747(get(now4_112120, NM(2213), SITE(185529))); t280747.next();) { Value g_112127 = t280747.now();
if ((equal(get(g_112127, NM(56), SITE(185530)), TX(921)) && !truthy(fresh4_112124))) {
(void)({ const Value t280748 = out10_112123; ({ const Value t280749[] = {Value((less(lengthOf(get(g_112127, NM(37), SITE(185531)), SITE(185532)), Value(230.0), 1) ? 1.0 : 2.0)), Value(0.0), glue({TX(18390), ({ const Value t280750 = self; ({ const Value t280751[] = {g_112127}; invoke(t280750, NM(4114), SITE(185533), t280751, uint32_t(1)); }); }), TX(18367), ({ const Value t280752[] = {get(g_112127, NM(1994), SITE(185534))}; call(G.h3_5857, undefined, t280752, uint32_t(1)); }), TX(18391), ({ const Value t280753[] = {get(g_112127, NM(37), SITE(185535))}; call(G.h3_5857, undefined, t280753, uint32_t(1)); }), TX(18392), ({ const Value t280756 = ({ const Value t280754 = get(g_112127, NM(2008), SITE(185536)); ({ const Value t280755[] = {Value(function(w21565, "", 1, {self}, 2))}; invoke(t280754, NM(16), SITE(185537), t280755, uint32_t(1)); }); }); ({ const Value t280757[] = {TX(2)}; invoke(t280756, NM(17), SITE(185538), t280757, uint32_t(1)); }); }), TX(18335)})}; invoke(t280748, NM(333), SITE(185539), t280749, uint32_t(3)); }); });
}
}
if (truthy(get(now4_112120, NM(2212), SITE(185540)))) {
if (truthy(fresh4_112124)) { (void)({ const Value t280758 = out10_112123; ({ Arr* t280759 = array(4); t280759->push(Value(1.0)); t280759->push(Value(0.0)); t280759->push(({ const Value t280760 = get(self, NM(2388), SITE(185541)); ({ const Value t280761[] = {get(now4_112120, NM(2212), SITE(185542))}; invoke(t280760, NM(1717), SITE(185543), t280761, uint32_t(1)); }); })); spread(t280759, ({ const Value t280764 = ({ const Value t280762 = get(now4_112120, NM(2213), SITE(185544)); ({ const Value t280763[] = {Value(function(w21566, "", 1, {}, 2))}; invoke(t280762, NM(52), SITE(185545), t280763, uint32_t(1)); }); }); ({ const Value t280765[] = {Value(function(w21567, "", 1, {now4_112120}, 2))}; invoke(t280764, NM(16), SITE(185546), t280765, uint32_t(1)); }); })); const Value t280759r = invoke(t280758, NM(333), SITE(185547), t280759->a, uint32_t(t280759->n)); keep(t280759); t280759r; }); });
 } else { (void)({ const Value t280766 = out10_112123; ({ const Value t280767[] = {({ const Value t280768 = get(self, NM(2388), SITE(185548)); ({ const Value t280769[] = {get(now4_112120, NM(2212), SITE(185549))}; invoke(t280768, NM(1717), SITE(185550), t280769, uint32_t(1)); }); })}; invoke(t280766, NM(2), SITE(185551), t280767, uint32_t(1)); }); });
 }
}
if (truthy(car3_112121)) {
(void)({ const Value t280770 = out10_112123; ({ const Value t280771[] = {glue({TX(18393), (truthy(get(car3_112121, NM(2007), SITE(185553))) ? TX(18394) : glue({TX(18395), get(car3_112121, NM(49), SITE(185552)), TX(18396)})), TX(18397), ({ const Value t280772[] = {(truthy(get(car3_112121, NM(2007), SITE(185556))) ? ({ const Value t280773[] = {get(car3_112121, NM(135), SITE(185554))}; call(G.carName_4934, undefined, t280773, uint32_t(1)); }) : ({ const Value t280774[] = {get(car3_112121, NM(135), SITE(185555))}; call(G.ours2_4937, undefined, t280774, uint32_t(1)); }))}; call(G.h3_5857, undefined, t280772, uint32_t(1)); }), TX(16388), ({ const Value t280775[] = {made(SHAPE(1081), {get(car3_112121, NM(135), SITE(185557)), ({ const Value t280776[] = {car3_112121}; call(G.coatOf_5007, undefined, t280776, uint32_t(1)); })})}; call(G.pic2_5850, undefined, t280775, uint32_t(1)); }), TX(17240), ({ const Value t280777[] = {get(now4_112120, NM(538), SITE(185558))}; call(G.h3_5857, undefined, t280777, uint32_t(1)); }), (truthy(({ const Value t280783 = ({ const Value t280781 = get(car3_112121, NM(2007), SITE(185560)); truthy(t280781) ? t280781 : Value(looseEqual(get(car3_112121, NM(2028), SITE(185561)), null)); }); truthy(t280783) ? t280783 : Value(!truthy(({ const Value t280782[] = {get(car3_112121, NM(135), SITE(185562))}; call(G.roadable_5004, undefined, t280782, uint32_t(1)); }))); })) ? TX(2) : glue({TX(220), ({ const Value t280778[] = {get(({ Value t280780 = G.FEEL_5048; element(t280780, ({ const Value t280779[] = {car3_112121}; call(G.feelAt_5049, undefined, t280779, uint32_t(1)); })); }), NM(64), SITE(185559))}; call(G.h3_5857, undefined, t280778, uint32_t(1)); }), TX(2846)})), TX(4842), ({ const Value t280784[] = {({ const Value t280785[] = {s2_112119, car3_112121}; call(G.asLeft_5180, undefined, t280785, uint32_t(2)); })}; call(G.bars5_5863, undefined, t280784, uint32_t(1)); }), TX(4882)})}; invoke(t280770, NM(2), SITE(185563), t280771, uint32_t(1)); }); });
} else {
(void)({ const Value t280786 = out10_112123; ({ const Value t280787[] = {glue({TX(18398), (truthy(lengthOf(get(s2_112119, NM(1417), SITE(185564)), SITE(185565))) ? TX(18399) : TX(18400)), TX(18401)})}; invoke(t280786, NM(2), SITE(185566), t280787, uint32_t(1)); }); });
}
if (less(lengthOf(get(s2_112119, NM(1417), SITE(185567)), SITE(185568)), Value(1.0), 1)) {
(void)({ const Value t280788 = out10_112123; ({ const Value t280789[] = {glue({TX(18402), ({ const Value t280794 = ({ const Value t280792 = ({ const Value t280790 = get(s2_112119, NM(1417), SITE(185569)); ({ const Value t280791[] = {Value(function(w21568, "", 1, {car3_112121}, 2))}; invoke(t280790, NM(52), SITE(185570), t280791, uint32_t(1)); }); }); ({ const Value t280793[] = {Value(function(w21569, "", 1, {}, 2))}; invoke(t280792, NM(16), SITE(185571), t280793, uint32_t(1)); }); }); ({ const Value t280795[] = {TX(2)}; invoke(t280794, NM(17), SITE(185572), t280795, uint32_t(1)); }); }), TX(2740)})}; invoke(t280788, NM(2), SITE(185573), t280789, uint32_t(1)); }); });
}
for (Walk t280796(get(now4_112120, NM(2213), SITE(185574))); t280796.next();) { Value g_112133 = t280796.now();
if (!equal(get(g_112133, NM(56), SITE(185575)), TX(921))) {
(void)({ const Value t280797 = out10_112123; ({ const Value t280798[] = {({ const Value t280799 = self; ({ const Value t280800[] = {TX(3977), get(g_112133, NM(1994), SITE(185576)), TX(2), TX(15915), Value(function(w21570, "", 0, {g_112133, self}, 2))}; invoke(t280799, NM(4115), SITE(185577), t280800, uint32_t(5)); }); })}; invoke(t280797, NM(2), SITE(185578), t280798, uint32_t(1)); }); });
}
}
for (Walk t280801(get(now4_112120, NM(2214), SITE(185579))); t280801.next();) { Value d_112135 = t280801.now();
{
Value x_112136 = get(d_112135, NM(2062), SITE(185580));
if (truthy(get(d_112135, NM(885), SITE(185581)))) {
continue;
}
Value rows4_112137 = (truthy(x_112136) ? listed({({ Obj* t280802 = object(2); copyInto(t280802, x_112136); t280802->put(NM(2009), glue({get(d_112135, NM(64), SITE(185582)), TX(2810), get(x_112136, NM(2009), SITE(185583))})); Value{t280802}; })}) : Value(array()));
(void)({ const Value t280803 = out10_112123; ({ const Value t280804[] = {glue({TX(18380), ({ const Value t280807 = ({ const Value t280805 = rows4_112137; ({ const Value t280806[] = {Value(function(w21572, "", 1, {self}, 2))}; invoke(t280805, NM(16), SITE(185584), t280806, uint32_t(1)); }); }); ({ const Value t280808[] = {TX(2)}; invoke(t280807, NM(17), SITE(185585), t280808, uint32_t(1)); }); }), (truthy(lengthOf(get(d_112135, NM(1639), SITE(185603)), SITE(185604))) ? ({ Value t280816 = (truthy(({ Value t280813 = get(self, NM(1882), SITE(185589)); element(t280813, get(d_112135, NM(64), SITE(185590))); })) ? ({ const Value t280811 = ({ const Value t280809 = get(d_112135, NM(1639), SITE(185586)); ({ const Value t280810[] = {Value(function(w21573, "", 1, {self}, 2))}; invoke(t280809, NM(16), SITE(185587), t280810, uint32_t(1)); }); }); ({ const Value t280812[] = {TX(2)}; invoke(t280811, NM(17), SITE(185588), t280812, uint32_t(1)); }); }) : TX(2)); add(t280816, glue({TX(18381), get(d_112135, NM(64), SITE(185591)), TX(18403), (truthy(x_112136) ? (truthy(({ Value t280814 = get(self, NM(1882), SITE(185595)); element(t280814, get(d_112135, NM(64), SITE(185596))); })) ? TX(18404) : glue({lengthOf(get(d_112135, NM(1639), SITE(185592)), SITE(185593)), TX(18405), get(d_112135, NM(64), SITE(185594))})) : glue({get(d_112135, NM(64), SITE(185597)), TX(2810), get(d_112135, NM(2110), SITE(185598))})), TX(18406), (truthy(({ Value t280815 = get(self, NM(1882), SITE(185599)); element(t280815, get(d_112135, NM(64), SITE(185600))); })) ? TX(4837) : TX(4836)), TX(18407)})); }) : (truthy(x_112136) ? TX(2) : glue({TX(18408), get(d_112135, NM(64), SITE(185601)), TX(2810), ({ const Value t280817[] = {get(d_112135, NM(2110), SITE(185602))}; call(G.h3_5857, undefined, t280817, uint32_t(1)); }), TX(2695)}))), TX(2740)})}; invoke(t280803, NM(2), SITE(185605), t280804, uint32_t(1)); }); });
}
}
if (truthy(lengthOf(get(now4_112120, NM(1216), SITE(185606)), SITE(185607)))) {
(void)({ const Value t280818 = out10_112123; ({ const Value t280819[] = {glue({TX(18380), ({ const Value t280822 = ({ const Value t280820 = get(now4_112120, NM(1216), SITE(185608)); ({ const Value t280821[] = {Value(function(w21574, "", 1, {self}, 2))}; invoke(t280820, NM(16), SITE(185609), t280821, uint32_t(1)); }); }); ({ const Value t280823[] = {TX(2)}; invoke(t280822, NM(17), SITE(185610), t280823, uint32_t(1)); }); }), TX(2740)})}; invoke(t280818, NM(2), SITE(185611), t280819, uint32_t(1)); }); });
}
for (Walk t280824(get(now4_112120, NM(2215), SITE(185612))); t280824.next();) { Value p_112141 = t280824.now();
(void)({ const Value t280825 = out10_112123; ({ const Value t280826[] = {glue({TX(18409), ({ const Value t280827[] = {get(p_112141, NM(1531), SITE(185613))}; call(G.h3_5857, undefined, t280827, uint32_t(1)); }), TX(18354), ({ const Value t280828[] = {get(p_112141, NM(37), SITE(185614))}; call(G.h3_5857, undefined, t280828, uint32_t(1)); }), TX(2807), get(p_112141, NM(966), SITE(185615)), TX(2789), get(p_112141, NM(1395), SITE(185616)), TX(15930), get(p_112141, NM(894), SITE(185617)), TX(16380)})}; invoke(t280825, NM(2), SITE(185618), t280826, uint32_t(1)); }); });
}
if (truthy(get(now4_112120, NM(2144), SITE(185619)))) {
(void)({ const Value t280829 = out10_112123; ({ const Value t280830[] = {glue({TX(18410), ({ const Value t280831[] = {get(now4_112120, NM(2144), SITE(185620))}; call(G.h3_5857, undefined, t280831, uint32_t(1)); }), TX(2695)})}; invoke(t280829, NM(2), SITE(185621), t280830, uint32_t(1)); }); });
}
Value wide4_112125 = ({ const Value t280834 = ({ const Value t280832 = get(get(self, NM(339), SITE(185622)), NM(18), SITE(185623)); ({ const Value t280833[] = {TX(4572)}; invoke(t280832, NM(2393), SITE(185624), t280833, uint32_t(1)); }); }); !truthy(t280834) ? t280834 : Value(less(global(NM(10), SITE(185625)), Value(520.0), 2)); }); Value tiles3_112126 = glue({TX(18411), ({ const Value t280837 = ({ const Value t280835 = get(now4_112120, NM(2217), SITE(185626)); ({ const Value t280836[] = {Value(function(w21575, "", 1, {}, 2))}; invoke(t280835, NM(16), SITE(185627), t280836, uint32_t(1)); }); }); ({ const Value t280838[] = {TX(2)}; invoke(t280837, NM(17), SITE(185628), t280838, uint32_t(1)); }); }), TX(2740)});
if (!truthy(wide4_112125)) {
(void)({ const Value t280839 = out10_112123; ({ const Value t280840[] = {tiles3_112126}; invoke(t280839, NM(2), SITE(185629), t280840, uint32_t(1)); }); });
}
if (truthy(get(now4_112120, NM(1952), SITE(185630)))) {
(void)({ const Value t280841 = out10_112123; ({ const Value t280842[] = {({ const Value t280843 = get(self, NM(2388), SITE(185631)); ({ const Value t280844[] = {get(now4_112120, NM(1952), SITE(185632))}; invoke(t280843, NM(1952), SITE(185633), t280844, uint32_t(1)); }); })}; invoke(t280841, NM(2), SITE(185634), t280842, uint32_t(1)); }); });
}
if (truthy(({ const bool t280846 = !truthy(({ const Value t280845[] = {s2_112119, TX(2937)}; call(G.hint_7209, undefined, t280845, uint32_t(2)); })); !t280846 ? Value(t280846) : lengthOf(get(s2_112119, NM(2091), SITE(185635)), SITE(185636)); }))) {
(void)({ const Value t280847 = out10_112123; ({ const Value t280848[] = {glue({TX(18410), ({ const Value t280849[] = {get(({ const Value t280850 = get(s2_112119, NM(2091), SITE(185637)); ({ const Value t280851[] = {Value((-1.0))}; invoke(t280850, NM(53), SITE(185638), t280851, uint32_t(1)); }); }), NM(147), SITE(185639))}; call(G.h3_5857, undefined, t280849, uint32_t(1)); }), TX(2695)})}; invoke(t280847, NM(2), SITE(185640), t280848, uint32_t(1)); }); });
}
return made(SHAPE(2937), {glue({TX(18412), get(s2_112119, NM(1957), SITE(185641)), TX(2789), Value(G.WEEKS_4911)}), glue({TX(3642), get(s2_112119, NM(411), SITE(185642))}), ({ const Value t280852 = out10_112123; ({ const Value t280853[] = {TX(2)}; invoke(t280852, NM(17), SITE(185643), t280853, uint32_t(1)); }); }), ({ Value t280866 = ({ Value t280856 = (truthy(wide4_112125) ? tiles3_112126 : TX(2)); add(t280856, ({ const Value t280854 = self; ({ const Value t280855[] = {get(now4_112120, NM(2017), SITE(185644)), get(get(now4_112120, NM(2017), SITE(185645)), NM(87), SITE(185646))}; invoke(t280854, NM(2017), SITE(185647), t280855, uint32_t(2)); }); })); }); add(t280866, (truthy(get(now4_112120, NM(2216), SITE(185660))) ? glue({TX(18413), Value((num(({ const Value t280857 = get(self, NM(74), SITE(185648)); ({ const Value t280858[] = {get(now4_112120, NM(2216), SITE(185649))}; invoke(t280857, NM(2), SITE(185650), t280858, uint32_t(1)); }); })) - 1.0)), TX(4839), ({ const Value t280859[] = {get(get(now4_112120, NM(2216), SITE(185651)), NM(2009), SITE(185652))}; call(G.h3_5857, undefined, t280859, uint32_t(1)); }), (truthy(get(get(now4_112120, NM(2216), SITE(185658)), NM(87), SITE(185659))) ? glue({TX(18288), ({ const Value t280864 = ({ const Value t280862 = ({ const Value t280860 = get(get(now4_112120, NM(2216), SITE(185653)), NM(87), SITE(185654)); ({ const Value t280861[] = {TX(1912)}; invoke(t280860, NM(20), SITE(185655), t280861, uint32_t(1)); }); }); ({ const Value t280863[] = {Value(function(w21576, "", 1, {}, 2))}; invoke(t280862, NM(16), SITE(185656), t280863, uint32_t(1)); }); }); ({ const Value t280865[] = {TX(2)}; invoke(t280864, NM(17), SITE(185657), t280865, uint32_t(1)); }); }), TX(18275)}) : TX(2)), TX(4882)}) : TX(2))); })});
}
// function 177424
Value w21572(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_112138 = c[0]; 
return ({ const Value t280883 = self; ({ const Value t280884[] = {c2_112138}; invoke(t280883, NM(1404), SITE(185677), t280884, uint32_t(1)); }); });
}
// function 177543
Value w21628(const Call& c) { (void)c;     Value p_112274 = c[0]; Value k_112275 = c[1]; 
return (truthy(p_112274) ? listed({Value(((2.0 * num(k_112275)) + 2.0))}) : Value(array()));
}
// f2 178133
Value w21729(const Call& c) { (void)c;     Value v_112433 = c[0]; Value t281828 = c[1]; if (t281828.undef()) t281828 = Value(3.0); Value d_112434 = t281828; 
return (looseEqual(v_112433, null) ? TX(2) : ({ const Value t281829 = v_112433; ({ const Value t281830[] = {d_112434}; invoke(t281829, NM(189), SITE(186615), t281830, uint32_t(1)); }); }));
}
// function 178357
Value w21737(const Call& c) { (void)c;      
return f6318(true);
}
// stays 178593
Value w21758(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_112493 = G.maybe_5962;
if (!truthy(m3_112493)) {
return undefined;
}
(void)(G.maybe_5962 = null);
(void)(G.late2_5963 = null);
(void)({ const Value t282203[] = {get(m3_112493, NM(147), SITE(186926))}; call(global(NM(1240), SITE(186925)), undefined, t282203, uint32_t(1)); });
(void)({ const Value t282204 = G.eaten_5961; ({ const Value t282205[] = {get(get(m3_112493, NM(231), SITE(186927)), NM(2406), SITE(186928))}; invoke(t282204, NM(247), SITE(186929), t282205, uint32_t(1)); }); });
(void)({ const Value t282206 = get(get(m3_112493, NM(121), SITE(186930)), NM(18), SITE(186931)); ({ const Value t282207[] = {TX(3003)}; invoke(t282206, NM(2423), SITE(186932), t282207, uint32_t(1)); }); });
(void)({ const Value t282208[] = {get(m3_112493, NM(522), SITE(186933)), get(m3_112493, NM(231), SITE(186934))}; call(G.handTo_5959, undefined, t282208, uint32_t(2)); });
return undefined;
}
// function 178669
Value w21763(const Call& c) { Globals& G = *now_; (void)c;     Value e_112503 = c[0]; 
if (truthy(({ const Value t282279 = G.owed_5964; !truthy(t282279) ? t282279 : ({ const Value t282277 = G.owed_5964; ({ const Value t282278[] = {get(e_112503, NM(3609), SITE(187012))}; invoke(t282277, NM(2393), SITE(187013), t282278, uint32_t(1)); }); }); }))) {
(void)(G.owed_5964 = null);
} else {
if (truthy(({ const Value t282285 = ({ const Value t282282 = G.given2_5965; !truthy(t282282) ? t282282 : ({ const Value t282280 = G.given2_5965; ({ const Value t282281[] = {get(e_112503, NM(3609), SITE(187014))}; invoke(t282280, NM(2393), SITE(187015), t282281, uint32_t(1)); }); }); }); !truthy(t282285) ? t282285 : Value((({ Value t282284 = ({ const Value t282283 = global(NM(1058), SITE(187016)); invoke(t282283, NM(966), SITE(187017), nullptr, uint32_t(0)); }); (num(t282284) - num(G.givenAt_5966)); }) < 500.0)); }))) {
{
(void)(G.given2_5965 = null);
(void)({ const Value t282286 = e_112503; invoke(t282286, NM(2405), SITE(187018), nullptr, uint32_t(0)); });
(void)({ const Value t282287 = e_112503; invoke(t282287, NM(3633), SITE(187019), nullptr, uint32_t(0)); });
return undefined;
}
}
}
if (truthy(({ const Value t282296 = ({ const Value t282290 = get(G.eaten_5961, NM(192), SITE(187020)); !truthy(t282290) ? t282290 : ({ const Value t282288 = get(e_112503, NM(3609), SITE(187021)); ({ const Value t282289[] = {TX(18665)}; invoke(t282288, NM(3610), SITE(187022), t282289, uint32_t(1)); }); }); }); !truthy(t282296) ? t282296 : (({ Value t282295 = get(e_112503, NM(2406), SITE(187027)); equal(t282295, ({ 0.0; undefined; })); }) ? Value((({ Value t282292 = ({ const Value t282291 = global(NM(1058), SITE(187023)); invoke(t282291, NM(966), SITE(187024), nullptr, uint32_t(0)); }); (num(t282292) - num(G.upAt_5967)); }) < 400.0)) : ({ const Value t282293 = G.eaten_5961; ({ const Value t282294[] = {get(e_112503, NM(2406), SITE(187025))}; invoke(t282293, NM(57), SITE(187026), t282294, uint32_t(1)); }); })); }))) {
{
(void)({ const Value t282297 = G.eaten_5961; invoke(t282297, NM(193), SITE(187028), nullptr, uint32_t(0)); });
(void)({ const Value t282298 = e_112503; invoke(t282298, NM(2405), SITE(187029), nullptr, uint32_t(0)); });
(void)({ const Value t282299 = e_112503; invoke(t282299, NM(3633), SITE(187030), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lampDown 178881
Value w21797(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(call(G.noLamps_6018, undefined, nullptr, uint32_t(0)))) {
(void)({ const double t282447 = 1.0; set(G.lamps2_6017, NM(444), Value(t282447), SITE(187177)); t282447; });
}
return undefined;
}
// function 179126
Value w21851(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282636[] = {Value(1.0)}; call(G.next2_6059, undefined, t282636, uint32_t(1)); });
}
// function 179366
Value w21876(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t282773 = get(G.S36_5897, NM(957), SITE(187521)); !truthy(t282773) ? t282773 : f6340(); });
}
// function 179704
Value w21993(const Call& c) { Globals& G = *now_; (void)c;   const Value b_112730 = c.fn->held_()[0];  Value t_112746 = c[0]; 
if (truthy(({ const Value t283573 = G.drivers_4640; ({ const Value t283574[] = {t_112746}; invoke(t283573, NM(4138), SITE(188235), t283574, uint32_t(1)); }); }))) {
(void)({ const Value t283575 = global(NM(2628), SITE(188236)); invoke(t283575, NM(4121), SITE(188237), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t283576 = TX(19098); set(b_112730, NM(2365), t283576, SITE(188238)); t283576; });
}
return undefined;
}
// levelName 180029
Value w22026(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t283641[] = {get(G.S36_5897, NM(438), SITE(188311)), call(G.ruled2_5971, undefined, nullptr, uint32_t(0))}; call(G.levelName_4283, undefined, t283641, uint32_t(2)); });
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)f33, "townfolk.js:15 folkIn"},
{(const void*)w118, "mould.js:25 arc"},
{(const void*)f213, "germanchurches.js:46 churchAt"},
{(const void*)w255, "alpsview.js:114 at15"},
{(const void*)w274, "window.js:20 function"},
{(const void*)f305, "germanyland.js:152 r"}, {(const void*)w305, "germanyland.js:152 r"},
{(const void*)w369, "road.js:161 function"},
{(const void*)f387, "road.js:32 next3"},
{(const void*)f410, "road.js:50 ok2"}, {(const void*)w410, "road.js:50 ok2"},
{(const void*)w462, "road.js:233 orbit"},
{(const void*)w516, "roaddrivers.js:69 function"},
{(const void*)w555, "figure.js:156 function"},
{(const void*)w631, "figure.js:212 fish"},
{(const void*)w652, "figure.js:213 harp"},
{(const void*)w672, "figure.js:215 tyre"},
{(const void*)w727, "fauna.js:294 function"},
{(const void*)f739, "wildkin.js:48 put7"},
{(const void*)f746, "wildkin.js:79 face"},
{(const void*)w799, "stationroom.js:79 function"},
{(const void*)f829, "stationkinds.js:142 E2"},
{(const void*)g1004, "stationlocal.js:89 function"}, {(const void*)w1004, "stationlocal.js:89 function"},
{(const void*)g1020, "stationlocal.js:97 function"}, {(const void*)w1020, "stationlocal.js:97 function"},
{(const void*)g1093, "stationlocal.js:140 function"}, {(const void*)w1093, "stationlocal.js:140 function"},
{(const void*)w1303, "stationrest.js:51 function"},
{(const void*)g1372, "stationmoonrest.js:15 function"}, {(const void*)w1372, "stationmoonrest.js:15 function"},
{(const void*)w1387, "stationmoonrest.js:32 function"},
{(const void*)g1415, "stationplays.js:21 bring"}, {(const void*)w1415, "stationplays.js:21 bring"},
{(const void*)f1517, "stationway.js:30 side7"},
{(const void*)f1601, "bodylight.js:68 pic3"},
{(const void*)g1755, "cloudpaint.js:49 billow"}, {(const void*)w1755, "cloudpaint.js:49 billow"},
{(const void*)f1796, "clouds.js:257 top3"},
{(const void*)w1812, "weather.js:248 function"},
{(const void*)w1978, "roadpaint.js:86 function"},
{(const void*)w2015, "light.js:134 function"},
{(const void*)w2061, "roadview.js:365 function"},
{(const void*)f2087, "roadview.js:398 tarOf"},
{(const void*)f2167, "roadview.js:525 thing2"},
{(const void*)f2254, "roadview.js:696 bed3"},
{(const void*)f2304, "roadview.js:809 span7"},
{(const void*)f2371, "roadview.js:296 clearOf"}, {(const void*)w2371, "roadview.js:296 clearOf"},
{(const void*)f2383, "roadview.js:309 rimFrom"},
{(const void*)w2413, "roadview.js:651 function"},
{(const void*)f2495, "tow.js:8 joint2"},
{(const void*)f2499, "tow.js:14 dim15"}, {(const void*)w2499, "tow.js:14 dim15"},
{(const void*)w2876, "asiaview.js:395 function"},
{(const void*)w3120, "moonlock.js:62 function"},
{(const void*)w3203, "mooncity.js:108 function"},
{(const void*)f3261, "mooncity.js:164 basalt"},
{(const void*)f3301, "mooncity.js:205 at15"},
{(const void*)w3370, "moonlockview.js:42 function"},
{(const void*)f3401, "moonlockview.js:111 G17"},
{(const void*)w3593, "japantokyo.js:164 function"},
{(const void*)f3824, "gorge.js:65 card"},
{(const void*)w3836, "gorge.js:81 function"},
{(const void*)w3939, "earth.js:82 function"},
{(const void*)w3999, "gallery.js:17 function"},
{(const void*)w4014, "portal.js:37 function"},
{(const void*)f4026, "borewall.js:7 at15"},
{(const void*)w4036, "borewall.js:16 function"},
{(const void*)f4084, "sites.js:298 digits"},
{(const void*)f4140, "mend.js:19 area5"},
{(const void*)f4263, "form3.js:110 fan3"},
{(const void*)f4313, "form3.js:170 deep4"},
{(const void*)w4353, "houses.js:28 sheet"},
{(const void*)w4402, "storypeople.js:13 function"},
{(const void*)f4464, "meet.js:27 hall5"},
{(const void*)f4475, "meet.js:92 lights2"}, {(const void*)w4475, "meet.js:92 lights2"},
{(const void*)w4576, "wetland.js:17 function"},
{(const void*)w4588, "skin.js:11 function"},
{(const void*)w4669, "solid.js:37 function"},
{(const void*)f4677, "solid.js:43 wideH"}, {(const void*)w4677, "solid.js:43 wideH"},
{(const void*)w4738, "solid.js:77 function"},
{(const void*)f4780, "solid.js:116 leaf4"},
{(const void*)w4957, "rear.js:61 function"},
{(const void*)f5079, "tilt.js:5 turned2"},
{(const void*)w5131, "builder.js:127 function"},
{(const void*)f5141, "builder.js:14 heard"},
{(const void*)w5159, "builder.js:34 function"},
{(const void*)f5239, "story.js:550 scene3"}, {(const void*)w5239, "story.js:550 scene3"},
{(const void*)w5252, "career.js:73 function"},
{(const void*)w5330, "career.js:426 function"},
{(const void*)f5414, "career.js:807 x"},
{(const void*)w5494, "career.js:953 view9"},
{(const void*)w5516, "shopyard.js:19 function"},
{(const void*)w5555, "shoprudy.js:39 function"},
{(const void*)f5565, "shoprudy.js:43 frame3"},
{(const void*)w5643, "shopollie.js:53 function"},
{(const void*)w5736, "shopdrive.js:38 function"},
{(const void*)w5741, "shopdrive.js:40 function"},
{(const void*)w5749, "shopdrive.js:48 function"},
{(const void*)w5757, "shopdrive.js:49 function"},
{(const void*)w5800, "shophome.js:64 function"},
{(const void*)w5811, "shophome.js:68 function"},
{(const void*)w5888, "shopshed.js:171 view"},
{(const void*)w6025, "shoppaint.js:35 function"},
{(const void*)f6102, "shopacts.js:94 bottle"},
{(const void*)w6194, "shopdeal.js:100 function"},
{(const void*)w6237, "shopbig.js:52 at"},
{(const void*)f6292, "main.js:37 moveTo"},
{(const void*)w6311, "main.js:101 function"},
{(const void*)w6386, "game:2 __export"},
{(const void*)w6412, "units.js:21 dec"},
{(const void*)w6417, "tune.js:2 at"},
{(const void*)w6481, "draw.js:175 wear"},
{(const void*)w6515, "draw.js:223 function"},
{(const void*)w6570, "dials2.js:52 max"},
{(const void*)w6655, "dials2.js:281 back"},
{(const void*)w6665, "dials2.js:309 back"},
{(const void*)w6919, "dials.js:379 function"},
{(const void*)w6975, "dials.js:434 live"},
{(const void*)w7013, "dials.js:516 function"},
{(const void*)w7034, "dials.js:573 lamps"},
{(const void*)w7125, "clocks.js:225 set"},
{(const void*)w7157, "clocks.js:283 at15"},
{(const void*)w7214, "report.js:42 function"},
{(const void*)w7233, "ready.js:17 say"},
{(const void*)w7243, "ready.js:35 draw"},
{(const void*)w7253, "noise.js:9 function"},
{(const void*)w7345, "built.js:21 function"},
{(const void*)w7350, "townfolk.js:12 busy"},
{(const void*)w7370, "puff.js:12 source"},
{(const void*)w7391, "leafwork.js:51 workOf"},
{(const void*)w7395, "mould.js:11 hush"},
{(const void*)w7420, "form.js:42 closePath"},
{(const void*)w7754, "alpsview.js:72 function"},
{(const void*)f7759, "alpsview.js:78 top3"},
{(const void*)w7779, "alpsview.js:124 ibex"},
{(const void*)w7846, "germanysights.js:62 spires"},
{(const void*)w7869, "germanysights.js:99 solarfield"},
{(const void*)w7960, "germanyland.js:67 has"},
{(const void*)w8004, "germanyregions.js:7 summer"},
{(const void*)w8180, "roadcars.js:176 function"},
{(const void*)w8284, "roadclose.js:46 other"},
{(const void*)w8301, "roadclose.js:84 aisle"},
{(const void*)w8707, "roadside.js:52 on"},
{(const void*)w8812, "stationkinds.js:47 function"},
{(const void*)w8858, "roadstop.js:96 shop"},
{(const void*)w8895, "roadstop.js:161 function"},
{(const void*)w8909, "roadstop.js:185 function"},
{(const void*)w8931, "stationlocal.js:16 roofBird"},
{(const void*)w8970, "stationrest.js:32 function"},
{(const void*)g8986, "stationplays.js:74 function"}, {(const void*)w8986, "stationplays.js:74 function"},
{(const void*)g9000, "stationplays.js:86 function"}, {(const void*)w9000, "stationplays.js:86 function"},
{(const void*)g9074, "stationplays.js:128 function"}, {(const void*)w9074, "stationplays.js:128 function"},
{(const void*)w9119, "stationlife.js:80 function"},
{(const void*)w9200, "stationlife.js:177 function"},
{(const void*)w9231, "stationlife.js:213 function"},
{(const void*)w9339, "roadsky.js:70 paraglider"},
{(const void*)w9392, "carlines.js:71 arc"},
{(const void*)w9437, "carvents.js:37 function"},
{(const void*)w9462, "carart.js:1283 tinted"},
{(const void*)w9469, "carart.js:1308 function"},
{(const void*)w9543, "shopthings.js:1 bench"},
{(const void*)w9552, "shopthings.js:1 clamp"},
{(const void*)w9593, "shopthings.js:1 wallfan"},
{(const void*)w9606, "roadage.js:51 h"},
{(const void*)w9719, "cloudpaint.js:89 med"},
{(const void*)w9789, "clouds.js:143 function"},
{(const void*)w9857, "wild.js:27 constructor"},
{(const void*)w9898, "wild.js:95 function"},
{(const void*)f9962, "weatherview.js:83 some2"}, {(const void*)w9962, "weatherview.js:83 some2"},
{(const void*)w9971, "weatherview.js:107 pieces"},
{(const void*)w10025, "shopthings.js:48 caliper"},
{(const void*)w10083, "shopthings.js:128 function"},
{(const void*)w10119, "shopwrecks.js:67 function"},
{(const void*)f10456, "alpsland.js:17 mat5"}, {(const void*)w10456, "alpsland.js:17 mat5"},
{(const void*)w10482, "alpsland.js:63 sign2"},
{(const void*)w10677, "nevadaview.js:203 ranch"},
{(const void*)w10739, "nevadaview.js:283 shield"},
{(const void*)w10771, "nevadaland.js:4 reservoir"},
{(const void*)w10919, "nevadasights.js:27 saltworks"},
{(const void*)w10923, "nevadasights.js:31 ironflower"},
{(const void*)w10939, "nevadasights.js:49 function"},
{(const void*)w11076, "nevadalittles.js:44 lowjets"},
{(const void*)w11332, "africaplants.js:32 mopane"},
{(const void*)w11354, "africalittles.js:4 straight2"},
{(const void*)w11415, "africalittles.js:60 function"},
{(const void*)w11437, "africalittles.js:78 bakkie"},
{(const void*)w11465, "africaview.js:10 dam"},
{(const void*)w11497, "africaview.js:39 function"},
{(const void*)w11677, "asiaview.js:30 rice"},
{(const void*)w11726, "asiaview.js:85 sheen"},
{(const void*)w11769, "asiaview.js:285 fleet"},
{(const void*)w11842, "asiaview.js:431 roof"},
{(const void*)w11882, "asiaplaces.js:168 function"},
{(const void*)w11902, "asiaplaces.js:189 glasshouses"},
{(const void*)w12168, "asiabazaar.js:21 grill"},
{(const void*)w12279, "floridaview.js:9 P27"},
{(const void*)w12305, "floridaview.js:31 baldcypress"},
{(const void*)w12448, "floridaview.js:284 cranes"},
{(const void*)w12528, "floridaplaces.js:167 wallart"},
{(const void*)w12544, "floridaplaces.js:188 barnrow"},
{(const void*)w12602, "floridaplaces.js:238 function"},
{(const void*)w12839, "moonstamp.js:74 hall"},
{(const void*)w12891, "moontown.js:63 statue"},
{(const void*)w12955, "mooncity.js:15 function"},
{(const void*)w12998, "mooncity.js:134 function"},
{(const void*)w13193, "dreamview.js:146 oldrover"},
{(const void*)w13209, "dreamview.js:188 function"},
{(const void*)f13307, "japankit.js:116 add10"},
{(const void*)w13351, "japantokyo.js:154 rail"},
{(const void*)w13366, "japantokyo.js:208 stretch"},
{(const void*)w13501, "japanlittles.js:27 stand4"},
{(const void*)w13589, "japanlittles.js:123 catsharbour"},
{(const void*)w13805, "roofs.js:9 ring3"},
{(const void*)f14010, "sites.js:137 each4"},
{(const void*)f14230, "moon.js:89 stopNear"}, {(const void*)w14230, "moon.js:89 stopNear"},
{(const void*)w14338, "moon.js:158 function"},
{(const void*)w14348, "moon.js:161 tram"},
{(const void*)w14420, "moon.js:235 function"},
{(const void*)w14428, "moon.js:240 function"},
{(const void*)w14441, "form3.js:11 leafy_"},
{(const void*)w14514, "loose.js:4 mix9"},
{(const void*)w14546, "meet.js:4 ROW5"},
{(const void*)w14586, "scene.js:34 function"},
{(const void*)w14663, "scene.js:148 function"},
{(const void*)w14732, "scene.js:200 growing"},
{(const void*)w14746, "scene.js:215 R02"},
{(const void*)w14917, "sky.js:44 herd"},
{(const void*)w14920, "sky.js:52 drive"},
{(const void*)w14971, "solid.js:4 css5"},
{(const void*)w14973, "solid.js:4 hex6"},
{(const void*)w15020, "traffic.js:92 nose"},
{(const void*)w15031, "traffic.js:113 function"},
{(const void*)w15057, "traffic.js:172 lid"},
{(const void*)w15074, "traffic.js:208 discs"},
{(const void*)w15123, "traffic.js:280 nose"},
{(const void*)w15143, "traffic.js:295 function"},
{(const void*)w15192, "traffic.js:409 first"},
{(const void*)w15319, "traffic.js:626 moonrig"},
{(const void*)w15350, "traffic.js:661 first"},
{(const void*)w15530, "young.js:495 rear"},
{(const void*)w15713, "tells.js:5 cell"},
{(const void*)w15875, "hoods.js:47 draw"},
{(const void*)w15925, "hoods.js:110 draw"},
{(const void*)w15966, "out.js:40 function"},
{(const void*)w16166, "rubber.js:23 left"},
{(const void*)w16220, "rear.js:6 slim3"},
{(const void*)w16284, "view.js:65 function"},
{(const void*)w16389, "room.js:65 function"},
{(const void*)w16405, "young.js:53 door"},
{(const void*)w16431, "eight.js:73 door"},
{(const void*)w16461, "cars3.js:26 door"},
{(const void*)w16509, "cab.js:44 function"},
{(const void*)w16597, "scene.js:136 kneel"},
{(const void*)w16611, "scene.js:150 pat"},
{(const void*)w16664, "scene.js:358 driver"},
{(const void*)f16673, "scene.js:387 call_"},
{(const void*)w16798, "crash.js:120 blaze"},
{(const void*)w16816, "ride.js:19 full"},
{(const void*)w16839, "ride.js:65 paint"},
{(const void*)w16849, "strip.js:13 X"},
{(const void*)w16951, "garage.js:37 f3"},
{(const void*)w16984, "garage.js:81 o"},
{(const void*)w17026, "crowd.js:132 worry"},
{(const void*)w17031, "crowd.js:143 crashed"},
{(const void*)w17147, "surroundlife.js:45 function"},
{(const void*)w17176, "surroundlife.js:75 function"},
{(const void*)w17180, "surroundlife.js:79 function"},
{(const void*)w17359, "surround.js:57 function"},
{(const void*)w17386, "surround.js:85 function"},
{(const void*)w17396, "surround.js:96 function"},
{(const void*)w17423, "surround.js:124 function"},
{(const void*)w17452, "surround.js:155 function"},
{(const void*)w17462, "surround.js:162 function"},
{(const void*)w17470, "surround.js:164 function"},
{(const void*)w17471, "surround.js:165 function"},
{(const void*)w17505, "surround.js:216 function"},
{(const void*)w17510, "surround.js:222 function"},
{(const void*)w17552, "surround.js:288 function"},
{(const void*)w17558, "surround.js:293 function"},
{(const void*)g17645, "station.js:182 sound"}, {(const void*)w17645, "station.js:182 sound"},
{(const void*)w17718, "announcer.js:46 local"},
{(const void*)w17731, "announcer.js:62 function"},
{(const void*)w17790, "announcer.js:107 function"},
{(const void*)w17862, "stage.js:122 say6"},
{(const void*)w17974, "venue.js:147 function"},
{(const void*)w18002, "venue.js:174 bk"},
{(const void*)w18022, "roaddock.js:24 function"},
{(const void*)w18115, "tour.js:135 word_"},
{(const void*)w18198, "hello.js:24 function"},
{(const void*)w18237, "hello.js:59 hints"},
{(const void*)w18279, "pad.js:53 function"},
{(const void*)w18398, "story.js:193 act"},
{(const void*)w18491, "story.js:348 act"},
{(const void*)w18585, "story.js:512 function"},
{(const void*)w18669, "career.js:237 atHome"},
{(const void*)w18746, "career.js:407 function"},
{(const void*)w18811, "career.js:495 text"},
{(const void*)w18819, "career.js:497 title"},
{(const void*)w18820, "career.js:497 text"},
{(const void*)w18845, "career.js:503 function"},
{(const void*)w18898, "career.js:576 unhorn"},
{(const void*)w18919, "career.js:596 scenelater"},
{(const void*)w18961, "career.js:645 hopeless"},
{(const void*)w19063, "career.js:993 function"},
{(const void*)w19067, "career.js:999 function"},
{(const void*)w19098, "career.js:1009 function"},
{(const void*)w19132, "career.js:1029 function"},
{(const void*)w19229, "careerrun.js:87 wait"},
{(const void*)w19236, "careerrun.js:104 slip"},
{(const void*)w19468, "shopollie.js:100 function"},
{(const void*)w19547, "shopollie.js:182 function"},
{(const void*)w19555, "shopollie.js:184 function"},
{(const void*)w19564, "shopollie.js:186 at"},
{(const void*)w19580, "shophome.js:1 DIM"},
{(const void*)w19741, "shophome.js:119 rest4"},
{(const void*)w19782, "shophome.js:140 function"},
{(const void*)w19842, "shopshed.js:67 still"},
{(const void*)w19924, "shopshed.js:244 eased"},
{(const void*)w19968, "shoplife.js:16 function"},
{(const void*)w19969, "shoplife.js:20 function"},
{(const void*)w20031, "shoplife.js:36 function"},
{(const void*)w20080, "shoplife.js:55 function"},
{(const void*)w20118, "shopvoice.js:66 room"},
{(const void*)w20248, "shop.js:92 function"},
{(const void*)f20266, "shop.js:111 at15"}, {(const void*)w20266, "shop.js:111 at15"},
{(const void*)w20309, "shopview.js:38 engine"},
{(const void*)w20382, "shopbig.js:7 lid5"},
{(const void*)w20390, "shopbig.js:48 function"},
{(const void*)w20400, "shopbig.js:61 hourOf2"},
{(const void*)w20559, "firstevening.js:46 taken"},
{(const void*)w20575, "firstevening.js:77 turning"},
{(const void*)w20708, "tin.js:103 block"},
{(const void*)w20819, "weekcard.js:91 live"},
{(const void*)w20942, "weekcard.js:175 function"},
{(const void*)w21011, "storyart.js:24 stars"},
{(const void*)w21053, "storyart.js:63 over"},
{(const void*)w21146, "storyart.js:120 ramp"},
{(const void*)w21207, "storyart.js:144 table"},
{(const void*)w21433, "storyview.js:24 NAME2"},
{(const void*)w21528, "careerview.js:137 function"},
{(const void*)w21564, "careerview.js:173 home"},
{(const void*)w21572, "careerview.js:182 function"},
{(const void*)w21628, "careerview.js:247 function"},
{(const void*)w21729, "main.js:124 f2"},
{(const void*)w21737, "main.js:172 function"},
{(const void*)w21758, "main.js:227 stays"},
{(const void*)w21763, "main.js:240 function"},
{(const void*)w21797, "main.js:272 lampDown"},
{(const void*)w21851, "main.js:301 function"},
{(const void*)w21876, "main.js:336 function"},
{(const void*)w21993, "main.js:433 function"},
{(const void*)w22026, "main.js:475 levelName"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
