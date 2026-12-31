#include "game.hpp"
// h4 9575
Value f50(Value e_7737, Value n3_7726, Value land2_7725) { Globals& G = *now_; 
return ({ const Value t552[] = {add(Value(5300.0), e_7737), n3_7726, ({ double t555 = (num(lengthOf(get(land2_7725, NM(49), SITE(434)), SITE(435))) * 7.0); add(Value(t555), ({ const Value t553 = get(land2_7725, NM(49), SITE(436)); ({ const Value t554[] = {Value(1.0)}; invoke(t553, NM(166), SITE(437), t554, uint32_t(1)); }); })); })}; call(G.hash_228, undefined, t552, uint32_t(3)); });
}
Value w50(const Call& c) { (void)c; const Value n3_7726 = c.fn->held_()[0]; const Value land2_7725 = c.fn->held_()[1]; return Value(f50(c[0], n3_7726, land2_7725)); }
// disc 9615
Value f54(Value x_7768, Value y_7769, double rx_7770, double ry_7771, Value col_7772, Value L3_7751) { 
return ({ const Value t604 = L3_7751; ({ const Value t605[] = {listed({Value(1.0), listed({x_7768, y_7769, Value(rx_7770), Value(ry_7771)}), Value(0.0), col_7772})}; invoke(t604, NM(2), SITE(492), t605, uint32_t(1)); }); });
}
// fill 10530
Value w121(const Call& c) { (void)c; Value self = c.self;  const Value own9_8191 = c.fn->held_()[0]; Box* told5_8195 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_8193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value X_8187 = c.fn->held_()[3]; const Value Y_8188 = c.fn->held_()[4]; const Value out10_8190 = c.fn->held_()[5]; Box* n3_8196 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_8280 = c[0]; Value r_8281 = c[1]; 
(void)({ const Value t1211 = get(own9_8191, NM(176), SITE(829)); ({ const Value t1212[] = {self, argumentsOf(c)}; invoke(t1211, NM(242), SITE(830), t1212, uint32_t(2)); }); });
if (truthy(({ const Value t1213 = q2_8280; !truthy(t1213) ? t1213 : Value(equal(Value(kindOf(q2_8280)), TX(102))); }))) {
return undefined;
}
if (truthy(told5_8195->v)) {
return undefined;
}
(void)(told5_8195->v = Value(true));
for (Walk t1214(subs_8193->v); t1214.next();) { Value l_8282 = t1214.now();
(void)f109(l_8282, self, X_8187, Y_8188, out10_8190, n3_8196);
}
return undefined;
}
// box10 15843
Value f269(double x_9550, double y_9551, Value u_9552, double v_9553, Value q2_9554, double up6_9555, Value P15_9521, Value a2_9522, Value b_9523, Value K_9520, Value L3_9529, double on13_9531) { 
if ((less(u_9552, Value(0.02), 1) && (v_9553 > 0.02))) {
(void)({ const Value t3872 = P15_9521; ({ const Value t3873[] = {add(a2_9522, Value(x_9550)), add(b_9523, Value(y_9551)), u_9552, Value(v_9553), f266(q2_9554, up6_9555, K_9520, L3_9529, on13_9531), Value(false)}; invoke(t3872, NM(107), SITE(2477), t3873, uint32_t(6)); }); });
}
return undefined;
}
// function 20205
Value w366(const Call& c) { (void)c;     Value a2_10203 = c[0]; Value b_10204 = c[1]; 
return Value((num(a2_10203) - num(b_10204)));
}
// function 26398
Value w563(const Call& c) { (void)c;   const Value c2_11374 = c.fn->held_()[0];  Value q2_11468 = c[0]; Value i_11469 = c[1]; 
return ({ const Value t7826 = c2_11374; const Value t7827 = element(t7826, (truthy(i_11469) ? TX(106) : TX(107))); ({ const Value t7828[] = {element(q2_11468, 0.0), element(q2_11468, 1.0)}; call(t7827, t7826, t7828, uint32_t(2)); }); });
}
// case 26911
Value w604(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value o_11548 = c.fn->held_()[3]; const Value area5_11545 = c.fn->held_()[4]; const Value line8_11543 = c.fn->held_()[5]; const Value c2_11539 = c.fn->held_()[6]; const Value w_11540 = c.fn->held_()[7];   
(void)({ double t8330 = (num(x_11550) - 0.2); double t8331 = (num(y_11551) - 0.42); f579(Value(t8330), Value(t8331), 0.42, 0.34, ({ const Value t8328[] = {({ const Value t8329 = get(o_11548, NM(165), SITE(5722)); truthy(t8329) ? t8329 : TX(406); })}; call(tint4_11542, undefined, t8328, uint32_t(1)); }), undefined, area5_11545); });
(void)f580(listed({listed({Value((num(x_11550) - 0.06)), Value((num(y_11551) - 0.08))}), listed({x_11550, y_11551}), listed({add(x_11550, Value(0.06)), Value((num(y_11551) - 0.08))})}), 0.02, undefined, line8_11543, c2_11539, w_11540);
return undefined;
}
// squeegee 26940
Value w611(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value line8_11543 = c.fn->held_()[3]; const Value c2_11539 = c.fn->held_()[4]; const Value w_11540 = c.fn->held_()[5];   
(void)({ Value t8353 = listed({listed({Value((num(x_11550) - 0.22)), Value((num(y_11551) - 0.16))}), listed({add(x_11550, Value(0.06)), add(y_11551, Value(0.05))})}); f580(t8353, 0.025, ({ const Value t8352[] = {TX(413)}; call(tint4_11542, undefined, t8352, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
(void)({ Value t8355 = listed({listed({add(x_11550, Value(0.04)), add(y_11551, Value(0.13))}), listed({add(x_11550, Value(0.1)), Value((num(y_11551) - 0.06))})}); f580(t8355, 0.05, ({ const Value t8354[] = {TX(414)}; call(tint4_11542, undefined, t8354, uint32_t(1)); }), line8_11543, c2_11539, w_11540); });
return undefined;
}
// paper 26962
Value w617(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value area5_11545 = c.fn->held_()[3];   
return ({ double t8382 = (num(x_11550) - 0.02); double t8383 = (num(y_11551) - 0.04); f579(Value(t8382), Value(t8383), 0.2, 0.26, ({ const Value t8381[] = {TX(418)}; call(tint4_11542, undefined, t8381, uint32_t(1)); }), undefined, area5_11545); });
}
// necks 27949
Value f704(Box* c2_11631, Value nc_11720, Value N8_11698, Value W9_11692, Value C6_11693, Value q2_11637, bool young2_11642, Value eat_11670, Value R4_11686, Value crest2_11700) { 
(void)({ const Value t9594 = c2_11631->v; invoke(t9594, NM(174), SITE(6312), nullptr, uint32_t(0)); });
(void)f681(N8_11698, W9_11692, C6_11693, q2_11637, young2_11642, eat_11670, R4_11686, crest2_11700, c2_11631);
(void)({ const Value t9595 = nc_11720; set(c2_11631->v, NM(25), t9595, SITE(6313)); t9595; });
(void)({ const Value t9596 = c2_11631->v; invoke(t9596, NM(176), SITE(6314), nullptr, uint32_t(0)); });
return undefined;
}
// tint4 28624
Value f719(Value v_12082, Value o_11996) { 
return (truthy(get(o_11996, NM(306), SITE(7049))) ? ({ const Value t10645 = o_11996; ({ const Value t10646[] = {v_12082}; invoke(t10645, NM(306), SITE(7048), t10646, uint32_t(1)); }); }) : v_12082);
}
// leg3 28657
Value f723(bool far7_12087, Value lx2_12049, Value bx2_12023, Value b_12026, Value H6_12000, Value legs_12035, Value q2_11997, Value a2_12025, Value heel_12050, double by3_12030, double hipY_12053, bool step4_12011, Value o_11996, double crouch_12028, Value LEG_12054, Value c2_11991, Value lt_12051, Value chick_11999, double m3_11998, bool fine_12004, Value ct_12032, Value st4_12033) { Globals& G = *now_; 
Value hip_12088 = ({ double t10654 = (num(lx2_12049) - num(bx2_12023)); f720(Value(t10654), Value(((-num(b_12026)) * 0.55)), bx2_12023, ct_12032, st4_12033, by3_12030); });
Value ft_12089 = undefined; Value k_12090 = undefined;
double e_12091 = (far7_12087 ? (0.035 * num(H6_12000)) : 0.0);
if (less(legs_12035, Value(0.5), 1)) {
{
if (!truthy(get(q2_11997, NM(90), SITE(7055)))) {
return undefined;
}
(void)(ft_12089 = listed({Value(({ double t10655 = (num(bx2_12023) - num(a2_12025)); (t10655 - (num(heel_12050) * 1.4)); })), Value(((by3_12030 - (num(b_12026) * 0.1)) - (far7_12087 ? 0.02 : 0.0)))}));
(void)(k_12090 = listed({Value((num(bx2_12023) - (num(a2_12025) * 0.7))), Value((by3_12030 - (num(b_12026) * 0.5)))}));
}
} else {
if (less(legs_12035, Value((-0.05)), 0)) {
{
double n3_12092 = (-num(legs_12035));
(void)(ft_12089 = listed({add(({ Value t10657 = element(hip_12088, 0.0); add(t10657, ({ const Value t10656[] = {Value(0.0), Value((hipY_12053 * 0.62)), Value(n3_12092)}; call(G.mix3_225, undefined, t10656, uint32_t(3)); })); }), Value(e_12091)), Value(({ Value t10659 = element(hip_12088, 1.0); (num(t10659) - num(({ const Value t10658[] = {Value(hipY_12053), Value((hipY_12053 * 0.72)), Value(n3_12092)}; call(G.mix3_225, undefined, t10658, uint32_t(3)); }))); }))}));
(void)(k_12090 = listed({Value(({ Value t10661 = ({ const Value t10660[] = {element(hip_12088, 0.0), element(ft_12089, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t10660, uint32_t(3)); }); (num(t10661) - (num(heel_12050) * 0.22)); })), ({ const Value t10662[] = {element(hip_12088, 1.0), element(ft_12089, 1.0), Value(0.45)}; call(G.mix3_225, undefined, t10662, uint32_t(3)); })}));
}
} else {
{
Value sx_12093 = Value(0.0); Value up6_12094 = Value(0.0);
if (step4_12011) {
(void)({ const Value t10663 = ({ const Value t10665[] = {Value((({ Value t10666 = get(o_11996, NM(136), SITE(7056)); (num(t10666) / G.TAU16_1025); }) + (far7_12087 ? 0.5 : 0.0))), Value((num(get(q2_11997, NM(413), SITE(7057))) * 0.5)), Value(0.6), Value((num(heel_12050) * 0.7))}; call(G.foot__1064, undefined, t10665, uint32_t(4)); }); const Value t10664 = listOf(t10663); sx_12093 = element(t10664, 0.0); up6_12094 = element(t10664, 1.0); t10663; });
}
(void)(ft_12089 = listed({({ Value t10667 = add(lx2_12049, Value(e_12091)); add(t10667, sx_12093); }), up6_12094}));
(void)(k_12090 = listed({Value(({ double t10671 = ({ Value t10670 = ({ Value t10668 = add(lx2_12049, Value((e_12091 * 0.6))); add(t10668, Value((num(sx_12093) * 0.45))); }); (num(t10670) - (num(heel_12050) * (0.22 + (num(({ const Value t10669 = get(o_11996, NM(664), SITE(7058)); truthy(t10669) ? t10669 : Value(0.0); })) * 0.8)))); }); (t10671 - (num(up6_12094) * 0.4)); })), Value(({ double t10672 = (num(heel_12050) - (crouch_12028 * 0.6)); (t10672 + (num(up6_12094) * 0.75)); }))}));
}
}
}
(void)({ const Value t10674 = (far7_12087 ? ({ const Value t10673[] = {LEG_12054, TX(497), Value(0.3)}; call(G.blend3_1040, undefined, t10673, uint32_t(3)); }) : LEG_12054); set(c2_11991, NM(173), t10674, SITE(7059)); t10674; });
(void)({ const Value t10676 = ({ const Value t10675[] = {Value((num(lt_12051) * (truthy(chick_11999) ? 1.4 : 1.0))), Value((0.8 / m3_11998))}; call(G.max3_1029, undefined, t10675, uint32_t(2)); }); set(c2_11991, NM(177), t10676, SITE(7060)); t10676; });
(void)({ const Value t10677 = c2_11991; invoke(t10677, NM(174), SITE(7061), nullptr, uint32_t(0)); });
(void)({ const Value t10678 = c2_11991; ({ const Value t10679[] = {element(hip_12088, 0.0), element(hip_12088, 1.0)}; invoke(t10678, NM(181), SITE(7062), t10679, uint32_t(2)); }); });
(void)({ const Value t10680 = c2_11991; ({ const Value t10681[] = {element(k_12090, 0.0), element(k_12090, 1.0)}; invoke(t10680, NM(180), SITE(7063), t10681, uint32_t(2)); }); });
(void)({ const Value t10682 = c2_11991; ({ const Value t10683[] = {element(ft_12089, 0.0), ({ Value t10684 = element(ft_12089, 1.0); add(t10684, Value((num(lt_12051) * 0.3))); })}; invoke(t10682, NM(180), SITE(7064), t10683, uint32_t(2)); }); });
(void)({ const Value t10685 = c2_11991; invoke(t10685, NM(178), SITE(7065), nullptr, uint32_t(0)); });
if (fine_12004) {
{
Value t_12095 = add(Value((num(heel_12050) * 0.5)), lt_12051);
(void)({ const Value t10686 = c2_11991; invoke(t10686, NM(174), SITE(7066), nullptr, uint32_t(0)); });
if (less(legs_12035, Value(0.5), 1)) {
{
(void)({ const Value t10687 = c2_11991; ({ const Value t10688[] = {element(ft_12089, 0.0), element(ft_12089, 1.0)}; invoke(t10687, NM(181), SITE(7067), t10688, uint32_t(2)); }); });
(void)({ const Value t10689 = c2_11991; ({ const Value t10690[] = {Value((num(element(ft_12089, 0.0)) - num(t_12095))), add(element(ft_12089, 1.0), Value(0.01))}; invoke(t10689, NM(180), SITE(7068), t10690, uint32_t(2)); }); });
}
} else {
if (less(legs_12035, Value((-0.05)), 0)) {
{
for (Walk t10691(listed({Value(0.5), Value(1.0), Value(1.4)})); t10691.next();) { Value d_12096 = t10691.now();
{
(void)({ const Value t10692 = c2_11991; ({ const Value t10693[] = {element(ft_12089, 0.0), element(ft_12089, 1.0)}; invoke(t10692, NM(181), SITE(7069), t10693, uint32_t(2)); }); });
(void)({ const Value t10694 = c2_11991; ({ const Value t10695[] = {({ Value t10697 = element(ft_12089, 0.0); add(t10697, Value(((num(({ const Value t10696[] = {d_12096}; call(G.cos3_1027, undefined, t10696, uint32_t(1)); })) * num(t_12095)) * 0.8))); }), ({ Value t10699 = element(ft_12089, 1.0); add(t10699, Value(((num(({ const Value t10698[] = {d_12096}; call(G.sin3_1026, undefined, t10698, uint32_t(1)); })) * num(t_12095)) * 0.8))); })}; invoke(t10694, NM(180), SITE(7070), t10695, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_12097 = (less(element(ft_12089, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t10700(listed({Value(f4_12097), Value((f4_12097 - 0.25))})); t10700.next();) { Value d_12098 = t10700.now();
{
(void)({ const Value t10701 = c2_11991; ({ const Value t10702[] = {element(ft_12089, 0.0), ({ Value t10703 = element(ft_12089, 1.0); add(t10703, Value((num(lt_12051) * 0.3))); })}; invoke(t10701, NM(181), SITE(7071), t10702, uint32_t(2)); }); });
(void)({ const Value t10704 = c2_11991; ({ const Value t10705[] = {({ Value t10707 = element(ft_12089, 0.0); add(t10707, Value((num(({ const Value t10706[] = {d_12098}; call(G.cos3_1027, undefined, t10706, uint32_t(1)); })) * num(t_12095)))); }), ({ const Value t10708[] = {Value(0.0), ({ Value t10711 = ({ Value t10709 = element(ft_12089, 1.0); add(t10709, Value((num(lt_12051) * 0.3))); }); add(t10711, Value(((num(({ const Value t10710[] = {d_12098}; call(G.sin3_1026, undefined, t10710, uint32_t(1)); })) * num(t_12095)) * 0.5))); })}; call(G.max3_1029, undefined, t10708, uint32_t(2)); })}; invoke(t10704, NM(180), SITE(7072), t10705, uint32_t(2)); }); });
}
}
(void)({ const Value t10712 = c2_11991; ({ const Value t10713[] = {element(ft_12089, 0.0), ({ Value t10714 = element(ft_12089, 1.0); add(t10714, Value((num(lt_12051) * 0.3))); })}; invoke(t10712, NM(181), SITE(7073), t10713, uint32_t(2)); }); });
(void)({ const Value t10715 = c2_11991; ({ const Value t10716[] = {Value(({ Value t10717 = element(ft_12089, 0.0); (num(t10717) - (num(t_12095) * 0.4)); })), element(ft_12089, 1.0)}; invoke(t10715, NM(180), SITE(7074), t10716, uint32_t(2)); }); });
}
}
}
(void)({ const Value t10719 = ({ const Value t10718[] = {Value((num(lt_12051) * 0.75)), Value((0.7 / m3_11998))}; call(G.max3_1029, undefined, t10718, uint32_t(2)); }); set(c2_11991, NM(177), t10719, SITE(7075)); t10719; });
(void)({ const Value t10720 = c2_11991; invoke(t10720, NM(178), SITE(7076), nullptr, uint32_t(0)); });
if (truthy(({ const Value t10721 = element(get(q2_11997, NM(573), SITE(7077)), 4.0); !truthy(t10721) ? t10721 : Value(less(legs_12035, Value(0.5), 2)); }))) {
{
(void)({ const Value t10722 = c2_11991; invoke(t10722, NM(174), SITE(7078), nullptr, uint32_t(0)); });
(void)({ const Value t10723 = c2_11991; ({ const Value t10724[] = {Value((num(element(ft_12089, 0.0)) - num(lt_12051))), ({ Value t10725 = element(ft_12089, 1.0); add(t10725, Value((num(lt_12051) * 0.8))); })}; invoke(t10723, NM(181), SITE(7079), t10724, uint32_t(2)); }); });
(void)({ const Value t10726 = c2_11991; ({ const Value t10727[] = {add(element(ft_12089, 0.0), t_12095), ({ Value t10728 = element(ft_12089, 1.0); add(t10728, Value((less(legs_12035, Value(0.0), 0) ? (num(t_12095) * 0.7) : 0.0))); })}; invoke(t10726, NM(180), SITE(7080), t10727, uint32_t(2)); }); });
(void)({ const Value t10729 = c2_11991; ({ const Value t10730[] = {({ Value t10731 = element(ft_12089, 0.0); add(t10731, Value((num(t_12095) * 0.2))); }), Value(({ Value t10732 = element(ft_12089, 1.0); (num(t10732) - (less(legs_12035, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t10729, NM(180), SITE(7081), t10730, uint32_t(2)); }); });
(void)({ const Value t10733 = c2_11991; invoke(t10733, NM(179), SITE(7082), nullptr, uint32_t(0)); });
(void)({ const Value t10734 = get(c2_11991, NM(173), SITE(7083)); set(c2_11991, NM(25), t10734, SITE(7084)); t10734; });
(void)({ const Value t10735 = c2_11991; invoke(t10735, NM(176), SITE(7085), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// s2 29549
Value f749(double off3_12343, double S37_12344, bool go4_12318, double f3_12334, double ph_12319) { Globals& G = *now_; 
if (!go4_12318) {
return listed({Value((truthy(f3_12334) ? 0.025 : 0.0)), Value(0.0)});
}
double p_12345 = Jmod((ph_12319 + off3_12343), 1.0);
return ((p_12345 < 0.62) ? listed({Value((S37_12344 * (1.0 - ((2.0 * p_12345) / 0.62)))), Value(0.0)}) : listed({Value((S37_12344 * ((-1.0) + ((2.0 * (p_12345 - 0.62)) / 0.38)))), Value((0.035 * num(({ const Value t11620[] = {Value((((p_12345 - 0.62) / 0.38) * num(G.PI5_1083)))}; call(G.sin4_1078, undefined, t11620, uint32_t(1)); }))))}));
}
// function 30268
Value w771(const Call& c) { (void)c;     Value q2_12569 = c[0]; 
return f767(q2_12569, false);
}
// function 31240
Value w816(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12721 = c.fn->held_()[0]; const Value p_12726 = c.fn->held_()[1]; const Value css12_12723 = c.fn->held_()[2]; const Value I2_12738 = c.fn->held_()[3]; const Value T5_12716 = c.fn->held_()[4]; const Value n3_12728 = c.fn->held_()[5];   
Value V4_12862 = ({ const Value t13088[] = {add(get(G.IN_1209, NM(376), SITE(8459)), Value(0.3))}; call(box10_12721, undefined, t13088, uint32_t(1)); });
for (Walk t13089(listed({Value((-0.62)), Value(0.62)})); t13089.next();) { Value e_12863 = t13089.now();
{
(void)({ const Value t13090 = V4_12862; ({ const Value t13091[] = {Value((num(add(get(p_12726, NM(550), SITE(8460)), e_12863)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f796(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728)}; invoke(t13090, NM(229), SITE(8461), t13091, uint32_t(5)); }); });
(void)({ const Value t13092 = V4_12862; ({ const Value t13093[] = {Value((num(add(get(p_12726, NM(550), SITE(8462)), e_12863)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f796(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css12_12723, I2_12738, T5_12716, n3_12728), Value(false)}; invoke(t13092, NM(229), SITE(8463), t13093, uint32_t(6)); }); });
}
}
return undefined;
}
// r 32732
Value f894(Value n4_13330, Value i_13311) { Globals& G = *now_; 
return ({ const Value t14018[] = {({ const Value t14019 = get(i_13311, NM(131), SITE(9141)); truthy(t14019) ? t14019 : Value(1.0); }), n4_13330}; call(G.hash_228, undefined, t14018, uint32_t(2)); });
}
Value w894(const Call& c) { (void)c; const Value i_13311 = c.fn->held_()[0]; return Value(f894(c[0], i_13311)); }
// restCard 32801
Value f920(Value K_13393, Value i_13394, Value level2_13395) { Globals& G = *now_; 
const Value t14150 = K_13393; needObject(t14150); Value c2_13396 = get(t14150, NM(154), SITE(9197)); Value world_13397 = get(t14150, NM(144), SITE(9198)); Value css12_13398 = get(t14150, NM(248), SITE(9199)); Value mixc17_13399 = get(t14150, NM(249), SITE(9200)); Value L3_13400 = get(t14150, NM(186), SITE(9201)); Value line8_13401 = get(t14150, NM(48), SITE(9202)); Value ink_13402 = ({ const Value t14151[] = {({ const Value t14152[] = {line8_13401, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_13399, undefined, t14152, uint32_t(3)); }), Value(0.9)}; call(css12_13398, undefined, t14151, uint32_t(2)); }); Value look7_13403 = ({ Obj* t14153 = object(3); copyInto(t14153, ({ const Value t14154[] = {world_13397, i_13394}; call(G.lookOf3_1269, undefined, t14154, uint32_t(2)); })); t14153->put(NM(258), get(K_13393, NM(347), SITE(9203))); t14153->put(NM(918), ({ const Value t14155[] = {get(L3_13400, NM(78), SITE(9204)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t14156 = (0.2 + (0.16 * num(get(L3_13400, NM(340), SITE(9205))))); (t14156 + (0.64 * num(get(L3_13400, NM(278), SITE(9206))))); }))}; call(mixc17_13399, undefined, t14155, uint32_t(3)); })); Value{t14153}; }); Value n3_13404 = get(L3_13400, NM(218), SITE(9207));
(void)({ const Value t14157 = c2_13396; invoke(t14157, NM(31), SITE(9208), nullptr, uint32_t(0)); });
(void)({ const Value t14159 = ({ const Value t14158 = get(look7_13403, NM(462), SITE(9209)); truthy(t14158) ? t14158 : G.house_6388; }); ({ const Value t14160[] = {K_13393, ({ const Value t14161 = f850(K_13393, i_13394, ink_13402, level2_13395); ({ const Value t14162[] = {get(G.WC_1260, NM(133), SITE(9210))}; call(t14161, undefined, t14162, uint32_t(1)); }); }), look7_13403, ({ const Value t14163[] = {K_13393}; call(G.paintOf_1272, undefined, t14163, uint32_t(1)); }), Value(function(w921, "", 0, {css12_13398, n3_13404}, 2)), i_13394, G.WC_1260}; call(t14159, undefined, t14160, uint32_t(7)); }); });
(void)({ const Value t14164 = c2_13396; invoke(t14164, NM(38), SITE(9211), nullptr, uint32_t(0)); });
return undefined;
}
// function 33454
Value w976(const Call& c) { (void)c;   const Value d_13625 = c.fn->held_()[0]; const Value S37_13623 = c.fn->held_()[1];  Value a2_13627 = c[0]; Value i_13628 = c[1]; 
return ({ const Value t15178 = a2_13627; ({ const Value t15179[] = {({ Value t15180 = add(get(d_13625, NM(7), SITE(9763)), Value(0.8)); add(t15180, Value((num(i_13628) * 0.6))); }), get(S37_13623, NM(133), SITE(9764)), made(SHAPE(218), {Value(true)})}; invoke(t15178, NM(945), SITE(9765), t15179, uint32_t(3)); }); });
}
// function 33533
Value w998(const Call& c) { (void)c;   const Value c2_13654 = c.fn->held_()[0];   
return ({ const Value t15353 = c2_13654; ({ const Value t15354[] = {Value(function(w999, "", 1, {}, 2))}; invoke(t15353, NM(319), SITE(9876), t15354, uint32_t(1)); }); });
}
// function 33620
Value w1011(const Call& c) { (void)c;   const Value S37_13690 = c.fn->held_()[0];  Value b_13693 = c[0]; Value i_13694 = c[1]; 
return ({ const Value t15546 = b_13693; ({ const Value t15547[] = {({ Value t15548 = add(get(S37_13690, NM(7), SITE(10005)), Value(0.8)); add(t15548, Value((num(i_13694) * 0.7))); }), get(S37_13690, NM(133), SITE(10006))}; invoke(t15546, NM(945), SITE(10007), t15547, uint32_t(2)); }); });
}
// function 33719
static Sleeper g1025(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13719 = c[0]; 
(void)(co_await Each{({ const Value t15751 = ({ const Value t15750[] = {TX(1053), made(SHAPE(130), {(equal(get(get(S37_13719, NM(966), SITE(10147)), NM(78), SITE(10148)), TX(35)) ? listed({TX(1055)}) : listed({TX(1056)}))})}; call(G.roofBird_1281, undefined, t15750, uint32_t(2)); }); ({ const Value t15752[] = {S37_13719}; call(t15751, undefined, t15752, uint32_t(1)); }); })});
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 34396
static Sleeper g1139(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13960 = c[0]; Value c2_13961 = c[1]; Value r_13962 = c[2]; 
(void)(co_await Each{({ const Value t17184 = c2_13961; ({ const Value t17185[] = {Value(({ Value t17186 = get(r_13962, NM(7), SITE(11132)); (num(t17186) - (num(get(r_13962, NM(139), SITE(11133))) * 0.55)); })), get(r_13962, NM(133), SITE(11134)), made(SHAPE(218), {Value(true)})}; invoke(t17184, NM(945), SITE(11135), t17185, uint32_t(3)); }); })});
(void)({ const double t17188 = (({ Value t17187 = get(r_13962, NM(7), SITE(11136)); less(t17187, get(c2_13961, NM(7), SITE(11137)), 1); }) ? 1.0 : (-1.0)); set(c2_13961, NM(139), Value(t17188), SITE(11138)); t17188; });
(void)({ const Value t17189 = get(c2_13961, NM(139), SITE(11139)); set(r_13962, NM(139), t17189, SITE(11140)); t17189; });
(void)({ const Value t17190 = S37_13960; ({ const Value t17191[] = {TX(1118), Value((-16.0)), r_13962}; invoke(t17190, NM(930), SITE(11141), t17191, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17192 = S37_13960; ({ const Value t17193[] = {({ const Value t17194 = c2_13961; ({ const Value t17195[] = {TX(1119), Value(3.0)}; invoke(t17194, NM(949), SITE(11142), t17195, uint32_t(2)); }); }), ({ const Value t17196 = r_13962; ({ const Value t17197[] = {TX(1120), Value(3.0)}; invoke(t17196, NM(949), SITE(11143), t17197, uint32_t(2)); }); })}; invoke(t17192, NM(285), SITE(11144), t17193, uint32_t(2)); }); })});
(void)({ const Value t17199 = ({ const Value t17198 = TX(1120); set(r_13962, NM(138), t17198, SITE(11145)); t17198; }); set(r_13962, NM(476), t17199, SITE(11146)); t17199; });
(void)({ const double t17200 = 0.0; set(r_13962, NM(692), Value(t17200), SITE(11147)); t17200; });
co_return undefined;
}
Value w1139(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1139(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42808
Value w1586(const Call& c) { (void)c;     Value q2_15560 = c[0]; 
return element(q2_15560, 0.0);
}
// function 43004
Value w1597(const Call& c) { (void)c;     Value a2_15686 = c[0]; 
return listed({element(a2_15686, 0.0), element(a2_15686, 1.0), add(element(a2_15686, 1.0), Value(4.0))});
}
// f3 46259
Value f1636(Value s2_16072, Value r_16073, Value w_16074) { 
double c2_16075 = std::cos(num(get(s2_16072, NM(147), SITE(17389)))); double d_16076 = std::sin(num(get(s2_16072, NM(147), SITE(17390))));
return listed({Value(({ double t26294 = (num(r_16073) * c2_16075); (t26294 - (num(w_16074) * d_16076)); })), Value(({ double t26295 = (num(r_16073) * d_16076); (t26295 + (num(w_16074) * c2_16075)); }))});
}
// coat3 47980
Value w1749(const Call& c) { Globals& G = *now_; (void)c;   const bool tiny_16364 = truthy(c.fn->held_()[0]); const Value base10_16368 = c.fn->held_()[1]; const Value ctx_16340 = c.fn->held_()[2]; const Value ink_16359 = c.fn->held_()[3]; const Value grey_16379 = c.fn->held_()[4]; const double W9_16365 = num(c.fn->held_()[5]); const Value g_16747 = c.fn->held_()[6]; const Value P15_16357 = c.fn->held_()[7]; const Value tone3_16358 = c.fn->held_()[8]; const double u_16366 = num(c.fn->held_()[9]);  Value L3_16749 = restArgs(c, 0); 
if (tiny_16364) {
{
(void)({ const Value t28398 = base10_16368; set(ctx_16340, NM(45), t28398, SITE(18951)); t28398; });
(void)({ const Value t28399 = ink_16359; set(ctx_16340, NM(25), t28399, SITE(18952)); t28399; });
for (Walk t28400(L3_16749); t28400.next();) { Value q2_16750 = t28400.now();
(void)({ const Value t28401 = ctx_16340; ({ const Value t28402[] = {q2_16750}; invoke(t28401, NM(176), SITE(18953), t28402, uint32_t(1)); }); });
}
return undefined;
}
}
(void)({ const Value t28403 = grey_16379; set(ctx_16340, NM(173), t28403, SITE(18954)); t28403; });
(void)f1687(Value((W9_16365 * 1.7)), Value(0.95), u_16366, ctx_16340, base10_16368);
for (Walk t28404(L3_16749); t28404.next();) { Value q2_16751 = t28404.now();
(void)({ const Value t28405 = ctx_16340; ({ const Value t28406[] = {q2_16751}; invoke(t28405, NM(178), SITE(18955), t28406, uint32_t(1)); }); });
}
(void)({ const Value t28407 = base10_16368; set(ctx_16340, NM(45), t28407, SITE(18956)); t28407; });
for (Walk t28408(L3_16749); t28408.next();) { Value q2_16752 = t28408.now();
{
(void)({ const Value t28412 = ((equal(q2_16752, get(g_16747, NM(804), SITE(18958))) || equal(q2_16752, get(g_16747, NM(690), SITE(18959)))) ? G.TYRE_1472 : (truthy(({ const Value t28411 = ({ const Value t28410 = P15_16357; !truthy(t28410) ? t28410 : Value(equal(element(G.SUIT_1489, 0.0), TX(1395))); }); !truthy(t28411) ? t28411 : Value(equal(lengthOf(G.SUIT_1489, SITE(18957)), Value(7.0))); })) ? ({ const Value t28409[] = {G.SUIT_1489}; call(tone3_16358, undefined, t28409, uint32_t(1)); }) : G.SUIT_1489)); set(ctx_16340, NM(25), t28412, SITE(18960)); t28412; });
(void)({ const Value t28413 = ctx_16340; ({ const Value t28414[] = {q2_16752}; invoke(t28413, NM(176), SITE(18961), t28414, uint32_t(1)); }); });
}
}
return undefined;
}
// high4 50265
double f1785(Value e_17497, Value plane2_17476, Value r_17463, Value f3_17398, double T1_17483) { 
return (truthy(plane2_17476) ? (({ Value t29740 = get(get(e_17497, NM(236), SITE(19539)), NM(1167), SITE(19540)); (num(t29740) - num(element(get(r_17463, NM(147), SITE(19541)), 0.0))); }) * num(f3_17398)) : T1_17483);
}
// stones 54661
Value f1882(Value p_18254, Value x_18255, Value y_18256, Value k_18257, double top3_18258, Value c2_18151) { Globals& G = *now_; 
double N8_18259 = (1.0 + double(i32((num(get(p_18254, NM(371), SITE(20291))) * 3.0)) | i32(0.0)));
{ double e_18260 = 0.0;
for (; (e_18260 < N8_18259); (e_18260 = (e_18260 + 1.0))) {
{
double r_18261 = ((0.14 + (0.34 * Jpow(num(({ const Value t31103[] = {get(p_18254, NM(135), SITE(20292)), Value((41.0 + e_18260))}; call(G.hash_228, undefined, t31103, uint32_t(2)); })), 2.0))) * num(k_18257)); Value X_18262 = add(x_18255, Value((((num(({ const Value t31104[] = {get(p_18254, NM(135), SITE(20293)), Value((44.0 + e_18260))}; call(G.hash_228, undefined, t31104, uint32_t(2)); })) - 0.5) * 2.4) * num(k_18257)))); Value Y_18263 = add(y_18256, Value((((num(({ const Value t31105[] = {get(p_18254, NM(135), SITE(20294)), Value((47.0 + e_18260))}; call(G.hash_228, undefined, t31105, uint32_t(2)); })) - 0.5) * 0.5) * num(k_18257))));
if ((r_18261 < 0.7)) {
continue;
}
if (truthy(top3_18258)) {
{
(void)({ const Value t31106 = c2_18151; ({ const Value t31107[] = {Value((num(X_18262) - (r_18261 * 0.8))), Value((num(Y_18263) - (r_18261 * 0.5)))}; invoke(t31106, NM(181), SITE(20295), t31107, uint32_t(2)); }); });
(void)({ const Value t31108 = c2_18151; ({ const Value t31109[] = {Value((num(X_18262) - (r_18261 * 0.25))), Value((num(Y_18263) - (r_18261 * 1.02)))}; invoke(t31108, NM(180), SITE(20296), t31109, uint32_t(2)); }); });
(void)({ const Value t31110 = c2_18151; ({ const Value t31111[] = {add(X_18262, Value((r_18261 * 0.55))), Value((num(Y_18263) - (r_18261 * 0.86)))}; invoke(t31110, NM(180), SITE(20297), t31111, uint32_t(2)); }); });
(void)({ const Value t31112 = c2_18151; ({ const Value t31113[] = {add(X_18262, Value((r_18261 * 0.75))), Value((num(Y_18263) - (r_18261 * 0.5)))}; invoke(t31112, NM(180), SITE(20298), t31113, uint32_t(2)); }); });
(void)({ const Value t31114 = c2_18151; invoke(t31114, NM(179), SITE(20299), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t31115 = c2_18151; ({ const Value t31116[] = {Value((num(X_18262) - r_18261)), Y_18263}; invoke(t31115, NM(181), SITE(20300), t31116, uint32_t(2)); }); });
(void)({ const Value t31117 = c2_18151; ({ const Value t31118[] = {Value((num(X_18262) - (r_18261 * 0.85))), Value((num(Y_18263) - (r_18261 * 0.6)))}; invoke(t31117, NM(180), SITE(20301), t31118, uint32_t(2)); }); });
(void)({ const Value t31119 = c2_18151; ({ const Value t31120[] = {Value((num(X_18262) - (r_18261 * 0.25))), Value((num(Y_18263) - (r_18261 * 1.05)))}; invoke(t31119, NM(180), SITE(20302), t31120, uint32_t(2)); }); });
(void)({ const Value t31121 = c2_18151; ({ const Value t31122[] = {add(X_18262, Value((r_18261 * 0.6))), Value((num(Y_18263) - (r_18261 * 0.9)))}; invoke(t31121, NM(180), SITE(20303), t31122, uint32_t(2)); }); });
(void)({ const Value t31123 = c2_18151; ({ const Value t31124[] = {add(X_18262, Value((r_18261 * 1.05))), Value((num(Y_18263) - (r_18261 * 0.3)))}; invoke(t31123, NM(180), SITE(20304), t31124, uint32_t(2)); }); });
(void)({ const Value t31125 = c2_18151; ({ const Value t31126[] = {add(X_18262, Value((r_18261 * 0.95))), add(Y_18263, Value((r_18261 * 0.05)))}; invoke(t31125, NM(180), SITE(20305), t31126, uint32_t(2)); }); });
(void)({ const Value t31127 = c2_18151; invoke(t31127, NM(179), SITE(20306), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 54969
Value w1894(const Call& c) { (void)c;     Value q2_18337 = c[0]; 
return Value(!equal(get(get(q2_18337, NM(158), SITE(20505)), NM(56), SITE(20506)), TX(28)));
}
// function 55009
Value w1903(const Call& c) { (void)c;   const Value m3_18373 = c.fn->held_()[0];  Value v_18379 = c[0]; Value i_18380 = c[1]; 
return Value(((num(v_18379) * Jround((num(element(get(m3_18373, NM(196), SITE(20532)), i_18380)) * 24.0))) / 24.0));
}
// to 55179
Value f1930(Value X_18578, Value i_18579, Value M7_18522, Value bare6_18535, Value on13_18566, Value Q4_18521, Box* pen7_18574, Value z_18562, Value PX_18510, Value PY_18511, Value H6_18527, Value c2_18509, Box* any2_18571) { 
if (truthy(({ const Value t31660 = ({ const bool t31657 = (less(i_18579, Value(0.0), 0) || less(i_18579, M7_18522, 1)); t31657 ? Value(t31657) : element(bare6_18535, i_18579); }); truthy(t31660) ? t31660 : ({ const Value t31659 = on13_18566; !truthy(t31659) ? t31659 : Value(!truthy(({ const Value t31658[] = {element(Q4_18521, i_18579), i_18579}; call(on13_18566, undefined, t31658, uint32_t(2)); }))); }); }))) {
{
(void)(pen7_18574->v = Value(false));
return undefined;
}
}
Value Z6_18580 = (equal(Value(kindOf(z_18562)), TX(1805)) ? z_18562 : ({ const Value t31661[] = {i_18579}; call(z_18562, undefined, t31661, uint32_t(1)); })); Value x_18581 = ({ const Value t31662[] = {X_18578, Z6_18580}; call(PX_18510, undefined, t31662, uint32_t(2)); }); Value y_18582 = ({ const Value t31663[] = {({ const Value t31664[] = {X_18578}; call(H6_18527, undefined, t31664, uint32_t(1)); }), Z6_18580}; call(PY_18511, undefined, t31663, uint32_t(2)); });
if (truthy(pen7_18574->v)) { (void)({ const Value t31665 = c2_18509; ({ const Value t31666[] = {x_18581, y_18582}; invoke(t31665, NM(180), SITE(20711), t31666, uint32_t(2)); }); });
 } else { (void)({ const Value t31667 = c2_18509; ({ const Value t31668[] = {x_18581, y_18582}; invoke(t31667, NM(181), SITE(20712), t31668, uint32_t(2)); }); });
 }
(void)(pen7_18574->v = (any2_18571->v = Value(true)));
return undefined;
}
// function 55241
Value w1940(const Call& c) { (void)c;   const Value rim1_18547 = c.fn->held_()[0]; const Value Q4_18521 = c.fn->held_()[1];  Value i_18621 = c[0]; 
return Value(f1937(element(Q4_18521, i_18621)));
}
// box_ 59151
Value f2172(Value x_20690, Value yy_20691, Value ww_20692, Value hh_20693, Box* c2_19382, Box* X_20668, double m3_20667, Box* y_20669) { 
return ({ const Value t37269 = c2_19382->v; ({ const Value t37270[] = {({ Value t37271 = X_20668->v; add(t37271, Value((num(x_20690) * m3_20667))); }), Value(({ Value t37272 = y_20669->v; (num(t37272) - (num(add(yy_20691, hh_20693)) * m3_20667)); })), Value((num(ww_20692) * m3_20667)), Value((num(hh_20693) * m3_20667))}; invoke(t37269, NM(229), SITE(23936), t37270, uint32_t(4)); }); });
}
Value w2172(const Call& c) { (void)c; Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_20668 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_20667 = num(c.fn->held_()[2]); Box* y_20669 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2172(c[0], c[1], c[2], c[3], c2_19382, X_20668, m3_20667, y_20669)); }
// herd 59912
Value f2206(Value q2_20998, Value name_20999, Value more7_21000, Box* L3_19439, Box* c2_19382, Box* WX_19440, Box* here3_19410, Box* time_19397, Box* s2_19405, Box* v_19392, Box* land2_19400, Box* animal_19595, Box* lampK_19449, Box* glare_19456, Box* PX_19418, Box* PY_19419, Box* f3_19403, Box* dz_19395, Box* note2_19487, Value box10_19383, Box* right_19417, Value world_19384, Box* tone3_19482, Box* airy2_19480, Box* line8_19478, Box* carX_19413, Box* yh_19415, Box* H0_19412, Value st4_19385, Box* keep4_19493, Box* big3_19486, Box* turn5_19399, Box* sunX_19424, Box* view10_19420, Box* along3_19600, Box* inTunnel_19499, Box* vel_19391, Box* k_19402, Box* bot_19416, Box* X02_19517, Box* X12_19518, Box* pale2_19477, Box* white2_19433, Box* here__19437, Box* sky2_19421, Box* lamps3_19452, Box* thick_19458, Box* win3_19461, Box* hour_19457, Box* dew_19485, Box* doy_19428, Box* sunEl_19422, Box* bare6_19430, Box* autumn2_19429, Box* snow2_19431, Box* ra_19434, Box* rb_19435, Box* rt_19436, Box* RG_19396, Box* now4_19464, Box* own9_19390, Box* len2_19401, Box* water5_19498, Box* seaNow_19507, Box* FARS2_19512, Box* motor_19513, Box* across3_19558, Box* frost_19472, Box* dry6_19473, Box* ground5_19475, Box* rock3_19476, Box* smear_19483, Box* ride6_19637, Box* veh_19639, Box* folk3_19593, Box* lives_19589, Box* herd_19597, Box* stroll2_19594, Box* looks_19592, Box* dust2_19598, Box* blinkOn_19599, Box* headlamp_19641, Box* near13_19526, Box* clearOf_19533, Box* kit__19489) { Globals& G = *now_; if (missing(more7_21000)) more7_21000 = Value(object()); 
const Value t37844 = q2_20998; needObject(t37844); Value r_21001 = get(t37844, NM(152), SITE(24279)); Value z_21002 = get(t37844, NM(133), SITE(24280)); double up__21003 = ((equal(name_20999, TX(1870)) || equal(name_20999, TX(1871))) ? 1.0 : (1.0 - num(({ const Value t37845[] = {get(L3_19439->v, NM(367), SITE(24281)), ({ const Value t37846[] = {Value(12.0)}; call(r_21001, undefined, t37846, uint32_t(1)); }), Value((-1.5)), Value((-5.5)), Value(1.3)}; call(G.lampAt_1849, undefined, t37845, uint32_t(5)); }))));
if ((up__21003 <= 0.0)) {
return undefined;
}
(void)({ const double t37847 = up__21003; set(c2_19382->v, NM(45), Value(t37847), SITE(24282)); t37847; });
Value k2_21004 = ({ const Value t37848 = element(G.HERD_1930, name_20999); truthy(t37848) ? t37848 : name_20999; }); bool few_21005 = (((equal(name_20999, TX(1870)) || equal(name_20999, TX(1872))) || equal(name_20999, TX(520))) || equal(name_20999, TX(1871))); Value n3_21006 = ({ const Value t37853 = get(more7_21000, NM(140), SITE(24283)); truthy(t37853) ? t37853 : Value((few_21005 ? double(i32((2.0 + (num(({ const Value t37849[] = {Value(1.0)}; call(r_21001, undefined, t37849, uint32_t(1)); })) * 4.0))) | i32(0.0)) : (equal(name_20999, TX(1033)) ? double(i32((1.0 + (num(({ const Value t37850[] = {Value(1.0)}; call(r_21001, undefined, t37850, uint32_t(1)); })) * 3.0))) | i32(0.0)) : (equal(name_20999, TX(1873)) ? double(i32((5.0 + (num(({ const Value t37851[] = {Value(1.0)}; call(r_21001, undefined, t37851, uint32_t(1)); })) * 6.0))) | i32(0.0)) : double(i32((4.0 + (num(({ const Value t37852[] = {Value(1.0)}; call(r_21001, undefined, t37852, uint32_t(1)); })) * 7.0))) | i32(0.0)))))); }); Value hide_21007 = ({ const Value t37855 = ({ const Value t37854 = get(more7_21000, NM(1471), SITE(24284)); truthy(t37854) ? t37854 : element(G.HIDE_1931, name_20999); }); truthy(t37855) ? t37855 : get(G.HIDE_1931, NM(1472), SITE(24285)); }); Value wide4_21008 = ({ const Value t37856 = get(more7_21000, NM(314), SITE(24286)); truthy(t37856) ? t37856 : Value((few_21005 ? 14.0 : (equal(name_20999, TX(1873)) ? 5.0 : ((equal(name_20999, TX(1874)) || equal(name_20999, TX(1875))) ? 9.0 : 24.0)))); }); Value one9_21009 = element(hide_21007, double(i32(({ Value t37858 = ({ const Value t37857[] = {Value(2.0)}; call(r_21001, undefined, t37857, uint32_t(1)); }); (num(t37858) * num(lengthOf(hide_21007, SITE(24287)))); })) | i32(0.0))); Value base10_21010 = get(element(G.BEASTS_1110, k2_21004), NM(444), SITE(24288)); Value HD_21011 = ({ const Value t37861 = WX_19440->v; !truthy(t37861) ? t37861 : ({ const Value t37859 = WX_19440->v; ({ const Value t37860[] = {here3_19410->v}; invoke(t37859, NM(1473), SITE(24289), t37860, uint32_t(1)); }); }); });
{ Box* j_21012 = box(Value(0.0));
for (bool t37862 = false;; t37862 = true) { if (t37862) { j_21012 = box(j_21012->v); (j_21012->v = Value((num(j_21012->v) + 1.0)));
 } if (!less(j_21012->v, n3_21006, 0)) break;
{
double T6_21014 = (26.0 + (30.0 * num(f2207(4.0, j_21012, q2_20998)))); double u_21015 = Jmod(({ double t37863 = (num(time_19397->v) / T6_21014); (t37863 + (num(f2207(5.0, j_21012, q2_20998)) * 2.0)); }), 2.0); double half5_21016 = Jmod(u_21015, 1.0); Value step4_21017 = ({ const Value t37864[] = {Value(half5_21016), Value(0.78), Value(0.97)}; call(G.ease_227, undefined, t37864, uint32_t(3)); }); double D__21018 = (1.1 * Jmax(0.5, num(base10_21010))); double to_21019 = ((u_21015 < 1.0) ? 1.0 : (-1.0)); double X13_21020 = (num(({ Value t37867 = ({ Value t37866 = get(q2_20998, NM(77), SITE(24290)); add(t37866, Value(({ double t37865 = (((num(f2207(0.0, j_21012, q2_20998)) - 0.5) * 2.0) * num(wide4_21008)); (t37865 * (truthy(HD_21011) ? (1.0 - (0.74 * num(get(HD_21011, NM(163), SITE(24291))))) : 1.0)); }))); }); add(t37867, Value(((num(((u_21015 < 1.0) ? step4_21017 : Value((1.0 - num(step4_21017))))) * D__21018) * 2.0))); })) - D__21018); bool walk6_21021 = ((half5_21016 > 0.78) && (half5_21016 < 0.97)); bool wary_21022 = (((few_21005 && (std::fabs((X13_21020 - num(s2_19405->v))) < 90.0)) && less(v_19392->v, Value(8.0), 1)) || ((({ double t37869 = (num(time_19397->v) - num(({ const Value t37868 = get(land2_19400->v, NM(1357), SITE(24292)); !t37868.none() ? t37868 : Value((-99.0)); }))); (t37869 > (0.3 * num(f2207(0.0, j_21012, q2_20998)))); }) && ({ double t37871 = (num(time_19397->v) - num(({ const Value t37870 = get(land2_19400->v, NM(1357), SITE(24293)); !t37870.none() ? t37870 : Value((-99.0)); }))); (t37871 < (4.0 + (4.0 * num(f2207(3.0, j_21012, q2_20998))))); })) && (std::fabs((X13_21020 - num(s2_19405->v))) < 130.0))); Value col_21023 = (less(f2207(6.0, j_21012, q2_20998), Value(0.65), 0) ? one9_21009 : element(hide_21007, double(i32(({ Value t37872 = f2207(7.0, j_21012, q2_20998); (num(t37872) * num(lengthOf(hide_21007, SITE(24294)))); })) | i32(0.0))));
(void)({ Value t37886 = (truthy(({ const Value t37875 = ({ const Value t37874 = j_21012->v; !truthy(t37874) ? t37874 : Value(equal(k2_21004, TX(492))); }); !truthy(t37875) ? t37875 : Value(less(f2207(8.0, j_21012, q2_20998), Value(0.16), 0)); })) ? TX(1876) : (truthy(({ const bool t37873 = equal(k2_21004, TX(1878)); !t37873 ? Value(t37873) : j_21012->v; })) ? TX(1877) : k2_21004)); f2202(t37886, Value(X13_21020), z_21002, made(SHAPE(426), {(truthy(({ const Value t37878 = ({ const Value t37877 = HD_21011; !truthy(t37877) ? t37877 : Value(({ Value t37876 = get(HD_21011, NM(163), SITE(24296)); less(t37876, Value((0.35 + (0.3 * num(f2207(12.0, j_21012, q2_20998))))), 1); })); }); !truthy(t37878) ? t37878 : Value(!walk6_21021); })) ? get(HD_21011, NM(1474), SITE(24295)) : Value((to_21019 * ((less(f2207(1.0, j_21012, q2_20998), Value(0.5), 0) && !walk6_21021) ? (-1.0) : 1.0)))), (walk6_21021 ? Value((({ double t37879 = ((num(step4_21017) * D__21018) * 2.0); (t37879 / (num(base10_21010) * 0.8)); }) * M_PI)) : ({ 0.0; undefined; })), Value(((walk6_21021 || wary_21022) ? 0.0 : ({ double t37883 = (truthy(HD_21011) ? (0.42 * num(get(HD_21011, NM(163), SITE(24297)))) : 0.0); Jmax(t37883, ({ double t37882 = (truthy(HD_21011) ? (1.0 - num(get(HD_21011, NM(163), SITE(24298)))) : 1.0); (t37882 * num(({ const Value t37880[] = {Value(std::sin(({ double t37881 = (num(time_19397->v) * (0.1 + (0.08 * num(f2207(9.0, j_21012, q2_20998))))); (t37881 + (num(f2207(3.0, j_21012, q2_20998)) * 6.0)); }))), Value((-0.35)), Value(0.1)}; call(G.ease_227, undefined, t37880, uint32_t(3)); }))); })); }))), element(col_21023, 0.0), element(col_21023, 1.0), ({ double t37884 = (num(time_19397->v) * num(add(Value(1.0), f2207(2.0, j_21012, q2_20998)))); add(Value(t37884), j_21012->v); }), ({ const Value t37885 = get(more7_21000, NM(813), SITE(24299)); !truthy(t37885) ? t37885 : Value(less(f2207(10.0, j_21012, q2_20998), Value(0.6), 0)); })}), note2_19487, c2_19382, PX_19418, box10_19383, right_19417, f3_19403, dz_19395, PY_19419, world_19384, land2_19400, tone3_19482, L3_19439, airy2_19480, time_19397, line8_19478, WX_19440, here3_19410, carX_19413, s2_19405, yh_19415, H0_19412, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, v_19392, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here__19437, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489); });
if ((equal(name_20999, TX(1870)) && ((num(lampK_19449->v) * num(glare_19456->v)) > 0.02))) {
{
const Value t37889 = listOf(listed({f2318(Value(X13_21020), z_21002, carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(({ const Value t37887 = land2_19400->v; ({ const Value t37888[] = {Value(X13_21020), z_21002}; invoke(t37887, NM(53), SITE(24300), t37888, uint32_t(2)); }); }), z_21002, yh_19415, H0_19412, f3_19403, dz_19395))})); Value x12_21025 = element(t37889, 0.0); Value y12_21026 = element(t37889, 1.0); double m3_21027 = (num(f3_19403->v) / num(add(z_21002, dz_19395->v)));
(void)({ Value t37892 = c2_19382->v; ({ const Value t37891 = ({ const Value t37890[] = {listed({Value(190.0), Value(230.0), Value(170.0)}), Value(((0.9 * num(lampK_19449->v)) * num(glare_19456->v)))}; call(G.css2_1813, undefined, t37890, uint32_t(2)); }); set(t37892, NM(25), t37891, SITE(24301)); t37891; }); });
(void)({ const Value t37893 = c2_19382->v; ({ const Value t37894[] = {add(x12_21025, Value((0.8 * m3_21027))), Value((num(y12_21026) - (1.5 * m3_21027))), Value(1.3), Value(1.3)}; invoke(t37893, NM(44), SITE(24302), t37894, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
Value w2206(const Call& c) { (void)c; Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* note2_19487 = reinterpret_cast<Box*>(c.fn->held_()[15].b); const Value box10_19383 = c.fn->held_()[16]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value world_19384 = c.fn->held_()[18]; Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st4_19385 = c.fn->held_()[25]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2206(c[0], c[1], c[2], L3_19439, c2_19382, WX_19440, here3_19410, time_19397, s2_19405, v_19392, land2_19400, animal_19595, lampK_19449, glare_19456, PX_19418, PY_19419, f3_19403, dz_19395, note2_19487, box10_19383, right_19417, world_19384, tone3_19482, airy2_19480, line8_19478, carX_19413, yh_19415, H0_19412, st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, vel_19391, k_19402, bot_19416, X02_19517, X12_19518, pale2_19477, white2_19433, here__19437, sky2_19421, lamps3_19452, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, across3_19558, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489)); }
// function 60471
Value w2253(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21266 = c[0]; Value i_21267 = c[1]; 
return ({ const Value t38621 = c2_19382->v; const Value t38622 = element(t38621, (truthy(i_21267) ? TX(106) : TX(107))); ({ Arr* t38623 = array(1); spread(t38623, p_21266); const Value t38623r = call(t38622, t38621, t38623->a, uint32_t(t38623->n)); keep(t38623); t38623r; }); });
}
// at15 61352
Value f2313(Value X_21769, Value u_21770, Box* PX_19418, double z_21617, Box* PY_19419, double m3_21618, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Value world_19384, Box* yh_19415, Box* H0_19412) { 
return listed({f2318(X_21769, Value(z_21617), carX_19413, s2_19405, f3_19403, dz_19395), Value(({ double t39915 = f2319(Value(f2309(X_21769, world_19384)), Value(z_21617), yh_19415, H0_19412, f3_19403, dz_19395); (t39915 - (num(u_21770) * m3_21618)); }))});
}
// onGround 57162
Value f2325(Value X_21823, Value z_21824, Box* land2_19400, Value world_19384) { Globals& G = *now_; 
return (less(z_21824, Value(53.0), 3) ? ({ const Value t39945 = land2_19400->v; ({ const Value t39946[] = {X_21823, z_21824}; invoke(t39945, NM(53), SITE(25505), t39946, uint32_t(2)); }); }) : (less(z_21824, Value(45.0), 2) ? ({ const Value t39947 = world_19384; ({ const Value t39948[] = {X_21823}; invoke(t39947, NM(40), SITE(25506), t39948, uint32_t(1)); }); }) : ({ const Value t39949[] = {({ const Value t39950 = world_19384; ({ const Value t39951[] = {X_21823}; invoke(t39950, NM(40), SITE(25507), t39951, uint32_t(1)); }); }), ({ const Value t39952 = land2_19400->v; ({ const Value t39953[] = {X_21823, Value(53.0)}; invoke(t39952, NM(53), SITE(25508), t39953, uint32_t(2)); }); }), Value(((num(z_21824) - 45.0) / 8.0))}; call(G.mix3_225, undefined, t39949, uint32_t(3)); })));
}
Value w2325(const Call& c) { (void)c; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19384 = c.fn->held_()[1]; return Value(f2325(c[0], c[1], land2_19400, world_19384)); }
// seaAt 57230
bool f2357(Value X_21892, Box* land2_19400, Value world_19384, Box* RG_19396) { 
if (f2356(X_21892, world_19384, RG_19396)) {
return true;
}
for (Walk t40041(({ const Value t40046 = ({ Value t40044; t40044 = ({ const Value t40045 = get(land2_19400->v, NM(1374), SITE(25556)); if (t40045.none()) goto L40043; get(t40045, NM(1329), SITE(25557)); }); L40043: t40044; }); truthy(t40046) ? t40046 : Value(array()); })); t40041.next();) { const Value t40042 = listOf(t40041.now()); Value a2_21893 = element(t40042, 0.0); Value b_21894 = element(t40042, 1.0);
if ((less(X_21892, a2_21893, 3) && less(X_21892, b_21894, 2))) {
return true;
}
}
return false;
}
Value w2357(const Call& c) { (void)c; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_19384 = c.fn->held_()[1]; Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2357(c[0], land2_19400, world_19384, RG_19396)); }
// back5 60056
Value f2403(Value z_22137, Value up6_22138, double M7_19519, Box* c2_19382, Box* PX_19418, Box* X02_19517, double dX_19516, Box* PY_19419, Value P15_19520, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Box* yh_19415, Box* H0_19412) { if (missing(up6_22138)) up6_22138 = Value(0.0); 
{ double i_22139 = M7_19519;
for (; (i_22139 >= 0.0); (i_22139 = (i_22139 - 1.0))) {
{
Value q2_22140 = f2401(i_22139, z_22137);
(void)({ const Value t40321 = c2_19382->v; ({ const Value t40322[] = {f2318(add(X02_19517->v, Value((i_22139 * dX_19516))), q2_22140, carX_19413, s2_19405, f3_19403, dz_19395), Value(f2319(add(element(P15_19520, i_22139), up6_22138), q2_22140, yh_19415, H0_19412, f3_19403, dz_19395))}; invoke(t40321, NM(180), SITE(25741), t40322, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2403(const Call& c) { (void)c; const double M7_19519 = num(c.fn->held_()[0]); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_19516 = num(c.fn->held_()[4]); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_19520 = c.fn->held_()[6]; Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2403(c[0], c[1], M7_19519, c2_19382, PX_19418, X02_19517, dX_19516, PY_19419, P15_19520, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); }
// function 60248
Value w2415(const Call& c) { Globals& G = *now_; (void)c;   Box* WX_19440 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q__19524 = c.fn->held_()[1]; const double M7_19519 = num(c.fn->held_()[2]); const Value edge5_19604 = c.fn->held_()[3]; const Value back5_19605 = c.fn->held_()[4]; const Value A3_19522 = c.fn->held_()[5]; const Value N__19523 = c.fn->held_()[6]; const Value P15_19520 = c.fn->held_()[7]; const double dX_19516 = num(c.fn->held_()[8]); Box* FARS2_19512 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value lane3_19508 = c.fn->held_()[10]; const Value asphalt_19602 = c.fn->held_()[11]; Box* stop2_19530 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* blocked_19532 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* near13_19526 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value DIRTY_19514 = c.fn->held_()[15]; const Value st4_19385 = c.fn->held_()[16]; Box* keep4_19493 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* big3_19486 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_19399 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_19424 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* view10_19420 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* along3_19600 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* inTunnel_19499 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value box10_19383 = c.fn->held_()[25]; Box* right_19417 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value world_19384 = c.fn->held_()[27]; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* v_19392 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* vel_19391 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* k_19402 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_19416 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X12_19518 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* line8_19478 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* pale2_19477 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* white2_19433 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__19437 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_19421 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_19452 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_19449 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_19456 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_19458 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_19461 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_19457 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_19485 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_19428 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_19422 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_19430 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_19429 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_19431 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_19434 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_19435 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_19436 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* RG_19396 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* now4_19464 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* own9_19390 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* len2_19401 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* water5_19498 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_19513 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* across3_19558 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* frost_19472 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dry6_19473 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* rock3_19476 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* smear_19483 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* ride6_19637 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* veh_19639 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* folk3_19593 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* lives_19589 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* herd_19597 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* animal_19595 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* stroll2_19594 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* looks_19592 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* dust2_19598 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* blinkOn_19599 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* headlamp_19641 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* clearOf_19533 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* kit__19489 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return ({ const Value t40353 = WX_19440->v; ({ const Value t40354[] = {f2341(st4_19385, keep4_19493, big3_19486, turn5_19399, sunX_19424, view10_19420, along3_19600, inTunnel_19499, c2_19382, box10_19383, right_19417, world_19384, land2_19400, s2_19405, v_19392, vel_19391, f3_19403, k_19402, dz_19395, PX_19418, PY_19419, H0_19412, yh_19415, bot_19416, X02_19517, X12_19518, L3_19439, line8_19478, pale2_19477, white2_19433, here3_19410, here__19437, time_19397, sky2_19421, lamps3_19452, lampK_19449, glare_19456, thick_19458, win3_19461, hour_19457, dew_19485, doy_19428, sunEl_19422, bare6_19430, autumn2_19429, snow2_19431, ra_19434, rb_19435, rt_19436, RG_19396, now4_19464, own9_19390, len2_19401, water5_19498, seaNow_19507, FARS2_19512, motor_19513, tone3_19482, across3_19558, airy2_19480, frost_19472, dry6_19473, ground5_19475, rock3_19476, smear_19483, ride6_19637, veh_19639, folk3_19593, lives_19589, herd_19597, animal_19595, stroll2_19594, looks_19592, dust2_19598, blinkOn_19599, headlamp_19641, near13_19526, clearOf_19533, kit__19489), made(SHAPE(436), {Value(function(w2416, "tracks", 0, {Q__19524, Value(M7_19519)}, 2)), edge5_19604, back5_19605, A3_19522, N__19523, P15_19520, Value(M7_19519), Value(dX_19516), FARS2_19512->v, Value(G.NEAR5_1885), lane3_19508, asphalt_19602, stop2_19530->v, blocked_19532->v, near13_19526->v, Q__19524, DIRTY_19514})}; invoke(t40353, NM(428), SITE(25754), t40354, uint32_t(2)); }); });
}
// r 63256
Value w2483(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22572 = c.fn->held_()[0]; const Value q2_22574 = c.fn->held_()[1];  Value n3_22577 = c[0]; 
return ({ const Value t41109[] = {get(get(K_22572, NM(144), SITE(26351)), NM(131), SITE(26352)), add(Value(1750.0), n3_22577), ({ const Value t41110 = get(q2_22574, NM(251), SITE(26353)); truthy(t41110) ? t41110 : Value(0.0); })}; call(G.hash_228, undefined, t41109, uint32_t(3)); });
}
// put7 66497
Value f2564(Value up6_23122, Value c2_23115, Value low9_23123, Value css12_23116, Value K_23114, Value mid5_23124) { 
if (less(lengthOf(up6_23122, SITE(27066)), Value(2.0), 1)) {
{
(void)({ const Value t42283 = c2_23115; invoke(t42283, NM(174), SITE(27067), nullptr, uint32_t(0)); });
(void)({ const Value t42284 = up6_23122; ({ const Value t42285[] = {Value(function(w2565, "", 2, {c2_23115}, 2))}; invoke(t42284, NM(21), SITE(27068), t42285, uint32_t(1)); }); });
for (Walk t42286(({ const Value t42289 = ({ const Value t42288 = low9_23123; invoke(t42288, NM(226), SITE(27069), nullptr, uint32_t(0)); }); invoke(t42289, NM(216), SITE(27070), nullptr, uint32_t(0)); })); t42286.next();) { const Value t42287 = listOf(t42286.now()); Value x_23129 = element(t42287, 0.0); Value y_23130 = element(t42287, 1.0);
(void)({ const Value t42290 = c2_23115; ({ const Value t42291[] = {x_23129, y_23130}; invoke(t42290, NM(180), SITE(27071), t42291, uint32_t(2)); }); });
}
(void)({ const Value t42292 = c2_23115; invoke(t42292, NM(179), SITE(27072), nullptr, uint32_t(0)); });
(void)({ const Value t42300 = ({ const Value t42293[] = {({ const Value t42294 = K_23114; ({ const Value t42295[] = {Value(600.0), ({ const Value t42296 = K_23114; ({ const Value t42297[] = {({ const Value t42298 = get(K_23114, NM(186), SITE(27073)); ({ const Value t42299[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; invoke(t42298, NM(282), SITE(27074), t42299, uint32_t(1)); }); }), Value(0.8)}; invoke(t42296, NM(296), SITE(27075), t42297, uint32_t(2)); }); })}; invoke(t42294, NM(299), SITE(27076), t42295, uint32_t(2)); }); }), Value(0.9)}; call(css12_23116, undefined, t42293, uint32_t(2)); }); set(c2_23115, NM(25), t42300, SITE(27077)); t42300; });
(void)({ const Value t42301 = c2_23115; invoke(t42301, NM(176), SITE(27078), nullptr, uint32_t(0)); });
(void)({ const Value t42302 = c2_23115; invoke(t42302, NM(174), SITE(27079), nullptr, uint32_t(0)); });
(void)({ const Value t42303 = mid5_23124; ({ const Value t42304[] = {Value(function(w2566, "", 2, {c2_23115}, 2))}; invoke(t42303, NM(21), SITE(27080), t42304, uint32_t(1)); }); });
(void)({ const Value t42310 = ({ const Value t42305[] = {({ const Value t42306 = K_23114; ({ const Value t42307[] = {Value(600.0), ({ const Value t42308 = get(K_23114, NM(186), SITE(27081)); ({ const Value t42309[] = {listed({Value(176.0), Value(142.0), Value(116.0)})}; invoke(t42308, NM(282), SITE(27082), t42309, uint32_t(1)); }); })}; invoke(t42306, NM(299), SITE(27083), t42307, uint32_t(2)); }); }), Value(0.5)}; call(css12_23116, undefined, t42305, uint32_t(2)); }); set(c2_23115, NM(173), t42310, SITE(27084)); t42310; });
(void)({ const double t42311 = 0.9; set(c2_23115, NM(177), Value(t42311), SITE(27085)); t42311; });
(void)({ const Value t42312 = c2_23115; invoke(t42312, NM(178), SITE(27086), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42315 = ({ const double t42314 = ({ const double t42313 = 0.0; set(mid5_23124, NM(54), Value(t42313), SITE(27087)); t42313; }); set(low9_23123, NM(54), Value(t42314), SITE(27088)); t42314; }); set(up6_23122, NM(54), Value(t42315), SITE(27089)); t42315; });
return undefined;
}
// parapet 67918
Value f2655(Value K_23752) { Globals& G = *now_; 
if (truthy(({ const bool t43532 = !(equal(get(({ Value t43530 = get(K_23752, NM(389), SITE(27806)); element(t43530, get(K_23752, NM(390), SITE(27807))); }), NM(1560), SITE(27808)), TX(1988)) || equal(get(({ Value t43531 = get(K_23752, NM(389), SITE(27809)); element(t43531, get(K_23752, NM(392), SITE(27810))); }), NM(1560), SITE(27811)), TX(1988))); t43532 ? Value(t43532) : get(K_23752, NM(149), SITE(27812)); }))) {
return undefined;
}
const Value t43533 = K_23752; needObject(t43533); Value c2_23753 = get(t43533, NM(154), SITE(27813)); Value css12_23754 = get(t43533, NM(248), SITE(27814)); Value mixc17_23755 = get(t43533, NM(249), SITE(27815)); Value L3_23756 = get(t43533, NM(186), SITE(27816)); Value world_23757 = get(t43533, NM(144), SITE(27817)); Value sd_23758 = get(world_23757, NM(131), SITE(27818)); double z_23759 = 41.6; double m3_23760 = ({ Value t43534 = get(K_23752, NM(196), SITE(27819)); (num(t43534) / num(add(Value(z_23759), get(K_23752, NM(300), SITE(27820))))); }); Value xl_23761 = ({ const Value t43535 = K_23752; ({ const Value t43536[] = {get(K_23752, NM(77), SITE(27821)), Value(z_23759)}; invoke(t43535, NM(311), SITE(27822), t43536, uint32_t(2)); }); }); double a2_23762 = (std::floor((({ Value t43537 = get(K_23752, NM(77), SITE(27823)); (num(t43537) - ((num(xl_23761) - num(get(get(K_23752, NM(107), SITE(27824)), NM(7), SITE(27825)))) / m3_23760)); }) / 1.6)) - 1.0); double b_23763 = (std::ceil((num(({ Value t43538 = get(K_23752, NM(77), SITE(27826)); add(t43538, Value(((num(get(K_23752, NM(315), SITE(27827))) - num(xl_23761)) / m3_23760))); })) / 1.6)) + 1.0); Value on13_23764 = ({ const Value t43539[] = {K_23752, TX(1987)}; call(G.share3_2212, undefined, t43539, uint32_t(2)); }); Value col_23765 = ({ const Value t43540 = L3_23756; ({ const Value t43541[] = {listed({Value(176.0), Value(160.0), Value(134.0)})}; invoke(t43540, NM(282), SITE(27828), t43541, uint32_t(1)); }); }); Value l_23766 = Value(array());

{ double j_23780 = a2_23762;
for (; (j_23780 <= b_23763); (j_23780 = (j_23780 + 1.0))) {
{
double X_23781 = (j_23780 * 1.6);
if ((((less(({ const Value t43543[] = {sd_23758, Value(X_23781)}; call(G.edge3_2209, undefined, t43543, uint32_t(2)); }), Value(59.0), 1) || less(({ const Value t43544[] = {Value(X_23781)}; call(on13_23764, undefined, t43544, uint32_t(1)); }), Value(0.9), 0)) || !truthy(({ const Value t43545 = K_23752; ({ const Value t43546[] = {Value(X_23781), Value(20.0)}; invoke(t43545, NM(320), SITE(27829), t43546, uint32_t(2)); }); }))) || less(({ const Value t43547[] = {sd_23758, Value(1760.0), Value(std::floor((X_23781 / 46.0)))}; call(G.hash_228, undefined, t43547, uint32_t(3)); }), Value(0.3), 0))) {
{
(void)f2656(l_23766, c2_23753, css12_23754, mixc17_23755, col_23765, L3_23756, K_23752, m3_23760, sd_23758);
continue;
}
}
(void)({ const Value t43548 = l_23766; ({ const Value t43549[] = {listed({({ const Value t43550 = K_23752; ({ const Value t43551[] = {Value(X_23781), Value(z_23759)}; invoke(t43550, NM(311), SITE(27830), t43551, uint32_t(2)); }); }), ({ const Value t43552 = K_23752; ({ const Value t43553[] = {({ const Value t43554 = world_23757; ({ const Value t43555[] = {Value(X_23781)}; invoke(t43554, NM(40), SITE(27831), t43555, uint32_t(1)); }); }), Value(z_23759)}; invoke(t43552, NM(312), SITE(27832), t43553, uint32_t(2)); }); }), Value(((0.62 + (0.07 * num(({ const Value t43556[] = {sd_23758, Value(1761.0), Value(j_23780)}; call(G.hash_228, undefined, t43556, uint32_t(3)); })))) * m3_23760)), Value(j_23780)})}; invoke(t43548, NM(2), SITE(27833), t43549, uint32_t(1)); }); });
}
} }
(void)f2656(l_23766, c2_23753, css12_23754, mixc17_23755, col_23765, L3_23756, K_23752, m3_23760, sd_23758);
return undefined;
}
// function 71575
Value w2662(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_23812 = c.fn->held_()[0]; const double w_23807 = num(c.fn->held_()[1]); const double a2_23806 = num(c.fn->held_()[2]);  Value K2_23815 = c[0]; Value P16_23816 = c[1]; 
const Value t43675 = K2_23815; needObject(t43675); Value c2_23817 = get(t43675, NM(154), SITE(27903)); Value L5_23818 = get(t43675, NM(186), SITE(27904)); double w92_23819 = (0.9 * num(get(P16_23816, NM(250), SITE(27905)))); double h9_23820 = (1.7 * num(get(P16_23816, NM(250), SITE(27906))));
{ double j_23821 = 0.0;
for (; (j_23821 < 7.0); (j_23821 = (j_23821 + 1.0))) {
{
(void)({ const Value t43677 = c2_23817; invoke(t43677, NM(174), SITE(27907), nullptr, uint32_t(0)); });
{ double e_23822 = Jmod((({ double t43679 = j_23821; (t43679 - Jmod(num(s2_23812), 7.0)); }) + 7.0), 7.0);
for (; (e_23822 < (w_23807 / 1.7)); (void)(e_23822 = (e_23822 + 7.0))) {
(void)({ const Value t43680 = c2_23817; ({ const Value t43681[] = {({ const Value t43682 = P16_23816; ({ const Value t43683[] = {Value(((a2_23806 + 0.5) + (e_23822 * 1.7)))}; invoke(t43682, NM(108), SITE(27908), t43683, uint32_t(1)); }); }), ({ const Value t43684 = P16_23816; ({ const Value t43685[] = {Value(2.0)}; invoke(t43684, NM(256), SITE(27909), t43685, uint32_t(1)); }); }), Value(w92_23819), Value(h9_23820)}; invoke(t43680, NM(229), SITE(27910), t43681, uint32_t(4)); }); });
} }
(void)({ const Value t43693 = ({ const Value t43686 = K2_23815; ({ const Value t43687[] = {({ const Value t43688 = K2_23815; ({ const Value t43689[] = {({ const Value t43690 = L5_23818; ({ const Value t43691[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t43690, NM(282), SITE(27911), t43691, uint32_t(1)); }); }), ({ const Value t43692[] = {K2_23815, Value(j_23821), Value(9.0)}; call(G.hue2_2165, undefined, t43692, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L5_23818, NM(218), SITE(27912))))))}; invoke(t43688, NM(249), SITE(27913), t43689, uint32_t(3)); }); })}; invoke(t43686, NM(248), SITE(27914), t43687, uint32_t(1)); }); }); set(c2_23817, NM(25), t43693, SITE(27915)); t43693; });
(void)({ const Value t43694 = c2_23817; invoke(t43694, NM(176), SITE(27916), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// Q4 73331
Value f2724(Value a2_24229, Value K_24219, Value X_24220, Value z_24221) { Globals& G = *now_; 
return ({ const Value t44625[] = {K_24219, add(X_24220, a2_24229), z_24221}; call(G.spot_2344, undefined, t44625, uint32_t(3)); });
}
Value w2724(const Call& c) { (void)c; const Value K_24219 = c.fn->held_()[0]; const Value X_24220 = c.fn->held_()[1]; const Value z_24221 = c.fn->held_()[2]; return Value(f2724(c[0], K_24219, X_24220, z_24221)); }
// function 74783
Value w2786(const Call& c) { (void)c;   const Value n3_24722 = c.fn->held_()[0];  Value q2_24732 = c[0]; 
return ({ const double t45604 = Jmod(num(n3_24722), num(q2_24732)); truthy(t45604) ? Value(t45604) : Value(equal(q2_24732, Value(1.0))); });
}
// function 75730
Value w2813(const Call& c) { (void)c;   const Value c2_24827 = c.fn->held_()[0];   
return ({ const Value t45946 = c2_24827; invoke(t45946, NM(176), SITE(29328), nullptr, uint32_t(0)); });
}
// open11 78170
Value f2899(double X_25639, Value world_25627, Value sd_25630, Value K_25614, Value z_25615) { Globals& G = *now_; 
return ({ const Value t47699 = ({ const Value t47696 = ({ const Value t47693 = ({ const bool t47690 = (less(({ const Value t47685 = world_25627; ({ const Value t47686[] = {Value(X_25639), Value(function(w2900, "", 1, {}, 2))}; invoke(t47685, NM(317), SITE(30348), t47686, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t47687[] = {sd_25630, Value(2321.0), Value((X_25639 / 700.0))}; call(G.noise_229, undefined, t47687, uint32_t(3)); }), Value((-0.42)), 1)); !t47690 ? Value(t47690) : ({ const Value t47688 = K_25614; ({ const Value t47689[] = {Value(X_25639), Value(26.0)}; invoke(t47688, NM(320), SITE(30349), t47689, uint32_t(2)); }); }); }); !truthy(t47693) ? t47693 : Value(!truthy(({ const Value t47691 = get(K_25614, NM(212), SITE(30350)); ({ const Value t47692[] = {Value(function(w2901, "", 1, {Value(X_25639)}, 2))}; invoke(t47691, NM(55), SITE(30351), t47692, uint32_t(1)); }); }))); }); !truthy(t47696) ? t47696 : Value(less(({ const Value t47694 = get(K_25614, NM(78), SITE(30352)); ({ const Value t47695[] = {Value(X_25639), z_25615}; invoke(t47694, NM(388), SITE(30353), t47695, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t47699) ? t47699 : Value(less(({ const Value t47697 = get(K_25614, NM(78), SITE(30354)); ({ const Value t47698[] = {Value(X_25639), z_25615}; invoke(t47697, NM(321), SITE(30355), t47698, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// function 78646
Value w2933(const Call& c) { Globals& G = *now_; (void)c;   const double h4_25986 = num(c.fn->held_()[0]); const double D10_25988 = num(c.fn->held_()[1]);  Value __25992 = c[0]; Value e_25993 = c[1]; 
return listed({Value((((-h4_25986) + 5.0) + ((num(e_25993) * (G.STOPS_2525 - 10.0)) / 7.0))), Value((D10_25988 + 5.0))});
}
// function 79852
Value w2941(const Call& c) { (void)c;     Value q2_26039 = c[0]; 
return ({ const Value t48520 = get(q2_26039, NM(1599), SITE(30785)); truthy(t48520) ? t48520 : Value(0.0); });
}
// function 84227
Value w2998(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_26537 = c.fn->held_()[0]; const Value css12_26538 = c.fn->held_()[1]; const Value mixc17_26539 = c.fn->held_()[2];  Value l_26583 = c[0]; Value k_26584 = c[1]; 
if (!truthy(lengthOf(l_26583, SITE(31345)))) {
return undefined;
}
(void)({ const Value t49619 = c2_26537; invoke(t49619, NM(174), SITE(31346), nullptr, uint32_t(0)); });
{ double e_26585 = 0.0;
for (; ({ double t49621 = e_26585; less(Value(t49621), lengthOf(l_26583, SITE(31347)), 0); }); (void)(e_26585 = (e_26585 + 2.0))) {
(void)({ const Value t49622 = c2_26537; ({ const Value t49623[] = {element(l_26583, e_26585), element(l_26583, (e_26585 + 1.0)), Value(1.1), Value(1.1)}; invoke(t49622, NM(229), SITE(31348), t49623, uint32_t(4)); }); });
} }
(void)({ const Value t49626 = ({ const Value t49624[] = {({ const Value t49625[] = {G.WARM17_2661, G.WHITE16_2660, Value(0.2)}; call(mixc17_26539, undefined, t49625, uint32_t(3)); }), Value(((0.85 * num(add(k_26584, Value(1.0)))) / 3.0))}; call(css12_26538, undefined, t49624, uint32_t(2)); }); set(c2_26537, NM(25), t49626, SITE(31349)); t49626; });
(void)({ const Value t49627 = c2_26537; invoke(t49627, NM(176), SITE(31350), nullptr, uint32_t(0)); });
return undefined;
}
// blackwater 86475
Value f3051(Value K_27056, Value n3_27057, Value z_27058, Value i0_27059, Value N8_27060, Value dx_27061) { Globals& G = *now_; 
const Value t50548 = K_27056; needObject(t50548); Value c2_27062 = get(t50548, NM(154), SITE(31924)); Value css12_27063 = get(t50548, NM(248), SITE(31925)); Value mixc17_27064 = get(t50548, NM(249), SITE(31926)); Value L3_27065 = get(t50548, NM(186), SITE(31927)); Value world_27066 = get(t50548, NM(144), SITE(31928)); Value PX_27067 = get(t50548, NM(311), SITE(31929)); Value PY_27068 = get(t50548, NM(312), SITE(31930)); Value land2_27069 = get(t50548, NM(78), SITE(31931)); Value f3_27070 = get(t50548, NM(196), SITE(31932)); Value dz_27071 = get(t50548, NM(300), SITE(31933)); Value G17_27072 = element(G.WET_2766, z_27058); double m3_27073 = (num(f3_27070) / num(add(z_27058, dz_27071))); double a2_27074 = (std::floor(((num(i0_27059) * num(dx_27061)) / num(G17_27072))) - 1.0); double b_27075 = (std::ceil(((num(add(i0_27059, N8_27060)) * num(dx_27061)) / num(G17_27072))) + 1.0); Value water5_27076 = ({ const Value t50549[] = {({ const Value t50550[] = {({ const Value t50551 = L3_27065; ({ const Value t50552[] = {listed({Value(44.0), Value(46.0), Value(36.0)})}; invoke(t50551, NM(282), SITE(31934), t50552, uint32_t(1)); }); }), (truthy(get(L3_27065, NM(336), SITE(31938))) ? ({ const Value t50553[] = {get(L3_27065, NM(289), SITE(31935)), get(L3_27065, NM(13), SITE(31936)), Value(0.3)}; call(mixc17_27064, undefined, t50553, uint32_t(3)); }) : get(L3_27065, NM(289), SITE(31937))), Value(0.3)}; call(mixc17_27064, undefined, t50550, uint32_t(3)); }), get(L3_27065, NM(78), SITE(31939)), Value(0.2)}; call(mixc17_27064, undefined, t50549, uint32_t(3)); }); Value weed_27077 = ({ const Value t50554 = K_27056; ({ const Value t50555[] = {z_27058, ({ const Value t50556 = L3_27065; ({ const Value t50557[] = {listed({Value(124.0), Value(140.0), Value(88.0)})}; invoke(t50556, NM(282), SITE(31940), t50557, uint32_t(1)); }); })}; invoke(t50554, NM(299), SITE(31941), t50555, uint32_t(2)); }); }); double deep4_27078 = ({ Value t50560 = ({ const Value t50558[] = {Value(0.0), Value((num(z_27058) * 0.7))}; call(PY_27068, undefined, t50558, uint32_t(2)); }); (num(t50560) - num(({ const Value t50559[] = {Value(0.0), z_27058}; call(PY_27068, undefined, t50559, uint32_t(2)); }))); }); Value l_27079 = Value(array());
if (equal(z_27058, Value(68.0))) {
{
(void)f3049(K_27056, water5_27076, weed_27077);
return undefined;
}
}
{ Box* i_27080 = box(Value(a2_27074));
for (bool t50561 = false;; t50561 = true) { if (t50561) { i_27080 = box(i_27080->v); (i_27080->v = Value((num(i_27080->v) + 1.0)));
 } if (!less(i_27080->v, Value(b_27075), 2)) break;
{

if (less(f3052(0.0, world_27066, n3_27057, i_27080), Value(0.84), 1)) {
continue;
}
double X_27082 = (num(({ Value t50562 = i_27080->v; add(t50562, f3052(1.0, world_27066, n3_27057, i_27080)); })) * num(G17_27072));
if (less(({ const Value t50563[] = {K_27056, Value(X_27082), TX(2102)}; call(G.share5_2765, undefined, t50563, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double w_27083 = ((num(G17_27072) * (0.4 + (0.4 * num(f3052(2.0, world_27066, n3_27057, i_27080))))) * m3_27073);
if ((({ Value t50564 = f3053((-1.0), land2_27069, n3_27057, f3_27070, X_27082, w_27083, m3_27073, dx_27061); Value t50565 = f3053(0.0, land2_27069, n3_27057, f3_27070, X_27082, w_27083, m3_27073, dx_27061); Jmin(Jmin(num(t50564), num(t50565)), num(f3053(1.0, land2_27069, n3_27057, f3_27070, X_27082, w_27083, m3_27073, dx_27061))); }) < 1.0)) {
continue;
}
Value y_27085 = ({ const Value t50566[] = {f3053(0.0, land2_27069, n3_27057, f3_27070, X_27082, w_27083, m3_27073, dx_27061), z_27058}; call(PY_27068, undefined, t50566, uint32_t(2)); });
(void)({ const Value t50567 = l_27079; ({ const Value t50568[] = {listed({({ const Value t50569[] = {Value(X_27082), z_27058}; call(PX_27067, undefined, t50569, uint32_t(2)); }), add(y_27085, Value((deep4_27078 * (0.1 + (0.4 * num(f3052(3.0, world_27066, n3_27057, i_27080))))))), Value(w_27083), Value(Jmax(1.0, Jmin((deep4_27078 * 0.3), (w_27083 * 0.13)))), i_27080->v})}; invoke(t50567, NM(2), SITE(31942), t50568, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_27079, SITE(31943)))) {
return undefined;
}
(void)({ const Value t50570 = c2_27062; invoke(t50570, NM(174), SITE(31944), nullptr, uint32_t(0)); });
for (Walk t50571(l_27079); t50571.next();) { const Value t50572 = listOf(t50571.now()); Value x_27088 = element(t50572, 0.0); Value y_27089 = element(t50572, 1.0); Value w_27090 = element(t50572, 2.0); Value h4_27091 = element(t50572, 3.0);
{
(void)({ const Value t50573 = c2_27062; ({ const Value t50574[] = {add(x_27088, Value((num(w_27090) * 1.05))), y_27089}; invoke(t50573, NM(181), SITE(31945), t50574, uint32_t(2)); }); });
(void)({ const Value t50575 = c2_27062; ({ const Value t50576[] = {x_27088, Value((num(y_27089) - (num(h4_27091) * 0.1))), Value((num(w_27090) * 1.05)), Value((num(h4_27091) * 1.25)), Value(0.0), Value(0.0), Value(G.TAU44_2726)}; invoke(t50575, NM(175), SITE(31946), t50576, uint32_t(7)); }); });
}
}
(void)({ const Value t50578 = ({ const Value t50577[] = {weed_27077}; call(css12_27063, undefined, t50577, uint32_t(1)); }); set(c2_27062, NM(25), t50578, SITE(31947)); t50578; });
(void)({ const Value t50579 = c2_27062; invoke(t50579, NM(176), SITE(31948), nullptr, uint32_t(0)); });
(void)({ const Value t50580 = c2_27062; invoke(t50580, NM(174), SITE(31949), nullptr, uint32_t(0)); });
for (Walk t50581(l_27079); t50581.next();) { const Value t50582 = listOf(t50581.now()); Value x_27092 = element(t50582, 0.0); Value y_27093 = element(t50582, 1.0); Value w_27094 = element(t50582, 2.0); Value h4_27095 = element(t50582, 3.0); Value i_27096 = element(t50582, 4.0);
{
(void)({ const Value t50583 = c2_27062; ({ const Value t50584[] = {add(x_27092, w_27094), y_27093}; invoke(t50583, NM(181), SITE(31950), t50584, uint32_t(2)); }); });
(void)({ const Value t50585 = c2_27062; ({ const Value t50586[] = {x_27092, y_27093, w_27094, h4_27095, Value(0.0), Value(0.0), Value(G.TAU44_2726)}; invoke(t50585, NM(175), SITE(31951), t50586, uint32_t(7)); }); });
(void)({ const Value t50587 = c2_27062; ({ const Value t50588[] = {({ Value t50590 = add(x_27092, Value((num(w_27094) * (0.4 - num(({ const Value t50589[] = {i_27096, Value(3.0)}; call(G.hash_228, undefined, t50589, uint32_t(2)); })))))); add(t50590, Value((num(w_27094) * 0.6))); }), add(y_27093, Value((num(h4_27095) * 0.4)))}; invoke(t50587, NM(181), SITE(31952), t50588, uint32_t(2)); }); });
(void)({ const Value t50591 = c2_27062; ({ const Value t50592[] = {add(x_27092, Value((num(w_27094) * (0.4 - num(({ const Value t50593[] = {i_27096, Value(3.0)}; call(G.hash_228, undefined, t50593, uint32_t(2)); })))))), add(y_27093, Value((num(h4_27095) * 0.4))), Value((num(w_27094) * 0.6)), Value((num(h4_27095) * 0.8)), Value(0.0), Value(0.0), Value(G.TAU44_2726)}; invoke(t50591, NM(175), SITE(31953), t50592, uint32_t(7)); }); });
}
}
(void)({ const Value t50595 = ({ const Value t50594[] = {water5_27076}; call(css12_27063, undefined, t50594, uint32_t(1)); }); set(c2_27062, NM(25), t50595, SITE(31954)); t50595; });
(void)({ const Value t50596 = c2_27062; invoke(t50596, NM(176), SITE(31955), nullptr, uint32_t(0)); });
if (less(get(L3_27065, NM(278), SITE(31956)), Value(0.05), 1)) {
{
(void)({ const Value t50597 = c2_27062; invoke(t50597, NM(174), SITE(31957), nullptr, uint32_t(0)); });
for (Walk t50598(l_27079); t50598.next();) { const Value t50599 = listOf(t50598.now()); Value x_27097 = element(t50599, 0.0); Value y_27098 = element(t50599, 1.0); Value w_27099 = element(t50599, 2.0); Value h4_27100 = element(t50599, 3.0); Value i_27101 = element(t50599, 4.0);
{ double e_27102 = 0.0;
for (; (e_27102 < 3.0); (e_27102 = (e_27102 + 1.0))) {
{
Value u_27103 = add(x_27097, Value(({ double t50602 = (num(w_27099) * 1.5); (t50602 * (num(({ const Value t50601[] = {i_27101, Value(e_27102), Value(5.0)}; call(G.hash_228, undefined, t50601, uint32_t(3)); })) - 0.5)); })));
(void)({ const Value t50603 = c2_27062; ({ const Value t50604[] = {u_27103, Value((num(y_27098) - (num(h4_27100) * 0.5))), Value((num(w_27099) * (0.12 + (0.2 * num(({ const Value t50605[] = {i_27101, Value(e_27102), Value(6.0)}; call(G.hash_228, undefined, t50605, uint32_t(3)); })))))), Value(0.8)}; invoke(t50603, NM(229), SITE(31958), t50604, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t50608 = ({ const Value t50606[] = {({ const Value t50607[] = {get(L3_27065, NM(289), SITE(31959)), G.WHITE17_2727, Value(0.3)}; call(mixc17_27064, undefined, t50607, uint32_t(3)); }), Value((0.26 * num(get(L3_27065, NM(278), SITE(31960)))))}; call(css12_27063, undefined, t50606, uint32_t(2)); }); set(c2_27062, NM(25), t50608, SITE(31961)); t50608; });
(void)({ const Value t50609 = c2_27062; invoke(t50609, NM(176), SITE(31962), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 86733
Value w3071(const Call& c) { (void)c;   const double a2_27293 = num(c.fn->held_()[0]); const double b_27294 = num(c.fn->held_()[1]); Box* v_27302 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value __27303 = c[0]; Value e_27304 = c[1]; 
return listed({Value(((a2_27293 + 0.5) + ((num(e_27304) * (b_27294 - 1.0)) / 24.0))), Value(({ double t51083 = (7.0 + (num(v_27302->v) * 3.0)); (t51083 + (1.1 * std::sin(num(({ double t51082 = (num(e_27304) * 0.8); add(Value(t51082), v_27302->v); }))))); }))});
}
// stop2 89838
Value f3107(Value k_27639, Value dir_27640, Value free4_27641, Value shut3_27603, Value q2_27606, Box* S37_27607, Value under14_27614) { 
return ({ const Value t52211 = shut3_27603; ({ const Value t52212[] = {made(SHAPE(485), {({ Value t52213 = element(get(q2_27606, NM(1609), SITE(32845)), k_27639); add(t52213, Value((num(dir_27640) * 1.2))); }), Value(0.0), Value(less(dir_27640, Value(0.0), 1)), Value(less(dir_27640, Value(0.0), 0)), free4_27641, made(SHAPE(118), {Value(function(w3108, "has", 1, {free4_27641, Value(reinterpret_cast<uint64_t>(S37_27607), 0), k_27639, under14_27614}, 2))})})}; invoke(t52211, NM(2), SITE(32846), t52212, uint32_t(1)); }); });
}
// tube5 91698
Value f3165(Value K_28047, Value Q4_28048, double z_28049, double H6_28050, Value o_28051) { Globals& G = *now_; if (missing(o_28051)) o_28051 = Value(object()); 
if (truthy(get(K_28047, NM(1619), SITE(33317)))) {
{
(void)({ const Value t52890 = K_28047; ({ const Value t52891[] = {TX(2156), made(SHAPE(494), {Value(z_28049), Value(H6_28050), ({ const Value t52892 = get(o_28051, NM(223), SITE(33318)); truthy(t52892) ? t52892 : Value(2.0); })})}; invoke(t52890, NM(1619), SITE(33319), t52891, uint32_t(2)); }); });
return undefined;
}
}
const Value t52893 = K_28047; needObject(t52893); Value c2_28052 = get(t52893, NM(154), SITE(33320)); Value f3_28053 = get(t52893, NM(196), SITE(33321)); Value dz_28054 = get(t52893, NM(300), SITE(33322)); Value time_28055 = get(t52893, NM(148), SITE(33323)); const Value t52895 = listOf(({ const Value t52894[] = {K_28047, Value(z_28049), Value(30.0)}; call(G.span3_2932, undefined, t52894, uint32_t(3)); })); Value x02_28056 = element(t52895, 0.0); Value x12_28057 = element(t52895, 1.0); double a2_28058 = Jmax(num(x02_28056), num(({ const Value t52896 = Q4_28048; ({ const Value t52897[] = {Value(z_28049)}; invoke(t52896, NM(120), SITE(33324), t52897, uint32_t(1)); }); }))); double b_28059 = Jmin(num(x12_28057), num(({ const Value t52898 = Q4_28048; ({ const Value t52899[] = {Value(z_28049)}; invoke(t52898, NM(121), SITE(33325), t52899, uint32_t(1)); }); })));
if ((b_28059 <= a2_28058)) {
return undefined;
}
double m3_28060 = (num(f3_28053) / num(add(Value(z_28049), dz_28054))); double G17_28061 = 46.0; Value st4_28064 = ({ const Value t52900 = K_28047; ({ const Value t52901[] = {({ const Value t52902 = get(K_28047, NM(186), SITE(33326)); ({ const Value t52903[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t52902, NM(282), SITE(33327), t52903, uint32_t(1)); }); }), get(get(K_28047, NM(186), SITE(33328)), NM(78), SITE(33329)), Value(0.15)}; invoke(t52900, NM(249), SITE(33330), t52901, uint32_t(3)); }); });
(void)({ const Value t52904 = c2_28052; invoke(t52904, NM(174), SITE(33331), nullptr, uint32_t(0)); });
{ double X_28071 = (std::ceil((a2_28058 / G17_28061)) * G17_28061);
for (; (X_28071 < b_28059); (void)(X_28071 = (X_28071 + G17_28061))) {
{
Value x_28072 = ({ const Value t52906 = K_28047; ({ const Value t52907[] = {Value(X_28071), Value(z_28049)}; invoke(t52906, NM(311), SITE(33332), t52907, uint32_t(2)); }); }); Value Y_28073 = ({ const Value t52908 = K_28047; ({ const Value t52909[] = {({ const Value t52910 = Q4_28048; ({ const Value t52911[] = {Value(X_28071)}; invoke(t52910, NM(381), SITE(33333), t52911, uint32_t(1)); }); }), Value(z_28049)}; invoke(t52908, NM(312), SITE(33334), t52909, uint32_t(2)); }); });
(void)({ const Value t52912 = c2_28052; ({ const Value t52913[] = {x_28072, f3166(X_28071, (-0.4), K_28047, Q4_28048, H6_28050, z_28049)}; invoke(t52912, NM(181), SITE(33335), t52913, uint32_t(2)); }); });
(void)({ const Value t52914 = c2_28052; ({ const Value t52915[] = {x_28072, Y_28073}; invoke(t52914, NM(180), SITE(33336), t52915, uint32_t(2)); }); });
(void)({ const Value t52916 = c2_28052; ({ const Value t52917[] = {Value((num(x_28072) - (4.0 * m3_28060))), f3166(X_28071, (-0.4), K_28047, Q4_28048, H6_28050, z_28049)}; invoke(t52916, NM(181), SITE(33337), t52917, uint32_t(2)); }); });
(void)({ const Value t52918 = c2_28052; ({ const Value t52919[] = {x_28072, f3166(X_28071, (-4.0), K_28047, Q4_28048, H6_28050, z_28049)}; invoke(t52918, NM(180), SITE(33338), t52919, uint32_t(2)); }); });
(void)({ const Value t52920 = c2_28052; ({ const Value t52921[] = {add(x_28072, Value((4.0 * m3_28060))), f3166(X_28071, (-0.4), K_28047, Q4_28048, H6_28050, z_28049)}; invoke(t52920, NM(180), SITE(33339), t52921, uint32_t(2)); }); });
}
} }
(void)({ const Value t52924 = ({ const Value t52922 = K_28047; ({ const Value t52923[] = {st4_28064}; invoke(t52922, NM(248), SITE(33340), t52923, uint32_t(1)); }); }); set(c2_28052, NM(173), t52924, SITE(33341)); t52924; });
(void)({ const double t52925 = Jmax(1.0, (0.9 * m3_28060)); set(c2_28052, NM(177), Value(t52925), SITE(33342)); t52925; });
(void)({ const Value t52926 = c2_28052; invoke(t52926, NM(178), SITE(33343), nullptr, uint32_t(0)); });
(void)f3167(1.7, (4.4 * m3_28060), ({ const Value t52927 = K_28047; ({ const Value t52928[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_28047, NM(186), SITE(33344)), NM(218), SITE(33345))))))}; invoke(t52927, NM(248), SITE(33346), t52928, uint32_t(2)); }); }), c2_28052, K_28047, a2_28058, z_28049, G17_28061, b_28059, Q4_28048, H6_28050);
for (Walk t52929(({ const Value t52931[] = {Q4_28048, Value(z_28049), time_28055, ({ const Value t52932 = get(o_28051, NM(223), SITE(33349)); truthy(t52932) ? t52932 : Value(2.0); })}; call(G.tubesAt_2936, undefined, t52931, uint32_t(4)); })); t52929.next();) { const Value t52930 = t52929.now(); needObject(t52930); Value X_28074 = get(t52930, NM(108), SITE(33347)); Value d_28075 = get(t52930, NM(232), SITE(33348));
{
{ double e_28076 = 0.0;
for (; (e_28076 < 5.0); (e_28076 = (e_28076 + 1.0))) {
{
double xa_28077 = ((num(X_28074) - ((num(d_28075) * e_28076) * 13.4)) - 6.4); double xb_28078 = (xa_28077 + 12.8);
if (((xb_28078 < a2_28058) || (xa_28077 > b_28059))) {
continue;
}
Value p_28079 = ({ const Value t52934 = K_28047; ({ const Value t52935[] = {Value(Jmax(a2_28058, xa_28077)), Value(z_28049)}; invoke(t52934, NM(311), SITE(33350), t52935, uint32_t(2)); }); }); Value q2_28080 = ({ const Value t52936 = K_28047; ({ const Value t52937[] = {Value(Jmin(b_28059, xb_28078)), Value(z_28049)}; invoke(t52936, NM(311), SITE(33351), t52937, uint32_t(2)); }); }); Value Y_28081 = f3166(xa_28077, 0.2, K_28047, Q4_28048, H6_28050, z_28049);
(void)({ const Value t52944 = ({ const Value t52938 = K_28047; ({ const Value t52939[] = {({ const Value t52940 = K_28047; ({ const Value t52941[] = {({ const Value t52942 = get(K_28047, NM(186), SITE(33352)); ({ const Value t52943[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t52942, NM(282), SITE(33353), t52943, uint32_t(1)); }); }), G.WHITE19_2929, Value(0.2)}; invoke(t52940, NM(249), SITE(33354), t52941, uint32_t(3)); }); })}; invoke(t52938, NM(248), SITE(33355), t52939, uint32_t(1)); }); }); set(c2_28052, NM(25), t52944, SITE(33356)); t52944; });
(void)({ const Value t52945 = c2_28052; ({ const Value t52946[] = {p_28079, Value((num(Y_28081) - (3.0 * m3_28060))), Value((num(q2_28080) - num(p_28079))), Value((3.0 * m3_28060))}; invoke(t52945, NM(44), SITE(33357), t52946, uint32_t(4)); }); });
(void)({ const Value t52949 = ({ const Value t52947 = K_28047; ({ const Value t52948[] = {G.WARM20_2875, Value(0.95)}; invoke(t52947, NM(248), SITE(33358), t52948, uint32_t(2)); }); }); set(c2_28052, NM(25), t52949, SITE(33359)); t52949; });
(void)({ const Value t52950 = c2_28052; ({ const Value t52951[] = {add(p_28079, Value(1.0)), Value((num(Y_28081) - (2.3 * m3_28060))), Value(((num(q2_28080) - num(p_28079)) - 2.0)), Value((1.1 * m3_28060))}; invoke(t52950, NM(44), SITE(33360), t52951, uint32_t(4)); }); });
}
} }
}
}
(void)f3167(3.9, 0.9, ({ const Value t52952 = K_28047; ({ const Value t52953[] = {({ const Value t52954 = K_28047; ({ const Value t52955[] = {st4_28064, G.WHITE19_2929, Value(0.3)}; invoke(t52954, NM(249), SITE(33361), t52955, uint32_t(3)); }); }), Value(0.8)}; invoke(t52952, NM(248), SITE(33362), t52953, uint32_t(2)); }); }), c2_28052, K_28047, a2_28058, z_28049, G17_28061, b_28059, Q4_28048, H6_28050);
(void)f3167((-0.3), Jmax(1.0, (0.8 * m3_28060)), ({ const Value t52956 = K_28047; ({ const Value t52957[] = {st4_28064}; invoke(t52956, NM(248), SITE(33363), t52957, uint32_t(1)); }); }), c2_28052, K_28047, a2_28058, z_28049, G17_28061, b_28059, Q4_28048, H6_28050);
return undefined;
}
// function 92060
Value w3199(const Call& c) { (void)c;   Box* e_28298 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_28296 = c.fn->held_()[1];  Value B13_28300 = c[0]; 
return f3226(B13_28300, (equal(e_28298->v, Value(0.0)) ? 1.0 : (equal(e_28298->v, Value(2.0)) ? (-1.0) : 0.0)), j_28296);
}
// function 92124
Value w3210(const Call& c) { (void)c;   const Value K_28215 = c.fn->held_()[0]; const Value Q4_28216 = c.fn->held_()[1]; const double S37_28231 = num(c.fn->held_()[2]); const Value st4_28217 = c.fn->held_()[3];   
return f3179(K_28215, Q4_28216, 51.0, 1.15, 9.0, (0.5 * S37_28231), 1.0, st4_28217);
}
// garden 92546
Value f3263(Value K_28586, Value Q4_28587, double z_28588, double share8_28589) { Globals& G = *now_; 
double G17_28590 = (9.0 + (z_28588 * 0.02)); const Value t54259 = listOf(({ const Value t54258[] = {K_28586, Value(z_28588), Value(10.0)}; call(G.span3_2932, undefined, t54258, uint32_t(3)); })); Value x02_28591 = element(t54259, 0.0); Value x12_28592 = element(t54259, 1.0);
{ Box* i_28593 = box(Value(std::floor((num(x02_28591) / G17_28590))));
for (bool t54260 = false;; t54260 = true) { if (t54260) { i_28593 = box(i_28593->v); (i_28593->v = Value((num(i_28593->v) + 1.0)));
 } if (!({ Value t54261 = i_28593->v; less(t54261, Value(std::ceil((num(x12_28592) / G17_28590))), 2); })) break;
{

if (less(f3264(0.0, Q4_28587, z_28588, i_28593), Value(share8_28589), 1)) {
continue;
}
double X_28595 = (num(({ Value t54262 = i_28593->v; add(t54262, f3264(1.0, Q4_28587, z_28588, i_28593)); })) * G17_28590); double sd_28596 = double(i32((num(f3264(2.0, Q4_28587, z_28588, i_28593)) * 9.0)) | i32(0.0)); double w_28597 = (6.0 + Jmod(sd_28596, 4.0)); double h4_28598 = (8.0 + Jmod(sd_28596, 5.0));
if ((less(Value(X_28595), add(({ const Value t54263 = Q4_28587; ({ const Value t54264[] = {Value(z_28588)}; invoke(t54263, NM(120), SITE(34110), t54264, uint32_t(1)); }); }), Value(8.0)), 0) || (X_28595 > (num(({ const Value t54265 = Q4_28587; ({ const Value t54266[] = {Value(z_28588)}; invoke(t54265, NM(121), SITE(34111), t54266, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t54267[] = {K_28586, glue({TX(2190), Value(w_28597), TX(529), Value(h4_28598), TX(529), Value(sd_28596)}), Value((w_28597 * 1.5)), Value((-0.3)), Value(((h4_28598 * 1.25) + 1.0)), ({ const Value t54268 = K_28586; ({ const Value t54269[] = {Value(X_28595), Value(z_28588)}; invoke(t54268, NM(311), SITE(34112), t54269, uint32_t(2)); }); }), ({ const Value t54270 = K_28586; ({ const Value t54271[] = {({ const Value t54272 = Q4_28587; ({ const Value t54273[] = {Value(X_28595)}; invoke(t54272, NM(381), SITE(34113), t54273, uint32_t(1)); }); }), Value(z_28588)}; invoke(t54270, NM(312), SITE(34114), t54271, uint32_t(2)); }); }), Value(({ Value t54274 = get(K_28586, NM(196), SITE(34115)); (num(t54274) / num(add(Value(z_28588), get(K_28586, NM(300), SITE(34116))))); })), Value(function(w3265, "", 1, {Value(w_28597), Value(h4_28598), Value(sd_28596)}, 2))}; call(G.lay_6701, undefined, t54267, uint32_t(9)); });
}
} }
return undefined;
}
// streetPieces 93123
Value f3325(Value K_29033) { Globals& G = *now_; 
Value out10_29034 = Value(array()); const Value t55357 = K_29033; needObject(t55357); Value X02_29035 = get(t55357, NM(142), SITE(34837)); Value X12_29036 = get(t55357, NM(143), SITE(34838)); Value world_29037 = get(t55357, NM(144), SITE(34839));
Value t_29039 = ({ const Value t55358[] = {world_29037, get(K_29033, NM(77), SITE(34840))}; call(G.underAt_2857, undefined, t55358, uint32_t(2)); });
if (truthy(t_29039)) {
{
for (Walk t55359(get(t_29039, NM(76), SITE(34841))); t55359.next();) { Value h4_29042 = t55359.now();
if ((less(get(h4_29042, NM(121), SITE(34842)), X02_29035, 1) && less(get(h4_29042, NM(120), SITE(34843)), X12_29036, 0))) {
(void)f3326(({ const Value t55360[] = {world_29037, h4_29042}; call(G.hallPlace_2939, undefined, t55360, uint32_t(2)); }), X02_29035, X12_29036, world_29037, out10_29034, K_29033);
}
}
}
}
for (Walk t55361(({ const Value t55362[] = {world_29037, X02_29035, X12_29036}; call(G.domesNear_2868, undefined, t55362, uint32_t(3)); })); t55361.next();) { Value d_29043 = t55361.now();
(void)f3326(({ const Value t55363[] = {world_29037, d_29043}; call(G.domePlace_2940, undefined, t55363, uint32_t(2)); }), X02_29035, X12_29036, world_29037, out10_29034, K_29033);
}
return out10_29034;
}
// function 93203
Value w3344(const Call& c) { Globals& G = *now_; (void)c;   const Value e_29097 = c.fn->held_()[0];   
return ({ const Value t55460[] = {Value(std::tan(({ Value t55462 = ({ const Value t55461[] = {e_29097, Value(0.0), Value(60.0)}; call(G.clamp4_224, undefined, t55461, uint32_t(3)); }); (num(t55462) * G.RAD8_2978); })))}; call(G.space_2982, undefined, t55460, uint32_t(1)); });
}
// function 94225
Value w3396(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_29617 = c.fn->held_()[0]; const double i_29618 = num(c.fn->held_()[1]);   
Value l_29619 = Value(array()); Value u_29620 = ({ const Value t56559[] = {q2_29617, Value(i_29618)}; call(G.role_3010, undefined, t56559, uint32_t(2)); }); double n3_29621 = (equal(u_29620, Value(3.0)) ? 5.0 : (equal(u_29620, Value(4.0)) ? 2.0 : 1.0)); Value a2_29622 = add(element(get(q2_29617, NM(1609), SITE(35530)), i_29618), Value(7.0)); double w_29623 = (({ Value t56560 = element(get(q2_29617, NM(1609), SITE(35531)), (i_29618 + 1.0)); (num(t56560) - num(element(get(q2_29617, NM(1609), SITE(35532)), i_29618))); }) - 14.0); double sd_29624 = ((num(({ const Value t56561[] = {q2_29617}; call(G.sum2_3022, undefined, t56561, uint32_t(1)); })) * 10.0) + i_29618);
{ Box* e_29625 = box(Value(0.0));
for (bool t56562 = false;; t56562 = true) { if (t56562) { e_29625 = box(e_29625->v); (e_29625->v = Value((num(e_29625->v) + 1.0)));
 } if (!less(e_29625->v, Value(n3_29621), 0)) break;
{
Value X_29627 = add(a2_29622, Value(((w_29623 * num(({ Value t56563 = add(e_29625->v, Value(0.2)); add(t56563, Value((0.6 * num(f3397(1.0, sd_29624, e_29625))))); }))) / n3_29621)));
(void)({ const Value t56564 = l_29619; ({ const Value t56565[] = {made(SHAPE(531), {X_29627, Value((37.1 + (0.4 * num(f3397(2.0, sd_29624, e_29625))))), Value(std::floor((num(f3397(3.0, sd_29624, e_29625)) * 1000000.0))), Value((less(f3397(4.0, sd_29624, e_29625), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(u_29620, Value(3.0), 0) || (equal(u_29620, Value(3.0)) && (Jmod(num(e_29625->v), 2.0) == 0.0)))), (equal(u_29620, Value(3.0)) ? ({ Value t56566 = listed({TX(62), TX(64), TX(807), TX(63), TX(62)}); element(t56566, e_29625->v); }) : ({ Value t56567 = listed({TX(977), TX(807), TX(511), TX(202)}); element(t56567, std::floor((4.0 * num(f3397(5.0, sd_29624, e_29625))))); })), Value((equal(u_29620, Value(3.0)) && equal(e_29625->v, Value(1.0)))), Value(equal(u_29620, Value(4.0)))})}; invoke(t56564, NM(2), SITE(35533), t56565, uint32_t(1)); }); });
if ((equal(u_29620, Value(3.0)) && equal(e_29625->v, Value(0.0)))) {
(void)({ const Value t56568 = l_29619; ({ const Value t56569[] = {made(SHAPE(532), {add(X_29627, Value(1.1)), Value(37.3), Value(std::floor((num(f3397(6.0, sd_29624, e_29625)) * 1000000.0))), Value((-1.0)), TX(62)})}; invoke(t56568, NM(2), SITE(35534), t56569, uint32_t(1)); }); });
}
if ((equal(u_29620, Value(3.0)) && equal(e_29625->v, Value(3.0)))) {
(void)({ const Value t56570 = l_29619; ({ const Value t56571[] = {made(SHAPE(533), {Value((num(X_29627) - 1.0)), Value(37.2), Value(std::floor((num(f3397(7.0, sd_29624, e_29625)) * 1000000.0))), Value(1.0), TX(64), Value(1.0)})}; invoke(t56570, NM(2), SITE(35535), t56571, uint32_t(1)); }); });
}
}
} }
return l_29619;
}
// function 97200
Value w3498(const Call& c) { (void)c;   const Value N8_30340 = c.fn->held_()[0]; const Value c2_30345 = c.fn->held_()[1]; const Value x02_30341 = c.fn->held_()[2]; const Value SP_30343 = c.fn->held_()[3]; const Value Y_30344 = c.fn->held_()[4]; const Value H22_30357 = c.fn->held_()[5]; const Value css12_30347 = c.fn->held_()[6]; const Value col_30362 = c.fn->held_()[7]; const Value here3_30359 = c.fn->held_()[8];  Value l_30383 = c[0]; 
Value a2_30384 = element(l_30383, 0.0); Value b_30385 = element(l_30383, (num(lengthOf(l_30383, SITE(36573))) - 1.0)); Value A3_30386 = ({ const Value t58189 = a2_30384; !truthy(t58189) ? t58189 : f3497(a2_30384, Value((num(a2_30384) - 1.0)), 2.5, here3_30359, H22_30357, Y_30344, x02_30341, SP_30343); }); Value B13_30387 = ({ const bool t58190 = less(b_30385, Value((num(N8_30340) - 1.0)), 0); !t58190 ? Value(t58190) : f3497(b_30385, add(b_30385, Value(1.0)), 2.5, here3_30359, H22_30357, Y_30344, x02_30341, SP_30343); });
(void)({ const Value t58191 = c2_30345; invoke(t58191, NM(174), SITE(36574), nullptr, uint32_t(0)); });
if (truthy(A3_30386)) {
(void)({ const Value t58192 = c2_30345; ({ const Value t58193[] = {element(A3_30386, 0.0), element(A3_30386, 1.0)}; invoke(t58192, NM(180), SITE(36575), t58193, uint32_t(2)); }); });
}
for (Walk t58194(l_30383); t58194.next();) { Value i_30388 = t58194.now();
(void)({ const Value t58195 = c2_30345; ({ const Value t58196[] = {add(x02_30341, Value((num(i_30388) * num(SP_30343)))), element(Y_30344, i_30388)}; invoke(t58195, NM(180), SITE(36576), t58196, uint32_t(2)); }); });
}
if (truthy(B13_30387)) {
{
(void)({ const Value t58197 = c2_30345; ({ const Value t58198[] = {element(B13_30387, 0.0), element(B13_30387, 1.0)}; invoke(t58197, NM(180), SITE(36577), t58198, uint32_t(2)); }); });
(void)({ const Value t58199 = c2_30345; ({ const Value t58200[] = {element(B13_30387, 0.0), add(element(B13_30387, 2.0), Value(1.0))}; invoke(t58199, NM(180), SITE(36578), t58200, uint32_t(2)); }); });
}
}
{ double e_30389 = (num(lengthOf(l_30383, SITE(36579))) - 1.0);
for (; (e_30389 >= 0.0); (e_30389 = (e_30389 - 1.0))) {
(void)({ const Value t58202 = c2_30345; ({ const Value t58203[] = {add(x02_30341, Value((num(element(l_30383, e_30389)) * num(SP_30343)))), add(element(H22_30357, element(l_30383, e_30389)), Value(1.0))}; invoke(t58202, NM(180), SITE(36580), t58203, uint32_t(2)); }); });
} }
if (truthy(A3_30386)) {
(void)({ const Value t58204 = c2_30345; ({ const Value t58205[] = {element(A3_30386, 0.0), add(element(A3_30386, 2.0), Value(1.0))}; invoke(t58204, NM(180), SITE(36581), t58205, uint32_t(2)); }); });
}
(void)({ const Value t58206 = c2_30345; invoke(t58206, NM(179), SITE(36582), nullptr, uint32_t(0)); });
(void)({ const Value t58208 = ({ const Value t58207[] = {col_30362}; call(css12_30347, undefined, t58207, uint32_t(1)); }); set(c2_30345, NM(25), t58208, SITE(36583)); t58208; });
(void)({ const Value t58209 = c2_30345; invoke(t58209, NM(176), SITE(36584), nullptr, uint32_t(0)); });
return undefined;
}
// r 98166
Value f3591(double n3_31080, Value s2_31068) { Globals& G = *now_; 
return ({ const Value t59853[] = {s2_31068, Value(n3_31080), Value(41.0)}; call(G.hash_228, undefined, t59853, uint32_t(3)); });
}
// function 104545
Value w3928(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33512 = c.fn->held_()[0];  Value e_33586 = c[0]; 
return ({ const Value t65243[] = {sc_33512, get(e_33586, NM(1016), SITE(40428))}; call(G.A__3460, undefined, t65243, uint32_t(2)); });
}
// P15 108952
Value f4160(double x_35331, Value y_35332, Value at15_35319, Value f3_35328, Value p_35318) { 
return ({ const Value t67856[] = {f3_35328, Value(x_35331), add(get(p_35318, NM(215), SITE(41731)), y_35332)}; call(at15_35319, undefined, t67856, uint32_t(3)); });
}
// function 111017
Value w4203(const Call& c) { (void)c;     Value a2_35735 = c[0]; Value b_35736 = c[1]; 
return Value(({ double t68782 = ({ Value t68780 = get(a2_35735, NM(4), SITE(42428)); (num(t68780) * num(get(a2_35735, NM(197), SITE(42429)))); }); (t68782 - ({ Value t68781 = get(b_35736, NM(4), SITE(42430)); (num(t68781) * num(get(b_35736, NM(197), SITE(42431)))); })); }));
}
// from3 111694
Value f4311(Value q2_36281, double y_36282, Value o_36283) { Globals& G = *now_; 
return (truthy(get(q2_36281, NM(250), SITE(43325))) ? get(get(q2_36281, NM(250), SITE(43313)), NM(121), SITE(43314)) : Value(({ double t69754 = ({ Value t69753 = (equal(get(get(q2_36281, NM(77), SITE(43317)), NM(56), SITE(43318)), TX(672)) ? Value(1000000000.0) : get(get(q2_36281, NM(77), SITE(43315)), NM(121), SITE(43316))); Jmin(num(t69753), num(({ const Value t69751[] = {get(q2_36281, NM(77), SITE(43319)), ({ const Value t69752[] = {Value(y_36282), element(get(q2_36281, NM(7), SITE(43320)), 1.0), element(get(q2_36281, NM(7), SITE(43321)), 3.0)}; call(G.clamp4_224, undefined, t69752, uint32_t(3)); })}; call(G.lean2_3685, undefined, t69751, uint32_t(2)); }))); }); (t69754 - (truthy(get(o_36283, NM(77), SITE(43324))) ? 0.0 : (truthy(get(get(q2_36281, NM(77), SITE(43322)), NM(264), SITE(43323))) ? 1.5 : 0.2))); })));
}
// blaze 112548
Value f4395(Value x_36829, Value base10_36830, double y_36831, Value k_36832, Value f3_36833, Value T5_36834, double lean5_36835, double glow4_36836, Value v_36837) { Globals& G = *now_; if (missing(glow4_36836)) glow4_36836 = 1.0; if (missing(v_36837)) v_36837 = Value(0.0); 
double press3_36838 = (1.0 / (1.0 + (std::fabs(num(v_36837)) / 16.0))); double w_36839 = ((0.3 + (0.62 * num(f3_36833))) * num(k_36832)); double tall2_36840 = (((0.45 + (1.25 * num(f3_36833))) * num(k_36832)) * (0.34 + (0.66 * press3_36838))); double n3_36841 = (30.0 + double(i32((num(f3_36833) * 34.0)) | i32(0.0)));
(void)({ const Value t70574 = x_36829; invoke(t70574, NM(31), SITE(43988), nullptr, uint32_t(0)); });
if (truthy(glow4_36836)) {
{
Value G17_36846 = ({ const Value t70575 = x_36829; ({ const Value t70576[] = {base10_36830, Value((y_36831 - (tall2_36840 * 0.3))), Value(0.0), base10_36830, Value((y_36831 - (tall2_36840 * 0.3))), Value(((tall2_36840 * 1.5) + w_36839))}; invoke(t70575, NM(42), SITE(43989), t70576, uint32_t(6)); }); });
(void)({ const Value t70577 = G17_36846; ({ const Value t70578[] = {Value(0.0), glue({TX(2495), Value((0.42 * num(({ const Value t70579[] = {Value((num(f3_36833) * 3.0))}; call(G.clamp13_3730, undefined, t70579, uint32_t(1)); })))), TX(21)})}; invoke(t70577, NM(43), SITE(43990), t70578, uint32_t(2)); }); });
(void)({ const Value t70580 = G17_36846; ({ const Value t70581[] = {Value(1.0), TX(2496)}; invoke(t70580, NM(43), SITE(43991), t70581, uint32_t(2)); }); });
(void)({ const Value t70582 = TX(332); set(x_36829, NM(235), t70582, SITE(43992)); t70582; });
(void)({ const Value t70583 = G17_36846; set(x_36829, NM(25), t70583, SITE(43993)); t70583; });
(void)({ const Value t70584 = x_36829; ({ const Value t70585[] = {Value((num(base10_36830) - (3.0 * num(k_36832)))), Value((y_36831 - (4.0 * num(k_36832)))), Value((6.0 * num(k_36832))), Value((5.0 * num(k_36832)))}; invoke(t70584, NM(44), SITE(43994), t70585, uint32_t(4)); }); });
(void)({ const Value t70586 = TX(101); set(x_36829, NM(235), t70586, SITE(43995)); t70586; });
}
}
Value L3_36843 = Value(array());
{ double i_36847 = 0.0;
for (; (i_36847 < n3_36841); (i_36847 = (i_36847 + 1.0))) {
{
double p_36848 = ({ double t70588 = ((num(T5_36834) * (1.25 + (0.9 * f4396(i_36847)))) * (1.0 + (std::fabs(num(v_36837)) / 40.0))); (t70588 + f4396((i_36847 + 40.0))); }); double c2_36849 = std::floor(p_36848); double u_36850 = (p_36848 - c2_36849);
(void)({ const Value t70589 = L3_36843; ({ const Value t70590[] = {listed({Value(u_36850), Value(((f4396(((i_36847 * 3.1) + (c2_36849 * 7.7))) * 2.0) - 1.0)), Value(f4396(((i_36847 * 5.3) + (c2_36849 * 3.9)))), Value(i_36847)})}; invoke(t70589, NM(2), SITE(43996), t70590, uint32_t(1)); }); });
}
} }
(void)({ const Value t70591 = L3_36843; ({ const Value t70592[] = {Value(function(w4397, "", 2, {}, 2))}; invoke(t70591, NM(67), SITE(43997), t70592, uint32_t(1)); }); });
for (Walk t70593(L3_36843); t70593.next();) { const Value t70594 = listOf(t70593.now()); Value u_36853 = element(t70594, 0.0); Value q2_36854 = element(t70594, 1.0); Value h4_36855 = element(t70594, 2.0); Value i_36856 = element(t70594, 3.0);
{
double up6_36857 = (({ double t70595 = (tall2_36840 * (0.45 + (0.75 * num(h4_36855)))); (t70595 * (1.0 - ((0.45 * num(q2_36854)) * num(q2_36854)))); }) * Jpow(num(u_36853), 0.85)); double r_36858 = ({ double t70598 = ({ double t70597 = ({ double t70596 = ((0.115 + (0.1 * num(f3_36833))) * num(k_36832)); (t70596 * (0.55 + (0.6 * num(h4_36855)))); }); (t70597 * (1.0 - (0.72 * num(u_36853)))); }); (t70598 * Jmin(1.0, (0.45 + (num(u_36853) * 5.0)))); }); Value a2_36859 = ({ Value t70603 = add(add(base10_36830, Value(({ double t70599 = (num(q2_36854) * w_36839); (t70599 * (1.0 - (0.42 * num(u_36853)))); }))), Value((lean5_36835 * up6_36857))); add(t70603, Value(({ double t70602 = (((std::sin(({ double t70601 = ({ double t70600 = (num(T5_36834) * 7.3); (t70600 + (num(i_36856) * 1.9)); }); (t70601 - (num(u_36853) * 5.0)); })) * 0.06) * num(k_36832)) * num(u_36853)); (t70602 * num(add(Value(1.0), f3_36833))); }))); }); double b_36860 = ((y_36831 - up6_36857) - (r_36858 * 0.4)); double t_36861 = Jmin(3.99, (num(u_36853) * 4.3)); double j_36862 = double(i32(t_36861) | i32(0.0)); double m3_36863 = (t_36861 - j_36862); Value C6_36864 = ({ const Value t70604 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t70605[] = {Value(function(w4398, "", 1, {Value(j_36862), Value(m3_36863)}, 2))}; invoke(t70604, NM(16), SITE(43998), t70605, uint32_t(1)); }); }); double al_36865 = ({ double t70607 = (less(u_36853, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_36853) - 0.72) / 0.28)))); (t70607 * num(({ const Value t70606[] = {Value((num(f3_36833) * 6.0))}; call(G.clamp13_3730, undefined, t70606, uint32_t(1)); }))); });
(void)({ const Value t70608 = x_36829; invoke(t70608, NM(31), SITE(43999), nullptr, uint32_t(0)); });
(void)({ const Value t70609 = x_36829; ({ const Value t70610[] = {a2_36859, Value(b_36860)}; invoke(t70609, NM(195), SITE(44000), t70610, uint32_t(2)); }); });
(void)({ const Value t70611 = x_36829; ({ const Value t70612[] = {Value(({ double t70614 = (num(({ const Value t70613[] = {Value(lean5_36835), Value((-1.0)), Value(1.0)}; call(G.clamp13_3730, undefined, t70613, uint32_t(3)); })) * 0.5); (t70614 + (std::sin(num(add(Value((num(T5_36834) * 6.1)), i_36856))) * 0.16)); }))}; invoke(t70611, NM(583), SITE(44001), t70612, uint32_t(1)); }); });
(void)({ const Value t70615 = x_36829; ({ const Value t70616[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_36853)) * (0.4 + (0.6 * press3_36838)))))}; invoke(t70615, NM(170), SITE(44002), t70616, uint32_t(2)); }); });
Value G17_36866 = ({ const Value t70617 = x_36829; ({ const Value t70618[] = {Value(0.0), Value((r_36858 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r_36858)}; invoke(t70617, NM(42), SITE(44003), t70618, uint32_t(6)); }); });
(void)({ const Value t70619 = G17_36866; ({ const Value t70620[] = {Value(0.0), glue({TX(89), C6_36864, TX(1), Value(al_36865), TX(21)})}; invoke(t70619, NM(43), SITE(44004), t70620, uint32_t(2)); }); });
(void)({ const Value t70621 = G17_36866; ({ const Value t70622[] = {Value(0.5), glue({TX(89), C6_36864, TX(1), Value((al_36865 * 0.72)), TX(21)})}; invoke(t70621, NM(43), SITE(44005), t70622, uint32_t(2)); }); });
(void)({ const Value t70623 = G17_36866; ({ const Value t70624[] = {Value(1.0), glue({TX(89), element(C6_36864, 0.0), TX(1), Value(double(i32((num(element(C6_36864, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C6_36864, 2.0)) * 0.6)) | i32(0.0))), TX(277)})}; invoke(t70623, NM(43), SITE(44006), t70624, uint32_t(2)); }); });
(void)({ const Value t70625 = G17_36866; set(x_36829, NM(25), t70625, SITE(44007)); t70625; });
(void)({ const Value t70626 = x_36829; invoke(t70626, NM(174), SITE(44008), nullptr, uint32_t(0)); });
(void)({ const Value t70627 = x_36829; ({ const Value t70628[] = {Value(0.0), Value(((-r_36858) * 1.25))}; invoke(t70627, NM(181), SITE(44009), t70628, uint32_t(2)); }); });
(void)({ const Value t70629 = x_36829; ({ const Value t70630[] = {Value((r_36858 * 0.55)), Value(((-r_36858) * 0.5)), Value(r_36858), Value(((-r_36858) * 0.1)), Value((r_36858 * 0.72)), Value((r_36858 * 0.6))}; invoke(t70629, NM(228), SITE(44010), t70630, uint32_t(6)); }); });
(void)({ const Value t70631 = x_36829; ({ const Value t70632[] = {Value((r_36858 * 0.4)), Value(r_36858), Value(((-r_36858) * 0.4)), Value(r_36858), Value(((-r_36858) * 0.72)), Value((r_36858 * 0.6))}; invoke(t70631, NM(228), SITE(44011), t70632, uint32_t(6)); }); });
(void)({ const Value t70633 = x_36829; ({ const Value t70634[] = {Value((-r_36858)), Value(((-r_36858) * 0.1)), Value(((-r_36858) * 0.55)), Value(((-r_36858) * 0.5)), Value(0.0), Value(((-r_36858) * 1.25))}; invoke(t70633, NM(228), SITE(44012), t70634, uint32_t(6)); }); });
(void)({ const Value t70635 = x_36829; invoke(t70635, NM(176), SITE(44013), nullptr, uint32_t(0)); });
(void)({ const Value t70636 = x_36829; invoke(t70636, NM(38), SITE(44014), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t70637 = x_36829; invoke(t70637, NM(38), SITE(44015), nullptr, uint32_t(0)); });
return undefined;
}
// indoors 113359
Value f4440(Value S37_37060, Value E2_37058, double a2_37047, Value b_37048, Value L3_37043, Value out10_37044, Value cache2_37049, Value sc_37042, Value S03_37046) { Globals& G = *now_; 
Value R4_37070 = get(S37_37060, NM(264), SITE(44421)); Value y12_37071 = add(E2_37058, Value(12.0)); double y02_37072 = ((-G.BACK2_3775) - 8.0);
{ double X_37073 = a2_37047;
for (; less(Value(X_37073), b_37048, 0); (void)(X_37073 = (X_37073 + 10.0))) {
if ((less(Value(X_37073), y12_37071, 0) && (X_37073 > (y02_37072 - 10.0)))) {
(void)({ double t71352 = X_37073; double t71353 = (X_37073 + 10.0); double t71354 = (G.EL2_3770 - 0.15); double t71355 = (G.ER2_3771 + 0.15); f4462(Value(t71352), Value(t71353), t71354, Value(t71355), R4_37070, f4458(get(S37_37060, NM(684), SITE(44422)), 0.62), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
} }
{ double X_37074 = (std::ceil(((a2_37047 / 8.0) - 0.000001)) * 8.0);
for (; ({ double t71357 = X_37074; (t71357 < (num(b_37048) - 0.000001)); }); (void)(X_37074 = (X_37074 + 8.0))) {
{
if ((less(Value(X_37074), y12_37071, 1) || (X_37074 < y02_37072))) {
continue;
}
(void)({ double t71358 = (X_37074 - 0.2); double t71359 = (X_37074 + 0.2); double t71360 = (G.EL2_3770 - 0.15); double t71361 = (G.ER2_3771 + 0.15); double t71362 = (num(R4_37070) - 0.3); f4462(Value(t71358), Value(t71359), t71360, Value(t71361), Value(t71362), f4458(get(S37_37060, NM(684), SITE(44423)), 0.55), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71363 = (X_37074 - 0.2); double t71364 = (X_37074 - 0.2); double t71365 = (G.EL2_3770 - 0.15); double t71366 = (G.ER2_3771 + 0.15); double t71367 = (num(R4_37070) - 0.3); f4461(Value(t71363), Value(t71364), t71365, Value(t71366), t71367, R4_37070, f4458(get(S37_37060, NM(684), SITE(44424)), 0.82), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
for (Walk t71368(listed({Value((-3.7)), Value(0.0)})); t71368.next();) { Value o_37075 = t71368.now();
for (Walk t71369(listed({Value(2.0), Value(6.0)})); t71369.next();) { Value e_37076 = t71369.now();
{
if ((equal(e_37076, Value(6.0)) && less(({ const Value t71370[] = {Value(91.0), Value(X_37074), o_37075}; call(G.hash_228, undefined, t71370, uint32_t(3)); }), Value(0.06), 0))) {
continue;
}
(void)({ double t71371 = (num(add(Value(X_37074), e_37076)) - 0.12); Value t71372 = add(add(Value(X_37074), e_37076), Value(0.12)); double t71373 = (num(o_37075) - 1.15); Value t71374 = add(o_37075, Value(1.15)); double t71375 = (num(R4_37070) - 0.2); double t71376 = (num(R4_37070) - 0.1); f4463(t71371, t71372, t71373, t71374, t71375, t71376, listed({Value(150.0), Value(154.0), Value(152.0)}), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71377 = (num(add(Value(X_37074), e_37076)) - 0.11); Value t71378 = add(add(Value(X_37074), e_37076), Value(0.11)); double t71379 = (num(o_37075) - 1.13); Value t71380 = add(o_37075, Value(1.13)); double t71381 = (num(R4_37070) - 0.21); f4462(Value(t71377), t71378, t71379, t71380, Value(t71381), listed({Value(240.0), Value(248.0), Value(242.0)}), 2.0, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
(void)({ double t71382 = (num(add(Value(X_37074), e_37076)) - 0.125); double t71383 = (num(add(Value(X_37074), e_37076)) - 0.125); double t71384 = (num(o_37075) - 1.13); Value t71385 = add(o_37075, Value(1.13)); double t71386 = (num(R4_37070) - 0.19); double t71387 = (num(R4_37070) - 0.11); f4461(Value(t71382), Value(t71383), t71384, t71385, t71386, Value(t71387), listed({Value(226.0), Value(238.0), Value(230.0)}), 2.0, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
}
}
}
}
} }
for (Walk t71388(listed({listed({Value(y02_37072), Value(1.0)}), listed({y12_37071, Value(1.0)})})); t71388.next();) { const Value t71389 = listOf(t71388.now()); Value X_37077 = element(t71389, 0.0); Value k_37078 = element(t71389, 1.0);
if (f4459(X_37077, a2_37047, b_37048)) {
{
double L__37079 = (G.EL2_3770 - 17.2); double R_2_37080 = (G.ER2_3771 + 17.2);
(void)f4461(X_37077, X_37077, L__37079, Value(R_2_37080), 0.0, R4_37070, f4458(get(S37_37060, NM(684), SITE(44425)), 1.02), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046);
(void)({ double t71390 = (num(X_37077) - (0.02 * num(k_37078))); double t71391 = (num(X_37077) - (0.02 * num(k_37078))); f4461(Value(t71390), Value(t71391), L__37079, Value(R_2_37080), 1.0, Value(1.5), listed({Value(176.0), Value(142.0), Value(52.0)}), MISSING, L3_37043, out10_37044, cache2_37049, sc_37042, S03_37046); });
{ double i_37081 = 0.0;
for (; (i_37081 < 14.0); (i_37081 = (i_37081 + 1.0))) {
(void)({ const Value t71393 = L3_37043; ({ const Value t71394[] = {({ double t71395 = (num(X_37077) - 0.03); f4457(Value(t71395), Value((L__37079 + (i_37081 * 2.2))), Value(1.0), out10_37044, cache2_37049, sc_37042, S03_37046); }), ({ double t71396 = (num(X_37077) - 0.03); f4457(Value(t71396), Value(((L__37079 + (i_37081 * 2.2)) + 0.8)), Value(1.0), out10_37044, cache2_37049, sc_37042, S03_37046); }), ({ double t71397 = (num(X_37077) - 0.03); f4457(Value(t71397), Value(((L__37079 + (i_37081 * 2.2)) + 1.3)), Value(1.5), out10_37044, cache2_37049, sc_37042, S03_37046); }), ({ double t71398 = (num(X_37077) - 0.03); f4457(Value(t71398), Value(((L__37079 + (i_37081 * 2.2)) + 0.5)), Value(1.5), out10_37044, cache2_37049, sc_37042, S03_37046); }), G.DARK9_3790, Value(3.0)}; invoke(t71393, NM(1650), SITE(44426), t71394, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// X 113783
double f4504(Value v_37523, double x02_37514, double u_37515) { 
return (x02_37514 + ((num(v_37523) * u_37515) * 0.52));
}
// O2 114006
double f4538(Value p_37733) { 
return ((-num(get(p_37733, NM(1688), SITE(45063)))) - 3.2);
}
// function 117633
Value w4742(const Call& c) { (void)c;      
return null;
}
// function 117880
Value w4787(const Call& c) { (void)c;   const Value a2_39174 = c.fn->held_()[0];  Value v_39182 = c[0]; Value i_39183 = c[1]; 
return Value((num(v_39182) - num(element(a2_39174, i_39183))));
}
// suited 122209
Value f4883(Value P15_39659, Value x_39660, double y_39661, double front6_39662, double s2_39663, Value col_39664) { Globals& G = *now_; if (missing(s2_39663)) s2_39663 = 1.0; if (missing(col_39664)) col_39664 = listed({Value(214.0), Value(214.0), Value(208.0)}); 
if (truthy(get(get(P15_39659, NM(137), SITE(46714)), NM(569), SITE(46715)))) {
return undefined;
}
Value b_39666 = glue({TX(1694), ({ const Value t75560[] = {Value((num(x_39660) - f4884(25.0, s2_39663)))}; call(G.N4_3897, undefined, t75560, uint32_t(1)); }), TX(1), ({ const Value t75561[] = {Value((y_39661 - f4884(64.0, s2_39663)))}; call(G.N4_3897, undefined, t75561, uint32_t(1)); }), TX(2571), ({ const Value t75562[] = {Value((num(x_39660) - f4884(30.0, s2_39663)))}; call(G.N4_3897, undefined, t75562, uint32_t(1)); }), TX(1), ({ const Value t75563[] = {Value((y_39661 - f4884(28.0, s2_39663)))}; call(G.N4_3897, undefined, t75563, uint32_t(1)); }), TX(220), ({ const Value t75564[] = {Value((num(x_39660) - f4884(22.0, s2_39663)))}; call(G.N4_3897, undefined, t75564, uint32_t(1)); }), TX(1), ({ const Value t75565[] = {Value((y_39661 - f4884(14.0, s2_39663)))}; call(G.N4_3897, undefined, t75565, uint32_t(1)); }), TX(220), x_39660, TX(1), ({ const Value t75566[] = {Value((y_39661 - f4884(13.0, s2_39663)))}; call(G.N4_3897, undefined, t75566, uint32_t(1)); }), TX(2571), ({ const Value t75567[] = {add(x_39660, Value(f4884(22.0, s2_39663)))}; call(G.N4_3897, undefined, t75567, uint32_t(1)); }), TX(1), ({ const Value t75568[] = {Value((y_39661 - f4884(14.0, s2_39663)))}; call(G.N4_3897, undefined, t75568, uint32_t(1)); }), TX(220), ({ const Value t75569[] = {add(x_39660, Value(f4884(30.0, s2_39663)))}; call(G.N4_3897, undefined, t75569, uint32_t(1)); }), TX(1), ({ const Value t75570[] = {Value((y_39661 - f4884(28.0, s2_39663)))}; call(G.N4_3897, undefined, t75570, uint32_t(1)); }), TX(220), ({ const Value t75571[] = {add(x_39660, Value(f4884(25.0, s2_39663)))}; call(G.N4_3897, undefined, t75571, uint32_t(1)); }), TX(1), ({ const Value t75572[] = {Value((y_39661 - f4884(64.0, s2_39663)))}; call(G.N4_3897, undefined, t75572, uint32_t(1)); }), TX(2548)});
(void)({ const Value t75573 = P15_39659; ({ const Value t75574[] = {b_39666, col_39664}; invoke(t75573, NM(196), SITE(46716), t75574, uint32_t(2)); }); });
(void)({ const Value t75575 = P15_39659; ({ const Value t75576[] = {b_39666, Value((y_39661 - f4884(64.0, s2_39663))), Value((y_39661 - f4884(13.0, s2_39663))), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t75575, NM(251), SITE(46717), t75576, uint32_t(4)); }); });
(void)({ const Value t75577 = P15_39659; ({ const Value t75578[] = {b_39666, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t75577, NM(198), SITE(46718), t75578, uint32_t(4)); }); });
if (!truthy(front6_39662)) {
{
Value k_39669 = ({ const Value t75579[] = {Value((num(x_39660) - f4884(18.0, s2_39663))), Value((y_39661 - f4884(58.0, s2_39663))), add(x_39660, Value(f4884(18.0, s2_39663))), Value((y_39661 - f4884(6.0, s2_39663))), Value(f4884(5.0, s2_39663))}; call(G.bx_3900, undefined, t75579, uint32_t(5)); });
(void)({ const Value t75580 = P15_39659; ({ const Value t75581[] = {k_39669, listed({Value(190.0), Value(192.0), Value(188.0)})}; invoke(t75580, NM(196), SITE(46719), t75581, uint32_t(2)); }); });
(void)({ const Value t75582 = P15_39659; ({ const Value t75583[] = {k_39669, Value((y_39661 - f4884(58.0, s2_39663))), Value((y_39661 - f4884(6.0, s2_39663))), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.2)})})}; invoke(t75582, NM(251), SITE(46720), t75583, uint32_t(4)); }); });
(void)({ const Value t75584 = P15_39659; ({ const Value t75585[] = {k_39669, Value(0.6), listed({Value(60.0), Value(64.0), Value(66.0)}), Value(0.8)}; invoke(t75584, NM(198), SITE(46721), t75585, uint32_t(4)); }); });
(void)({ const Value t75586 = P15_39659; ({ const Value t75587[] = {({ const Value t75588[] = {Value((num(x_39660) - f4884(12.0, s2_39663))), Value((y_39661 - f4884(20.0, s2_39663))), add(x_39660, Value(f4884(12.0, s2_39663))), Value((y_39661 - f4884(14.0, s2_39663))), Value(1.0)}; call(G.bx_3900, undefined, t75588, uint32_t(5)); }), TX(2607), Value(0.8)}; invoke(t75586, NM(196), SITE(46722), t75587, uint32_t(3)); }); });
}
}
Value h4_39667 = ({ const Value t75589[] = {x_39660, Value(y_39661), Value(f4884(14.0, s2_39663)), Value(f4884(15.0, s2_39663))}; call(G.ov_3901, undefined, t75589, uint32_t(4)); });
if (!truthy(front6_39662)) {
(void)({ const Value t75590 = get(P15_39659, NM(154), SITE(46723)); invoke(t75590, NM(31), SITE(46724), nullptr, uint32_t(0)); });
}
(void)({ const Value t75591 = P15_39659; ({ const Value t75592[] = {h4_39667, listed({Value(222.0), Value(222.0), Value(216.0)})}; invoke(t75591, NM(196), SITE(46725), t75592, uint32_t(2)); }); });
if (truthy(front6_39662)) {
{
(void)({ const Value t75593 = P15_39659; ({ const Value t75594[] = {({ const Value t75595[] = {x_39660, Value((y_39661 - f4884(0.6, s2_39663))), Value(f4884(11.0, s2_39663)), Value(f4884(10.6, s2_39663))}; call(G.ov_3901, undefined, t75595, uint32_t(4)); }), G.VISOR2_4014}; invoke(t75593, NM(196), SITE(46726), t75594, uint32_t(2)); }); });
(void)({ const Value t75596 = P15_39659; ({ const Value t75597[] = {({ const Value t75598[] = {x_39660, Value((y_39661 - f4884(0.6, s2_39663))), Value(f4884(11.0, s2_39663)), Value(f4884(10.6, s2_39663))}; call(G.ov_3901, undefined, t75598, uint32_t(4)); }), Value((y_39661 - f4884(11.0, s2_39663))), Value((y_39661 + f4884(10.0, s2_39663))), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.5), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.45)})})}; invoke(t75596, NM(251), SITE(46727), t75597, uint32_t(4)); }); });
(void)({ const Value t75599 = P15_39659; ({ const Value t75600[] = {({ const Value t75601[] = {x_39660, Value((y_39661 - f4884(0.6, s2_39663))), Value(f4884(11.0, s2_39663)), Value(f4884(10.6, s2_39663))}; call(G.ov_3901, undefined, t75601, uint32_t(4)); }), Value(0.7), TX(2555), Value(0.8)}; invoke(t75599, NM(198), SITE(46728), t75600, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t75602 = get(P15_39659, NM(154), SITE(46729)); invoke(t75602, NM(38), SITE(46730), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75603 = P15_39659; ({ const Value t75604[] = {h4_39667, Value((y_39661 - f4884(15.0, s2_39663))), Value((y_39661 + f4884(15.0, s2_39663))), (truthy(front6_39662) ? listed({listed({Value(0.0), TX(1477), Value(0.12)}), listed({Value(1.0), TX(1477), Value(0.0)})}) : listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.1)})}))}; invoke(t75603, NM(251), SITE(46731), t75604, uint32_t(4)); }); });
(void)({ const Value t75605 = P15_39659; ({ const Value t75606[] = {h4_39667, Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.7)}; invoke(t75605, NM(198), SITE(46732), t75606, uint32_t(4)); }); });
return undefined;
}
// function 135958
Value w4911(const Call& c) { Globals& G = *now_; (void)c;     const Value t75940 = listOf(c[0]); Value t_39829 = element(t75940, 1.0); 
return ({ const Value t75941[] = {Value(toStr(t_39829))}; call(G.widthOf_4276, undefined, t75941, uint32_t(1)); });
}
// function 136276
Value w4919(const Call& c) { (void)c;   const Value b_39842 = c.fn->held_()[0]; const Value a2_39841 = c.fn->held_()[1];  Value h4_39849 = c[0]; 
return Value(((!equal(get(h4_39849, NM(56), SITE(46942)), TX(1834)) && less(get(h4_39849, NM(120), SITE(46943)), b_39842, 0)) && less(get(h4_39849, NM(121), SITE(46944)), a2_39841, 1)));
}
// function 137594
Value w4940(const Call& c) { (void)c;   const Value p_40064 = c.fn->held_()[0]; const Value x_40063 = c.fn->held_()[1]; const Value e_40065 = c.fn->held_()[2]; const Value q2_40059 = c.fn->held_()[3]; const Value at15_40062 = c.fn->held_()[4]; const Value v_40061 = c.fn->held_()[5];  Value o2_40066 = c[0]; 
return Value(({ double t76339 = ({ Value t76337 = add(add(x_40063, Value(((num(e_40065) * num(get(get(q2_40059, NM(236), SITE(47186)), NM(4), SITE(47187)))) * 0.42))), o2_40066); (num(t76337) - num(get(p_40064, NM(7), SITE(47188)))); }); f1797(p_40064, t76339, ({ Value t76338 = add(at15_40062, Value(((Jsign(num(v_40061)) * 0.28) * num(get(get(q2_40059, NM(236), SITE(47189)), NM(58), SITE(47190)))))); (num(t76338) - num(get(p_40064, NM(77), SITE(47191)))); })); }));
}
// show2 138281
Value f4954(Value x_40161, Value glasses2_40162, Value R4_40163, Value B13_40164, double turn5_40165) { Globals& G = *now_; if (missing(turn5_40165)) turn5_40165 = 1.0; 
if ((!truthy(R4_40163) || !truthy(B13_40164))) {
return undefined;
}
double hand7_40166 = (num(get(R4_40163, NM(579), SITE(47368))) * turn5_40165); Value road6_40167 = (truthy(get(B13_40164, NM(447), SITE(47372))) ? ({ const Value t76541 = ({ Value t76539; t76539 = ({ const Value t76540 = get(R4_40163, NM(1879), SITE(47369)); if (t76540.none()) goto L76538; get(t76540, NM(428), SITE(47370)); }); L76538: t76539; }); truthy(t76541) ? t76541 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B13_40164, NM(428), SITE(47371))); Value white2_40168 = ({ const Value t76542 = get(R4_40163, NM(282), SITE(47373)); !truthy(t76542) ? t76542 : (truthy(get(B13_40164, NM(447), SITE(47375))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R4_40163, NM(282), SITE(47374))); }); Value run9_40169 = ({ const Value t76543[] = {get(R4_40163, NM(182), SITE(47376)), Value(22.0), Value(60.0)}; call(G.ease_227, undefined, t76543, uint32_t(3)); });
for (Walk t76544(glasses2_40162); t76544.next();) { Value G17_40170 = t76544.now();
{
double F6_40171 = ({ Value t76545 = get(G17_40170, NM(4), SITE(47377)); (num(t76545) * (truthy(get(G17_40170, NM(1791), SITE(47378))) ? 1.05 : 1.25)); }); double h4_40172 = (truthy(get(G17_40170, NM(1791), SITE(47379))) ? 1.2 : 1.05); double off3_40173 = ({ double t76546 = (num(get(G17_40170, NM(109), SITE(47380))) * turn5_40165); (t76546 * (truthy(get(G17_40170, NM(1791), SITE(47381))) ? 0.42 : 0.98)); }); Value X_40174 = Value(function(w4955, "X", 2, {G17_40170, Value(F6_40171), Value(hand7_40166), R4_40163, Value(off3_40173)}, 2)); Value Y_40175 = Value(function(w4956, "Y", 1, {G17_40170, Value(F6_40171), R4_40163, Value(h4_40172)}, 2));
(void)({ const Value t76547 = x_40161; invoke(t76547, NM(31), SITE(47382), nullptr, uint32_t(0)); });
(void)({ const Value t76548 = x_40161; ({ const Value t76549[] = {({ const Value t76551 = G17_40170; Value t76550 = get(t76551, NM(259), SITE(47383)); if (!truthy(t76550)) { t76550 = ({ const Value t76552[] = {G17_40170}; call(G.glassOf_4401, undefined, t76552, uint32_t(1)); }); set(t76551, NM(259), t76550, SITE(47384)); } t76550; })}; invoke(t76548, NM(305), SITE(47385), t76549, uint32_t(1)); }); });
if (truthy(get(G17_40170, NM(1110), SITE(47386)))) {
(void)({ const Value t76553 = x_40161; ({ const Value t76554[] = {({ const Value t76556 = G17_40170; Value t76555 = get(t76556, NM(977), SITE(47387)); if (!truthy(t76555)) { t76555 = ({ const Value t76557[] = {add(TX(2647), get(G17_40170, NM(1110), SITE(47389)))}; construct(global(NM(386), SITE(47390)), t76557, uint32_t(1)); }); set(t76556, NM(977), t76555, SITE(47388)); } t76555; }), TX(230)}; invoke(t76553, NM(305), SITE(47391), t76554, uint32_t(2)); }); });
}
if (!truthy(get(B13_40164, NM(447), SITE(47392)))) {
{
(void)({ const Value t76559 = ({ const Value t76558[] = {get(B13_40164, NM(78), SITE(47393))}; call(G.css6_4402, undefined, t76558, uint32_t(1)); }); set(x_40161, NM(25), t76559, SITE(47394)); t76559; });
(void)({ const Value t76560 = x_40161; invoke(t76560, NM(174), SITE(47395), nullptr, uint32_t(0)); });
{ double i_40179 = 0.0;
for (; ({ double t76562 = i_40179; less(Value(t76562), lengthOf(G.AT2_4382, SITE(47396)), 0); }); (i_40179 = (i_40179 + 1.0))) {
(void)({ const Value t76563 = x_40161; const Value t76564 = element(t76563, (truthy(i_40179) ? TX(106) : TX(107))); ({ const Value t76565[] = {({ Value t76567 = add(element(get(R4_40163, NM(105), SITE(47397)), 0.0), Value(40.0)); f4955(t76567, ({ Value t76566 = G.AT2_4382; element(t76566, i_40179); }), G17_40170, F6_40171, hand7_40166, R4_40163, off3_40173); }), f4956(({ Value t76568 = G.AT2_4382; element(t76568, i_40179); }), G17_40170, F6_40171, R4_40163, h4_40172)}; call(t76564, t76563, t76565, uint32_t(2)); }); });
} }
{ Value i_40180 = lengthOf(G.AT2_4382, SITE(47398));
for (; truthy(({ const double t76570 = num(i_40180); i_40180 = Value((t76570 - 1.0)); t76570; })); ) {
(void)({ const Value t76571 = x_40161; ({ const Value t76572[] = {({ double t76574 = (num(element(get(R4_40163, NM(105), SITE(47399)), 1.0)) - 40.0); f4955(Value(t76574), ({ Value t76573 = G.AT2_4382; element(t76573, i_40180); }), G17_40170, F6_40171, hand7_40166, R4_40163, off3_40173); }), f4956(({ Value t76575 = G.AT2_4382; element(t76575, i_40180); }), G17_40170, F6_40171, R4_40163, h4_40172)}; invoke(t76571, NM(180), SITE(47400), t76572, uint32_t(2)); }); });
} }
(void)({ const Value t76576 = x_40161; invoke(t76576, NM(179), SITE(47401), nullptr, uint32_t(0)); });
(void)({ const Value t76577 = x_40161; invoke(t76577, NM(176), SITE(47402), nullptr, uint32_t(0)); });
(void)({ const Value t76578[] = {x_40161, R4_40163, X_40174, Y_40175, Value(F6_40171)}; call(G.sides_4404, undefined, t76578, uint32_t(5)); });
}
}
if (truthy(({ const Value t76579 = get(B13_40164, NM(447), SITE(47403)); !truthy(t76579) ? t76579 : get(R4_40163, NM(1879), SITE(47404)); }))) {
(void)f4949(x_40161, R4_40163, X_40174, Y_40175, F6_40171, G17_40170);
}
(void)({ const Value t76583 = ({ const Value t76580[] = {({ const Value t76581 = road6_40167; ({ const Value t76582[] = {Value(function(w4957, "", 1, {}, 2))}; invoke(t76581, NM(16), SITE(47405), t76582, uint32_t(1)); }); })}; call(G.css6_4402, undefined, t76580, uint32_t(1)); }); set(x_40161, NM(25), t76583, SITE(47406)); t76583; });
(void)({ const Value t76584 = x_40161; invoke(t76584, NM(174), SITE(47407), nullptr, uint32_t(0)); });
{ double i_40182 = 0.0;
for (; ({ double t76586 = i_40182; less(Value(t76586), lengthOf(G.AT2_4382, SITE(47408)), 0); }); (i_40182 = (i_40182 + 1.0))) {
(void)({ const Value t76587 = x_40161; const Value t76588 = element(t76587, (truthy(i_40182) ? TX(106) : TX(107))); ({ const Value t76589[] = {({ Value t76591 = element(get(R4_40163, NM(105), SITE(47409)), 0.0); f4955(t76591, ({ Value t76590 = G.AT2_4382; element(t76590, i_40182); }), G17_40170, F6_40171, hand7_40166, R4_40163, off3_40173); }), f4956(({ Value t76592 = G.AT2_4382; element(t76592, i_40182); }), G17_40170, F6_40171, R4_40163, h4_40172)}; call(t76588, t76587, t76589, uint32_t(2)); }); });
} }
{ Value i_40183 = lengthOf(G.AT2_4382, SITE(47410));
for (; truthy(({ const double t76594 = num(i_40183); i_40183 = Value((t76594 - 1.0)); t76594; })); ) {
(void)({ const Value t76595 = x_40161; ({ const Value t76596[] = {({ Value t76598 = element(get(R4_40163, NM(105), SITE(47411)), 1.0); f4955(t76598, ({ Value t76597 = G.AT2_4382; element(t76597, i_40183); }), G17_40170, F6_40171, hand7_40166, R4_40163, off3_40173); }), f4956(({ Value t76599 = G.AT2_4382; element(t76599, i_40183); }), G17_40170, F6_40171, R4_40163, h4_40172)}; invoke(t76595, NM(180), SITE(47412), t76596, uint32_t(2)); }); });
} }
(void)({ const Value t76600 = x_40161; invoke(t76600, NM(179), SITE(47413), nullptr, uint32_t(0)); });
(void)({ const Value t76601 = x_40161; invoke(t76601, NM(176), SITE(47414), nullptr, uint32_t(0)); });
{ double k_40184 = 0.0;
for (; truthy(({ const bool t76603 = (k_40184 < 3.0); !t76603 ? Value(t76603) : lengthOf(get(R4_40163, NM(1040), SITE(47415)), SITE(47416)); })); (k_40184 = (k_40184 + 1.0))) {
{
bool any2_40185 = false;
(void)({ const Value t76604 = x_40161; invoke(t76604, NM(174), SITE(47417), nullptr, uint32_t(0)); });
for (Walk t76605(get(R4_40163, NM(1040), SITE(47418))); t76605.next();) { const Value t76606 = listOf(t76605.now()); Value a2_40186 = element(t76606, 0.0); Value l_40187 = element(t76606, 1.0); Value b_40188 = element(t76606, 2.0); Value r_40189 = element(t76606, 3.0); Value h5_40190 = element(t76606, 4.0); Value d_40191 = element(t76606, 5.0);
{
if (({ double t76607 = (less(d_40191, Value(0.62), 1) ? 2.0 : (less(d_40191, Value(0.3), 1) ? 1.0 : 0.0)); !(t76607 == k_40184); })) {
continue;
}
double p_40192 = Jmax(2.2, num(a2_40186)); double q2_40193 = Jmax(2.2, num(b_40188));
if ((std::fabs((p_40192 - q2_40193)) < 0.05)) {
continue;
}
Value lp_40195 = f4958(p_40192, l_40187, r_40189, a2_40186, b_40188); Value lq_40196 = f4958(q2_40193, l_40187, r_40189, a2_40186, b_40188); double hp_40197 = Jmax(num(h5_40190), (p_40192 * 0.012)); double hq_40198 = Jmax(num(h5_40190), (q2_40193 * 0.012));
(void)({ const Value t76608 = x_40161; ({ const Value t76609[] = {f4955(Value((num(lp_40195) - hp_40197)), Value(p_40192), G17_40170, F6_40171, hand7_40166, R4_40163, off3_40173), f4956(Value(p_40192), G17_40170, F6_40171, R4_40163, h4_40172)}; invoke(t76608, NM(181), SITE(47419), t76609, uint32_t(2)); }); });
(void)({ const Value t76610 = x_40161; ({ const Value t76611[] = {f4955(add(lp_40195, Value(hp_40197)), Value(p_40192), G17_40170, F6_40171, hand7_40166, R4_40163, off3_40173), f4956(Value(p_40192), G17_40170, F6_40171, R4_40163, h4_40172)}; invoke(t76610, NM(180), SITE(47420), t76611, uint32_t(2)); }); });
(void)({ const Value t76612 = x_40161; ({ const Value t76613[] = {f4955(add(lq_40196, Value(hq_40198)), Value(q2_40193), G17_40170, F6_40171, hand7_40166, R4_40163, off3_40173), f4956(Value(q2_40193), G17_40170, F6_40171, R4_40163, h4_40172)}; invoke(t76612, NM(180), SITE(47421), t76613, uint32_t(2)); }); });
(void)({ const Value t76614 = x_40161; ({ const Value t76615[] = {f4955(Value((num(lq_40196) - hq_40198)), Value(q2_40193), G17_40170, F6_40171, hand7_40166, R4_40163, off3_40173), f4956(Value(q2_40193), G17_40170, F6_40171, R4_40163, h4_40172)}; invoke(t76614, NM(180), SITE(47422), t76615, uint32_t(2)); }); });
(void)({ const Value t76616 = x_40161; invoke(t76616, NM(179), SITE(47423), nullptr, uint32_t(0)); });
(void)(any2_40185 = true);
}
}
if (any2_40185) {
{
(void)({ const Value t76619 = ({ const Value t76617[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t76618 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t76618, k_40184); })}; call(G.css6_4402, undefined, t76617, uint32_t(2)); }); set(x_40161, NM(25), t76619, SITE(47424)); t76619; });
(void)({ const Value t76620 = x_40161; invoke(t76620, NM(176), SITE(47425), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_40168)) {
{

const Value t76621 = listOf(get(R4_40163, NM(982), SITE(47426))); Value on13_40201 = element(t76621, 0.0); Value gap3_40202 = element(t76621, 1.0); Value all6_40203 = add(on13_40201, gap3_40202); double ph_40204 = Jmod(num(add(Value(Jmod(num(get(R4_40163, NM(77), SITE(47427))), num(all6_40203))), all6_40203)), num(all6_40203));
(void)({ const Value t76623 = ({ const Value t76622[] = {white2_40168, Value(0.82)}; call(G.css6_4402, undefined, t76622, uint32_t(2)); }); set(x_40161, NM(25), t76623, SITE(47428)); t76623; });
(void)({ const Value t76624 = x_40161; invoke(t76624, NM(174), SITE(47429), nullptr, uint32_t(0)); });
{ double i_40215 = 0.0;
for (; ({ double t76626 = i_40215; less(Value(t76626), lengthOf(get(R4_40163, NM(865), SITE(47430)), SITE(47431)), 0); }); (void)(i_40215 = (i_40215 + 3.0))) {
if (!truthy(({ Value t76627 = get(R4_40163, NM(865), SITE(47432)); element(t76627, (i_40215 + 2.0)); }))) {
(void)({ Value t76630 = ({ Value t76628 = get(R4_40163, NM(865), SITE(47433)); element(t76628, i_40215); }); f4959(t76630, ({ Value t76629 = get(R4_40163, NM(865), SITE(47434)); element(t76629, (i_40215 + 1.0)); }), 2.2, Value(60.0), Y_40175, x_40161, X_40174, G17_40170, F6_40171, R4_40163, h4_40172, hand7_40166, off3_40173); });
}
} }
if (less(run9_40169, Value(0.98), 0)) {
{
{ double i_40216 = 0.0;
for (; ({ double t76632 = i_40216; less(Value(t76632), lengthOf(get(R4_40163, NM(865), SITE(47435)), SITE(47436)), 0); }); (void)(i_40216 = (i_40216 + 3.0))) {
if (truthy(({ Value t76633 = get(R4_40163, NM(865), SITE(47437)); element(t76633, (i_40216 + 2.0)); }))) {
{
{ Value d_40217 = Value((ph_40204 - num(on13_40201)));
for (; less(d_40217, Value(48.0), 0); (void)(d_40217 = add(d_40217, all6_40203))) {
if (less(add(d_40217, on13_40201), Value(2.3), 1)) {
(void)({ Value t76637 = ({ Value t76635 = get(R4_40163, NM(865), SITE(47438)); element(t76635, i_40216); }); double t76638 = (num(({ Value t76636 = get(R4_40163, NM(865), SITE(47439)); element(t76636, (i_40216 + 1.0)); })) * 1.1); double t76639 = Jmax(2.2, num(d_40217)); f4959(t76637, Value(t76638), t76639, add(d_40217, on13_40201), Y_40175, x_40161, X_40174, G17_40170, F6_40171, R4_40163, h4_40172, hand7_40166, off3_40173); });
}
} }
}
}
} }
}
}
(void)({ const Value t76640 = x_40161; invoke(t76640, NM(176), SITE(47440), nullptr, uint32_t(0)); });
if (less(run9_40169, Value(0.02), 1)) {
{
(void)({ const Value t76642 = ({ const Value t76641[] = {white2_40168, Value((0.4 * num(run9_40169)))}; call(G.css6_4402, undefined, t76641, uint32_t(2)); }); set(x_40161, NM(25), t76642, SITE(47441)); t76642; });
(void)({ const Value t76643 = x_40161; invoke(t76643, NM(174), SITE(47442), nullptr, uint32_t(0)); });
{ double i_40218 = 0.0;
for (; ({ double t76645 = i_40218; less(Value(t76645), lengthOf(get(R4_40163, NM(865), SITE(47443)), SITE(47444)), 0); }); (void)(i_40218 = (i_40218 + 3.0))) {
if (truthy(({ Value t76646 = get(R4_40163, NM(865), SITE(47445)); element(t76646, (i_40218 + 2.0)); }))) {
(void)({ Value t76649 = ({ Value t76647 = get(R4_40163, NM(865), SITE(47446)); element(t76647, i_40218); }); f4959(t76649, ({ Value t76648 = get(R4_40163, NM(865), SITE(47447)); element(t76648, (i_40218 + 1.0)); }), 2.2, Value(60.0), Y_40175, x_40161, X_40174, G17_40170, F6_40171, R4_40163, h4_40172, hand7_40166, off3_40173); });
}
} }
(void)({ const Value t76650 = x_40161; invoke(t76650, NM(176), SITE(47448), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t76651(get(R4_40163, NM(1417), SITE(47449))); t76651.next();) { Value o_40219 = t76651.now();
{
Value cx_40220 = ({ Value t76652 = get(o_40219, NM(7), SITE(47450)); f4955(t76652, get(o_40219, NM(232), SITE(47451)), G17_40170, F6_40171, hand7_40166, R4_40163, off3_40173); }); Value y_40221 = f4956(get(o_40219, NM(232), SITE(47452)), G17_40170, F6_40171, R4_40163, h4_40172); double k_40222 = (F6_40171 / num(get(o_40219, NM(232), SITE(47453)))); double W9_40223 = (num(get(o_40219, NM(4), SITE(47454))) * k_40222); double H6_40224 = (num(get(o_40219, NM(197), SITE(47455))) * k_40222);
if ((({ Value t76654 = add(cx_40220, Value(W9_40223)); less(t76654, Value(({ Value t76653 = get(G17_40170, NM(7), SITE(47456)); (num(t76653) - (num(get(G17_40170, NM(4), SITE(47457))) * 1.4)); })), 0); }) || ({ double t76656 = (num(cx_40220) - W9_40223); less(Value(t76656), ({ Value t76655 = get(G17_40170, NM(7), SITE(47458)); add(t76655, Value((num(get(G17_40170, NM(4), SITE(47459))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_40219, NM(801), SITE(47460)))) {
{
(void)({ const Value t76658 = ({ const Value t76657[] = {get(R4_40163, NM(900), SITE(47461))}; call(G.css6_4402, undefined, t76657, uint32_t(1)); }); set(x_40161, NM(25), t76658, SITE(47462)); t76658; });
(void)({ const Value t76659 = x_40161; ({ const Value t76660[] = {Value((num(cx_40220) - (W9_40223 * 0.3))), y_40221, Value((W9_40223 * 0.6)), Value((H6_40224 * 0.45))}; invoke(t76659, NM(44), SITE(47463), t76660, uint32_t(4)); }); });
(void)({ const Value t76662 = ({ const Value t76661[] = {get(o_40219, NM(154), SITE(47464))}; call(G.css6_4402, undefined, t76661, uint32_t(1)); }); set(x_40161, NM(25), t76662, SITE(47465)); t76662; });
(void)({ const Value t76663 = x_40161; ({ const Value t76664[] = {Value((num(cx_40220) - W9_40223)), add(y_40221, Value((H6_40224 * 0.32))), Value((2.0 * W9_40223)), Value((H6_40224 * 0.5))}; invoke(t76663, NM(44), SITE(47466), t76664, uint32_t(4)); }); });
(void)({ const Value t76666 = ({ const Value t76665[] = {get(R4_40163, NM(900), SITE(47467))}; call(G.css6_4402, undefined, t76665, uint32_t(1)); }); set(x_40161, NM(25), t76666, SITE(47468)); t76666; });
(void)({ const Value t76667 = x_40161; invoke(t76667, NM(174), SITE(47469), nullptr, uint32_t(0)); });
(void)({ const Value t76668 = x_40161; ({ const Value t76669[] = {cx_40220, add(y_40221, Value((H6_40224 * 0.9))), Value((H6_40224 * 0.1)), Value(0.0), Value(7.0)}; invoke(t76668, NM(190), SITE(47470), t76669, uint32_t(5)); }); });
(void)({ const Value t76670 = x_40161; invoke(t76670, NM(176), SITE(47471), nullptr, uint32_t(0)); });
}
} else {
{
bool big3_40229 = less(get(o_40219, NM(197), SITE(47472)), Value(2.0), 1);
(void)({ const Value t76672 = ({ const Value t76671[] = {get(R4_40163, NM(900), SITE(47473))}; call(G.css6_4402, undefined, t76671, uint32_t(1)); }); set(x_40161, NM(25), t76672, SITE(47474)); t76672; });
(void)({ const Value t76673 = x_40161; ({ const Value t76674[] = {Value((num(cx_40220) - (W9_40223 * 0.92))), y_40221, Value((W9_40223 * 1.84)), Value((H6_40224 * 0.2))}; invoke(t76673, NM(44), SITE(47475), t76674, uint32_t(4)); }); });
(void)({ const Value t76676 = ({ const Value t76675[] = {get(o_40219, NM(154), SITE(47476))}; call(G.css6_4402, undefined, t76675, uint32_t(1)); }); set(x_40161, NM(25), t76676, SITE(47477)); t76676; });
double s2_40230 = (big3_40229 ? 0.98 : 0.76); double r4_40231 = (big3_40229 ? 0.5 : 0.56);
(void)({ const Value t76677 = x_40161; invoke(t76677, NM(174), SITE(47478), nullptr, uint32_t(0)); });
(void)({ const Value t76678 = x_40161; ({ const Value t76679[] = {Value((num(cx_40220) - W9_40223)), add(y_40221, Value((H6_40224 * 0.13)))}; invoke(t76678, NM(181), SITE(47479), t76679, uint32_t(2)); }); });
(void)({ const Value t76680 = x_40161; ({ const Value t76681[] = {Value((num(cx_40220) - W9_40223)), add(y_40221, Value((H6_40224 * r4_40231)))}; invoke(t76680, NM(180), SITE(47480), t76681, uint32_t(2)); }); });
(void)({ const Value t76682 = x_40161; ({ const Value t76683[] = {Value((num(cx_40220) - (W9_40223 * s2_40230))), add(y_40221, Value((H6_40224 * 0.96)))}; invoke(t76682, NM(180), SITE(47481), t76683, uint32_t(2)); }); });
(void)({ const Value t76684 = x_40161; ({ const Value t76685[] = {Value((num(cx_40220) - ((W9_40223 * s2_40230) * 0.9))), add(y_40221, Value(H6_40224))}; invoke(t76684, NM(180), SITE(47482), t76685, uint32_t(2)); }); });
(void)({ const Value t76686 = x_40161; ({ const Value t76687[] = {add(cx_40220, Value(((W9_40223 * s2_40230) * 0.9))), add(y_40221, Value(H6_40224))}; invoke(t76686, NM(180), SITE(47483), t76687, uint32_t(2)); }); });
(void)({ const Value t76688 = x_40161; ({ const Value t76689[] = {add(cx_40220, Value((W9_40223 * s2_40230))), add(y_40221, Value((H6_40224 * 0.96)))}; invoke(t76688, NM(180), SITE(47484), t76689, uint32_t(2)); }); });
(void)({ const Value t76690 = x_40161; ({ const Value t76691[] = {add(cx_40220, Value(W9_40223)), add(y_40221, Value((H6_40224 * r4_40231)))}; invoke(t76690, NM(180), SITE(47485), t76691, uint32_t(2)); }); });
(void)({ const Value t76692 = x_40161; ({ const Value t76693[] = {add(cx_40220, Value(W9_40223)), add(y_40221, Value((H6_40224 * 0.13)))}; invoke(t76692, NM(180), SITE(47486), t76693, uint32_t(2)); }); });
(void)({ const Value t76694 = x_40161; invoke(t76694, NM(179), SITE(47487), nullptr, uint32_t(0)); });
(void)({ const Value t76695 = x_40161; invoke(t76695, NM(176), SITE(47488), nullptr, uint32_t(0)); });
(void)({ const Value t76697 = ({ const Value t76696[] = {get(R4_40163, NM(281), SITE(47489))}; call(G.css6_4402, undefined, t76696, uint32_t(1)); }); set(x_40161, NM(25), t76697, SITE(47490)); t76697; });
double t_40232 = (big3_40229 ? 0.86 : 0.93); double e_40233 = (truthy(({ const bool t76698 = big3_40229; !t76698 ? Value(t76698) : get(o_40219, NM(522), SITE(47491)); })) ? 0.5 : r4_40231);
(void)({ const Value t76699 = x_40161; invoke(t76699, NM(174), SITE(47492), nullptr, uint32_t(0)); });
(void)({ const Value t76700 = x_40161; ({ const Value t76701[] = {Value((num(cx_40220) - (W9_40223 * 0.9))), add(y_40221, Value((H6_40224 * e_40233)))}; invoke(t76700, NM(181), SITE(47493), t76701, uint32_t(2)); }); });
(void)({ const Value t76702 = x_40161; ({ const Value t76703[] = {Value((num(cx_40220) - ((W9_40223 * s2_40230) * 0.88))), add(y_40221, Value((H6_40224 * t_40232)))}; invoke(t76702, NM(180), SITE(47494), t76703, uint32_t(2)); }); });
(void)({ const Value t76704 = x_40161; ({ const Value t76705[] = {add(cx_40220, Value(((W9_40223 * s2_40230) * 0.88))), add(y_40221, Value((H6_40224 * t_40232)))}; invoke(t76704, NM(180), SITE(47495), t76705, uint32_t(2)); }); });
(void)({ const Value t76706 = x_40161; ({ const Value t76707[] = {add(cx_40220, Value((W9_40223 * 0.9))), add(y_40221, Value((H6_40224 * e_40233)))}; invoke(t76706, NM(180), SITE(47496), t76707, uint32_t(2)); }); });
(void)({ const Value t76708 = x_40161; invoke(t76708, NM(179), SITE(47497), nullptr, uint32_t(0)); });
(void)({ const Value t76709 = x_40161; invoke(t76709, NM(176), SITE(47498), nullptr, uint32_t(0)); });
}
}
bool lit7_40225 = less(get(R4_40163, NM(218), SITE(47499)), Value(0.12), 1); double r_40226 = Jmax(0.1, ((truthy(get(o_40219, NM(522), SITE(47500))) ? 0.12 : 0.1) * k_40222)); Value yl_40227 = add(y_40221, Value(((truthy(get(o_40219, NM(801), SITE(47502))) ? 0.62 : (less(get(o_40219, NM(197), SITE(47501)), Value(2.8), 1) ? 0.28 : 0.42)) * H6_40224))); Value spots_40228 = (truthy(get(o_40219, NM(801), SITE(47503))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t76710(spots_40228); t76710.next();) { Value u_40234 = t76710.now();
{
if ((truthy(get(o_40219, NM(522), SITE(47505))) ? lit7_40225 : (lit7_40225 || less(get(o_40219, NM(564), SITE(47504)), Value(0.1), 1)))) {
{
Value c2_40235 = (truthy(get(o_40219, NM(522), SITE(47506))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t76712 = ({ const Value t76711[] = {c2_40235, Value(0.22)}; call(G.css6_4402, undefined, t76711, uint32_t(2)); }); set(x_40161, NM(25), t76712, SITE(47507)); t76712; });
(void)({ const Value t76713 = x_40161; invoke(t76713, NM(174), SITE(47508), nullptr, uint32_t(0)); });
(void)({ const Value t76714 = x_40161; ({ const Value t76715[] = {add(cx_40220, Value((num(u_40234) * W9_40223))), yl_40227, Value((r_40226 * (truthy(get(o_40219, NM(522), SITE(47509))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t76714, NM(190), SITE(47510), t76715, uint32_t(5)); }); });
(void)({ const Value t76716 = x_40161; invoke(t76716, NM(176), SITE(47511), nullptr, uint32_t(0)); });
(void)({ const Value t76718 = ({ const Value t76717[] = {c2_40235, Value(0.95)}; call(G.css6_4402, undefined, t76717, uint32_t(2)); }); set(x_40161, NM(25), t76718, SITE(47512)); t76718; });
}
} else {
(void)({ const Value t76721 = ({ const Value t76719[] = {(truthy(get(o_40219, NM(522), SITE(47514))) ? ({ const Value t76720 = get(R4_40163, NM(282), SITE(47513)); truthy(t76720) ? t76720 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4402, undefined, t76719, uint32_t(1)); }); set(x_40161, NM(25), t76721, SITE(47515)); t76721; });
}
(void)({ const Value t76722 = x_40161; invoke(t76722, NM(174), SITE(47516), nullptr, uint32_t(0)); });
(void)({ const Value t76723 = x_40161; ({ const Value t76724[] = {add(cx_40220, Value((num(u_40234) * W9_40223))), yl_40227, Value(r_40226), Value(0.0), Value(7.0)}; invoke(t76723, NM(190), SITE(47517), t76724, uint32_t(5)); }); });
(void)({ const Value t76725 = x_40161; invoke(t76725, NM(176), SITE(47518), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_40219, NM(1878), SITE(47519)))) {
{
(void)({ const Value t76726 = TX(2648); set(x_40161, NM(25), t76726, SITE(47520)); t76726; });
(void)({ const Value t76727 = x_40161; invoke(t76727, NM(174), SITE(47521), nullptr, uint32_t(0)); });
(void)({ const Value t76728 = x_40161; ({ const Value t76729[] = {add(cx_40220, Value(({ double t76730 = ((((less(get(o_40219, NM(1878), SITE(47522)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_40166) * W9_40223) * 0.92); (t76730 * (truthy(get(o_40219, NM(522), SITE(47523))) ? 1.0 : (-1.0))); }))), yl_40227, Value((r_40226 * 1.1)), Value(0.0), Value(7.0)}; invoke(t76728, NM(190), SITE(47524), t76729, uint32_t(5)); }); });
(void)({ const Value t76731 = x_40161; invoke(t76731, NM(176), SITE(47525), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t76732 = x_40161; invoke(t76732, NM(38), SITE(47526), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dim15 141721
Value f4976(Value c2_40321, Value k_40322) { 
return ({ const Value t76981 = c2_40321; ({ const Value t76982[] = {Value(function(w4977, "", 1, {k_40322}, 2))}; invoke(t76981, NM(16), SITE(47676), t76982, uint32_t(1)); }); });
}
// function 146488
Value w5025(const Call& c) { (void)c;     Value a2_40731 = c[0]; Value b_40732 = c[1]; 
return Value(({ Value t77763 = get(b_40732, NM(1895), SITE(48152)); (num(t77763) - num(get(a2_40731, NM(1895), SITE(48153)))); }));
}
// function 156536
Value w5102(const Call& c) { (void)c;   const Value id_41178 = c.fn->held_()[0];  Value c2_41184 = c[0]; 
return Value(!equal(get(c2_41184, NM(49), SITE(48733)), id_41178));
}
// joining 157673
Value f5212(Value w_41492, Box* SPARE_41474, Box* TELL_41473, Box* FIXED_41475) { Globals& G = *now_; 
{ double k_41493 = 0.0;
for (; ({ double t79330 = k_41493; less(Value(t79330), lengthOf(SPARE_41474->v, SITE(49561)), 2); }); (k_41493 = (k_41493 + 1.0))) {
{
Value gone2_41494 = ({ const Value t79333 = ({ const Value t79331 = SPARE_41474->v; ({ const Value t79332[] = {Value(0.0), Value(k_41493)}; invoke(t79331, NM(226), SITE(49562), t79332, uint32_t(2)); }); }); ({ const Value t79334[] = {Value(function(w5213, "", 1, {}, 2))}; invoke(t79333, NM(490), SITE(49563), t79334, uint32_t(1)); }); }); Value plan9_41495 = Value(object());
Value at15_41496 = w_41492; double room8_41497 = 2.0; bool ok2_41498 = true;
for (Walk t79335(G.ORDER2_4898); t79335.next();) { Value id_41500 = t79335.now();
{
Value c2_41501 = element(G.SCENES_4897, id_41500);
if (truthy(({ const bool t79338 = less(get(c2_41501, NM(140), SITE(49564)), Value(17.0), 1); t79338 ? Value(t79338) : ({ const Value t79336 = gone2_41494; ({ const Value t79337[] = {id_41500}; invoke(t79336, NM(292), SITE(49565), t79337, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_41500, TX(3022))) {
{
(void)({ const Value t79339 = get(plan9_41495, NM(1608), SITE(49566)); set(plan9_41495, NM(2048), t79339, SITE(49567)); t79339; });
continue;
}
}
if (truthy(({ const Value t79342 = ({ const Value t79340 = TELL_41473->v; ({ const Value t79341[] = {id_41500}; invoke(t79340, NM(292), SITE(49568), t79341, uint32_t(1)); }); }); !truthy(t79342) ? t79342 : Value(!equal(id_41500, element(TELL_41473->v, 0.0))); }))) {
{
(void)({ const Value t79343 = element(plan9_41495, element(TELL_41473->v, 0.0)); put(plan9_41495, id_41500, t79343); t79343; });
continue;
}
}
if (!truthy(room8_41497)) {
{
(at15_41496 = Value((num(at15_41496) + 1.0)));
(void)(room8_41497 = 2.0);
}
}
if (({ Value t79344 = get(c2_41501, NM(140), SITE(49569)); less(t79344, at15_41496, 1); })) {
{
(void)(at15_41496 = get(c2_41501, NM(140), SITE(49570)));
(void)(room8_41497 = 2.0);
}
}
(room8_41497 = (room8_41497 - 1.0));
(void)({ const Value t79345 = at15_41496; put(plan9_41495, id_41500, t79345); t79345; });
if (truthy(({ const bool t79348 = less(at15_41496, Value(17.0), 1); t79348 ? Value(t79348) : ({ const Value t79347 = element(FIXED_41475->v, id_41500); !truthy(t79347) ? t79347 : Value(({ Value t79346 = at15_41496; !equal(t79346, element(FIXED_41475->v, id_41500)); })); }); }))) {
(void)(ok2_41498 = false);
}
}
}
if ((ok2_41498 && !({ Value t79349 = get(plan9_41495, NM(2049), SITE(49571)); less(t79349, Value((num(get(plan9_41495, NM(2050), SITE(49572))) - 3.0)), 1); }))) {
return made(SHAPE(774), {plan9_41495, gone2_41494});
}
}
} }
return null;
}
// entrants 158315
Value f5274(Value s2_41728, Value cls_41729) { Globals& G = *now_; 
Value n3_41730 = ({ const Value t79943 = ({ const Value t79941 = global(NM(50), SITE(50113)); ({ const Value t79942[] = {G.RIVALS_4981}; invoke(t79941, NM(458), SITE(50114), t79942, uint32_t(1)); }); }); ({ const Value t79944[] = {Value(function(w5275, "", 1, {cls_41729, s2_41728}, 2))}; invoke(t79943, NM(52), SITE(50115), t79944, uint32_t(1)); }); });
return ({ const Value t79949 = ({ Arr* t79945 = array(2); spread(t79945, n3_41730); spread(t79945, ({ const Value t79947 = ({ const Value t79946[] = {s2_41728, element(get(s2_41728, NM(2000), SITE(50116)), cls_41729)}; call(G.shuffle_4925, undefined, t79946, uint32_t(2)); }); ({ const Value t79948[] = {Value(function(w5276, "", 1, {}, 2))}; invoke(t79947, NM(16), SITE(50117), t79948, uint32_t(1)); }); })); Value{t79945}; }); ({ const Value t79950[] = {Value(0.0), Value(16.0)}; invoke(t79949, NM(226), SITE(50118), t79950, uint32_t(2)); }); });
}
// ptip 158474
Value w5297(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41775 = c.fn->held_()[0];   
return glue({TX(3124), get(r_41775, NM(140), SITE(50244)), TX(3125), ({ const Value t80136[] = {get(r_41775, NM(135), SITE(50245))}; call(G.ride5_4943, undefined, t80136, uint32_t(1)); }), TX(3126)});
}
// function 158829
Value w5344(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_41945 = c.fn->held_()[0]; const Value s2_41944 = c.fn->held_()[1];  Value k2_41951 = c[0]; 
return ({ const bool t80716 = (!truthy(get(element(G.SITS2_5097, k2_41951), NM(428), SITE(50770))) && !truthy(({ const Value t80712 = seen2_41945; ({ const Value t80713[] = {k2_41951}; invoke(t80712, NM(292), SITE(50771), t80713, uint32_t(1)); }); }))); !t80716 ? Value(t80716) : ({ const Value t80714 = element(G.SITS2_5097, k2_41951); ({ const Value t80715[] = {s2_41944}; invoke(t80714, NM(1241), SITE(50772), t80715, uint32_t(1)); }); }); });
}
// function 160533
Value w5425(const Call& c) { (void)c;     Value l_42270 = c[0]; 
return Value(equal(get(l_42270, NM(1047), SITE(52292)), TX(3070)));
}
// function 160573
Value w5431(const Call& c) { (void)c;     Value x_42304 = c[0]; 
return ({ const Value t82259 = regex(TX(3545), ""); ({ const Value t82260[] = {x_42304}; invoke(t82259, NM(225), SITE(52408), t82260, uint32_t(1)); }); });
}
// endWeek 160579
Value f5432(Value s2_42305) { Globals& G = *now_; 
if ((!truthy(get(s2_42305, NM(2081), SITE(52409))) && (Jmod(num(get(s2_42305, NM(1957), SITE(52410))), 2.0) == 0.0))) {
for (Walk t82261(({ const Value t82262 = global(NM(50), SITE(52411)); ({ const Value t82263[] = {G.CLASSES_4964}; invoke(t82262, NM(458), SITE(52412), t82263, uint32_t(1)); }); })); t82261.next();) { Value c2_42306 = t82261.now();
{
Value w_42307 = f5280(s2_42305, c2_42306);
if (truthy(({ const Value t82267 = ({ const bool t82265 = equal(c2_42306, ({ const Value t82264[] = {s2_42305}; call(G.classFor_5093, undefined, t82264, uint32_t(1)); })); !t82265 ? Value(t82265) : lengthOf(get(s2_42305, NM(1417), SITE(52413)), SITE(52414)); }); !truthy(t82267) ? t82267 : ({ const Value t82266[] = {s2_42305, Value(0.4)}; call(G.hit_4924, undefined, t82266, uint32_t(2)); }); }))) {
(void)({ const Value t82268[] = {s2_42305, glue({TX(3608), ({ const Value t82269[] = {s2_42305, w_42307}; call(G.nameOf_5037, undefined, t82269, uint32_t(2)); }), TX(3609), get(element(G.CLASSES_4964, c2_42306), NM(64), SITE(52415)), TX(2846)})}; call(G.note_4994, undefined, t82268, uint32_t(2)); });
}
}
}
}
(void)({ Value t82273 = get(s2_42305, NM(1982), SITE(52418)); ({ const Value t82272 = ({ const Value t82270[] = {Value((num(({ const Value t82271 = get(get(s2_42305, NM(1982), SITE(52416)), NM(1570), SITE(52417)); truthy(t82271) ? t82271 : Value(0.0); })) * 0.88))}; call(G.r2_4914, undefined, t82270, uint32_t(1)); }); set(t82273, NM(1570), t82272, SITE(52419)); t82272; }); });
(void)({ const Value t82274 = null; set(s2_42305, NM(2082), t82274, SITE(52420)); t82274; });
if (truthy(get(s2_42305, NM(2015), SITE(52421)))) {
{
double v_42308 = ({ Value t82276 = get(get(s2_42305, NM(2015), SITE(52422)), NM(12), SITE(52423)); Jmin(num(t82276), num(({ const Value t82275[] = {get(s2_42305, NM(2015), SITE(52424))}; call(G.weekly_5119, undefined, t82275, uint32_t(1)); }))); });
(void)({ const Value t82277 = get(s2_42305, NM(2015), SITE(52425)); const Value t82279 = get(t82277, NM(12), SITE(52426)); const double t82280 = (num(t82279) - v_42308); set(t82277, NM(12), Value(t82280), SITE(52427)); t82280; });
(void)f5261(s2_42305, Value((-v_42308)), TX(3068));
if (less(get(get(s2_42305, NM(2015), SITE(52428)), NM(12), SITE(52429)), Value(0.0), 2)) {
{
(void)({ const Value t82281 = null; set(s2_42305, NM(2015), t82281, SITE(52430)); t82281; });
(void)({ const Value t82282[] = {s2_42305, TX(3610), TX(2831)}; call(G.note_4994, undefined, t82282, uint32_t(3)); });
}
}
}
}
{
Value n3_42309 = lengthOf(({ const Value t82283 = get(s2_42305, NM(1417), SITE(52431)); ({ const Value t82284[] = {Value(function(w5433, "", 1, {}, 2))}; invoke(t82283, NM(52), SITE(52432), t82284, uint32_t(1)); }); }), SITE(52433));
if (less(n3_42309, Value(1.0), 1)) {
(void)f5261(s2_42305, Value(((-20.0) * (num(n3_42309) - 1.0))), TX(3611));
}
}
(void)({ const Value t82285[] = {s2_42305, Value((less(get(s2_42305, NM(64), SITE(52434)), Value(30.0), 1) ? (-0.25) : 0.0))}; call(G.known2_4998, undefined, t82285, uint32_t(2)); });
for (Keys t82286(get(s2_42305, NM(2006), SITE(52435))); t82286.next();) { Value id_42311 = t82286.now();
{
Value m3_42312 = element(get(s2_42305, NM(2006), SITE(52436)), id_42311); Value r_42313 = element(G.RIVALS_4981, id_42311);
(void)({ const double t82289 = ({ Value t82288 = get(r_42313, NM(2074), SITE(52437)); Jmin(num(t82288), num(({ Value t82287 = get(m3_42312, NM(2074), SITE(52438)); add(t82287, Value((num(get(r_42313, NM(2074), SITE(52439))) * 0.08))); }))); }); set(m3_42312, NM(2074), Value(t82289), SITE(52440)); t82289; });
double p_42314 = (equal(id_42311, TX(2497)) ? 0.1 : ((equal(id_42311, TX(3612)) || equal(id_42311, TX(3213))) ? 0.05 : 0.018));
if (truthy(({ const Value t82296 = ({ const bool t82293 = ({ Value t82291 = get(m3_42312, NM(951), SITE(52441)); less(t82291, ({ const Value t82290[] = {s2_42305}; call(G.stamp2_5031, undefined, t82290, uint32_t(1)); }), 2); }); !t82293 ? Value(t82293) : ({ const Value t82292[] = {s2_42305, Value(p_42314)}; call(G.hit_4924, undefined, t82292, uint32_t(2)); }); }); !truthy(t82296) ? t82296 : Value(!truthy(({ const Value t82294 = G.TALE_5184; ({ const Value t82295[] = {s2_42305, id_42311}; invoke(t82294, NM(2045), SITE(52442), t82295, uint32_t(2)); }); }))); }))) {
{
(void)({ const Value t82299 = ({ Value t82298 = add(({ const Value t82297[] = {s2_42305}; call(G.stamp2_5031, undefined, t82297, uint32_t(1)); }), Value(1.0)); add(t82298, Value(std::floor((f5249(s2_42305) * 3.0)))); }); set(m3_42312, NM(951), t82299, SITE(52443)); t82299; });
if (truthy(({ const bool t82302 = less(({ Value t82300 = get(m3_42312, NM(4), SITE(52444)); add(t82300, get(m3_42312, NM(198), SITE(52445))); }), Value(0.0), 1); !t82302 ? Value(t82302) : ({ const Value t82301[] = {s2_42305, Value(0.5)}; call(G.hit_4924, undefined, t82301, uint32_t(2)); }); }))) {
(void)({ const Value t82303[] = {s2_42305, ({ const Value t82304[] = {s2_42305, TX(3613), listed({glue({get(r_42313, NM(140), SITE(52446)), TX(3125), ({ const Value t82305[] = {get(r_42313, NM(135), SITE(52447))}; call(G.carName_4934, undefined, t82305, uint32_t(1)); }), TX(3614)}), glue({TX(3615), get(r_42313, NM(140), SITE(52448)), TX(3616)}), glue({get(r_42313, NM(140), SITE(52449)), TX(3617), ({ const Value t82306[] = {get(r_42313, NM(135), SITE(52450))}; call(G.carName_4934, undefined, t82306, uint32_t(1)); }), TX(3618)})})}; call(G.say3_4926, undefined, t82304, uint32_t(3)); })}; call(G.note_4994, undefined, t82303, uint32_t(2)); });
}
}
}
}
}
for (Walk t82307(({ Arr* t82308 = array(1); spread(t82308, get(s2_42305, NM(1417), SITE(52451))); Value{t82308}; })); t82307.next();) { Value c2_42315 = t82307.now();
if (truthy(({ const Value t82311 = get(c2_42315, NM(2014), SITE(52452)); !truthy(t82311) ? t82311 : Value(({ Value t82310 = get(c2_42315, NM(2014), SITE(52453)); less(t82310, ({ const Value t82309[] = {s2_42305}; call(G.stamp2_5031, undefined, t82309, uint32_t(1)); }), 2); })); }))) {
{
Value v_42316 = ({ const Value t82312[] = {c2_42315, ({ Arr* t82313 = array(2); t82313->push(s2_42305); spread(t82313, ({ const Value t82314[] = {c2_42315}; call(G.advert_5056, undefined, t82314, uint32_t(1)); })); const Value t82313r = call(G.between5_4923, undefined, t82313->a, uint32_t(t82313->n)); keep(t82313); t82313r; })}; call(G.ofWorth_5057, undefined, t82312, uint32_t(2)); });
(void)f5261(s2_42305, v_42316, TX(3291));
(void)({ const Value t82317 = ({ const Value t82315 = get(s2_42305, NM(1417), SITE(52454)); ({ const Value t82316[] = {Value(function(w5434, "", 1, {c2_42315}, 2))}; invoke(t82315, NM(52), SITE(52455), t82316, uint32_t(1)); }); }); set(s2_42305, NM(1417), t82317, SITE(52456)); t82317; });
(void)({ const Value t82318[] = {s2_42305, ({ const Value t82319[] = {s2_42305, TX(3619), listed({glue({TX(2983), ({ const Value t82320[] = {get(c2_42315, NM(135), SITE(52457))}; call(G.the_4938, undefined, t82320, uint32_t(1)); }), TX(3166), ({ const Value t82321[] = {v_42316}; call(G.money_4917, undefined, t82321, uint32_t(1)); }), TX(3620)}), glue({({ const Value t82322[] = {get(c2_42315, NM(135), SITE(52458))}; call(G.The_4939, undefined, t82322, uint32_t(1)); }), TX(3621), ({ const Value t82323[] = {v_42316}; call(G.money_4917, undefined, t82323, uint32_t(1)); }), TX(3622)}), glue({({ const Value t82324[] = {v_42316}; call(G.money_4917, undefined, t82324, uint32_t(1)); }), TX(3166), ({ const Value t82325[] = {get(c2_42315, NM(135), SITE(52459))}; call(G.the_4938, undefined, t82325, uint32_t(1)); }), TX(3623)})})}; call(G.say3_4926, undefined, t82319, uint32_t(3)); })}; call(G.note_4994, undefined, t82318, uint32_t(2)); });
}
}
}
(void)f5340(s2_42305, TX(2937), undefined);
(void)({ const Value t82326 = G.W8_5183; ({ const Value t82327[] = {s2_42305}; invoke(t82326, NM(1668), SITE(52460), t82327, uint32_t(1)); }); });
(void)({ const Value t82328 = G.TALE_5184; ({ const Value t82329[] = {s2_42305}; invoke(t82328, NM(1668), SITE(52461), t82329, uint32_t(1)); }); });
(void)({ const Value t82330 = null; set(s2_42305, NM(798), t82330, SITE(52462)); t82330; });
if (({ Value t82331 = get(s2_42305, NM(1957), SITE(52463)); less(t82331, Value(G.WEEKS_4911), 3); })) {
{
(void)f5435(s2_42305);
return undefined;
}
}
({ const Value t82332 = s2_42305; const Value t82334 = get(t82332, NM(1957), SITE(52464)); const double t82335 = (num(t82334) + 1.0); set(t82332, NM(1957), Value(t82335), SITE(52465)); t82335; });
(void)f5320(s2_42305);
return undefined;
}
// function 160811
Value w5463(const Call& c) { (void)c;     Value x_42393 = c[0]; 
return Value(!truthy(get(x_42393, NM(879), SITE(52841))));
}
// function 160822
Value w5479(const Call& c) { (void)c;     Value r_42415 = c[0]; 
return Value((equal(get(get(r_42415, NM(581), SITE(52871)), NM(56), SITE(52872)), TX(3273)) && !truthy(get(r_42415, NM(879), SITE(52873)))));
}
// function 161556
Value w5507(const Call& c) { (void)c;     Value p3_42505 = c[0]; 
(void)({ const Value t83064 = p3_42505; ({ const Value t83065[] = {Value(0.0), Value(0.0), Value(0.052), Value(0.024), TX(1682)}; invoke(t83064, NM(152), SITE(53103), t83065, uint32_t(5)); }); });
(void)({ const Value t83066 = p3_42505; ({ const Value t83067[] = {Value(0.006), Value(0.024), Value(0.04), Value(0.006), TX(1748)}; invoke(t83066, NM(152), SITE(53104), t83067, uint32_t(5)); }); });
return undefined;
}
// yard2 161662
Value f5510(Value p_42529, Value w_42530, Value h4_42531, Value s2_42532, Value t_42533, Value where_42534) { Globals& G = *now_; 
Value d_42535 = ({ const Value t83074[] = {({ const Value t83075 = get(s2_42532, NM(127), SITE(53114)); !t83075.none() ? t83075 : Value(14.0); })}; call(G.dayOf4_5201, undefined, t83074, uint32_t(1)); }); Value dusk4_42536 = ({ const Value t83076[] = {Value((1.0 - (std::fabs((num(d_42535) - 0.45)) * 2.6)))}; call(G.clamp8_1675, undefined, t83076, uint32_t(1)); }); Value wet7_42537 = ({ const Value t83077 = get(s2_42532, NM(508), SITE(53115)); truthy(t83077) ? t83077 : Value(0.0); }); double grey_42538 = (truthy(wet7_42537) ? 0.7 : 0.0); Value up6_42539 = ({ const Value t83078[] = {({ const Value t83079[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_42535}; call(G.mixc14_5199, undefined, t83079, uint32_t(3)); }), ({ const Value t83080 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t83081[] = {Value(function(w5511, "", 1, {d_42535}, 2))}; invoke(t83080, NM(16), SITE(53116), t83081, uint32_t(1)); }); }), Value(grey_42538)}; call(G.mixc14_5199, undefined, t83078, uint32_t(3)); }); Value lo_42540 = ({ const Value t83082[] = {({ const Value t83083[] = {({ const Value t83084[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_42535}; call(G.mixc14_5199, undefined, t83084, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_42536) * (1.0 - grey_42538)))}; call(G.mixc14_5199, undefined, t83083, uint32_t(3)); }), ({ const Value t83085 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t83086[] = {Value(function(w5512, "", 1, {d_42535}, 2))}; invoke(t83085, NM(16), SITE(53117), t83086, uint32_t(1)); }); }), Value(grey_42538)}; call(G.mixc14_5199, undefined, t83082, uint32_t(3)); }); Value dim15_42541 = Value(function(w5513, "dim15", 1, {d_42535}, 2)); double g_42542 = (num(h4_42531) * 0.16);
(void)({ const Value t83087 = p_42529; ({ const Value t83088[] = {Value(0.0), Value(0.0), w_42530, h4_42531, Value(function(w5515, "", 1, {w_42530, h4_42531, lo_42540, up6_42539, d_42535, wet7_42537, t_42533, where_42534, Value(g_42542), dim15_42541, s2_42532}, 2))}; invoke(t83087, NM(305), SITE(53118), t83088, uint32_t(5)); }); });
Value bars6_42543 = (equal(where_42534, TX(2893)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_42569 = 1.0;
for (; ({ double t83090 = n3_42569; less(Value(t83090), element(bars6_42543, 0.0), 0); }); (n3_42569 = (n3_42569 + 1.0))) {
(void)({ const Value t83091 = p_42529; ({ const Value t83092[] = {Value((({ double t83093 = (num(w_42530) * n3_42569); (t83093 / num(element(bars6_42543, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_42531, TX(3812), Value(0.0)}; invoke(t83091, NM(152), SITE(53119), t83092, uint32_t(6)); }); });
} }
{ double n3_42570 = 1.0;
for (; ({ double t83095 = n3_42570; less(Value(t83095), element(bars6_42543, 1.0), 0); }); (n3_42570 = (n3_42570 + 1.0))) {
(void)({ const Value t83096 = p_42529; ({ const Value t83097[] = {Value(0.0), Value((({ double t83098 = (num(h4_42531) * n3_42570); (t83098 / num(element(bars6_42543, 1.0))); }) - 0.012)), w_42530, Value(0.024), TX(3812), Value(0.0)}; invoke(t83096, NM(152), SITE(53120), t83097, uint32_t(6)); }); });
} }
if (equal(where_42534, TX(2893))) {
{
(void)({ const Value t83099 = p_42529; ({ const Value t83100[] = {listed({listed({Value((num(w_42530) * 0.76)), Value((num(h4_42531) * 0.98))}), listed({Value((num(w_42530) * 0.84)), Value((num(h4_42531) * 0.8))}), listed({Value((num(w_42530) * 0.81)), Value((num(h4_42531) * 0.72))}), listed({Value((num(w_42530) * 0.93)), Value((num(h4_42531) * 0.53))})}), TX(3813), Value(0.006)}; invoke(t83099, NM(198), SITE(53121), t83100, uint32_t(3)); }); });
(void)({ const Value t83101 = p_42529; ({ const Value t83102[] = {listed({listed({Value((num(w_42530) * 0.84)), Value((num(h4_42531) * 0.8))}), listed({Value((num(w_42530) * 0.95)), Value((num(h4_42531) * 0.84))})}), TX(3814), Value(0.005)}; invoke(t83101, NM(198), SITE(53122), t83102, uint32_t(3)); }); });
(void)({ const Value t83103 = p_42529; ({ const Value t83104[] = {Value((num(w_42530) * 0.85)), Value((num(h4_42531) * 0.74)), Value(function(w5516, "", 1, {}, 2)), Value(0.5)}; invoke(t83103, NM(447), SITE(53123), t83104, uint32_t(4)); }); });
}
}
(void)({ const Value t83105 = p_42529; ({ const Value t83106[] = {listed({listed({Value((0.06 * num(w_42530))), Value((num(h4_42531) * 0.95))}), listed({Value((0.2 * num(w_42530))), Value((num(h4_42531) * 0.55))})}), TX(3815), Value(0.04)}; invoke(t83105, NM(198), SITE(53124), t83106, uint32_t(3)); }); });
return undefined;
}
// function 161664
Value w5515(const Call& c) { Globals& G = *now_; (void)c;   const Value w_42530 = c.fn->held_()[0]; const Value h4_42531 = c.fn->held_()[1]; const Value lo_42540 = c.fn->held_()[2]; const Value up6_42539 = c.fn->held_()[3]; const Value d_42535 = c.fn->held_()[4]; const Value wet7_42537 = c.fn->held_()[5]; const Value t_42533 = c.fn->held_()[6]; const Value where_42534 = c.fn->held_()[7]; const double g_42542 = num(c.fn->held_()[8]); const Value dim15_42541 = c.fn->held_()[9]; const Value s2_42532 = c.fn->held_()[10];  Value p2_42548 = c[0]; 
(void)({ const Value t83110 = p2_42548; ({ const Value t83111[] = {Value(0.0), Value(0.0), w_42530, h4_42531, ({ const Value t83112 = p2_42548; ({ const Value t83113[] = {Value(0.0), Value(0.0), Value(0.0), h4_42531, listed({Value(0.0), ({ const Value t83114[] = {lo_42540}; call(G.css9_5200, undefined, t83114, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t83115[] = {up6_42539}; call(G.css9_5200, undefined, t83115, uint32_t(1)); })})}; invoke(t83112, NM(251), SITE(53126), t83113, uint32_t(6)); }); }), Value(0.0)}; invoke(t83110, NM(152), SITE(53127), t83111, uint32_t(6)); }); });
if ((less(d_42535, Value(0.35), 0) && !truthy(wet7_42537))) {
{ double n3_42549 = 0.0;
for (; (n3_42549 < 9.0); (n3_42549 = (n3_42549 + 1.0))) {
(void)({ const Value t83117 = p2_42548; ({ const Value t83118[] = {Value(((Jmod((n3_42549 * 37.0), 100.0) / 100.0) * num(w_42530))), Value((num(h4_42531) * (0.55 + (Jmod((n3_42549 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3816), Value(({ double t83120 = ((0.35 - num(d_42535)) * 2.0); (t83120 * (0.6 + (0.4 * std::sin(({ double t83119 = (num(t_42533) * 2.0); (t83119 + n3_42549); }))))); })), TX(21)}), Value(0.0)}; invoke(t83117, NM(152), SITE(53128), t83118, uint32_t(6)); }); });
} }
}
{ double n3_42550 = 0.0;
for (; (n3_42550 < 3.0); (n3_42550 = (n3_42550 + 1.0))) {
{
double a2_42551 = ((Jmod(({ double t83123 = (n3_42550 * 0.41); (t83123 + ({ double t83122 = (num(t_42533) * 0.006); (t83122 * (1.0 + (n3_42550 * 0.3))); })); }), 1.4) - 0.2) * num(w_42530));
for (Walk t83124(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t83124.next();) { const Value t83125 = listOf(t83124.now()); Value x_42552 = element(t83125, 0.0); Value y_42553 = element(t83125, 1.0); Value r_42554 = element(t83125, 2.0);
(void)({ const Value t83126 = p2_42548; ({ const Value t83127[] = {add(Value(a2_42551), x_42552), add(Value((num(h4_42531) * (0.78 - (n3_42550 * 0.1)))), y_42553), r_42554, Value((num(r_42554) * 0.45)), ({ const Value t83128[] = {({ const Value t83129[] = {lo_42540, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_42535)))}; call(G.mixc14_5199, undefined, t83129, uint32_t(3)); }), Value(0.55)}; call(G.css9_5200, undefined, t83128, uint32_t(2)); }), Value(0.0)}; invoke(t83126, NM(231), SITE(53129), t83127, uint32_t(6)); }); });
}
}
} }
if (equal(where_42534, TX(2893))) {
{
(void)({ const Value t83130 = p2_42548; ({ const Value t83131[] = {glue({TX(1694), Value((num(w_42530) * 0.62)), TX(220), Value(g_42542), TX(1673), Value((num(h4_42531) * 0.55)), TX(1941), Value((num(w_42530) * 0.8)), TX(220), Value((num(h4_42531) * 0.7)), TX(1941), w_42530, TX(220), Value((num(h4_42531) * 0.56)), TX(1673), Value(g_42542), TX(3739)}), f5513(listed({Value(120.0), Value(84.0), Value(70.0)}), d_42535), Value(0.0)}; invoke(t83130, NM(232), SITE(53130), t83131, uint32_t(3)); }); });
(void)({ const Value t83132 = p2_42548; ({ const Value t83133[] = {Value((num(w_42530) * 0.74)), Value((num(h4_42531) * 0.36)), Value(0.1), Value(0.12), (less(d_42535, Value(0.4), 0) ? TX(3817) : f5513(listed({Value(70.0), Value(80.0), Value(88.0)}), d_42535)), Value(0.0)}; invoke(t83132, NM(152), SITE(53131), t83133, uint32_t(6)); }); });
(void)({ const Value t83134 = p2_42548; ({ const Value t83135[] = {glue({TX(1694), Value((num(w_42530) * 0.2)), TX(220), Value(g_42542), TX(1578), Value((num(w_42530) * 0.1)), TX(220), Value((num(h4_42531) * 0.5)), TX(220), Value(((num(w_42530) * 0.2) + (0.01 * std::sin(num(t_42533))))), TX(220), Value((num(h4_42531) * 0.82)), TX(1578), Value((num(w_42530) * 0.3)), TX(220), Value((num(h4_42531) * 0.5)), TX(220), Value((num(w_42530) * 0.24)), TX(220), Value(g_42542), TX(3739)}), f5513(listed({Value(74.0), Value(98.0), Value(62.0)}), d_42535), Value(0.0)}; invoke(t83134, NM(232), SITE(53132), t83135, uint32_t(3)); }); });
{ double a2_42555 = 0.0;
for (; less(Value(a2_42555), w_42530, 0); (void)(a2_42555 = (a2_42555 + 0.075))) {
(void)({ const Value t83137 = p2_42548; ({ const Value t83138[] = {Value(a2_42555), Value((g_42542 - 0.02)), Value(0.062), Value(({ double t83139 = (num(h4_42531) * 0.2); (t83139 + (Jmod((a2_42555 * 40.0), 3.0) * 0.004)); })), f5513(listed({Value(128.0), Value(112.0), Value(92.0)}), d_42535), Value(0.0)}; invoke(t83137, NM(152), SITE(53133), t83138, uint32_t(6)); }); });
} }
(void)({ const Value t83140 = p2_42548; ({ const Value t83141[] = {Value(0.0), Value(0.0), w_42530, Value(g_42542), f5513(listed({Value(126.0), Value(120.0), Value(108.0)}), d_42535), Value(0.0)}; invoke(t83140, NM(152), SITE(53134), t83141, uint32_t(6)); }); });
if (!equal(get(s2_42532, NM(1740), SITE(53135)), Value(false))) {
(void)f5517(p2_42548, g_42542, equal(get(s2_42532, NM(1740), SITE(53136)), TX(2788)), dim15_42541);
}
if (truthy(get(s2_42532, NM(1466), SITE(53137)))) {
(void)({ const Value t83142[] = {p2_42548, Value((num(w_42530) * 0.6)), Value((g_42542 * 0.38)), Value(0.135), get(s2_42532, NM(1466), SITE(53138)), get(s2_42532, NM(955), SITE(53139))}; call(G.wreck_7216, undefined, t83142, uint32_t(6)); });
}
if ((!equal(get(s2_42532, NM(1740), SITE(53140)), Value(false)) && less(d_42535, Value(0.35), 0))) {
(void)({ const Value t83143 = p2_42548; ({ const Value t83144[] = {Value(0.2), Value((g_42542 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t83143, NM(329), SITE(53141), t83144, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t83145(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t83145.next();) { const Value t83146 = listOf(t83145.now()); Value a2_42557 = element(t83146, 0.0); Value b_42558 = element(t83146, 1.0); Value z_42559 = element(t83146, 2.0);
{
(void)({ const Value t83147 = p2_42548; ({ const Value t83148[] = {Value((num(a2_42557) * num(w_42530))), Value(g_42542), Value((num(b_42558) * num(w_42530))), Value(((num(z_42559) * num(h4_42531)) - g_42542)), f5513(({ const Value t83150 = ({ Value t83149 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t83149, double(i32((num(a2_42557) * 4.0)) | i32(0.0))); }); truthy(t83150) ? t83150 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_42535), Value(0.0)}; invoke(t83147, NM(152), SITE(53142), t83148, uint32_t(6)); }); });
{ double y_42560 = (g_42542 + 0.07);
for (; ({ double t83152 = y_42560; (t83152 < ((num(z_42559) * num(h4_42531)) - 0.06)); }); (void)(y_42560 = (y_42560 + 0.12))) {
{ double u2_42561 = ((num(a2_42557) * num(w_42530)) + 0.04);
for (; ({ double t83154 = u2_42561; (t83154 < ((num(add(a2_42557, b_42558)) * num(w_42530)) - 0.05)); }); (void)(u2_42561 = (u2_42561 + 0.09))) {
(void)({ const Value t83155 = p2_42548; ({ const Value t83156[] = {Value(u2_42561), Value(y_42560), Value(0.04), Value(0.06), (truthy(({ const bool t83158 = less(d_42535, Value(0.45), 0); !t83158 ? Value(t83158) : Value(Jmod(double(i32(({ double t83157 = (u2_42561 * 97.0); (t83157 + (y_42560 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3817) : f5513(listed({Value(64.0), Value(76.0), Value(86.0)}), d_42535)), Value(0.0)}; invoke(t83155, NM(152), SITE(53143), t83156, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t83159 = p2_42548; ({ const Value t83160[] = {Value(0.0), Value(0.0), w_42530, Value(g_42542), f5513(listed({Value(92.0), Value(96.0), Value(98.0)}), d_42535), Value(0.0)}; invoke(t83159, NM(152), SITE(53144), t83160, uint32_t(6)); }); });
(void)({ const Value t83161 = p2_42548; ({ const Value t83162[] = {Value(0.0), Value((g_42542 - 0.012)), w_42530, Value(0.024), f5513(listed({Value(150.0), Value(150.0), Value(146.0)}), d_42535), Value(0.0)}; invoke(t83161, NM(152), SITE(53145), t83162, uint32_t(6)); }); });
double u_42556 = (Jmod(num(t_42533), 23.0) / 6.0);
if ((u_42556 < 1.0)) {
(void)({ const Value t83163 = p2_42548; ({ const Value t83164[] = {({ Value t83165 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t83165, Jmod(std::floor((num(t_42533) / 23.0)), 4.0)); }), ({ const Value t83166[] = {Value((-0.7)), add(w_42530, Value(0.2)), Value(u_42556)}; call(G.mix6_1676, undefined, t83166, uint32_t(3)); }), Value((g_42542 * 0.35)), Value(0.15), made(SHAPE(870), {Value(Jmod(std::floor((num(t_42533) / 23.0)), 2.0)), Value(1.0), Value(((-u_42556) * 50.0)), Value(less(d_42535, Value(0.4), 0))})}; invoke(t83163, NM(957), SITE(53146), t83164, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t83168 = get(s2_42532, NM(119), SITE(53147)); !truthy(t83168) ? t83168 : Value(({ Value t83167 = get(get(s2_42532, NM(119), SITE(53148)), NM(147), SITE(53149)); !equal(t83167, ({ 0.0; undefined; })); })); }))) {
{
double u_42562 = ((num(t_42533) - num(get(get(s2_42532, NM(119), SITE(53150)), NM(147), SITE(53151)))) / 7.0);
if (((u_42562 > 0.0) && (u_42562 < 1.0))) {
(void)({ const Value t83169 = p2_42548; ({ const Value t83170[] = {get(get(s2_42532, NM(119), SITE(53152)), NM(135), SITE(53153)), ({ const Value t83171[] = {add(w_42530, Value(0.1)), Value((-0.8)), Value(u_42562)}; call(G.mix6_1676, undefined, t83171, uint32_t(3)); }), Value((g_42542 * 0.12)), Value(0.17), made(SHAPE(871), {({ const Value t83172 = get(get(s2_42532, NM(119), SITE(53154)), NM(1049), SITE(53155)); truthy(t83172) ? t83172 : Value(0.0); }), Value(1.0), Value((u_42562 * 40.0)), Value(1.0), Value(less(d_42535, Value(0.4), 0))})}; invoke(t83169, NM(957), SITE(53156), t83170, uint32_t(5)); }); });
}
}
}
if (equal(wet7_42537, Value(1.0))) {
{ double n3_42563 = 0.0;
for (; (n3_42563 < 34.0); (n3_42563 = (n3_42563 + 1.0))) {
{
double a2_42564 = ((Jmod((n3_42563 * 61.0), 100.0) / 100.0) * num(w_42530)); double b_42565 = (num(h4_42531) - Jmod(({ double t83174 = ((Jmod((n3_42563 * 37.0), 100.0) / 100.0) * num(h4_42531)); (t83174 + (num(t_42533) * 2.6)); }), num(h4_42531)));
(void)({ const Value t83175 = p2_42548; ({ const Value t83176[] = {listed({listed({Value(a2_42564), Value(b_42565)}), listed({Value((a2_42564 - 0.008)), Value((b_42565 - 0.05))})}), TX(3818), Value(0.004)}; invoke(t83175, NM(198), SITE(53157), t83176, uint32_t(3)); }); });
}
} }
}
if (equal(wet7_42537, Value(2.0))) {
{ double n3_42566 = 0.0;
for (; (n3_42566 < 34.0); (n3_42566 = (n3_42566 + 1.0))) {
{
double a2_42567 = Jmod(({ double t83179 = ((Jmod((n3_42566 * 61.0), 100.0) / 100.0) * num(w_42530)); (t83179 + (0.03 * std::sin(({ double t83178 = (num(t_42533) * 0.8); (t83178 + n3_42566); })))); }), num(w_42530)); double b_42568 = (num(h4_42531) - Jmod(({ double t83181 = ((Jmod((n3_42566 * 37.0), 100.0) / 100.0) * num(h4_42531)); (t83181 + ({ double t83180 = (num(t_42533) * 0.22); (t83180 * (1.0 + (Jmod(n3_42566, 3.0) * 0.2))); })); }), num(h4_42531)));
(void)({ const Value t83182 = p2_42548; ({ const Value t83183[] = {Value(a2_42567), Value(b_42568), Value(0.012), Value(0.012), TX(3819), Value(0.0)}; invoke(t83182, NM(152), SITE(53158), t83183, uint32_t(6)); }); });
}
} }
}
if (equal(wet7_42537, Value(3.0))) {
(void)({ const Value t83184 = p2_42548; ({ const Value t83185[] = {Value(0.0), Value(0.0), w_42530, h4_42531, ({ const Value t83186[] = {({ const Value t83187[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_42535}; call(G.mixc14_5199, undefined, t83187, uint32_t(3)); }), Value(0.62)}; call(G.css9_5200, undefined, t83186, uint32_t(2)); }), Value(0.0)}; invoke(t83184, NM(152), SITE(53159), t83185, uint32_t(6)); }); });
}
if (equal(wet7_42537, Value(2.0))) {
(void)({ const Value t83188 = p2_42548; ({ const Value t83189[] = {Value(0.0), Value(0.0), w_42530, Value((g_42542 * 0.5)), f5513(listed({Value(232.0), Value(238.0), Value(242.0)}), d_42535), Value(0.0)}; invoke(t83188, NM(152), SITE(53160), t83189, uint32_t(6)); }); });
}
return undefined;
}
// function 163413
Value w5683(const Call& c) { (void)c;   const Value p2_43138 = c.fn->held_()[0]; const double h4_43125 = num(c.fn->held_()[1]); const Value t_43127 = c.fn->held_()[2]; const Value d_43128 = c.fn->held_()[3];  const Value t84473 = listOf(c[0]); Value a2_43144 = element(t84473, 0.0); Value c2_43145 = element(t84473, 1.0); Value n3_43146 = c[1]; 
return ({ const Value t84474 = p2_43138; ({ const Value t84475[] = {a2_43144, Value((h4_43125 * 0.47)), Value(function(w5684, "", 1, {n3_43146, c2_43145, d_43128}, 2)), Value((std::sin(num(add(Value((num(t_43127) * 1.3)), n3_43146))) * 0.1))}; invoke(t84474, NM(447), SITE(53915), t84475, uint32_t(4)); }); });
}
// function 164935
Value w5795(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_43462 = c.fn->held_()[0];  Value p2_43532 = c[0]; 
if (truthy(({ const Value t85690[] = {H6_43462, TX(4224)}; call(G.has8_5365, undefined, t85690, uint32_t(2)); }))) {
{
(void)({ const Value t85691 = p2_43532; ({ const Value t85692[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4317)}; invoke(t85691, NM(152), SITE(54567), t85692, uint32_t(5)); }); });
if (less(get(p2_43532, NM(158), SITE(54568)), Value(40.0), 1)) {
{ double a2_43534 = 0.06;
for (; (a2_43534 < 1.24); (void)(a2_43534 = (a2_43534 + 0.08))) {
{ double b_43535 = 0.06;
for (; (b_43535 < 0.76); (void)(b_43535 = (b_43535 + 0.08))) {
(void)({ const Value t85695 = p2_43532; ({ const Value t85696[] = {Value(a2_43534), Value(b_43535), Value(0.011), Value(0.011), TX(4318), Value(0.0)}; invoke(t85695, NM(152), SITE(54569), t85696, uint32_t(6)); }); });
} }
} }
}
Value n3_43533 = ({ const Value t85697[] = {Value(std::floor(((num(get(H6_43462, NM(2027), SITE(54570))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp39_5348, undefined, t85697, uint32_t(3)); });
{ double i_43536 = 0.0;
for (; (i_43536 < 11.0); (i_43536 = (i_43536 + 1.0))) {
{
double a2_43537 = (0.08 + (i_43536 * 0.072)); double L3_43538 = (0.13 + (i_43536 * 0.017));
if ((i_43536 == 3.0)) {
{
(void)({ const Value t85699 = p2_43532; ({ const Value t85700[] = {Value(a2_43537), Value((0.68 - L3_43538)), Value(function(w5796, "", 1, {Value(L3_43538)}, 2))}; invoke(t85699, NM(447), SITE(54571), t85700, uint32_t(3)); }); });
(void)({ const Value t85701 = p2_43532; ({ const Value t85702[] = {TX(4319), Value(a2_43537), Value(((0.69 - L3_43538) - 0.06)), Value(0.035), TX(4219)}; invoke(t85701, NM(147), SITE(54572), t85702, uint32_t(5)); }); });
}
} else {
if (({ double t85703 = i_43536; less(Value(t85703), add(n3_43533, Value(1.0)), 0); })) {
(void)({ const Value t85704 = p2_43532; ({ const Value t85705[] = {Value(a2_43537), Value((0.68 - L3_43538)), Value(function(w5798, "", 1, {Value(L3_43538)}, 2))}; invoke(t85704, NM(447), SITE(54573), t85705, uint32_t(3)); }); });
} else {
(void)({ const Value t85706 = p2_43532; ({ const Value t85707[] = {Value(a2_43537), Value((0.68 - L3_43538)), Value(function(w5799, "", 1, {Value(L3_43538)}, 2))}; invoke(t85706, NM(447), SITE(54574), t85707, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t85708 = p2_43532; ({ const Value t85709[] = {Value(1.0), Value(0.3), Value(function(w5801, "", 1, {}, 2))}; invoke(t85708, NM(447), SITE(54575), t85709, uint32_t(3)); }); });
(void)({ const Value t85710 = p2_43532; ({ const Value t85711[] = {Value(1.14), Value(0.32), Value(function(w5802, "", 1, {}, 2))}; invoke(t85710, NM(447), SITE(54576), t85711, uint32_t(3)); }); });
(void)({ const Value t85712 = p2_43532; ({ const Value t85713[] = {Value(0.5), Value(0.16), Value(function(w5803, "", 1, {}, 2))}; invoke(t85712, NM(447), SITE(54577), t85713, uint32_t(3)); }); });
(void)({ const Value t85714 = p2_43532; ({ const Value t85715[] = {TX(4320), Value(0.3), Value(0.06), Value(0.035), TX(4219)}; invoke(t85714, NM(147), SITE(54578), t85715, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t85716 = p2_43532; ({ const Value t85717[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(4031), Value(0.03)}; invoke(t85716, NM(270), SITE(54579), t85717, uint32_t(3)); }); });
for (Walk t85718(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t85718.next();) { const Value t85719 = listOf(t85718.now()); Value a2_43545 = element(t85719, 0.0); Value L3_43546 = element(t85719, 1.0);
{
(void)({ const Value t85720 = p2_43532; ({ const Value t85721[] = {listed({listed({a2_43545, Value(0.5)}), listed({a2_43545, Value(0.46)})}), G.INK13_5351, Value(0.008)}; invoke(t85720, NM(198), SITE(54580), t85721, uint32_t(3)); }); });
(void)({ const Value t85722 = p2_43532; ({ const Value t85723[] = {a2_43545, Value((0.44 - num(L3_43546))), Value(function(w5804, "", 1, {L3_43546}, 2))}; invoke(t85722, NM(447), SITE(54581), t85723, uint32_t(3)); }); });
}
}
(void)({ const Value t85724 = p2_43532; ({ const Value t85725[] = {Value(0.7), Value(0.16), Value(function(w5805, "", 1, {}, 2))}; invoke(t85724, NM(447), SITE(54582), t85725, uint32_t(3)); }); });
(void)({ const Value t85726 = p2_43532; ({ const Value t85727[] = {Value(0.98), Value(0.2), Value(function(w5806, "", 1, {}, 2))}; invoke(t85726, NM(447), SITE(54583), t85727, uint32_t(3)); }); });
}
}
return undefined;
}
// function 166020
Value w5854(const Call& c) { (void)c;   const Value u_43690 = c.fn->held_()[0]; const Value t_43689 = c.fn->held_()[1];  Value p2_43696 = c[0]; 
return f5844(p2_43696, Value(0.42), Value(0.62), u_43690, 0.72, 0.92, t_43689);
}
// view 166028
Value w5856(const Call& c) { Globals& G = *now_; (void)c;   const Value X_43698 = c.fn->held_()[0];  Value t_43701 = c[0]; 
return (less(t_43701, Value(7.2), 0) ? listed({Value((num(X_43698) - 0.1)), Value(1.05), ({ const Value t86182[] = {Value(1.5), Value(1.7), ({ const Value t86183[] = {t_43701, Value(0.0), Value(6.0)}; call(G.S19_5401, undefined, t86183, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86182, uint32_t(3)); })}) : (less(t_43701, Value(10.6), 0) ? listed({Value((num(X_43698) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_43698, Value(1.0), Value(1.65)})));
}
// brakes 166832
Value f6053(Value c2_44370) { Globals& G = *now_; 
if (truthy(get(get(c2_44370, NM(441), SITE(55652)), NM(87), SITE(55653)))) {
return f6050(c2_44370);
}
const Value t87445 = c2_44370; needObject(t87445); Value G17_44371 = get(t87445, NM(441), SITE(55654)); Value n3_44372 = get(G17_44371, NM(568), SITE(55655)); Value w_44373 = get(G17_44371, NM(376), SITE(55656)); Value up6_44374 = ({ const Value t87446 = get(c2_44370, NM(665), SITE(55657)); !t87446.none() ? t87446 : Value((equal(get(c2_44370, NM(936), SITE(55658)), TX(2931)) ? 0.5 : 0.2)); }); Value hx7_44375 = get(w_44373, NM(7), SITE(55659)); Value hy2_44376 = add(up6_44374, get(w_44373, NM(152), SITE(55660))); double R4_44377 = (num(get(w_44373, NM(221), SITE(55661))) * 0.72); Value mx_44378 = add(add(hx7_44375, get(w_44373, NM(152), SITE(55662))), Value(0.24)); Value pose3_44379 = (equal(get(c2_44370, NM(936), SITE(55663)), TX(2931)) ? TX(202) : TX(4538)); double fl_44380 = ((num(hx7_44375) - num(get(w_44373, NM(152), SITE(55664)))) - 0.5);
return made(SHAPE(885), {TX(4128), listed({Value((num(hx7_44375) - 0.1)), Value((0.9 + (num(up6_44374) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_44370, NM(936), SITE(55665)), TX(4128)})}), ({ Arr* t87447 = array(3); spread(t87447, ({ const Value t87448[] = {({ const Value t87449[] = {Value(0.02), Value(0.7)}; call(G.backs2_5237, undefined, t87449, uint32_t(2)); }), TX(3975)}; call(G.cue_5241, undefined, t87448, uint32_t(2)); })); t87447->push(listed({Value(1.93), TX(1460)})); spread(t87447, (equal(get(c2_44370, NM(936), SITE(55666)), TX(2931)) ? listed({listed({Value(3.36), TX(2718)}), listed({Value(4.03), TX(4449)})}) : ({ const Value t87450[] = {({ const Value t87451[] = {Value(3.36), Value(4.4)}; call(G.backs2_5237, undefined, t87451, uint32_t(2)); }), TX(3975)}; call(G.cue_5241, undefined, t87450, uint32_t(2)); }))); Value{t87447}; }), Value(function(w6054, "at", 1, {hx7_44375, Value(fl_44380), hy2_44376, Value(R4_44377), c2_44370, mx_44378, pose3_44379, up6_44374, n3_44372, w_44373, G17_44371}, 0))});
}
Value w6053(const Call& c) { (void)c;  return Value(f6053(c[0])); }
// function 166927
Value w6080(const Call& c) { (void)c;   const Value i_44456 = c.fn->held_()[0]; const Value s2_44457 = c.fn->held_()[1];  Value p2_44461 = c[0]; 
return f1820(p2_44461, i_44456, ({ Obj* t87603 = object(2); t87603->put(NM(330), Value(0.0)); copyInto(t87603, s2_44457); Value{t87603}; }));
}
// function 166989
Value w6099(const Call& c) { (void)c;   const Value t_44524 = c.fn->held_()[0];  Value q2_44531 = c[0]; 
return Value((less(t_44524, q2_44531, 0) ? 0.0 : std::exp(((-(num(t_44524) - num(q2_44531))) * 14.0))));
}
// view 169594
Value w6173(const Call& c) { Globals& G = *now_; (void)c;   const Value A3_44868 = c.fn->held_()[0]; const Value B13_44869 = c.fn->held_()[1]; const Value f3_44862 = c.fn->held_()[2]; const Value G17_44859 = c.fn->held_()[3]; const Value C6_44870 = c.fn->held_()[4]; const double sill3_44873 = num(c.fn->held_()[5]); const Value D10_44871 = c.fn->held_()[6]; const Value e_44863 = c.fn->held_()[7]; const Value P15_44858 = c.fn->held_()[8];  Value t_44874 = c[0]; 
return (truthy(({ const Value t88321[] = {t_44874, A3_44868, B13_44869}; call(G.on10_5546, undefined, t88321, uint32_t(3)); })) ? listed({({ const Value t88312[] = {add(get(f3_44862, NM(7), SITE(56198)), Value(0.28)), Value((num(get(G17_44859, NM(1972), SITE(56199))) - 0.1)), ({ const Value t88313[] = {t_44874, add(A3_44868, Value(0.6)), Value((num(B13_44869) - 0.3))}; call(G.S24_5545, undefined, t88313, uint32_t(3)); })}; call(G.mix30_5542, undefined, t88312, uint32_t(3)); }), Value(0.26), Value(4.2)}) : (truthy(({ const Value t88320[] = {t_44874, B13_44869, C6_44870}; call(G.on10_5546, undefined, t88320, uint32_t(3)); })) ? listed({({ const Value t88314[] = {add(get(G17_44859, NM(154), SITE(56200)), Value(0.5)), Value((num(get(G17_44859, NM(154), SITE(56201))) - 0.45)), ({ const Value t88315[] = {t_44874, B13_44869, C6_44870}; call(G.S24_5545, undefined, t88315, uint32_t(3)); })}; call(G.mix30_5542, undefined, t88314, uint32_t(3)); }), Value(sill3_44873), Value(2.7)}) : (truthy(({ const Value t88319[] = {t_44874, C6_44870, D10_44871}; call(G.on10_5546, undefined, t88319, uint32_t(3)); })) ? listed({({ const Value t88316[] = {add(get(e_44863, NM(7), SITE(56202)), Value(0.5)), add(get(e_44863, NM(7), SITE(56203)), Value(0.12)), ({ const Value t88317[] = {t_44874, C6_44870, add(C6_44870, Value(1.6))}; call(G.S24_5545, undefined, t88317, uint32_t(3)); })}; call(G.mix30_5542, undefined, t88316, uint32_t(3)); }), Value(0.32), Value(4.2)}) : ({ const Value t88318[] = {P15_44858, G17_44859}; call(G.look5_5556, undefined, t88318, uint32_t(2)); }))));
}
// add10 171853
Value f6261(Value m3_45210, Value k_45211, Value P15_45187, Box* t_45203) { 
(void)({ const Value t88922 = get(P15_45187, NM(538), SITE(56689)); ({ const Value t88923[] = {listed({t_45203->v, m3_45210})}; invoke(t88922, NM(2), SITE(56690), t88923, uint32_t(1)); }); });
(void)({ const Value t88924 = get(P15_45187, NM(2171), SITE(56691)); ({ const Value t88925[] = {listed({t_45203->v, k_45211, Value((equal(k_45211, TX(1007)) ? 0.0 : (equal(k_45211, TX(716)) ? (-5.0) : 4.0))), Value((equal(k_45211, TX(716)) ? 0.5 : 0.75))})}; invoke(t88924, NM(2), SITE(56692), t88925, uint32_t(1)); }); });
return undefined;
}
// head5 174110
Value f6264(Value p_45229, Value f3_45230, Value o_45231) { Globals& G = *now_; 
Value t_45232 = ({ const Value t88969 = get(o_45231, NM(147), SITE(56721)); truthy(t88969) ? t88969 : Value(0.0); }); Value L3_45233 = ({ const Value t88970 = get(f3_45230, NM(48), SITE(56722)); truthy(t88970) ? t88970 : TX(4673); }); Value q2_45234 = get(f3_45230, NM(1164), SITE(56723)); bool shut3_45235 = (equal(get(o_45231, NM(832), SITE(56724)), TX(4674)) || (!equal(get(o_45231, NM(832), SITE(56725)), TX(4572)) && (Jmod(num(add(t_45232, Value((num(get(f3_45230, NM(561), SITE(56726))) * 9.0)))), 4.7) < 0.13))); double talk3_45236 = (truthy(get(o_45231, NM(2335), SITE(56727))) ? (0.5 + ({ double t88973 = (0.5 * num(({ const Value t88971[] = {Value((num(t_45232) * 11.0))}; call(G.sin10_5766, undefined, t88971, uint32_t(1)); }))); (t88973 * num(({ const Value t88972[] = {Value(((num(t_45232) * 3.7) + 1.0))}; call(G.sin10_5766, undefined, t88972, uint32_t(1)); }))); })) : 0.0); double w_45237 = 0.013;
if (equal(get(f3_45230, NM(156), SITE(56728)), TX(4675))) {
{
double v_45244 = ({ double t88978 = (0.03 * num(({ const Value t88974[] = {Value((num(t_45232) * 1.3))}; call(G.sin10_5766, undefined, t88974, uint32_t(1)); }))); (t88978 + ({ double t88977 = (num(({ const Value t88975 = get(o_45231, NM(288), SITE(56729)); truthy(t88975) ? t88975 : Value(0.0); })) * 0.1); (t88977 * (1.0 + (0.4 * num(({ const Value t88976[] = {Value((num(t_45232) * 2.1))}; call(G.sin10_5766, undefined, t88976, uint32_t(1)); }))))); })); });
(void)({ const Value t88979 = p_45229; ({ const Value t88980[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_45244)), Value((-0.12))}), listed({Value(((-0.6) - (v_45244 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_45244 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_45244 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_45244)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_45230, NM(188), SITE(56730)), Value(1.0), Value(w_45237)}; invoke(t88979, NM(236), SITE(56731), t88980, uint32_t(4)); }); });
(void)({ const Value t88981 = p_45229; ({ const Value t88982[] = {listed({listed({Value(((-0.45) - (v_45244 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_45244 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_45244 * 2.2))), Value((-0.7))})}), get(f3_45230, NM(1198), SITE(56732)), Value(0.022)}; invoke(t88981, NM(198), SITE(56733), t88982, uint32_t(3)); }); });
}
}
if (equal(get(f3_45230, NM(156), SITE(56734)), TX(73))) {
{
(void)({ const Value t88983 = p_45229; ({ const Value t88984[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_45230, NM(188), SITE(56735)), Value(1.0), Value(w_45237)}; invoke(t88983, NM(137), SITE(56736), t88984, uint32_t(6)); }); });
(void)({ const Value t88985 = p_45229; ({ const Value t88986[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_45230, NM(1198), SITE(56737)), Value(0.02)}; invoke(t88985, NM(190), SITE(56738), t88986, uint32_t(7)); }); });
}
}
(void)({ const Value t88987 = p_45229; ({ const Value t88988[] = {(truthy(get(f3_45230, NM(882), SITE(56739))) ? G.SOFT8_5774 : ({ const Value t88989[] = {f3_45230}; call(G.FACE3_5773, undefined, t88989, uint32_t(1)); })), get(f3_45230, NM(84), SITE(56740)), Value(1.0), Value(w_45237)}; invoke(t88987, NM(232), SITE(56741), t88988, uint32_t(4)); }); });
(void)({ const Value t88990 = p_45229; ({ const Value t88991[] = {(truthy(get(f3_45230, NM(882), SITE(56742))) ? TX(4676) : TX(4677)), TX(4678), Value(0.0)}; invoke(t88990, NM(232), SITE(56743), t88991, uint32_t(3)); }); });
(void)({ const Value t88992 = p_45229; ({ const Value t88993[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4679), Value(0.0)}; invoke(t88992, NM(231), SITE(56744), t88993, uint32_t(6)); }); });
double wide4_45238 = (equal(get(o_45231, NM(832), SITE(56745)), TX(4572)) ? 0.012 : 0.0); bool down5_45239 = equal(get(o_45231, NM(832), SITE(56746)), TX(2770));
if (shut3_45235) {
(void)({ const Value t88994[] = {p_45229, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L3_45233, TX(4680)}), Value(0.016)}; call(G.curve6_5771, undefined, t88994, uint32_t(9)); });
} else {
{
(void)({ const Value t88995 = p_45229; ({ const Value t88996[] = {TX(4681), TX(4682), Value(0.0)}; invoke(t88995, NM(232), SITE(56747), t88996, uint32_t(3)); }); });
(void)({ const Value t88997 = p_45229; ({ const Value t88998[] = {Value((down5_45239 ? 0.292 : 0.3)), Value((down5_45239 ? 0.038 : 0.053)), Value(0.023), TX(4683), Value(0.0)}; invoke(t88997, NM(137), SITE(56748), t88998, uint32_t(5)); }); });
(void)({ const Value t88999[] = {p_45229, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_45238) - (0.02 * num(q2_45234))) - (down5_45239 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L3_45233, TX(4680)}), Value(0.017)}; call(G.curve6_5771, undefined, t88999, uint32_t(9)); });
(void)({ const Value t89000[] = {p_45229, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L3_45233, TX(4684)}), Value(0.008)}; call(G.curve6_5771, undefined, t89000, uint32_t(9)); });
}
}
if (truthy(get(f3_45230, NM(882), SITE(56749)))) {
{
(void)({ const Value t89001 = p_45229; ({ const Value t89002[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L3_45233, TX(4680)}), Value(0.012)}; invoke(t89001, NM(198), SITE(56750), t89002, uint32_t(3)); }); });
(void)({ const Value t89003 = p_45229; ({ const Value t89004[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L3_45233, TX(4680)}), Value(0.01)}; invoke(t89003, NM(198), SITE(56751), t89004, uint32_t(3)); }); });
(void)({ const Value t89005[] = {p_45229, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L3_45233, TX(4684)}), Value(0.007)}; call(G.curve6_5771, undefined, t89005, uint32_t(9)); });
}
}
double br_45240 = (num(({ const Value t89006 = get(o_45231, NM(2336), SITE(56752)); truthy(t89006) ? t89006 : Value(0.0); })) * 0.03);
(void)({ const Value t89007 = p_45229; ({ const Value t89008[] = {listed({listed({Value(0.185), Value((0.128 - (br_45240 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_45230, NM(882), SITE(56753))) ? 0.172 : 0.162) + br_45240))}), listed({Value(0.35), Value((0.135 + (br_45240 * 1.4)))})}), (truthy(({ const Value t89009 = get(f3_45230, NM(103), SITE(56757)); truthy(t89009) ? t89009 : Value(equal(get(f3_45230, NM(156), SITE(56758)), TX(4688))); })) ? get(f3_45230, NM(188), SITE(56754)) : (less(get(f3_45230, NM(1164), SITE(56756)), Value(0.6), 1) ? TX(4685) : (less(get(f3_45230, NM(1164), SITE(56755)), Value(0.4), 1) ? TX(4686) : TX(4687)))), Value((truthy(get(f3_45230, NM(196), SITE(56759))) ? 0.02 : 0.034))}; invoke(t89007, NM(198), SITE(56760), t89008, uint32_t(3)); }); });
if (truthy(get(f3_45230, NM(882), SITE(56761)))) {
{
(void)({ const Value t89010 = p_45229; ({ const Value t89011[] = {TX(4689), TX(4690), Value(0.0)}; invoke(t89010, NM(232), SITE(56762), t89011, uint32_t(3)); }); });
(void)({ const Value t89012 = p_45229; ({ const Value t89013[] = {TX(4691), TX(4692), Value(0.0)}; invoke(t89012, NM(232), SITE(56763), t89013, uint32_t(3)); }); });
}
}
double m3_45241 = (0.02 * talk3_45236); double sm_45242 = (equal(get(o_45231, NM(836), SITE(56765)), TX(4694)) ? 0.03 : (equal(get(o_45231, NM(836), SITE(56764)), TX(4693)) ? (-0.02) : 0.0)); double X_45243 = (truthy(get(f3_45230, NM(196), SITE(56766))) ? 0.37 : 0.39);
if ((talk3_45236 > 0.15)) {
(void)({ const Value t89014 = p_45229; ({ const Value t89015[] = {listed({listed({Value((X_45243 + 0.02)), Value((-0.25))}), listed({Value((X_45243 - 0.07)), Value(((-0.262) + sm_45242))}), listed({Value((X_45243 + 0.01)), Value(((-0.275) - (m3_45241 * 1.6)))})}), TX(4695), Value(0.0)}; invoke(t89014, NM(236), SITE(56767), t89015, uint32_t(3)); }); });
}
(void)({ const Value t89016[] = {p_45229, Value((X_45243 + 0.012)), Value((-0.262)), Value((X_45243 - 0.05)), Value(((-0.268) - (sm_45242 * 0.4))), Value((X_45243 - 0.1)), Value(((-0.262) + sm_45242)), glue({L3_45233, TX(4696)}), Value(0.013)}; call(G.curve6_5771, undefined, t89016, uint32_t(9)); });
(void)({ const Value t89017[] = {p_45229, Value((X_45243 + 0.035)), Value((-0.166)), Value((X_45243 + 0.0)), Value((-0.15)), Value((X_45243 + 0.012)), Value((-0.12)), glue({L3_45233, TX(4697)}), Value(0.01)}; call(G.curve6_5771, undefined, t89017, uint32_t(9)); });
if (less(q2_45234, Value(0.3), 1)) {
{
double a2_45245 = (Jmin(1.0, num(q2_45234)) * 0.62);
for (Walk t89018(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t89018.next();) { const Value t89019 = listOf(t89018.now()); Value u_45246 = element(t89019, 0.0); Value v_45247 = element(t89019, 1.0);
(void)({ const Value t89020[] = {p_45229, Value(0.19), Value((0.05 + (num(v_45247) * 0.2))), Value(0.15), add(u_45246, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_45234))))), add(u_45246, Value((num(v_45247) * 0.4))), glue({L3_45233, Value((a2_45245 * 0.8)), TX(21)}), Value(0.009)}; call(G.curve6_5771, undefined, t89020, uint32_t(9)); });
}
(void)({ const Value t89021[] = {p_45229, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L3_45233, Value((a2_45245 * 0.8)), TX(21)}), Value(0.01)}; call(G.curve6_5771, undefined, t89021, uint32_t(9)); });
(void)({ const Value t89022[] = {p_45229, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L3_45233, Value(a2_45245), TX(21)}), Value(0.012)}; call(G.curve6_5771, undefined, t89022, uint32_t(9)); });
if (!truthy(get(f3_45230, NM(103), SITE(56768)))) {
for (Walk t89023(listed({Value(0.24), Value(0.3)})); t89023.next();) { Value v_45248 = t89023.now();
(void)({ const Value t89024[] = {p_45229, Value(0.2), v_45248, Value(0.29), add(v_45248, Value(0.02)), Value(0.36), Value((num(v_45248) - 0.015)), glue({L3_45233, Value((a2_45245 * 0.6)), TX(21)}), Value(0.009)}; call(G.curve6_5771, undefined, t89024, uint32_t(9)); });
}
}
(void)({ const Value t89025[] = {p_45229, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L3_45233, Value((a2_45245 * 0.7)), TX(21)}), Value(0.01)}; call(G.curve6_5771, undefined, t89025, uint32_t(9)); });
}
}
if (less(q2_45234, Value(0.65), 1)) {
{
(void)({ const Value t89026[] = {p_45229, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L3_45233, TX(4684)}), Value(0.011)}; call(G.curve6_5771, undefined, t89026, uint32_t(9)); });
(void)({ const Value t89027[] = {p_45229, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L3_45233, TX(4684)}), Value(0.01)}; call(G.curve6_5771, undefined, t89027, uint32_t(9)); });
for (Walk t89028(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t89028.next();) { const Value t89029 = listOf(t89028.now()); Value u_45249 = element(t89029, 0.0); Value v_45250 = element(t89029, 1.0);
(void)({ const Value t89030 = p_45229; ({ const Value t89031[] = {u_45249, v_45250, Value(0.014), Value(0.01), TX(4698), Value(0.0)}; invoke(t89030, NM(231), SITE(56769), t89031, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_45230, NM(2337), SITE(56770)))) {
{ double i_45251 = 0.0;
for (; (i_45251 < 26.0); (i_45251 = (i_45251 + 1.0))) {
(void)({ const Value t89033 = p_45229; ({ const Value t89034[] = {Value((0.06 + ((Jmod((i_45251 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_45251 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4699), Value(0.0)}; invoke(t89033, NM(152), SITE(56771), t89034, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_45230, NM(159), SITE(56772)))) {
{
(void)({ const Value t89035 = p_45229; ({ const Value t89036[] = {TX(4700), get(f3_45230, NM(188), SITE(56773)), Value(0.0)}; invoke(t89035, NM(232), SITE(56774), t89036, uint32_t(3)); }); });
(void)({ const Value t89037 = p_45229; ({ const Value t89038[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4701), Value(0.012)}; invoke(t89037, NM(198), SITE(56775), t89038, uint32_t(3)); }); });
}
}
if (truthy(get(f3_45230, NM(698), SITE(56776)))) {
(void)({ const Value t89039 = p_45229; ({ const Value t89040[] = {TX(4702), get(f3_45230, NM(698), SITE(56777)), TX(4703), Value(0.008)}; invoke(t89039, NM(232), SITE(56778), t89040, uint32_t(4)); }); });
}
if (((!equal(get(f3_45230, NM(156), SITE(56779)), TX(72)) && !equal(get(f3_45230, NM(156), SITE(56780)), TX(4704))) && !equal(get(f3_45230, NM(156), SITE(56781)), TX(2442)))) {
{
(void)({ const Value t89041 = p_45229; ({ const Value t89042[] = {TX(4705), get(f3_45230, NM(84), SITE(56782)), glue({L3_45233, TX(4706)}), Value(0.011)}; invoke(t89041, NM(232), SITE(56783), t89042, uint32_t(4)); }); });
(void)({ const Value t89043[] = {p_45229, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L3_45233, TX(4707)}), Value(0.01)}; call(G.curve6_5771, undefined, t89043, uint32_t(9)); });
}
}
if (truthy(({ Value t89044 = G.HAIR5_5775; element(t89044, get(f3_45230, NM(156), SITE(56784))); }))) {
{
(void)({ const Value t89045 = p_45229; ({ const Value t89046[] = {({ Value t89047 = G.HAIR5_5775; element(t89047, get(f3_45230, NM(156), SITE(56785))); }), get(f3_45230, NM(188), SITE(56786)), Value(1.0), Value(w_45237)}; invoke(t89045, NM(232), SITE(56787), t89046, uint32_t(4)); }); });
Value g_45252 = get(f3_45230, NM(1198), SITE(56788));
if (truthy(g_45252)) {
for (Walk t89048(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t89048.next();) { const Value t89049 = listOf(t89048.now()); Value a2_45253 = element(t89049, 0.0); Value b_45254 = element(t89049, 1.0); Value c2_45255 = element(t89049, 2.0); Value d_45256 = element(t89049, 3.0); Value u_45257 = element(t89049, 4.0); Value v_45258 = element(t89049, 5.0);
(void)({ const Value t89050[] = {p_45229, a2_45253, b_45254, c2_45255, d_45256, u_45257, v_45258, g_45252, Value(0.02)}; call(G.curve6_5771, undefined, t89050, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_45230, NM(156), SITE(56789)), TX(4688))) {
(void)({ const Value t89051 = p_45229; ({ const Value t89052[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4708), Value(0.012)}; invoke(t89051, NM(198), SITE(56790), t89052, uint32_t(3)); }); });
}
if (truthy(get(f3_45230, NM(103), SITE(56791)))) {
{
(void)({ const Value t89053 = p_45229; ({ const Value t89054[] = {TX(4709), get(f3_45230, NM(103), SITE(56792)), Value(1.0), Value(w_45237)}; invoke(t89053, NM(232), SITE(56793), t89054, uint32_t(4)); }); });
(void)({ const Value t89055 = p_45229; ({ const Value t89056[] = {TX(4710), get(f3_45230, NM(103), SITE(56794)), Value(1.0), Value(w_45237)}; invoke(t89055, NM(232), SITE(56795), t89056, uint32_t(4)); }); });
(void)({ const Value t89057[] = {p_45229, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4711), Value(0.014)}; call(G.curve6_5771, undefined, t89057, uint32_t(9)); });
}
}
if (equal(get(f3_45230, NM(156), SITE(56796)), TX(4704))) {
{
(void)({ const Value t89058 = p_45229; ({ const Value t89059[] = {TX(4712), get(f3_45230, NM(1049), SITE(56797)), Value(1.0), Value(w_45237)}; invoke(t89058, NM(232), SITE(56798), t89059, uint32_t(4)); }); });
(void)({ const Value t89060 = p_45229; ({ const Value t89061[] = {TX(4713), get(f3_45230, NM(218), SITE(56799)), Value(0.0)}; invoke(t89060, NM(232), SITE(56800), t89061, uint32_t(3)); }); });
}
}
if (equal(get(f3_45230, NM(156), SITE(56801)), TX(2442))) {
{
(void)({ const Value t89062 = p_45229; ({ const Value t89063[] = {TX(4714), get(f3_45230, NM(1049), SITE(56802)), Value(1.0), Value(w_45237)}; invoke(t89062, NM(232), SITE(56803), t89063, uint32_t(4)); }); });
(void)({ const Value t89064[] = {p_45229, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4715), Value(0.024)}; call(G.curve6_5771, undefined, t89064, uint32_t(9)); });
(void)({ const Value t89065 = p_45229; ({ const Value t89066[] = {TX(4716), get(f3_45230, NM(188), SITE(56804)), Value(0.0)}; invoke(t89065, NM(232), SITE(56805), t89066, uint32_t(3)); }); });
}
}
if (truthy(get(f3_45230, NM(882), SITE(56806)))) {
{
(void)({ const Value t89067 = p_45229; ({ const Value t89068[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4717), Value(0.008)}; invoke(t89067, NM(198), SITE(56807), t89068, uint32_t(3)); }); });
(void)({ const Value t89069 = p_45229; ({ const Value t89070[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4277), Value(1.0), Value(0.006)}; invoke(t89069, NM(137), SITE(56808), t89070, uint32_t(6)); }); });
}
}
if (truthy(get(f3_45230, NM(924), SITE(56809)))) {
(void)({ const Value t89071 = p_45229; ({ const Value t89072[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4715), Value(1.0), Value(0.008)}; invoke(t89071, NM(137), SITE(56810), t89072, uint32_t(6)); }); });
}
if (truthy(get(f3_45230, NM(2338), SITE(56811)))) {
{
(void)({ const Value t89073 = p_45229; ({ const Value t89074[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_5772, TX(4718), Value(0.016)}; invoke(t89073, NM(137), SITE(56812), t89074, uint32_t(6)); }); });
(void)({ const Value t89075 = p_45229; ({ const Value t89076[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4718), Value(0.014)}; invoke(t89075, NM(198), SITE(56813), t89076, uint32_t(3)); }); });
(void)({ const Value t89077 = p_45229; ({ const Value t89078[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4718), Value(0.014)}; invoke(t89077, NM(198), SITE(56814), t89078, uint32_t(3)); }); });
(void)({ const Value t89079 = p_45229; ({ const Value t89080[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4544), Value(0.014)}; invoke(t89079, NM(198), SITE(56815), t89080, uint32_t(3)); }); });
}
}
if (truthy(get(o_45231, NM(508), SITE(56816)))) {
{ double i_45259 = 0.0;
for (; (i_45259 < 4.0); (i_45259 = (i_45259 + 1.0))) {
{
double u_45260 = Jmod(({ double t89082 = (num(t_45232) * 0.5); (t89082 + (i_45259 * 0.27)); }), 1.0);
(void)({ const Value t89083 = p_45229; ({ const Value t89084[] = {Value((0.24 + (0.05 * i_45259))), Value((0.3 - (0.8 * u_45260))), Value(0.008), Value(0.018), TX(4719), Value(0.0)}; invoke(t89083, NM(231), SITE(56817), t89084, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_45231, NM(2339), SITE(56818)))) {
{
Value u_45261 = ({ const Value t89085[] = {Value(((num(t_45232) - 0.6) / 5.0))}; call(G.clamp8_1675, undefined, t89085, uint32_t(1)); });
(void)({ const Value t89086 = p_45229; ({ const Value t89087[] = {Value((0.27 - (0.01 * num(u_45261)))), Value((0.0 - (0.3 * num(u_45261)))), Value(0.011), Value(0.018), TX(4720), Value(0.0)}; invoke(t89086, NM(231), SITE(56819), t89087, uint32_t(6)); }); });
}
}
return undefined;
}
// tankOf 120
Value w6420(const Call& c) { (void)c;     Value v_45714 = c[0]; 
double max12_45715 = (less(get(v_45714, NM(2489), SITE(59174)), Value(7000.0), 1) ? 300.0 : (less(get(v_45714, NM(539), SITE(59173)), Value(25.0), 1) ? 180.0 : (less(get(v_45714, NM(2489), SITE(59172)), Value(140.0), 0) ? 6.0 : (less(get(v_45714, NM(2489), SITE(59171)), Value(420.0), 0) ? 17.0 : (less(get(v_45714, NM(2489), SITE(59170)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1119), {({ const Value t91256 = get(v_45714, NM(536), SITE(59175)); truthy(t91256) ? t91256 : Value(max12_45715); }), Value(Jmin(num(({ const Value t91257 = get(v_45714, NM(536), SITE(59176)); truthy(t91257) ? t91257 : Value(max12_45715); })), Jround((max12_45715 * 0.25))))});
}
// function 724
Value w6495(const Call& c) { (void)c;   const double dot3_45938 = num(c.fn->held_()[0]); const double minus_45939 = num(c.fn->held_()[1]); const double n3_45937 = num(c.fn->held_()[2]); const double fs_45935 = num(c.fn->held_()[3]); const Value cw_45931 = c.fn->held_()[4]; const Value x_45926 = c.fn->held_()[5];  const Value t91923 = listOf(c[0]); Value unit3_45940 = element(t91923, 2.0); Value dec_45941 = element(t91923, 3.0); Value top3_45942 = element(t91923, 4.0); Value t91924 = element(t91923, 7.0); if (t91924.undef()) t91924 = Value(0.0); Value low9_45943 = t91924; 

return Value(Jmin(fs_45935, ({ double t91928 = ((num(cw_45931) - num(get(({ const Value t91925 = x_45926; ({ const Value t91926[] = {unit3_45940}; invoke(t91925, NM(26), SITE(59874), t91926, uint32_t(1)); }); }), NM(27), SITE(59875)))) - 11.0); (t91928 / ({ Value t91927 = f6496(top3_45942, dec_45941, dot3_45938, minus_45939, n3_45937); Jmax(num(t91927), num(f6496(low9_45943, dec_45941, dot3_45938, minus_45939, n3_45937))); })); })));
}
// clear 858
Value w6509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t92127(({ Arr* t92128 = array(4); spread(t92128, get(self, NM(458), SITE(60039))); t92128->push(TX(1265)); t92128->push(TX(1410)); t92128->push(TX(5087)); Value{t92128}; })); t92127.next();) { Value k_46043 = t92127.now();
(void)({ Value t92131 = get(self, NM(2526), SITE(60042)); ({ const Value t92130 = ({ const Value t92129[] = {get(self, NM(140), SITE(60040))}; construct(global(NM(528), SITE(60041)), t92129, uint32_t(1)); }); put(t92131, k_46043, t92130); t92130; }); });
}
(void)({ const double t92132 = 0.0; set(self, NM(135), Value(t92132), SITE(60043)); t92132; });
return undefined;
}
// back 1478
Value w6585(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_46210 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4]; const Value figured_46227 = c.fn->held_()[5]; const Value LEAN0_46217 = c.fn->held_()[6];  Value p_46434 = c[0]; Value S37_46435 = c[1]; Value D10_46436 = c[2]; 
Value W9_46437 = TX(5364);
(void)({ const Value t93020 = p_46434; ({ const Value t93021[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(268), TX(5365), Value(1.4)}; invoke(t93020, NM(293), SITE(60666), t93021, uint32_t(5)); }); });
(void)({ const Value t93022 = p_46434; ({ const Value t93023[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4180), TX(5230), Value(1.0)}; invoke(t93022, NM(293), SITE(60667), t93023, uint32_t(5)); }); });
for (Walk t93024(listed({Value((-60.0)), Value(60.0)})); t93024.next();) { Value x_46438 = t93024.now();
(void)({ const Value t93025 = p_46434; ({ const Value t93026[] = {x_46438, Value((-14.0)), Value(58.6), TX(5299), TX(5366)}; invoke(t93025, NM(712), SITE(60668), t93026, uint32_t(5)); }); });
}
for (Walk t93027(get(self, NM(108), SITE(60669))); t93027.next();) { Value x_46439 = t93027.now();
(void)({ const Value t93028 = p_46434; ({ const Value t93029[] = {x_46439, Value(26.0), Value(23.0), TX(5299), TX(5366)}; invoke(t93028, NM(712), SITE(60670), t93029, uint32_t(5)); }); });
}
(void)({ const Value t93030 = p_46434; ({ const Value t93031[] = {S37_46435, Value(56.0), made(SHAPE(1155), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_46437, W9_46437, W9_46437})})}; invoke(t93030, NM(2558), SITE(60671), t93031, uint32_t(3)); }); });
(void)({ const Value t93032 = p_46434; ({ const Value t93033[] = {S37_46435, get(S37_46435, NM(1126), SITE(60672)), get(S37_46435, NM(303), SITE(60673)), Value(53.5), Value(6.0), TX(5367)}; invoke(t93032, NM(929), SITE(60674), t93033, uint32_t(6)); }); });
(void)({ const Value t93034 = p_46434; ({ const Value t93035[] = {S37_46435, Value(39.0), Value(12.0), W9_46437, made(SHAPE(1166), {DIN3_46210})}; invoke(t93034, NM(2559), SITE(60675), t93035, uint32_t(5)); }); });
(void)({ const Value t93036 = p_46434; ({ const Value t93037[] = {add(TX(5269), get(S37_46435, NM(2560), SITE(60676))), Value(60.0), Value((-33.0)), Value(7.4), TX(5368)}; invoke(t93036, NM(103), SITE(60677), t93037, uint32_t(5)); }); });
(void)({ Value t93038 = f6547(D10_46436, TOP13_46219, bodyOf3_46209); f6558(p_46434, (-60.0), (-14.0), 61.0, t93038, made(SHAPE(1162), {Value(20.0), W9_46437, Value((-128.0)), Value(128.0)}), figured_46227, LEAN0_46217, U2_46208); });
(void)({ const Value t93039 = p_46434; ({ const Value t93040[] = {get(U2_46208, NM(140), SITE(60678)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5368)}; invoke(t93039, NM(103), SITE(60679), t93040, uint32_t(5)); }); });
{ double i_46440 = 0.0;
for (; (i_46440 <= 10.0); (i_46440 = (i_46440 + 1.0))) {
{
Value a2_46441 = ({ const Value t93042[] = {Value((218.0 - (i_46440 * 7.6)))}; call(clk2_46197, undefined, t93042, uint32_t(1)); }); double c2_46442 = std::cos(num(a2_46441)); double s2_46443 = std::sin(num(a2_46441)); double l_46444 = (truthy(Jmod(i_46440, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t93043 = p_46434; ({ const Value t93044[] = {W9_46437, Value((truthy(Jmod(i_46440, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_46442 * 56.0))), Value(((-14.0) + (s2_46443 * 56.0))), Value((60.0 + (c2_46442 * (56.0 - l_46444)))), Value(((-14.0) + (s2_46443 * (56.0 - l_46444))))}; invoke(t93043, NM(48), SITE(60680), t93044, uint32_t(6)); }); });
}
} }
(void)({ const Value t93045 = p_46434; ({ const Value t93046[] = {TX(5172), Value(60.0), Value(25.0), Value(6.6), TX(5368), made(SHAPE(122), {Value(5.4)})}; invoke(t93045, NM(103), SITE(60681), t93046, uint32_t(6)); }); });
for (Walk t93047(({ const Value t93049 = get(self, NM(108), SITE(60682)); invoke(t93049, NM(51), SITE(60683), nullptr, uint32_t(0)); })); t93047.next();) { const Value t93048 = listOf(t93047.now()); Value i_46445 = element(t93048, 0.0); Value x_46446 = element(t93048, 1.0);
{
{ double k_46447 = 0.0;
for (; (k_46447 <= 4.0); (k_46447 = (k_46447 + 1.0))) {
{
Value w_46448 = ({ const Value t93051[] = {Value(((-56.0) + (k_46447 * 28.0)))}; call(clk2_46197, undefined, t93051, uint32_t(1)); }); double c2_46449 = std::cos(num(w_46448)); double s2_46450 = std::sin(num(w_46448)); bool hot3_46451 = (truthy(i_46445) ? (k_46447 == 4.0) : (k_46447 == 0.0));
(void)({ const Value t93052 = p_46434; ({ const Value t93053[] = {(hot3_46451 ? TX(5367) : (truthy(({ const Value t93054 = i_46445; !truthy(t93054) ? t93054 : Value((k_46447 == 0.0)); })) ? TX(5369) : W9_46437)), Value((truthy(Jmod(k_46447, 4.0)) ? 1.2 : 3.0)), add(x_46446, Value((c2_46449 * 20.0))), Value((26.0 + (s2_46450 * 20.0))), add(x_46446, Value((c2_46449 * 14.5))), Value((26.0 + (s2_46450 * 14.5)))}; invoke(t93052, NM(48), SITE(60684), t93053, uint32_t(6)); }); });
}
} }
(void)({ const Value t93055 = p_46434; ({ const Value t93056[] = {(truthy(i_46445) ? TX(5179) : TX(5176)), x_46446, Value(41.0), Value(7.0), TX(5368), made(SHAPE(122), {Value(5.4)})}; invoke(t93055, NM(103), SITE(60685), t93056, uint32_t(6)); }); });
}
}
(void)({ const Value t93057 = p_46434; ({ const Value t93058[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5370), TX(5371)}; invoke(t93057, NM(107), SITE(60686), t93058, uint32_t(7)); }); });
{ double i_46452 = 0.0;
for (; (i_46452 < 6.0); (i_46452 = (i_46452 + 1.0))) {
(void)({ const Value t93060 = p_46434; ({ const Value t93061[] = {Value((44.0 + (i_46452 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5372), TX(5373), Value(0.8)}; invoke(t93060, NM(107), SITE(60687), t93061, uint32_t(8)); }); });
} }
(void)({ const Value t93062 = p_46434; ({ const Value t93063[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5374), TX(5375)}; invoke(t93062, NM(284), SITE(60688), t93063, uint32_t(7)); }); });
return undefined;
}
// function 3047
Value w6714(const Call& c) { (void)c;   const Value p_47373 = c.fn->held_()[0];  const Value t95403 = listOf(c[0]); Value c2_47384 = element(t95403, 0.0); Value on13_47385 = element(t95403, 1.0); Value i_47386 = c[1]; 
(void)({ const Value t95404 = p_47373; ({ const Value t95405[] = {Value((-6.0)), Value(((-64.0) + (num(i_47386) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_47385) ? c2_47384 : TX(271))}; invoke(t95404, NM(107), SITE(62045), t95405, uint32_t(6)); }); });
return undefined;
}
// weave 4505
Value w6822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// live 5534
Value w6903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48465 = c[0]; Value S37_48466 = c[1]; Value D10_48467 = c[2]; Value v_48468 = c[3]; 
Value f3_48469 = ({ const Value t98093[] = {Value(({ Value t98094 = get(v_48468, NM(0), SITE(63753)); (num(t98094) / num(get(S37_48466, NM(303), SITE(63754)))); }))}; call(G.clamp2_100, undefined, t98093, uint32_t(1)); }); double R4_48470 = ({ Value t98095 = get(S37_48466, NM(1126), SITE(63755)); (num(t98095) / num(get(S37_48466, NM(303), SITE(63756)))); });
for (Walk t98096(listed({Value((-1.0)), Value(1.0)})); t98096.next();) { Value m3_48472 = t98096.now();
{
(void)({ const Value t98097 = self; ({ const Value t98098[] = {p_48465, m3_48472, Value(0.0), Value(Jmin(num(f3_48469), R4_48470)), (({ Value t98099 = get(v_48468, NM(0), SITE(63757)); less(t98099, Value((num(get(S37_48466, NM(1126), SITE(63758))) * 0.92)), 1); }) ? TX(6135) : TX(6136))}; invoke(t98097, NM(608), SITE(63759), t98098, uint32_t(5)); }); });
if (less(f3_48469, Value(R4_48470), 1)) {
(void)({ const Value t98100 = self; ({ const Value t98101[] = {p_48465, m3_48472, Value(R4_48470), f3_48469, TX(6036)}; invoke(t98100, NM(608), SITE(63760), t98101, uint32_t(5)); }); });
}
const Value t98104 = listOf(({ const Value t98102 = self; ({ const Value t98103[] = {f3_48469, m3_48472}; invoke(t98102, NM(53), SITE(63761), t98103, uint32_t(2)); }); })); Value a2_48473 = element(t98104, 0.0); Value b_48474 = element(t98104, 1.0);
(void)({ const Value t98105 = p_48465; ({ const Value t98106[] = {TX(288), Value(2.0), a2_48473, b_48474, add(a2_48473, Value((num(m3_48472) * 5.0))), ({ Value t98107 = add(b_48474, Value(7.0)); add(t98107, Value((num(f3_48469) * 20.0))); })}; invoke(t98105, NM(48), SITE(63762), t98106, uint32_t(6)); }); });
}
}
(void)({ const Value t98108 = p_48465; ({ const Value t98109[] = {get(v_48468, NM(35), SITE(63763)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t98110 = v_48468; ({ const Value t98111[] = {TX(6137), TX(6138)}; invoke(t98110, NM(254), SITE(63764), t98111, uint32_t(2)); }); }), made(SHAPE(1197), {Value(600.0), Value(50.0)})}; invoke(t98108, NM(37), SITE(63765), t98109, uint32_t(6)); }); });
(void)({ const Value t98112[] = {p_48465, get(v_48468, NM(927), SITE(63766)), Value(0.0), Value((-30.0)), Value(46.0), TX(288), Value(72.0)}; call(G.num2_137, undefined, t98112, uint32_t(7)); });
(void)({ const Value t98113 = p_48465; ({ const Value t98114[] = {get(v_48468, NM(2566), SITE(63767)), Value(0.0), Value((-3.0)), Value(9.6), TX(6134)}; invoke(t98113, NM(37), SITE(63768), t98114, uint32_t(5)); }); });
Value t_48471 = get(v_48468, NM(147), SITE(63769));
for (Walk t98115(listed({listed({Value((-1.0)), ({ const Value t98117[] = {t_48471, D10_48467}; call(G.fuel_121, undefined, t98117, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t98118[] = {t_48471}; call(G.water_120, undefined, t98118, uint32_t(1)); }), Value(less(get(t_48471, NM(2564), SITE(63770)), Value(108.0), 1))})})); t98115.next();) { const Value t98116 = listOf(t98115.now()); Value q2_48475 = element(t98116, 0.0); Value a2_48476 = element(t98116, 1.0); Value hot3_48477 = element(t98116, 2.0);
{ double i_48478 = 0.0;
for (; (i_48478 < 6.0); (i_48478 = (i_48478 + 1.0))) {
(void)({ const Value t98120 = p_48465; ({ const Value t98121[] = {Value(({ double t98124 = ({ double t98123 = ((num(q2_48475) * 92.0) - 9.0); (t98123 + ({ double t98122 = (5.0 - i_48478); (t98122 * (less(q2_48475, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t98124 + (less(q2_48475, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_48478 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_48478 / 6.0)), a2_48476, 0) ? (truthy(hot3_48477) ? TX(1502) : TX(6136)) : TX(6139))}; invoke(t98120, NM(229), SITE(63771), t98121, uint32_t(5)); }); });
} }
}
return undefined;
}
// back 5559
Value w6905(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48482 = c[0]; Value S37_48483 = c[1]; Value D10_48484 = c[2]; 
Value V4_48485 = ({ const Value t98127 = self; ({ const Value t98128[] = {D10_48484}; invoke(t98127, NM(549), SITE(63775), t98128, uint32_t(1)); }); }); Value W9_48486 = TX(6140);
(void)({ const Value t98129 = p_48482; ({ const Value t98130[] = {row({-184.0, 78.0, -180.0, -40.0, -146.0, -84.0, -72.0, -90.0, 72.0, -90.0, 146.0, -84.0, 180.0, -40.0, 184.0, 78.0}), listed({Value(16.0), Value(40.0), Value(44.0), Value(50.0), Value(50.0), Value(44.0), Value(40.0), Value(16.0)}), ({ const Value t98131 = p_48482; ({ const Value t98132[] = {Value(0.0), Value((-90.0)), Value(0.0), Value(78.0), TX(6141), TX(268), TX(5384)}; invoke(t98131, NM(1092), SITE(63776), t98132, uint32_t(7)); }); }), TX(5203), Value(1.2)}; invoke(t98129, NM(293), SITE(63777), t98130, uint32_t(5)); }); });
for (Walk t98133(listed({Value((-74.0)), Value(74.0)})); t98133.next();) { Value m3_48487 = t98133.now();
{
(void)({ const Value t98134 = p_48482; ({ const Value t98135[] = {m3_48487, Value(0.0), Value(70.0), TX(1624)}; invoke(t98134, NM(246), SITE(63778), t98135, uint32_t(4)); }); });
(void)({ const Value t98136 = p_48482; ({ const Value t98137[] = {m3_48487, Value(0.0), Value(68.0), Value(2.2), ({ const Value t98138 = p_48482; ({ const Value t98139[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(68.0), TX(1617), TX(6142), TX(5544)}; invoke(t98138, NM(1092), SITE(63779), t98139, uint32_t(7)); }); })}; invoke(t98136, NM(47), SITE(63780), t98137, uint32_t(5)); }); });
(void)({ const Value t98140 = p_48482; ({ const Value t98141[] = {m3_48487, Value(0.0), Value(66.4), ({ const Value t98142 = p_48482; ({ const Value t98143[] = {Value(0.0), Value((-66.0)), Value(0.0), Value(66.0), TX(5203), TX(1591)}; invoke(t98142, NM(1092), SITE(63781), t98143, uint32_t(6)); }); })}; invoke(t98140, NM(246), SITE(63782), t98141, uint32_t(4)); }); });
(void)({ const Value t98144 = p_48482; ({ const Value t98145[] = {m3_48487, Value(0.0), Value(62.0), TX(5205), TX(5308)}; invoke(t98144, NM(712), SITE(63783), t98145, uint32_t(5)); }); });
}
}
(void)({ const Value t98146 = p_48482; ({ const Value t98147[] = {S37_48483, get(S37_48483, NM(1126), SITE(63784)), get(S37_48483, NM(303), SITE(63785)), Value(58.4), Value(3.0), TX(6143)}; invoke(t98146, NM(929), SITE(63786), t98147, uint32_t(6)); }); });
(void)({ const Value t98148 = p_48482; ({ const Value t98149[] = {S37_48483, Value(60.0), made(SHAPE(1152), {listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_48486, TX(6144), TX(1606)}), TX(6145)})}; invoke(t98148, NM(2558), SITE(63787), t98149, uint32_t(3)); }); });
(void)({ const Value t98150 = p_48482; ({ const Value t98151[] = {S37_48483, Value(43.0), Value(10.5), W9_48486, made(SHAPE(1153), {({ Obj* t98152 = object(2); copyInto(t98152, G.DIN_131); t98152->put(NM(147), Value(0.12)); Value{t98152}; }), TX(6146)})}; invoke(t98150, NM(2559), SITE(63788), t98151, uint32_t(5)); }); });
(void)({ const Value t98153 = p_48482; ({ const Value t98154[] = {add(TX(5269), get(S37_48483, NM(2560), SITE(63789))), Value((-74.0)), Value((-19.0)), Value(6.4), TX(6147), made(SHAPE(1164), {Value(6.0), Value(44.0)})}; invoke(t98153, NM(103), SITE(63790), t98154, uint32_t(6)); }); });
(void)({ const Value t98155 = p_48482; ({ const Value t98156[] = {V4_48485, Value(60.0), made(SHAPE(1208), {Value(4.0), Value(2.0), listed({Value(8.0), Value(5.5), Value(3.5)}), listed({Value(2.4), Value(1.3), Value(0.8)}), listed({W9_48486, TX(6144), TX(1606)})})}; invoke(t98155, NM(2558), SITE(63791), t98156, uint32_t(3)); }); });
(void)({ const Value t98157 = p_48482; ({ const Value t98158[] = {V4_48485, Value(41.6), Value(9.0), W9_48486, made(SHAPE(1166), {({ Obj* t98159 = object(2); copyInto(t98159, G.DIN_131); t98159->put(NM(147), Value(0.12)); Value{t98159}; })})}; invoke(t98157, NM(2559), SITE(63792), t98158, uint32_t(5)); }); });
(void)({ const Value t98160 = p_48482; ({ const Value t98161[] = {get(G.U_21, NM(140), SITE(63793)), Value(74.0), Value((-19.0)), Value(6.4), TX(6147), made(SHAPE(1164), {Value(6.0), Value(40.0)})}; invoke(t98160, NM(103), SITE(63794), t98161, uint32_t(6)); }); });
for (Walk t98162(listed({Value((-74.0)), Value(74.0)})); t98162.next();) { Value m3_48488 = t98162.now();
{ double k_48489 = 0.0;
for (; (k_48489 <= 4.0); (k_48489 = (k_48489 + 1.0))) {
{
Value w_48490 = ({ const Value t98164[] = {Value((212.0 - (16.0 * k_48489)))}; call(G.clk_101, undefined, t98164, uint32_t(1)); }); double c2_48491 = std::cos(num(w_48490)); double s2_48492 = std::sin(num(w_48490));
(void)({ const Value t98165 = p_48482; ({ const Value t98166[] = {(({ double t98167 = k_48489; (t98167 == (less(m3_48488, Value(0.0), 0) ? 4.0 : 0.0)); }) ? TX(6145) : W9_48486), Value((truthy(Jmod(k_48489, 2.0)) ? 0.9 : 1.7)), add(m3_48488, Value((c2_48491 * 58.0))), Value((s2_48492 * 58.0)), add(m3_48488, Value((c2_48491 * (truthy(Jmod(k_48489, 2.0)) ? 54.6 : 52.6)))), Value((s2_48492 * (truthy(Jmod(k_48489, 2.0)) ? 54.6 : 52.6)))}; invoke(t98165, NM(48), SITE(63795), t98166, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t98168 = p_48482; ({ const Value t98169[] = {TX(5179), Value((-74.0)), Value(46.0), Value(5.8), TX(6147), made(SHAPE(122), {Value(5.0)})}; invoke(t98168, NM(103), SITE(63796), t98169, uint32_t(6)); }); });
(void)({ const Value t98170 = p_48482; ({ const Value t98171[] = {TX(5176), Value(74.0), Value(46.0), Value(5.8), TX(6147), made(SHAPE(122), {Value(5.0)})}; invoke(t98170, NM(103), SITE(63797), t98171, uint32_t(6)); }); });
return undefined;
}
// back 5896
Value w6938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48629 = c[0]; Value S37_48630 = c[1]; 
(void)({ const Value t98618 = p_48629; ({ const Value t98619[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5282), TX(5568), Value(1.4)}; invoke(t98618, NM(293), SITE(64091), t98619, uint32_t(5)); }); });
(void)({ const Value t98620 = p_48629; ({ const Value t98621[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6230), TX(6231)}; invoke(t98620, NM(107), SITE(64092), t98621, uint32_t(7)); }); });
(void)({ const Value t98622[] = {Value(46.0), Value(function(w6939, "", 2, {p_48629, S37_48630, self}, 2))}; call(G.rowOf_139, undefined, t98622, uint32_t(2)); });
Value x_48631 = get(p_48629, NM(7), SITE(64093));
(void)({ const Value t98623 = TX(5182); set(x_48631, NM(173), t98623, SITE(64094)); t98623; });
(void)({ const double t98624 = 1.8; set(x_48631, NM(177), Value(t98624), SITE(64095)); t98624; });
(void)({ const Value t98625 = x_48631; invoke(t98625, NM(174), SITE(64096), nullptr, uint32_t(0)); });
double R4_48632 = ({ Value t98626 = get(S37_48630, NM(1126), SITE(64097)); (num(t98626) / num(get(S37_48630, NM(303), SITE(64098)))); });
(void)({ const Value t98627 = x_48631; ({ const Value t98628[] = {({ const Value t98629 = self; ({ const Value t98630[] = {Value(R4_48632)}; invoke(t98629, NM(108), SITE(64099), t98630, uint32_t(1)); }); }), Value(20.0)}; invoke(t98627, NM(181), SITE(64100), t98628, uint32_t(2)); }); });
{ double i_48637 = 0.0;
for (; (i_48637 <= 12.0); (i_48637 = (i_48637 + 1.0))) {
{
Value f3_48638 = ({ const Value t98632[] = {Value(R4_48632), Value(1.0), Value((i_48637 / 12.0))}; call(G.mix_102, undefined, t98632, uint32_t(3)); });
(void)({ const Value t98633 = x_48631; ({ const Value t98634[] = {({ const Value t98635 = self; ({ const Value t98636[] = {f3_48638}; invoke(t98635, NM(108), SITE(64101), t98636, uint32_t(1)); }); }), Value((num(({ const Value t98637 = self; ({ const Value t98638[] = {f3_48638}; invoke(t98637, NM(550), SITE(64102), t98638, uint32_t(1)); }); })) - 3.0))}; invoke(t98633, NM(180), SITE(64103), t98634, uint32_t(2)); }); });
}
} }
(void)({ const Value t98639 = x_48631; ({ const Value t98640[] = {({ const Value t98641 = self; ({ const Value t98642[] = {Value(1.0)}; invoke(t98641, NM(108), SITE(64104), t98642, uint32_t(1)); }); }), Value(20.0)}; invoke(t98639, NM(180), SITE(64105), t98640, uint32_t(2)); }); });
(void)({ const Value t98643 = x_48631; invoke(t98643, NM(178), SITE(64106), nullptr, uint32_t(0)); });
double n3_48633 = ({ Value t98644 = get(S37_48630, NM(303), SITE(64107)); (num(t98644) / num(get(S37_48630, NM(2583), SITE(64108)))); }); Value e_48634 = ({ const Value t98645 = p_48629; ({ const Value t98646[] = {S37_48630, Value((260.0 / n3_48633)), Value(10.5)}; invoke(t98645, NM(319), SITE(64109), t98646, uint32_t(3)); }); });
{ Value i_48639 = Value(0.0);
for (; less(i_48639, Value(n3_48633), 2); (void)(i_48639 = add(i_48639, e_48634))) {
(void)({ const Value t98648 = p_48629; ({ const Value t98649[] = {Value(({ double t98651 = ({ Value t98650 = i_48639; (num(t98650) * num(get(S37_48630, NM(2583), SITE(64110)))); }); (t98651 / num(get(S37_48630, NM(2560), SITE(64111)))); })), ({ const Value t98652[] = {({ const Value t98653 = self; ({ const Value t98654[] = {Value((num(i_48639) / n3_48633))}; invoke(t98653, NM(108), SITE(64112), t98654, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_100, undefined, t98652, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t98656 = ({ Value t98655 = i_48639; (num(t98655) * num(get(S37_48630, NM(2583), SITE(64113)))); }); less(Value(t98656), get(S37_48630, NM(1126), SITE(64114)), 3); }) ? TX(6232) : TX(6233)), ({ Obj* t98657 = object(2); copyInto(t98657, G.SQUARE_133); t98657->put(NM(147), Value(0.12)); Value{t98657}; })}; invoke(t98648, NM(2557), SITE(64115), t98649, uint32_t(6)); }); });
} }
(void)({ const Value t98658 = p_48629; ({ const Value t98659[] = {add(add(TX(5220), get(S37_48630, NM(2560), SITE(64116))), TX(2720)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6234)}; invoke(t98658, NM(103), SITE(64117), t98659, uint32_t(5)); }); });
(void)({ const Value t98660 = p_48629; ({ const Value t98661[] = {TX(5176), Value(116.0), Value(48.0), Value(7.4), TX(6234), made(SHAPE(1164), {Value(6.0), Value(26.0)})}; invoke(t98660, NM(103), SITE(64118), t98661, uint32_t(6)); }); });
(void)({ const Value t98662 = p_48629; ({ const Value t98663[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6235), Value(1.4)}; invoke(t98662, NM(107), SITE(64119), t98663, uint32_t(8)); }); });
(void)({ const Value t98664 = p_48629; ({ const Value t98665[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6235), Value(1.4)}; invoke(t98664, NM(107), SITE(64120), t98665, uint32_t(8)); }); });
return undefined;
}
// P 6323
Value w6994(const Call& c) { Globals& G = *now_; (void)c;     Value S37_48843 = c[0]; Value r_48844 = c[1]; Value now4_48845 = c[2]; 
double a2_48846 = (({ double t99261 = (num(r_48844) - num(now4_48845)); (t99261 / num(get(S37_48843, NM(2583), SITE(64534)))); }) * 1.05);
return listed({Value(a2_48846), Value(((-50.0) + (56.0 * std::sin(num(({ const Value t99262[] = {Value(a2_48846), Value((-1.5)), Value(1.5)}; call(G.clamp2_100, undefined, t99262, uint32_t(3)); }))))))});
}
// function 6994
Value w7069(const Call& c) { Globals& G = *now_; (void)c;   const Value p_49216 = c.fn->held_()[0]; const Value x_49218 = c.fn->held_()[1]; const Value y_49219 = c.fn->held_()[2]; const Value gap3_49223 = c.fn->held_()[3]; const Value dim15_49222 = c.fn->held_()[4]; const Value w_49220 = c.fn->held_()[5]; const Value col_49221 = c.fn->held_()[6];  const Value t100113 = listOf(c[0]); Value k_49224 = element(t100113, 0.0); Value f3_49225 = element(t100113, 1.0); Value hot3_49226 = element(t100113, 2.0); Value i_49227 = c[1]; 
(void)({ const Value t100114 = p_49216; ({ const Value t100115[] = {k_49224, add(x_49218, Value(0.9)), add(y_49219, Value((num(i_49227) * num(gap3_49223)))), Value(1.6), (truthy(hot3_49226) ? TX(6389) : dim15_49222)}; invoke(t100114, NM(1528), SITE(65382), t100115, uint32_t(5)); }); });
(void)({ const Value t100116[] = {p_49216, add(x_49218, Value(2.4)), Value((num(add(y_49219, Value((num(i_49227) * num(gap3_49223))))) - 0.3)), Value((num(w_49220) - 2.4)), Value(0.6), f3_49225, (truthy(hot3_49226) ? TX(6389) : col_49221)}; call(G.bar_178, undefined, t100116, uint32_t(7)); });
return undefined;
}
// function 8067
Value w7189(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_49786 = c[0]; 
return ({ const Value t101445 = self; ({ const Value t101446[] = {TX(5008), t_49786}; invoke(t101445, NM(2647), SITE(66659), t101446, uint32_t(2)); }); });
}
// function 8378
Value w7236(const Call& c) { (void)c;     Value a2_49905 = c[0]; const Value t101863 = listOf(c[1]); Value g_49906 = element(t101863, 2.0); 
return add(a2_49905, g_49906);
}
// function 9509
Value w7355(const Call& c) { (void)c;     Value i_50542 = c[0]; 
return Value(equal(get(i_50542, NM(56), SITE(67921)), TX(56)));
}
// area 10156
Value w7386(const Call& c) { (void)c;     Value l_50651 = c[0]; 
double a2_50652 = 0.0;
{ double i_50653 = 0.0; double j_50654 = (num(lengthOf(l_50651, SITE(68019))) - 1.0);
for (; ({ double t103135 = i_50653; less(Value(t103135), lengthOf(l_50651, SITE(68020)), 0); }); (void)(j_50654 = ({ const double t103133 = i_50653; i_50653 = (t103133 + 1.0); t103133; }))) {
(void)(a2_50652 = ({ double t103139 = a2_50652; (t103139 + ({ double t103138 = ({ Value t103136 = element(element(l_50651, j_50654), 0.0); (num(t103136) * num(element(element(l_50651, i_50653), 1.0))); }); (t103138 - ({ Value t103137 = element(element(l_50651, i_50653), 0.0); (num(t103137) * num(element(element(l_50651, j_50654), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_50652) / 2.0));
}
// still3 11664
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value K_50952 = c[0]; Value H6_50953 = c[1]; Value far7_50954 = c[2]; Value own9_50955 = c[3]; 
return ({ Value t103631 = ({ const Value t103626 = K_50952; ({ const Value t103627[] = {H6_50953, far7_50954}; invoke(t103626, NM(312), SITE(68416), t103627, uint32_t(2)); }); }); double t103632 = (0.58 - (0.5 * num(({ const Value t103628[] = {K_50952}; call(G.roughOf_483, undefined, t103628, uint32_t(1)); })))); f181(K_50952, H6_50953, far7_50954, t103631, t103632, ({ const Value t103629 = get(K_50952, NM(186), SITE(68417)); ({ const Value t103630[] = {own9_50955}; invoke(t103629, NM(282), SITE(68418), t103630, uint32_t(1)); }); }), Value(90.0)); });
}
// far2 12337
Value w7513(const Call& c) { Globals& G = *now_; (void)c;     Value w_51312 = c[0]; Value X_51313 = c[1]; 
const Value t104537 = listOf(({ const Value t104535 = w_51312; ({ const Value t104536[] = {X_51313}; invoke(t104535, NM(416), SITE(69019), t104536, uint32_t(1)); }); })); Value a2_51314 = element(t104537, 0.0); Value b_51315 = element(t104537, 1.0); Value t_51316 = element(t104537, 2.0); double A3_51317 = (truthy(get(element(get(get(w_51312, NM(78), SITE(69020)), NM(408), SITE(69021)), a2_51314), NM(437), SITE(69022))) ? (1.0 - num(t_51316)) : 0.0); Value B13_51318 = (truthy(get(element(get(get(w_51312, NM(78), SITE(69023)), NM(408), SITE(69024)), b_51315), NM(437), SITE(69025))) ? t_51316 : Value(0.0));
Value o_51319 = (truthy(get(element(get(get(w_51312, NM(78), SITE(69030)), NM(408), SITE(69031)), a2_51314), NM(437), SITE(69032))) ? element(get(get(w_51312, NM(78), SITE(69026)), NM(408), SITE(69027)), a2_51314) : element(get(get(w_51312, NM(78), SITE(69028)), NM(408), SITE(69029)), b_51315));
return ({ const Value t104538[] = {Value(60.0), (truthy(get(o_51319, NM(355), SITE(69036))) ? ({ const Value t104539 = o_51319; ({ const Value t104540[] = {get(w_51312, NM(131), SITE(69033)), X_51313}; invoke(t104539, NM(355), SITE(69034), t104540, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t104541[] = {get(w_51312, NM(131), SITE(69035)), Value(1420.0), Value((num(X_51313) / 2600.0))}; call(G.noise_229, undefined, t104541, uint32_t(3)); })))))), ({ const Value t104542[] = {add(Value(A3_51317), B13_51318), Value(0.72), Value(0.96)}; call(G.ease_227, undefined, t104542, uint32_t(3)); })}; call(G.mix3_225, undefined, t104538, uint32_t(3)); });
}
// shape2 12733
Value w7552(const Call& c) { Globals& G = *now_; (void)c;     Value X_51509 = c[0]; Value z_51510 = c[1]; Value base10_51511 = c[2]; Value k_51512 = c[3]; Value sd_51513 = c[4]; Value w_51514 = c[5]; 
Value B13_51515 = ({ const Value t105044[] = {w_51514, X_51509}; call(G.far2_505, undefined, t105044, uint32_t(2)); }); Value q2_51516 = ({ const Value t105045[] = {sd_51513, add(Value(1440.0), k_51512), Value((num(X_51509) / ((num(z_51510) * 0.22) + 90.0)))}; call(G.noise_229, undefined, t105045, uint32_t(3)); }); double up6_51517 = Jmax(0.0, ((num(base10_51511) - G.LEVEL_538) - 5.0));
if (less(z_51510, Value(62.0), 0)) {
return Value((num(base10_51511) - 0.5));
}
if (less(z_51510, Value(80.0), 0)) {
return Value((up6_51517 + ({ double t105046 = (G.LEVEL_538 + 1.4); Jmax(t105046, (Jmin(num(base10_51511), (G.LEVEL_538 + 5.0)) - 2.2)); })));
}
if (less(z_51510, B13_51515, 0)) {
return Value(((up6_51517 + G.LEVEL_538) - 4.0));
}
if (less(z_51510, Value(1000.0), 0)) {
return Value(({ double t105047 = ((up6_51517 + G.LEVEL_538) + 4.0); (t105047 + (0.4 * num(q2_51516))); }));
}
return Value(({ double t105051 = ({ double t105050 = ((up6_51517 + G.LEVEL_538) + 7.0); (t105050 + ({ double t105049 = (less(z_51510, Value(3000.0), 1) ? 34.0 : 7.0); (t105049 * num(add(Value(0.5), ({ const Value t105048[] = {sd_51513, add(Value(1441.0), k_51512), Value((num(X_51509) / ((num(z_51510) * 0.8) + 300.0)))}; call(G.noise_229, undefined, t105048, uint32_t(3)); })))); })); }); (t105051 + (2.0 * num(q2_51516))); }));
}
// h 13465
Value w7614(const Call& c) { (void)c;     Value o_51869 = c[0]; 
return Value((4.1 + ((16.6 - num(o_51869)) * 0.087)));
}
// topSide 13515
Value w7643(const Call& c) { Globals& G = *now_; (void)c;     Value land2_51904 = c[0]; Value i_51905 = c[1]; 
Value k_51906 = ({ const Value t106066[] = {land2_51904, i_51905}; call(G.kindOf_603, undefined, t106066, uint32_t(2)); }); Value S37_51907 = element(G.SLABS_568, k_51906);
return (truthy(S37_51907) ? Value(function(w7644, "", 0, {S37_51907}, 2)) : (equal(k_51906, TX(135)) ? Value(function(w7645, "", 1, {}, 2)) : (equal(k_51906, TX(134)) ? Value(function(w7646, "", 1, {}, 2)) : (equal(k_51906, TX(139)) ? Value(function(w7647, "", 0, {}, 2)) : (equal(k_51906, TX(129)) ? Value(function(w7648, "", 0, {}, 2)) : (equal(k_51906, TX(138)) ? Value(function(w7649, "", 0, {}, 2)) : null))))));
}
// forester 15538
Value w7811(const Call& c) { Globals& G = *now_; (void)c;     Value K_52925 = c[0]; Value q2_52926 = c[1]; Value T5_52927 = c[2]; 
(void)({ const Value t109144 = G.littles2_656; ({ const Value t109145[] = {K_52925, q2_52926, T5_52927}; invoke(t109144, NM(2711), SITE(72131), t109145, uint32_t(3)); }); });
const Value t109146 = K_52925; needObject(t109146); Value c2_52928 = get(t109146, NM(154), SITE(72132)); const Value t109147 = T5_52927; needObject(t109147); Value m3_52929 = get(t109147, NM(250), SITE(72133));
{ double j_52930 = 0.0;
for (; (j_52930 < 4.0); (j_52930 = (j_52930 + 1.0))) {
{
const Value t109152 = listOf(({ const Value t109149 = T5_52927; ({ const Value t109150[] = {({ Value t109151 = add(get(q2_52926, NM(77), SITE(72134)), Value(5.0)); add(t109151, Value((Jmod(j_52930, 3.0) * 0.2))); })}; invoke(t109149, NM(53), SITE(72135), t109150, uint32_t(1)); }); })); Value x_52931 = element(t109152, 0.0); Value y_52932 = element(t109152, 1.0);
(void)({ const Value t109155 = ({ const Value t109153 = T5_52927; ({ const Value t109154[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t109153, NM(176), SITE(72136), t109154, uint32_t(1)); }); }); set(c2_52928, NM(173), t109155, SITE(72137)); t109155; });
(void)({ const double t109156 = Jmax(1.4, (0.34 * num(m3_52929))); set(c2_52928, NM(177), Value(t109156), SITE(72138)); t109156; });
(void)({ const Value t109157 = c2_52928; invoke(t109157, NM(174), SITE(72139), nullptr, uint32_t(0)); });
(void)({ const Value t109158 = c2_52928; ({ const Value t109159[] = {x_52931, Value((num(y_52932) - ((0.2 + (j_52930 * 0.34)) * num(m3_52929))))}; invoke(t109158, NM(181), SITE(72140), t109159, uint32_t(2)); }); });
(void)({ const Value t109160 = c2_52928; ({ const Value t109161[] = {add(x_52931, Value((6.0 * num(m3_52929)))), Value((num(y_52932) - ((0.2 + (j_52930 * 0.34)) * num(m3_52929))))}; invoke(t109160, NM(180), SITE(72141), t109161, uint32_t(2)); }); });
(void)({ const Value t109162 = c2_52928; invoke(t109162, NM(178), SITE(72142), nullptr, uint32_t(0)); });
(void)({ const Value t109165 = ({ const Value t109163 = T5_52927; ({ const Value t109164[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t109163, NM(176), SITE(72143), t109164, uint32_t(1)); }); }); set(c2_52928, NM(25), t109165, SITE(72144)); t109165; });
(void)({ const Value t109166 = get(T5_52927, NM(254), SITE(72145)); set(c2_52928, NM(173), t109166, SITE(72146)); t109166; });
(void)({ const double t109167 = 0.6; set(c2_52928, NM(177), Value(t109167), SITE(72147)); t109167; });
(void)({ const Value t109168 = c2_52928; invoke(t109168, NM(174), SITE(72148), nullptr, uint32_t(0)); });
(void)({ const Value t109169 = c2_52928; ({ const Value t109170[] = {x_52931, Value((num(y_52932) - ((0.2 + (j_52930 * 0.34)) * num(m3_52929)))), Value((0.1 * num(m3_52929))), Value((0.17 * num(m3_52929))), Value(0.0), Value(0.0), Value(G.TAU11_637)}; invoke(t109169, NM(175), SITE(72149), t109170, uint32_t(7)); }); });
(void)({ const Value t109171 = c2_52928; invoke(t109171, NM(176), SITE(72150), nullptr, uint32_t(0)); });
(void)({ const Value t109172 = c2_52928; invoke(t109172, NM(178), SITE(72151), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t109173 = K_52925; ({ const Value t109174[] = {add(get(q2_52926, NM(77), SITE(72152)), Value(4.2)), get(q2_52926, NM(133), SITE(72153)), made(SHAPE(1298), {TX(6633), TX(6634), Value(1.0), TX(6635), TX(666), Value(1.0)})}; invoke(t109173, NM(151), SITE(72154), t109174, uint32_t(3)); }); });
return undefined;
}
// afloat 15995
Value w7832(const Call& c) { Globals& G = *now_; (void)c;     Value K_53063 = c[0]; Value i_53064 = c[1]; Value T5_53065 = c[2]; Value v_53066 = c[3]; Value way3_53067 = c[4]; Value t109529 = c[5]; if (t109529.undef()) t109529 = get(i_53064, NM(133), SITE(72429)); Value z_53068 = t109529; 
Value R4_53069 = ({ const Value t109530[] = {K_53063}; call(G.river2_669, undefined, t109530, uint32_t(1)); });
if (!truthy(R4_53069)) {
return null;
}
double dir_53070 = (less(({ const Value t109531 = T5_53065; ({ const Value t109532[] = {Value(2.0)}; invoke(t109531, NM(152), SITE(72430), t109532, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_53071 = ({ Value t109536 = get(i_53064, NM(77), SITE(72431)); add(t109536, (truthy(v_53066) ? ({ const Value t109533[] = {K_53063, way3_53067, v_53066, ({ const Value t109534 = T5_53065; ({ const Value t109535[] = {Value(3.0)}; invoke(t109534, NM(152), SITE(72432), t109535, uint32_t(1)); }); }), Value(dir_53070)}; call(G.run_428, undefined, t109533, uint32_t(5)); }) : Value(0.0))); }); double m3_53072 = ({ Value t109537 = get(K_53063, NM(196), SITE(72433)); (num(t109537) / num(add(z_53068, get(K_53063, NM(300), SITE(72434))))); }); Value X_53073 = ({ const Value t109538 = K_53063; ({ const Value t109539[] = {x_53071, z_53068}; invoke(t109538, NM(311), SITE(72435), t109539, uint32_t(2)); }); });
Value deep4_53074 = ({ const Value t109540[] = {Value(({ Value t109543 = get(R4_53069, NM(438), SITE(72436)); (num(t109543) - num(({ const Value t109541 = get(K_53063, NM(78), SITE(72437)); ({ const Value t109542[] = {x_53071, z_53068}; invoke(t109541, NM(53), SITE(72438), t109542, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_227, undefined, t109540, uint32_t(3)); });
if (less(deep4_53074, Value(0.03), 0)) {
return null;
}
(void)({ const Value t109544 = get(K_53063, NM(154), SITE(72439)); const Value t109546 = get(t109544, NM(45), SITE(72440)); const double t109547 = (num(t109546) * num(deep4_53074)); set(t109544, NM(45), Value(t109547), SITE(72441)); t109547; });
return made(SHAPE(1308), {Value(dir_53070), X_53073, ({ const Value t109548 = K_53063; ({ const Value t109549[] = {get(R4_53069, NM(438), SITE(72442)), z_53068}; invoke(t109548, NM(312), SITE(72443), t109549, uint32_t(2)); }); }), Value(m3_53072), ({ Obj* t109550 = object(4); copyInto(t109550, T5_53065); t109550->put(NM(108), X_53073); t109550->put(NM(8), ({ const Value t109551 = K_53063; ({ const Value t109552[] = {get(R4_53069, NM(438), SITE(72444)), z_53068}; invoke(t109551, NM(312), SITE(72445), t109552, uint32_t(2)); }); })); t109550->put(NM(250), Value(m3_53072)); Value{t109550}; })});
}
// mesa 17235
Value w7916(const Call& c) { Globals& G = *now_; (void)c;     Value sd_53789 = c[0]; Value X_53790 = c[1]; Value z_53791 = c[2]; 
return ({ const Value t111838[] = {({ Value t111841 = ({ const Value t111839[] = {sd_53789, Value((1660.0 + double(i32((num(z_53791) / 700.0)) | i32(0.0)))), Value((num(X_53790) / ((num(z_53791) * 0.5) + 260.0)))}; call(G.noise_229, undefined, t111839, uint32_t(3)); }); add(t111841, Value((0.12 * num(({ const Value t111840[] = {sd_53789, Value(1661.0), Value((num(X_53790) / ((num(z_53791) * 0.06) + 40.0)))}; call(G.noise_229, undefined, t111840, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_227, undefined, t111838, uint32_t(3)); });
}
// firstOld 17952
Value w7978(const Call& c) { (void)c;     Value world_54180 = c[0]; Value s2_54181 = c[1]; 
Value c2_54182 = ({ const Value t112566 = world_54180; ({ const Value t112567[] = {s2_54181}; invoke(t112566, NM(112), SITE(74231), t112567, uint32_t(1)); }); });
while (less(get(c2_54182, NM(123), SITE(74232)), Value(0.0), 1)) {
{
(void)(c2_54182 = ({ const Value t112568 = world_54180; ({ const Value t112569[] = {Value((num(get(c2_54182, NM(123), SITE(74233))) - 1.0))}; invoke(t112568, NM(112), SITE(74234), t112569, uint32_t(1)); }); }));
if (equal(get(c2_54182, NM(114), SITE(74235)), TX(6653))) {
return Value(false);
}
}
}
return Value(true);
}
// r 18052
Value w7985(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_54200 = c.fn->held_()[0];  Value n3_54203 = c[0]; 
return ({ const Value t112676[] = {Value(double(i32((num(h4_54200) * 999.0)) | i32(0.0))), n3_54203}; call(G.hash_228, undefined, t112676, uint32_t(2)); });
}
// function 18079
Value w7989(const Call& c) { (void)c;     Value R4_54216 = c[0]; 
return Value((truthy(get(R4_54216, NM(391), SITE(74330))) ? 1.0 : 0.0));
}
// busker 19071
Value w8067(const Call& c) { Globals& G = *now_; (void)c;     Value K_54577 = c[0]; Value q2_54578 = c[1]; Value T5_54579 = c[2]; 
if (!truthy(({ const Value t113532[] = {K_54577}; call(G.out_742, undefined, t113532, uint32_t(1)); }))) {
return undefined;
}
Value P15_54580 = f128(K_54577, T5_54579, undefined); double t_54581 = (num(get(K_54577, NM(148), SITE(74867))) * 5.0);
(void)({ const Value t113533[] = {K_54577, q2_54578, Value(0.0), made(SHAPE(1334), {TX(696), Value(1.0), Value(2.0), TX(6686)})}; call(G.one2_744, undefined, t113533, uint32_t(4)); });
(void)({ const Value t113534 = P15_54580; ({ const Value t113535[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t113534, NM(263), SITE(74868), t113535, uint32_t(5)); }); });
(void)({ const Value t113536 = P15_54580; ({ const Value t113537[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_54581))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t113536, NM(261), SITE(74869), t113537, uint32_t(3)); }); });
(void)({ const Value t113538 = P15_54580; ({ const Value t113539[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t113538, NM(263), SITE(74870), t113539, uint32_t(5)); }); });
{ double e_54582 = 0.0;
for (; (e_54582 < 5.0); (e_54582 = (e_54582 + 1.0))) {
(void)({ const Value t113541[] = {K_54577, q2_54578, Value((2.6 + (e_54582 * 0.85))), made(SHAPE(1331), {Value((-1.0)), ((e_54582 == 2.0) ? TX(1015) : TX(65))}), Value((e_54582 + 1.0))}; call(G.one2_744, undefined, t113541, uint32_t(5)); });
} }
(void)({ const Value t113542 = K_54577; ({ const Value t113543[] = {add(get(q2_54578, NM(77), SITE(74871)), Value(2.0)), get(q2_54578, NM(133), SITE(74872)), ({ const Value t113544[] = {K_54577, add(get(q2_54578, NM(135), SITE(74873)), Value(9.0)), made(SHAPE(209), {Value((-1.0))})}; call(G.kids_431, undefined, t113544, uint32_t(3)); })}; invoke(t113542, NM(151), SITE(74874), t113543, uint32_t(3)); }); });
return undefined;
}
// species 19470
Value w8104(const Call& c) { (void)c;     Value r_54804 = c[0]; 
return (less(r_54804, Value(0.62), 0) ? listed({TX(86), Value(9.0), Value(16.0)}) : (less(r_54804, Value(0.78), 0) ? listed({TX(1823), Value(16.0), Value(25.0)}) : listed({TX(92), Value(1.5), Value(4.0)})));
}
// species 19644
Value w8109(const Call& c) { (void)c;     Value r_54809 = c[0]; 
return (less(r_54809, Value(0.5), 0) ? listed({TX(86), Value(7.0), Value(13.0)}) : (less(r_54809, Value(0.62), 0) ? listed({TX(1823), Value(13.0), Value(20.0)}) : listed({TX(92), Value(1.5), Value(4.0)})));
}
// at2 20572
Value w8139(const Call& c) { (void)c;     Value C6_54910 = c[0]; Value u_54911 = c[1]; 
const Value t114292 = listOf(get(C6_54910, NM(154), SITE(75287))); Value c42_54912 = element(t114292, 0.0); Value c5_54913 = element(t114292, 1.0); Value c6_54914 = element(t114292, 2.0); Value c7_54915 = element(t114292, 3.0); Value T5_54916 = get(C6_54910, NM(550), SITE(75288));
return listed({Value((num(u_54911) * num(({ Value t114295 = get(C6_54910, NM(182), SITE(75289)); add(t114295, Value((num(u_54911) * ({ double t114294 = (num(get(C6_54910, NM(120), SITE(75290))) / 2.0); (t114294 + (num(u_54911) * ({ double t114293 = (num(get(C6_54910, NM(371), SITE(75291))) / 6.0); (t114293 + (num(u_54911) * num(add(c42_54912, Value((num(u_54911) * num(add(c5_54913, Value((num(u_54911) * num(add(c6_54914, Value((num(u_54911) * num(c7_54915))))))))))))))); }))); })))); })))), Value((num(({ Value t114301 = get(C6_54910, NM(182), SITE(75292)); add(t114301, Value((num(u_54911) * num(({ Value t114300 = get(C6_54910, NM(120), SITE(75293)); add(t114300, Value((num(u_54911) * ({ double t114299 = (num(get(C6_54910, NM(371), SITE(75294))) / 2.0); (t114299 + (num(u_54911) * ({ double t114298 = (4.0 * num(c42_54912)); (t114298 + (num(u_54911) * ({ double t114297 = (5.0 * num(c5_54913)); (t114297 + (num(u_54911) * ({ double t114296 = (6.0 * num(c6_54914)); (t114296 + ((num(u_54911) * 7.0) * num(c7_54915))); }))); }))); }))); })))); }))))); })) / num(T5_54916))), Value(((num(({ Value t114306 = get(C6_54910, NM(120), SITE(75295)); add(t114306, Value((num(u_54911) * num(({ Value t114305 = get(C6_54910, NM(371), SITE(75296)); add(t114305, Value((num(u_54911) * ({ double t114304 = (12.0 * num(c42_54912)); (t114304 + (num(u_54911) * ({ double t114303 = (20.0 * num(c5_54913)); (t114303 + (num(u_54911) * ({ double t114302 = (30.0 * num(c6_54914)); (t114302 + ((num(u_54911) * 42.0) * num(c7_54915))); }))); }))); })))); }))))); })) / num(T5_54916)) / num(T5_54916))), Value((((num(({ Value t114310 = get(C6_54910, NM(371), SITE(75297)); add(t114310, Value((num(u_54911) * ({ double t114309 = (24.0 * num(c42_54912)); (t114309 + (num(u_54911) * ({ double t114308 = (60.0 * num(c5_54913)); (t114308 + (num(u_54911) * ({ double t114307 = (120.0 * num(c6_54914)); (t114307 + ((num(u_54911) * 210.0) * num(c7_54915))); }))); }))); })))); })) / num(T5_54916)) / num(T5_54916)) / num(T5_54916)))});
}
// box 21244
Value w8170(const Call& c) { (void)c;     Value c2_54988 = c[0]; Value a2_54989 = c[1]; Value b_54990 = c[2]; Value y_54991 = c[3]; 
(void)({ const Value t114432 = c2_54988; ({ const Value t114433[] = {a2_54989, add(y_54991, Value(0.1))}; invoke(t114432, NM(181), SITE(75354), t114433, uint32_t(2)); }); });
(void)({ const Value t114434 = c2_54988; ({ const Value t114435[] = {a2_54989, add(y_54991, Value(0.38)), add(a2_54989, Value(0.2)), add(y_54991, Value(0.4))}; invoke(t114434, NM(227), SITE(75355), t114435, uint32_t(4)); }); });
(void)({ const Value t114436 = c2_54988; ({ const Value t114437[] = {Value((num(b_54990) - 0.3)), add(y_54991, Value(0.4))}; invoke(t114436, NM(180), SITE(75356), t114437, uint32_t(2)); }); });
(void)({ const Value t114438 = c2_54988; ({ const Value t114439[] = {add(b_54990, Value(0.2)), add(y_54991, Value(0.34)), add(b_54990, Value(0.3)), add(y_54991, Value(0.1))}; invoke(t114438, NM(227), SITE(75357), t114439, uint32_t(4)); }); });
(void)({ const Value t114440 = c2_54988; invoke(t114440, NM(179), SITE(75358), nullptr, uint32_t(0)); });
return Value(true);
}
// function 23141
Value w8303(const Call& c) { (void)c;   const Value o_55564 = c.fn->held_()[0]; const Value v_55559 = c.fn->held_()[1];  Value q2_55569 = c[0]; 
return Value((((((!equal(q2_55569, o_55564) && less(get(q2_55569, NM(139), SITE(77003)), Value(0.0), 1)) && !truthy(get(q2_55569, NM(541), SITE(77004)))) && ({ Value t116015 = get(q2_55569, NM(182), SITE(77005)); less(t116015, Value((num(v_55559) - 2.5)), 0); })) && (std::fabs(({ Value t116016 = get(q2_55569, NM(77), SITE(77006)); (num(t116016) - num(get(o_55564, NM(77), SITE(77007)))); })) < 14.0)) && (std::fabs(({ Value t116017 = get(q2_55569, NM(53), SITE(77008)); (num(t116017) - num(get(o_55564, NM(53), SITE(77009)))); })) > 0.6)));
}
// doze 26132
Value w8533(const Call& c) { Globals& G = *now_; (void)c;     Value t_56869 = c[0]; 
return made(SHAPE(1419), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t119882[] = {Value((num(t_56869) * 1.3))}; call(G.sin2_1004, undefined, t119882, uint32_t(1)); })))))});
}
// fiddle 26161
Value w8547(const Call& c) { Globals& G = *now_; (void)c;     Value t_56888 = c[0]; 
return made(SHAPE(1428), {listed({Value(0.42), Value(0.06)}), listed({Value((0.3 + (0.12 * num(({ const Value t119921[] = {Value((num(t_56888) * 8.0))}; call(G.sin2_1004, undefined, t119921, uint32_t(1)); }))))), Value((0.02 - (0.1 * num(({ const Value t119922[] = {Value((num(t_56888) * 8.0))}; call(G.sin2_1004, undefined, t119922, uint32_t(1)); })))))}), Value(0.14), Value((0.03 * num(({ const Value t119923[] = {Value((num(t_56888) * 4.0))}; call(G.sin2_1004, undefined, t119923, uint32_t(1)); })))), listed({listed({Value(0.12), Value((0.04 * num(({ const Value t119924[] = {Value(0.0), ({ const Value t119925[] = {Value((num(t_56888) * 8.0))}; call(G.sin2_1004, undefined, t119925, uint32_t(1)); })}; call(G.max2_1007, undefined, t119924, uint32_t(2)); }))))}), listed({Value((-0.06)), Value(0.0)})})});
}
// cap4 30411
Value w8710(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_57357 = c.fn->held_()[0];  Value X_57361 = c[0]; Value d_57362 = c[1]; 
return Value((!truthy(({ const Value t120709 = self; ({ const Value t120710[] = {Value(std::floor(({ Value t120711 = add(X_57361, d_57362); (num(t120711) / G.STEP3_1133); }))), side7_57357}; invoke(t120709, NM(126), SITE(81587), t120710, uint32_t(2)); }); })) && !equal(({ const Value t120712 = self; ({ const Value t120713[] = {add(X_57361, d_57362), side7_57357}; invoke(t120712, NM(399), SITE(81588), t120713, uint32_t(2)); }); }), TX(60))));
}
// function 30491
Value w8724(const Call& c) { (void)c;     Value q2_57434 = c[0]; 
return ({ Arr* t120896 = array(3); t120896->push(element(q2_57434, 0.0)); t120896->push(Value((num(element(q2_57434, 1.0)) * 0.06))); spread(t120896, ({ const Value t120897 = q2_57434; ({ const Value t120898[] = {Value(2.0)}; invoke(t120897, NM(226), SITE(81720), t120898, uint32_t(1)); }); })); Value{t120896}; });
}
// bodyOf2 30687
Value w8749(const Call& c) { Globals& G = *now_; (void)c;     Value o_57509 = c[0]; Value mid5_57510 = c[1]; 
return ({ const Value t121029[] = {get(o_57509, NM(77), SITE(81798)), ({ const Value t121030[] = {Value((num(get(o_57509, NM(77), SITE(81799))) - num(mid5_57510))), ({ const Value t121031 = get(o_57509, NM(879), SITE(81800)); !t121031.none() ? t121031 : get(o_57509, NM(878), SITE(81801)); })}; call(G.lat_1165, undefined, t121030, uint32_t(2)); }), get(o_57509, NM(58), SITE(81802)), ({ const Value t121032[] = {o_57509}; call(G.width_1171, undefined, t121032, uint32_t(1)); }), ({ Value t121036 = ({ const Value t121033 = get(o_57509, NM(632), SITE(81803)); truthy(t121033) ? t121033 : Value(0.0); }); add(t121036, ({ const Value t121034[] = {Value((num(get(o_57509, NM(77), SITE(81804))) - num(mid5_57510))), ({ const Value t121035 = get(o_57509, NM(879), SITE(81805)); !t121035.none() ? t121035 : get(o_57509, NM(878), SITE(81806)); })}; call(G.slope_1169, undefined, t121034, uint32_t(2)); })); })}; call(G.box3_1172, undefined, t121029, uint32_t(5)); });
}
// function 30854
Value w8783(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_57594 = c[0]; 
return Value(!truthy(({ const Value t121216 = ({ const Value t121215 = get(self, NM(896), SITE(81992)); invoke(t121215, NM(285), SITE(81993), nullptr, uint32_t(0)); }); ({ const Value t121217[] = {Value(function(w8784, "", 1, {q2_57594}, 2))}; invoke(t121216, NM(55), SITE(81994), t121217, uint32_t(1)); }); })));
}
// busy3 30983
Value w8796(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(581), SITE(82197)), SITE(82198)), Value(0.0), 1) || less(get(self, NM(2871), SITE(82199)), Value(0.0), 1)));
}
// function 30993
Value w8797(const Call& c) { (void)c;   const Value busy3_57636 = c.fn->held_()[0]; const Value S37_57632 = c.fn->held_()[1]; const Value T5_57638 = c.fn->held_()[2];   
return ({ const Value t121449 = call(busy3_57636, undefined, nullptr, uint32_t(0)); truthy(t121449) ? t121449 : Value(less(get(S37_57632, NM(147), SITE(82200)), T5_57638, 1)); });
}
// at15 32335
Value f8882(Value q2_58081, Value i_58064) { Globals& G = *now_; 
return ({ const Value t122912[] = {i_58064, q2_58081}; call(G.dockAt_780, undefined, t122912, uint32_t(2)); });
}
// bring 32344
Value w8887(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t122922 = c[0]; if (t122922.undef()) t122922 = Value(object()); Value o_58091 = t122922; 
Value i_58092 = get(self, NM(135), SITE(83032)); bool rest5_58093 = equal(({ Value t122924; t122924 = ({ const Value t122925 = i_58092; if (t122925.none()) goto L122923; get(t122925, NM(56), SITE(83033)); }); L122923: t122924; }), TX(41)); Value lane3_58094 = (rest5_58093 ? TX(1163) : ({ const Value t122926 = get(o_58091, NM(537), SITE(83034)); truthy(t122926) ? t122926 : TX(1163); })); Value land2_58095 = get(get(get(self, NM(4), SITE(83035)), NM(78), SITE(83036)), NM(613), SITE(83037));
if ((!truthy(i_58092) || less(lengthOf(get(self, NM(198), SITE(83038)), SITE(83039)), Value(6.0), 1))) {
return null;
}
if (truthy(({ const bool t122932 = equal(lane3_58094, TX(988)); !t122932 ? Value(t122932) : ({ const Value t122931 = ({ const Value t122927 = get(self, NM(198), SITE(83040)); ({ const Value t122928[] = {Value(function(w8888, "", 1, {}, 2))}; invoke(t122927, NM(55), SITE(83041), t122928, uint32_t(1)); }); }); truthy(t122931) ? t122931 : Value(less(lengthOf(({ const Value t122929 = get(self, NM(198), SITE(83042)); ({ const Value t122930[] = {Value(function(w8889, "", 1, {i_58092}, 2))}; invoke(t122929, NM(52), SITE(83043), t122930, uint32_t(1)); }); }), SITE(83044)), Value(1.0), 1)); }); }))) {
return null;
}
Value k_58096 = ({ const Value t122945 = get(o_58091, NM(158), SITE(83045)); truthy(t122945) ? t122945 : element(({ const Value t122933[] = {({ const Value t122942 = ({ const Value t122941 = ({ const Value t122940 = ({ const Value t122939 = ({ Value t122935; t122935 = ({ const Value t122936 = get(get(self, NM(4), SITE(83046)), NM(78), SITE(83047)); const Value t122937 = get(t122936, NM(374), SITE(83048)); if (t122937.none()) goto L122934; ({ const Value t122938[] = {get(self, NM(4), SITE(83049)), get(i_58092, NM(77), SITE(83050))}; call(t122937, t122936, t122938, uint32_t(2)); }); }); L122934: t122935; }); !truthy(t122939) ? t122939 : get(land2_58095, NM(1752), SITE(83051)); }); truthy(t122940) ? t122940 : get(land2_58095, NM(1425), SITE(83052)); }); truthy(t122941) ? t122941 : G.KINDS5_1249; }); ({ const Value t122943[] = {Value(function(w8890, "", 1, {}, 2))}; invoke(t122942, NM(52), SITE(83053), t122943, uint32_t(1)); }); }), ({ const Value t122944 = self; invoke(t122944, NM(152), SITE(83054), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t122933, uint32_t(2)); }), 0.0); }); Value len2_58097 = get(f488(k_58096, undefined), NM(58), SITE(83055)); Value p_58098 = (equal(lane3_58094, TX(988)) ? made(SHAPE(1471), {Value((-1.0)), ({ Value t122947 = get(i_58092, NM(77), SITE(83056)); add(t122947, ({ const Value t122946 = get(o_58091, NM(7), SITE(83057)); !t122946.none() ? t122946 : Value((-3.0)); })); })}) : (truthy(get(o_58091, NM(518), SITE(83061))) ? ({ const Value t122952 = ({ const Value t122948 = self; ({ const Value t122949[] = {lane3_58094, len2_58097, Value(false)}; invoke(t122948, NM(2878), SITE(83058), t122949, uint32_t(3)); }); }); truthy(t122952) ? t122952 : ({ const Value t122950 = self; ({ const Value t122951[] = {lane3_58094, len2_58097, Value(true)}; invoke(t122950, NM(2878), SITE(83059), t122951, uint32_t(3)); }); }); }) : ({ const Value t122953 = self; ({ const Value t122954[] = {lane3_58094, len2_58097}; invoke(t122953, NM(2878), SITE(83060), t122954, uint32_t(2)); }); })));
if (!truthy(p_58098)) {
return null;
}
Value c2_58099 = get(land2_58095, NM(282), SITE(83062)); Value g_58100 = made(SHAPE(1472), {lane3_58094, (rest5_58093 ? TX(16) : element(G.HOME_1252, lane3_58094)), element(G.YARD_1160, (rest5_58093 ? TX(16) : lane3_58094)), Value(0.0), get(p_58098, NM(914), SITE(83063)), k_58096, TX(2), Value(1.0), len2_58097, get(p_58098, NM(941), SITE(83064)), Value(({ double t122956 = ({ Value t122955 = get(i_58092, NM(77), SITE(83065)); (num(t122955) - num(get(G.STOP_774, NM(125), SITE(83066)))); }); (t122956 - (truthy(get(o_58091, NM(976), SITE(83067))) ? 20.0 : 60.0)); })), Value((truthy(get(o_58091, NM(976), SITE(83068))) ? 24.0 : 17.0)), Value((-1.0)), ({ const Value t122959 = get(o_58091, NM(282), SITE(83069)); truthy(t122959) ? t122959 : element(c2_58099, double(i32(({ Value t122958 = ({ const Value t122957 = self; invoke(t122957, NM(152), SITE(83070), nullptr, uint32_t(0)); }); (num(t122958) * num(lengthOf(c2_58099, SITE(83071)))); })) | i32(0.0))); }), ({ const Value t122960 = get(o_58091, NM(961), SITE(83072)); truthy(t122960) ? t122960 : TX(2459); }), Value(0.0), Value(0.0), Value(std::floor((num(({ const Value t122961 = self; invoke(t122961, NM(152), SITE(83073), nullptr, uint32_t(0)); })) * 1000000.0))), Value(!!truthy(get(o_58091, NM(518), SITE(83074)))), Value(1000000000.0), Value(!!truthy(get(o_58091, NM(976), SITE(83075))))});
(void)({ const Value t122962 = get(g_58100, NM(465), SITE(83076)); set(g_58100, NM(522), t122962, SITE(83077)); t122962; });
Value L3_58101 = (equal(Value(kindOf(get(land2_58095, NM(1463), SITE(83081)))), TX(115)) ? ({ const Value t122963 = land2_58095; ({ const Value t122964[] = {k_58096, ({ const Value t122965 = get(self, NM(966), SITE(83078)); truthy(t122965) ? t122965 : made(SHAPE(422), {Value(0.0)}); })}; invoke(t122963, NM(1463), SITE(83079), t122964, uint32_t(2)); }); }) : ({ Value t122967; t122967 = ({ const Value t122968 = get(land2_58095, NM(1463), SITE(83080)); if (t122968.none()) goto L122966; element(t122968, k_58096); }); L122966: t122967; }));
if (truthy(({ const Value t122971 = L3_58101; !truthy(t122971) ? t122971 : Value(({ Value t122970 = ({ const Value t122969 = self; invoke(t122969, NM(152), SITE(83082), nullptr, uint32_t(0)); }); less(t122970, element(L3_58101, 1.0), 0); })); }))) {
(void)({ const Value t122974 = element(({ const Value t122972[] = {element(L3_58101, 0.0), ({ const Value t122973 = self; invoke(t122973, NM(152), SITE(83083), nullptr, uint32_t(0)); })}; call(G.pick2_870, undefined, t122972, uint32_t(2)); }), 0.0); set(g_58100, NM(597), t122974, SITE(83084)); t122974; });
}
for (Walk t122975(get(self, NM(198), SITE(83085))); t122975.next();) { Value q2_58105 = t122975.now();
if (({ double t122978 = std::fabs(({ Value t122976 = get(q2_58105, NM(77), SITE(83086)); (num(t122976) - num(get(g_58100, NM(77), SITE(83087)))); })); (t122978 < ((num(({ Value t122977 = get(q2_58105, NM(58), SITE(83088)); add(t122977, get(g_58100, NM(58), SITE(83089))); })) / 2.0) + 6.0)); })) {
return null;
}
}
(void)({ const Value t122979 = get(self, NM(198), SITE(83090)); ({ const Value t122980[] = {g_58100}; invoke(t122979, NM(2), SITE(83091), t122980, uint32_t(1)); }); });
return g_58100;
}
// group 33197
Value w8955(const Call& c) { (void)c;     Value S37_58356 = c[0]; Value who4_58357 = c[1]; Value n3_58358 = c[2]; Value t124049 = c[3]; if (t124049.undef()) t124049 = TX(12); Value from3_58359 = t124049; Value t124050 = c[4]; if (t124050.undef()) t124050 = Value(0.9); Value gap3_58360 = t124050; 
return ({ const Value t124051 = global(NM(169), SITE(84066)); ({ const Value t124052[] = {made(SHAPE(12), {n3_58358}), Value(function(w8956, "", 2, {S37_58356, who4_58357, from3_58359, gap3_58360}, 2))}; invoke(t124051, NM(125), SITE(84067), t124052, uint32_t(2)); }); });
}
// function 38946
Value w9097(const Call& c) { (void)c;   const Value R4_58782 = c.fn->held_()[0];   
return Value(less(get(R4_58782, NM(388), SITE(85860)), Value(0.05), 0));
}
// function 39881
Value w9248(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59272 = c.fn->held_()[0];  Value q2_59274 = c[0]; 
return ({ const Value t128030 = K_59272; ({ const Value t128031[] = {({ const Value t128032 = K_59272; ({ const Value t128033[] = {({ const Value t128034[] = {q2_59274}; call(G.hx4_1349, undefined, t128034, uint32_t(1)); })}; invoke(t128032, NM(895), SITE(87255), t128033, uint32_t(1)); }); })}; invoke(t128030, NM(248), SITE(87256), t128031, uint32_t(1)); }); });
}
// function 39925
Value w9253(const Call& c) { (void)c;     Value v_59283 = c[0]; 
return ({ const Value t128062 = ({ const Value t128060 = Value(Jround((num(v_59283) * 0.62))); ({ const Value t128061[] = {Value(16.0)}; invoke(t128060, NM(1014), SITE(87280), t128061, uint32_t(1)); }); }); ({ const Value t128063[] = {Value(2.0), TX(10)}; invoke(t128062, NM(1015), SITE(87281), t128063, uint32_t(2)); }); });
}
// X 39936
Value f9255(Value v_59294, Value x_59286, Value m3_59288, Value d_59291) { 
return add(x_59286, Value(((num(v_59294) * num(m3_59288)) * num(d_59291))));
}
Value w9255(const Call& c) { (void)c; const Value x_59286 = c.fn->held_()[0]; const Value m3_59288 = c.fn->held_()[1]; const Value d_59291 = c.fn->held_()[2]; return Value(f9255(c[0], x_59286, m3_59288, d_59291)); }
// stream 40065
Value w9274(const Call& c) { Globals& G = *now_; (void)c;     Value K_59409 = c[0]; Value a2_59410 = c[1]; Value x_59411 = c[2]; Value y_59412 = c[3]; Value m3_59413 = c[4]; Value t_59414 = c[5]; 
Value P15_59415 = ({ const Value t128242[] = {K_59409, a2_59410, x_59411, y_59412, m3_59413}; call(G.pen2_1366, undefined, t128242, uint32_t(5)); });
(void)({ const Value t128243 = P15_59415; ({ const Value t128244[] = {listed({listed({Value(0.0), ({ const Value t128245 = get(a2_59410, NM(197), SITE(87369)); truthy(t128245) ? t128245 : Value(0.85); })}), listed({Value(0.18), Value((num(({ const Value t128246 = get(a2_59410, NM(197), SITE(87370)); truthy(t128246) ? t128246 : Value(0.85); })) * 0.8))}), listed({Value(0.34), Value(0.0)})}), ({ const Value t128247 = K_59409; ({ const Value t128248[] = {listed({Value(226.0), Value(210.0), Value(140.0)}), Value(0.7)}; invoke(t128247, NM(248), SITE(87371), t128248, uint32_t(2)); }); }), Value(0.012)}; invoke(t128243, NM(48), SITE(87372), t128244, uint32_t(3)); }); });
return undefined;
}
// bucket 40154
Value w9296(const Call& c) { Globals& G = *now_; (void)c;     Value K_59588 = c[0]; Value a2_59589 = c[1]; Value x_59590 = c[2]; Value y_59591 = c[3]; Value m3_59592 = c[4]; Value t_59593 = c[5]; Value line8_59594 = c[6]; 
return ({ const Value t128411 = ({ const Value t128410[] = {K_59588, a2_59589, x_59590, y_59591, m3_59592, line8_59594}; call(G.pen2_1366, undefined, t128410, uint32_t(6)); }); ({ const Value t128412[] = {listed({listed({Value((-0.16)), Value(0.3)}), listed({Value(0.16), Value(0.3)}), listed({Value(0.12), Value(0.0)}), listed({Value((-0.12)), Value(0.0)})}), ({ const Value t128413[] = {({ const Value t128414 = get(a2_59589, NM(165), SITE(87435)); truthy(t128414) ? t128414 : TX(408); })}; call(t_59593, undefined, t128413, uint32_t(1)); })}; invoke(t128411, NM(293), SITE(87436), t128412, uint32_t(2)); }); });
}
// ruby 43487
Value w9435(const Call& c) { Globals& G = *now_; (void)c;     Value q2_60382 = c[0]; Value b_60383 = c[1]; Value lamp8_60384 = c[2]; 
Value r_60385 = element(q2_60382, 0.0);
if (((((less(r_60385, Value(40.0), 2) || (less(r_60385, Value(190.0), 3) && !truthy(lamp8_60384))) || less(r_60385, Value((num(element(q2_60382, 1.0)) * 2.4)), 0)) || less(r_60385, Value((num(element(q2_60382, 2.0)) * 2.0)), 0)) || (less(element(q2_60382, 1.0), Value(58.0), 1) && ({ Value t130217 = element(q2_60382, 1.0); less(t130217, Value((num(element(q2_60382, 2.0)) * 1.8)), 1); })))) {
return q2_60382;
}
bool red_60386 = (({ Value t130218 = element(b_60383, 0.0); less(t130218, Value((num(element(b_60383, 1.0)) * 1.8)), 1); }) && ({ Value t130219 = element(b_60383, 0.0); less(t130219, Value((num(element(b_60383, 2.0)) * 1.4)), 1); })); double low9_60387 = (red_60386 ? Jmax(0.0, Jmin(1.0, ((176.0 - num(element(b_60383, 0.0))) / 34.0))) : 0.0); double to_60388 = (truthy(({ const Value t130220[] = {b_60383}; call(G.darkRed_1456, undefined, t130220, uint32_t(1)); })) ? Jmin(188.0, (50.0 + (num(r_60385) * 0.92))) : Jmin(Jmin(num(r_60385), (97.0 - (low9_60387 * 14.0))), ((38.0 - (low9_60387 * 10.0)) + (num(r_60385) * (0.37 - (low9_60387 * 0.09)))))); double k_60389 = (to_60388 / num(r_60385));
return listed({Value(to_60388), Value((num(element(q2_60382, 1.0)) * k_60389)), Value((num(element(q2_60382, 2.0)) * k_60389))});
}
// function 46748
Value w9520(const Call& c) { (void)c;   const Value open11_60620 = c.fn->held_()[0]; const Value t_60618 = c.fn->held_()[1]; const Value e_60613 = c.fn->held_()[2]; const double ux_60616 = num(c.fn->held_()[3]); const double uy_60617 = num(c.fn->held_()[4]);  Value k_60636 = c[0]; 
return f1660(glue({f9519(5.0, (num(k_60636) * 2.6), 1.7, t_60618, e_60613, ux_60616, uy_60617), TX(220), ({ double t130780 = (5.0 + (9.0 * num(open11_60620))); f9519(t130780, (num(k_60636) * 4.4), 1.5, t_60618, e_60613, ux_60616, uy_60617); })}));
}
// function 48301
Value w9629(const Call& c) { (void)c;      
return Value(1.8);
}
// turn 50583
Value w9806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_61918 = c[0]; Value seconds_61919 = c[1]; 
(void)({ const double t133053 = 0.0; set(self, NM(2942), Value(t133053), SITE(90111)); t133053; });
if (equal(name_61918, get(self, NM(966), SITE(90112)))) {
{
if ((!truthy(seconds_61919) && less(get(self, NM(878), SITE(90113)), Value(1.0), 0))) {
{
(void)({ const double t133054 = 1.0; set(self, NM(878), Value(t133054), SITE(90114)); t133054; });
(void)({ const bool t133055 = true; set(self, NM(1299), Value(t133055), SITE(90115)); t133055; });
}
}
return undefined;
}
}
Value from3_61920 = get(self, NM(966), SITE(90116));
(void)({ const Value t133056 = from3_61920; set(self, NM(1226), t133056, SITE(90117)); t133056; });
(void)({ const Value t133057 = name_61918; set(self, NM(966), t133057, SITE(90118)); t133057; });
(void)({ const double t133058 = (truthy(seconds_61919) ? 0.0 : 1.0); set(self, NM(878), Value(t133058), SITE(90119)); t133058; });
(void)({ const Value t133060 = ({ const Value t133059 = seconds_61919; truthy(t133059) ? t133059 : Value(1.0); }); set(self, NM(183), t133060, SITE(90120)); t133060; });
(void)({ const double t133061 = 0.0; set(self, NM(1164), Value(t133061), SITE(90121)); t133061; });
(void)({ const double t133063 = (truthy(seconds_61919) ? ({ Value t133062 = get(self, NM(976), SITE(90122)); Jmax(num(t133062), (less(seconds_61919, Value(30.0), 0) ? 40.0 : 0.0)); }) : 0.0); set(self, NM(976), Value(t133063), SITE(90123)); t133063; });
if (!truthy(seconds_61919)) {
(void)({ const bool t133064 = true; set(self, NM(1299), Value(t133064), SITE(90124)); t133064; });
}
return undefined;
}
// when 51167
Value w9846(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62149 = c[0]; 
return ({ const Value t133947[] = {get(q2_62149, NM(146), SITE(90890)), Value(0.28), Value(0.8)}; call(G.ease_227, undefined, t133947, uint32_t(3)); });
}
// function 51949
Value w9915(const Call& c) { (void)c;   const Value time_62464 = c.fn->held_()[0];  Value e_62470 = c[0]; 
return Value((({ double t135152 = (num(time_62464) - num(get(e_62470, NM(1166), SITE(91825)))); less(Value(t135152), get(e_62470, NM(550), SITE(91826)), 0); }) && less(time_62464, get(e_62470, NM(1166), SITE(91827)), 3)));
}
// P22 53078
Value w9998(const Call& c) { Globals& G = *now_; (void)c;     Value d_63465 = c[0]; 
Value q2_63466 = ({ const Value t136918 = G.paths_1680; ({ const Value t136919[] = {d_63465}; invoke(t136918, NM(191), SITE(93329), t136919, uint32_t(1)); }); });
if (!truthy(q2_63466)) {
(void)({ const Value t136920 = G.paths_1680; ({ const Value t136921[] = {d_63465, (q2_63466 = ({ const Value t136922[] = {d_63465}; construct(global(NM(386), SITE(93330)), t136922, uint32_t(1)); }))}; invoke(t136920, NM(194), SITE(93331), t136921, uint32_t(2)); }); });
}
return q2_63466;
}
// clip 53235
Value w10021(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63576 = c[0]; Value b_63577 = c[1]; Value w_63578 = c[2]; Value h4_63579 = c[3]; Value f3_63580 = c[4]; Value t137081 = c[5]; if (t137081.undef()) t137081 = Value(0.0); Value r_63581 = t137081; 
Value x_63582 = get(self, NM(7), SITE(93451));
(void)({ const Value t137082 = x_63582; invoke(t137082, NM(31), SITE(93452), nullptr, uint32_t(0)); });
(void)({ const Value t137083 = x_63582; invoke(t137083, NM(174), SITE(93453), nullptr, uint32_t(0)); });
if (truthy(r_63581)) { (void)({ const Value t137084 = x_63582; ({ const Value t137085[] = {a2_63576, b_63577, w_63578, h4_63579, r_63581}; invoke(t137084, NM(1532), SITE(93454), t137085, uint32_t(5)); }); });
 } else { (void)({ const Value t137086 = x_63582; ({ const Value t137087[] = {a2_63576, b_63577, w_63578, h4_63579}; invoke(t137086, NM(229), SITE(93455), t137087, uint32_t(4)); }); });
 }
(void)({ const Value t137088 = x_63582; invoke(t137088, NM(305), SITE(93456), nullptr, uint32_t(0)); });
(void)({ const Value t137089[] = {self}; call(f3_63580, undefined, t137089, uint32_t(1)); });
(void)({ const Value t137090 = x_63582; invoke(t137090, NM(38), SITE(93457), nullptr, uint32_t(0)); });
return undefined;
}
// fetchOut 54296
Value w10156(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t138314 = G.asked3_1772; if (!truthy(t138314)) { t138314 = ({ const Value t138317 = ({ const Value t138315 = global(NM(2999), SITE(94128)); ({ const Value t138316[] = {G.shopwrecks_exports_1520}; invoke(t138315, NM(3000), SITE(94129), t138316, uint32_t(1)); }); }); ({ const Value t138318[] = {Value(function(w10157, "", 1, {}, 2))}; invoke(t138317, NM(1245), SITE(94130), t138318, uint32_t(1)); }); }); G.asked3_1772 = t138314; } t138314; });
}
// put7 54801
Value w10175(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value X_64050 = c.fn->held_()[0]; const Value dir_64056 = c.fn->held_()[1]; const Value rnd5_64059 = c.fn->held_()[2]; const Value ds_64053 = c.fn->held_()[3]; const Value col_64055 = c.fn->held_()[4];  Value o_64067 = c[0]; 
if (({ Value t138411 = lengthOf(get(self, NM(198), SITE(94169)), SITE(94170)); less(t138411, Value((G.MOST8_1790 + 190.0)), 0); })) {
(void)({ const Value t138412 = get(self, NM(198), SITE(94171)); ({ const Value t138413[] = {({ Obj* t138414 = object(10); t138414->put(NM(108), Value((num(X_64050) - ((num(dir_64056) * num(call(rnd5_64059, undefined, nullptr, uint32_t(0)))) * num(ds_64053))))); t138414->put(NM(197), Value((0.06 + (0.1 * num(call(rnd5_64059, undefined, nullptr, uint32_t(0))))))); t138414->put(NM(147), Value(0.0)); t138414->put(NM(1330), Value(false)); t138414->put(NM(56), TX(7314)); t138414->put(NM(188), col_64055); t138414->put(NM(251), call(rnd5_64059, undefined, nullptr, uint32_t(0))); t138414->put(NM(140), Value(Jmod(({ const Value t138415 = self; const double t138417 = num(get(t138415, NM(140), SITE(94172))); const double t138418 = (t138417 + 1.0); set(t138415, NM(140), Value(t138418), SITE(94173)); t138417; }), 3.0))); t138414->put(NM(77), Value(1.0)); copyInto(t138414, o_64067); Value{t138414}; })}; invoke(t138412, NM(2), SITE(94174), t138413, uint32_t(1)); }); });
}
return undefined;
}
// css2 55536
Value w10199(const Call& c) { (void)c;     Value c2_64252 = c[0]; Value t138735 = c[1]; if (t138735.undef()) t138735 = Value(1.0); Value a2_64253 = t138735; 
return glue({TX(89), Value(double(i32(num(element(c2_64252, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_64252, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_64252, 2.0))) | i32(0.0))), TX(1), (less(a2_64253, Value(0.004), 0) ? Value(0.0) : ({ const Value t138736 = a2_64253; ({ const Value t138737[] = {Value(3.0)}; invoke(t138736, NM(189), SITE(94473), t138737, uint32_t(1)); }); })), TX(21)});
}
// constructor 56491
Value w10249(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_64448 = c[0]; 
(void)({ const Value t139161 = w_64448; set(self, NM(4), t139161, SITE(94705)); t139161; });
(void)({ const Value t139163 = ({ const Value t139162[] = {w_64448}; construct(G.Waters_477, t139162, uint32_t(1)); }); set(self, NM(349), t139163, SITE(94706)); t139163; });
(void)({ const Value t139164 = Value(array()); set(self, NM(344), t139164, SITE(94707)); t139164; });
(void)({ const Value t139165 = construct(global(NM(412), SITE(94708)), nullptr, uint32_t(0)); set(self, NM(3011), t139165, SITE(94709)); t139165; });
(void)({ const Value t139166 = get(get(w_64448, NM(78), SITE(94710)), NM(408), SITE(94711)); set(self, NM(389), t139166, SITE(94712)); t139166; });
(void)({ const Value t139169 = ({ const Value t139167 = G.Z3_1882; ({ const Value t139168[] = {Value(function(w10250, "", 0, {}, 2))}; invoke(t139167, NM(16), SITE(94713), t139168, uint32_t(1)); }); }); set(self, NM(641), t139169, SITE(94714)); t139169; });
(void)({ const double t139170 = 0.0; set(self, NM(196), Value(t139170), SITE(94715)); t139170; });
return self;
}
// function 62619
Value w10409(const Call& c) { (void)c;   const Value K_65554 = c.fn->held_()[0]; const Value X_65557 = c.fn->held_()[1]; const Value i_65555 = c.fn->held_()[2]; const double dir_65556 = num(c.fn->held_()[3]);  const Value t141782 = listOf(c[0]); Value z_65560 = element(t141782, 0.0); Value h4_65561 = element(t141782, 1.0); 
return listed({z_65560, add(({ const Value t141783 = get(K_65554, NM(78), SITE(96291)); ({ const Value t141784[] = {f10408(z_65560, i_65555, dir_65556), z_65560}; invoke(t141783, NM(53), SITE(96292), t141784, uint32_t(2)); }); }), h4_65561)});
}
// coaster 62838
Value w10427(const Call& c) { Globals& G = *now_; (void)c;     Value K_65652 = c[0]; Value i_65653 = c[1]; 
const Value t142123 = K_65652; needObject(t142123); Value c2_65654 = get(t142123, NM(154), SITE(96486)); double d_65655 = (truthy(double(i32(num(get(i_65653, NM(131), SITE(96487)))) & i32(1.0))) ? 1.0 : (-1.0)); double n3_65656 = 90.0;
if ((({ Value t142124 = element(f10431(0.0, K_65652, i_65653, d_65655), 0.0); less(t142124, Value((num(get(get(K_65652, NM(107), SITE(96488)), NM(7), SITE(96489))) - 260.0)), 0); }) || ({ Value t142125 = element(f10431(0.0, K_65652, i_65653, d_65655), 0.0); less(t142125, add(get(K_65652, NM(315), SITE(96490)), Value(260.0)), 1); }))) {
return undefined;
}
Value mat5_65661 = ({ const Value t142126[] = {K_65652, Value(160.0)}; call(G.matAt2_1973, undefined, t142126, uint32_t(2)); });
(void)({ const Value t142127 = c2_65654; invoke(t142127, NM(174), SITE(96491), nullptr, uint32_t(0)); });
{ double e_65666 = 0.0;
for (; (e_65666 <= n3_65656); (void)(e_65666 = (e_65666 + 3.0))) {
{
double u_65667 = (e_65666 / n3_65656); const Value t142129 = listOf(f10431(u_65667, K_65652, i_65653, d_65655)); Value x_65668 = element(t142129, 0.0); Value y_65669 = element(t142129, 1.0);
(void)({ const Value t142130 = c2_65654; ({ const Value t142131[] = {x_65668, y_65669}; invoke(t142130, NM(181), SITE(96492), t142131, uint32_t(2)); }); });
(void)({ const Value t142132 = c2_65654; ({ const Value t142133[] = {x_65668, ({ const Value t142134 = K_65652; ({ const Value t142135[] = {({ const Value t142136 = get(K_65652, NM(78), SITE(96493)); ({ const Value t142137[] = {f10429(u_65667, i_65653, d_65655), Value(f10428(u_65667))}; invoke(t142136, NM(53), SITE(96494), t142137, uint32_t(2)); }); }), Value(f10428(u_65667))}; invoke(t142134, NM(312), SITE(96495), t142135, uint32_t(2)); }); })}; invoke(t142132, NM(180), SITE(96496), t142133, uint32_t(2)); }); });
}
} }
(void)({ const Value t142139 = ({ const Value t142138[] = {listed({Value(120.0), Value(126.0), Value(128.0)})}; call(mat5_65661, undefined, t142138, uint32_t(1)); }); set(c2_65654, NM(173), t142139, SITE(96497)); t142139; });
(void)({ const double t142140 = 0.8; set(c2_65654, NM(177), Value(t142140), SITE(96498)); t142140; });
(void)({ const Value t142141 = c2_65654; invoke(t142141, NM(178), SITE(96499), nullptr, uint32_t(0)); });
for (Walk t142142(listed({listed({Value(0.0), Value(2.2), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value((-0.8)), Value(1.0), listed({Value(196.0), Value(202.0), Value(204.0)})})})); t142142.next();) { const Value t142143 = listOf(t142142.now()); Value o_65670 = element(t142143, 0.0); Value w_65671 = element(t142143, 1.0); Value q2_65672 = element(t142143, 2.0);
{
(void)({ const Value t142144 = c2_65654; invoke(t142144, NM(174), SITE(96500), nullptr, uint32_t(0)); });
{ double e_65673 = 0.0;
for (; (e_65673 <= n3_65656); (e_65673 = (e_65673 + 1.0))) {
{
const Value t142146 = listOf(f10431((e_65673 / n3_65656), K_65652, i_65653, d_65655)); Value x_65674 = element(t142146, 0.0); Value y_65675 = element(t142146, 1.0);
(void)({ const Value t142147 = c2_65654; const Value t142148 = element(t142147, (truthy(e_65673) ? TX(106) : TX(107))); ({ const Value t142149[] = {x_65674, add(y_65675, o_65670)}; call(t142148, t142147, t142149, uint32_t(2)); }); });
}
} }
(void)({ const Value t142151 = ({ const Value t142150[] = {q2_65672}; call(mat5_65661, undefined, t142150, uint32_t(1)); }); set(c2_65654, NM(173), t142151, SITE(96501)); t142151; });
(void)({ const Value t142152 = w_65671; set(c2_65654, NM(177), t142152, SITE(96502)); t142152; });
(void)({ const Value t142153 = c2_65654; invoke(t142153, NM(178), SITE(96503), nullptr, uint32_t(0)); });
}
}
{
const Value t142160 = listOf(listed({({ const Value t142154 = K_65652; ({ const Value t142155[] = {f10429(0.0, i_65653, d_65655), Value(f10428(0.0))}; invoke(t142154, NM(311), SITE(96504), t142155, uint32_t(2)); }); }), ({ const Value t142156 = K_65652; ({ const Value t142157[] = {({ const Value t142158 = get(K_65652, NM(78), SITE(96505)); ({ const Value t142159[] = {f10429(0.0, i_65653, d_65655), Value(f10428(0.0))}; invoke(t142158, NM(53), SITE(96506), t142159, uint32_t(2)); }); }), Value(f10428(0.0))}; invoke(t142156, NM(312), SITE(96507), t142157, uint32_t(2)); }); })})); Value x_65676 = element(t142160, 0.0); Value y_65677 = element(t142160, 1.0); double m3_65678 = ({ Value t142162 = get(K_65652, NM(196), SITE(96508)); (num(t142162) / num(({ double t142161 = f10428(0.0); add(Value(t142161), get(K_65652, NM(300), SITE(96509))); }))); });
(void)({ Value t142164 = listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-7.0)), Value(2.9)}), listed({Value(1.5), Value(2.9)}), listed({Value(1.5), Value((-0.3))})}); f10432(t142164, ({ const Value t142163[] = {listed({Value(122.0), Value(90.0), Value(62.0)})}; call(mat5_65661, undefined, t142163, uint32_t(1)); }), c2_65654, x_65676, d_65655, m3_65678, y_65677, K_65652); });
(void)({ Value t142167 = listed({listed({Value((-7.8)), Value(2.8)}), listed({Value((-6.8)), Value(4.6)}), listed({Value(1.4), Value(4.6)}), listed({Value(2.6), Value(2.8)})}); f10432(t142167, (less(get(K_65652, NM(347), SITE(96510)), Value(0.3), 1) ? ({ const Value t142165[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_65661, undefined, t142165, uint32_t(1)); }) : ({ const Value t142166[] = {listed({Value(110.0), Value(82.0), Value(66.0)})}; call(mat5_65661, undefined, t142166, uint32_t(1)); })), c2_65654, x_65676, d_65655, m3_65678, y_65677, K_65652); });
(void)({ Value t142169 = listed({listed({Value((-1.4)), Value((-0.3))}), listed({Value((-1.4)), Value(2.2)}), listed({Value(1.5), Value(2.2)}), listed({Value(1.5), Value((-0.3))})}); f10432(t142169, ({ const Value t142168[] = {listed({Value(52.0), Value(44.0), Value(38.0)})}; call(mat5_65661, undefined, t142168, uint32_t(1)); }), c2_65654, x_65676, d_65655, m3_65678, y_65677, K_65652); });
(void)({ Value t142178 = listed({listed({Value((-5.6)), Value(1.0)}), listed({Value((-5.6)), Value(2.1)}), listed({Value((-3.0)), Value(2.1)}), listed({Value((-3.0)), Value(1.0)})}); f10432(t142178, ({ const Value t142170 = K_65652; ({ const Value t142171[] = {({ const Value t142172 = K_65652; ({ const Value t142173[] = {({ const Value t142174 = get(K_65652, NM(186), SITE(96511)); ({ const Value t142175[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t142174, NM(282), SITE(96512), t142175, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(122.0)}), Value((0.8 * num(({ const Value t142176 = get(K_65652, NM(186), SITE(96513)); ({ const Value t142177[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t142176, NM(126), SITE(96514), t142177, uint32_t(4)); }); }))))}; invoke(t142172, NM(249), SITE(96515), t142173, uint32_t(3)); }); })}; invoke(t142170, NM(248), SITE(96516), t142171, uint32_t(1)); }); }), c2_65654, x_65676, d_65655, m3_65678, y_65677, K_65652); });
}
if (((less(get(K_65652, NM(127), SITE(96517)), Value(9.0), 1) && less(get(K_65652, NM(127), SITE(96518)), Value(18.5), 0)) && less(get(get(K_65652, NM(145), SITE(96519)), NM(128), SITE(96520)), Value(0.4), 0))) {
{ double e_65685 = 0.0;
for (; (e_65685 < 4.0); (e_65685 = (e_65685 + 1.0))) {
{
double u_65686 = (1.0 - Jmod(({ double t142181 = ({ double t142180 = (num(get(K_65652, NM(148), SITE(96521))) / 34.0); (t142180 + (e_65685 / 4.0)); }); (t142181 + (num(get(i_65653, NM(131), SITE(96522))) * 0.1)); }), 1.0)); const Value t142182 = listOf(f10431(u_65686, K_65652, i_65653, d_65655)); Value x_65687 = element(t142182, 0.0); Value y_65688 = element(t142182, 1.0); double m3_65689 = ({ Value t142184 = get(K_65652, NM(196), SITE(96523)); (num(t142184) / num(({ double t142183 = f10428(u_65686); add(Value(t142183), get(K_65652, NM(300), SITE(96524))); }))); });
(void)({ const Value t142186 = ({ const Value t142185[] = {G.RED9_1969}; call(mat5_65661, undefined, t142185, uint32_t(1)); }); set(c2_65654, NM(25), t142186, SITE(96525)); t142186; });
(void)({ const Value t142187 = c2_65654; ({ const Value t142188[] = {Value((num(x_65687) - (0.8 * m3_65689))), Value((num(y_65688) - (0.45 * m3_65689))), Value((1.6 * m3_65689)), Value((0.5 * m3_65689))}; invoke(t142187, NM(44), SITE(96526), t142188, uint32_t(4)); }); });
for (Walk t142189(listed({Value((-0.35)), Value(0.3)})); t142189.next();) { Value a2_65690 = t142189.now();
{
(void)({ const Value t142193 = ({ const Value t142190[] = {({ Value t142192 = G.SUITS__1987; element(t142192, Jmod(({ double t142191 = (e_65685 * 2.0); (t142191 + double(less(a2_65690, Value(0.0), 1))); }), 6.0)); })}; call(mat5_65661, undefined, t142190, uint32_t(1)); }); set(c2_65654, NM(25), t142193, SITE(96527)); t142193; });
(void)({ const Value t142194 = c2_65654; ({ const Value t142195[] = {Value((num(add(x_65687, Value((num(a2_65690) * m3_65689)))) - (0.2 * m3_65689))), Value((num(y_65688) - (1.2 * m3_65689))), Value((0.42 * m3_65689)), Value((0.8 * m3_65689))}; invoke(t142194, NM(44), SITE(96528), t142195, uint32_t(4)); }); });
(void)({ const Value t142196 = c2_65654; invoke(t142196, NM(174), SITE(96529), nullptr, uint32_t(0)); });
(void)({ const Value t142197 = c2_65654; ({ const Value t142198[] = {add(x_65687, Value((num(a2_65690) * m3_65689))), Value((num(y_65688) - (1.4 * m3_65689))), Value((0.2 * m3_65689)), Value(0.0), Value(G.TAU7_420)}; invoke(t142197, NM(190), SITE(96530), t142198, uint32_t(5)); }); });
(void)({ const Value t142200 = ({ const Value t142199[] = {listed({Value(196.0), Value(160.0), Value(136.0)})}; call(mat5_65661, undefined, t142199, uint32_t(1)); }); set(c2_65654, NM(25), t142200, SITE(96531)); t142200; });
(void)({ const Value t142201 = c2_65654; invoke(t142201, NM(176), SITE(96532), nullptr, uint32_t(0)); });
}
}
}
} }
}
return undefined;
}
// P15 62862
Value f10432(Value l_65680, Value f3_65681, Value c2_65654, Value x_65676, double d_65655, double m3_65678, Value y_65677, Value K_65652) { 
(void)({ const Value t142208 = c2_65654; invoke(t142208, NM(174), SITE(96538), nullptr, uint32_t(0)); });
(void)({ const Value t142209 = l_65680; ({ const Value t142210[] = {Value(function(w10433, "", 2, {c2_65654, x_65676, Value(d_65655), Value(m3_65678), y_65677}, 2))}; invoke(t142209, NM(21), SITE(96539), t142210, uint32_t(1)); }); });
(void)({ const Value t142211 = c2_65654; invoke(t142211, NM(179), SITE(96540), nullptr, uint32_t(0)); });
(void)({ const Value t142212 = f3_65681; set(c2_65654, NM(25), t142212, SITE(96541)); t142212; });
(void)({ const Value t142213 = c2_65654; invoke(t142213, NM(176), SITE(96542), nullptr, uint32_t(0)); });
(void)({ const Value t142214 = get(K_65652, NM(254), SITE(96543)); set(c2_65654, NM(173), t142214, SITE(96544)); t142214; });
(void)({ const double t142215 = ((m3_65678 > 2.5) ? 1.0 : 0.7); set(c2_65654, NM(177), Value(t142215), SITE(96545)); t142215; });
(void)({ const Value t142216 = c2_65654; invoke(t142216, NM(178), SITE(96546), nullptr, uint32_t(0)); });
return undefined;
}
// function 63084
Value w10471(const Call& c) { (void)c;     Value R4_65871 = c[0]; 
return Value((truthy(get(R4_65871, NM(1877), SITE(96764))) ? 1.0 : 0.0));
}
// flock 63999
Value w10567(const Call& c) { Globals& G = *now_; (void)c;     Value K_66260 = c[0]; Value q2_66261 = c[1]; Value T5_66262 = c[2]; 
if (!truthy(({ const Value t143290[] = {K_66260}; call(G.out4_2043, undefined, t143290, uint32_t(1)); }))) {
return undefined;
}
Value g_66263 = ({ const Value t143291[] = {K_66260, Value(40.0), Value(0.35), Value((num(({ const Value t143292 = T5_66262; ({ const Value t143293[] = {Value(1.0)}; invoke(t143292, NM(152), SITE(97217), t143293, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t143291, uint32_t(4)); });
{ double e_66264 = 0.0;
for (; (e_66264 < 16.0); (e_66264 = (e_66264 + 1.0))) {
(void)({ const Value t143295 = K_66260; ({ const Value t143296[] = {TX(1288), Value(({ Value t143301 = ({ Value t143297 = get(q2_66261, NM(77), SITE(97218)); add(t143297, get(g_66263, NM(7), SITE(97219))); }); (num(t143301) - ({ Value t143300 = get(g_66263, NM(139), SITE(97220)); (num(t143300) * ({ double t143299 = (2.0 + (e_66264 * 0.95)); (t143299 + (0.5 * num(({ const Value t143298[] = {get(q2_66261, NM(135), SITE(97221)), Value(e_66264)}; call(G.hash_228, undefined, t143298, uint32_t(2)); })))); })); })); })), get(q2_66261, NM(133), SITE(97222)), made(SHAPE(1653), {get(g_66263, NM(139), SITE(97223)), Value(({ double t143302 = (num(get(g_66263, NM(105), SITE(97224))) * 3.0); (t143302 + (e_66264 * 1.7)); })), ((Jmod(e_66264, 5.0) == 0.0) ? TX(2084) : TX(1089))})}; invoke(t143295, NM(973), SITE(97225), t143296, uint32_t(4)); }); });
} }
(void)({ const Value t143303[] = {K_66260, q2_66261, ({ Value t143304 = get(g_66263, NM(7), SITE(97226)); add(t143304, Value((num(get(g_66263, NM(139), SITE(97227))) * 1.6))); }), made(SHAPE(1654), {Value((num(get(g_66263, NM(105), SITE(97228))) * 4.4)), get(g_66263, NM(139), SITE(97229)), TX(990), Value(2.0), TX(1196)})}; call(G.one3_2046, undefined, t143303, uint32_t(4)); });
(void)({ const Value t143305 = K_66260; ({ const Value t143306[] = {TX(554), Value(({ Value t143308 = ({ Value t143307 = get(q2_66261, NM(77), SITE(97230)); add(t143307, get(g_66263, NM(7), SITE(97231))); }); (num(t143308) - (num(get(g_66263, NM(139), SITE(97232))) * 19.5)); })), get(q2_66261, NM(133), SITE(97233)), made(SHAPE(425), {get(g_66263, NM(139), SITE(97234)), Value((num(get(g_66263, NM(105), SITE(97235))) * 5.0)), TX(1868), Value((num(get(K_66260, NM(148), SITE(97236))) * 5.0))})}; invoke(t143305, NM(973), SITE(97237), t143306, uint32_t(4)); }); });
return undefined;
}
// skischool 64036
Value w10571(const Call& c) { Globals& G = *now_; (void)c;     Value K_66283 = c[0]; Value q2_66284 = c[1]; Value T5_66285 = c[2]; 
if ((!truthy(({ const Value t143354[] = {K_66283}; call(G.snowy3_2045, undefined, t143354, uint32_t(1)); })) || !truthy(({ const Value t143355[] = {K_66283}; call(G.out4_2043, undefined, t143355, uint32_t(1)); })))) {
return undefined;
}
Value g_66286 = ({ const Value t143356[] = {K_66283, Value(16.0), Value(0.7), Value((num(({ const Value t143357 = T5_66285; ({ const Value t143358[] = {Value(1.0)}; invoke(t143357, NM(152), SITE(97268), t143358, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t143356, uint32_t(4)); });
{ double e_66287 = 0.0;
for (; (e_66287 < 7.0); (e_66287 = (e_66287 + 1.0))) {
{
double X_66288 = ({ Value t143362 = ({ Value t143360 = get(q2_66284, NM(77), SITE(97269)); add(t143360, get(g_66286, NM(7), SITE(97270))); }); (num(t143362) - (({ Value t143361 = get(g_66286, NM(139), SITE(97271)); (num(t143361) * e_66287); }) * 1.5)); }); const Value t143365 = listOf(({ const Value t143363 = T5_66285; ({ const Value t143364[] = {Value(X_66288)}; invoke(t143363, NM(53), SITE(97272), t143364, uint32_t(1)); }); })); Value x_66289 = element(t143365, 0.0); Value y_66290 = element(t143365, 1.0); const Value t143366 = K_66283; needObject(t143366); Value c2_66291 = get(t143366, NM(154), SITE(97273));
(void)({ const Value t143367 = c2_66291; invoke(t143367, NM(174), SITE(97274), nullptr, uint32_t(0)); });
(void)({ const Value t143368 = c2_66291; ({ const Value t143369[] = {Value((num(x_66289) - (0.6 * num(get(T5_66285, NM(250), SITE(97275)))))), y_66290}; invoke(t143368, NM(181), SITE(97276), t143369, uint32_t(2)); }); });
(void)({ const Value t143370 = c2_66291; ({ const Value t143371[] = {add(x_66289, Value((0.65 * num(get(T5_66285, NM(250), SITE(97277)))))), y_66290}; invoke(t143370, NM(180), SITE(97278), t143371, uint32_t(2)); }); });
(void)({ const Value t143374 = ({ const Value t143372 = T5_66285; ({ const Value t143373[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t143372, NM(176), SITE(97279), t143373, uint32_t(1)); }); }); set(c2_66291, NM(173), t143374, SITE(97280)); t143374; });
(void)({ const double t143375 = 1.4; set(c2_66291, NM(177), Value(t143375), SITE(97281)); t143375; });
(void)({ const Value t143376 = c2_66291; invoke(t143376, NM(178), SITE(97282), nullptr, uint32_t(0)); });
(void)({ const Value t143377 = K_66283; ({ const Value t143378[] = {Value(X_66288), get(q2_66284, NM(133), SITE(97283)), (truthy(e_66287) ? ({ Obj* t143379 = object(7); copyInto(t143379, ({ const Value t143380 = K_66283; ({ const Value t143381[] = {({ Value t143382 = get(q2_66284, NM(135), SITE(97284)); add(t143382, Value(e_66287)); })}; invoke(t143380, NM(368), SITE(97285), t143381, uint32_t(1)); }); })); t143379->put(NM(158), Value(0.6)); t143379->put(NM(98), Value(1.0)); t143379->put(NM(99), ({ Value t143383 = listed({TX(7467), TX(7468), TX(7476)}); element(t143383, Jmod(e_66287, 3.0)); })); t143379->put(NM(86), TX(7477)); t143379->put(NM(139), get(g_66286, NM(139), SITE(97286))); t143379->put(NM(138), TX(1015)); Value{t143379}; }) : ({ Obj* t143384 = object(5); copyInto(t143384, ({ const Value t143385 = K_66283; ({ const Value t143386[] = {get(q2_66284, NM(135), SITE(97287))}; invoke(t143385, NM(368), SITE(97288), t143386, uint32_t(1)); }); })); t143384->put(NM(86), TX(7478)); t143384->put(NM(139), get(g_66286, NM(139), SITE(97289))); t143384->put(NM(98), Value(3.0)); t143384->put(NM(99), TX(7478)); Value{t143384}; }))}; invoke(t143377, NM(151), SITE(97290), t143378, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 64089
Value w10581(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_66315 = c.fn->held_()[0]; const Value down5_66316 = c.fn->held_()[1]; const Value flat11_66317 = c.fn->held_()[2]; const Value tall2_66318 = c.fn->held_()[3];  Value X_66319 = c[0]; Value z_66320 = c[1]; Value base10_66321 = c[2]; Value k_66322 = c[3]; Value sd_66323 = c[4]; 
double off3_66324 = Jmax(0.0, (num(z_66320) - 36.0)); double n3_66325 = ({ double t143454 = ({ double t143452 = (num(({ const Value t143450[] = {sd_66323, k_66322, Value((num(X_66319) / ((num(z_66320) * 0.42) + 230.0)))}; call(G.noise_229, undefined, t143450, uint32_t(3)); })) * 0.6); (t143452 + (num(({ const Value t143451[] = {sd_66323, add(k_66322, Value(40.0)), Value((num(X_66319) / ((num(z_66320) * 0.15) + 70.0)))}; call(G.noise_229, undefined, t143451, uint32_t(3)); })) * 0.28)); }); (t143454 + (num(({ const Value t143453[] = {sd_66323, add(k_66322, Value(80.0)), Value((num(X_66319) / ((num(z_66320) * 0.05) + 22.0)))}; call(G.noise_229, undefined, t143453, uint32_t(3)); })) * 0.12)); }); Value side7_66326 = ({ const Value t143455[] = {Value(((num(({ const Value t143456[] = {sd_66323, Value(610.0), Value((num(X_66319) / 2600.0))}; call(G.noise_229, undefined, t143456, uint32_t(3)); })) * 1.7) - 0.16)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t143455, uint32_t(3)); }); Value near13_66327 = add(add(base10_66321, Value(({ double t143458 = ((Jmin(off3_66324, 620.0) * num((less(side7_66326, Value(0.0), 1) ? up6_66315 : down5_66316))) * num(side7_66326)); (t143458 * num(({ const Value t143457[] = {Value(off3_66324), Value(0.0), flat11_66317}; call(G.ease_227, undefined, t143457, uint32_t(3)); }))); }))), Value(((off3_66324 * 0.035) * n3_66325)));
if (less(z_66320, Value(500.0), 0)) {
return near13_66327;
}
Value open11_66328 = ({ const Value t143459[] = {({ const Value t143460[] = {sd_66323, add(Value(614.0), k_66322), Value((num(X_66319) / (num(z_66320) * 1.5)))}; call(G.noise_229, undefined, t143460, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_227, undefined, t143459, uint32_t(3)); }); double r_66329 = (1.0 - std::fabs(num(({ const Value t143461[] = {sd_66323, k_66322, Value((num(X_66319) / ((num(z_66320) * 0.55) + 300.0)))}; call(G.noise_229, undefined, t143461, uint32_t(3)); })))); double far7_66330 = ({ Value t143464 = add(base10_66321, Value((({ double t143462 = (num(z_66320) * num(tall2_66318)); (t143462 * (0.28 + (0.72 * num(open11_66328)))); }) * ((0.45 + ((0.55 * r_66329) * r_66329)) + (0.22 * n3_66325))))); (num(t143464) - (less(side7_66326, Value(0.0), 0) ? ({ double t143463 = (num(down5_66316) * 260.0); (t143463 * (-num(side7_66326))); }) : 0.0)); });
return ({ const Value t143465[] = {near13_66327, Value(far7_66330), ({ const Value t143466[] = {Value(std::log(num(z_66320))), Value(std::log(470.0)), Value(std::log(1500.0))}; call(G.ease_227, undefined, t143466, uint32_t(3)); })}; call(G.mix3_225, undefined, t143465, uint32_t(3)); });
}
// ready5 64486
Value w10607(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66406 = c[0]; 
for (Walk t143670(G.KEYS2_2068); t143670.next();) { Value k_66407 = t143670.now();
if (equal(Value(kindOf(element(q2_66406, k_66407))), TX(104))) {
(void)({ const Value t143672 = ({ const Value t143671[] = {element(q2_66406, k_66407)}; call(G.P23_2066, undefined, t143671, uint32_t(1)); }); put(q2_66406, k_66407, t143672); t143672; });
}
}
return q2_66406;
}
// bikers 65885
Value w10736(const Call& c) { (void)c;     Value K_67117 = c[0]; Value q2_67118 = c[1]; Value T5_67119 = c[2]; 
double n3_67120 = (2.0 + double(i32((num(({ const Value t145741 = T5_67119; ({ const Value t145742[] = {Value(1.0)}; invoke(t145741, NM(152), SITE(98754), t145742, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_67121 = 0.0;
for (; (j_67121 < n3_67120); (j_67121 = (j_67121 + 1.0))) {
(void)({ const Value t145744 = K_67117; ({ const Value t145745[] = {made(SHAPE(460), {TX(1342), ({ Value t145746 = get(q2_67118, NM(77), SITE(98755)); add(t145746, Value((j_67121 * 2.7))); }), Value(1.0), Value(0.0), Value(2.1), ({ Value t145749 = listed({TX(7569), TX(7570), TX(6664), TX(7571)}); element(t145749, double(i32((num(({ const Value t145747 = T5_67119; ({ const Value t145748[] = {Value((10.0 + j_67121))}; invoke(t145747, NM(152), SITE(98756), t145748, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_67118, NM(133), SITE(98757)), get(get(K_67117, NM(144), SITE(98758)), NM(40), SITE(98759))}; invoke(t145744, NM(1501), SITE(98760), t145745, uint32_t(3)); }); });
} }
{ double j_67122 = 0.0;
for (; (j_67122 < Jmin(3.0, n3_67120)); (j_67122 = (j_67122 + 1.0))) {
(void)({ const Value t145751 = K_67117; ({ const Value t145752[] = {Value(({ double t145753 = (num(get(q2_67118, NM(77), SITE(98761))) - 1.4); (t145753 + (j_67122 * 2.9)); })), Value((num(get(q2_67118, NM(133), SITE(98762))) - 0.6)), ({ Obj* t145754 = object(7); copyInto(t145754, ({ const Value t145755 = K_67117; ({ const Value t145756[] = {({ Value t145757 = get(q2_67118, NM(135), SITE(98763)); add(t145757, Value(j_67122)); })}; invoke(t145755, NM(368), SITE(98764), t145756, uint32_t(1)); }); })); t145754->put(NM(86), TX(6685)); t145754->put(NM(92), TX(7572)); t145754->put(NM(156), (truthy(double(i32(j_67122) & i32(1.0))) ? TX(7573) : TX(7459))); t145754->put(NM(138), ({ Value t145758 = listed({TX(65), TX(63), TX(65)}); element(t145758, j_67122); })); t145754->put(NM(57), ((j_67122 == 2.0) ? TX(664) : ({ 0.0; undefined; }))); t145754->put(NM(139), Value((truthy(double(i32(j_67122) & i32(1.0))) ? (-1.0) : 1.0))); Value{t145754}; })}; invoke(t145751, NM(151), SITE(98765), t145752, uint32_t(3)); }); });
} }
return undefined;
}
// verse 65916
Value w10740(const Call& c) { Globals& G = *now_; (void)c;     Value K_67143 = c[0]; Value q2_67144 = c[1]; Value T5_67145 = c[2]; 
Value l_67146 = ({ Value t145810 = G.VERSE_2123; element(t145810, ({ Value t145809 = get(q2_67144, NM(135), SITE(98786)); Jmod(num(t145809), num(lengthOf(G.VERSE_2123, SITE(98787)))); })); }); double dir_67147 = 1.0;
{ double j_67148 = 0.0;
for (; (j_67148 < 5.0); (j_67148 = (j_67148 + 1.0))) {
{
Value X_67149 = ({ Value t145812 = get(q2_67144, NM(77), SITE(98788)); add(t145812, Value(((dir_67147 * j_67148) * 17.0))); }); const Value t145815 = listOf(({ const Value t145813 = T5_67145; ({ const Value t145814[] = {X_67149}; invoke(t145813, NM(53), SITE(98789), t145814, uint32_t(1)); }); })); Value x_67150 = element(t145815, 0.0); Value y_67151 = element(t145815, 1.0); Value P15_67152 = ({ const Value t145816[] = {K_67143, x_67150, y_67151, get(T5_67145, NM(250), SITE(98790)), get(T5_67145, NM(254), SITE(98791))}; call(G.pen4_2079, undefined, t145816, uint32_t(5)); }); double w_67153 = Jmax(1.5, (num(lengthOf(element(l_67146, j_67148), SITE(98792))) * 0.22));
if ((less(x_67150, Value((num(get(get(K_67143, NM(107), SITE(98793)), NM(7), SITE(98794))) - 60.0)), 0) || less(x_67150, add(get(K_67143, NM(315), SITE(98795)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t145817[] = {K_67143, P15_67152, Value(0.0), Value(1.6)}; call(G.post_2122, undefined, t145817, uint32_t(4)); });
(void)({ const Value t145818 = P15_67152; ({ const Value t145819[] = {Value(((-w_67153) / 2.0)), Value(1.4), Value(w_67153), Value(0.56), ({ const Value t145820 = T5_67145; ({ const Value t145821[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t145820, NM(176), SITE(98796), t145821, uint32_t(1)); }); })}; invoke(t145818, NM(107), SITE(98797), t145819, uint32_t(5)); }); });
(void)({ const Value t145822 = P15_67152; ({ const Value t145823[] = {element(l_67146, j_67148), Value(0.0), Value(1.57), Value(0.36), ({ const Value t145824 = K_67143; ({ const Value t145825[] = {G.WHITE10_2072, Value((0.5 + (0.45 * num(get(get(K_67143, NM(186), SITE(98798)), NM(278), SITE(98799))))))}; invoke(t145824, NM(248), SITE(98800), t145825, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t145822, NM(37), SITE(98801), t145823, uint32_t(7)); }); });
}
} }
return undefined;
}
// river 67761
Value w10876(const Call& c) { Globals& G = *now_; (void)c;     Value X_67689 = c[0]; Value z_67690 = c[1]; Value base10_67691 = c[2]; Value k_67692 = c[3]; Value sd_67693 = c[4]; 
if (less(z_67690, Value(50.0), 0)) {
return base10_67691;
}
Value B13_67694 = ({ const Value t146854[] = {sd_67693, X_67689}; call(G.BANK4_2211, undefined, t146854, uint32_t(2)); });
if (less(z_67690, Value(60.0), 0)) {
return Value(({ double t146856 = (G.RIVER_2203 + 2.2); (t146856 + (0.5 * num(({ const Value t146855[] = {sd_67693, k_67692, Value((num(X_67689) / 30.0))}; call(G.noise_229, undefined, t146855, uint32_t(3)); })))); }));
}
if (less(z_67690, Value(72.0), 0)) {
return Value((G.RIVER_2203 + 0.7));
}
if (less(z_67690, B13_67694, 0)) {
return Value((G.RIVER_2203 - 3.0));
}
if (less(z_67690, Value(300.0), 0)) {
{
Value on13_67699 = ({ const Value t146857[] = {Value((num(z_67690) - num(B13_67694))), Value(0.0), Value(24.0)}; call(G.ease_227, undefined, t146857, uint32_t(3)); });
return Value(({ double t146861 = ({ double t146858 = (G.RIVER_2203 - 3.0); (t146858 + (6.0 * num(on13_67699))); }); (t146861 + (({ double t146860 = ((5.0 * (num(z_67690) - num(B13_67694))) / 40.0); (t146860 + (5.0 * num(({ const Value t146859[] = {sd_67693, k_67692, Value((num(X_67689) / 120.0))}; call(G.noise_229, undefined, t146859, uint32_t(3)); })))); }) * num(on13_67699))); }));
}
}
if (less(z_67690, Value(600.0), 0)) {
{
double q3_67700 = ({ double t146864 = (num(({ const Value t146862[] = {sd_67693, Value(1990.0), Value((num(X_67689) / 380.0))}; call(G.ridge3_2207, undefined, t146862, uint32_t(3)); })) * 0.7); (t146864 + (0.3 * num(({ const Value t146863[] = {sd_67693, Value(1991.0), Value((num(X_67689) / 110.0))}; call(G.ridge3_2207, undefined, t146863, uint32_t(3)); })))); });
return Value(({ double t146866 = (G.RIVER_2203 + 8.0); (t146866 + (100.0 * num(({ const Value t146865[] = {Value(q3_67700), Value(0.45), Value(0.95)}; call(G.ease_227, undefined, t146865, uint32_t(3)); })))); }));
}
}
double w_67695 = ((num(z_67690) * 0.5) + 260.0); double q2_67696 = ({ double t146871 = ({ double t146869 = (num(({ const Value t146867[] = {sd_67693, add(Value(1992.0), k_67692), Value((num(X_67689) / w_67695))}; call(G.ridge3_2207, undefined, t146867, uint32_t(3)); })) * 0.62); (t146869 + (0.34 * num(({ const Value t146868[] = {sd_67693, add(Value(1994.0), k_67692), Value((num(X_67689) / (w_67695 * 0.36)))}; call(G.ridge3_2207, undefined, t146868, uint32_t(3)); })))); }); (t146871 + (0.08 * num(({ const Value t146870[] = {sd_67693, add(Value(1996.0), k_67692), Value((num(X_67689) / (w_67695 * 0.1)))}; call(G.noise_229, undefined, t146870, uint32_t(3)); })))); }); const Value t146872 = listOf((less(z_67690, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_67690, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_67690, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_67690, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_67697 = element(t146872, 0.0); Value up6_67698 = element(t146872, 1.0);
return ({ Value t146875 = ({ const Value t146873[] = {add(lo_67697, Value((num(up6_67698) * q2_67696)))}; call(G.strat_2206, undefined, t146873, uint32_t(1)); }); add(t146875, ({ const Value t146874[] = {z_67690}; call(G.dip_2208, undefined, t146874, uint32_t(1)); })); });
}
// warm9 67972
Value w10885(const Call& c) { Globals& G = *now_; (void)c;     Value e_67711 = c[0]; 
return ({ const Value t146882 = ({ const Value t146881[] = {e_67711}; call(G.dry2_2216, undefined, t146881, uint32_t(1)); }); !truthy(t146882) ? t146882 : Value(less(get(get(e_67711, NM(145), SITE(99413)), NM(129), SITE(99414)), Value(14.0), 1)); });
}
// fighter 68272
Value w10912(const Call& c) { (void)c;     Value P15_67852 = c[0]; Value a2_67853 = c[1]; Value b_67854 = c[2]; Value t147087 = c[3]; if (t147087.undef()) t147087 = Value(1.0); Value k_67855 = t147087; Value t147088 = c[4]; if (t147088.undef()) t147088 = Value(0.0); Value up6_67856 = t147088; 
Value R4_67857 = Value(function(w10913, "R4", 2, {a2_67853, up6_67856, k_67855, b_67854}, 2)); Value q2_67858 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t147089 = P15_67852; ({ const Value t147090[] = {({ const Value t147091 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t147092[] = {Value(function(w10914, "", 1, {R4_67857}, 2))}; invoke(t147091, NM(16), SITE(99549), t147092, uint32_t(1)); }); }), q2_67858}; invoke(t147089, NM(260), SITE(99550), t147090, uint32_t(2)); }); });
(void)({ const Value t147093 = P15_67852; ({ const Value t147094[] = {({ const Value t147095 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t147096[] = {Value(function(w10915, "", 1, {R4_67857}, 2))}; invoke(t147095, NM(16), SITE(99551), t147096, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t147093, NM(260), SITE(99552), t147094, uint32_t(2)); }); });
(void)({ const Value t147097 = P15_67852; ({ const Value t147098[] = {({ const Value t147099 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t147100[] = {Value(function(w10916, "", 1, {R4_67857}, 2))}; invoke(t147099, NM(16), SITE(99553), t147100, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t147097, NM(260), SITE(99554), t147098, uint32_t(2)); }); });
(void)({ const Value t147101 = P15_67852; ({ const Value t147102[] = {({ const Value t147103 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t147104[] = {Value(function(w10917, "", 1, {R4_67857}, 2))}; invoke(t147103, NM(16), SITE(99555), t147104, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t147101, NM(260), SITE(99556), t147102, uint32_t(3)); }); });
if (!truthy(up6_67856)) {
for (Walk t147105(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t147105.next();) { const Value t147106 = listOf(t147105.now()); Value x_67865 = element(t147106, 0.0); Value r_67866 = element(t147106, 1.0);
{
(void)({ const Value t147107 = P15_67852; ({ const Value t147108[] = {listed({listed({({ const Value t147109[] = {x_67865, Value(1.4)}; call(R4_67857, undefined, t147109, uint32_t(2)); }), ({ const Value t147110[] = {x_67865, r_67866}; call(R4_67857, undefined, t147110, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P15_67852, NM(250), SITE(99557)))) * num(k_67855))))}; invoke(t147107, NM(261), SITE(99558), t147108, uint32_t(3)); }); });
(void)({ const Value t147111 = P15_67852; ({ Arr* t147112 = array(4); spread(t147112, ({ const Value t147113[] = {x_67865, r_67866}; call(R4_67857, undefined, t147113, uint32_t(2)); })); t147112->push(Value((num(r_67866) * num(k_67855)))); t147112->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t147112->push(Value(false)); const Value t147112r = invoke(t147111, NM(246), SITE(99559), t147112->a, uint32_t(t147112->n)); keep(t147112); t147112r; }); });
}
}
}
return undefined;
}
// granitecape 69199
Value w10996(const Call& c) { Globals& G = *now_; (void)c;     Value K_68404 = c[0]; Value i_68405 = c[1]; Value T5_68406 = c[2]; 
Value o_68407 = ({ const Value t148718[] = {K_68404, i_68405, T5_68406, Value(10.0)}; call(G.across_1956, undefined, t148718, uint32_t(4)); });
if (!truthy(o_68407)) {
return undefined;
}
Value P15_68408 = ({ const Value t148719[] = {K_68404, get(o_68407, NM(550), SITE(100539)), made(SHAPE(1317), {Value(Jmax(1.0, (0.85 / num(get(get(o_68407, NM(550), SITE(100540)), NM(250), SITE(100541)))))), Value((less(({ const Value t148720 = T5_68406; ({ const Value t148721[] = {Value(1.0)}; invoke(t148720, NM(152), SITE(100542), t148721, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t148719, uint32_t(3)); }); Value s2_68409 = get(i_68405, NM(131), SITE(100543));
(void)({ const Value t148722 = P15_68408; ({ const Value t148723[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t148722, NM(260), SITE(100544), t148723, uint32_t(2)); }); });
{ double e_68410 = 0.0;
for (; (e_68410 < 16.0); (e_68410 = (e_68410 + 1.0))) {
(void)({ const Value t148725[] = {K_68404, P15_68408, Value(({ double t148727 = ((-70.0) + (e_68410 * 9.0)); (t148727 + (4.0 * num(({ const Value t148726[] = {s2_68409, Value(e_68410)}; call(G.hash_228, undefined, t148726, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t148729 = (9.0 * num(({ const Value t148728[] = {s2_68409, Value(e_68410), Value(1.0)}; call(G.hash_228, undefined, t148728, uint32_t(3)); }))); (t148729 * std::sin(((M_PI * e_68410) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t148730[] = {s2_68409, Value(e_68410), Value(2.0)}; call(G.hash_228, undefined, t148730, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t148731[] = {s2_68409, Value(e_68410), Value(3.0)}; call(G.hash_228, undefined, t148731, uint32_t(3)); }))))), add(s2_68409, Value(e_68410)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_2242, undefined, t148725, uint32_t(8)); });
} }
{ double e_68411 = 0.0;
for (; (e_68411 < 8.0); (e_68411 = (e_68411 + 1.0))) {
(void)({ const Value t148733 = P15_68408; ({ const Value t148734[] = {Value(((-40.0) + (e_68411 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_68411 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t148735[] = {s2_68409, Value(e_68411), Value(4.0)}; call(G.hash_228, undefined, t148735, uint32_t(3)); }))))), TX(109), Value(e_68411)}; invoke(t148733, NM(276), SITE(100545), t148734, uint32_t(5)); }); });
} }
(void)({ const Value t148736[] = {K_68404, P15_68408, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror_433, undefined, t148736, uint32_t(6)); });
return undefined;
}
// hangars 69218
Value w10998(const Call& c) { Globals& G = *now_; (void)c;     Value K_68421 = c[0]; Value i_68422 = c[1]; Value T5_68423 = c[2]; 
Value P15_68424 = ({ const Value t148752[] = {K_68421, T5_68423, made(SHAPE(1317), {({ const Value t148753 = K_68421; ({ const Value t148754[] = {Value(0.9), get(T5_68423, NM(250), SITE(100551))}; invoke(t148753, NM(30), SITE(100552), t148754, uint32_t(2)); }); }), Value((less(({ const Value t148755 = T5_68423; ({ const Value t148756[] = {Value(1.0)}; invoke(t148755, NM(152), SITE(100553), t148756, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2231, undefined, t148752, uint32_t(3)); });
{ double e_68425 = 0.0;
for (; (e_68425 < 3.0); (e_68425 = (e_68425 + 1.0))) {
{
double a2_68426 = ((-78.0) + (e_68425 * 50.0)); Value q2_68427 = ({ Value t148758 = listed({listed({Value(186.0), Value(182.0), Value(170.0)}), listed({Value(170.0), Value(174.0), Value(172.0)}), listed({Value(196.0), Value(184.0), Value(160.0)})}); element(t148758, e_68425); }); Value l_68428 = listed({listed({Value(a2_68426), Value((-3.0))}), listed({Value(a2_68426), Value(7.0)})});
{ double k_68429 = 0.0;
for (; (k_68429 <= 10.0); (k_68429 = (k_68429 + 1.0))) {
(void)({ const Value t148760 = l_68428; ({ const Value t148761[] = {listed({Value((a2_68426 + ((44.0 * k_68429) / 10.0))), Value((7.0 + (11.0 * std::sin(((M_PI * k_68429) / 10.0)))))})}; invoke(t148760, NM(2), SITE(100554), t148761, uint32_t(1)); }); });
} }
(void)({ const Value t148762 = l_68428; ({ const Value t148763[] = {listed({Value((a2_68426 + 44.0)), Value((-3.0))})}; invoke(t148762, NM(2), SITE(100555), t148763, uint32_t(1)); }); });
(void)({ const Value t148764 = P15_68424; ({ const Value t148765[] = {l_68428, q2_68427}; invoke(t148764, NM(260), SITE(100556), t148765, uint32_t(2)); }); });
(void)({ const Value t148766 = P15_68424; ({ const Value t148767[] = {Value((a2_68426 + 4.0)), Value(0.0), Value(36.0), Value(10.0), (({ double t148768 = e_68425; (t148768 == Jmod(num(get(i_68422, NM(131), SITE(100557))), 3.0)); }) ? listed({Value(56.0), Value(58.0), Value(62.0)}) : listed({Value(146.0), Value(148.0), Value(146.0)}))}; invoke(t148766, NM(107), SITE(100558), t148767, uint32_t(5)); }); });
if (({ double t148769 = e_68425; !(t148769 == Jmod(num(get(i_68422, NM(131), SITE(100559))), 3.0)); })) {
(void)({ const Value t148770 = P15_68424; ({ const Value t148771[] = {({ const Value t148772 = global(NM(169), SITE(100560)); ({ const Value t148773[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w10999, "", 2, {Value(a2_68426)}, 2))}; invoke(t148772, NM(125), SITE(100561), t148773, uint32_t(2)); }); }), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.8)}; invoke(t148770, NM(261), SITE(100562), t148771, uint32_t(3)); }); });
} else {
{
(void)({ const Value t148774[] = {P15_68424, Value((a2_68426 + 24.0)), Value(0.2), Value(1.3)}; call(G.fighter_2246, undefined, t148774, uint32_t(4)); });
(void)({ const Value t148775 = P15_68424; ({ const Value t148776[] = {Value((a2_68426 + 22.0)), Value(5.0), Value(16.0), listed({Value(240.0), Value(240.0), Value(220.0)}), Value(0.3)}; invoke(t148775, NM(274), SITE(100563), t148776, uint32_t(5)); }); });
}
}
(void)({ const Value t148777 = P15_68424; ({ const Value t148778[] = {({ Value t148779 = listed({TX(4641), TX(5656), TX(6446)}); element(t148779, e_68425); }), Value((a2_68426 + 22.0)), Value(11.6), Value(3.4), listed({Value(92.0), Value(92.0), Value(92.0)})}; invoke(t148777, NM(37), SITE(100564), t148778, uint32_t(5)); }); });
(void)({ const Value t148780 = P15_68424; ({ const Value t148781[] = {Value((a2_68426 + 22.0)), Value(11.0), Value(2.4), listed({Value(250.0), Value(246.0), Value(224.0)})}; invoke(t148780, NM(272), SITE(100565), t148781, uint32_t(4)); }); });
}
} }
(void)({ const Value t148782 = P15_68424; ({ const Value t148783[] = {Value(76.0), Value((-1.0)), Value(9.0), Value(4.0), listed({Value(200.0), Value(190.0), Value(170.0)})}; invoke(t148782, NM(107), SITE(100566), t148783, uint32_t(5)); }); });
(void)({ const Value t148784 = P15_68424; ({ const Value t148785[] = {Value(77.0), Value(0.6), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.6), Value(1.5), get(i_68422, NM(131), SITE(100567))}; invoke(t148784, NM(269), SITE(100568), t148785, uint32_t(9)); }); });
return undefined;
}
// function 69539
Value w11030(const Call& c) { (void)c;   const Value K_68619 = c.fn->held_()[0]; const Value i_68620 = c.fn->held_()[1];  Value X_68634 = c[0]; 
return ({ const Value t149348 = get(K_68619, NM(78), SITE(100871)); ({ const Value t149349[] = {X_68634, Value((num(get(i_68620, NM(133), SITE(100872))) - 1.0))}; invoke(t149348, NM(53), SITE(100873), t149349, uint32_t(2)); }); });
}
// cairns 69984
Value w11092(const Call& c) { Globals& G = *now_; (void)c;     Value K_68944 = c[0]; Value q2_68945 = c[1]; Value T5_68946 = c[2]; 
Value P15_68947 = f128(K_68944, T5_68946, undefined);
for (Walk t150083(listed({listed({Value((-1.6)), Value(5.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(1.5), Value(4.0)})})); t150083.next();) { const Value t150084 = listOf(t150083.now()); Value a2_68948 = element(t150084, 0.0); Value n3_68949 = element(t150084, 1.0);
{ double e_68950 = 0.0;
for (; less(Value(e_68950), n3_68949, 0); (e_68950 = (e_68950 + 1.0))) {
(void)({ const Value t150086 = P15_68947; ({ const Value t150087[] = {add(a2_68948, Value((0.06 * std::sin(num(add(Value((e_68950 * 3.0)), a2_68948)))))), Value((0.1 + (e_68950 * 0.17))), Value((0.3 - (e_68950 * 0.033))), Value(0.1), (truthy(double(i32(e_68950) & i32(1.0))) ? listed({Value(178.0), Value(142.0), Value(122.0)}) : listed({Value(204.0), Value(170.0), Value(148.0)}))}; invoke(t150086, NM(263), SITE(101386), t150087, uint32_t(5)); }); });
} }
}
if (truthy(({ const Value t150091 = ({ const Value t150088[] = {K_68944}; call(G.out5_2254, undefined, t150088, uint32_t(1)); }); !truthy(t150091) ? t150091 : Value(less(({ const Value t150089 = T5_68946; ({ const Value t150090[] = {Value(2.0)}; invoke(t150089, NM(152), SITE(101387), t150090, uint32_t(1)); }); }), Value(0.7), 0)); }))) {
(void)({ const Value t150092[] = {K_68944, q2_68945, Value(2.6), made(SHAPE(1686), {TX(666), Value((-1.0)), Value(2.0)})}; call(G.one4_2257, undefined, t150092, uint32_t(4)); });
}
return undefined;
}
// limo 70079
Value w11100(const Call& c) { Globals& G = *now_; (void)c;     Value K_69007 = c[0]; Value q2_69008 = c[1]; Value T5_69009 = c[2]; 
Value P15_69010 = f128(K_69007, T5_69009, made(SHAPE(209), {Value((less(({ const Value t150209 = T5_69009; ({ const Value t150210[] = {Value(1.0)}; invoke(t150209, NM(152), SITE(101463), t150210, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t150211 = T5_69009; ({ const Value t150212[] = {get(T5_69009, NM(7), SITE(101464)), get(T5_69009, NM(8), SITE(101465)), Value(4.6)}; invoke(t150211, NM(330), SITE(101466), t150212, uint32_t(3)); }); });
(void)({ const Value t150213[] = {P15_69010, Value(0.0), Value(9.2), (less(({ const Value t150214 = T5_69009; ({ const Value t150215[] = {Value(2.0)}; invoke(t150214, NM(152), SITE(101467), t150215, uint32_t(1)); }); }), Value(0.7), 0) ? listed({Value(236.0), Value(236.0), Value(232.0)}) : listed({Value(40.0), Value(40.0), Value(46.0)})), Value(1.45), made(SHAPE(793), {Value(0.28)})}; call(G.car_2270, undefined, t150213, uint32_t(6)); });
(void)({ const Value t150216 = P15_69010; ({ const Value t150217[] = {({ const Value t150218 = listed({Value((-1.6)), Value(0.0), Value(1.4)}); ({ const Value t150219[] = {Value(function(w11101, "", 1, {}, 2))}; invoke(t150218, NM(16), SITE(101468), t150219, uint32_t(1)); }); }), listed({Value(120.0), Value(124.0), Value(126.0)}), Value(0.9)}; invoke(t150216, NM(261), SITE(101469), t150217, uint32_t(3)); }); });
(void)({ const Value t150220[] = {K_69007, q2_69008, Value((5.8 * num(get(P15_69010, NM(139), SITE(101470))))), made(SHAPE(1712), {Value((-num(get(P15_69010, NM(139), SITE(101471))))), TX(7888), TX(7888), Value(1.0), TX(7888)})}; call(G.one4_2257, undefined, t150220, uint32_t(4)); });
if ((less(get(get(K_69007, NM(145), SITE(101472)), NM(128), SITE(101473)), Value(0.4), 0) && less(({ const Value t150221 = T5_69009; ({ const Value t150222[] = {Value(4.0)}; invoke(t150221, NM(152), SITE(101474), t150222, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t150223[] = {K_69007, q2_69008, Value(((-5.8) * num(get(P15_69010, NM(139), SITE(101475))))), made(SHAPE(1331), {get(P15_69010, NM(139), SITE(101476)), TX(1015)}), Value(1.0)}; call(G.one4_2257, undefined, t150223, uint32_t(5)); });
(void)({ const Value t150224[] = {K_69007, q2_69008, Value(((-6.8) * num(get(P15_69010, NM(139), SITE(101477))))), made(SHAPE(213), {get(P15_69010, NM(139), SITE(101478)), TX(664)}), Value(2.0)}; call(G.one4_2257, undefined, t150224, uint32_t(5)); });
}
}
return undefined;
}
// logpile 70406
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value K_69195 = c[0]; Value q2_69196 = c[1]; Value T5_69197 = c[2]; 
Value P15_69198 = f128(K_69195, T5_69197, undefined);
{ double r_69199 = 0.0;
for (; (r_69199 < 3.0); (r_69199 = (r_69199 + 1.0))) {
{ double e_69200 = 0.0;
for (; ({ double t150726 = e_69200; (t150726 < (8.0 - r_69199)); }); (e_69200 = (e_69200 + 1.0))) {
{
(void)({ const Value t150727 = P15_69198; ({ const Value t150728[] = {Value(({ double t150729 = ((-2.4) + (e_69200 * 0.7)); (t150729 + (r_69199 * 0.35)); })), Value((0.34 + (r_69199 * 0.6))), Value(0.34), listed({Value(196.0), Value(156.0), Value(108.0)})}; invoke(t150727, NM(246), SITE(101780), t150728, uint32_t(4)); }); });
(void)({ const Value t150730 = P15_69198; ({ const Value t150731[] = {Value(({ double t150732 = ((-2.4) + (e_69200 * 0.7)); (t150732 + (r_69199 * 0.35)); })), Value((0.34 + (r_69199 * 0.6))), Value(0.13), listed({Value(160.0), Value(118.0), Value(78.0)}), Value(false)}; invoke(t150730, NM(246), SITE(101781), t150731, uint32_t(5)); }); });
}
} }
} }
if (truthy(({ const Value t150733[] = {K_69195}; call(G.snowy6_2255, undefined, t150733, uint32_t(1)); }))) {
return undefined;
}
if (truthy(({ const bool t150737 = less(({ const Value t150734 = T5_69197; ({ const Value t150735[] = {Value(1.0)}; invoke(t150734, NM(152), SITE(101782), t150735, uint32_t(1)); }); }), Value(0.5), 0); !t150737 ? Value(t150737) : ({ const Value t150736[] = {K_69195}; call(G.out5_2254, undefined, t150736, uint32_t(1)); }); }))) {
(void)({ const Value t150738[] = {K_69195, q2_69196, Value(4.2), made(SHAPE(1334), {TX(666), Value((-1.0)), Value(4.0), TX(7914)})}; call(G.one4_2257, undefined, t150738, uint32_t(4)); });
}
return undefined;
}
// function 71523
Value w11251(const Call& c) { (void)c;     Value v_69926 = c[0]; 
return Value((num(v_69926) * 0.7));
}
// giraffes 72801
Value w11373(const Call& c) { Globals& G = *now_; (void)c;     Value K_70413 = c[0]; Value q2_70414 = c[1]; Value T5_70415 = c[2]; 
Value n3_70416 = ({ const Value t153316[] = {T5_70415, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2351, undefined, t153316, uint32_t(4)); });
if (less(({ const Value t153317 = T5_70415; ({ const Value t153318[] = {Value(3.0)}; invoke(t153317, NM(152), SITE(103225), t153318, uint32_t(1)); }); }), Value(0.35), 0)) {
(void)f2714(K_70413, q2_70414, T5_70415, TX(1398), n3_70416, 6.5, 1.3, 120.0, made(SHAPE(1758), {Value(function(w11374, "each", 1, {}, 2))}));
} else {
(void)({ double t153319 = (7.0 * num(n3_70416)); f2712(K_70413, q2_70414, T5_70415, TX(1398), n3_70416, t153319, made(SHAPE(1763), {Value(2.0), Value(true), Value(0.2)})); });
}
return undefined;
}
// safaristop 73214
Value w11446(const Call& c) { Globals& G = *now_; (void)c;     Value K_70751 = c[0]; Value q2_70752 = c[1]; Value T5_70753 = c[2]; 
(void)({ const Value t154300[] = {K_70751, q2_70752, made(SHAPE(1783), {TX(260), get(q2_70752, NM(77), SITE(103841)), Value(5.4), TX(2022)})}; call(G.van_2364, undefined, t154300, uint32_t(3)); });
Value P15_70754 = ({ const Value t154301[] = {K_70751, q2_70752, T5_70753}; call(G.straight2_2350, undefined, t154301, uint32_t(3)); });
if (!truthy(get(get(K_70751, NM(146), SITE(103842)), NM(1365), SITE(103843)))) {
{ double j_70755 = 0.0;
for (; (j_70755 < 3.0); (j_70755 = (j_70755 + 1.0))) {
{
Value a2_70756 = ({ Value t154303 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t154303, j_70755); }); Value up6_70757 = ({ Value t154304 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t154304, j_70755); });
(void)({ const Value t154305 = P15_70754; ({ const Value t154306[] = {listed({listed({Value((num(a2_70756) - 0.2)), Value((num(up6_70757) - 0.98))}), listed({Value((num(a2_70756) - 0.21)), Value((num(up6_70757) - 0.26))}), listed({Value((num(a2_70756) - 0.1)), Value((num(up6_70757) - 0.13))}), listed({add(a2_70756, Value(0.1)), Value((num(up6_70757) - 0.13))}), listed({add(a2_70756, Value(0.2)), Value((num(up6_70757) - 0.28))}), listed({add(a2_70756, Value(0.34)), Value((num(up6_70757) - 0.62))}), listed({add(a2_70756, Value(0.3)), Value((num(up6_70757) - 0.7))}), listed({add(a2_70756, Value(0.16)), Value((num(up6_70757) - 0.5))}), listed({add(a2_70756, Value(0.18)), Value((num(up6_70757) - 0.98))})}), ({ const Value t154307 = T5_70753; ({ const Value t154308[] = {({ Value t154310 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t154310, Jmod(double(i32(num(({ double t154309 = j_70755; add(Value(t154309), get(q2_70752, NM(135), SITE(103844))); }))) & i32(7.0)), 3.0)); })}; invoke(t154307, NM(176), SITE(103845), t154308, uint32_t(1)); }); })}; invoke(t154305, NM(260), SITE(103846), t154306, uint32_t(2)); }); });
(void)({ const Value t154311 = P15_70754; ({ const Value t154312[] = {a2_70756, ({ Value t154313 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t154313, j_70755); }), Value(0.13), ({ const Value t154314 = T5_70753; ({ const Value t154315[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t154314, NM(176), SITE(103847), t154315, uint32_t(1)); }); }), Value(true)}; invoke(t154311, NM(246), SITE(103848), t154312, uint32_t(5)); }); });
(void)({ const Value t154316 = P15_70754; ({ const Value t154317[] = {listed({listed({Value((num(a2_70756) - 0.2)), Value((2.36 - (j_70755 * 0.1)))}), listed({Value((num(a2_70756) - 0.12)), Value((2.48 - (j_70755 * 0.1)))}), listed({add(a2_70756, Value(0.12)), Value((2.48 - (j_70755 * 0.1)))}), listed({add(a2_70756, Value(0.2)), Value((2.36 - (j_70755 * 0.1)))})}), ({ const Value t154318 = T5_70753; ({ const Value t154319[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t154318, NM(176), SITE(103849), t154319, uint32_t(1)); }); })}; invoke(t154316, NM(260), SITE(103850), t154317, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t154320 = K_70751; ({ const Value t154321[] = {add(get(q2_70752, NM(77), SITE(103851)), Value(3.6)), Value((num(get(q2_70752, NM(133), SITE(103852))) - 0.2)), ({ Obj* t154322 = object(6); copyInto(t154322, ({ const Value t154323 = K_70751; ({ const Value t154324[] = {get(q2_70752, NM(135), SITE(103853))}; invoke(t154323, NM(368), SITE(103854), t154324, uint32_t(1)); }); })); t154322->put(NM(86), TX(8060)); t154322->put(NM(92), TX(340)); t154322->put(NM(98), Value(2.0)); t154322->put(NM(99), TX(340)); t154322->put(NM(138), ((Jmod(num(get(K_70751, NM(148), SITE(103855))), 7.0) < 3.0) ? TX(1015) : TX(65))); Value{t154322}; })}; invoke(t154320, NM(151), SITE(103856), t154321, uint32_t(3)); }); });
return undefined;
}
// look2 74486
Value w11545(const Call& c) { Globals& G = *now_; (void)c;     Value i_71352 = c[0]; 
return ({ const Value t156125[] = {TX(57), i_71352}; call(G.kindOf_603, undefined, t156125, uint32_t(2)); });
}
// function 74547
Value w11553(const Call& c) { (void)c;     Value a2_71384 = c[0]; 
return listed({listed({a2_71384, Value(0.0)}), listed({a2_71384, Value(2.4)})});
}
// fruits 75147
Value w11642(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71678 = c[0]; 
const Value t157137 = S37_71678; needObject(t157137); Value P15_71679 = get(t157137, NM(663), SITE(105701)); Value mat5_71680 = get(t157137, NM(255), SITE(105702)); Value r_71681 = get(t157137, NM(152), SITE(105703));
if (less(({ const Value t157138[] = {Value(1.0)}; call(r_71681, undefined, t157138, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t157139[] = {S37_71678, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t157142[] = {Value(2.0)}; call(r_71681, undefined, t157142, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t157140 = S37_71678; ({ const Value t157141[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t157140, NM(946), SITE(105704), t157141, uint32_t(2)); }); }))}; call(G.tarp_6603, undefined, t157139, uint32_t(5)); });
} else {
(void)({ const Value t157143[] = {S37_71678, Value(0.0), ({ const Value t157144 = S37_71678; ({ const Value t157145[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t157144, NM(946), SITE(105705), t157145, uint32_t(2)); }); })}; call(G.sunshade_6604, undefined, t157143, uint32_t(3)); });
}
(void)({ const Value t157146[] = {S37_71678, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_2396, undefined, t157146, uint32_t(4)); });
(void)({ const Value t157147 = S37_71678; ({ const Value t157148[] = {Value(function(w11643, "", 0, {S37_71678, r_71681, P15_71679, mat5_71680}, 2))}; invoke(t157147, NM(1064), SITE(105706), t157148, uint32_t(1)); }); });
(void)({ const Value t157149[] = {S37_71678, Value(0.4)}; call(G.seller_2405, undefined, t157149, uint32_t(2)); });
(void)({ const Value t157150[] = {S37_71678, listed({Value(2.2)})}; call(G.buyers_2406, undefined, t157150, uint32_t(2)); });
return undefined;
}
// plant4 76331
Value w11733(const Call& c) { Globals& G = *now_; (void)c;     Value K_72067 = c[0]; Value P15_72068 = c[1]; Value a2_72069 = c[2]; Value h4_72070 = c[3]; Value s2_72071 = c[4]; Value q2_72072 = c[5]; 
const Value t157907 = K_72067; needObject(t157907); Value c2_72073 = get(t157907, NM(154), SITE(106097)); Value G17_72074 = ({ const Value t157908[] = {s2_72071}; call(G.palm4_2443, undefined, t157908, uint32_t(1)); });
(void)({ const Value t157915 = ({ const Value t157909 = K_72067; ({ const Value t157910[] = {({ const Value t157911 = K_72067; ({ const Value t157912[] = {({ const Value t157913 = get(K_72067, NM(186), SITE(106098)); ({ const Value t157914[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t157913, NM(282), SITE(106099), t157914, uint32_t(1)); }); }), get(get(K_72067, NM(186), SITE(106100)), NM(78), SITE(106101)), Value((0.35 * num(get(get(K_72067, NM(186), SITE(106102)), NM(218), SITE(106103)))))}; invoke(t157911, NM(249), SITE(106104), t157912, uint32_t(3)); }); })}; invoke(t157909, NM(248), SITE(106105), t157910, uint32_t(1)); }); }); set(c2_72073, NM(25), t157915, SITE(106106)); t157915; });
(void)f11734(listed({get(G17_72074, NM(224), SITE(106107))}), c2_72073, P15_72068, a2_72069, h4_72070);
(void)({ const Value t157916 = q2_72072; set(c2_72073, NM(25), t157916, SITE(106108)); t157916; });
(void)f11734(({ const Value t157917 = get(G17_72074, NM(223), SITE(106109)); ({ const Value t157918[] = {Value(function(w11735, "", 1, {G17_72074}, 2))}; invoke(t157917, NM(52), SITE(106110), t157918, uint32_t(1)); }); }), c2_72073, P15_72068, a2_72069, h4_72070);
return undefined;
}
// washing 77432
Value w11815(const Call& c) { Globals& G = *now_; (void)c;     Value K_72888 = c[0]; Value q2_72889 = c[1]; Value T5_72890 = c[2]; 
Value P15_72891 = ({ const Value t160391[] = {K_72888, get(T5_72890, NM(7), SITE(107744)), get(T5_72890, NM(8), SITE(107745)), get(T5_72890, NM(250), SITE(107746)), get(T5_72890, NM(254), SITE(107747))}; call(G.pen5_2427, undefined, t160391, uint32_t(5)); });
(void)({ const double t160392 = 0.9; set(get(K_72888, NM(154), SITE(107748)), NM(177), Value(t160392), SITE(107749)); t160392; });
(void)({ const Value t160393[] = {K_72888, P15_72891, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t160394 = T5_72890; ({ const Value t160395[] = {Value(1.0)}; invoke(t160394, NM(152), SITE(107750), t160395, uint32_t(1)); }); }))))), Value(1.9), get(q2_72889, NM(135), SITE(107751)), get(T5_72890, NM(176), SITE(107752))}; call(G.washing_2477, undefined, t160393, uint32_t(7)); });
if (less(({ const Value t160396 = T5_72890; ({ const Value t160397[] = {Value(2.0)}; invoke(t160396, NM(152), SITE(107753), t160397, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t160398 = K_72888; ({ const Value t160399[] = {Value((num(get(q2_72889, NM(77), SITE(107754))) - 3.8)), get(q2_72889, NM(133), SITE(107755)), ({ Obj* t160400 = object(3); copyInto(t160400, ({ const Value t160401 = K_72888; ({ const Value t160402[] = {get(q2_72889, NM(135), SITE(107756))}; invoke(t160401, NM(368), SITE(107757), t160402, uint32_t(1)); }); })); t160400->put(NM(138), TX(666)); t160400->put(NM(139), Value(1.0)); Value{t160400}; })}; invoke(t160398, NM(151), SITE(107758), t160399, uint32_t(3)); }); });
}
return undefined;
}
// hillvilla 78992
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value K_73443 = c[0]; Value i_73444 = c[1]; Value T5_73445 = c[2]; 
const Value t161974 = T5_73445; needObject(t161974); Value r_73446 = get(t161974, NM(152), SITE(108731)); double k_73447 = double(i32((num(({ const Value t161975[] = {Value(1.0)}; call(r_73446, undefined, t161975, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_73448 = ({ const Value t161976[] = {K_73443, T5_73445, Value((less(({ const Value t161977[] = {Value(2.0)}; call(r_73446, undefined, t161977, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_2502, undefined, t161976, uint32_t(4)); }); const Value t161978 = K_73443; needObject(t161978); Value c2_73449 = get(t161978, NM(154), SITE(108732)); Value wall5_73450 = ({ const Value t161979 = T5_73445; ({ const Value t161980[] = {element(listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(222.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(200.0), Value(188.0)})}), k_73447)}; invoke(t161979, NM(255), SITE(108733), t161980, uint32_t(1)); }); }); Value beam2_73451 = ({ const Value t161981 = T5_73445; ({ const Value t161982[] = {listed({Value(82.0), Value(62.0), Value(52.0)})}; invoke(t161981, NM(255), SITE(108734), t161982, uint32_t(1)); }); }); Value roof5_73452 = ({ const Value t161983 = T5_73445; ({ const Value t161984[] = {({ Value t161986 = listed({listed({Value(156.0), Value(82.0), Value(64.0)}), listed({Value(112.0), Value(88.0), Value(78.0)}), listed({Value(140.0), Value(74.0), Value(60.0)})}); element(t161986, double(i32((num(({ const Value t161985[] = {Value(3.0)}; call(r_73446, undefined, t161985, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t161983, NM(255), SITE(108735), t161984, uint32_t(1)); }); }); Value stone3_73453 = ({ const Value t161987 = T5_73445; ({ const Value t161988[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t161987, NM(255), SITE(108736), t161988, uint32_t(1)); }); });
(void)({ const Value t161989 = P15_73448; ({ const Value t161990[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(0.7), stone3_73453}; invoke(t161989, NM(107), SITE(108737), t161990, uint32_t(5)); }); });

(void)({ const Value t161991 = P15_73448; ({ const Value t161992[] = {Value((-11.0)), Value(0.7), Value(22.0), Value(3.6), ((k_73447 == 2.0) ? stone3_73453 : wall5_73450)}; invoke(t161991, NM(107), SITE(108738), t161992, uint32_t(5)); }); });
(void)({ const Value t161993 = P15_73448; ({ const Value t161994[] = {listed({listed({Value((-12.0)), Value(4.2)}), listed({Value((-9.4)), Value(8.6)}), listed({Value(9.4), Value(8.6)}), listed({Value(12.0), Value(4.2)})}), roof5_73452}; invoke(t161993, NM(260), SITE(108739), t161994, uint32_t(2)); }); });
{ double e_73459 = 0.0;
for (; (e_73459 < 7.0); (e_73459 = (e_73459 + 1.0))) {
if (!(e_73459 == 3.0)) {
(void)({ const Value t161996 = P15_73448; ({ const Value t161997[] = {Value(((-10.0) + (e_73459 * 3.0))), Value(1.6), Value(1.5), Value(1.6), ({ const Value t161998[] = {K_73443, ({ const Value t161999[] = {Value((10.0 + e_73459))}; call(r_73446, undefined, t161999, uint32_t(1)); })}; call(G.pane3_2426, undefined, t161998, uint32_t(2)); })}; invoke(t161996, NM(107), SITE(108740), t161997, uint32_t(5)); }); });
}
} }
(void)({ const Value t162000 = P15_73448; ({ const Value t162001[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(2.5), beam2_73451}; invoke(t162000, NM(107), SITE(108741), t162001, uint32_t(5)); }); });
for (Walk t162002(listed({Value((-7.0)), Value(8.0)})); t162002.next();) { Value a2_73460 = t162002.now();
{
(void)({ const Value t162003 = P15_73448; ({ const Value t162004[] = {a2_73460, Value(7.6), Value(1.2), Value(3.0), stone3_73453}; invoke(t162003, NM(107), SITE(108742), t162004, uint32_t(5)); }); });
{ double e_73461 = 0.0;
for (; (e_73461 < 4.0); (e_73461 = (e_73461 + 1.0))) {
{
Value u_73462 = ({ Value t162006 = get(K_73443, NM(148), SITE(108743)); f60(t162006, 0.09, e_73461, Value(4.0), undefined); });
if (({ bool t162008 = less(a2_73460, Value(0.0), 1); (t162008 == less(({ const Value t162007[] = {Value(5.0)}; call(r_73446, undefined, t162007, uint32_t(1)); }), Value(0.5), 0)); })) {
(void)({ Value t162017 = ({ const Value t162009 = P15_73448; ({ const Value t162010[] = {({ Value t162011 = add(a2_73460, Value(0.6)); add(t162011, Value(((4.0 * num(u_73462)) * num(u_73462)))); })}; invoke(t162009, NM(108), SITE(108744), t162010, uint32_t(1)); }); }); Value t162018 = ({ const Value t162012 = P15_73448; ({ const Value t162013[] = {Value((10.9 + (5.0 * num(u_73462))))}; invoke(t162012, NM(256), SITE(108745), t162013, uint32_t(1)); }); }); double t162019 = ({ double t162014 = (0.35 + (1.4 * num(u_73462))); (t162014 * num(get(T5_73445, NM(250), SITE(108746)))); }); Value t162020 = ({ const Value t162015 = K_73443; ({ const Value t162016[] = {get(get(K_73443, NM(186), SITE(108747)), NM(289), SITE(108748)), G.WHITE14_2498, Value(0.3)}; invoke(t162015, NM(249), SITE(108749), t162016, uint32_t(3)); }); }); double t162021 = (0.34 * (1.0 - num(u_73462))); f68(c2_73449, t162017, t162018, t162019, t162020, Value(t162021), Value(e_73461)); });
}
}
} }
}
}
(void)f11896(((-6.4) + (1.5 * num(({ const Value t162022[] = {Value(6.0)}; call(r_73446, undefined, t162022, uint32_t(1)); })))), 3.0, ((k_73447 == 1.0) ? 0.7 : 3.4), 3.4, P15_73448, wall5_73450, k_73447, beam2_73451, T5_73445, roof5_73452, K_73443, r_73446);
if (!(k_73447 == 1.0)) {
(void)f11896((6.0 - (2.0 * num(({ const Value t162023[] = {Value(7.0)}; call(r_73446, undefined, t162023, uint32_t(1)); })))), 2.4, 3.6, 2.8, P15_73448, wall5_73450, k_73447, beam2_73451, T5_73445, roof5_73452, K_73443, r_73446);
} else {
{
(void)({ const Value t162024 = P15_73448; ({ const Value t162025[] = {Value((-3.0)), Value(3.5), Value(13.0), Value(0.3), beam2_73451}; invoke(t162024, NM(107), SITE(108750), t162025, uint32_t(5)); }); });
(void)({ const Value t162026 = P15_73448; ({ const Value t162027[] = {({ const Value t162028 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t162029[] = {Value(function(w11897, "", 1, {}, 2))}; invoke(t162028, NM(16), SITE(108751), t162029, uint32_t(1)); }); }), beam2_73451, Value(Jmax(1.0, (0.2 * num(get(T5_73445, NM(250), SITE(108752))))))}; invoke(t162026, NM(261), SITE(108753), t162027, uint32_t(3)); }); });
}
}
{ double e_73464 = 0.0;
for (; (e_73464 < 8.0); (e_73464 = (e_73464 + 1.0))) {
(void)({ const Value t162031 = P15_73448; ({ const Value t162032[] = {({ const Value t162033[] = {({ Value t162034 = get(i_73444, NM(131), SITE(108754)); add(t162034, Value(e_73464)); }), Value(((-15.5) + (e_73464 * 4.4))), Value(0.9), Value(1.4), Value(0.9), Value(11.0), Value(0.35)}; call(G.blob2_2441, undefined, t162033, uint32_t(7)); }), ({ const Value t162035 = T5_73445; ({ const Value t162036[] = {({ Value t162037 = listed({listed({Value(106.0), Value(132.0), Value(180.0)}), listed({Value(106.0), Value(124.0), Value(79.0)}), listed({Value(176.0), Value(130.0), Value(176.0)}), listed({Value(102.0), Value(120.0), Value(76.0)})}); element(t162037, Jmod(e_73464, 4.0)); })}; invoke(t162035, NM(255), SITE(108755), t162036, uint32_t(1)); }); }), Value(false)}; invoke(t162031, NM(260), SITE(108756), t162032, uint32_t(3)); }); });
} }
if (less(get(get(K_73443, NM(186), SITE(108757)), NM(218), SITE(108758)), Value(0.01), 1)) {
(void)({ const Value t162038[] = {K_73443, P15_73448, listed({listed({Value((-1.6)), Value(3.2)}), listed({Value(1.6), Value(3.2)})}), G.WARM15_2499, Value(1.0), Value(2.4)}; call(G.lampRow_2482, undefined, t162038, uint32_t(6)); });
}
return undefined;
}
// cabbages 79458
Value w11937(const Call& c) { Globals& G = *now_; (void)c;     Value K_73799 = c[0]; Value q2_73800 = c[1]; Value T5_73801 = c[2]; 
Value f3_73802 = get(T5_73801, NM(176), SITE(109364)); const Value t163024 = K_73799; needObject(t163024); Value c2_73803 = get(t163024, NM(154), SITE(109365));
{ double j_73805 = 5.0;
for (; (j_73805 >= 0.0); (j_73805 = (j_73805 - 1.0))) {
{
Value z_73806 = ({ Value t163026 = get(q2_73800, NM(133), SITE(109366)); add(t163026, Value((j_73805 * 1.5))); }); const Value t163028 = listOf(({ const Value t163027[] = {K_73799, get(q2_73800, NM(77), SITE(109367)), z_73806}; call(G.foot4_2473, undefined, t163027, uint32_t(3)); })); Value x_73807 = element(t163028, 0.0); Value y_73808 = element(t163028, 1.0); Value m3_73809 = element(t163028, 2.0); bool on13_73810 = (Jmod(j_73805, 3.0) == 2.0); double w_73811 = (9.0 - (0.3 * j_73805));
(void)({ const Value t163030 = ({ const Value t163029[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_73802, undefined, t163029, uint32_t(1)); }); set(c2_73803, NM(25), t163030, SITE(109368)); t163030; });
(void)({ const Value t163031 = c2_73803; ({ const Value t163032[] = {Value((num(x_73807) - (w_73811 * num(m3_73809)))), Value((num(y_73808) - (0.16 * num(m3_73809)))), Value(((w_73811 * 2.0) * num(m3_73809))), Value(((0.3 * num(m3_73809)) + 1.0))}; invoke(t163031, NM(44), SITE(109369), t163032, uint32_t(4)); }); });
(void)({ const Value t163033 = c2_73803; invoke(t163033, NM(174), SITE(109370), nullptr, uint32_t(0)); });
{ double e_73812 = 0.0;
for (; (e_73812 < 26.0); (e_73812 = (e_73812 + 1.0))) {
{
Value px3_73813 = add(x_73807, Value(((((-w_73811) + 0.4) + ((e_73812 * ((2.0 * w_73811) - 0.8)) / 25.0)) * num(m3_73809))));
if (on13_73810) {
{
(void)({ const Value t163035 = c2_73803; ({ const Value t163036[] = {px3_73813, y_73808}; invoke(t163035, NM(181), SITE(109371), t163036, uint32_t(2)); }); });
(void)({ const Value t163037 = c2_73803; ({ const Value t163038[] = {Value((num(px3_73813) - (0.1 * num(m3_73809)))), Value((num(y_73808) - (0.5 * num(m3_73809))))}; invoke(t163037, NM(180), SITE(109372), t163038, uint32_t(2)); }); });
(void)({ const Value t163039 = c2_73803; ({ const Value t163040[] = {px3_73813, y_73808}; invoke(t163039, NM(181), SITE(109373), t163040, uint32_t(2)); }); });
(void)({ const Value t163041 = c2_73803; ({ const Value t163042[] = {add(px3_73813, Value((0.12 * num(m3_73809)))), Value((num(y_73808) - (0.46 * num(m3_73809))))}; invoke(t163041, NM(180), SITE(109374), t163042, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t163043 = c2_73803; ({ const Value t163044[] = {add(px3_73813, Value((0.26 * num(m3_73809)))), Value((num(y_73808) - (0.16 * num(m3_73809))))}; invoke(t163043, NM(181), SITE(109375), t163044, uint32_t(2)); }); });
(void)({ const Value t163045 = c2_73803; ({ const Value t163046[] = {px3_73813, Value((num(y_73808) - (0.16 * num(m3_73809)))), Value((0.26 * num(m3_73809))), Value((0.18 * num(m3_73809))), Value(0.0), Value(0.0), Value(G.TAU41_2497)}; invoke(t163045, NM(175), SITE(109376), t163046, uint32_t(7)); }); });
}
}
}
} }
if (on13_73810) {
{
(void)({ const Value t163048 = ({ const Value t163047[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_73802, undefined, t163047, uint32_t(1)); }); set(c2_73803, NM(173), t163048, SITE(109377)); t163048; });
(void)({ const double t163049 = Jmax(1.0, (0.07 * num(m3_73809))); set(c2_73803, NM(177), Value(t163049), SITE(109378)); t163049; });
(void)({ const Value t163050 = c2_73803; invoke(t163050, NM(178), SITE(109379), nullptr, uint32_t(0)); });
(void)({ const double t163051 = 0.9; set(c2_73803, NM(177), Value(t163051), SITE(109380)); t163051; });
}
} else {
{
(void)({ const Value t163053 = ({ const Value t163052[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_73802, undefined, t163052, uint32_t(1)); }); set(c2_73803, NM(25), t163053, SITE(109381)); t163053; });
(void)({ const Value t163054 = c2_73803; invoke(t163054, NM(176), SITE(109382), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_73814 = 0.0;
for (; (e_73814 < 2.0); (e_73814 = (e_73814 + 1.0))) {
(void)({ const Value t163056[] = {K_73799, Value(({ double t163057 = (num(get(q2_73800, NM(77), SITE(109383))) - 4.0); (t163057 + (e_73814 * 7.0)); })), Value((num(get(q2_73800, NM(133), SITE(109384))) - 0.4)), ({ Value t163058 = get(q2_73800, NM(135), SITE(109385)); add(t163058, Value(e_73814)); }), made(SHAPE(4), {TX(666), Value((truthy(e_73814) ? (-1.0) : 1.0))})}; call(G.farmer_2475, undefined, t163056, uint32_t(5)); });
} }
Value P15_73804 = ({ const Value t163059[] = {K_73799, ({ Value t163060 = get(T5_73801, NM(7), SITE(109386)); add(t163060, Value((1.2 * num(get(T5_73801, NM(250), SITE(109387)))))); }), get(T5_73801, NM(8), SITE(109388)), get(T5_73801, NM(250), SITE(109389)), get(T5_73801, NM(254), SITE(109390))}; call(G.pen5_2427, undefined, t163059, uint32_t(5)); });
(void)({ const Value t163061 = P15_73804; ({ const Value t163062[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t163063[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_73802, undefined, t163063, uint32_t(1)); })}; invoke(t163061, NM(501), SITE(109391), t163062, uint32_t(2)); }); });
(void)({ const Value t163064 = P15_73804; ({ const Value t163065[] = {({ const Value t163066[] = {get(q2_73800, NM(135), SITE(109392)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2441, undefined, t163066, uint32_t(7)); }), ({ const Value t163067[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_73802, undefined, t163067, uint32_t(1)); })}; invoke(t163064, NM(260), SITE(109393), t163065, uint32_t(2)); }); });
return undefined;
}
// tapper 79584
Value w11944(const Call& c) { Globals& G = *now_; (void)c;     Value K_73878 = c[0]; Value q2_73879 = c[1]; Value T5_73880 = c[2]; 
Value f3_73881 = get(T5_73880, NM(176), SITE(109526)); const Value t163262 = K_73878; needObject(t163262); Value L3_73882 = get(t163262, NM(186), SITE(109527)); const Value t163264 = listOf(({ const Value t163263[] = {K_73878, get(q2_73879, NM(77), SITE(109528)), get(q2_73879, NM(133), SITE(109529))}; call(G.foot4_2473, undefined, t163263, uint32_t(3)); })); Value x_73883 = element(t163264, 0.0); Value y_73884 = element(t163264, 1.0); Value m3_73885 = element(t163264, 2.0); Value P15_73886 = ({ const Value t163265[] = {K_73878, x_73883, y_73884, m3_73885, get(T5_73880, NM(254), SITE(109530))}; call(G.pen5_2427, undefined, t163265, uint32_t(5)); });
(void)({ const Value t163266 = K_73878; ({ const Value t163267[] = {get(q2_73879, NM(77), SITE(109531)), get(q2_73879, NM(133), SITE(109532)), ({ Obj* t163268 = object(4); copyInto(t163268, ({ const Value t163269 = K_73878; ({ const Value t163270[] = {get(q2_73879, NM(135), SITE(109533))}; invoke(t163269, NM(368), SITE(109534), t163270, uint32_t(1)); }); })); t163268->put(NM(138), TX(666)); t163268->put(NM(139), Value(1.0)); t163268->put(NM(98), Value(1.0)); Value{t163268}; })}; invoke(t163266, NM(151), SITE(109535), t163267, uint32_t(3)); }); });
(void)({ const Value t163271 = P15_73886; ({ const Value t163272[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.7), Value(9.4)}), listed({Value(0.94), Value(9.4)}), listed({Value(1.06), Value(0.0)})}), ({ const Value t163273[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_73881, undefined, t163273, uint32_t(1)); })}; invoke(t163271, NM(260), SITE(109536), t163272, uint32_t(2)); }); });
(void)({ const Value t163274 = P15_73886; ({ const Value t163275[] = {listed({listed({listed({Value(0.8), Value(6.0)}), listed({Value((-0.9)), Value(9.6)})}), listed({listed({Value(0.84), Value(6.4)}), listed({Value(2.5), Value(9.8)})})}), ({ const Value t163276[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; call(f3_73881, undefined, t163276, uint32_t(1)); }), Value(Jmax(1.2, (0.17 * num(m3_73885))))}; invoke(t163274, NM(261), SITE(109537), t163275, uint32_t(3)); }); });
{ double e_73887 = 0.0;
for (; (e_73887 < 6.0); (e_73887 = (e_73887 + 1.0))) {
(void)({ const Value t163278 = P15_73886; ({ const Value t163279[] = {Value(((-1.7) + (e_73887 * 1.0))), Value(({ double t163282 = (9.9 + (1.5 * std::sin((((e_73887 + 0.5) / 6.0) * M_PI)))); (t163282 + (0.4 * num(({ const Value t163280 = T5_73880; ({ const Value t163281[] = {Value((20.0 + e_73887))}; invoke(t163280, NM(152), SITE(109538), t163281, uint32_t(1)); }); })))); })), Value((1.7 + (0.3 * num(({ const Value t163283 = T5_73880; ({ const Value t163284[] = {Value((30.0 + e_73887))}; invoke(t163283, NM(152), SITE(109539), t163284, uint32_t(1)); }); }))))), ({ const Value t163285[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; call(f3_73881, undefined, t163285, uint32_t(1)); }), Value(false)}; invoke(t163278, NM(246), SITE(109540), t163279, uint32_t(5)); }); });
} }
(void)({ const Value t163286 = P15_73886; ({ const Value t163287[] = {listed({listed({listed({Value(0.62), Value(1.5)}), listed({Value(1.02), Value(1.1)})})}), ({ const Value t163288[] = {listed({Value(236.0), Value(230.0), Value(214.0)})}; call(f3_73881, undefined, t163288, uint32_t(1)); }), Value(1.4)}; invoke(t163286, NM(261), SITE(109541), t163287, uint32_t(3)); }); });
(void)({ const Value t163289 = P15_73886; ({ const Value t163290[] = {Value(0.94), Value(0.8), Value(0.26), Value(0.2), ({ const Value t163291[] = {listed({Value(224.0), Value(218.0), Value(204.0)})}; call(f3_73881, undefined, t163291, uint32_t(1)); })}; invoke(t163289, NM(107), SITE(109542), t163290, uint32_t(5)); }); });
(void)({ const Value t163292 = P15_73886; ({ const Value t163293[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.18)), Value(0.42)}), listed({Value((-0.72)), Value(0.42)}), listed({Value((-0.8)), Value(0.0)})}), ({ const Value t163294[] = {listed({Value(90.0), Value(124.0), Value(150.0)})}; call(f3_73881, undefined, t163294, uint32_t(1)); })}; invoke(t163292, NM(260), SITE(109543), t163293, uint32_t(2)); }); });
if (less(({ const Value t163295 = T5_73880; ({ const Value t163296[] = {Value(1.0)}; invoke(t163295, NM(152), SITE(109544), t163296, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t163297 = K_73878; ({ const Value t163298[] = {made(SHAPE(460), {TX(1216), Value((num(get(q2_73879, NM(77), SITE(109545))) - 3.4)), Value(1.0), Value(0.0), Value(1.84), ({ Value t163300 = G.BIKES_2485; element(t163300, ({ double t163299 = Jmod(num(get(q2_73879, NM(135), SITE(109546))), 7.0); (t163299 + ((Jmod(num(get(q2_73879, NM(135), SITE(109547))), 7.0) < 0.0) ? 7.0 : 0.0)); })); }), Value(0.0), Value(1.0), Value(true)}), get(q2_73879, NM(133), SITE(109548)), ({ const Value t163301[] = {K_73878, q2_73879}; call(G.verge3_2528, undefined, t163301, uint32_t(2)); })}; invoke(t163297, NM(1501), SITE(109549), t163298, uint32_t(3)); }); });
}
if (less(get(L3_73882, NM(218), SITE(109550)), Value(0.01), 1)) {
{
(void)({ const Value t163302[] = {K_73878, ({ const Value t163303 = P15_73886; ({ const Value t163304[] = {Value(0.55)}; invoke(t163303, NM(108), SITE(109551), t163304, uint32_t(1)); }); }), ({ const Value t163305 = P15_73886; ({ const Value t163306[] = {Value(1.3)}; invoke(t163305, NM(256), SITE(109552), t163306, uint32_t(1)); }); }), Value((1.9 * num(m3_73885))), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.7 * num(get(L3_73882, NM(218), SITE(109553)))))}; call(G.glow3_2428, undefined, t163302, uint32_t(6)); });
(void)({ const Value t163307[] = {K_73878, P15_73886, listed({listed({Value(0.2), Value(1.6)})}), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.6)}; call(G.lampRow_2482, undefined, t163307, uint32_t(6)); });
}
}
return undefined;
}
// ridge4 79803
Value w11970(const Call& c) { Globals& G = *now_; (void)c;     Value sd_74026 = c[0]; Value k_74027 = c[1]; Value x_74028 = c[2]; 
return Value((1.0 - std::fabs(num(({ const Value t163639[] = {sd_74026, k_74027, x_74028}; call(G.noise_229, undefined, t163639, uint32_t(3)); })))));
}
// capeGreen 81300
Value w12105(const Call& c) { Globals& G = *now_; (void)c;     Value d_74943 = c[0]; 
return Value(({ Value t166075 = ({ const Value t166073[] = {d_74943, Value(110.0), Value(165.0)}; call(G.ease_227, undefined, t166073, uint32_t(3)); }); (num(t166075) * (1.0 - num(({ const Value t166074[] = {d_74943, Value(285.0), Value(330.0)}; call(G.ease_227, undefined, t166074, uint32_t(3)); })))); }));
}
// species 81802
Value w12128(const Call& c) { (void)c;     Value r_74971 = c[0]; 
return (less(r_74971, Value(0.34), 0) ? listed({TX(2028), Value(5.0), Value(9.0)}) : (less(r_74971, Value(0.62), 0) ? listed({TX(2027), Value(6.0), Value(10.0)}) : (less(r_74971, Value(0.8), 0) ? listed({TX(8084), Value(6.0), Value(11.0)}) : listed({TX(2079), Value(3.0), Value(5.0)}))));
}
// dry 81983
Value w12133(const Call& c) { Globals& G = *now_; (void)c;     Value d_74976 = c[0]; 
return Value(((0.2 * num(({ const Value t166095[] = {d_74976}; call(G.capeGreen_2594, undefined, t166095, uint32_t(1)); }))) - 0.04));
}
// tree2 82894
Value w12208(const Call& c) { Globals& G = *now_; (void)c;     Value K_75167 = c[0]; Value X_75168 = c[1]; Value m3_75169 = c[2]; Value i_75170 = c[3]; 
Value P15_75171 = ({ const Value t166612[] = {K_75167, ({ const Value t166613 = K_75167; ({ const Value t166614[] = {X_75168, Value(60.0)}; invoke(t166613, NM(311), SITE(111487), t166614, uint32_t(2)); }); }), add(({ const Value t166615 = K_75167; ({ const Value t166616[] = {({ const Value t166617 = get(K_75167, NM(144), SITE(111488)); ({ const Value t166618[] = {X_75168}; invoke(t166617, NM(40), SITE(111489), t166618, uint32_t(1)); }); }), Value(60.0)}; invoke(t166615, NM(312), SITE(111490), t166616, uint32_t(2)); }); }), Value(1.0)), m3_75169, ({ const Value t166619 = K_75167; ({ const Value t166620[] = {get(K_75167, NM(48), SITE(111491)), Value(0.6)}; invoke(t166619, NM(248), SITE(111492), t166620, uint32_t(2)); }); })}; call(G.pen5_2427, undefined, t166612, uint32_t(5)); }); Value mat5_75172 = ({ const Value t166621[] = {K_75167}; call(G.near6_2424, undefined, t166621, uint32_t(1)); }); double s2_75173 = double(i32(num(i_75170)) & i32(255.0)); double h4_75174 = (5.4 + (2.0 * num(({ const Value t166622[] = {i_75170, Value(3.0)}; call(G.hash_228, undefined, t166622, uint32_t(2)); })))); double sw_75175 = (0.1 * std::sin(num(add(Value((num(get(K_75167, NM(148), SITE(111493))) * 0.9)), i_75170))));
(void)({ const Value t166623 = P15_75171; ({ const Value t166624[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((h4_75174 * 0.5))}), listed({Value((-0.1)), Value((h4_75174 * 0.8))})}), listed({listed({Value(0.15), Value((h4_75174 * 0.45))}), listed({Value(1.2), Value((h4_75174 * 0.8))})}), listed({listed({Value(0.1), Value((h4_75174 * 0.5))}), listed({Value((-1.3)), Value((h4_75174 * 0.85))})})}), ({ const Value t166625[] = {listed({Value(112.0), Value(98.0), Value(80.0)})}; call(mat5_75172, undefined, t166625, uint32_t(1)); }), Value((0.3 * num(m3_75169)))}; invoke(t166623, NM(261), SITE(111494), t166624, uint32_t(3)); }); });
(void)({ const Value t166626 = P15_75171; ({ const Value t166627[] = {({ const Value t166628[] = {Value(s2_75173), Value(sw_75175), Value(h4_75174), Value(3.0), Value(1.5), Value(27.0), Value(0.2)}; call(G.blob2_2441, undefined, t166628, uint32_t(7)); }), ({ const Value t166629[] = {listed({Value(96.0), Value(114.0), Value(71.0)})}; call(mat5_75172, undefined, t166629, uint32_t(1)); })}; invoke(t166626, NM(260), SITE(111495), t166627, uint32_t(2)); }); });
bool red_75176 = less(({ const Value t166630[] = {i_75170, Value(5.0)}; call(G.hash_228, undefined, t166630, uint32_t(2)); }), Value(0.5), 0);
(void)({ const Value t166631[] = {P15_75171, Value((s2_75173 + 3.0)), Value((sw_75175 - 0.2)), Value((h4_75174 + 0.3)), Value(2.5), Value(1.0), ({ const Value t166632[] = {(red_75176 ? listed({Value(206.0), Value(84.0), Value(48.0)}) : listed({Value(113.0), Value(134.0), Value(83.0)}))}; call(mat5_75172, undefined, t166632, uint32_t(1)); }), ({ const Value t166633[] = {(red_75176 ? listed({Value(184.0), Value(68.0), Value(44.0)}) : listed({Value(106.0), Value(126.0), Value(78.0)}))}; call(mat5_75172, undefined, t166633, uint32_t(1)); })}; call(G.bloom_2440, undefined, t166631, uint32_t(8)); });
return undefined;
}
// wood 83054
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value X_75287 = c[0]; Value z_75288 = c[1]; Value base10_75289 = c[2]; Value k_75290 = c[3]; Value sd_75291 = c[4]; 
Value n3_75292 = ({ const Value t166920[] = {sd_75291, k_75290, X_75287, Value(((num(z_75288) * 0.42) + 200.0)), Value(((num(z_75288) * 0.15) + 60.0)), Value(((num(z_75288) * 0.05) + 20.0))}; call(G.N3_2639, undefined, t166920, uint32_t(6)); }); double off3_75293 = Jmax(0.0, (num(z_75288) - 40.0)); Value r_75294 = ({ const Value t166921[] = {sd_75291, add(k_75290, Value(100.0)), X_75287, Value(((num(z_75288) * 0.3) + 260.0))}; call(G.ridge5_2640, undefined, t166921, uint32_t(4)); });
return add(base10_75289, Value((less(z_75288, Value(60.0), 0) ? 0.0 : ({ double t166925 = ((Jmin(off3_75293, 260.0) * 0.05) * (0.4 + (1.4 * num(n3_75292)))); (t166925 + ({ double t166924 = ((Jmin(num(z_75288), 9000.0) * 0.034) * num(({ const Value t166922[] = {z_75288, Value(90.0), Value(900.0)}; call(G.ease_227, undefined, t166922, uint32_t(3)); }))); (t166924 * ({ double t166923 = (0.2 + ((0.9 * num(r_75294)) * num(r_75294))); (t166923 + (0.7 * num(n3_75292))); })); })); }))));
}
// function 87511
Value w12548(const Call& c) { (void)c;   const Value d_77221 = c.fn->held_()[0];  Value __77222 = c[0]; Value e_77223 = c[1]; 
return listed({listed({Value((num(d_77221) * (1.3 + (num(e_77223) * 0.5)))), Value(0.4)}), listed({Value((num(d_77221) * (1.3 + (num(e_77223) * 0.5)))), Value((2.94 - (num(e_77223) * 0.06)))})});
}
// axle 87809
Value f12583(Value x_77477, double k_77478, Value P15_77469, double y_77473, Value mat5_77470) { if (missing(k_77478)) k_77478 = 0.46; 
(void)({ const Value t173235 = P15_77469; ({ const Value t173236[] = {x_77477, Value(((y_77473 + k_77478) - 0.1)), Value(k_77478), ({ const Value t173237[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_77470, undefined, t173237, uint32_t(1)); })}; invoke(t173235, NM(246), SITE(115312), t173236, uint32_t(4)); }); });
return undefined;
}
// function 88417
Value w12649(const Call& c) { (void)c;   const Value a2_77904 = c.fn->held_()[0]; const double d_77906 = num(c.fn->held_()[1]); const double b_77905 = num(c.fn->held_()[2]);  Value u_77910 = c[0]; 
return listed({listed({Value((num(a2_77904) - (num(u_77910) * d_77906))), Value(((b_77905 + 0.11) + ((num(u_77910) - 0.3) * 0.15)))}), listed({Value((num(a2_77904) - (num(add(u_77910, Value(0.05))) * d_77906))), Value(((b_77905 + 0.12) + ((num(u_77910) - 0.3) * 0.15)))})});
}
// lockAt 89775
Value w12758(const Call& c) { Globals& G = *now_; (void)c;     Value w_78188 = c[0]; Value s2_78189 = c[1]; 
for (Walk t175086(({ const Value t175088 = ({ const Value t175087[] = {w_78188, s2_78189}; call(G.spot2_2839, undefined, t175087, uint32_t(2)); }); truthy(t175088) ? t175088 : Value(array()); })); t175086.next();) { Value q2_78190 = t175086.now();
if ((less(s2_78189, get(q2_78190, NM(120), SITE(116393)), 3) && less(s2_78189, get(q2_78190, NM(121), SITE(116394)), 2))) {
return q2_78190;
}
}
return null;
}
// chapter 90080
Value w12779(const Call& c) { (void)c;     Value w_78263 = c[0]; Value s2_78264 = c[1]; 
Value c2_78265 = ({ const Value t175211 = w_78263; ({ const Value t175212[] = {s2_78264}; invoke(t175211, NM(112), SITE(116506), t175212, uint32_t(1)); }); });
return c2_78265;
}
// easel 90996
Value w12892(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78862 = c[0]; 
(void)({ const Value t176413 = B13_78862; ({ const Value t176414[] = {listed({listed({Value((-0.4)), Value(0.0)}), listed({Value(0.0), Value(1.8)}), listed({Value(0.4), Value(0.0)})}), G.POST2_2915, Value(0.05)}; invoke(t176413, NM(48), SITE(117046), t176414, uint32_t(3)); }); });
(void)({ const Value t176415 = B13_78862; ({ const Value t176416[] = {Value((-0.5)), Value(0.8), Value(1.0), Value(0.8), G.WHITE18_2895, Value(0.4)}; invoke(t176415, NM(107), SITE(117047), t176416, uint32_t(6)); }); });
(void)({ const Value t176417 = B13_78862; ({ const Value t176418[] = {Value((-0.42)), Value(0.88), Value(0.84), Value(0.3), listed({Value(150.0), Value(150.0), Value(146.0)}), Value(0.0)}; invoke(t176417, NM(107), SITE(117048), t176418, uint32_t(6)); }); });
(void)({ const Value t176419 = B13_78862; ({ const Value t176420[] = {Value((-0.42)), Value(1.18), Value(0.84), Value(0.34), listed({Value(24.0), Value(28.0), Value(44.0)}), Value(0.0)}; invoke(t176419, NM(107), SITE(117049), t176420, uint32_t(6)); }); });
(void)({ const Value t176421 = B13_78862; ({ const Value t176422[] = {Value(0.15), Value(1.36), Value(0.1), listed({Value(90.0), Value(150.0), Value(210.0)})}; invoke(t176421, NM(246), SITE(117050), t176422, uint32_t(4)); }); });
return undefined;
}
// frisbee 91172
Value w12918(const Call& c) { Globals& G = *now_; (void)c;     Value E2_78967 = c[0]; 
if ((!truthy(get(E2_78967, NM(278), SITE(117221))) || less(get(E2_78967, NM(950), SITE(117222)), Value(0.3), 0))) {
return undefined;
}
double T5_78968 = 3.4; Value b_78969 = ({ const Value t176679[] = {({ Value t176682 = get(E2_78967, NM(147), SITE(117223)); add(t176682, Value((4.0 * num(({ const Value t176680 = E2_78967; ({ const Value t176681[] = {Value(5.0)}; invoke(t176680, NM(152), SITE(117224), t176681, uint32_t(1)); }); }))))); }), Value(T5_78968)}; call(G.flight2_2917, undefined, t176679, uint32_t(2)); }); double l_78970 = double(i32(num(get(b_78969, NM(140), SITE(117225)))) & i32(1.0)); Value u_78971 = (truthy(l_78970) ? Value((1.0 - num(get(b_78969, NM(878), SITE(117226))))) : get(b_78969, NM(878), SITE(117227)));
(void)({ const Value t176683 = E2_78967; ({ const Value t176684[] = {Value(1.0), Value((-4.0)), made(SHAPE(1885), {(truthy(l_78970) ? TX(835) : TX(991)), Value(1.0), Value(0.0)})}; invoke(t176683, NM(936), SITE(117228), t176684, uint32_t(3)); }); });
(void)({ const Value t176685 = E2_78967; ({ const Value t176686[] = {Value(2.0), Value(4.0), made(SHAPE(1885), {(truthy(l_78970) ? TX(991) : TX(835)), Value((-1.0)), Value(0.0)})}; invoke(t176685, NM(936), SITE(117229), t176686, uint32_t(3)); }); });
Value x_78972 = ({ const Value t176687 = get(E2_78967, NM(663), SITE(117230)); ({ const Value t176688[] = {({ const Value t176689[] = {Value((-3.6)), Value(3.6), u_78971}; call(G.mix3_225, undefined, t176689, uint32_t(3)); })}; invoke(t176687, NM(108), SITE(117231), t176688, uint32_t(1)); }); }); Value y_78973 = ({ const Value t176690 = get(E2_78967, NM(663), SITE(117232)); ({ const Value t176691[] = {Value((1.3 + (num(get(b_78969, NM(197), SITE(117233))) * 0.34)))}; invoke(t176690, NM(256), SITE(117234), t176691, uint32_t(1)); }); }); Value c2_78974 = get(get(E2_78967, NM(1016), SITE(117235)), NM(154), SITE(117236));
(void)({ const Value t176692 = c2_78974; invoke(t176692, NM(174), SITE(117237), nullptr, uint32_t(0)); });
(void)({ const Value t176693 = c2_78974; ({ const Value t176694[] = {x_78972, y_78973, Value((0.2 * num(get(E2_78967, NM(250), SITE(117238))))), Value((0.06 * num(get(E2_78967, NM(250), SITE(117239))))), Value(0.12), Value(0.0), Value(G.TAU47_2893)}; invoke(t176693, NM(175), SITE(117240), t176694, uint32_t(7)); }); });
(void)({ const Value t176697 = ({ const Value t176695 = E2_78967; ({ const Value t176696[] = {listed({Value(240.0), Value(120.0), Value(60.0)})}; invoke(t176695, NM(188), SITE(117241), t176696, uint32_t(1)); }); }); set(c2_78974, NM(25), t176697, SITE(117242)); t176697; });
(void)({ const Value t176698 = c2_78974; invoke(t176698, NM(176), SITE(117243), nullptr, uint32_t(0)); });
return undefined;
}
// blinker 95639
Value w13158(const Call& c) { Globals& G = *now_; (void)c;     Value K_79974 = c[0]; Value P15_79975 = c[1]; Value x_79976 = c[2]; Value y_79977 = c[3]; Value t179174 = c[4]; if (t179174.undef()) t179174 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_79978 = t179174; Value t179175 = c[5]; if (t179175.undef()) t179175 = Value(2.6); Value per_79979 = t179175; Value t179176 = c[6]; if (t179176.undef()) t179176 = Value(0.0); Value off3_79980 = t179176; 
double on__79981 = ((Jmod((num(add(get(K_79974, NM(148), SITE(118748)), off3_79980)) / num(per_79979)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t179177[] = {K_79974, P15_79975, x_79976, y_79977, col_79978, Value(on__79981)}; call(G.c4_3111, undefined, t179177, uint32_t(6)); });
return undefined;
}
// golfer 95998
Value w13190(const Call& c) { Globals& G = *now_; (void)c;     Value K_80223 = c[0]; Value q2_80224 = c[1]; Value T5_80225 = c[2]; 
const Value t179861 = K_80223; needObject(t179861); Value c2_80226 = get(t179861, NM(154), SITE(119142)); Value time_80227 = get(t179861, NM(148), SITE(119143)); double C6_80228 = 17.0; double u_80229 = Jmod(num(add(time_80227, Value((40.0 * num(({ const Value t179862 = q2_80224; ({ const Value t179863[] = {Value(1.0)}; invoke(t179862, NM(152), SITE(119144), t179863, uint32_t(1)); }); })))))), C6_80228); Value a2_80230 = ((u_80229 < 1.6) ? Value(2.6) : ((u_80229 < 1.9) ? ({ const Value t179864[] = {Value(2.6), Value((-1.0)), Value(((u_80229 - 1.6) / 0.3))}; call(G.mix3_225, undefined, t179864, uint32_t(3)); }) : ((u_80229 < 4.0) ? Value((-1.0)) : ({ const Value t179865[] = {Value((-1.0)), Value(2.6), ({ const Value t179866[] = {Value(u_80229), Value(12.0), Value(14.0)}; call(G.ease_227, undefined, t179866, uint32_t(3)); })}; call(G.mix3_225, undefined, t179865, uint32_t(3)); })))); double dir_80231 = (less(({ const Value t179867 = q2_80224; ({ const Value t179868[] = {Value(2.0)}; invoke(t179867, NM(152), SITE(119145), t179868, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t179869[] = {K_80223, get(q2_80224, NM(77), SITE(119146)), get(q2_80224, NM(133), SITE(119147)), made(SHAPE(1856), {Value(dir_80231), TX(1391), listed({Value((0.42 * std::cos((num(a2_80230) - 1.2)))), Value(((-0.3) + (0.3 * std::sin((num(a2_80230) - 1.2)))))})})}; call(G.who_3102, undefined, t179869, uint32_t(4)); });
Value P15_80232 = ({ const Value t179870[] = {K_80223, get(T5_80225, NM(7), SITE(119148)), get(T5_80225, NM(8), SITE(119149)), get(T5_80225, NM(250), SITE(119150)), get(T5_80225, NM(254), SITE(119151)), Value(dir_80231)}; call(G.pen5_2427, undefined, t179870, uint32_t(6)); }); Value h4_80233 = listed({Value((0.42 * std::cos((num(a2_80230) - 1.2)))), Value((1.1 + (0.3 * std::sin((num(a2_80230) - 1.2)))))}); Value e_80234 = (less(a2_80230, Value(0.0), 1) ? listed({Value((num(element(h4_80233, 0.0)) - 1.0)), add(element(h4_80233, 1.0), Value(0.5))}) : (((u_80229 < 1.9) || (u_80229 > 13.0)) ? listed({Value(0.7), Value(0.1)}) : listed({add(element(h4_80233, 0.0), Value(0.9)), add(element(h4_80233, 1.0), Value(0.6))})));
(void)({ const Value t179871 = P15_80232; ({ const Value t179872[] = {listed({listed({h4_80233, (((u_80229 > 14.0) || (u_80229 < 0.5)) ? listed({Value(0.66), Value(0.06)}) : e_80234)})}), null, Value(1.0)}; invoke(t179871, NM(261), SITE(119152), t179872, uint32_t(3)); }); });
(void)({ const Value t179875 = ({ const Value t179873 = K_80223; ({ const Value t179874[] = {G.WHITE23_3082, Value(0.95)}; invoke(t179873, NM(248), SITE(119153), t179874, uint32_t(2)); }); }); set(c2_80226, NM(25), t179875, SITE(119154)); t179875; });
if (((u_80229 < 1.8) || (u_80229 > 13.4))) {
(void)({ const Value t179876 = c2_80226; ({ const Value t179877[] = {Value((num(({ const Value t179878 = P15_80232; ({ const Value t179879[] = {Value(0.72)}; invoke(t179878, NM(108), SITE(119155), t179879, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t179880 = P15_80232; ({ const Value t179881[] = {Value(0.1)}; invoke(t179880, NM(256), SITE(119156), t179881, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t179876, NM(44), SITE(119157), t179877, uint32_t(4)); }); });
} else {
{
double t_80235 = (u_80229 - 1.8); double x_80236 = (0.7 + (11.0 * t_80235)); double y_80237 = ((9.0 * t_80235) - ((0.81 * t_80235) * t_80235));
if ((y_80237 > 0.0)) {
(void)({ const Value t179882 = c2_80226; ({ const Value t179883[] = {Value((num(({ const Value t179884 = P15_80232; ({ const Value t179885[] = {Value(x_80236)}; invoke(t179884, NM(108), SITE(119158), t179885, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t179886 = P15_80232; ({ const Value t179887[] = {Value(y_80237)}; invoke(t179886, NM(256), SITE(119159), t179887, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t179882, NM(44), SITE(119160), t179883, uint32_t(4)); }); });
}
}
}
{
double y_80238 = ({ Value t179892 = ({ const Value t179888 = get(K_80223, NM(78), SITE(119161)); ({ const Value t179889[] = {add(get(q2_80224, NM(77), SITE(119162)), Value((24.0 * dir_80231))), get(q2_80224, NM(133), SITE(119163))}; invoke(t179888, NM(53), SITE(119164), t179889, uint32_t(2)); }); }); (num(t179892) - num(({ const Value t179890 = get(K_80223, NM(78), SITE(119165)); ({ const Value t179891[] = {get(q2_80224, NM(77), SITE(119166)), get(q2_80224, NM(133), SITE(119167))}; invoke(t179890, NM(53), SITE(119168), t179891, uint32_t(2)); }); }))); });
(void)({ const Value t179893 = P15_80232; ({ const Value t179894[] = {listed({listed({listed({Value(24.0), Value(y_80238)}), listed({Value(24.0), Value((y_80238 + 2.6))})})}), null, Value(1.0)}; invoke(t179893, NM(261), SITE(119169), t179894, uint32_t(3)); }); });
(void)({ const Value t179895 = P15_80232; ({ const Value t179896[] = {listed({listed({Value(24.0), Value((y_80238 + 2.6))}), listed({Value(25.4), Value((y_80238 + 2.2))}), listed({Value(24.0), Value((y_80238 + 1.8))})}), ({ const Value t179897 = T5_80225; ({ const Value t179898[] = {listed({Value(196.0), Value(84.0), Value(66.0)})}; invoke(t179897, NM(176), SITE(119170), t179898, uint32_t(1)); }); })}; invoke(t179895, NM(260), SITE(119171), t179896, uint32_t(2)); }); });
}
return undefined;
}
// schoolkids 100976
Value w13525(const Call& c) { Globals& G = *now_; (void)c;     Value K_82191 = c[0]; Value q2_82192 = c[1]; Value T5_82193 = c[2]; 
bool small11_82194 = less(({ const Value t184331 = T5_82193; ({ const Value t184332[] = {Value(5.0)}; invoke(t184331, NM(152), SITE(121436), t184332, uint32_t(1)); }); }), Value(0.45), 0); double n3_82195 = (2.0 + double(i32((num(({ const Value t184333 = T5_82193; ({ const Value t184334[] = {Value(3.0)}; invoke(t184333, NM(152), SITE(121437), t184334, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t184335[] = {K_82191, q2_82192, T5_82193, Value(n3_82195), Value(60.0), Value((small11_82194 ? 0.95 : 1.25)), Value(function(w13526, "", 4, {K_82191, q2_82192, Value(small11_82194)}, 2))}; call(G.walkers3_3307, undefined, t184335, uint32_t(7)); });
return undefined;
}
// yukatas 101275
Value w13556(const Call& c) { Globals& G = *now_; (void)c;     Value K_82430 = c[0]; Value q2_82431 = c[1]; Value T5_82432 = c[2]; 
double n3_82433 = (2.0 + double(i32((num(({ const Value t185024 = T5_82432; ({ const Value t185025[] = {Value(3.0)}; invoke(t185024, NM(152), SITE(121843), t185025, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
(void)({ const Value t185026[] = {K_82430, q2_82431, T5_82432, Value(n3_82433), Value(40.0), Value(0.7), Value(function(w13557, "", 4, {K_82430, q2_82431, T5_82432}, 2))}; call(G.walkers3_3307, undefined, t185026, uint32_t(7)); });
return undefined;
}
// draw 102223
Value w13643(const Call& c) { (void)c;     Value K_82944 = c[0]; 
(void)f3666(K_82944);
(void)f3636(K_82944, Value(true));
(void)f3642(K_82944);
return undefined;
}
// species 102428
Value w13678(const Call& c) { (void)c;     Value r_83071 = c[0]; 
return (less(r_83071, Value(0.55), 0) ? listed({TX(2296), Value(5.0), Value(9.0)}) : (less(r_83071, Value(0.8), 0) ? listed({TX(2303), Value(6.0), Value(10.0)}) : listed({TX(2355), Value(5.0), Value(7.0)})));
}
// constructor 105358
Value w13859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value scene3_83942 = c[0]; 
(void)({ const Value t188039 = scene3_83942; set(self, NM(154), t188039, SITE(123616)); t188039; });
(void)({ const Value t188040 = construct(global(NM(412), SITE(123617)), nullptr, uint32_t(0)); set(self, NM(250), t188040, SITE(123618)); t188040; });
return self;
}
// quad2 105442
Value f13879(Value o0_84042, Value h0_84043, Value k0_84044, Value o1_84045, Value h1_84046, Value k1_84047, Value col_84048, double k_84049, Value L3_84009, Value at15_84011, Value a2_84029, Value b_84030, Value o_84019) { if (missing(k_84049)) k_84049 = 3.0; 
return ({ const Value t188291 = L3_84009; ({ const Value t188292[] = {({ const Value t188293[] = {a2_84029, o0_84042, h0_84043}; call(at15_84011, undefined, t188293, uint32_t(3)); }), ({ const Value t188294[] = {b_84030, o1_84045, h1_84046}; call(at15_84011, undefined, t188294, uint32_t(3)); }), ({ const Value t188295[] = {b_84030, element(k1_84047, 0.0), element(k1_84047, 1.0)}; call(at15_84011, undefined, t188295, uint32_t(3)); }), ({ const Value t188296[] = {a2_84029, element(k0_84044, 0.0), element(k0_84044, 1.0)}; call(at15_84011, undefined, t188296, uint32_t(3)); }), col_84048, Value(k_84049), f13878(a2_84029, o_84019), f13878(b_84030, o_84019), f13878(b_84030, o_84019), f13878(a2_84029, o_84019)}; invoke(t188291, NM(1650), SITE(123788), t188292, uint32_t(10)); }); });
}
// crop 107039
Value w13981(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84748 = c[0]; Value d_84749 = c[1]; Value w_84750 = c[2]; Value deep4_84751 = c[3]; Value high4_84752 = c[4]; Value c2_84753 = c[5]; 
(void)({ const Value t189296 = self; ({ const Value t189297[] = {add(X_84748, Value((num(w_84750) / 2.0))), add(d_84749, Value((num(deep4_84751) / 2.0)))}; invoke(t189296, NM(53), SITE(124335), t189297, uint32_t(2)); }); });
(void)({ const Value t189298 = self; ({ const Value t189299[] = {X_84748, add(X_84748, w_84750), d_84749, add(d_84749, deep4_84751), Value((-0.6)), high4_84752, ({ const Value t189300[] = {c2_84753, Value(0.9)}; call(G.dim8_3568, undefined, t189300, uint32_t(2)); })}; invoke(t189298, NM(107), SITE(124336), t189299, uint32_t(7)); }); });
(void)({ const Value t189301 = self; ({ const Value t189302[] = {X_84748, add(X_84748, w_84750), d_84749, add(d_84749, deep4_84751), add(high4_84752, Value(0.01)), add(high4_84752, Value(0.01)), c2_84753}; invoke(t189301, NM(434), SITE(124337), t189302, uint32_t(7)); }); });
if (less(high4_84752, Value(1.5), 1)) {
{ double i_84754 = 0.0;
for (; ({ double t189304 = i_84754; (t189304 < (num(w_84750) / 1.3)); }); (i_84754 = (i_84754 + 1.0))) {
(void)({ const Value t189305 = self; ({ const Value t189306[] = {listed({listed({add(X_84748, Value((i_84754 * 1.3))), Value((num(high4_84752) - 0.3)), Value((num(d_84749) - 0.05))}), listed({add(add(X_84748, Value((i_84754 * 1.3))), Value(0.5)), Value((num(high4_84752) - 0.3)), Value((num(d_84749) - 0.05))}), listed({add(add(X_84748, Value((i_84754 * 1.3))), Value(0.7)), add(high4_84752, Value(0.5)), Value((num(d_84749) - 0.05))}), listed({add(add(X_84748, Value((i_84754 * 1.3))), Value(0.2)), add(high4_84752, Value(0.3)), Value((num(d_84749) - 0.05))})}), ({ const Value t189307[] = {c2_84753, Value((truthy(double(i32(i_84754) & i32(1.0))) ? 1.12 : 0.98))}; call(G.dim8_3568, undefined, t189307, uint32_t(2)); })}; invoke(t189305, NM(674), SITE(124338), t189306, uint32_t(2)); }); });
} }
}
return undefined;
}
// container 107223
Value w13994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_84860 = c[0]; Value d_84861 = c[1]; Value y_84862 = c[2]; Value c2_84863 = c[3]; Value t189589 = c[4]; if (t189589.undef()) t189589 = Value(12.2); Value long5_84864 = t189589; 
(void)({ const Value t189590 = self; ({ const Value t189591[] = {X_84860, add(X_84860, long5_84864), d_84861, add(d_84861, Value(2.44)), y_84862, add(y_84862, Value(2.59)), c2_84863}; invoke(t189590, NM(107), SITE(124471), t189591, uint32_t(7)); }); });
double m3_84865 = Jround((num(long5_84864) / 0.6));
{ double i_84866 = 0.0;
for (; (i_84866 < m3_84865); (i_84866 = (i_84866 + 1.0))) {
(void)({ const Value t189593 = self; ({ const Value t189594[] = {add(X_84860, Value((((i_84866 + 0.3) * num(long5_84864)) / m3_84865))), add(X_84860, Value((((i_84866 + 0.62) * num(long5_84864)) / m3_84865))), add(y_84862, Value(0.18)), add(y_84862, Value(2.42)), Value((num(d_84861) - 0.015)), ({ const Value t189595[] = {c2_84863, Value(0.8)}; call(G.dim8_3568, undefined, t189595, uint32_t(2)); })}; invoke(t189593, NM(356), SITE(124472), t189594, uint32_t(6)); }); });
} }
(void)({ const Value t189596 = self; ({ const Value t189597[] = {X_84860, add(X_84860, long5_84864), y_84862, add(y_84862, Value(0.13)), Value((num(d_84861) - 0.02)), ({ const Value t189598[] = {c2_84863, Value(0.7)}; call(G.dim8_3568, undefined, t189598, uint32_t(2)); })}; invoke(t189596, NM(356), SITE(124473), t189597, uint32_t(6)); }); });
(void)({ const Value t189599 = self; ({ const Value t189600[] = {X_84860, add(X_84860, long5_84864), add(y_84862, Value(2.46)), add(y_84862, Value(2.59)), Value((num(d_84861) - 0.02)), ({ const Value t189601[] = {c2_84863, Value(1.02)}; call(G.dim8_3568, undefined, t189601, uint32_t(2)); })}; invoke(t189599, NM(356), SITE(124474), t189600, uint32_t(6)); }); });
return undefined;
}
// bars 107329
Value w14006(const Call& c) { Globals& G = *now_; (void)c;     Value K_84944 = c[0]; Value a2_84945 = c[1]; Value b_84946 = c[2]; Value t189749 = c[3]; if (t189749.undef()) t189749 = Value(0.1); Value d_84947 = t189749; 
{ double X_84948 = (std::ceil((num(a2_84945) / 2.5)) * 2.5);
for (; less(Value(X_84948), b_84946, 0); (void)(X_84948 = (X_84948 + 2.5))) {
{
(void)({ const Value t189751 = K_84944; ({ const Value t189752[] = {Value((X_84948 + 0.04)), Value((X_84948 + 2.46)), Value(1.06), Value(1.11), d_84947, get(G.C2_3569, NM(1745), SITE(124538))}; invoke(t189751, NM(356), SITE(124539), t189752, uint32_t(6)); }); });
(void)({ const Value t189753 = K_84944; ({ const Value t189754[] = {Value((X_84948 + 0.04)), Value((X_84948 + 2.46)), Value(0.2), Value(0.24), d_84947, get(G.C2_3569, NM(1745), SITE(124540))}; invoke(t189753, NM(356), SITE(124541), t189754, uint32_t(6)); }); });
{ double i_84949 = 0.0;
for (; (i_84949 <= 8.0); (i_84949 = (i_84949 + 1.0))) {
(void)({ const Value t189756 = K_84944; ({ const Value t189757[] = {Value(({ double t189758 = (X_84948 + 0.04); (t189758 + (i_84949 * 0.3)); })), Value(({ double t189759 = (X_84948 + 0.07); (t189759 + (i_84949 * 0.3)); })), Value(0.2), Value(1.1), d_84947, ({ const Value t189760[] = {get(G.C2_3569, NM(1745), SITE(124542)), Value(0.92)}; call(G.dim8_3568, undefined, t189760, uint32_t(2)); })}; invoke(t189756, NM(356), SITE(124543), t189757, uint32_t(6)); }); });
} }
(void)({ const Value t189761 = K_84944; ({ const Value t189762[] = {Value((X_84948 + 0.3)), Value((X_84948 + 0.34)), Value(0.0), Value(0.2), d_84947, get(G.C2_3569, NM(1745), SITE(124544))}; invoke(t189761, NM(356), SITE(124545), t189762, uint32_t(6)); }); });
(void)({ const Value t189763 = K_84944; ({ const Value t189764[] = {Value((X_84948 + 2.16)), Value((X_84948 + 2.2)), Value(0.0), Value(0.2), d_84947, get(G.C2_3569, NM(1745), SITE(124546))}; invoke(t189763, NM(356), SITE(124547), t189764, uint32_t(6)); }); });
(void)({ const Value t189765 = K_84944; ({ const Value t189766[] = {Value((X_84948 + 0.08)), Value((X_84948 + 2.42)), Value(0.3), Value(1.0), Value((num(d_84947) - 0.02)), ({ const Value t189767[] = {({ Value t189769 = G.TENTS_3570; element(t189769, double(i32((num(({ const Value t189768[] = {Value(83.0), Value(std::floor((X_84948 / 7.5))), add(get(K_84944, NM(77), SITE(124548)), Value(2.0))}; call(G.hash_228, undefined, t189768, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.84)}; call(G.dim8_3568, undefined, t189767, uint32_t(2)); })}; invoke(t189765, NM(356), SITE(124549), t189766, uint32_t(6)); }); });
}
} }
return undefined;
}
// up 107551
Value w14041(const Call& c) { (void)c;     Value X_85149 = c[0]; 
return (less(X_85149, Value(170.0), 0) ? TX(8861) : TX(2446));
}
// people9 108067
Value f14074(Value a2_85322, double w_85323, double d_85324, double y_85325, Value k2_85326, Value h4_85267, Value near13_85255, Value K_85253) { if (missing(k2_85326)) k2_85326 = Value(0.8); 
{ Value q2_85327 = add(a2_85322, Value(0.5));
for (; ({ Value t191006 = q2_85327; less(t191006, Value((num(add(a2_85322, Value(w_85323))) - 0.4)), 0); }); (void)(q2_85327 = add(q2_85327, Value(0.72)))) {
if (({ Value t191008 = ({ const Value t191007[] = {Value(Jround((num(q2_85327) * 10.0)))}; call(h4_85267, undefined, t191007, uint32_t(1)); }); less(t191008, Value((num(k2_85326) * num(near13_85255))), 0); })) {
(void)({ const Value t191009 = K_85253; ({ const Value t191010[] = {q2_85327, Value((d_85324 + 0.25)), Value(y_85325), Value((less(({ const Value t191011[] = {Value(Jround((num(q2_85327) * 10.0))), Value(1.0)}; call(h4_85267, undefined, t191011, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t191009, NM(1682), SITE(125149), t191010, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 108168
Value w14079(const Call& c) { Globals& G = *now_; (void)c;   const Value end_85350 = c.fn->held_()[0]; const Value K_85342 = c.fn->held_()[1]; const Value wallc_85346 = c.fn->held_()[2]; const Value ZONES_85348 = c.fn->held_()[3];  Value x_85353 = c[0]; Value i_85354 = c[1]; 
if (less(x_85353, end_85350, 1)) {
return undefined;
}
for (Walk t191147(listed({listed({Value(0.62), Value(0.5)}), listed({Value(6.6), Value(0.5)}), listed({Value(12.4), Value(0.5)})})); t191147.next();) { const Value t191148 = listOf(t191147.now()); Value d_85355 = element(t191148, 0.0); Value w_85356 = element(t191148, 1.0);
{
(void)({ const Value t191149 = K_85342; ({ const Value t191150[] = {x_85353, d_85355}; invoke(t191149, NM(53), SITE(125224), t191150, uint32_t(2)); }); });
(void)({ const Value t191151 = K_85342; ({ const Value t191152[] = {Value((num(x_85353) - (num(w_85356) / 2.0))), add(x_85353, Value((num(w_85356) / 2.0))), d_85355, add(d_85355, w_85356), Value(0.0), get(get(K_85342, NM(1789), SITE(125225)), NM(264), SITE(125226)), wallc_85346}; invoke(t191151, NM(107), SITE(125227), t191152, uint32_t(7)); }); });
if (less(d_85355, Value(7.0), 0)) {
{
(void)({ const Value t191153 = K_85342; ({ const Value t191154[] = {Value(((num(x_85353) - (num(w_85356) / 2.0)) - 0.01)), add(add(x_85353, Value((num(w_85356) / 2.0))), Value(0.01)), Value(0.12), Value(1.25), Value((num(d_85355) - 0.012)), f14078(x_85353, ZONES_85348)}; invoke(t191153, NM(356), SITE(125228), t191154, uint32_t(6)); }); });
(void)({ const Value t191155 = K_85342; ({ const Value t191156[] = {Value(((num(x_85353) - (num(w_85356) / 2.0)) - 0.012)), d_85355, add(d_85355, w_85356), Value(0.12), Value(1.25), ({ const Value t191157[] = {f14078(x_85353, ZONES_85348), Value(0.9)}; call(G.dim8_3568, undefined, t191157, uint32_t(2)); })}; invoke(t191155, NM(109), SITE(125229), t191156, uint32_t(6)); }); });
}
}
if (less(d_85355, Value(1.0), 0)) {
{
Value t_85357 = ({ const Value t191158 = Value(toStr(Value(Jmod((Jmod(num(i_85354), 100.0) + 100.0), 100.0)))); ({ const Value t191159[] = {Value(2.0), TX(10)}; invoke(t191158, NM(1015), SITE(125230), t191159, uint32_t(2)); }); });
(void)({ const Value t191160 = K_85342; ({ const Value t191161[] = {t_85357, x_85353, Value(1.42), Value((num(d_85355) - 0.015)), Value(0.34), get(G.C2_3569, NM(347), SITE(125231))}; invoke(t191160, NM(1787), SITE(125232), t191161, uint32_t(6)); }); });
(void)({ const Value t191162 = K_85342; ({ const Value t191163[] = {t_85357, Value(((num(x_85353) - (num(w_85356) / 2.0)) - 0.015)), Value(2.15), add(d_85355, Value((num(w_85356) / 2.0))), Value(0.4), get(G.C2_3569, NM(347), SITE(125233)), made(SHAPE(2004), {Value(1.0)})}; invoke(t191162, NM(1787), SITE(125234), t191163, uint32_t(7)); }); });
if ((less(x_85353, Value((-10.0)), 1) && less(x_85353, add(get(K_85342, NM(298), SITE(125235)), Value(60.0)), 0))) {
{
{ double j_85358 = 0.0;
for (; (j_85358 < 4.0); (j_85358 = (j_85358 + 1.0))) {
{
(void)({ const Value t191165 = K_85342; ({ const Value t191166[] = {Value((num(x_85353) - 0.62)), Value((({ double t191167 = (num(x_85353) - 0.02); (t191167 - (num(w_85356) / 2.0)); }) + 0.3)), Value((num(d_85355) - 0.1)), add(d_85355, Value(0.62)), Value((j_85358 * 0.22)), Value(((j_85358 * 0.22) + 0.2)), (truthy(double(i32(j_85358) & i32(1.0))) ? ({ const Value t191168[] = {get(G.C2_3569, NM(779), SITE(125236)), Value(1.35)}; call(G.dim8_3568, undefined, t191168, uint32_t(2)); }) : ({ const Value t191169[] = {get(G.C2_3569, NM(347), SITE(125237)), Value(0.82)}; call(G.dim8_3568, undefined, t191169, uint32_t(2)); }))}; invoke(t191165, NM(107), SITE(125238), t191166, uint32_t(7)); }); });
}
} }
}
}
}
}
}
}
return undefined;
}
// function 109860
Value w14210(const Call& c) { (void)c;     Value f3_85979 = c[0]; 
return Value(((-num(get(f3_85979, NM(1688), SITE(126052)))) - 0.5));
}
// hall 109935
Value w14227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Moon_85743 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_86044 = c[0]; Value t_86045 = c[1]; Value h4_86046 = c[2]; Value a2_86047 = c[3]; Value b_86048 = c[4]; 
const Value t192321 = k_86044; needObject(t192321); Value sc_86049 = get(t192321, NM(1174), SITE(126075)); Value L3_86050 = get(t192321, NM(186), SITE(126076)); Value F6_86051 = get(t192321, NM(298), SITE(126077)); Value pt_86052 = get(t192321, NM(3190), SITE(126078)); Value band6_86053 = get(t192321, NM(595), SITE(126079)); Value across3_86054 = get(t192321, NM(141), SITE(126080)); Value line8_86055 = get(t192321, NM(48), SITE(126081)); Value fine_86056 = get(t192321, NM(858), SITE(126082)); Value out10_86057 = get(t192321, NM(951), SITE(126083)); Value W9_86058 = get(t192321, NM(799), SITE(126084)); Value w_86059 = get(self, NM(4), SITE(126085)); Value base10_86060 = ({ Value t192322 = G.STONE8_3654; element(t192322, get(h4_86046, NM(56), SITE(126086))); }); Value ends4_86061 = Value(array());
for (Walk t192323((truthy(fine_86056) ? row({1.0, 2.5, 5.0, 8.0, 12.0, 16.0, 20.0, 25.0, 30.0, 35.0, 40.0, 50.0, 60.0, 80.0}) : listed({Value(2.5), Value(8.0), Value(16.0), Value(30.0), Value(50.0), Value(80.0), Value(120.0)}))); t192323.next();) { Value e_86067 = t192323.now();
(void)({ const Value t192324 = ends4_86061; ({ const Value t192325[] = {add(get(h4_86046, NM(120), SITE(126087)), e_86067), Value((num(get(h4_86046, NM(121), SITE(126088))) - num(e_86067)))}; invoke(t192324, NM(2), SITE(126089), t192325, uint32_t(2)); }); });
}
Value l_86062 = ({ const Value t192326[] = {a2_86047, b_86048, Value((truthy(fine_86056) ? 10.0 : 40.0)), ends4_86061}; call(line8_86055, undefined, t192326, uint32_t(4)); }); double last4_86063 = (num(get(h4_86046, NM(153), SITE(126090))) - 30.0); Value lats_86064 = ({ const Value t192329 = ({ const Value t192327 = G.LATS_3660; ({ const Value t192328[] = {Value(function(w14228, "", 1, {Value(last4_86063)}, 2))}; invoke(t192327, NM(52), SITE(126091), t192328, uint32_t(1)); }); }); ({ const Value t192330[] = {Value(last4_86063)}; invoke(t192329, NM(402), SITE(126092), t192330, uint32_t(1)); }); }); Value stops2_86065 = ({ const Value t192331 = get(out10_86057, NM(74), SITE(126093)); ({ const Value t192332[] = {Value(function(w14229, "", 1, {}, 2))}; invoke(t192331, NM(52), SITE(126094), t192332, uint32_t(1)); }); }); Value stopNear_86066 = Value(function(w14230, "stopNear", 1, {stops2_86065}, 2));
for (Walk t192333(listed({Value((-1.0)), Value(1.0)})); t192333.next();) { Value side7_86072 = t192333.now();
{
Value R4_86073 = ({ const Value t192334 = l_86062; ({ const Value t192335[] = {Value(function(w14232, "", 1, {lats_86064, h4_86046, F6_86051, side7_86072, self}, 2))}; invoke(t192334, NM(16), SITE(126095), t192335, uint32_t(1)); }); }); Value C6_86074 = ({ const Value t192336 = l_86062; ({ const Value t192337[] = {Value(function(w14234, "", 2, {lats_86064, R4_86073, l_86062, h4_86046, side7_86072, base10_86060}, 2))}; invoke(t192336, NM(16), SITE(126096), t192337, uint32_t(1)); }); });
{ double i_86087 = 0.0;
for (; ({ double t192339 = (i_86087 + 1.0); less(Value(t192339), lengthOf(l_86062, SITE(126097)), 0); }); (i_86087 = (i_86087 + 1.0))) {
{
Value f3_86088 = ({ const Value t192340[] = {element(l_86062, i_86087)}; call(F6_86051, undefined, t192340, uint32_t(1)); }); Value g_86089 = ({ const Value t192341[] = {element(l_86062, (i_86087 + 1.0))}; call(F6_86051, undefined, t192341, uint32_t(1)); });
{ double j_86093 = 0.0;
for (; ({ double t192343 = (j_86093 + 1.0); less(Value(t192343), lengthOf(lats_86064, SITE(126098)), 0); }); (j_86093 = (j_86093 + 1.0))) {
{
double o2_86094 = (num(side7_86072) * num(element(lats_86064, j_86093))); double q2_86095 = (num(side7_86072) * num(element(lats_86064, (j_86093 + 1.0))));
if ((((less(({ Value t192344 = element(R4_86073, i_86087); element(t192344, j_86093); }), Value((-1.0)), 0) && less(({ Value t192345 = element(R4_86073, (i_86087 + 1.0)); element(t192345, j_86093); }), Value((-1.0)), 0)) && less(({ Value t192346 = element(R4_86073, i_86087); element(t192346, (j_86093 + 1.0)); }), Value((-1.0)), 0)) && less(({ Value t192347 = element(R4_86073, (i_86087 + 1.0)); element(t192347, (j_86093 + 1.0)); }), Value((-1.0)), 0))) {
continue;
}
Value A3_86096 = ({ const Value t192348[] = {f3_86088, Value(o2_86094), ({ Value t192349 = element(R4_86073, i_86087); element(t192349, j_86093); })}; call(pt_86052, undefined, t192348, uint32_t(3)); }); Value B13_86097 = ({ const Value t192350[] = {g_86089, Value(o2_86094), ({ Value t192351 = element(R4_86073, (i_86087 + 1.0)); element(t192351, j_86093); })}; call(pt_86052, undefined, t192350, uint32_t(3)); }); Value D10_86098 = ({ const Value t192352[] = {g_86089, Value(q2_86095), ({ Value t192353 = element(R4_86073, (i_86087 + 1.0)); element(t192353, (j_86093 + 1.0)); })}; call(pt_86052, undefined, t192352, uint32_t(3)); }); Value E2_86099 = ({ const Value t192354[] = {f3_86088, Value(q2_86095), ({ Value t192355 = element(R4_86073, i_86087); element(t192355, (j_86093 + 1.0)); })}; call(pt_86052, undefined, t192354, uint32_t(3)); }); Value wa_86101 = f14236(f3_86088, o2_86094, ({ Value t192356 = element(R4_86073, i_86087); element(t192356, j_86093); }), W9_86058); Value wb_86102 = f14236(g_86089, o2_86094, ({ Value t192357 = element(R4_86073, (i_86087 + 1.0)); element(t192357, j_86093); }), W9_86058); Value wc2_86103 = f14236(g_86089, q2_86095, ({ Value t192358 = element(R4_86073, (i_86087 + 1.0)); element(t192358, (j_86093 + 1.0)); }), W9_86058); Value wd_86104 = f14236(f3_86088, q2_86095, ({ Value t192359 = element(R4_86073, i_86087); element(t192359, (j_86093 + 1.0)); }), W9_86058);
(void)({ const Value t192360 = L3_86050; ({ Arr* t192361 = array(4); t192361->push(A3_86096); t192361->push(({ Value t192362 = element(C6_86074, i_86087); element(t192362, j_86093); })); t192361->push(Value(16.0)); spread(t192361, wa_86101); const Value t192361r = invoke(t192360, NM(466), SITE(126099), t192361->a, uint32_t(t192361->n)); keep(t192361); t192361r; }); });
(void)({ const Value t192363 = L3_86050; ({ Arr* t192364 = array(4); t192364->push(B13_86097); t192364->push(({ Value t192365 = element(C6_86074, (i_86087 + 1.0)); element(t192365, j_86093); })); t192364->push(Value(16.0)); spread(t192364, wb_86102); const Value t192364r = invoke(t192363, NM(466), SITE(126100), t192364->a, uint32_t(t192364->n)); keep(t192364); t192364r; }); });
(void)({ const Value t192366 = L3_86050; ({ Arr* t192367 = array(4); t192367->push(D10_86098); t192367->push(({ Value t192368 = element(C6_86074, (i_86087 + 1.0)); element(t192368, (j_86093 + 1.0)); })); t192367->push(Value(16.0)); spread(t192367, wc2_86103); const Value t192367r = invoke(t192366, NM(466), SITE(126101), t192367->a, uint32_t(t192367->n)); keep(t192367); t192367r; }); });
(void)({ const Value t192369 = L3_86050; ({ Arr* t192370 = array(4); t192370->push(A3_86096); t192370->push(({ Value t192371 = element(C6_86074, i_86087); element(t192371, j_86093); })); t192370->push(Value(16.0)); spread(t192370, wa_86101); const Value t192370r = invoke(t192369, NM(466), SITE(126102), t192370->a, uint32_t(t192370->n)); keep(t192370); t192370r; }); });
(void)({ const Value t192372 = L3_86050; ({ Arr* t192373 = array(4); t192373->push(D10_86098); t192373->push(({ Value t192374 = element(C6_86074, (i_86087 + 1.0)); element(t192374, (j_86093 + 1.0)); })); t192373->push(Value(16.0)); spread(t192373, wc2_86103); const Value t192373r = invoke(t192372, NM(466), SITE(126103), t192373->a, uint32_t(t192373->n)); keep(t192373); t192373r; }); });
(void)({ const Value t192375 = L3_86050; ({ Arr* t192376 = array(4); t192376->push(E2_86099); t192376->push(({ Value t192377 = element(C6_86074, i_86087); element(t192377, (j_86093 + 1.0)); })); t192376->push(Value(16.0)); spread(t192376, wd_86104); const Value t192376r = invoke(t192375, NM(466), SITE(126104), t192376->a, uint32_t(t192376->n)); keep(t192376); t192376r; }); });
}
} }
double o_86090 = (num(side7_86072) * last4_86063); Value r0_86091 = ({ const Value t192378 = element(R4_86073, i_86087); ({ const Value t192379[] = {Value((-1.0))}; invoke(t192378, NM(53), SITE(126105), t192379, uint32_t(1)); }); }); Value r12_86092 = ({ const Value t192380 = element(R4_86073, (i_86087 + 1.0)); ({ const Value t192381[] = {Value((-1.0))}; invoke(t192380, NM(53), SITE(126106), t192381, uint32_t(1)); }); });
if ((less(r0_86091, Value(0.0), 1) || less(r12_86092, Value(0.0), 1))) {
{ double e_86109 = 0.0;
for (; (e_86109 < 3.0); (e_86109 = (e_86109 + 1.0))) {
{
double u0_86110 = (e_86109 / 3.0); double u1_86111 = ((e_86109 + 1.0) / 3.0); Value q2_86113 = ({ const Value t192383[] = {base10_86060, Value((0.62 + (0.12 * e_86109)))}; call(G.dim10_3650, undefined, t192383, uint32_t(2)); });
(void)({ const Value t192384 = L3_86050; ({ const Value t192385[] = {({ const Value t192386[] = {f3_86088, Value(o_86090), f14237(r0_86091, u0_86110)}; call(pt_86052, undefined, t192386, uint32_t(3)); }), ({ const Value t192387[] = {g_86089, Value(o_86090), f14237(r12_86092, u0_86110)}; call(pt_86052, undefined, t192387, uint32_t(3)); }), ({ const Value t192388[] = {g_86089, Value(o_86090), f14237(r12_86092, u1_86111)}; call(pt_86052, undefined, t192388, uint32_t(3)); }), ({ const Value t192389[] = {f3_86088, Value(o_86090), f14237(r0_86091, u1_86111)}; call(pt_86052, undefined, t192389, uint32_t(3)); }), q2_86113, Value(16.0), ({ const Value t192390[] = {f3_86088, f14237(r0_86091, u0_86110)}; call(W9_86058, undefined, t192390, uint32_t(2)); }), ({ const Value t192391[] = {g_86089, f14237(r12_86092, u0_86110)}; call(W9_86058, undefined, t192391, uint32_t(2)); }), ({ const Value t192392[] = {g_86089, f14237(r12_86092, u1_86111)}; call(W9_86058, undefined, t192392, uint32_t(2)); }), ({ const Value t192393[] = {f3_86088, f14237(r0_86091, u1_86111)}; call(W9_86058, undefined, t192393, uint32_t(2)); })}; invoke(t192384, NM(1650), SITE(126107), t192385, uint32_t(10)); }); });
}
} }
}
}
} }
}
}
for (Walk t192394(listed({get(h4_86046, NM(120), SITE(126108)), get(h4_86046, NM(121), SITE(126109))})); t192394.next();) { Value s2_86116 = t192394.now();
if ((less(s2_86116, get(k_86044, NM(3191), SITE(126110)), 3) && less(s2_86116, get(k_86044, NM(3192), SITE(126111)), 0))) {
{
Value f3_86117 = ({ const Value t192395[] = {s2_86116}; call(F6_86051, undefined, t192395, uint32_t(1)); }); Value P15_86118 = ({ const Value t192396 = _Moon_85743->v; ({ const Value t192397[] = {f3_86117}; invoke(t192396, NM(3194), SITE(126112), t192397, uint32_t(1)); }); }); Value O2_86119 = ({ const Value t192403 = ({ Arr* t192398 = array(18); t192398->push(Value((-80.0))); t192398->push(Value((-60.0))); t192398->push(Value((-45.0))); t192398->push(Value((-34.0))); t192398->push(Value((-26.0))); t192398->push(Value((-19.0))); t192398->push(Value((-14.0))); t192398->push(Value((-10.5))); spread(t192398, ({ const Value t192401 = ({ const Value t192399 = P15_86118; ({ const Value t192400[] = {Value(1.0)}; invoke(t192399, NM(226), SITE(126113), t192400, uint32_t(1)); }); }); ({ const Value t192402[] = {Value(function(w14238, "", 1, {}, 2))}; invoke(t192401, NM(16), SITE(126114), t192402, uint32_t(1)); }); })); t192398->push(Value(6.5)); t192398->push(Value(10.5)); t192398->push(Value(14.0)); t192398->push(Value(19.0)); t192398->push(Value(26.0)); t192398->push(Value(34.0)); t192398->push(Value(45.0)); t192398->push(Value(60.0)); t192398->push(Value(80.0)); Value{t192398}; }); ({ const Value t192404[] = {Value(function(w14239, "", 2, {}, 2))}; invoke(t192403, NM(67), SITE(126115), t192404, uint32_t(1)); }); });
{ double i_86129 = 0.0;
for (; ({ double t192406 = (i_86129 + 1.0); less(Value(t192406), lengthOf(O2_86119, SITE(126116)), 0); }); (i_86129 = (i_86129 + 1.0))) {
{
Value p_86130 = element(O2_86119, i_86129); Value q2_86131 = element(O2_86119, (i_86129 + 1.0));
if (((num(q2_86131) - num(p_86130)) < 0.005)) {
continue;
}
double m3_86132 = (num(add(p_86130, q2_86131)) / 2.0); bool inn_86133 = (less(Value(m3_86132), element(element(P15_86118, 0.0), 0.0), 1) && less(Value(m3_86132), element(({ const Value t192407 = P15_86118; ({ const Value t192408[] = {Value((-1.0))}; invoke(t192407, NM(53), SITE(126117), t192408, uint32_t(1)); }); }), 0.0), 0)); Value y02_86134 = (inn_86133 ? f14240(add(p_86130, Value(0.001)), P15_86118) : Value((-0.4))); Value y12_86135 = (inn_86133 ? f14240(Value((num(q2_86131) - 0.001)), P15_86118) : Value((-0.4)));
double T03_86136 = Jmax(num(y02_86134), num(add(({ const Value t192409 = self; ({ const Value t192410[] = {h4_86046, f3_86117, p_86130}; invoke(t192409, NM(264), SITE(126118), t192410, uint32_t(3)); }); }), Value(0.5)))); double T1_86137 = Jmax(num(y12_86135), num(add(({ const Value t192411 = self; ({ const Value t192412[] = {h4_86046, f3_86117, q2_86131}; invoke(t192411, NM(264), SITE(126119), t192412, uint32_t(3)); }); }), Value(0.5)))); double into2_86138 = (equal(s2_86116, get(h4_86046, NM(120), SITE(126120))) ? 1.0 : (-1.0)); double N8_86140 = ((({ double t192413 = (T03_86136 - num(y02_86134)); Jmax(t192413, (T1_86137 - num(y12_86135))); }) > 6.0) ? (truthy(fine_86056) ? 6.0 : 2.0) : 1.0);
{ double e_86148 = 0.0;
for (; (e_86148 < N8_86140); (e_86148 = (e_86148 + 1.0))) {
{
Value A3_86149 = f14241(p_86130, y02_86134, T03_86136, (e_86148 / N8_86140), h4_86046, into2_86138, F6_86051, s2_86116, pt_86052); Value B13_86150 = f14241(q2_86131, y12_86135, T1_86137, (e_86148 / N8_86140), h4_86046, into2_86138, F6_86051, s2_86116, pt_86052); Value C6_86151 = f14241(q2_86131, y12_86135, T1_86137, ((e_86148 + 1.0) / N8_86140), h4_86046, into2_86138, F6_86051, s2_86116, pt_86052); Value D10_86152 = f14241(p_86130, y02_86134, T03_86136, ((e_86148 + 1.0) / N8_86140), h4_86046, into2_86138, F6_86051, s2_86116, pt_86052); Value sh3_86153 = ({ const Value t192415[] = {Value(({ double t192423 = (0.74 + ((0.05 * ({ double t192419 = ({ double t192418 = ({ Value t192417 = ({ Value t192416 = element(B13_86150, 2.0); add(t192416, element(C6_86151, 2.0)); }); (num(t192417) - num(element(A3_86149, 2.0))); }); (t192418 - num(element(D10_86152, 2.0))); }); (t192419 / Jmax(1.5, (num(q2_86131) - num(p_86130)))); })) * 2.0)); (t192423 + ((0.1 * ({ double t192422 = ({ Value t192421 = ({ Value t192420 = element(A3_86149, 2.0); add(t192420, element(B13_86150, 2.0)); }); (num(t192421) - num(element(C6_86151, 2.0))); }); (t192422 - num(element(D10_86152, 2.0))); })) / 2.0)); })), Value(0.5), Value(1.05)}; call(G.clamp4_224, undefined, t192415, uint32_t(3)); });
(void)({ const Value t192424 = L3_86050; ({ const Value t192425[] = {element(A3_86149, 0.0), element(B13_86150, 0.0), element(C6_86151, 0.0), element(D10_86152, 0.0), ({ const Value t192426[] = {base10_86060, sh3_86153}; call(G.dim10_3650, undefined, t192426, uint32_t(2)); }), Value(16.0), element(A3_86149, 1.0), element(B13_86150, 1.0), element(C6_86151, 1.0), element(D10_86152, 1.0)}; invoke(t192424, NM(1650), SITE(126121), t192425, uint32_t(10)); }); });
}
} }
}
} }
double d_86121 = (equal(s2_86116, get(h4_86046, NM(120), SITE(126122))) ? 0.6 : (-0.6)); Value g_86122 = ({ const Value t192427[] = {add(s2_86116, Value(d_86121))}; call(F6_86051, undefined, t192427, uint32_t(1)); });
{ double i_86157 = 0.0;
for (; ({ double t192429 = (i_86157 + 1.0); less(Value(t192429), lengthOf(P15_86118, SITE(126123)), 0); }); (i_86157 = (i_86157 + 1.0))) {
{
(void)({ const Value t192430 = L3_86050; ({ const Value t192431[] = {({ Arr* t192432 = array(2); t192432->push(g_86122); spread(t192432, element(P15_86118, i_86157)); const Value t192432r = call(pt_86052, undefined, t192432->a, uint32_t(t192432->n)); keep(t192432); t192432r; }), ({ Arr* t192433 = array(2); t192433->push(g_86122); spread(t192433, element(P15_86118, (i_86157 + 1.0))); const Value t192433r = call(pt_86052, undefined, t192433->a, uint32_t(t192433->n)); keep(t192433); t192433r; }), ({ Arr* t192434 = array(2); t192434->push(g_86122); spread(t192434, ({ Value t192435 = element(P15_86118, (i_86157 + 1.0)); f14242(t192435, (i_86157 + 1.0), P15_86118); })); const Value t192434r = call(pt_86052, undefined, t192434->a, uint32_t(t192434->n)); keep(t192434); t192434r; }), ({ Arr* t192436 = array(2); t192436->push(g_86122); spread(t192436, ({ Value t192437 = element(P15_86118, i_86157); f14242(t192437, i_86157, P15_86118); })); const Value t192436r = call(pt_86052, undefined, t192436->a, uint32_t(t192436->n)); keep(t192436); t192436r; }), listed({Value(118.0), Value(114.0), Value(106.0)}), Value(16.0)}; invoke(t192430, NM(1650), SITE(126124), t192431, uint32_t(6)); }); });
(void)({ const Value t192438 = L3_86050; ({ const Value t192439[] = {({ Arr* t192440 = array(2); t192440->push(g_86122); spread(t192440, element(P15_86118, i_86157)); const Value t192440r = call(pt_86052, undefined, t192440->a, uint32_t(t192440->n)); keep(t192440); t192440r; }), ({ Arr* t192441 = array(2); t192441->push(g_86122); spread(t192441, element(P15_86118, (i_86157 + 1.0))); const Value t192441r = call(pt_86052, undefined, t192441->a, uint32_t(t192441->n)); keep(t192441); t192441r; }), ({ Arr* t192442 = array(2); t192442->push(f3_86117); spread(t192442, element(P15_86118, (i_86157 + 1.0))); const Value t192442r = call(pt_86052, undefined, t192442->a, uint32_t(t192442->n)); keep(t192442); t192442r; }), ({ Arr* t192443 = array(2); t192443->push(f3_86117); spread(t192443, element(P15_86118, i_86157)); const Value t192443r = call(pt_86052, undefined, t192443->a, uint32_t(t192443->n)); keep(t192443); t192443r; }), listed({Value(70.0), Value(68.0), Value(64.0)}), Value(16.0)}; invoke(t192438, NM(1650), SITE(126125), t192439, uint32_t(6)); }); });
(void)({ const Value t192444 = L3_86050; ({ const Value t192445[] = {({ Arr* t192446 = array(2); t192446->push(g_86122); spread(t192446, ({ Value t192447 = element(P15_86118, i_86157); f14242(t192447, i_86157, P15_86118); })); const Value t192446r = call(pt_86052, undefined, t192446->a, uint32_t(t192446->n)); keep(t192446); t192446r; }), ({ Arr* t192448 = array(2); t192448->push(g_86122); spread(t192448, ({ Value t192449 = element(P15_86118, (i_86157 + 1.0)); f14242(t192449, (i_86157 + 1.0), P15_86118); })); const Value t192448r = call(pt_86052, undefined, t192448->a, uint32_t(t192448->n)); keep(t192448); t192448r; }), ({ Arr* t192450 = array(2); t192450->push(f3_86117); spread(t192450, ({ Value t192451 = element(P15_86118, (i_86157 + 1.0)); f14242(t192451, (i_86157 + 1.0), P15_86118); })); const Value t192450r = call(pt_86052, undefined, t192450->a, uint32_t(t192450->n)); keep(t192450); t192450r; }), ({ Arr* t192452 = array(2); t192452->push(f3_86117); spread(t192452, ({ Value t192453 = element(P15_86118, i_86157); f14242(t192453, i_86157, P15_86118); })); const Value t192452r = call(pt_86052, undefined, t192452->a, uint32_t(t192452->n)); keep(t192452); t192452r; }), listed({Value(92.0), Value(88.0), Value(82.0)}), Value(16.0)}; invoke(t192444, NM(1650), SITE(126126), t192445, uint32_t(6)); }); });
}
} }
}
}
}
(void)({ const Value t192454 = self; ({ const Value t192455[] = {k_86044, l_86062, ({ const Value t192456[] = {made(SHAPE(1679), {w_86059}), ({ const Value t192457[] = {w_86059, h4_86046, Value((-1.0))}; call(G.place32_2974, undefined, t192457, uint32_t(3)); })}; call(G.lookAt_2976, undefined, t192456, uint32_t(2)); }), ({ Value t192458 = G.FLOOR_3658; element(t192458, get(h4_86046, NM(56), SITE(126127))); }), get(h4_86046, NM(153), SITE(126128)), Value(8.0), stopNear_86066}; invoke(t192454, NM(381), SITE(126129), t192455, uint32_t(7)); }); });
(void)({ const Value t192459 = self; ({ const Value t192460[] = {k_86044, h4_86046, a2_86047, b_86048, Value(8.0), stopNear_86066}; invoke(t192459, NM(3195), SITE(126130), t192460, uint32_t(6)); }); });
for (Walk t192461(listed({Value((-1.0)), Value(1.0)})); t192461.next();) { Value side7_86158 = t192461.now();
for (Walk t192462(({ Value t192464 = G.LAMPS4_3659; element(t192464, get(h4_86046, NM(56), SITE(126131))); })); t192462.next();) { const Value t192463 = listOf(t192462.now()); Value z_86159 = element(t192463, 0.0); Value cell3_86160 = element(t192463, 1.0); Value part2_86161 = element(t192463, 2.0);
{
Value Q4_86162 = ({ const Value t192465[] = {w_86059, h4_86046, side7_86158}; call(G.place32_2974, undefined, t192465, uint32_t(3)); });
{ double i_86163 = (std::floor((num(a2_86047) / num(cell3_86160))) - 1.0);
for (; less(Value((i_86163 * num(cell3_86160))), b_86048, 0); (i_86163 = (i_86163 + 1.0))) {
{
double s0_86164 = ({ double t192467 = (i_86163 * num(cell3_86160)); (t192467 + Jmod((num(z_86159) * 7.0), num(cell3_86160))); }); double s1_86165 = (s0_86164 + (num(cell3_86160) * num(part2_86161)));
if (((less(Value(s0_86164), a2_86047, 0) || less(Value(s0_86164), b_86048, 3)) || less(Value(s1_86165), get(h4_86046, NM(121), SITE(126132)), 1))) {
continue;
}
Value f3_86166 = ({ const Value t192468[] = {Value(s0_86164)}; call(F6_86051, undefined, t192468, uint32_t(1)); }); Value g_86167 = ({ const Value t192469[] = {Value(s1_86165)}; call(F6_86051, undefined, t192469, uint32_t(1)); }); Value m3_86168 = ({ const Value t192470[] = {Value(((s0_86164 + s1_86165) / 2.0))}; call(F6_86051, undefined, t192470, uint32_t(1)); }); Value o_86169 = Value(function(w14243, "o", 1, {side7_86158, z_86159, self}, 2)); double R4_86170 = (({ Value t192480 = ({ const Value t192471 = self; ({ const Value t192472[] = {h4_86046, f3_86166, ({ const Value t192473[] = {f3_86166}; call(o_86169, undefined, t192473, uint32_t(1)); })}; invoke(t192471, NM(264), SITE(126133), t192472, uint32_t(3)); }); }); Value t192481 = ({ const Value t192474 = self; ({ const Value t192475[] = {h4_86046, g_86167, ({ const Value t192476[] = {g_86167}; call(o_86169, undefined, t192476, uint32_t(1)); })}; invoke(t192474, NM(264), SITE(126134), t192475, uint32_t(3)); }); }); Jmin(Jmin(num(t192480), num(t192481)), num(({ const Value t192477 = self; ({ const Value t192478[] = {h4_86046, m3_86168, ({ const Value t192479[] = {m3_86168}; call(o_86169, undefined, t192479, uint32_t(1)); })}; invoke(t192477, NM(264), SITE(126135), t192478, uint32_t(3)); }); }))); }) - 5.0);
if ((R4_86170 < 24.0)) {
continue;
}
(void)({ Q4_86162; undefined; });
double wd_86171 = (1.5 + (num(z_86159) * 0.004)); double dn_86172 = 0.5; Value A3_86174 = f14244(f3_86166, pt_86052, o_86169, R4_86170); Value B13_86175 = f14244(g_86167, pt_86052, o_86169, R4_86170);
(void)({ const Value t192482 = L3_86050; ({ const Value t192483[] = {({ const Value t192484[] = {Value((-wd_86171)), Value(0.0)}; call(A3_86174, undefined, t192484, uint32_t(2)); }), ({ const Value t192485[] = {Value(wd_86171), Value(0.0)}; call(A3_86174, undefined, t192485, uint32_t(2)); }), ({ const Value t192486[] = {Value(wd_86171), Value(0.0)}; call(B13_86175, undefined, t192486, uint32_t(2)); }), ({ const Value t192487[] = {Value((-wd_86171)), Value(0.0)}; call(B13_86175, undefined, t192487, uint32_t(2)); }), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(17.0)}; invoke(t192482, NM(1650), SITE(126136), t192483, uint32_t(6)); }); });
(void)({ const Value t192488 = L3_86050; ({ const Value t192489[] = {({ const Value t192490[] = {Value((-wd_86171)), Value(0.0)}; call(A3_86174, undefined, t192490, uint32_t(2)); }), ({ const Value t192491[] = {Value(wd_86171), Value(0.0)}; call(A3_86174, undefined, t192491, uint32_t(2)); }), ({ const Value t192492[] = {Value(wd_86171), Value(dn_86172)}; call(A3_86174, undefined, t192492, uint32_t(2)); }), ({ const Value t192493[] = {Value((-wd_86171)), Value(dn_86172)}; call(A3_86174, undefined, t192493, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(240.0)}), Value(17.0)}; invoke(t192488, NM(1650), SITE(126137), t192489, uint32_t(6)); }); });
for (Walk t192494(listed({Value((-1.0)), Value(1.0)})); t192494.next();) { Value e_86183 = t192494.now();
(void)({ const Value t192495 = L3_86050; ({ const Value t192496[] = {({ const Value t192497[] = {Value((num(e_86183) * wd_86171)), Value(0.0)}; call(A3_86174, undefined, t192497, uint32_t(2)); }), ({ const Value t192498[] = {Value((num(e_86183) * wd_86171)), Value(0.0)}; call(B13_86175, undefined, t192498, uint32_t(2)); }), ({ const Value t192499[] = {Value((num(e_86183) * wd_86171)), Value(dn_86172)}; call(B13_86175, undefined, t192499, uint32_t(2)); }), ({ const Value t192500[] = {Value((num(e_86183) * wd_86171)), Value(dn_86172)}; call(A3_86174, undefined, t192500, uint32_t(2)); }), listed({Value(235.0), Value(235.0), Value(235.0)}), Value(17.0)}; invoke(t192495, NM(1650), SITE(126138), t192496, uint32_t(6)); }); });
}
(void)({ const Value t192501 = L3_86050; ({ const Value t192502[] = {({ const Value t192503[] = {Value(((-wd_86171) - 0.5)), Value(dn_86172)}; call(A3_86174, undefined, t192503, uint32_t(2)); }), ({ const Value t192504[] = {Value((wd_86171 + 0.5)), Value(dn_86172)}; call(A3_86174, undefined, t192504, uint32_t(2)); }), ({ const Value t192505[] = {Value((wd_86171 + 0.5)), Value(dn_86172)}; call(B13_86175, undefined, t192505, uint32_t(2)); }), ({ const Value t192506[] = {Value(((-wd_86171) - 0.5)), Value(dn_86172)}; call(B13_86175, undefined, t192506, uint32_t(2)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t192501, NM(1650), SITE(126139), t192502, uint32_t(6)); }); });
for (Walk t192507(listed({listed({f3_86166, Value(0.0)}), listed({g_86167, Value(0.0)})})); t192507.next();) { const Value t192508 = listOf(t192507.now()); Value q2_86184 = element(t192508, 0.0); Value e_86185 = element(t192508, 1.0);
(void)({ const Value t192509 = L3_86050; ({ const Value t192510[] = {({ const Value t192511[] = {q2_86184, Value((num(({ const Value t192512[] = {q2_86184}; call(o_86169, undefined, t192512, uint32_t(1)); })) - 0.15)), Value(R4_86170)}; call(pt_86052, undefined, t192511, uint32_t(3)); }), ({ const Value t192513[] = {q2_86184, add(({ const Value t192514[] = {q2_86184}; call(o_86169, undefined, t192514, uint32_t(1)); }), Value(0.15)), Value(R4_86170)}; call(pt_86052, undefined, t192513, uint32_t(3)); }), ({ const Value t192515[] = {q2_86184, add(({ const Value t192516[] = {q2_86184}; call(o_86169, undefined, t192516, uint32_t(1)); }), Value(0.15)), Value((R4_86170 + 12.0))}; call(pt_86052, undefined, t192515, uint32_t(3)); }), ({ const Value t192517[] = {q2_86184, Value((num(({ const Value t192518[] = {q2_86184}; call(o_86169, undefined, t192518, uint32_t(1)); })) - 0.15)), Value((R4_86170 + 12.0))}; call(pt_86052, undefined, t192517, uint32_t(3)); }), listed({Value(70.0), Value(72.0), Value(78.0)}), Value(18.0)}; invoke(t192509, NM(1650), SITE(126140), t192510, uint32_t(6)); }); });
}
double D10_86176 = (26.0 + (num(z_86159) * 0.06)); Value col_86177 = listed({Value(255.0), Value(246.0), Value(228.0)}); double X_86178 = (D10_86176 * 0.24);
(void)({ const Value t192519 = self; ({ const Value t192520[] = {({ const Value t192521[] = {Value(0.0), Value(0.0)}; call(A3_86174, undefined, t192521, uint32_t(2)); }), ({ const Value t192522[] = {Value(0.0), Value(0.0)}; call(B13_86175, undefined, t192522, uint32_t(2)); }), ({ const Value t192523 = f14244(g_86167, pt_86052, o_86169, R4_86170); ({ const Value t192524[] = {Value(0.0), Value((-D10_86176))}; call(t192523, undefined, t192524, uint32_t(2)); }); }), ({ const Value t192525 = f14244(f3_86166, pt_86052, o_86169, R4_86170); ({ const Value t192526[] = {Value(0.0), Value((-D10_86176))}; call(t192525, undefined, t192526, uint32_t(2)); }); }), col_86177, Value(0.17), Value(0.17), Value(0.0), Value(0.0)}; invoke(t192519, NM(862), SITE(126141), t192520, uint32_t(9)); }); });
for (Walk t192527(listed({A3_86174, B13_86175})); t192527.next();) { Value q2_86186 = t192527.now();
(void)({ const Value t192528 = self; ({ const Value t192529[] = {({ const Value t192530[] = {Value((-wd_86171)), Value(0.0)}; call(q2_86186, undefined, t192530, uint32_t(2)); }), ({ const Value t192531[] = {Value(wd_86171), Value(0.0)}; call(q2_86186, undefined, t192531, uint32_t(2)); }), ({ const Value t192532[] = {Value((wd_86171 + X_86178)), Value((-D10_86176))}; call(q2_86186, undefined, t192532, uint32_t(2)); }), ({ const Value t192533[] = {Value(((-wd_86171) - X_86178)), Value((-D10_86176))}; call(q2_86186, undefined, t192533, uint32_t(2)); }), col_86177, Value(0.15), Value(0.15), Value(0.0), Value(0.0)}; invoke(t192528, NM(862), SITE(126142), t192529, uint32_t(9)); }); });
}
if (truthy(fine_86056)) {
(void)({ const Value t192534 = get(out10_86057, NM(273), SITE(126143)); ({ const Value t192535[] = {made(SHAPE(610), {({ const Value t192536 = f14244(m3_86168, pt_86052, o_86169, R4_86170); ({ const Value t192537[] = {Value(0.0), Value((-1.0))}; call(t192536, undefined, t192537, uint32_t(2)); }); }), Value((13.0 + (num(z_86159) * 0.03))), listed({Value(1.0), Value(0.97), Value(0.9)}), Value(0.2), Value(1.0)})}; invoke(t192534, NM(2), SITE(126144), t192535, uint32_t(1)); }); });
}
}
} }
}
}
}
(void)({ const Value t192538 = self; ({ const Value t192539[] = {k_86044, h4_86046, l_86062, a2_86047, b_86048, Value(11.0)}; invoke(t192538, NM(119), SITE(126145), t192539, uint32_t(6)); }); });
return undefined;
}
// o 110002
Value w14243(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_86158 = c.fn->held_()[0]; const Value z_86159 = c.fn->held_()[1];  Value q2_86179 = c[0]; 
return ({ const Value t192586 = self; ({ const Value t192587[] = {side7_86158, q2_86179, z_86159}; invoke(t192586, NM(410), SITE(126163), t192587, uint32_t(3)); }); });
}
// function 110051
Value w14259(const Call& c) { (void)c;   const Value r0_86221 = c.fn->held_()[0];  Value f3_86241 = c[0]; 
return add(f14249(f3_86241), Value(0.06));
}
// add10 110152
Value f14280(Value p_86381, Value q2_86382, double k2_86383) { 
return listed({({ Value t192882 = element(p_86381, 0.0); add(t192882, Value((num(element(q2_86382, 0.0)) * k2_86383))); }), ({ Value t192883 = element(p_86381, 1.0); add(t192883, Value((num(element(q2_86382, 1.0)) * k2_86383))); }), ({ Value t192884 = element(p_86381, 2.0); add(t192884, Value((num(element(q2_86382, 2.0)) * k2_86383))); })});
}
// left 110442
bool f14377(Value t0_86846, Value budget_86845) { 
return less(Value((num(({ const Value t193418 = global(NM(1058), SITE(126707)); invoke(t193418, NM(966), SITE(126708), nullptr, uint32_t(0)); })) - num(t0_86846))), budget_86845, 0);
}
// function 110778
Value w14417(const Call& c) { Globals& G = *now_; (void)c;   Box* i_87048 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B13_87049 = c[0]; 
return ({ const Value t193786[] = {i_87048->v, B13_87049}; call(G.lockHull_3030, undefined, t193786, uint32_t(2)); });
}
// convex 111266
Value w14450(const Call& c) { (void)c;     Value p_87200 = c[0]; 
{ double i_87201 = 0.0;
for (; ({ double t193976 = i_87201; less(Value(t193976), lengthOf(p_87200, SITE(127268)), 0); }); (i_87201 = (i_87201 + 1.0))) {
{
Value a2_87202 = element(p_87200, i_87201); Value b_87203 = element(p_87200, ({ double t193977 = (i_87201 + 1.0); Jmod(t193977, num(lengthOf(p_87200, SITE(127269)))); })); Value c2_87204 = element(p_87200, ({ double t193978 = (i_87201 + 2.0); Jmod(t193978, num(lengthOf(p_87200, SITE(127270)))); }));
if ((({ double t193985 = ({ double t193981 = ({ Value t193979 = element(b_87203, 0.0); (num(t193979) - num(element(a2_87202, 0.0))); }); (t193981 * ({ Value t193980 = element(c2_87204, 1.0); (num(t193980) - num(element(b_87203, 1.0))); })); }); (t193985 - ({ double t193984 = ({ Value t193982 = element(b_87203, 1.0); (num(t193982) - num(element(a2_87202, 1.0))); }); (t193984 * ({ Value t193983 = element(c2_87204, 0.0); (num(t193983) - num(element(b_87203, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// feet 112216
Value w14492(const Call& c) { Globals& G = *now_; (void)c;      
return G.feet_7016;
}
// wall 112223
Value w14499(const Call& c) { Globals& G = *now_; (void)c;      
return G.wall3_7017;
}
// levelOf 114123
Value w14573(const Call& c) { (void)c;     Value sc_87578 = c[0]; Value X_87579 = c[1]; 
const Value t194841 = listOf(({ const Value t194839 = get(sc_87578, NM(4), SITE(127856)); ({ const Value t194840[] = {X_87579}; invoke(t194839, NM(416), SITE(127857), t194840, uint32_t(1)); }); })); Value a2_87580 = element(t194841, 0.0); Value b_87581 = element(t194841, 1.0); Value R4_87582 = get(get(sc_87578, NM(78), SITE(127858)), NM(389), SITE(127859));
return ({ Value t194852 = ({ const Value t194849 = ({ const Value t194848 = ({ Value t194843; t194843 = ({ const Value t194844 = get(element(R4_87582, a2_87580), NM(437), SITE(127860)); if (t194844.none()) goto L194842; get(t194844, NM(438), SITE(127861)); }); L194842: t194843; }); truthy(t194848) ? t194848 : ({ Value t194846; t194846 = ({ const Value t194847 = get(element(R4_87582, b_87581), NM(437), SITE(127862)); if (t194847.none()) goto L194845; get(t194847, NM(438), SITE(127863)); }); L194845: t194846; }); }); truthy(t194849) ? t194849 : Value(0.0); }); add(t194852, Value(Jmax(0.0, (num(({ const Value t194850 = get(sc_87578, NM(4), SITE(127864)); ({ const Value t194851[] = {X_87579}; invoke(t194850, NM(40), SITE(127865), t194851, uint32_t(1)); }); })) - 5.5)))); });
}
// grove 115112
Value w14730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88307 = c[0]; 
Value q2_88308 = ({ const Value t196363 = self; ({ const Value t196364[] = {k_88307}; invoke(t196363, NM(1461), SITE(129263), t196364, uint32_t(1)); }); });
(void)({ const Value t196365 = self; ({ const Value t196366[] = {q2_88308, Value((num(k_88307) * G.WOOD6_3833))}; invoke(t196365, NM(3252), SITE(129264), t196366, uint32_t(2)); }); });
(void)({ const Value t196367 = self; ({ const Value t196368[] = {q2_88308, Value(((num(k_88307) * G.WOOD6_3833) + 100.0))}; invoke(t196367, NM(3252), SITE(129265), t196368, uint32_t(2)); }); });
return ({ const Value t196369 = self; ({ const Value t196370[] = {q2_88308}; invoke(t196369, NM(3253), SITE(129266), t196370, uint32_t(1)); }); });
}
// function 115834
Value w14849(const Call& c) { (void)c;   const Value i_88899 = c.fn->held_()[0];  Value t_89007 = c[0]; 
return Value((((equal(get(t_89007, NM(56), SITE(130823)), TX(56)) && !truthy(get(t_89007, NM(119), SITE(130824)))) && ({ Value t197919 = get(i_88899, NM(108), SITE(130825)); less(t197919, add(get(t_89007, NM(77), SITE(130826)), Value(70.0)), 1); })) && ({ Value t197920 = get(i_88899, NM(108), SITE(130827)); less(t197920, Value((num(get(t_89007, NM(75), SITE(130828))) - 120.0)), 0); })));
}
// function 116039
Value w14871(const Call& c) { (void)c;   const Value r0_89214 = c.fn->held_()[0];   
return r0_89214;
}
// making 116320
static Sleeper g14907(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_89470 = c[0]; 
Box* kind3_89481 = box();
Value c2_89471 = get(self, NM(154), SITE(131655)); const Value t198711 = q2_89470; needObject(t198711); Value a2_89472 = get(t198711, NM(120), SITE(131656)); Value W9_89473 = get(t198711, NM(799), SITE(131657)); Value H6_89474 = get(t198711, NM(215), SITE(131658)); Value F6_89475 = get(t198711, NM(298), SITE(131659)); Value B13_89476 = (truthy(({ const Value t198714 = get(self, NM(113), SITE(131665)); !truthy(t198714) ? t198714 : Value((std::fabs(({ Value t198713 = get(get(q2_89470, NM(146), SITE(131666)), NM(77), SITE(131667)); (num(t198713) - num(get(get(self, NM(113), SITE(131668)), NM(53), SITE(131669)))); })) < 6000.0)); })) ? get(self, NM(113), SITE(131660)) : ({ const Value t198712 = made(SHAPE(2088), {a2_89472, Value(0.0), get(get(q2_89470, NM(146), SITE(131661)), NM(77), SITE(131662)), construct(global(NM(412), SITE(131663)), nullptr, uint32_t(0))}); set(self, NM(113), t198712, SITE(131664)); t198712; }));
(void)({ const Value t198715 = B13_89476; const Value t198717 = get(t198715, NM(1217), SITE(131670)); const Value t198718 = add(t198717, ({ const Value t198719[] = {Value((num(a2_89472) - num(get(B13_89476, NM(120), SITE(131671)))))}; call(G.wrap_3865, undefined, t198719, uint32_t(1)); })); set(t198715, NM(1217), t198718, SITE(131672)); t198718; });
(void)({ const Value t198720 = a2_89472; set(B13_89476, NM(120), t198720, SITE(131673)); t198720; });
(void)({ const Value t198721 = get(get(q2_89470, NM(146), SITE(131674)), NM(77), SITE(131675)); set(B13_89476, NM(53), t198721, SITE(131676)); t198721; });
Value stay_89477 = made(SHAPE(2089), {get(B13_89476, NM(77), SITE(131677)), get(B13_89476, NM(1217), SITE(131678)), get(get(q2_89470, NM(146), SITE(131679)), NM(77), SITE(131680)), get(B13_89476, NM(641), SITE(131681)), ({ const Value t198722 = get(get(q2_89470, NM(146), SITE(131682)), NM(148), SITE(131683)); truthy(t198722) ? t198722 : Value(0.0); }), Value(array())}); double low9_89478 = (({ double t198723 = (num(H6_89474) - (G.DOWN_3863 * num(F6_89475))); (t198723 + ((num(F6_89475) / 30.0) * 4.6)); }) / num(H6_89474));
if ((!equal(get(self, NM(799), SITE(131684)), W9_89473) || !equal(get(self, NM(215), SITE(131685)), H6_89474))) {
{
(void)({ const Value t198724 = W9_89473; set(self, NM(799), t198724, SITE(131686)); t198724; });
(void)({ const Value t198725 = H6_89474; set(self, NM(215), t198725, SITE(131687)); t198725; });
(void)({ const Value t198726 = W9_89473; set(get(c2_89471, NM(1523), SITE(131688)), NM(27), t198726, SITE(131689)); t198726; });
(void)({ const Value t198727 = H6_89474; set(get(c2_89471, NM(1523), SITE(131690)), NM(40), t198727, SITE(131691)); t198727; });
}
}
Box* r_89479 = box(undefined);
Value one9_89480 = Value(function(w14908, "one9", 1, {Value(reinterpret_cast<uint64_t>(kind3_89481), 0), stay_89477, c2_89471, W9_89473, H6_89474, q2_89470, F6_89475, a2_89472, Value(low9_89478), Value(reinterpret_cast<uint64_t>(r_89479), 0), self}, 2)); kind3_89481->v = get(({ const Value t198728[] = {get(self, NM(4), SITE(131692))}; call(G.heavenOf_1622, undefined, t198728, uint32_t(1)); }), NM(1180), SITE(131693));
Value d0_89482 = Value(0.0);
{ double i_89493 = 0.0;
for (; (i_89493 < 40.0); (i_89493 = (i_89493 + 1.0))) {
{
(void)({ const Value t198730[] = {Value(true)}; call(one9_89480, undefined, t198730, uint32_t(1)); });
if (((i_89493 > 1.0) && !truthy(get(({ const Value t198731[] = {get(self, NM(4), SITE(131694))}; call(G.heavenOf_1622, undefined, t198731, uint32_t(1)); }), NM(950), SITE(131695))))) {
break;
}
(void)({ Value t198732 = d0_89482; if (!truthy(t198732)) { t198732 = ({ const Value t198734 = get(({ const Value t198733[] = {get(self, NM(4), SITE(131696))}; call(G.heavenOf_1622, undefined, t198733, uint32_t(1)); }), NM(2923), SITE(131697)); truthy(t198734) ? t198734 : Value(1.0); }); d0_89482 = t198732; } t198732; });
(void)(co_await Rest{Value(({ double t198738 = (0.05 + (0.15 * (1.0 - ({ Value t198736 = get(({ const Value t198735[] = {get(self, NM(4), SITE(131698))}; call(G.heavenOf_1622, undefined, t198735, uint32_t(1)); }), NM(2923), SITE(131699)); (num(t198736) / num(d0_89482)); })))); (t198738 + ({ double t198737 = (0.3 * i_89493); (t198737 / (i_89493 + 12.0)); })); }))});
}
} }
if (!truthy(get(get(get(self, NM(4), SITE(131700)), NM(78), SITE(131701)), NM(874), SITE(131702)))) {
{
(void)(co_await Each{({ const Value t198740 = ({ const Value t198739[] = {get(self, NM(4), SITE(131703))}; call(G.heavenOf_1622, undefined, t198739, uint32_t(1)); }); invoke(t198740, NM(3275), SITE(131704), nullptr, uint32_t(0)); })});
(void)(co_await Rest{Value(0.5)});
}
}
(void)call(one9_89480, undefined, nullptr, uint32_t(0));
(void)(co_await Rest{Value(0.55)});
if (truthy(({ const Value t198743 = ({ const bool t198741 = !truthy(get(self, NM(1371), SITE(131705))); t198741 ? Value(t198741) : get(q2_89470, NM(1299), SITE(131706)); }); truthy(t198743) ? t198743 : Value((std::fabs(({ Value t198742 = get(get(q2_89470, NM(146), SITE(131707)), NM(77), SITE(131708)); (num(t198742) - num(get(get(self, NM(1371), SITE(131709)), NM(77), SITE(131710)))); })) > 5200.0)); }))) {
(void)({ const Value t198744 = made(SHAPE(2090), {get(get(q2_89470, NM(146), SITE(131711)), NM(77), SITE(131712)), a2_89472}); set(self, NM(1371), t198744, SITE(131713)); t198744; });
}
double off3_89483 = ((-num(({ const Value t198745[] = {Value((num(a2_89472) - num(get(get(self, NM(1371), SITE(131714)), NM(120), SITE(131715)))))}; call(G.wrap_3865, undefined, t198745, uint32_t(1)); }))) * num(F6_89475));
double top3_89484 = Jmax(0.0, std::floor(({ Value t198746 = get(r_89479->v, NM(642), SITE(131716)); (num(t198746) - (0.62 * num(F6_89475))); }))); double HH2_89485 = (num(H6_89474) - top3_89484); Value far7_89486 = ({ const Value t198748 = self; Value t198747 = get(t198748, NM(352), SITE(131717)); if (!truthy(t198747)) { t198747 = ({ const Value t198751 = ({ const Value t198749 = global(NM(5), SITE(131719)); ({ const Value t198750[] = {TX(18)}; invoke(t198749, NM(39), SITE(131720), t198750, uint32_t(1)); }); }); ({ const Value t198752[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t198751, NM(41), SITE(131721), t198752, uint32_t(2)); }); }); set(t198748, NM(352), t198747, SITE(131718)); } t198747; });
if ((!equal(get(get(far7_89486, NM(1523), SITE(131722)), NM(27), SITE(131723)), W9_89473) || !equal(get(get(far7_89486, NM(1523), SITE(131724)), NM(40), SITE(131725)), Value(HH2_89485)))) {
{
(void)({ const Value t198753 = W9_89473; set(get(far7_89486, NM(1523), SITE(131726)), NM(27), t198753, SITE(131727)); t198753; });
(void)({ const double t198754 = HH2_89485; set(get(far7_89486, NM(1523), SITE(131728)), NM(40), Value(t198754), SITE(131729)); t198754; });
}
} else {
{
(void)({ const Value t198755 = far7_89486; ({ const Value t198756[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t198755, NM(1069), SITE(131730), t198756, uint32_t(6)); }); });
(void)({ const Value t198757 = far7_89486; ({ const Value t198758[] = {Value(0.0), Value(0.0), W9_89473, Value(HH2_89485)}; invoke(t198757, NM(1814), SITE(131731), t198758, uint32_t(4)); }); });
}
}
(void)({ Value t198760 = made(SHAPE(1972), {Value(0.0), Value((-top3_89484)), W9_89473, H6_89474}); Value t198761 = get(self, NM(4), SITE(131732)); f2036(far7_89486, t198760, t198761, ({ Obj* t198759 = object(15); copyInto(t198759, get(q2_89470, NM(146), SITE(131733))); t198759->put(NM(148), get(self, NM(2054), SITE(131734))); t198759->put(NM(77), get(get(self, NM(1371), SITE(131735)), NM(77), SITE(131736))); t198759->put(NM(1362), null); t198759->put(NM(53), Value(0.5)); t198759->put(NM(170), Value((num(F6_89475) / 30.0))); t198759->put(NM(1363), Value(1.0)); t198759->put(NM(212), Value(0.0)); t198759->put(NM(116), Value(0.0)); t198759->put(NM(879), Value(0.0)); t198759->put(NM(337), a2_89472); t198759->put(NM(310), TX(1814)); t198759->put(NM(15), Value(true)); t198759->put(NM(770), Value(off3_89483)); t198759->put(NM(468), Value(low9_89478)); Value{t198759}; })); });
(void)(co_await Rest{Value(0.9)});
Value sheet10_89487 = Value(function(w14909, "sheet10", 2, {self}, 2));
Value all6_89488 = ({ const Value t198763 = self; Value t198762 = get(t198763, NM(1806), SITE(131737)); if (!truthy(t198762)) { t198762 = construct(global(NM(472), SITE(131739)), nullptr, uint32_t(0)); set(t198763, NM(1806), t198762, SITE(131738)); } t198762; }); Value clouds2_89489 = Value(array()); Value old3_89490 = ({ const Value t198765 = self; Value t198764 = get(t198765, NM(81), SITE(131740)); if (!truthy(t198764)) { t198764 = Value(array()); set(t198765, NM(81), t198764, SITE(131741)); } t198764; });
{ Value i_89499 = lengthOf(old3_89490, SITE(131742));
for (; truthy(({ const double t198767 = num(i_89499); i_89499 = Value((t198767 - 1.0)); t198767; })); ) {
if (!truthy(({ Value t198769; t198769 = ({ const Value t198770 = get(q2_89470, NM(668), SITE(131743)); if (t198770.none()) goto L198768; ({ const Value t198771[] = {get(element(old3_89490, i_89499), NM(49), SITE(131744))}; invoke(t198770, NM(292), SITE(131745), t198771, uint32_t(1)); }); }); L198768: t198769; }))) {
{
(void)({ const Value t198772 = get(self, NM(327), SITE(131746)); ({ const Value t198773[] = {element(old3_89490, i_89499)}; invoke(t198772, NM(955), SITE(131747), t198773, uint32_t(1)); }); });
(void)({ const Value t198774 = old3_89490; ({ const Value t198775[] = {i_89499, Value(1.0)}; invoke(t198774, NM(333), SITE(131748), t198775, uint32_t(2)); }); });
}
}
} }
for (Walk t198776(get(stay_89477, NM(74), SITE(131749))); t198776.next();) { Value e_89500 = t198776.now();
{
Value p_89501 = get(e_89500, NM(581), SITE(131750));
if (!truthy(get(p_89501, NM(705), SITE(131751)))) {
continue;
}
if ((({ Value t198777 = get(p_89501, NM(2139), SITE(131752)); !equal(t198777, get(p_89501, NM(53), SITE(131753))); }) || !truthy(get(p_89501, NM(1344), SITE(131754))))) {
{
Value t_89502 = ({ const Value t198778 = get(self, NM(327), SITE(131755)); ({ const Value t198779[] = {get(p_89501, NM(649), SITE(131756)), get(p_89501, NM(1181), SITE(131757)), Value(false)}; invoke(t198778, NM(1344), SITE(131758), t198779, uint32_t(3)); }); });
(void)({ const Value t198780 = get(self, NM(327), SITE(131759)); ({ const Value t198781[] = {t_89502, get(p_89501, NM(705), SITE(131760)), Value(0.0), Value(0.0), Value(false)}; invoke(t198780, NM(176), SITE(131761), t198781, uint32_t(5)); }); });
if (truthy(get(p_89501, NM(1344), SITE(131762)))) {
(void)({ const Value t198782 = old3_89490; ({ const Value t198783[] = {get(p_89501, NM(1344), SITE(131763))}; invoke(t198782, NM(2), SITE(131764), t198783, uint32_t(1)); }); });
}
(void)({ const Value t198784 = t_89502; set(p_89501, NM(1344), t198784, SITE(131765)); t198784; });
(void)({ const Value t198785 = get(p_89501, NM(53), SITE(131766)); set(p_89501, NM(2139), t198785, SITE(131767)); t198785; });
(void)({ const Value t198786 = all6_89488; ({ const Value t198787[] = {p_89501}; invoke(t198786, NM(247), SITE(131768), t198787, uint32_t(1)); }); });
if ((Jmod(num(lengthOf(clouds2_89489, SITE(131769))), 6.0) == 5.0)) {
(void)(co_await Rest{undefined});
}
}
}
(void)({ const Value t198788 = clouds2_89489; ({ const Value t198789[] = {made(SHAPE(2091), {get(e_89500, NM(49), SITE(131770)), get(get(p_89501, NM(1344), SITE(131771)), NM(49), SITE(131772)), get(e_89500, NM(1229), SITE(131773)), get(e_89500, NM(133), SITE(131774)), get(e_89500, NM(1224), SITE(131775)), get(e_89500, NM(4), SITE(131776)), get(e_89500, NM(197), SITE(131777)), get(e_89500, NM(287), SITE(131778)), get(e_89500, NM(236), SITE(131779)), get(e_89500, NM(183), SITE(131780)), get(e_89500, NM(1202), SITE(131781))})}; invoke(t198788, NM(2), SITE(131782), t198789, uint32_t(1)); }); });
}
}
for (Walk t198790(all6_89488); t198790.next();) { Value p_89503 = t198790.now();
if (!truthy(get(p_89503, NM(705), SITE(131783)))) {
{
if (truthy(get(p_89503, NM(1344), SITE(131784)))) {
(void)({ const Value t198791 = old3_89490; ({ const Value t198792[] = {get(p_89503, NM(1344), SITE(131785))}; invoke(t198791, NM(2), SITE(131786), t198792, uint32_t(1)); }); });
}
(void)({ const Value t198793 = null; set(p_89503, NM(1344), t198793, SITE(131787)); t198793; });
(void)({ const Value t198794 = all6_89488; ({ const Value t198795[] = {p_89503}; invoke(t198794, NM(516), SITE(131788), t198795, uint32_t(1)); }); });
}
}
}
co_return made(SHAPE(2092), {({ const Value t198796[] = {get(self, NM(158), SITE(131789)), get(c2_89471, NM(1523), SITE(131790))}; call(sheet10_89487, undefined, t198796, uint32_t(2)); }), a2_89472, get(r_89479->v, NM(642), SITE(131791)), W9_89473, H6_89474, F6_89475, ({ const Value t198797[] = {({ const Value t198799 = self; Value t198798 = get(t198799, NM(3277), SITE(131792)); if (!truthy(t198798)) { t198798 = Value(array()); set(t198799, NM(3277), t198798, SITE(131793)); } t198798; }), get(far7_89486, NM(1523), SITE(131794))}; call(sheet10_89487, undefined, t198797, uint32_t(2)); }), Value(top3_89484), Value(HH2_89485), clouds2_89489, get(get(q2_89470, NM(146), SITE(131795)), NM(77), SITE(131796)), ({ const Value t198801 = get(({ const Value t198800[] = {get(self, NM(4), SITE(131797))}; call(G.heavenOf_1622, undefined, t198800, uint32_t(1)); }), NM(1282), SITE(131798)); truthy(t198801) ? t198801 : listed({Value(0.0), Value(0.0)}); })});
}
Value w14907(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g14907(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back 119008
Value w15063(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90052 = c[0]; 
(void)({ const Value t200397[] = {P15_90052, TX(9002)}; call(G.line5_3923, undefined, t200397, uint32_t(2)); });
(void)({ const Value t200398 = P15_90052; ({ const Value t200399[] = {({ const Value t200400[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3902, undefined, t200400, uint32_t(5)); }), TX(1470), Value(0.8)}; invoke(t200398, NM(196), SITE(132710), t200399, uint32_t(3)); }); });
(void)({ const Value t200401[] = {P15_90052, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(9003), Value(true), Value(1.4)}; call(G.lam_7046, undefined, t200401, uint32_t(5)); });
(void)({ const Value t200402 = P15_90052; ({ const Value t200403[] = {({ const Value t200404[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx_3900, undefined, t200404, uint32_t(5)); }), TX(2555)}; invoke(t200402, NM(196), SITE(132711), t200403, uint32_t(2)); }); });
(void)({ const Value t200405 = P15_90052; ({ const Value t200406[] = {TX(1475), ({ const Value t200407[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx_3900, undefined, t200407, uint32_t(5)); })}; invoke(t200405, NM(272), SITE(132712), t200406, uint32_t(2)); }); });
(void)({ const Value t200408 = P15_90052; ({ const Value t200409[] = {TX(9004), Value(0.8), TX(2550), Value(0.5)}; invoke(t200408, NM(1847), SITE(132713), t200409, uint32_t(4)); }); });
return undefined;
}
// tape 120284
Value w15158(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90248 = c[0]; Value x_90249 = c[1]; Value y02_90250 = c[2]; Value y12_90251 = c[3]; 
{ Value y_90252 = y02_90250;
for (; ({ Value t201881 = y_90252; less(t201881, Value((num(y12_90251) - 14.0)), 0); }); (void)(y_90252 = add(y_90252, Value(24.0)))) {
(void)({ const Value t201882 = P15_90248; ({ const Value t201883[] = {({ const Value t201884[] = {Value((num(x_90249) - 2.0)), y_90252, add(x_90249, Value(2.0)), add(y_90252, Value(16.0))}; call(G.bx_3900, undefined, t201884, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t201882, NM(121), SITE(133111), t201883, uint32_t(3)); }); });
} }
{ double q2_90253 = 6.0;
for (; ({ double t201886 = q2_90253; (t201886 < (num(x_90249) - 10.0)); }); (void)(q2_90253 = (q2_90253 + 24.0))) {
(void)({ const Value t201887 = P15_90248; ({ const Value t201888[] = {({ const Value t201889[] = {Value(q2_90253), Value((num(y12_90251) - 4.0)), Value((q2_90253 + 16.0)), y12_90251}; call(G.bx_3900, undefined, t201889, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t201887, NM(121), SITE(133112), t201888, uint32_t(3)); }); });
} }
return undefined;
}
// L3 121353
Value w15245(const Call& c) { (void)c;   const Value P15_90466 = c.fn->held_()[0]; const Value dx_90469 = c.fn->held_()[1]; const Value y_90470 = c.fn->held_()[2]; const Value c2_90471 = c.fn->held_()[3];  Value q2_90475 = restArgs(c, 0); 
return ({ const Value t202931 = P15_90466; ({ const Value t202932[] = {add(TX(1694), ({ const Value t202935 = ({ const Value t202933 = q2_90475; ({ const Value t202934[] = {Value(function(w15246, "", 1, {dx_90469, y_90470}, 2))}; invoke(t202933, NM(16), SITE(133436), t202934, uint32_t(1)); }); }); ({ const Value t202936[] = {TX(2547)}; invoke(t202935, NM(17), SITE(133437), t202936, uint32_t(1)); }); })), Value(3.0), c2_90471, Value(1.0)}; invoke(t202931, NM(198), SITE(133438), t202932, uint32_t(4)); }); });
}
// face 122893
Value w15356(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90766 = c[0]; 
(void)({ const Value t204792 = P15_90766; ({ const Value t204793[] = {({ const Value t204794[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx_3900, undefined, t204794, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t204792, NM(196), SITE(134043), t204793, uint32_t(3)); }); });
return undefined;
}
// function 123083
Value w15377(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90800 = c.fn->held_()[0];   
Value shut3_90801 = ({ const Value t204955 = regex(TX(9264), ""); ({ const Value t204956[] = {t_90800}; invoke(t204955, NM(225), SITE(134092), t204956, uint32_t(1)); }); });
return f4891(({ const Value t204957[] = {({ const Value t204958 = t_90800; ({ const Value t204959[] = {regex(TX(9264), ""), TX(2)}; invoke(t204958, NM(1561), SITE(134093), t204959, uint32_t(2)); }); })}; call(G.pts2_4028, undefined, t204957, uint32_t(1)); }), shut3_90801);
}
// draw 126047
Value w15506(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91651 = c[0]; 
for (Walk t211061(listed({Value((-1.0)), Value(1.0)})); t211061.next();) { Value k_91653 = t211061.now();
(void)({ const Value t211062[] = {P15_91651, listed({listed({Value((num(k_91653) * 5.0)), Value(2.4)}), listed({Value((num(k_91653) * 16.8)), Value(1.6)})}), Value(6.2), Value(5.0), listed({Value(36.0), Value(39.0), Value(42.0)})}; call(G.spoke2_4066, undefined, t211062, uint32_t(5)); });
}
(void)({ const Value t211063[] = {P15_91651, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(8.4), Value(6.4), listed({Value(32.0), Value(35.0), Value(37.0)})}; call(G.spoke2_4066, undefined, t211063, uint32_t(5)); });
(void)({ const Value t211064[] = {P15_91651, Value(18.4), Value(3.1), listed({Value(38.0), Value(41.0), Value(44.0)})}; call(G.rim2_4065, undefined, t211064, uint32_t(4)); });
Value h4_91652 = ({ const Value t211065[] = {TX(10445)}; call(G.half2_4054, undefined, t211065, uint32_t(1)); });
(void)({ const Value t211066 = P15_91651; ({ const Value t211067[] = {h4_91652, Value((-8.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(24.0)})}), listed({Value(1.0), listed({Value(50.0), Value(53.0), Value(56.0)})})})}; invoke(t211066, NM(251), SITE(136192), t211067, uint32_t(4)); }); });
(void)({ const Value t211068 = P15_91651; ({ const Value t211069[] = {h4_91652, Value(0.4), TX(1477), Value(0.8)}; invoke(t211068, NM(198), SITE(136193), t211069, uint32_t(4)); }); });
(void)({ const Value t211070 = P15_91651; ({ const Value t211071[] = {({ const Value t211072[] = {Value(0.0), Value((-0.6)), Value(3.0)}; call(G.ov2_4058, undefined, t211072, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t211070, NM(198), SITE(136194), t211071, uint32_t(4)); }); });
return undefined;
}
// pane6 127680
Value w15573(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91960 = c[0]; Value frame5_91961 = c[1]; Value glass3_91962 = c[2]; Value y02_91963 = c[3]; Value y12_91964 = c[4]; Value t214310 = c[5]; if (t214310.undef()) t214310 = Value(array()); Value heads2_91965 = t214310; 
(void)({ const Value t214311 = P15_91960; ({ const Value t214312[] = {frame5_91961, TX(1477)}; invoke(t214311, NM(196), SITE(137266), t214312, uint32_t(2)); }); });
(void)({ const Value t214313 = P15_91960; ({ const Value t214314[] = {glass3_91962, y02_91963, y12_91964, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t214313, NM(251), SITE(137267), t214314, uint32_t(4)); }); });
for (Walk t214315(heads2_91965); t214315.next();) { const Value t214316 = listOf(t214315.now()); Value x_91966 = element(t214316, 0.0); Value y_91967 = element(t214316, 1.0); Value w_91968 = element(t214316, 2.0); Value h4_91969 = element(t214316, 3.0);
(void)({ const Value t214317 = P15_91960; ({ const Value t214318[] = {({ const Value t214319[] = {x_91966, y_91967, w_91968, h4_91969, Value((Jmin(num(w_91968), num(h4_91969)) * 0.3))}; call(G.box7_4108, undefined, t214319, uint32_t(5)); }), TX(1477), Value(0.34)}; invoke(t214317, NM(121), SITE(137268), t214318, uint32_t(3)); }); });
}
return undefined;
}
// draw 129187
Value w15631(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92300 = c[0]; 
Value o_92301 = TX(11626);
for (Walk t216826(listed({TX(11627), TX(11628), TX(11629)})); t216826.next();) { Value s2_92302 = t216826.now();
{
(void)({ const Value t216827 = P15_92300; ({ const Value t216828[] = {s2_92302, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t216827, NM(196), SITE(138283), t216828, uint32_t(2)); }); });
(void)({ const Value t216829 = P15_92300; ({ const Value t216830[] = {s2_92302, Value(0.35), listed({Value(84.0), Value(89.0), Value(95.0)}), Value(0.7)}; invoke(t216829, NM(198), SITE(138284), t216830, uint32_t(4)); }); });
}
}
(void)({ const Value t216831 = P15_92300; ({ const Value t216832[] = {o_92301, Value(3.5), listed({Value(84.0), Value(80.0), Value(78.0)}), Value(1.0)}; invoke(t216831, NM(198), SITE(138285), t216832, uint32_t(4)); }); });
(void)({ const Value t216833 = P15_92300; ({ const Value t216834[] = {o_92301, Value(2.0), listed({Value(98.0), Value(94.0), Value(91.0)}), Value(0.5)}; invoke(t216833, NM(198), SITE(138286), t216834, uint32_t(4)); }); });
(void)({ const Value t216835 = P15_92300; ({ const Value t216836[] = {({ const Value t216837[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_4107, undefined, t216837, uint32_t(3)); }), listed({Value(36.0), Value(38.0), Value(42.0)})}; invoke(t216835, NM(196), SITE(138287), t216836, uint32_t(2)); }); });
(void)({ const Value t216838 = P15_92300; ({ const Value t216839[] = {({ const Value t216840[] = {Value(0.0), Value(0.4), Value(5.0)}; call(G.ell_4107, undefined, t216840, uint32_t(3)); }), Value(0.4), listed({Value(92.0), Value(97.0), Value(103.0)}), Value(0.7)}; invoke(t216838, NM(198), SITE(138288), t216839, uint32_t(4)); }); });
(void)({ const Value t216841 = P15_92300; ({ const Value t216842[] = {({ const Value t216843[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_4107, undefined, t216843, uint32_t(3)); }), TX(1477)}; invoke(t216841, NM(196), SITE(138289), t216842, uint32_t(2)); }); });
(void)({ const Value t216844 = P15_92300; ({ const Value t216845[] = {({ const Value t216846[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ell_4107, undefined, t216846, uint32_t(3)); }), Value(0.4), TX(2577), Value(0.8)}; invoke(t216844, NM(198), SITE(138290), t216845, uint32_t(4)); }); });
for (Walk t216847(listed({listed({Value((-3.6)), Value(2.4)}), listed({Value(3.6), Value(2.4)}), listed({Value(0.0), Value((-3.6))})})); t216847.next();) { const Value t216848 = listOf(t216847.now()); Value x_92303 = element(t216848, 0.0); Value y_92304 = element(t216848, 1.0);
(void)({ const Value t216849 = P15_92300; ({ const Value t216850[] = {({ const Value t216851[] = {x_92303, y_92304, Value(0.6)}; call(G.ell_4107, undefined, t216851, uint32_t(3)); }), TX(2594)}; invoke(t216849, NM(196), SITE(138291), t216850, uint32_t(2)); }); });
}
return undefined;
}
// front 129493
Value w15662(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92450 = c[0]; 
(void)({ const Value t217365 = P15_92450; ({ const Value t217366[] = {Value(71.5), Value(31.6), Value(22.0)}; invoke(t217365, NM(568), SITE(138486), t217366, uint32_t(3)); }); });
(void)({ const Value t217367 = P15_92450; ({ const Value t217368[] = {TX(11712), TX(1477)}; invoke(t217367, NM(196), SITE(138487), t217368, uint32_t(2)); }); });
Value O2_92451 = ({ const Value t217369[] = {listed({listed({Value(72.0), Value(21.4), Value(1.0)}), listed({Value(76.2), Value(26.0)}), listed({Value(78.0), Value(33.0)}), listed({Value(82.4), Value(42.0)}), listed({Value(85.0), Value(50.0)}), listed({Value(84.4), Value(60.0)}), listed({Value(81.6), Value(70.0)}), listed({Value(79.6), Value(78.0)}), listed({Value(76.6), Value(86.0)}), listed({Value(73.8), Value(93.4), Value(1.0)}), listed({Value(71.6), Value(97.4)}), listed({Value(66.4), Value(115.0)}), listed({Value(61.4), Value(130.6)}), listed({Value(57.4), Value(136.6)}), listed({Value(47.0), Value(140.0)}), listed({Value(24.0), Value(141.3)}), listed({Value(0.0), Value(141.5)})})}; call(G.hull5_4137, undefined, t217369, uint32_t(1)); });
(void)({ const Value t217370[] = {P15_92450, O2_92451, Value(85.0), Value(141.5), made(SHAPE(2127), {Value(0.34)})}; call(G.shell3_4141, undefined, t217370, uint32_t(5)); });
(void)({ const Value t217371[] = {P15_92450, ({ const Value t217372[] = {listed({listed({Value(0.0), Value(93.0)}), listed({Value(71.4), Value(91.6), Value(1.0)}), listed({Value(72.2), Value(94.0), Value(1.0)}), listed({Value(65.0), Value(116.0)}), listed({Value(60.0), Value(131.0)}), listed({Value(56.0), Value(134.8)}), listed({Value(49.0), Value(136.2)}), listed({Value(0.0), Value(137.4)})})}; call(G.hull5_4137, undefined, t217372, uint32_t(1)); }), ({ const Value t217373[] = {listed({listed({Value(0.0), Value(95.0)}), listed({Value(68.6), Value(93.8), Value(1.0)}), listed({Value(62.4), Value(114.0)}), listed({Value(57.4), Value(128.8)}), listed({Value(53.6), Value(132.6)}), listed({Value(47.0), Value(133.8)}), listed({Value(0.0), Value(135.0)})})}; call(G.hull5_4137, undefined, t217373, uint32_t(1)); }), Value(94.0), Value(135.0), listed({listed({Value(18.0), Value(95.0), Value(21.0), Value(15.0)})})}; call(G.pane7_4142, undefined, t217371, uint32_t(6)); });
(void)({ const Value t217374 = P15_92450; ({ const Value t217375[] = {TX(11713), Value(1.0), TX(1477)}; invoke(t217374, NM(198), SITE(138488), t217375, uint32_t(3)); }); });
(void)({ const Value t217376 = P15_92450; ({ const Value t217377[] = {TX(11714), Value(1.0), TX(1477)}; invoke(t217376, NM(198), SITE(138489), t217377, uint32_t(3)); }); });
(void)({ const Value t217378 = P15_92450; ({ const Value t217379[] = {({ const Value t217380[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(71.0), Value(74.2), Value(1.0)}), listed({Value(73.0), Value(82.0)}), listed({Value(70.4), Value(91.4), Value(1.0)}), listed({Value(0.0), Value(93.0)})})}; call(G.hull5_4137, undefined, t217380, uint32_t(1)); }), Value(74.0), Value(93.0), listed({listed({Value(0.0), TX(1409), Value(0.55)}), listed({Value(0.4), TX(1409), Value(0.3)}), listed({Value(1.0), TX(1470), Value(0.15)})})}; invoke(t217378, NM(251), SITE(138490), t217379, uint32_t(4)); }); });
(void)({ const Value t217381 = P15_92450; ({ const Value t217382[] = {TX(11715), Value(0.55), TX(2550), Value(0.8)}; invoke(t217381, NM(1847), SITE(138491), t217382, uint32_t(4)); }); });
(void)({ const Value t217383 = P15_92450; ({ const Value t217384[] = {TX(11716), Value(0.5), TX(2550), Value(0.4)}; invoke(t217383, NM(1847), SITE(138492), t217384, uint32_t(4)); }); });
(void)({ const Value t217385 = P15_92450; ({ const Value t217386[] = {TX(11717), Value(75.0), Value(93.0), listed({listed({Value(0.0), TX(1409), Value(0.15)}), listed({Value(1.0), TX(1409), Value(0.55)})})}; invoke(t217385, NM(1848), SITE(138493), t217386, uint32_t(4)); }); });
(void)({ const Value t217387 = P15_92450; ({ const Value t217388[] = {({ const Value t217389[] = {Value(20.0), Value(91.8), Value(22.0), Value(1.4), Value(0.5)}; call(G.rr_4139, undefined, t217389, uint32_t(5)); }), TX(1477), Value(0.55)}; invoke(t217387, NM(196), SITE(138494), t217388, uint32_t(3)); }); });
(void)({ const Value t217390 = P15_92450; ({ const Value t217391[] = {({ const Value t217392[] = {Value((-60.0)), Value(91.4), Value(28.0), Value(1.4), Value(0.5)}; call(G.rr_4139, undefined, t217392, uint32_t(5)); }), TX(1477), Value(0.55)}; invoke(t217390, NM(196), SITE(138495), t217391, uint32_t(3)); }); });
(void)({ const Value t217393 = P15_92450; ({ const Value t217394[] = {({ const Value t217395[] = {listed({listed({Value(0.0), Value(53.8)}), listed({Value(73.0), Value(54.4)}), listed({Value(75.4), Value(57.4)}), listed({Value(75.8), Value(64.0)}), listed({Value(74.6), Value(71.0)}), listed({Value(71.0), Value(73.8)}), listed({Value(0.0), Value(75.0)})})}; call(G.hull5_4137, undefined, t217395, uint32_t(1)); }), TX(1477)}; invoke(t217393, NM(196), SITE(138496), t217394, uint32_t(2)); }); });
{ double y_92452 = 55.8;
for (; (y_92452 < 73.6); (void)(y_92452 = (y_92452 + 2.0))) {
(void)({ const Value t217397 = P15_92450; ({ const Value t217398[] = {glue({TX(11666), Value(y_92452), TX(2547), Value((((y_92452 > 57.0) && (y_92452 < 72.0)) ? 74.6 : 73.0)), TX(1), Value(y_92452)}), Value(0.55), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.75)}; invoke(t217397, NM(1847), SITE(138497), t217398, uint32_t(4)); }); });
} }
(void)({ const Value t217399[] = {P15_92450, Value(42.8), Value(63.0), Value(7.1)}; call(G.glassRound_4147, undefined, t217399, uint32_t(4)); });
(void)({ const Value t217400[] = {P15_92450, Value(62.0), Value(63.0), Value(8.3), TX(202)}; call(G.glassRound_4147, undefined, t217400, uint32_t(5)); });
(void)({ const Value t217401 = P15_92450; ({ const Value t217402[] = {({ const Value t217403[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_4139, undefined, t217403, uint32_t(5)); }), TX(1476)}; invoke(t217401, NM(121), SITE(138498), t217402, uint32_t(2)); }); });
(void)({ const Value t217404 = P15_92450; ({ const Value t217405[] = {({ const Value t217406[] = {Value(0.6), Value(53.8), Value(14.4), Value(20.4), Value(3.0)}; call(G.rr_4139, undefined, t217406, uint32_t(5)); }), Value(53.0), Value(75.0), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t217404, NM(1848), SITE(138499), t217405, uint32_t(4)); }); });
(void)({ const Value t217407 = P15_92450; ({ const Value t217408[] = {({ const Value t217409[] = {Value(1.8), Value(55.1), Value(12.0), Value(17.8), Value(2.2)}; call(G.rr_4139, undefined, t217409, uint32_t(5)); }), TX(1477)}; invoke(t217407, NM(121), SITE(138500), t217408, uint32_t(2)); }); });
for (Walk t217410(listed({Value(3.8), Value(5.8), Value(7.8), Value(9.8), Value(11.8)})); t217410.next();) { Value x_92453 = t217410.now();
(void)({ const Value t217411 = P15_92450; ({ const Value t217412[] = {glue({TX(1694), x_92453, TX(11718), x_92453, TX(11719)}), Value(0.55), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t217411, NM(1847), SITE(138501), t217412, uint32_t(4)); }); });
}
(void)({ const Value t217413 = P15_92450; ({ const Value t217414[] = {({ const Value t217415[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(82.0), Value(45.4), Value(1.0)}), listed({Value(84.8), Value(47.4)}), listed({Value(84.4), Value(51.4), Value(1.0)}), listed({Value(0.0), Value(53.2)})})}; call(G.hull5_4137, undefined, t217415, uint32_t(1)); }), Value(45.4), Value(53.2), listed({listed({Value(0.0), listed({Value(12.0), Value(14.0), Value(16.0)})}), listed({Value(0.6), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.82), listed({Value(62.0), Value(66.0), Value(70.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(168.0)})})})}; invoke(t217413, NM(251), SITE(138502), t217414, uint32_t(4)); }); });
(void)({ const Value t217416 = P15_92450; ({ const Value t217417[] = {TX(11720), Value(0.5), TX(1477), Value(0.8)}; invoke(t217416, NM(1847), SITE(138503), t217417, uint32_t(4)); }); });
(void)({ const Value t217418 = P15_92450; ({ const Value t217419[] = {({ const Value t217420[] = {listed({listed({Value(0.0), Value(41.0)}), listed({Value(80.0), Value(41.0), Value(1.0)}), listed({Value(82.0), Value(45.6), Value(1.0)}), listed({Value(0.0), Value(46.0)})})}; call(G.hull5_4137, undefined, t217420, uint32_t(1)); }), Value(41.0), Value(46.0), listed({listed({Value(0.0), TX(1816), Value(0.0)}), listed({Value(1.0), TX(1816), Value(0.7)})})}; invoke(t217418, NM(251), SITE(138504), t217419, uint32_t(4)); }); });
(void)({ const Value t217421 = P15_92450; ({ const Value t217422[] = {TX(11721), TX(1477)}; invoke(t217421, NM(121), SITE(138505), t217422, uint32_t(2)); }); });
(void)({ const Value t217423 = P15_92450; ({ const Value t217424[] = {TX(1905), TX(11722)}; invoke(t217423, NM(272), SITE(138506), t217424, uint32_t(2)); }); });
for (Walk t217425(listed({Value(36.8), Value(38.5), Value(40.2)})); t217425.next();) { Value y_92454 = t217425.now();
(void)({ const Value t217426 = P15_92450; ({ const Value t217427[] = {glue({TX(11723), y_92454, TX(10053), y_92454}), Value(0.22), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.6)}; invoke(t217426, NM(1847), SITE(138507), t217427, uint32_t(4)); }); });
}
(void)({ const Value t217428 = P15_92450; ({ const Value t217429[] = {({ const Value t217430[] = {Value(39.2), Value(35.2), Value(15.6), Value(6.7), Value(0.7)}; call(G.rr_4139, undefined, t217430, uint32_t(5)); }), listed({Value(176.0), Value(186.0), Value(190.0)})}; invoke(t217428, NM(121), SITE(138508), t217429, uint32_t(2)); }); });
{ double x_92455 = 41.0;
for (; (x_92455 < 54.0); (void)(x_92455 = (x_92455 + 1.8))) {
(void)({ const Value t217432 = P15_92450; ({ const Value t217433[] = {glue({TX(1694), Value(x_92455), TX(11724), Value(x_92455), TX(11725)}), Value(0.25), listed({Value(110.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t217432, NM(1847), SITE(138509), t217433, uint32_t(4)); }); });
} }
(void)({ const Value t217434 = P15_92450; ({ const Value t217435[] = {Value(0.0), Value(42.2), Value(52.0), Value(11.0)}; invoke(t217434, NM(600), SITE(138510), t217435, uint32_t(4)); }); });
(void)({ const Value t217436 = P15_92450; ({ const Value t217437[] = {({ const Value t217438[] = {listed({listed({Value(0.0), Value(20.6)}), listed({Value(60.0), Value(20.8)}), listed({Value(72.0), Value(21.6), Value(1.0)}), listed({Value(76.1), Value(26.0)}), listed({Value(77.7), Value(31.4), Value(1.0)}), listed({Value(0.0), Value(31.4)})})}; call(G.hull5_4137, undefined, t217438, uint32_t(1)); }), Value(20.0), Value(31.4), listed({listed({Value(0.0), listed({Value(13.0), Value(15.0), Value(17.0)})}), listed({Value(0.75), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t217436, NM(251), SITE(138511), t217437, uint32_t(4)); }); });
(void)({ const Value t217439 = P15_92450; ({ const Value t217440[] = {({ const Value t217441[] = {Value(38.0), Value(22.8), Value(19.0), Value(5.0), Value(0.6)}; call(G.rr_4139, undefined, t217441, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t217439, NM(121), SITE(138512), t217440, uint32_t(3)); }); });
(void)({ const Value t217442 = P15_92450; ({ const Value t217443[] = {({ const Value t217444[] = {Value((-28.0)), Value(22.8), Value(56.0), Value(5.0), Value(0.6)}; call(G.rr_4139, undefined, t217444, uint32_t(5)); }), listed({Value(10.0), Value(12.0), Value(13.0)}), Value(0.8)}; invoke(t217442, NM(196), SITE(138513), t217443, uint32_t(3)); }); });
for (Walk t217445(listed({Value(24.4), Value(26.0)})); t217445.next();) { Value y_92456 = t217445.now();
(void)({ const Value t217446 = P15_92450; ({ const Value t217447[] = {glue({TX(11726), y_92456, TX(11727), y_92456}), Value(0.3), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.6)}; invoke(t217446, NM(198), SITE(138514), t217447, uint32_t(4)); }); });
}
return undefined;
}
// front 130300
Value w15690(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92605 = c[0]; 
Value roof5_92606 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t218790 = P15_92605; ({ const Value t218791[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t218790, NM(568), SITE(139032), t218791, uint32_t(3)); }); });
(void)({ const Value t218792 = P15_92605; ({ const Value t218793[] = {TX(11989), TX(1477)}; invoke(t218792, NM(196), SITE(139033), t218793, uint32_t(2)); }); });
Value G17_92607 = ({ const Value t218794[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_4137, undefined, t218794, uint32_t(1)); });
(void)({ const Value t218795[] = {P15_92605, G17_92607, Value(54.0), Value(160.0), made(SHAPE(695), {Value(0.4)})}; call(G.shell3_4141, undefined, t218795, uint32_t(5)); });
Value c2_92608 = ({ const Value t218796[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_4137, undefined, t218796, uint32_t(1)); });
(void)({ const Value t218797 = P15_92605; ({ const Value t218798[] = {c2_92608, roof5_92606}; invoke(t218797, NM(196), SITE(139034), t218798, uint32_t(2)); }); });
(void)({ const Value t218799 = P15_92605; ({ const Value t218800[] = {c2_92608, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.3), TX(1477), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t218799, NM(251), SITE(139035), t218800, uint32_t(4)); }); });
(void)({ const Value t218801 = P15_92605; ({ const Value t218802[] = {c2_92608, Value(0.5), TX(1477), Value(0.8)}; invoke(t218801, NM(198), SITE(139036), t218802, uint32_t(4)); }); });
(void)({ const Value t218803[] = {P15_92605, ({ const Value t218804[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_4137, undefined, t218804, uint32_t(1)); }), ({ const Value t218805[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_4137, undefined, t218805, uint32_t(1)); }), Value(107.0), Value(142.0), listed({listed({Value(14.0), Value(107.0), Value(22.0), Value(15.0)})})}; call(G.pane7_4142, undefined, t218803, uint32_t(6)); });
(void)({ const Value t218806 = P15_92605; ({ const Value t218807[] = {TX(11990), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t218806, NM(198), SITE(139037), t218807, uint32_t(4)); }); });
(void)({ const Value t218808 = P15_92605; ({ const Value t218809[] = {TX(11991), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t218808, NM(198), SITE(139038), t218809, uint32_t(4)); }); });
(void)({ const Value t218810 = P15_92605; ({ const Value t218811[] = {({ const Value t218812[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_4139, undefined, t218812, uint32_t(5)); }), TX(1499)}; invoke(t218810, NM(196), SITE(139039), t218811, uint32_t(2)); }); });
(void)({ const Value t218813 = P15_92605; ({ const Value t218814[] = {({ const Value t218815[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_4139, undefined, t218815, uint32_t(5)); }), Value(0.5), TX(2550), Value(0.7)}; invoke(t218813, NM(198), SITE(139040), t218814, uint32_t(4)); }); });
(void)({ const Value t218816 = P15_92605; ({ const Value t218817[] = {TX(11992), Value(0.5), TX(1476), Value(0.8)}; invoke(t218816, NM(198), SITE(139041), t218817, uint32_t(4)); }); });
Value w_92609 = TX(11993);
(void)({ const Value t218818 = P15_92605; ({ const Value t218819[] = {w_92609, TX(1499)}; invoke(t218818, NM(121), SITE(139042), t218819, uint32_t(2)); }); });
(void)({ const Value t218820[] = {P15_92605, w_92609, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1816), Value(0.8)}), listed({Value(0.22), TX(1816), Value(0.25)}), listed({Value(0.5), TX(1409), Value(0.15)}), listed({Value(0.72), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1816), Value(0.6)})})}; call(G.side4_4145, undefined, t218820, uint32_t(5)); });
(void)({ const Value t218821 = P15_92605; ({ const Value t218822[] = {w_92609, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.35), TX(1816), Value(0.1)}), listed({Value(0.6), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t218821, NM(1848), SITE(139043), t218822, uint32_t(4)); }); });
(void)({ const Value t218823 = P15_92605; ({ const Value t218824[] = {w_92609, Value(0.5), TX(2550), Value(0.7)}; invoke(t218823, NM(1847), SITE(139044), t218824, uint32_t(4)); }); });
Value b_92610 = ({ const Value t218825[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_4137, undefined, t218825, uint32_t(1)); });
(void)({ const Value t218826 = P15_92605; ({ const Value t218827[] = {b_92610, TX(1499)}; invoke(t218826, NM(196), SITE(139045), t218827, uint32_t(2)); }); });
(void)({ const Value t218828 = P15_92605; ({ const Value t218829[] = {b_92610, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.2), TX(1470), Value(0.5)}), listed({Value(0.32), TX(1409), Value(0.15)}), listed({Value(0.5), TX(1409), Value(0.05)}), listed({Value(0.68), TX(1409), Value(0.15)}), listed({Value(0.8), TX(1470), Value(0.5)}), listed({Value(1.0), TX(1816), Value(0.75)})})}; invoke(t218828, NM(1846), SITE(139046), t218829, uint32_t(4)); }); });
(void)({ const Value t218830 = P15_92605; ({ const Value t218831[] = {b_92610, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1816), Value(0.4)}), listed({Value(0.2), TX(1470), Value(0.0)}), listed({Value(0.6), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t218830, NM(251), SITE(139047), t218831, uint32_t(4)); }); });
(void)({ const Value t218832 = P15_92605; ({ const Value t218833[] = {b_92610, Value(0.55), TX(2550), Value(0.8)}; invoke(t218832, NM(198), SITE(139048), t218833, uint32_t(4)); }); });
for (Walk t218834(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t218834.next();) { const Value t218835 = listOf(t218834.now()); Value a2_92614 = element(t218835, 0.0); Value c1_92615 = element(t218835, 1.0); Value y_92616 = element(t218835, 2.0);
(void)({ const Value t218836 = P15_92605; ({ const Value t218837[] = {glue({TX(1694), a2_92614, TX(11994), Value((num(a2_92614) - 1.0)), TX(11995), add(c1_92615, Value(1.0)), TX(10236), c1_92615, TX(1), y_92616}), Value(0.7), ((equal(a2_92614, Value(13.0)) || equal(a2_92614, Value(30.0))) ? TX(1409) : TX(1816)), Value(0.6)}; invoke(t218836, NM(1847), SITE(139049), t218837, uint32_t(4)); }); });
}
(void)({ const Value t218838 = P15_92605; ({ const Value t218839[] = {TX(11996), Value(0.5), TX(1409), Value(0.5)}; invoke(t218838, NM(198), SITE(139050), t218839, uint32_t(4)); }); });
(void)({ const Value t218840 = P15_92605; ({ const Value t218841[] = {TX(11997), Value(0.4), TX(1409), Value(0.5)}; invoke(t218840, NM(1847), SITE(139051), t218841, uint32_t(4)); }); });
Value f3_92611 = TX(11998); Value i_92612 = TX(11999);
(void)({ const Value t218842 = P15_92605; ({ const Value t218843[] = {f3_92611, TX(1476)}; invoke(t218842, NM(196), SITE(139052), t218843, uint32_t(2)); }); });
(void)({ const Value t218844 = P15_92605; ({ const Value t218845[] = {f3_92611, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2576), Value(0.8)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; invoke(t218844, NM(251), SITE(139053), t218845, uint32_t(4)); }); });
(void)({ const Value t218846 = P15_92605; ({ const Value t218847[] = {f3_92611, Value(0.4), TX(1477), Value(0.7)}; invoke(t218846, NM(198), SITE(139054), t218847, uint32_t(4)); }); });
(void)({ const Value t218848 = P15_92605; ({ const Value t218849[] = {i_92612, TX(1477)}; invoke(t218848, NM(196), SITE(139055), t218849, uint32_t(2)); }); });
for (Walk t218850(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t218850.next();) { const Value t218851 = listOf(t218850.now()); Value y_92617 = element(t218851, 0.0); Value x_92618 = element(t218851, 1.0);
{
(void)({ const Value t218852 = P15_92605; ({ const Value t218853[] = {glue({TX(1694), Value((-num(x_92618))), TX(1), y_92617, TX(2547), x_92618, TX(1), y_92617}), Value(1.0), TX(2594), Value(1.0)}; invoke(t218852, NM(198), SITE(139056), t218853, uint32_t(4)); }); });
(void)({ const Value t218854 = P15_92605; ({ const Value t218855[] = {glue({TX(1694), Value((-num(x_92618))), TX(1), Value((num(y_92617) - 0.5)), TX(2547), x_92618, TX(1), Value((num(y_92617) - 0.5))}), Value(0.3), TX(1477), Value(0.6)}; invoke(t218854, NM(198), SITE(139057), t218855, uint32_t(4)); }); });
}
}
(void)({ const Value t218856 = P15_92605; ({ const Value t218857[] = {TX(12000), Value(0.8), TX(2594), Value(0.9)}; invoke(t218856, NM(1847), SITE(139058), t218857, uint32_t(4)); }); });
(void)({ const Value t218858 = P15_92605; ({ const Value t218859[] = {TX(12001), TX(2576)}; invoke(t218858, NM(121), SITE(139059), t218859, uint32_t(2)); }); });
(void)({ const Value t218860 = P15_92605; ({ const Value t218861[] = {TX(12002), Value(0.4), TX(1477), Value(0.7)}; invoke(t218860, NM(1847), SITE(139060), t218861, uint32_t(4)); }); });
(void)({ const Value t218862[] = {P15_92605, Value(49.6), Value(81.4), Value(7.4), TX(202)}; call(G.glassRound_4147, undefined, t218862, uint32_t(5)); });
(void)({ const Value t218863 = P15_92605; ({ const Value t218864[] = {({ const Value t218865[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_4140, undefined, t218865, uint32_t(3)); }), TX(1477), Value(0.5)}; invoke(t218863, NM(121), SITE(139061), t218864, uint32_t(3)); }); });
(void)({ const Value t218866 = P15_92605; ({ const Value t218867[] = {({ const Value t218868[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_4140, undefined, t218868, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t218866, NM(121), SITE(139062), t218867, uint32_t(2)); }); });
(void)({ const Value t218869 = P15_92605; ({ const Value t218870[] = {TX(1905), ({ const Value t218871[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_4140, undefined, t218871, uint32_t(3)); })}; invoke(t218869, NM(272), SITE(139063), t218870, uint32_t(2)); }); });
(void)({ const Value t218872 = P15_92605; ({ const Value t218873[] = {({ const Value t218874[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_4140, undefined, t218874, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t218872, NM(1847), SITE(139064), t218873, uint32_t(4)); }); });
(void)({ const Value t218875 = P15_92605; ({ const Value t218876[] = {TX(12003), TX(1628), Value(0.5)}; invoke(t218875, NM(121), SITE(139065), t218876, uint32_t(3)); }); });
Value m3_92613 = TX(12004);
(void)({ const Value t218877 = P15_92605; ({ const Value t218878[] = {m3_92613, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t218877, NM(196), SITE(139066), t218878, uint32_t(2)); }); });
(void)({ const Value t218879 = P15_92605; ({ const Value t218880[] = {m3_92613, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t218879, NM(251), SITE(139067), t218880, uint32_t(4)); }); });
(void)({ const Value t218881 = P15_92605; ({ const Value t218882[] = {m3_92613, Value(0.45), TX(1477), Value(0.7)}; invoke(t218881, NM(198), SITE(139068), t218882, uint32_t(4)); }); });
(void)({ const Value t218883 = P15_92605; ({ const Value t218884[] = {({ const Value t218885[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_4140, undefined, t218885, uint32_t(3)); }), TX(2576)}; invoke(t218883, NM(121), SITE(139069), t218884, uint32_t(2)); }); });
(void)({ const Value t218886 = P15_92605; ({ const Value t218887[] = {({ const Value t218888[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_4140, undefined, t218888, uint32_t(3)); }), Value(0.25), TX(1477), Value(0.7)}; invoke(t218886, NM(1847), SITE(139070), t218887, uint32_t(4)); }); });
(void)({ const Value t218889 = P15_92605; ({ const Value t218890[] = {TX(12005), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t218889, NM(121), SITE(139071), t218890, uint32_t(2)); }); });
(void)({ const Value t218891 = P15_92605; ({ const Value t218892[] = {TX(12005), Value(0.4), TX(1477), Value(0.7)}; invoke(t218891, NM(1847), SITE(139072), t218892, uint32_t(4)); }); });
(void)({ const Value t218893 = P15_92605; ({ const Value t218894[] = {({ const Value t218895[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_4139, undefined, t218895, uint32_t(5)); }), TX(1477)}; invoke(t218893, NM(121), SITE(139073), t218894, uint32_t(2)); }); });
(void)({ const Value t218896 = P15_92605; ({ const Value t218897[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t218896, NM(600), SITE(139074), t218897, uint32_t(4)); }); });
return undefined;
}
// X 130364
double f15692(double x_92624, Value s2_92621) { 
return (33.0 + (num(s2_92621) * x_92624));
}
// draw 130585
Value w15699(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92668 = c[0]; 
Value d_92669 = TX(12096);
(void)({ const Value t219272 = P15_92668; ({ const Value t219273[] = {d_92669, listed({Value(42.0), Value(45.0), Value(48.0)})}; invoke(t219272, NM(196), SITE(139223), t219273, uint32_t(2)); }); });
(void)({ const Value t219274 = P15_92668; ({ const Value t219275[] = {d_92669, Value((-16.0)), Value(6.6), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(113.0), Value(117.0)}), Value(0.35)})})}; invoke(t219274, NM(251), SITE(139224), t219275, uint32_t(4)); }); });
(void)({ const Value t219276 = P15_92668; ({ const Value t219277[] = {d_92669, Value(0.45), TX(1477), Value(0.85)}; invoke(t219276, NM(198), SITE(139225), t219277, uint32_t(4)); }); });
(void)({ const Value t219278 = P15_92668; ({ const Value t219279[] = {TX(12097), Value(0.35), TX(1477), Value(0.7)}; invoke(t219278, NM(198), SITE(139226), t219279, uint32_t(4)); }); });
(void)({ const Value t219280[] = {P15_92668, Value(19.3), Value(2.9), listed({Value(36.0), Value(37.0), Value(39.0)}), listed({Value(112.0), Value(114.0), Value(116.0)})}; call(G.rim3_4150, undefined, t219280, uint32_t(5)); });
(void)({ const Value t219281 = P15_92668; ({ const Value t219282[] = {({ const Value t219283[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_4140, undefined, t219283, uint32_t(3)); }), TX(1477)}; invoke(t219281, NM(196), SITE(139227), t219282, uint32_t(2)); }); });
(void)({ const Value t219284 = P15_92668; ({ const Value t219285[] = {({ const Value t219286[] = {Value(0.0), Value((-0.6)), Value(2.7)}; call(G.el_4140, undefined, t219286, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t219284, NM(198), SITE(139228), t219285, uint32_t(4)); }); });
return undefined;
}
// q2 132615
Value f15774(Value a2_93258, Value s2_93255) { 
return ({ const Value t222774 = ({ const Value t222772 = a2_93258; ({ const Value t222773[] = {Value(function(w15775, "", 1, {s2_93255}, 2))}; invoke(t222772, NM(16), SITE(140599), t222773, uint32_t(1)); }); }); ({ const Value t222775[] = {TX(220)}; invoke(t222774, NM(17), SITE(140600), t222775, uint32_t(1)); }); });
}
// rear 132866
Value w15782(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93310 = c[0]; 
(void)({ const Value t223177 = P15_93310; ({ const Value t223178[] = {({ const Value t223179[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box6_4059, undefined, t223179, uint32_t(4)); }), TX(1477)}; invoke(t223177, NM(196), SITE(140735), t223178, uint32_t(2)); }); });
(void)({ const Value t223180 = P15_93310; ({ const Value t223181[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t223180, NM(568), SITE(140736), t223181, uint32_t(3)); }); });
(void)({ const Value t223182 = P15_93310; ({ const Value t223183[] = {({ const Value t223184[] = {TX(12858)}; call(G.half2_4054, undefined, t223184, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), TX(2555)})})}; invoke(t223182, NM(251), SITE(140737), t223183, uint32_t(4)); }); });
(void)({ const Value t223185 = P15_93310; ({ const Value t223186[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t223185, NM(772), SITE(140738), t223186, uint32_t(5)); }); });
(void)({ const Value t223187[] = {P15_93310, ({ const Value t223188[] = {G.E47r_4194}; call(G.half2_4054, undefined, t223188, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint2_4061, undefined, t223187, uint32_t(6)); });
{
Value q2_93311 = ({ const Value t223189[] = {TX(12859)}; call(G.half2_4054, undefined, t223189, uint32_t(1)); });
(void)({ const Value t223190 = P15_93310; ({ const Value t223191[] = {q2_93311, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t223190, NM(196), SITE(140739), t223191, uint32_t(2)); }); });
(void)({ const Value t223192 = P15_93310; ({ const Value t223193[] = {q2_93311, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t223192, NM(251), SITE(140740), t223193, uint32_t(4)); }); });
}
(void)({ const Value t223194 = P15_93310; ({ const Value t223195[] = {({ const Value t223196[] = {TX(12860)}; call(G.half2_4054, undefined, t223196, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t223194, NM(251), SITE(140741), t223195, uint32_t(4)); }); });
(void)({ const Value t223197 = P15_93310; ({ const Value t223198[] = {({ const Value t223199[] = {TX(12861)}; call(G.half2_4054, undefined, t223199, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t223197, NM(196), SITE(140742), t223198, uint32_t(2)); }); });
(void)({ const Value t223200 = P15_93310; ({ const Value t223201[] = {({ const Value t223202[] = {TX(12862)}; call(G.half2_4054, undefined, t223202, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1464)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t223200, NM(251), SITE(140743), t223201, uint32_t(4)); }); });
(void)({ const Value t223203 = P15_93310; ({ const Value t223204[] = {({ const Value t223205[] = {TX(12863)}; call(G.shut_4056, undefined, t223205, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.7)}; invoke(t223203, NM(121), SITE(140744), t223204, uint32_t(3)); }); });
(void)({ const Value t223206 = P15_93310; ({ const Value t223207[] = {({ const Value t223208[] = {TX(12864)}; call(G.shut_4056, undefined, t223208, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t223206, NM(1848), SITE(140745), t223207, uint32_t(4)); }); });
(void)({ const Value t223209 = P15_93310; ({ const Value t223210[] = {({ const Value t223211[] = {TX(12865)}; call(G.run4_4057, undefined, t223211, uint32_t(1)); }), Value(0.7), TX(1476), Value(0.85)}; invoke(t223209, NM(1847), SITE(140746), t223210, uint32_t(4)); }); });
(void)({ const Value t223212 = P15_93310; ({ const Value t223213[] = {({ const Value t223214[] = {TX(12866)}; call(G.half2_4054, undefined, t223214, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t223212, NM(251), SITE(140747), t223213, uint32_t(4)); }); });
for (Walk t223215(listed({Value(89.2), Value(90.6)})); t223215.next();) { Value y_93312 = t223215.now();
(void)({ const Value t223216 = P15_93310; ({ const Value t223217[] = {({ const Value t223218[] = {glue({TX(9539), add(y_93312, Value(0.3)), TX(12867), y_93312, TX(12868), Value((num(y_93312) - 0.3))})}; call(G.arch2_4055, undefined, t223218, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t223216, NM(198), SITE(140748), t223217, uint32_t(4)); }); });
}
(void)({ const Value t223219 = P15_93310; ({ const Value t223220[] = {({ const Value t223221[] = {TX(12869)}; call(G.half2_4054, undefined, t223221, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(1470), Value(0.1)}), listed({Value(0.5), TX(1409), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t223219, NM(251), SITE(140749), t223220, uint32_t(4)); }); });
(void)({ const Value t223222 = P15_93310; ({ const Value t223223[] = {({ const Value t223224[] = {TX(12870)}; call(G.run4_4057, undefined, t223224, uint32_t(1)); }), Value(0.45), TX(2550), Value(0.6)}; invoke(t223222, NM(198), SITE(140750), t223223, uint32_t(4)); }); });
(void)({ const Value t223225 = P15_93310; ({ const Value t223226[] = {({ const Value t223227[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box6_4059, undefined, t223227, uint32_t(5)); }), TX(1477), Value(0.9)}; invoke(t223225, NM(121), SITE(140751), t223226, uint32_t(3)); }); });
(void)({ const Value t223228 = P15_93310; ({ const Value t223229[] = {TX(1905), ({ const Value t223230[] = {TX(12871)}; call(G.shut_4056, undefined, t223230, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t223228, NM(272), SITE(140752), t223229, uint32_t(3)); }); });
(void)({ const Value t223231 = P15_93310; ({ const Value t223232[] = {TX(46), ({ const Value t223233[] = {TX(12872)}; call(G.shut_4056, undefined, t223233, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t223231, NM(272), SITE(140753), t223232, uint32_t(3)); }); });
(void)({ const Value t223234 = P15_93310; ({ const Value t223235[] = {TX(2569), ({ const Value t223236[] = {TX(12873)}; call(G.shut_4056, undefined, t223236, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t223234, NM(272), SITE(140754), t223235, uint32_t(3)); }); });
(void)({ const Value t223237[] = {P15_93310, ({ const Value t223238[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box6_4059, undefined, t223238, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_4193, undefined, t223237, uint32_t(4)); });
for (Walk t223239(listed({Value(61.6), Value(64.6)})); t223239.next();) { Value y_93313 = t223239.now();
(void)({ const Value t223240 = P15_93310; ({ const Value t223241[] = {glue({TX(9518), y_93313, TX(12874)}), Value(0.25), TX(1477), Value(0.35)}; invoke(t223240, NM(1847), SITE(140755), t223241, uint32_t(4)); }); });
}
(void)({ const Value t223242 = P15_93310; ({ const Value t223243[] = {({ const Value t223244[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov2_4058, undefined, t223244, uint32_t(3)); }), TX(1476), Value(0.9)}; invoke(t223242, NM(196), SITE(140756), t223243, uint32_t(3)); }); });
(void)({ const Value t223245 = P15_93310; ({ const Value t223246[] = {({ const Value t223247[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov2_4058, undefined, t223247, uint32_t(3)); }), TX(1477)}; invoke(t223245, NM(196), SITE(140757), t223246, uint32_t(2)); }); });
(void)({ const Value t223248 = P15_93310; ({ const Value t223249[] = {({ const Value t223250[] = {TX(12875)}; call(G.half2_4054, undefined, t223250, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(1476)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t223248, NM(251), SITE(140758), t223249, uint32_t(4)); }); });
(void)({ const Value t223251 = P15_93310; ({ const Value t223252[] = {({ const Value t223253[] = {TX(12876)}; call(G.half2_4054, undefined, t223253, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t223251, NM(251), SITE(140759), t223252, uint32_t(4)); }); });
(void)({ const Value t223254 = P15_93310; ({ const Value t223255[] = {({ const Value t223256[] = {TX(12875)}; call(G.half2_4054, undefined, t223256, uint32_t(1)); }), Value(0.35), TX(2550), Value(0.5)}; invoke(t223254, NM(198), SITE(140760), t223255, uint32_t(4)); }); });
(void)({ const Value t223257 = P15_93310; ({ const Value t223258[] = {({ const Value t223259[] = {TX(12877)}; call(G.half2_4054, undefined, t223259, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t223257, NM(196), SITE(140761), t223258, uint32_t(3)); }); });
(void)({ const Value t223260 = P15_93310; ({ const Value t223261[] = {({ const Value t223262[] = {TX(12878)}; call(G.half2_4054, undefined, t223262, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(1477)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t223260, NM(251), SITE(140762), t223261, uint32_t(4)); }); });
(void)({ const Value t223263 = P15_93310; ({ const Value t223264[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t223263, NM(600), SITE(140763), t223264, uint32_t(4)); }); });
(void)({ const Value t223265 = P15_93310; ({ const Value t223266[] = {({ const Value t223267[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov2_4058, undefined, t223267, uint32_t(3)); }), TX(1477), Value(0.85)}; invoke(t223265, NM(121), SITE(140764), t223266, uint32_t(3)); }); });
(void)({ const Value t223268 = P15_93310; ({ const Value t223269[] = {({ const Value t223270[] = {TX(12879)}; call(G.arch2_4055, undefined, t223270, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.7)}; invoke(t223268, NM(198), SITE(140765), t223269, uint32_t(4)); }); });
(void)({ const Value t223271 = P15_93310; ({ const Value t223272[] = {({ const Value t223273[] = {TX(12880)}; call(G.run4_4057, undefined, t223273, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t223271, NM(1847), SITE(140766), t223272, uint32_t(4)); }); });
return undefined;
}
// draw 134919
Value w15899(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93996 = c[0]; Value L3_93997 = c[1]; Value X_93998 = c[2]; 
const Value t227124 = listOf(({ const Value t227123[] = {P15_93996, L3_93997, X_93998, made(SHAPE(2135), {Value(0.9), Value(0.87), Value(6.0), Value(5.0), Value(5.0)})}; call(G.gap2_4228, undefined, t227123, uint32_t(4)); })); Value x_93999 = element(t227124, 0.0); Value y_94000 = element(t227124, 1.0);
(void)({ const Value t227125[] = {P15_93996, ({ const Value t227126[] = {Value((num(x_93999) * 0.72)), Value(0.0), Value((num(x_93999) * 0.4)), Value((num(y_94000) - 2.0))}; call(G.between4_4239, undefined, t227126, uint32_t(4)); }), Value(0.0), y_94000, Value(0.1)}; call(G.raise_4231, undefined, t227125, uint32_t(5)); });
(void)({ const Value t227127[] = {P15_93996, ({ const Value t227128[] = {Value((num(x_93999) * 0.72)), Value(0.0), Value((num(x_93999) * 0.4)), Value((num(y_94000) - 2.0))}; call(G.two7_4237, undefined, t227128, uint32_t(4)); }), Value(0.42)}; call(G.fold_4230, undefined, t227127, uint32_t(3)); });
(void)({ const Value t227129 = P15_93996; ({ const Value t227130[] = {({ const Value t227131[] = {Value(((-num(x_93999)) * 0.74)), Value(1.0), Value((num(x_93999) * 0.74)), Value(4.4), Value(1.0)}; call(G.box8_4234, undefined, t227131, uint32_t(5)); }), TX(1477), Value(0.92)}; invoke(t227129, NM(196), SITE(142019), t227130, uint32_t(3)); }); });
return undefined;
}
// draw 135001
Value w15912(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94055 = c[0]; Value L3_94056 = c[1]; Value X_94057 = c[2]; 
const Value t227271 = listOf(({ const Value t227270[] = {P15_94055, L3_94056, X_94057, made(SHAPE(2135), {Value(0.8), Value(0.46), Value(13.0), Value(22.0), Value(8.0)})}; call(G.gap2_4228, undefined, t227270, uint32_t(4)); })); Value x_94058 = element(t227271, 0.0); Value y_94059 = element(t227271, 1.0);
(void)({ const Value t227272[] = {P15_94055, ({ const Value t227273[] = {Value((num(x_94058) * 0.52)), Value(0.0), Value((num(x_94058) * 0.42)), Value((num(y_94059) - 3.0)), Value(4.0)}; call(G.between4_4239, undefined, t227273, uint32_t(5)); }), Value(0.0), y_94059, Value(0.1)}; call(G.raise_4231, undefined, t227272, uint32_t(5)); });
(void)({ const Value t227274[] = {P15_94055, ({ const Value t227275[] = {Value((num(x_94058) * 0.52)), Value(0.0), Value((num(x_94058) * 0.42)), Value((num(y_94059) - 3.0)), Value(4.0)}; call(G.two7_4237, undefined, t227275, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_4230, undefined, t227274, uint32_t(4)); });
Value q2_94060 = ({ const Value t227276[] = {Value((num(L3_94056) - 40.0))}; call(X_94057, undefined, t227276, uint32_t(1)); });
(void)({ const Value t227277[] = {P15_94055, Value((num(({ const Value t227278[] = {Value(4.0)}; call(X_94057, undefined, t227278, uint32_t(1)); })) * 0.84)), Value((num(q2_94060) * 0.78)), Value(0.0), add(L3_94056, Value(20.0)), Value(3.2), Value(26.0), made(SHAPE(2131), {Value(3.0)})}; call(G.wing2_4226, undefined, t227277, uint32_t(8)); });
(void)({ const Value t227279[] = {P15_94055, Value((num(q2_94060) * 0.5)), Value((num(q2_94060) * 0.84)), Value((num(L3_94056) - 56.0)), Value((num(L3_94056) - 28.0))}; call(G.lid4_4235, undefined, t227279, uint32_t(5)); });
return undefined;
}
// draw 135050
Value w15919(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94099 = c[0]; Value L3_94100 = c[1]; Value X_94101 = c[2]; 
(void)({ const Value t227389[] = {P15_94099, L3_94100, X_94101, made(SHAPE(2150), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_4240, undefined, t227389, uint32_t(4)); });
return undefined;
}
// function 137641
Value w16175(const Call& c) { (void)c;   const Value o_95365 = c.fn->held_()[0];  Value p_95367 = c[0]; 
return listed({glue({TX(1486), get(o_95365, NM(158), SITE(144484)), TX(119), get(p_95367, NM(140), SITE(144485)), get(p_95367, NM(154), SITE(144486)), (truthy(get(o_95365, NM(1826), SITE(144487))) ? TX(1444) : TX(2))}), made(SHAPE(2194), {get(o_95365, NM(158), SITE(144488)), Value(!!truthy(get(o_95365, NM(1826), SITE(144489)))), ({ Obj* t230335 = object(1); copyInto(t230335, p_95367); Value{t230335}; })})});
}
// function 137917
Value w16208(const Call& c) { (void)c;   const double day17_95589 = num(c.fn->held_()[0]);  Value v_95600 = c[0]; 
return Value((num(v_95600) * (0.62 + (0.38 * day17_95589))));
}
// trail 138006
Value w16214(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95642 = c[0]; Value p_95643 = c[1]; Value v_95644 = c[2]; const Value t231108 = c[3]; needObject(t231108); Value len2_95645 = get(t231108, NM(58), SITE(145213)); Value w_95646 = get(t231108, NM(4), SITE(145214)); Value much2_95647 = get(t231108, NM(233), SITE(145215)); Value col_95648 = get(t231108, NM(188), SITE(145216)); Value time_95649 = get(t231108, NM(148), SITE(145217)); Value wind_95650 = get(t231108, NM(288), SITE(145218)); Value t231109 = get(t231108, NM(444), SITE(145219)); if (t231109.undef()) t231109 = Value(1.0); Value high4_95651 = t231109; Value t231110 = get(t231108, NM(131), SITE(145220)); if (t231110.undef()) t231110 = Value(0.0); Value seed2_95652 = t231110; 
double speed_95653 = ({ Value t231111 = element(v_95644, 0.0); Jhypot(num(t231111), num(element(v_95644, 2.0))); });
if ((less(much2_95647, Value(0.02), 0) || (speed_95653 < 5.0))) {
return undefined;
}
double N8_95654 = 11.0; double life_95655 = (0.95 + (0.35 * num(high4_95651))); double dx_95656 = (num(element(v_95644, 0.0)) / speed_95653); double dz_95657 = (num(element(v_95644, 2.0)) / speed_95653);
{ Box* i_95658 = box(Value(0.0));
for (bool t231112 = false;; t231112 = true) { if (t231112) { i_95658 = box(i_95658->v); (i_95658->v = Value((num(i_95658->v) + 1.0)));
 } if (!less(i_95658->v, Value(N8_95654), 0)) break;
{
double u_95660 = ({ double t231114 = ({ double t231113 = (num(time_95649) / life_95655); (t231113 * (0.85 + (0.3 * f16215(1.0, i_95658, seed2_95652)))); }); (t231114 + f16215(2.0, i_95658, seed2_95652)); }); double k_95661 = std::floor(u_95660); double q2_95662 = (u_95660 - k_95661); Value h22_95663 = ({ const Value t231115 = Value(function(w16216, "", 1, {}, 2)); ({ const Value t231116[] = {Value((std::sin(num(add(Value(((k_95661 * 7.13) + (num(i_95658->v) * 3.1))), seed2_95652))) * 9137.3))}; call(t231115, undefined, t231116, uint32_t(1)); }); }); double age2_95664 = (q2_95662 * life_95655); double back5_95665 = (({ double t231117 = (num(len2_95645) * 0.5); (t231117 * (truthy(Jmod(num(i_95658->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_95653 * age2_95664) * (1.0 - (0.32 * std::exp(((-age2_95664) * 3.0)))))); double side7_95666 = ({ double t231119 = ({ double t231118 = ((truthy(double(i32(num(i_95658->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_95646)); (t231118 * (0.32 + (0.25 * num(h22_95663)))); }); (t231119 + (((num(h22_95663) - 0.5) * age2_95664) * 2.2)); }); double up6_95667 = (0.12 + ((num(high4_95651) * (0.35 + (0.75 * num(h22_95663)))) * (1.0 - std::exp(((-age2_95664) * 3.2))))); double r_95668 = ((0.3 + (1.5 * Jpow(age2_95664, 0.75))) * (0.65 + (0.35 * num(high4_95651))));
(void)({ const Value t231120 = self; ({ const Value t231121[] = {Value(({ double t231122 = ((num(element(p_95643, 0.0)) - (dx_95656 * back5_95665)) - (dz_95657 * side7_95666)); (t231122 + ((num(element(wind_95650, 0.0)) * age2_95664) * 0.55)); })), add(element(p_95643, 1.0), Value(Jmax(up6_95667, (r_95668 * 0.85)))), Value(({ double t231123 = ((num(element(p_95643, 2.0)) - (dz_95657 * back5_95665)) + (dx_95656 * side7_95666)); (t231123 + ((num(element(wind_95650, 2.0)) * age2_95664) * 0.55)); })), Value(r_95668), col_95648, Value((((num(much2_95647) * 0.3) * Jpow((1.0 - q2_95662), 1.4)) * Jmin(1.0, (q2_95662 * 9.0))))}; invoke(t231120, NM(738), SITE(145221), t231121, uint32_t(6)); }); });
}
} }
(void)({ id_95642; undefined; });
return undefined;
}
// function 138445
Value w16238(const Call& c) { Globals& G = *now_; (void)c;      
return listed({G.DARK12_4405, G.FAR12_4406});
}
// bodies 139021
Value w16305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_96066 = c[0]; Value far7_96067 = c[1]; Value K_96068 = c[2]; Value L3_96069 = c[3]; Value lit7_96070 = c[4]; Value O2_96071 = c[5]; Value seen2_96072 = c[6]; Value roofed3_96073 = c[7]; 
Value gl_96074 = get(self, NM(327), SITE(146415)); Value g_96075 = get(gl_96074, NM(251), SITE(146416)); Value sun_96076 = get(get(K_96068, NM(336), SITE(146417)), NM(277), SITE(146418)); double a2_96078 = Jmax(0.02, std::sin(num(get(sun_96076, NM(339), SITE(146419)))));
(void)({ const Value t232498 = g_96075; ({ const Value t232499[] = {get(g_96075, NM(1723), SITE(146420))}; invoke(t232498, NM(1875), SITE(146421), t232499, uint32_t(1)); }); });
(void)({ const Value t232500 = gl_96074; ({ const Value t232501[] = {TX(700), made(SHAPE(2218), {Value(0.0), seen2_96072, Value(0.0), listed({Value(({ double t232502 = std::sin(num(get(sun_96076, NM(342), SITE(146422)))); (t232502 * std::cos(num(get(sun_96076, NM(339), SITE(146423))))); })), Value(a2_96078), Value(({ double t232503 = (-std::cos(num(get(sun_96076, NM(342), SITE(146424))))); (t232503 * std::cos(num(get(sun_96076, NM(339), SITE(146425))))); }))}), Value((truthy(roofed3_96073) ? 0.0 : ({ double t232505 = Jmin(1.0, num(get(L3_96069, NM(297), SITE(146426)))); (t232505 * num(({ const Value t232504[] = {Value(std::sin(num(get(sun_96076, NM(339), SITE(146427))))), Value((-0.02)), Value(0.06)}; call(G.ease_227, undefined, t232504, uint32_t(3)); }))); }))), listed({Value(f16306(0.0, L3_96069)), Value(f16306(1.0, L3_96069)), Value(f16306(2.0, L3_96069))}), listed({Value(f16306(3.0, L3_96069)), Value(f16306(4.0, L3_96069)), Value(f16306(5.0, L3_96069))})})}; invoke(t232500, NM(625), SITE(146428), t232501, uint32_t(2)); }); });

{ Value n3_96085 = lengthOf(near13_96066, SITE(146429));
for (; truthy(({ const double t232507 = num(n3_96085); n3_96085 = Value((t232507 - 1.0)); t232507; })); ) {
{
Value q2_96086 = element(near13_96066, n3_96085);
bool on13_96087 = false;
for (Walk t232508(get(q2_96086, NM(456), SITE(146430))); t232508.next();) { Value i_96088 = t232508.now();
if (truthy(({ Value t232510; t232510 = ({ const Value t232511 = i_96088; if (t232511.none()) goto L232509; get(t232511, NM(462), SITE(146431)); }); L232509: t232510; }))) {
{
if (!on13_96087) {
{
(void)({ const Value t232512 = gl_96074; ({ const Value t232513[] = {TX(351), ({ const Value t232514[] = {q2_96086}; call(O2_96071, undefined, t232514, uint32_t(1)); })}; invoke(t232512, NM(194), SITE(146432), t232513, uint32_t(2)); }); });
(void)(on13_96087 = true);
}
}
(void)f16307(i_96088, gl_96074, lit7_96070);
}
}
}
}
} }
Value edge5_96080 = ({ const Value t232515 = near13_96066; ({ const Value t232516[] = {Value(function(w16309, "", 1, {K_96068, seen2_96072}, 2))}; invoke(t232515, NM(52), SITE(146433), t232516, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_96080, SITE(146434)))) {
{
(void)({ const Value t232517 = gl_96074; ({ const Value t232518[] = {TX(13565), Value(1.0)}; invoke(t232517, NM(194), SITE(146435), t232518, uint32_t(2)); }); });

(void)({ const Value t232519 = g_96075; ({ const Value t232520[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t232519, NM(3403), SITE(146436), t232520, uint32_t(4)); }); });
(void)f16311(edge5_96080, gl_96074, O2_96071, lit7_96070);
(void)({ const Value t232521 = g_96075; ({ const Value t232522[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t232521, NM(3403), SITE(146437), t232522, uint32_t(4)); }); });
(void)({ const Value t232523 = g_96075; ({ const Value t232524[] = {get(g_96075, NM(1723), SITE(146438))}; invoke(t232523, NM(1724), SITE(146439), t232524, uint32_t(1)); }); });
(void)({ const Value t232525 = g_96075; ({ const Value t232526[] = {get(g_96075, NM(3356), SITE(146440))}; invoke(t232525, NM(3357), SITE(146441), t232526, uint32_t(1)); }); });
(void)f16311(edge5_96080, gl_96074, O2_96071, lit7_96070);
(void)({ const Value t232527 = g_96075; ({ const Value t232528[] = {get(g_96075, NM(1723), SITE(146442))}; invoke(t232527, NM(1875), SITE(146443), t232528, uint32_t(1)); }); });
(void)({ const Value t232529 = gl_96074; ({ const Value t232530[] = {TX(13565), Value(0.0)}; invoke(t232529, NM(194), SITE(146444), t232530, uint32_t(2)); }); });
}
}
(void)({ const Value t232531 = gl_96074; ({ const Value t232532[] = {TX(13566), Value(1000000.0)}; invoke(t232531, NM(194), SITE(146445), t232532, uint32_t(2)); }); });
for (Walk t232533(far7_96067); t232533.next();) { Value q2_96094 = t232533.now();
{
(void)({ const Value t232534 = gl_96074; ({ const Value t232535[] = {TX(351), ({ const Value t232536 = self; ({ const Value t232537[] = {q2_96094, get(self, NM(832), SITE(146446))}; invoke(t232536, NM(3411), SITE(146447), t232537, uint32_t(2)); }); })}; invoke(t232534, NM(194), SITE(146448), t232535, uint32_t(2)); }); });
(void)f16307(q2_96094, gl_96074, lit7_96070);
}
}
(void)({ const Value t232538 = g_96075; ({ const Value t232539[] = {get(g_96075, NM(1723), SITE(146449))}; invoke(t232538, NM(1724), SITE(146450), t232539, uint32_t(1)); }); });
return undefined;
}
// front6 139294
Value f16328(Value q2_96282) { 
Value l_96283 = ({ const Value t233055 = ({ Value t233052; t233052 = ({ const Value t233053 = get(get(q2_96282, NM(236), SITE(146938)), NM(376), SITE(146939)); if (t233053.none()) goto L233051; ({ const Value t233054[] = {Value(function(w16329, "", 1, {}, 2))}; invoke(t233053, NM(52), SITE(146940), t233054, uint32_t(1)); }); }); L233051: t233052; }); truthy(t233055) ? t233055 : Value(array()); }); Value low9_96284 = ({ const Value t233058 = ({ const Value t233056 = l_96283; ({ const Value t233057[] = {Value(function(w16330, "", 1, {}, 2))}; invoke(t233056, NM(370), SITE(146941), t233057, uint32_t(1)); }); }); truthy(t233058) ? t233058 : element(l_96283, 0.0); });
return (truthy(low9_96284) ? made(SHAPE(2203), {Value(((std::fabs(num(get(low9_96284, NM(7), SITE(146943)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_96284, NM(7), SITE(146942)))))), get(low9_96284, NM(8), SITE(146944)), Value((num(get(get(q2_96282, NM(236), SITE(146945)), NM(58), SITE(146946))) / 2.0))}) : made(SHAPE(2203), {Value((num(get(get(q2_96282, NM(236), SITE(146947)), NM(4), SITE(146948))) * 0.36)), Value(0.66), Value((num(get(get(q2_96282, NM(236), SITE(146949)), NM(58), SITE(146950))) / 2.0))}));
}
// crank5 140856
Value w16466(const Call& c) { (void)c;     Value D10_96860 = c[0]; Value b_96861 = c[1]; Value h4_96862 = c[2]; Value x_96863 = c[3]; Value y_96864 = c[4]; Value t235186 = c[5]; if (t235186.undef()) t235186 = TX(2594); Value col_96865 = t235186; 
(void)({ const Value t235187 = D10_96860; ({ const Value t235188[] = {({ const Value t235189 = D10_96860; ({ const Value t235190[] = {b_96861, h4_96862, Value(2.4)}; invoke(t235189, NM(15), SITE(148028), t235190, uint32_t(3)); }); }), TX(2555), Value(1.0), Value(1.0)}; invoke(t235187, NM(196), SITE(148029), t235188, uint32_t(4)); }); });
(void)({ const Value t235191 = D10_96860; ({ const Value t235192[] = {({ const Value t235193 = D10_96860; ({ const Value t235194[] = {b_96861, h4_96862, Value(2.4)}; invoke(t235193, NM(15), SITE(148030), t235194, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.8), Value(1.0)}; invoke(t235191, NM(47), SITE(148031), t235192, uint32_t(5)); }); });
(void)({ const Value t235195 = D10_96860; ({ const Value t235196[] = {listed({listed({b_96861, h4_96862}), listed({add(b_96861, x_96863), add(h4_96862, y_96864)})}), Value(1.7), col_96865, Value(1.0), Value(3.0)}; invoke(t235195, NM(198), SITE(148032), t235196, uint32_t(5)); }); });
(void)({ const Value t235197 = D10_96860; ({ const Value t235198[] = {({ const Value t235199 = D10_96860; ({ const Value t235200[] = {add(b_96861, x_96863), add(h4_96862, y_96864), Value(2.0)}; invoke(t235199, NM(15), SITE(148033), t235200, uint32_t(3)); }); }), TX(1477), Value(1.0), Value(6.0)}; invoke(t235197, NM(196), SITE(148034), t235198, uint32_t(4)); }); });
(void)({ const Value t235201 = D10_96860; ({ const Value t235202[] = {({ const Value t235203 = D10_96860; ({ const Value t235204[] = {add(b_96861, x_96863), add(h4_96862, y_96864), Value(2.0)}; invoke(t235203, NM(15), SITE(148035), t235204, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.7), Value(6.0)}; invoke(t235201, NM(47), SITE(148036), t235202, uint32_t(5)); }); });
return undefined;
}
// aside4 141162
Value w16485(const Call& c) { Globals& G = *now_; (void)c;     Value i_96917 = c[0]; Value box10_96918 = c[1]; Value k_96919 = c[2]; 
Value E2_96920 = element(G.ENDS_4243, i_96917); Value C6_96921 = ({ Value t235532; t235532 = ({ const Value t235533 = E2_96920; if (t235533.none()) goto L235531; get(t235533, NM(1477), SITE(148211)); }); L235531: t235532; });
if (truthy(({ const Value t235535 = ({ const bool t235534 = !truthy(C6_96921); t235534 ? Value(t235534) : get(E2_96920, NM(667), SITE(148212)); }); truthy(t235535) ? t235535 : Value(equal(get(C6_96921, NM(109), SITE(148213)), TX(1475))); }))) {
return Value(0.0);
}
double s2_96922 = (equal(get(C6_96921, NM(109), SITE(148214)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t235536[] = {box10_96918}; call(G.upright3_4455, undefined, t235536, uint32_t(1)); }))) {
{
Value q2_96928 = element(G.SIDES2_4448, i_96917); Value f3_96929 = ({ Value t235538; t235538 = ({ const Value t235541 = ({ const Value t235540 = ({ const Value t235539 = q2_96928; if (t235539.none()) goto L235537; get(t235539, NM(352), SITE(148215)); }); if (t235540.none()) goto L235537; get(t235540, NM(203), SITE(148216)); }); if (t235541.none()) goto L235537; element(t235541, 0.0); }); L235537: t235538; });
return Value(((-s2_96922) * ({ Value t235543 = element(G.LEAN3_4457, 1.0); Jmin(num(t235543), ({ Value t235542 = element(G.LEAN3_4457, 0.0); Jmax(num(t235542), (truthy(f3_96929) ? ((((num(get(box10_96918, NM(4), SITE(148217))) / 2.0) / num(k_96919)) + 1.5) - num(f3_96929)) : 0.0)); })); })));
}
}
Value u_96923 = ({ Value t235545; t235545 = ({ const Value t235548 = ({ const Value t235547 = ({ const Value t235546 = element(G.SIDES2_4448, i_96917); if (t235546.none()) goto L235544; get(t235546, NM(212), SITE(148218)); }); if (t235547.none()) goto L235544; get(t235547, NM(203), SITE(148219)); }); if (t235548.none()) goto L235544; element(t235548, 0.0); }); L235544: t235545; }); double half5_96924 = (((num(get(box10_96918, NM(4), SITE(148220))) / 2.0) / num(k_96919)) - 0.8); const Value t235550 = listOf(({ const Value t235549[] = {i_96917, C6_96921, Value((half5_96924 * 2.0))}; call(G.core_189, undefined, t235549, uint32_t(3)); })); Value l_96925 = element(t235550, 0.0); Value r_96926 = element(t235550, 1.0); double m3_96927 = (truthy(u_96923) ? (s2_96922 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_96918, NM(4), SITE(148221))) / 2.0) / num(k_96919)) + 1.0) - num(u_96923))))) : 0.0);
return ({ const Value t235551[] = {i_96917, C6_96921, ({ const Value t235552[] = {Value(m3_96927), Value((num(r_96926) - half5_96924)), Value(({ double t235553 = (num(r_96926) - half5_96924); Jmax(t235553, num(add(l_96925, Value(half5_96924)))); }))}; call(G.clamp15_4450, undefined, t235552, uint32_t(3)); }), Value(half5_96924), Value((num(r_96926) - half5_96924)), Value(({ double t235554 = (num(r_96926) - half5_96924); Jmax(t235554, num(add(l_96925, Value(half5_96924)))); })), (truthy(u_96923) ? Value((s2_96922 * ((((num(get(box10_96918, NM(4), SITE(148222))) / 2.0) / num(k_96919)) + 1.0) - num(u_96923)))) : null), Value(s2_96922)}; call(G.whole2_4460, undefined, t235551, uint32_t(8)); });
}
// step 141956
Value w16561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97246 = c[0]; Value dt_97247 = c[1]; Value wind_97248 = c[2]; 
bool on13_97249 = less(get(t_97246, NM(2370), SITE(148991)), Value(0.0), 1); double want_97250 = (on13_97249 ? ({ double t236367 = (0.75 * num(({ const Value t236365[] = {Value(((num(get(t_97246, NM(3462), SITE(148992))) - 430.0) / 420.0))}; call(G.clamp18_4491, undefined, t236365, uint32_t(1)); }))); (t236367 + (0.25 * num(({ const Value t236366[] = {Value(((num(get(t_97246, NM(2564), SITE(148993))) - 70.0) / 40.0))}; call(G.clamp18_4491, undefined, t236366, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t236368 = self; const Value t236370 = get(t236368, NM(82), SITE(148994)); const Value t236371 = add(t236370, Value(({ double t236372 = (want_97250 - num(get(self, NM(82), SITE(148995)))); (t236372 * Jmin(1.0, (num(dt_97247) / (less(Value(want_97250), get(self, NM(82), SITE(148996)), 1) ? 5.0 : 22.0)))); }))); set(t236368, NM(82), t236371, SITE(148997)); t236371; });
(void)({ const Value t236373 = self; const Value t236375 = get(t236373, NM(288), SITE(148998)); const Value t236376 = add(t236375, Value(({ double t236377 = (num(wind_97248) - num(get(self, NM(288), SITE(148999)))); (t236377 * Jmin(1.0, (num(dt_97247) * 2.0))); }))); set(t236373, NM(288), t236376, SITE(149000)); t236376; });
(void)({ const Value t236378 = self; const Value t236380 = get(t236378, NM(148), SITE(149001)); const Value t236381 = add(t236380, dt_97247); set(t236378, NM(148), t236381, SITE(149002)); t236381; });
for (Walk t236382(get(self, NM(198), SITE(149003))); t236382.next();) { Value q2_97251 = t236382.now();
(void)({ const Value t236383 = q2_97251; const Value t236385 = get(t236383, NM(1164), SITE(149004)); const Value t236386 = add(t236385, Value((num(dt_97247) * (1.0 + (num(get(self, NM(288), SITE(149005))) * 0.12))))); set(t236383, NM(1164), t236386, SITE(149006)); t236386; });
}
if (truthy(({ const Value t236387 = get(self, NM(198), SITE(149007)); ({ const Value t236388[] = {Value(function(w16562, "", 1, {}, 2))}; invoke(t236387, NM(55), SITE(149008), t236388, uint32_t(1)); }); }))) {
(void)({ const Value t236391 = ({ const Value t236389 = get(self, NM(198), SITE(149009)); ({ const Value t236390[] = {Value(function(w16563, "", 1, {}, 2))}; invoke(t236389, NM(52), SITE(149010), t236390, uint32_t(1)); }); }); set(self, NM(198), t236391, SITE(149011)); t236391; });
}
if (((({ const Value t236392 = self; const Value t236394 = get(t236392, NM(881), SITE(149012)); const double t236395 = (num(t236394) - num(dt_97247)); set(t236392, NM(881), Value(t236395), SITE(149013)); t236395; }) <= 0.0) && less(get(self, NM(82), SITE(149014)), Value(0.12), 1))) {
{
Value R4_97254 = get(global(NM(14), SITE(149015)), NM(1296), SITE(149016)); Value h4_97255 = get(self, NM(82), SITE(149017));
if (less(lengthOf(get(self, NM(198), SITE(149018)), SITE(149019)), Value(5.0), 0)) {
(void)({ const Value t236396 = get(self, NM(198), SITE(149020)); ({ const Value t236397[] = {made(SHAPE(2233), {Value(((num(call(R4_97254, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t236399 = (0.13 + ({ double t236398 = (0.22 * num(call(R4_97254, undefined, nullptr, uint32_t(0)))); (t236398 * num(call(R4_97254, undefined, nullptr, uint32_t(0)))); })); (t236399 + (0.06 * num(h4_97255))); })), Value(({ double t236400 = (0.28 + (0.42 * num(call(R4_97254, undefined, nullptr, uint32_t(0))))); (t236400 * (0.6 + (0.5 * num(h4_97255)))); })), Value((0.45 + (0.6 * num(call(R4_97254, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R4_97254, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R4_97254, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t236401 = double(i32(num(add(get(self, NM(140), SITE(149021)), Value(7717.0)))) | i32(0.0)); set(self, NM(140), Value(t236401), SITE(149022)); t236401; }))})}; invoke(t236396, NM(2), SITE(149023), t236397, uint32_t(1)); }); });
}
(void)({ const double t236404 = ({ double t236403 = (0.15 + ({ double t236402 = (0.8 * num(call(R4_97254, undefined, nullptr, uint32_t(0)))); (t236402 * num(call(R4_97254, undefined, nullptr, uint32_t(0)))); })); (t236403 / num(add(Value(0.4), h4_97255))); }); set(self, NM(881), Value(t236404), SITE(149024)); t236404; });
}
}
return undefined;
}
// walk3 142880
Value w16628(const Call& c) { (void)c;     Value x_97545 = c[0]; Value o_97546 = c[1]; 
return ({ Obj* t237029 = object(3); t237029->put(NM(945), TX(66)); t237029->put(NM(7), x_97545); copyInto(t237029, o_97546); Value{t237029}; });
}
// towing 143687
Value w16697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_97952 = c[0]; 
Value g_97953 = get(self, NM(3211), SITE(150663)); Value m3_97954 = get(self, NM(1682), SITE(150664));
if (!truthy(get(self, NM(2150), SITE(150665)))) {
{
if (((({ Value t238636 = get(m3_97954, NM(7), SITE(150666)); less(t238636, Value((num(({ Value t238635 = get(self, NM(237), SITE(150667)); add(t238635, get(g_97953, NM(563), SITE(150668))); })) - 6.0)), 1); }) || less(get(self, NM(1232), SITE(150669)), Value(0.02), 1)) || equal(get(self, NM(56), SITE(150670)), TX(134)))) {
return undefined;
}
(void)({ const Value t238638 = made(SHAPE(2262), {Value(0.0), Value((num(({ Value t238637 = get(self, NM(237), SITE(150671)); add(t238637, get(g_97953, NM(563), SITE(150672))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(2150), t238638, SITE(150673)); t238638; });
}
}
Value r_97955 = get(self, NM(2150), SITE(150674)); double gap3_97956 = ({ double t238640 = (num(({ Value t238639 = get(self, NM(237), SITE(150675)); add(t238639, get(g_97953, NM(563), SITE(150676))); })) - 0.55); (t238640 - num(get(r_97955, NM(7), SITE(150677)))); });
(void)({ const Value t238641 = r_97955; const Value t238643 = get(t238641, NM(147), SITE(150678)); const Value t238644 = add(t238643, dt_97952); set(t238641, NM(147), t238644, SITE(150679)); t238644; });
(void)({ const Value t238645 = r_97955; const Value t238647 = get(t238645, NM(154), SITE(150680)); const Value t238648 = add(t238647, dt_97952); set(t238645, NM(154), t238648, SITE(150681)); t238648; });
if (equal(get(r_97955, NM(77), SITE(150682)), Value(0.0))) {
{
(void)({ const Value t238649 = r_97955; const Value t238651 = get(t238649, NM(182), SITE(150683)); const Value t238652 = add(t238651, ({ const Value t238653[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_97956)))) - num(get(r_97955, NM(182), SITE(150684))))), Value(((-3.0) * num(dt_97952))), Value((1.4 * num(dt_97952)))}; call(G.clamp19_4505, undefined, t238653, uint32_t(3)); })); set(t238649, NM(182), t238652, SITE(150685)); t238652; });
if (((gap3_97956 < 0.03) || (less(get(r_97955, NM(182), SITE(150686)), Value(0.02), 0) && less(get(r_97955, NM(147), SITE(150687)), Value(3.0), 1)))) {
{
(void)({ const double t238654 = 1.0; set(r_97955, NM(77), Value(t238654), SITE(150688)); t238654; });
(void)({ const double t238656 = ({ const double t238655 = 0.0; set(r_97955, NM(182), Value(t238655), SITE(150689)); t238655; }); set(r_97955, NM(154), Value(t238656), SITE(150690)); t238656; });
}
}
}
} else {
if (equal(get(r_97955, NM(77), SITE(150691)), Value(1.0))) {
{
(void)({ const Value t238658 = ({ const Value t238657[] = {Value((num(get(r_97955, NM(154), SITE(150692))) / 1.4))}; call(G.ease9_4507, undefined, t238657, uint32_t(1)); }); set(r_97955, NM(3540), t238658, SITE(150693)); t238658; });
if (less(get(r_97955, NM(154), SITE(150694)), Value(1.8), 1)) {
{
(void)({ const double t238659 = 2.0; set(r_97955, NM(77), Value(t238659), SITE(150695)); t238659; });
(void)({ const double t238660 = 0.0; set(r_97955, NM(154), Value(t238660), SITE(150696)); t238660; });
}
}
}
} else {
if (equal(get(r_97955, NM(77), SITE(150697)), Value(2.0))) {
{
(void)({ const Value t238662 = ({ const Value t238661[] = {Value((num(get(r_97955, NM(154), SITE(150698))) / 2.2))}; call(G.ease9_4507, undefined, t238661, uint32_t(1)); }); set(r_97955, NM(665), t238662, SITE(150699)); t238662; });
if (less(get(r_97955, NM(154), SITE(150700)), Value(2.8), 1)) {
(void)({ const double t238663 = 3.0; set(r_97955, NM(77), Value(t238663), SITE(150701)); t238663; });
}
}
} else {
{
(void)({ const double t238665 = Jmax((-6.0), ({ Value t238664 = get(r_97955, NM(182), SITE(150702)); (num(t238664) - (0.7 * num(dt_97952))); })); set(r_97955, NM(182), Value(t238665), SITE(150703)); t238665; });
(void)({ const Value t238666 = r_97955; const Value t238668 = get(t238666, NM(1474), SITE(150704)); const Value t238669 = add(t238668, Value((num(get(r_97955, NM(182), SITE(150705))) * num(dt_97952)))); set(t238666, NM(1474), t238669, SITE(150706)); t238669; });
}
}
}
}
(void)({ const Value t238670 = r_97955; const Value t238672 = get(t238670, NM(7), SITE(150707)); const Value t238673 = add(t238672, Value((num(get(r_97955, NM(182), SITE(150708))) * num(dt_97952)))); set(t238670, NM(7), t238673, SITE(150709)); t238673; });
(void)({ const Value t238674 = r_97955; const Value t238676 = get(t238674, NM(4), SITE(150710)); const Value t238677 = add(t238676, Value(((num(get(r_97955, NM(182), SITE(150711))) * num(dt_97952)) / 0.42))); set(t238674, NM(4), t238677, SITE(150712)); t238677; });
return undefined;
}
// hole 144220
Value w16715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98215 = c[0]; Value ox_98216 = c[1]; Value y_98217 = c[2]; Value k_98218 = c[3]; 
Value q2_98219 = get(self, NM(877), SITE(151357));
for (Walk t239295(get(q2_98219, NM(198), SITE(151358))); t239295.next();) { Value p_98220 = t239295.now();
(void)({ const Value t239296 = x_98215; ({ const Value t239297[] = {add(ox_98216, Value((num(element(p_98220, 0.0)) * num(k_98218)))), Value((num(y_98217) - (num(element(p_98220, 1.0)) * num(k_98218))))}; invoke(t239296, NM(180), SITE(151359), t239297, uint32_t(2)); }); });
}
{ Value i_98221 = lengthOf(get(q2_98219, NM(152), SITE(151360)), SITE(151361));
for (; truthy(({ const double t239299 = num(i_98221); i_98221 = Value((t239299 - 1.0)); t239299; })); ) {
(void)({ const Value t239300 = x_98215; ({ const Value t239301[] = {add(ox_98216, Value((num(element(({ Value t239302 = get(q2_98219, NM(152), SITE(151362)); element(t239302, i_98221); }), 0.0)) * num(k_98218)))), Value((num(y_98217) - (num(element(({ Value t239303 = get(q2_98219, NM(152), SITE(151363)); element(t239303, i_98221); }), 1.0)) * num(k_98218))))}; invoke(t239300, NM(180), SITE(151364), t239301, uint32_t(2)); }); });
} }
(void)({ const Value t239304 = x_98215; invoke(t239304, NM(179), SITE(151365), nullptr, uint32_t(0)); });
return undefined;
}
// seam 144279
Value w16719(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_98235 = ({ const Value t239378 = get(self, NM(1049), SITE(151436)); truthy(t239378) ? t239378 : G.FILL2_4503; }); double l_98236 = (equal(element(c2_98235, 0.0), TX(1395)) ? (({ double t239389 = ({ double t239385 = (num(({ const Value t239379[] = {({ const Value t239380 = c2_98235; ({ const Value t239381[] = {Value(1.0), Value(3.0)}; invoke(t239380, NM(226), SITE(151438), t239381, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(151437)), undefined, t239379, uint32_t(2)); })) * 0.3); (t239385 + (num(({ const Value t239382[] = {({ const Value t239383 = c2_98235; ({ const Value t239384[] = {Value(3.0), Value(5.0)}; invoke(t239383, NM(226), SITE(151440), t239384, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(151439)), undefined, t239382, uint32_t(2)); })) * 0.59)); }); (t239389 + (num(({ const Value t239386[] = {({ const Value t239387 = c2_98235; ({ const Value t239388[] = {Value(5.0), Value(7.0)}; invoke(t239387, NM(226), SITE(151442), t239388, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(151441)), undefined, t239386, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_98236 < 0.15) ? TX(13866) : TX(2675));
}
// panelled 144284
Value w16720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_98237 = c[0]; Value ox_98238 = c[1]; Value y_98239 = c[2]; Value k_98240 = c[3]; 
Value q2_98241 = get(self, NM(877), SITE(151443)); Value up6_98242 = get(q2_98241, NM(665), SITE(151444)); double a2_98243 = ({ double t239391 = ({ Value t239390 = get(self, NM(3486), SITE(151445)); (num(t239390) * (truthy(up6_98242) ? 58.0 : 64.0)); }); (t239391 * G.D6_4501); }); double C1_98244 = std::cos(a2_98243); double S110_98245 = std::sin(a2_98243); Value hx7_98246 = add(ox_98238, Value((num(get(q2_98241, NM(1881), SITE(151446))) * num(k_98240)))); double hy2_98247 = (num(y_98239) - ((truthy(up6_98242) ? (num(get(q2_98241, NM(685), SITE(151447))) - 0.12) : (num(({ Value t239392 = get(q2_98241, NM(557), SITE(151448)); add(t239392, get(q2_98241, NM(685), SITE(151449))); })) / 2.0)) * num(k_98240))); double g_98248 = (1.0 + (0.05 * S110_98245));
Box* m3_98249 = box(undefined);
if (truthy(up6_98242)) {
{
double s2_98255 = (0.82 + (0.18 * C1_98244));
(void)(m3_98249->v = listed({Value((C1_98244 * s2_98255)), Value((S110_98245 * s2_98255)), Value((-S110_98245)), Value(C1_98244), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_98249->v = listed({Value(C1_98244), Value(0.0), Value(0.0), Value(g_98248), Value(0.0), Value(0.0)}));
}
(void)({ Value t239395 = m3_98249->v; ({ const double t239394 = ({ double t239393 = (num(hx7_98246) - (num(element(m3_98249->v, 0.0)) * num(hx7_98246))); (t239393 - (num(element(m3_98249->v, 2.0)) * hy2_98247)); }); put(t239395, Value(4.0), Value(t239394)); t239394; }); });
(void)({ Value t239398 = m3_98249->v; ({ const double t239397 = ({ double t239396 = (hy2_98247 - (num(element(m3_98249->v, 1.0)) * num(hx7_98246))); (t239396 - (num(element(m3_98249->v, 3.0)) * hy2_98247)); }); put(t239398, Value(5.0), Value(t239397)); t239397; }); });
Value T5_98250 = Value(function(w16721, "T5", 1, {ox_98238, k_98240, y_98239, Value(reinterpret_cast<uint64_t>(m3_98249), 0)}, 2)); Value l_98251 = ({ const Value t239399 = get(q2_98241, NM(198), SITE(151450)); ({ const Value t239400[] = {T5_98250}; invoke(t239399, NM(16), SITE(151451), t239400, uint32_t(1)); }); }); Value r_98252 = ({ const Value t239401 = get(q2_98241, NM(152), SITE(151452)); ({ const Value t239402[] = {T5_98250}; invoke(t239401, NM(16), SITE(151453), t239402, uint32_t(1)); }); });
(void)({ const Value t239403 = x_98237; invoke(t239403, NM(31), SITE(151454), nullptr, uint32_t(0)); });
(void)({ const Value t239404 = TX(86); set(x_98237, NM(171), t239404, SITE(151455)); t239404; });
if (less(get(self, NM(972), SITE(151456)), Value(0.0), 1)) {
{
double f3_98261 = Jpow(Jmin(1.0, (num(get(self, NM(972), SITE(151457))) / 0.5)), 2.0); double z_98262 = (1.0 - (0.86 * f3_98261));
(void)({ const Value t239405 = x_98237; ({ const Value t239406[] = {Value((((-0.12) * f3_98261) * num(k_98240))), Value(({ double t239407 = (num(add(y_98239, Value((0.03 * num(k_98240))))) * (1.0 - z_98262)); (t239407 + (((num(get(q2_98241, NM(557), SITE(151458))) * num(k_98240)) * f3_98261) * z_98262)); }))}; invoke(t239405, NM(195), SITE(151459), t239406, uint32_t(2)); }); });
(void)({ const Value t239408 = x_98237; ({ const Value t239409[] = {Value(1.0), Value(z_98262)}; invoke(t239408, NM(170), SITE(151460), t239409, uint32_t(2)); }); });
}
}
if ((!truthy(up6_98242) && (S110_98245 > 0.1))) {
{
Value n3_98263 = ({ const Value t239410 = get(q2_98241, NM(198), SITE(151461)); ({ const Value t239411[] = {Value(function(w16723, "", 1, {q2_98241}, 2))}; invoke(t239410, NM(460), SITE(151462), t239411, uint32_t(1)); }); }); Value e_98264 = (less(n3_98263, Value(0.0), 0) ? lengthOf(l_98251, SITE(151463)) : n3_98263); double w_98265 = ((0.12 * S110_98245) * num(k_98240)); double f3_98266 = ((0.045 * S110_98245) * num(k_98240));
(void)({ const Value t239412 = x_98237; invoke(t239412, NM(174), SITE(151464), nullptr, uint32_t(0)); });
{ double i_98272 = 0.0;
for (; less(Value(i_98272), e_98264, 0); (i_98272 = (i_98272 + 1.0))) {
(void)({ const Value t239414 = x_98237; ({ const Value t239415[] = {element(element(l_98251, i_98272), 0.0), element(element(l_98251, i_98272), 1.0)}; invoke(t239414, NM(180), SITE(151465), t239415, uint32_t(2)); }); });
} }
{ Value i_98273 = e_98264;
for (; truthy(({ const double t239417 = num(i_98273); i_98273 = Value((t239417 - 1.0)); t239417; })); ) {
(void)({ const Value t239418 = x_98237; ({ const Value t239419[] = {Value((num(element(element(l_98251, i_98273), 0.0)) - w_98265)), element(element(l_98251, i_98273), 1.0)}; invoke(t239418, NM(180), SITE(151466), t239419, uint32_t(2)); }); });
} }
(void)({ const Value t239420 = x_98237; invoke(t239420, NM(179), SITE(151467), nullptr, uint32_t(0)); });
(void)({ const Value t239422 = ({ const Value t239421 = get(self, NM(1049), SITE(151468)); truthy(t239421) ? t239421 : G.FILL2_4503; }); set(x_98237, NM(25), t239422, SITE(151469)); t239422; });
(void)({ const Value t239423 = x_98237; invoke(t239423, NM(176), SITE(151470), nullptr, uint32_t(0)); });
(void)({ const Value t239424 = TX(13867); set(x_98237, NM(25), t239424, SITE(151471)); t239424; });
(void)({ const Value t239425 = x_98237; invoke(t239425, NM(176), SITE(151472), nullptr, uint32_t(0)); });
(void)({ const Value t239427 = ({ const Value t239426 = self; invoke(t239426, NM(504), SITE(151473), nullptr, uint32_t(0)); }); set(x_98237, NM(173), t239427, SITE(151474)); t239427; });
(void)({ const double t239428 = 1.0; set(x_98237, NM(177), Value(t239428), SITE(151475)); t239428; });
(void)({ const Value t239429 = x_98237; invoke(t239429, NM(178), SITE(151476), nullptr, uint32_t(0)); });
if (less(e_98264, lengthOf(l_98251, SITE(151477)), 0)) {
{
(void)({ const Value t239430 = x_98237; invoke(t239430, NM(174), SITE(151478), nullptr, uint32_t(0)); });
{ double i_98274 = (num(e_98264) - 1.0);
for (; ({ double t239432 = i_98274; less(Value(t239432), lengthOf(l_98251, SITE(151479)), 0); }); (i_98274 = (i_98274 + 1.0))) {
(void)({ const Value t239433 = x_98237; ({ const Value t239434[] = {element(element(l_98251, i_98274), 0.0), element(element(l_98251, i_98274), 1.0)}; invoke(t239433, NM(180), SITE(151480), t239434, uint32_t(2)); }); });
} }
{ Value i_98275 = lengthOf(l_98251, SITE(151481));
for (; ({ double t239437 = ({ const double t239436 = num(i_98275); i_98275 = Value((t239436 - 1.0)); t239436; }); (t239437 > (num(e_98264) - 1.0)); }); ) {
(void)({ const Value t239438 = x_98237; ({ const Value t239439[] = {Value((num(element(element(l_98251, i_98275), 0.0)) - f3_98266)), element(element(l_98251, i_98275), 1.0)}; invoke(t239438, NM(180), SITE(151482), t239439, uint32_t(2)); }); });
} }
(void)({ const Value t239440 = x_98237; invoke(t239440, NM(179), SITE(151483), nullptr, uint32_t(0)); });
(void)({ const Value t239441 = TX(2675); set(x_98237, NM(25), t239441, SITE(151484)); t239441; });
(void)({ const Value t239442 = x_98237; invoke(t239442, NM(176), SITE(151485), nullptr, uint32_t(0)); });
(void)({ const Value t239443 = x_98237; invoke(t239443, NM(178), SITE(151486), nullptr, uint32_t(0)); });
}
}
Value lh_98267 = ({ const Value t239444[] = {get(q2_98241, NM(557), SITE(151487)), get(q2_98241, NM(685), SITE(151488)), Value(0.58)}; call(G.mix13_4506, undefined, t239444, uint32_t(3)); }); double li_98268 = Jmax(1.0, num(({ const Value t239445 = get(q2_98241, NM(198), SITE(151489)); ({ const Value t239446[] = {Value(function(w16724, "", 1, {lh_98267}, 2))}; invoke(t239445, NM(460), SITE(151490), t239446, uint32_t(1)); }); }))); Value lu_98269 = ({ const Value t239447[] = {Value(({ double t239450 = (num(lh_98267) - num(element(element(get(q2_98241, NM(198), SITE(151491)), (li_98268 - 1.0)), 1.0))); (t239450 / ({ const double t239449 = ({ Value t239448 = element(element(get(q2_98241, NM(198), SITE(151492)), li_98268), 1.0); (num(t239448) - num(element(element(get(q2_98241, NM(198), SITE(151493)), (li_98268 - 1.0)), 1.0))); }); truthy(t239449) ? t239449 : 1.0; })); }))}; call(G.clamp19_4505, undefined, t239447, uint32_t(1)); }); Value s2_98270 = listed({({ const Value t239451[] = {element(element(l_98251, (li_98268 - 1.0)), 0.0), element(element(l_98251, li_98268), 0.0), lu_98269}; call(G.mix13_4506, undefined, t239451, uint32_t(3)); }), ({ const Value t239452[] = {element(element(l_98251, (li_98268 - 1.0)), 1.0), element(element(l_98251, li_98268), 1.0), lu_98269}; call(G.mix13_4506, undefined, t239452, uint32_t(3)); })});
(void)({ const Value t239453 = TX(13868); set(x_98237, NM(25), t239453, SITE(151494)); t239453; });
(void)({ const Value t239454 = x_98237; ({ const Value t239455[] = {Value((num(element(s2_98270, 0.0)) - (w_98265 * 0.68))), Value(({ Value t239456 = element(s2_98270, 1.0); (num(t239456) - (0.045 * num(k_98240))); })), Value((w_98265 * 0.36)), Value((0.09 * num(k_98240)))}; invoke(t239454, NM(44), SITE(151495), t239455, uint32_t(4)); }); });
}
}
(void)({ const Value t239457 = x_98237; invoke(t239457, NM(31), SITE(151496), nullptr, uint32_t(0)); });
(void)f16722(x_98237, l_98251, r_98252);
(void)({ const Value t239458 = x_98237; invoke(t239458, NM(305), SITE(151497), nullptr, uint32_t(0)); });
(void)({ const Value t239459 = x_98237; ({ Arr* t239460 = array(1); spread(t239460, m3_98249->v); const Value t239460r = invoke(t239459, NM(1524), SITE(151498), t239460->a, uint32_t(t239460->n)); keep(t239460); t239460r; }); });
Value o_98254 = ({ Obj* t239461 = object(3); copyInto(t239461, get(self, NM(2354), SITE(151499))); t239461->put(NM(1131), Value(false)); t239461->put(NM(1116), Value(0.0)); Value{t239461}; });
(void)f1685(x_98237, get(self, NM(135), SITE(151500)), ox_98238, y_98239, k_98240, o_98254);
(void)({ const Value t239462 = x_98237; invoke(t239462, NM(38), SITE(151501), nullptr, uint32_t(0)); });
(void)f16722(x_98237, l_98251, r_98252);
(void)({ const Value t239463 = glue({TX(13869), Value((0.2 * S110_98245)), TX(21)}); set(x_98237, NM(25), t239463, SITE(151502)); t239463; });
(void)({ const Value t239464 = x_98237; invoke(t239464, NM(176), SITE(151503), nullptr, uint32_t(0)); });
(void)({ const Value t239466 = ({ const Value t239465 = self; invoke(t239465, NM(504), SITE(151504), nullptr, uint32_t(0)); }); set(x_98237, NM(173), t239466, SITE(151505)); t239466; });
(void)({ const double t239467 = 1.2; set(x_98237, NM(177), Value(t239467), SITE(151506)); t239467; });
(void)({ const Value t239468 = x_98237; invoke(t239468, NM(178), SITE(151507), nullptr, uint32_t(0)); });
(void)({ const Value t239469 = x_98237; invoke(t239469, NM(38), SITE(151508), nullptr, uint32_t(0)); });
return undefined;
}
// function 144745
Value w16756(const Call& c) { (void)c;   const Value t_98470 = c.fn->held_()[0];  Value i_98471 = c[0]; 
return ({ const Value t240058 = ({ const Value t240056 = Value(Jmin(255.0, (Jround((num(({ const Value t240053[] = {({ const Value t240054 = t_98470; ({ const Value t240055[] = {i_98471, add(i_98471, Value(2.0))}; invoke(t240054, NM(226), SITE(151957), t240055, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(151956)), undefined, t240053, uint32_t(2)); })) / 12.0)) * 12.0))); ({ const Value t240057[] = {Value(16.0)}; invoke(t240056, NM(1014), SITE(151958), t240057, uint32_t(1)); }); }); ({ const Value t240059[] = {Value(2.0), TX(10)}; invoke(t240058, NM(1015), SITE(151959), t240059, uint32_t(2)); }); });
}
// showing 145607
Value w16821(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((!!truthy(get(self, NM(1411), SITE(153013))) && less(get(self, NM(158), SITE(153014)), Value(0.5), 1)) && !!truthy(get(self, NM(1154), SITE(153015)))));
}
// function 147941
Value w17068(const Call& c) { (void)c;   const Value out10_99805 = c.fn->held_()[0];  Value v3_99817 = c[0]; 
return Value(!truthy(({ const Value t244362 = out10_99805; ({ const Value t244363[] = {Value(function(w17069, "", 1, {v3_99817}, 2))}; invoke(t244362, NM(55), SITE(156173), t244363, uint32_t(1)); }); })));
}
// beds 148205
Value w17103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S37_99916 = get(self, NM(3640), SITE(156529));
if (!truthy(({ const Value t244710 = self; invoke(t244710, NM(145), SITE(156530), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2336), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_99917 = ({ Value t244712 = ({ const Value t244711[] = {Value(((-21.0) + (2.5 * num(S37_99916))))}; call(G.db_4683, undefined, t244711, uint32_t(1)); }); (num(t244712) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(3639), SITE(156531))) * 1.6))))); }); Value idle5_99918 = ({ const Value t244713[] = {Value((1.25 - (({ Value t244716 = get(self, NM(147), SITE(156532)); (num(t244716) - ({ Value t244715 = ({ const Value t244714 = get(self, NM(3656), SITE(156533)); truthy(t244714) ? t244714 : Value(0.0); }); Jmax(num(t244715), num(get(get(self, NM(966), SITE(156534)), NM(3652), SITE(156535)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_4682, undefined, t244713, uint32_t(2)); });
return made(SHAPE(2336), {Value((({ double t244718 = ({ double t244717 = (many4_99917 * (0.45 + (0.75 * num(get(self, NM(3643), SITE(156536)))))); (t244717 * (1.0 - (0.86 * num(get(self, NM(3644), SITE(156537)))))); }); (t244718 * (1.0 - (0.95 * num(get(self, NM(2193), SITE(156538)))))); }) * num(idle5_99918))), Value(({ double t244719 = ((many4_99917 * 0.5) * num(get(self, NM(3644), SITE(156539)))); (t244719 * (truthy(get(self, NM(2193), SITE(156540))) ? 0.0 : 1.0)); })), Value(({ double t244723 = ({ double t244722 = ((many4_99917 * 0.8) * num(({ const Value t244720[] = {Value(((num(get(self, NM(3645), SITE(156541))) - 2.0) / 3.0))}; call(G.lim2_4682, undefined, t244720, uint32_t(1)); }))); (t244722 * num(({ const Value t244721[] = {Value((num(get(self, NM(2193), SITE(156542))) * 1.5))}; call(G.lim2_4682, undefined, t244721, uint32_t(1)); }))); }); (t244723 * (truthy(get(self, NM(2193), SITE(156543))) ? 1.0 : 0.0)); })), Value(({ double t244730 = (less(S37_99916, Value(1.0), 1) ? ({ double t244728 = ({ double t244727 = ({ double t244726 = Jpow(num(({ const Value t244724[] = {Value(((num(get(self, NM(3643), SITE(156544))) - 0.32) * 1.6))}; call(G.lim2_4682, undefined, t244724, uint32_t(1)); })), 1.3); (t244726 * (truthy(({ const Value t244725 = get(self, NM(2193), SITE(156545)); truthy(t244725) ? t244725 : get(self, NM(3644), SITE(156546)); })) ? 0.0 : 1.0)); }); (t244727 * (0.4 + (0.6 * num(get(self, NM(1071), SITE(156547)))))); }); (t244728 * (less(S37_99916, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t244730 * num(({ const Value t244729[] = {Value((-3.0))}; call(G.db_4683, undefined, t244729, uint32_t(1)); }))); }))});
}
// function 148318
Value w17142(const Call& c) { Globals& G = *now_; (void)c;     Value e_99985 = c[0]; 
return Value(({ double t245103 = (({ double t245102 = ({ Value t245099 = ({ Value t245097 = ({ const Value t245094 = e_99985; ({ const Value t245095[] = {TX(1811)}; invoke(t245094, NM(53), SITE(156777), t245095, uint32_t(1)); }); }); add(t245097, Value((0.5 * num(({ const Value t245096[] = {e_99985, TX(6573), TX(6572), TX(14118)}; call(G.at13_4690, undefined, t245096, uint32_t(4)); }))))); }); (num(t245099) * num(({ Value t245098 = get(e_99985, NM(341), SITE(156778)); add(t245098, Value((0.7 * num(get(e_99985, NM(3725), SITE(156779)))))); }))); }); (t245102 * num(add(Value(0.15), ({ const Value t245100 = e_99985; ({ const Value t245101[] = {Value(335.0), Value(100.0)}; invoke(t245100, NM(411), SITE(156780), t245101, uint32_t(2)); }); })))); }) * 0.8); (t245103 * double(less(get(e_99985, NM(197), SITE(156781)), Value(1700.0), 0))); }));
}
// function 148415
Value w17231(const Call& c) { (void)c;     Value e_100074 = c[0]; 
return Value((({ double t245698 = ({ Value t245695 = ({ const Value t245691 = e_100074; ({ const Value t245692[] = {TX(3378)}; invoke(t245691, NM(53), SITE(157072), t245692, uint32_t(1)); }); }); (num(t245695) * num(({ const Value t245693 = e_100074; ({ const Value t245694[] = {Value((-3.0)), Value(2.0)}; invoke(t245693, NM(394), SITE(157073), t245694, uint32_t(2)); }); }))); }); (t245698 * num(({ const Value t245696 = e_100074; ({ const Value t245697[] = {Value(52.0), Value(196.0)}; invoke(t245696, NM(411), SITE(157074), t245697, uint32_t(2)); }); }))); }) * 0.9));
}
// function 148496
Value w17310(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_100154 = c.fn->held_()[0]; const Value b_100155 = c.fn->held_()[1];  Value e_100156 = c[0]; 
return ({ const Value t246265[] = {e_100156, a2_100154, b_100155, Value(0.3)}; call(G.hours_4691, undefined, t246265, uint32_t(4)); });
}
// function 148589
Value w17343(const Call& c) { (void)c;     Value e_100194 = c[0]; 
return Value((({ double t246366 = ({ double t246363 = ({ Value t246360 = ({ const Value t246358 = e_100194; ({ const Value t246359[] = {TX(1902)}; invoke(t246358, NM(53), SITE(157368), t246359, uint32_t(1)); }); }); (num(t246360) * (equal(get(e_100194, NM(78), SITE(157369)), TX(42)) ? 1.0 : 0.3)); }); (t246363 * num(({ const Value t246361 = e_100194; ({ const Value t246362[] = {Value((-2.0)), Value(3.0)}; invoke(t246361, NM(394), SITE(157370), t246362, uint32_t(2)); }); }))); }); (t246366 * num(add(({ const Value t246364 = e_100194; ({ const Value t246365[] = {Value(30.0), Value(190.0)}; invoke(t246364, NM(411), SITE(157371), t246365, uint32_t(2)); }); }), Value(0.1)))); }) * 0.8));
}
// function 148596
Value w17350(const Call& c) { (void)c;     Value e_100201 = c[0]; 
return Value((({ Value t246425 = ({ Value t246423 = ({ const Value t246419 = e_100201; ({ const Value t246420[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t246419, NM(411), SITE(157394), t246420, uint32_t(3)); }); }); add(t246423, Value((0.8 * num(({ const Value t246421 = e_100201; ({ const Value t246422[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t246421, NM(411), SITE(157395), t246422, uint32_t(3)); }); }))))); }); (num(t246425) * num(({ Value t246424 = get(e_100201, NM(278), SITE(157396)); add(t246424, Value((0.5 * num(get(e_100201, NM(341), SITE(157397)))))); }))); }) * 1.1));
}
// function 148611
Value w17365(const Call& c) { (void)c;     Value e_100216 = c[0]; 
return Value((({ double t246539 = ({ double t246536 = ({ double t246533 = ({ double t246532 = (equal(get(e_100216, NM(78), SITE(157456)), TX(42)) ? 1.0 : double(equal(get(e_100216, NM(393), SITE(157455)), TX(197)))); (t246532 * num(({ const Value t246530 = e_100216; ({ const Value t246531[] = {TX(14122), TX(1849)}; invoke(t246530, NM(53), SITE(157457), t246531, uint32_t(2)); }); }))); }); (t246533 * double(less(get(e_100216, NM(197), SITE(157458)), Value(2350.0), 0))); }); (t246536 * num(({ const Value t246534 = e_100216; ({ const Value t246535[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t246534, NM(411), SITE(157459), t246535, uint32_t(3)); }); }))); }); (t246539 * num(add(({ const Value t246537 = e_100216; ({ const Value t246538[] = {Value((-6.0)), Value(0.0)}; invoke(t246537, NM(394), SITE(157460), t246538, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 148622
Value w17375(const Call& c) { (void)c;     Value e_100226 = c[0]; 
return Value(({ double t246619 = ({ double t246618 = ({ Value t246615 = ({ const Value t246611 = e_100226; ({ const Value t246612[] = {TX(14123), TX(56), TX(212), TX(1879), TX(2089)}; invoke(t246611, NM(53), SITE(157503), t246612, uint32_t(5)); }); }); (num(t246615) * num(({ const Value t246613 = e_100226; ({ const Value t246614[] = {Value((-3.0)), Value(2.0)}; invoke(t246613, NM(394), SITE(157504), t246614, uint32_t(2)); }); }))); }); (t246618 * num(add(Value(0.3), ({ const Value t246616 = e_100226; ({ const Value t246617[] = {Value(60.0), Value(240.0)}; invoke(t246616, NM(411), SITE(157505), t246617, uint32_t(2)); }); })))); }); (t246619 * (truthy(get(e_100226, NM(3147), SITE(157506))) ? 0.5 : 1.0)); }));
}
// function 148628
Value w17381(const Call& c) { (void)c;     Value e_100232 = c[0]; 
return Value((({ Value t246663 = ({ Value t246660 = ({ const Value t246656 = e_100232; ({ const Value t246657[] = {TX(1879), TX(212), TX(1811), TX(14123)}; invoke(t246656, NM(53), SITE(157522), t246657, uint32_t(4)); }); }); add(t246660, Value((0.3 * num(({ const Value t246658 = e_100232; ({ const Value t246659[] = {TX(2089)}; invoke(t246658, NM(53), SITE(157523), t246659, uint32_t(1)); }); }))))); }); (num(t246663) * num(({ const Value t246661 = e_100232; ({ const Value t246662[] = {Value(12.0), Value(22.0)}; invoke(t246661, NM(394), SITE(157524), t246662, uint32_t(2)); }); }))); }) * 0.5));
}
// function 148716
Value w17479(const Call& c) { (void)c;     Value e_100330 = c[0]; 
return Value((equal(get(e_100330, NM(435), SITE(157900)), TX(203)) ? 1.0 : (equal(get(e_100330, NM(435), SITE(157899)), TX(178)) ? 0.5 : 0.0)));
}
// wave 148816
Value w17492(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_100353 = c.fn->held_()[0];  Value p_100369 = c[0]; 
return Value((0.12 + (0.88 * num(({ const Value t247505[] = {({ const Value t247506[] = {Value(77.0), Value(3.0), Value((num(get(S37_100353, NM(147), SITE(158039))) / num(p_100369)))}; call(G.noise_229, undefined, t247506, uint32_t(3)); }), Value((-0.35)), Value(0.25)}; call(G.up4_4710, undefined, t247505, uint32_t(3)); })))));
}
// sounding 149448
Value w17565(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t248585 = ({ const Value t248583 = get(self, NM(1382), SITE(159094)); ({ const Value t248584[] = {Value(function(w17566, "", 1, {}, 2))}; invoke(t248583, NM(52), SITE(159095), t248584, uint32_t(1)); }); }); ({ const Value t248586[] = {Value(function(w17567, "", 1, {}, 2))}; invoke(t248585, NM(16), SITE(159096), t248586, uint32_t(1)); }); });
}
// function 149815
Value w17608(const Call& c) { (void)c;   const Value H6_100814 = c.fn->held_()[0];  Value a2_100831 = c[0]; Value b_100832 = c[1]; 
return Value(({ Value t249245 = element(element(H6_100814, b_100832), 1.0); (num(t249245) - num(element(element(H6_100814, a2_100831), 1.0))); }));
}
// function 149968
Value w17631(const Call& c) { (void)c;   const Value c2_100888 = c.fn->held_()[0];  Value b_100889 = c[0]; 
return ({ const Value t249456 = b_100889; !truthy(t249456) ? t249456 : ({ const Value t249455[] = {Value(function(w17632, "", 2, {c2_100888, b_100889}, 2))}; construct(global(NM(2999), SITE(159909)), t249455, uint32_t(1)); }); });
}
// stop 150345
Value w17657(const Call& c) { (void)c;   const Value S37_101033 = c.fn->held_()[0];  Value t_101041 = c[0]; 
return ({ const Value t250018 = S37_101033; ({ const Value t250019[] = {Value(function(w17658, "", 1, {t_101041}, 2))}; invoke(t250018, NM(21), SITE(160482), t250019, uint32_t(1)); }); });
}
// function 150345
Value w17658(const Call& c) { (void)c;   const Value t_101041 = c.fn->held_()[0];  Value s2_101042 = c[0]; 
return ({ const Value t250020 = s2_101042; ({ const Value t250021[] = {t_101041}; invoke(t250020, NM(971), SITE(160483), t250021, uint32_t(1)); }); });
}
// function 151078
Value w17796(const Call& c) { (void)c;   const Value o_101466 = c.fn->held_()[0];  Value c2_101474 = c[0]; 
return listed({o_101466, c2_101474});
}
// act5 151317
Value f17827(Value pose3_101572, double s3_101573, Value has9_101574) { if (missing(has9_101574)) has9_101574 = TX(2); 
return made(SHAPE(2425), {pose3_101572, Value(s3_101573), has9_101574});
}
// function 152156
Value w17874(const Call& c) { (void)c;   const Value b_101897 = c.fn->held_()[0]; const Value l_101893 = c.fn->held_()[1]; const Value k_101889 = c.fn->held_()[2]; const double y_101894 = num(c.fn->held_()[3]); const double R4_101895 = num(c.fn->held_()[4]); const Value hair_101911 = c.fn->held_()[5];  Value f3_101912 = c[0]; Value pace5_101913 = c[1]; Value r_101914 = c[2]; 
double q2_101915 = ((num(({ const Value t252626[] = {Value(10.0)}; call(r_101914, undefined, t252626, uint32_t(1)); })) * 2.0) - 1.0); double L3_101916 = ({ double t252628 = Jmax(0.012, (((9.0 * num(b_101897)) * num(pace5_101913)) * 0.021)); (t252628 * (0.6 + (0.8 * num(({ const Value t252627[] = {Value(11.0)}; call(r_101914, undefined, t252627, uint32_t(1)); }))))); }); double X02_101917 = (0.1 + (num(f3_101912) * 1.15)); double a2_101918 = (num(l_101893) - (X02_101917 * num(k_101889))); double y02_101919 = ({ double t252633 = ({ double t252629 = (y_101894 + ((q2_101915 * R4_101895) * (0.82 + (0.28 * num(f3_101912))))); (t252629 - ((((num(f3_101912) * num(f3_101912)) * 0.1) * num(k_101889)) * (1.0 - q2_101915))); }); (t252633 + ({ double t252632 = (0.012 * num(k_101889)); (t252632 * std::sin(({ double t252631 = (num(f3_101912) * 9.0); (t252631 + (num(({ const Value t252630[] = {Value(12.0)}; call(r_101914, undefined, t252630, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_101920 = (((((q2_101915 * R4_101895) * 0.28) - ((((2.0 * num(f3_101912)) * 0.1) * num(k_101889)) * (1.0 - q2_101915))) / 1.15) * L3_101916); double s2_101921 = ({ double t252635 = (num(b_101897) * std::sin((M_PI * num(f3_101912)))); (t252635 * (0.35 + (0.65 * num(({ const Value t252634[] = {Value(13.0)}; call(r_101914, undefined, t252634, uint32_t(1)); }))))); });
(void)({ const Value t252636 = element(hair_101911, Jmin(2.0, double(i32((s2_101921 * 3.0)) | i32(0.0)))); ({ const Value t252637[] = {Value(a2_101918), Value(y02_101919), Value((L3_101916 * num(k_101889))), Value(dy_101920)}; invoke(t252636, NM(2), SITE(162659), t252637, uint32_t(4)); }); });
return undefined;
}
// pane 152260
Value w17881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F6_101965 = c[0]; Value t_101966 = c[1]; 
const Value t252765 = listOf(get(self, NM(356), SITE(162747))); Value X_101967 = element(t252765, 0.0); Value Y_101968 = element(t252765, 1.0); Value W9_101969 = element(t252765, 2.0); Value H6_101970 = element(t252765, 3.0); Value d_101971 = get(get(self, NM(77), SITE(162748)), NM(232), SITE(162749)); double x02_101972 = Jmax(0.0, std::floor(((num(X_101967) - 6.0) * num(d_101971)))); double y02_101973 = Jmax(0.0, std::floor(((num(Y_101968) - 6.0) * num(d_101971)))); double w_101974 = ({ double t252766 = (num(get(get(self, NM(2469), SITE(162750)), NM(27), SITE(162751))) - x02_101972); Jmin(t252766, std::ceil((num(add(W9_101969, Value(12.0))) * num(d_101971)))); }); double h4_101975 = ({ double t252767 = (num(get(get(self, NM(2469), SITE(162752)), NM(40), SITE(162753))) - y02_101973); Jmin(t252767, std::ceil((num(add(H6_101970, Value(12.0))) * num(d_101971)))); });
Value c2_101976 = get(self, NM(281), SITE(162754));
if ((!truthy(c2_101976) || ({ Value t252768 = get(c2_101976, NM(317), SITE(162755)); !equal(t252768, get(self, NM(2469), SITE(162756))); }))) {
{
(void)(c2_101976 = ({ const Value t252771 = ({ const Value t252769 = global(NM(5), SITE(162757)); ({ const Value t252770[] = {TX(18)}; invoke(t252769, NM(39), SITE(162758), t252770, uint32_t(1)); }); }); set(self, NM(281), t252771, SITE(162759)); t252771; }));
(void)({ Value t252773 = c2_101976; ({ const Value t252772 = get(self, NM(2469), SITE(162760)); set(t252773, NM(317), t252772, SITE(162761)); t252772; }); });
(void)({ const double t252774 = w_101974; set(c2_101976, NM(27), Value(t252774), SITE(162762)); t252774; });
(void)({ const double t252775 = h4_101975; set(c2_101976, NM(40), Value(t252775), SITE(162763)); t252775; });
(void)({ const Value t252778 = ({ const Value t252776 = c2_101976; ({ const Value t252777[] = {TX(19)}; invoke(t252776, NM(41), SITE(162764), t252777, uint32_t(1)); }); }); ({ const Value t252779[] = {get(self, NM(2469), SITE(162765)), Value(x02_101972), Value(y02_101973), Value(w_101974), Value(h4_101975), Value(0.0), Value(0.0), Value(w_101974), Value(h4_101975)}; invoke(t252778, NM(46), SITE(162766), t252779, uint32_t(9)); }); });
}
}
Value g_101977 = ({ const Value t252780 = c2_101976; ({ const Value t252781[] = {TX(19)}; invoke(t252780, NM(41), SITE(162767), t252781, uint32_t(1)); }); });
(void)({ const Value t252782 = g_101977; ({ const Value t252783[] = {d_101971, Value(0.0), Value(0.0), d_101971, Value((-x02_101972)), Value((-y02_101973))}; invoke(t252782, NM(1069), SITE(162768), t252783, uint32_t(6)); }); });
(void)({ const Value t252784 = self; ({ const Value t252785[] = {g_101977, t_101966, X_101967, Y_101968, W9_101969, H6_101970}; invoke(t252784, NM(2010), SITE(162769), t252785, uint32_t(6)); }); });
(void)({ const Value t252788 = ({ const Value t252786 = F6_101965; ({ const Value t252787[] = {get(self, NM(2469), SITE(162770)), c2_101976, Value(x02_101972), Value(y02_101973)}; invoke(t252786, NM(691), SITE(162771), t252787, uint32_t(4)); }); }); set(self, NM(1429), t252788, SITE(162772)); t252788; });
return undefined;
}
// function 154761
Value w18159(const Call& c) { (void)c;   const Value x_103162 = c.fn->held_()[0];  Value s2_103330 = c[0]; Value q3_103331 = c[1]; 
return add(add(s2_103330, f18155(q3_103331, x_103162)), Value(7.0));
}
// function 155305
Value w18214(const Call& c) { (void)c;     Value v_103566 = c[0]; 
return element(v_103566, 0.0);
}
// act 157013
Value w18391(const Call& c) { (void)c;     Value x_103981 = c[0]; Value k_103982 = c[1]; 
if (equal(k_103982, TX(38))) {
(void)({ Value t258336 = get(x_103981, NM(196), SITE(168358)); ({ const double t258335 = ({ const double t258334 = 1.0; set(get(x_103981, NM(196), SITE(168356)), NM(3939), Value(t258334), SITE(168357)); t258334; }); set(t258336, NM(2056), Value(t258335), SITE(168359)); t258335; }); });
}
return undefined;
}
// none 157017
Value w18393(const Call& c) { (void)c;      
return TX(14876);
}
// log 157154
Value w18436(const Call& c) { (void)c;     Value x_104022 = c[0]; Value k_104023 = c[1]; 
return glue({TX(15047), (equal(k_104023, TX(14094)) ? TX(15048) : TX(15049))});
}
// tease 157223
Value w18462(const Call& c) { (void)c;      
return TX(15125);
}
// function 157611
Value w18567(const Call& c) { (void)c;     Value x_104151 = c[0]; 
return get(get(x_104151, NM(196), SITE(168604)), NM(2060), SITE(168605));
}
// the 157976
Value w18613(const Call& c) { Globals& G = *now_; (void)c;     Value i_104230 = c[0]; Value lent2_104231 = c[1]; 
return ({ const Value t258547 = ({ const bool t258545 = !truthy(lent2_104231); !t258545 ? Value(t258545) : ({ const Value t258544[] = {i_104230}; call(G.given_4935, undefined, t258544, uint32_t(1)); }); }); truthy(t258547) ? t258547 : add(TX(3364), ({ const Value t258546[] = {i_104230}; call(G.carName_4934, undefined, t258546, uint32_t(1)); })); });
}
// function 158629
Value w18738(const Call& c) { (void)c;     Value q2_104459 = c[0]; 
return Value((!equal(get(q2_104459, NM(158), SITE(168973)), TX(1279)) && !equal(get(q2_104459, NM(158), SITE(168974)), TX(3070))));
}
// function 158648
Value w18757(const Call& c) { (void)c;     Value x_104483 = c[0]; 
return Value(!equal(x_104483, TX(59)));
}
// evening 158936
Value w18856(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104571 = c[0]; Value t259174 = c[1]; if (t259174.undef()) t259174 = Value(1.0); Value n3_104572 = t259174; 
(void)({ const Value t259175[] = {Value(less(get(s2_104571, NM(2013), SITE(169139)), n3_104572, 3)), TX(2970)}; call(G.need2_5104, undefined, t259175, uint32_t(2)); });
(void)({ const Value t259176 = s2_104571; const Value t259178 = get(t259176, NM(2013), SITE(169140)); const double t259179 = (num(t259178) - num(n3_104572)); set(t259176, NM(2013), Value(t259179), SITE(169141)); t259179; });
(void)({ const Value t259180 = G.TALE_5184; ({ const Value t259181[] = {s2_104571}; invoke(t259180, NM(2024), SITE(169142), t259181, uint32_t(1)); }); });
return undefined;
}
// week 158951
Value w18859(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104576 = c[0]; 
(void)({ const Value t259191[] = {s2_104576}; call(G.free2_5105, undefined, t259191, uint32_t(1)); });
Value l_104577 = f5342(s2_104576);
for (Walk t259192(get(l_104577, NM(2145), SITE(169147))); t259192.next();) { Value id_104578 = t259192.now();
(void)({ const Value t259193 = G.A2_5108; ({ const Value t259194[] = {s2_104576, id_104578}; invoke(t259193, NM(2033), SITE(169148), t259194, uint32_t(2)); }); });
}
{ double k_104579 = 0.0;
for (; ({ double t259196 = k_104579; less(Value(t259196), get(l_104577, NM(2079), SITE(169149)), 0); }); (k_104579 = (k_104579 + 1.0))) {
(void)({ const Value t259197 = G.A2_5108; ({ const Value t259198[] = {s2_104576}; invoke(t259197, NM(257), SITE(169150), t259198, uint32_t(1)); }); });
} }
(void)f5432(s2_104576);
return undefined;
}
// function 159358
Value w18914(const Call& c) { (void)c;   const Value keep4_104751 = c.fn->held_()[0];  Value c2_104755 = c[0]; 
return ({ const Value t259889 = get(c2_104755, NM(2142), SITE(169627)); truthy(t259889) ? t259889 : Value((equal(c2_104755, keep4_104751) && (f5265(keep4_104751) < 1500.0))); });
}
// oneIn 160402
Value w18996(const Call& c) { Globals& G = *now_; (void)c;     Value p_104940 = c[0]; 
double n3_104941 = Jmax(2.0, Jround((1.0 / num(p_104940))));
return glue({TX(15862), ({ const Value t260528 = element(G.WORD2_5146, n3_104941); truthy(t260528) ? t260528 : ((n3_104941 < 18.0) ? TX(15863) : ((n3_104941 < 30.0) ? TX(15864) : TX(3324))); })});
}
// function 160925
Value w19058(const Call& c) { (void)c;   const Value c2_105074 = c.fn->held_()[0];  Value x_105075 = c[0]; 
return Value(({ Value t260964 = get(x_105075, NM(49), SITE(170695)); equal(t260964, get(c2_105074, NM(49), SITE(170696))); }));
}
// function 160981
Value w19095(const Call& c) { Globals& G = *now_; (void)c;     Value c3_105151 = c[0]; 
return ({ const Value t261374[] = {c3_105151}; call(G.winterCar_5156, undefined, t261374, uint32_t(1)); });
}
// function 161379
Value w19227(const Call& c) { (void)c;   const Value S37_105414 = c.fn->held_()[0]; const Value host4_105413 = c.fn->held_()[1];   
return f19225(76.0, ({ const Value t262447 = ({ Value t262444; t262444 = ({ const Value t262446 = ({ const Value t262445 = get(S37_105414, NM(1826), SITE(172239)); if (t262445.none()) goto L262443; get(t262445, NM(957), SITE(172240)); }); if (t262446.none()) goto L262443; get(t262446, NM(815), SITE(172241)); }); L262443: t262444; }); truthy(t262447) ? t262447 : Value(0.0); }), host4_105413);
}
// quiet 161469
Value w19245(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t262613; t262613 = ({ const Value t262614 = get(get(get(self, NM(3587), SITE(172482)), NM(631), SITE(172483)), NM(1826), SITE(172484)); if (t262614.none()) goto L262612; get(t262614, NM(2020), SITE(172485)); }); L262612: t262613; }))) {
return undefined;
}
(void)({ const Value t262615[] = {get(self, NM(208), SITE(172487))}; call(global(NM(2383), SITE(172486)), undefined, t262615, uint32_t(1)); });
(void)({ const double t262616 = 0.0; set(self, NM(208), Value(t262616), SITE(172488)); t262616; });
(void)({ const Value t262617 = get(get(self, NM(3587), SITE(172489)), NM(2245), SITE(172490)); ({ const Value t262618[] = {TX(1199), made(SHAPE(67), {Value(false)})}; invoke(t262617, NM(2366), SITE(172491), t262618, uint32_t(2)); }); });
(void)({ const bool t262619 = true; set(get(get(get(self, NM(3587), SITE(172492)), NM(631), SITE(172493)), NM(1826), SITE(172494)), NM(951), Value(t262619), SITE(172495)); t262619; });
(void)({ const Value t262620 = self; invoke(t262620, NM(38), SITE(172496), nullptr, uint32_t(0)); });
return undefined;
}
// lampOf2 162001
Value w19262(const Call& c) { Globals& G = *now_; (void)c;     Value t_105495 = c[0]; Value s2_105496 = c[1]; 
return listed({({ const Value t262628 = get(s2_105496, NM(3987), SITE(172498)); !t262628.none() ? t262628 : ({ const Value t262627[] = {t_105495}; call(G.dying_5211, undefined, t262627, uint32_t(1)); }); }), ({ const Value t262629 = get(s2_105496, NM(3988), SITE(172499)); !t262629.none() ? t262629 : Value(1.0); })});
}
// function 162085
Value w19293(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105554 = c[0]; 
double a2_105555 = ({ double t262763 = (std::sin((num(get(c2_105554, NM(147), SITE(172647))) * 1.1)) * 0.05); (t262763 + (({ Value t262762 = ({ const Value t262761 = get(get(c2_105554, NM(77), SITE(172648)), NM(1749), SITE(172649)); truthy(t262761) ? t262761 : Value(0.0); }); (num(t262762) * std::sin((num(get(c2_105554, NM(147), SITE(172650))) * 5.0))); }) * 0.4)); }); double L3_105556 = 1.05; double top3_105557 = Jmax(0.0, ({ Value t262765 = get(get(c2_105554, NM(549), SITE(172651)), NM(113), SITE(172652)); (num(t262765) - ({ double t262764 = G.HIGH5_5208; (t262764 * num(get(get(c2_105554, NM(549), SITE(172653)), NM(158), SITE(172654)))); })); })); Value X02_105558 = ({ const Value t262766 = c2_105554; ({ const Value t262767[] = {get(get(c2_105554, NM(663), SITE(172655)), NM(1572), SITE(172656))}; invoke(t262766, NM(108), SITE(172657), t262767, uint32_t(1)); }); });
(void)({ const Value t262768 = get(c2_105554, NM(236), SITE(172658)); ({ const Value t262769[] = {X02_105558, Value(top3_105557), Value(function(w19294, "", 1, {Value(L3_105556), c2_105554, Value(a2_105555)}, 2))}; invoke(t262768, NM(53), SITE(172659), t262769, uint32_t(3)); }); });
(void)({ Value t262772 = get(c2_105554, NM(77), SITE(172666)); ({ const Value t262771 = listed({add(get(get(c2_105554, NM(663), SITE(172660)), NM(1572), SITE(172661)), Value((std::sin(a2_105555) * 1.2))), Value(((({ double t262770 = (num(get(get(c2_105554, NM(549), SITE(172662)), NM(113), SITE(172663))) - top3_105557); (t262770 / num(get(get(c2_105554, NM(549), SITE(172664)), NM(158), SITE(172665)))); }) - L3_105556) - 0.2))}); set(t262772, NM(3994), t262771, SITE(172667)); t262771; }); });
return undefined;
}
// kettle 162981
Value w19433(const Call& c) { (void)c;     Value p_105869 = c[0]; Value t_105870 = c[1]; Value boil_105871 = c[2]; 
double j_105872 = (truthy(boil_105871) ? (std::sin((num(t_105870) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t263544 = p_105869; ({ const Value t263545[] = {Value(j_105872), Value(0.0), Value(function(w19434, "", 1, {}, 2))}; invoke(t263544, NM(447), SITE(173353), t263545, uint32_t(3)); }); });
{ double n3_105874 = 0.0;
for (; ({ double t263547 = n3_105874; (t263547 < (truthy(boil_105871) ? 5.0 : 2.0)); }); (n3_105874 = (n3_105874 + 1.0))) {
{
Value u_105875 = ({ double t263548 = (truthy(boil_105871) ? 0.9 : 0.28); double t263549 = n3_105874; f60(t_105870, t263548, t263549, Value((truthy(boil_105871) ? 5.0 : 2.0)), undefined); });
(void)({ const Value t263550 = p_105869; ({ const Value t263551[] = {Value(({ double t263553 = (0.3 + (num(u_105875) * (truthy(boil_105871) ? 0.3 : 0.06))); (t263553 + (0.02 * std::sin(({ double t263552 = (num(t_105870) * 2.0); (t263552 + n3_105874); })))); })), Value((0.16 + (num(u_105875) * 0.42))), Value((0.025 + (num(u_105875) * 0.09))), listed({Value(236.0), Value(238.0), Value(234.0)}), Value(({ double t263554 = (truthy(boil_105871) ? 0.5 : 0.22); (t263554 * std::sin((num(u_105875) * M_PI))); }))}; invoke(t263550, NM(329), SITE(173354), t263551, uint32_t(5)); }); });
}
} }
return undefined;
}
// parked 163324
Value w19452(const Call& c) { (void)c;     Value p_105933 = c[0]; Value V4_105934 = c[1]; Value P15_105935 = c[2]; 
return ({ const Value t263736 = p_105933; ({ const Value t263737[] = {({ const Value t263738 = V4_105934; ({ const Value t263739[] = {get(P15_105935, NM(154), SITE(173446))}; invoke(t263738, NM(108), SITE(173447), t263739, uint32_t(1)); }); }), Value(({ Value t263740 = get(V4_105934, NM(8), SITE(173448)); (num(t263740) - (0.32 * num(get(V4_105934, NM(158), SITE(173449))))); })), Value(function(w19453, "", 1, {P15_105935}, 2))}; invoke(t263736, NM(53), SITE(173450), t263737, uint32_t(3)); }); });
}
// posts2 163338
Value w19455(const Call& c) { Globals& G = *now_; (void)c;     Value p_105939 = c[0]; Value R4_105940 = c[1]; Value deck4_105941 = c[2]; Value near13_105942 = c[3]; Value t263761 = c[4]; if (t263761.undef()) t263761 = Value(0.0); Value t_105943 = t263761; 
for (Walk t263762(listed({Value((-1.0)), Value(1.0)})); t263762.next();) { Value d_105944 = t263762.now();
{
double a2_105945 = (num(d_105944) * num(add(R4_105940, Value(0.13))));
(void)({ const Value t263763 = p_105939; ({ const Value t263764[] = {Value(a2_105945), Value(0.16), Value(0.4)}; invoke(t263763, NM(330), SITE(173462), t263764, uint32_t(3)); }); });
(void)({ const Value t263765 = p_105939; ({ const Value t263766[] = {Value((a2_105945 - 0.15)), Value(0.0), Value(0.3), Value(0.025), (truthy(near13_105942) ? TX(16521) : TX(16522))}; invoke(t263765, NM(152), SITE(173463), t263766, uint32_t(5)); }); });
(void)({ const Value t263767 = p_105939; ({ const Value t263768[] = {Value((a2_105945 - 0.08)), Value(0.0), Value(0.16), Value(2.28), (truthy(near13_105942) ? ({ const Value t263769 = p_105939; ({ const Value t263770[] = {Value((a2_105945 - 0.08)), Value(0.0), Value((a2_105945 + 0.08)), Value(0.0), listed({Value(0.0), TX(16523)}), listed({Value(0.4), TX(16524)}), listed({Value(1.0), TX(16525)})}; invoke(t263769, NM(251), SITE(173464), t263770, uint32_t(7)); }); }) : TX(16526))}; invoke(t263767, NM(152), SITE(173465), t263768, uint32_t(5)); }); });
if (truthy(near13_105942)) {
{
(void)({ const Value t263771 = p_105939; ({ const Value t263772[] = {Value((a2_105945 - 0.022)), Value(0.1), Value(0.044), Value(2.08), TX(16527), Value(0.0)}; invoke(t263771, NM(152), SITE(173466), t263772, uint32_t(6)); }); });
{ double n3_105946 = 0.0;
for (; (n3_105946 < 26.0); (n3_105946 = (n3_105946 + 1.0))) {
{
double y_105947 = (0.12 + Jmod(({ double t263774 = (n3_105946 * 0.08); (t263774 + (num(deck4_105941) * 1.7)); }), 2.04));
(void)({ const Value t263775 = p_105939; ({ const Value t263776[] = {listed({listed({Value((a2_105945 - 0.02)), Value(y_105947)}), listed({Value((a2_105945 + 0.02)), Value((y_105947 + 0.03))})}), TX(16452), Value(0.01)}; invoke(t263775, NM(198), SITE(173467), t263776, uint32_t(3)); }); });
}
} }
(void)({ const Value t263777 = p_105939; ({ const Value t263778[] = {Value((a2_105945 - 0.1)), Value((num(deck4_105941) - 0.15)), Value(0.2), Value(0.17), TX(16512), Value(1.0), Value(0.015)}; invoke(t263777, NM(152), SITE(173468), t263778, uint32_t(7)); }); });
(void)({ const Value t263779 = p_105939; ({ const Value t263780[] = {Value(a2_105945), Value(2.24), Value(0.02), G.BRASS_5275}; invoke(t263779, NM(137), SITE(173469), t263780, uint32_t(4)); }); });
}
}
}
}
if (truthy(near13_105942)) {
{
(void)({ const Value t263781 = p_105939; ({ const Value t263782[] = {Value((num(add(R4_105940, Value(0.13))) - 0.065)), Value(1.5), Value(0.13), Value(0.1), TX(7165)}; invoke(t263781, NM(152), SITE(173470), t263782, uint32_t(5)); }); });
(void)({ const Value t263783 = p_105939; ({ const Value t263784[] = {TX(16528), add(R4_105940, Value(0.13)), Value(1.555), Value(0.034), TX(3868)}; invoke(t263783, NM(147), SITE(173471), t263784, uint32_t(5)); }); });
(void)({ const Value t263785 = p_105939; ({ const Value t263786[] = {TX(8866), add(R4_105940, Value(0.13)), Value(1.515), Value(0.034), TX(4111)}; invoke(t263785, NM(147), SITE(173472), t263786, uint32_t(5)); }); });
(void)({ const Value t263787 = p_105939; ({ const Value t263788[] = {Value((((-num(R4_105940)) - 0.13) - 0.035)), Value(1.28), Value(0.07), Value(0.12), TX(5474)}; invoke(t263787, NM(152), SITE(173473), t263788, uint32_t(5)); }); });
(void)({ const Value t263789 = p_105939; ({ const Value t263790[] = {Value(((-num(R4_105940)) - 0.13)), Value(1.365), Value(0.014), TX(4301), Value(0.0)}; invoke(t263789, NM(137), SITE(173474), t263790, uint32_t(5)); }); });
(void)({ const Value t263791 = p_105939; ({ const Value t263792[] = {Value(((-num(R4_105940)) - 0.13)), Value(1.315), Value(0.014), TX(3939), Value(0.0)}; invoke(t263791, NM(137), SITE(173475), t263792, uint32_t(5)); }); });
}
}
return undefined;
}
// function 163543
Value w19496(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106041 = c.fn->held_()[0];  Value p2_106047 = c[0]; 
(void)({ const Value t264038[] = {p2_106047, made(SHAPE(808), {get(c2_106041, NM(147), SITE(173683))})}; call(G.mouse_1734, undefined, t264038, uint32_t(2)); });
(void)({ const Value t264039 = p2_106047; ({ const Value t264040[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4304), TX(4030), Value(0.003)}; invoke(t264039, NM(152), SITE(173684), t264040, uint32_t(7)); }); });
return undefined;
}
// function 163905
Value w19572(const Call& c) { (void)c;     Value c2_106250 = c[0]; 
return Value((less(get(c2_106250, NM(127), SITE(174060)), Value(1.0), 3) && less(get(c2_106250, NM(127), SITE(174061)), Value(4.0), 0)));
}
// extras 163954
Value w19610(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_5344;
}
// function 165119
Value w19716(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_106518 = c.fn->held_()[0];  Value p_106519 = c[0]; 
return ({ const Value t265318[] = {p_106519, get(c2_106518, NM(147), SITE(174619)), get(c2_106518, NM(77), SITE(174620))}; call(G.machine_5366, undefined, t265318, uint32_t(3)); });
}
// load 167978
static Sleeper g20106(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_107508 = c[0]; Value place9_107509 = c[1]; 
if (truthy(({ const Value t267709 = ctx_107508; !truthy(t267709) ? t267709 : Value(!equal(ctx_107508, get(self, NM(2047), SITE(176309)))); }))) {
{
(void)({ const Value t267710 = self; invoke(t267710, NM(971), SITE(176310), nullptr, uint32_t(0)); });
(void)({ const Value t267711 = ctx_107508; set(self, NM(2047), t267711, SITE(176311)); t267711; });
(void)({ const Value t267712 = Value(object()); set(self, NM(1610), t267712, SITE(176312)); t267712; });
(void)({ const Value t267713 = null; set(self, NM(951), t267713, SITE(176313)); t267713; });
}
}
if ((({ Value t267715 = get(self, NM(1583), SITE(176314)); less(t267715, ({ const Value t267714 = global(NM(529), SITE(176315)); invoke(t267714, NM(966), SITE(176316), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(438), SITE(176317))))) {
co_return Value(false);
}
(void)({ const Value t267717 = add(({ const Value t267716 = get(self, NM(2744), SITE(176318)); truthy(t267716) ? t267716 : Value(0.0); }), Value(1.0)); set(self, NM(2744), t267717, SITE(176319)); t267717; });
{ Finally fin_267718([&] {
({ const Value t267719 = self; const Value t267721 = get(t267719, NM(2744), SITE(176320)); const double t267722 = (num(t267721) - 1.0); set(t267719, NM(2744), Value(t267722), SITE(176321)); t267722; });
});
bool t267725 = false; Value t267724; try {
(void)({ const Value t267727 = self; Value t267726 = get(t267727, NM(74), SITE(176322)); if (!truthy(t267726)) { t267726 = ({ const Value t267730 = ({ const Value t267728[] = {({ const Value t267729[] = {get(self, NM(3816), SITE(176325)), get(self, NM(113), SITE(176326))}; construct(global(NM(3320), SITE(176327)), t267729, uint32_t(2)); })}; call(global(NM(1234), SITE(176324)), undefined, t267728, uint32_t(1)); }); ({ const Value t267731[] = {Value(function(w20107, "", 1, {}, 2))}; invoke(t267730, NM(1245), SITE(176328), t267731, uint32_t(1)); }); }); set(t267727, NM(74), t267726, SITE(176323)); } t267726; });
Value d_107510 = ({ const Value t267732 = (co_await Wait{get(self, NM(74), SITE(176329))}); set(self, NM(16), t267732, SITE(176330)); t267732; }); Value want_107511 = (truthy(({ const Value t267735 = global(NM(169), SITE(176331)); ({ const Value t267736[] = {place9_107509}; invoke(t267735, NM(1492), SITE(176332), t267736, uint32_t(1)); }); })) ? place9_107509 : ({ const Value t267734 = place9_107509; !truthy(t267734) ? t267734 : ({ const Value t267733 = element(G.HERE2_5500, place9_107509); truthy(t267733) ? t267733 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t267737 = global(NM(2999), SITE(176333)); ({ const Value t267738[] = {({ const Value t267739 = get(d_107510, NM(560), SITE(176334)); ({ const Value t267740[] = {Value(function(w20108, "", 2, {want_107511, d_107510, self}, 2))}; invoke(t267739, NM(16), SITE(176335), t267740, uint32_t(1)); }); })}; invoke(t267737, NM(285), SITE(176336), t267738, uint32_t(1)); }); })});
Value p_107512 = get(self, NM(1668), SITE(176337));
(void)({ const Value t267741 = null; set(self, NM(1668), t267741, SITE(176338)); t267741; });
if (truthy(({ const Value t267744 = p_107512; !truthy(t267744) ? t267744 : Value(({ Value t267743 = get(p_107512, NM(962), SITE(176339)); less(t267743, ({ const Value t267742 = global(NM(529), SITE(176340)); invoke(t267742, NM(966), SITE(176341), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t267745 = self; ({ const Value t267746[] = {get(p_107512, NM(49), SITE(176342)), ({ Obj* t267747 = object(2); copyInto(t267747, get(p_107512, NM(137), SITE(176343))); t267747->put(NM(881), Value(Jmax(0.0, (({ Value t267749 = get(p_107512, NM(53), SITE(176344)); (num(t267749) - num(({ const Value t267748 = global(NM(529), SITE(176345)); invoke(t267748, NM(966), SITE(176346), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t267747}; })}; invoke(t267745, NM(994), SITE(176347), t267746, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t267723) { t267725 = true; t267724 = t267723.v; } if (t267725) { Value e_107516 = t267724;
(void)({ const Value t267750 = (truthy(get(self, NM(16), SITE(176349))) ? get(self, NM(74), SITE(176348)) : null); set(self, NM(74), t267750, SITE(176350)); t267750; });
for (Keys t267751(get(self, NM(950), SITE(176351))); t267751.next();) { Value k_107517 = t267751.now();
if (!truthy(element(get(self, NM(4036), SITE(176352)), k_107517))) {
(void)eraseAt(get(self, NM(950), SITE(176353)), k_107517);
}
}
(void)({ const Value t267753 = add(({ const Value t267752 = global(NM(529), SITE(176354)); invoke(t267752, NM(966), SITE(176355), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1583), t267753, SITE(176356)); t267753; });
(void)({ const Value t267754 = global(NM(2330), SITE(176357)); ({ const Value t267755[] = {TX(16910), get(self, NM(3816), SITE(176358)), e_107516}; invoke(t267754, NM(36), SITE(176359), t267755, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w20106(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20106(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// load 168318
static Sleeper g20137(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value c2_107597 = c[0]; Value room8_107598 = c[1]; Value only2_107599 = c[2]; 
Box* miss_107608 = box();
Value get_107600 = Value(function(w20138, "get", 2, {}, 2)); Value I2_107601 = ({ const Value t268048 = self; Value t268047 = get(t268048, NM(4039), SITE(176627)); if (!truthy(t268047)) { t268047 = get((co_await Wait{({ const Value t268049[] = {add(get(self, NM(4038), SITE(176629)), TX(16917)), TX(16918)}; call(get_107600, undefined, t268049, uint32_t(2)); })}), NM(3638), SITE(176630)); set(t268048, NM(4039), t268047, SITE(176628)); } t268047; }); Value mine5_107603 = (truthy(only2_107599) ? ({ const Value t268051 = ({ Arr* t268050 = array(1); spread(t268050, only2_107599); Value{t268050}; }); ({ const Value t268052[] = {Value(function(w20141, "", 1, {I2_107601}, 2))}; invoke(t268051, NM(490), SITE(176631), t268052, uint32_t(1)); }); }) : ({ const Value t268053 = global(NM(50), SITE(176632)); ({ const Value t268054[] = {I2_107601}; invoke(t268053, NM(458), SITE(176633), t268054, uint32_t(1)); }); })); Value s2_107604 = get(self, NM(146), SITE(176634)); Value new__107605 = Value(function(w20142, "new_", 1, {self}, 2));
Value l_107606 = ({ const Value t268056 = ({ const Value t268055[] = {mine5_107603}; call(new__107605, undefined, t268055, uint32_t(1)); }); ({ const Value t268057[] = {Value(function(w20144, "", 2, {I2_107601}, 2))}; invoke(t268056, NM(67), SITE(176635), t268057, uint32_t(1)); }); }); Value put7_107607 = Value(function(w20145, "put7", 2, {c2_107597, Value(reinterpret_cast<uint64_t>(miss_107608), 0), self}, 2));
miss_107608->v = Value(0.0);
Value some2_107609 = Value(function(w20146, "some2", 0, {l_107606, c2_107597, get_107600, put7_107607, Value(reinterpret_cast<uint64_t>(miss_107608), 0), self}, 2));
(void)(co_await Wait{({ const Value t268058 = global(NM(2999), SITE(176636)); ({ const Value t268059[] = {listed({call(some2_107609, undefined, nullptr, uint32_t(0)), call(some2_107609, undefined, nullptr, uint32_t(0)), call(some2_107609, undefined, nullptr, uint32_t(0))})}; invoke(t268058, NM(285), SITE(176637), t268059, uint32_t(1)); }); })});
Value theirs_107610 = ({ const Value t268062 = (truthy(only2_107599) ? ({ Arr* t268060 = array(1); spread(t268060, only2_107599); Value{t268060}; }) : ({ const Value t268061 = element(G.NEEDS_5518, room8_107598); truthy(t268061) ? t268061 : Value(array()); })); ({ const Value t268063[] = {Value(function(w20147, "", 1, {I2_107601}, 2))}; invoke(t268062, NM(52), SITE(176638), t268063, uint32_t(1)); }); });
if (truthy(({ const Value t268065 = ({ const Value t268064 = lengthOf(theirs_107610, SITE(176639)); !truthy(t268064) ? t268064 : Value(!truthy(get(s2_107604, NM(1934), SITE(176640)))); }); !truthy(t268065) ? t268065 : get(s2_107604, NM(597), SITE(176641)); }))) {
(void)(co_await Wait{({ const Value t268066 = s2_107604; ({ const Value t268067[] = {({ const Value t268068 = get(s2_107604, NM(78), SITE(176642)); !t268068.none() ? t268068 : TX(35); })}; invoke(t268066, NM(597), SITE(176643), t268067, uint32_t(1)); }); })});
}
for (Walk t268069(({ const Value t268070[] = {({ const Value t268071 = theirs_107610; ({ const Value t268072[] = {Value(function(w20148, "", 1, {s2_107604}, 2))}; invoke(t268071, NM(490), SITE(176644), t268072, uint32_t(1)); }); })}; call(new__107605, undefined, t268070, uint32_t(1)); })); t268069.next();) { Value n3_107630 = t268069.now();
if (equal(get(self, NM(2019), SITE(176645)), c2_107597)) {
{
Value b_107631 = (co_await Wait{({ const Value t268073 = s2_107604; ({ const Value t268074[] = {n3_107630}; invoke(t268073, NM(1234), SITE(176646), t268074, uint32_t(1)); }); })});
(void)({ const Value t268075[] = {n3_107630, ({ const Value t268080 = b_107631; !truthy(t268080) ? t268080 : (co_await Wait{({ const Value t268078 = f20139(({ const Value t268076 = b_107631; ({ const Value t268077[] = {Value(0.0)}; invoke(t268076, NM(226), SITE(176647), t268077, uint32_t(1)); }); }), c2_107597); ({ const Value t268079[] = {Value(function(w20149, "", 0, {}, 2))}; invoke(t268078, NM(2643), SITE(176648), t268079, uint32_t(1)); }); })}); })}; call(put7_107607, undefined, t268075, uint32_t(2)); });
}
} else {
(void)({ const Value t268081 = get(self, NM(2157), SITE(176649)); ({ const Value t268082[] = {n3_107630}; invoke(t268081, NM(516), SITE(176650), t268082, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t268083 = miss_107608->v; !truthy(t268083) ? t268083 : Value(equal(get(self, NM(2019), SITE(176651)), c2_107597)); }))) {
throw Thrown{({ const Value t268084[] = {add(miss_107608->v, TX(16919))}; construct(global(NM(1516), SITE(176652)), t268084, uint32_t(1)); })};
}
co_return undefined;
}
Value w20137(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20137(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 168326
Value w20141(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_107601 = c.fn->held_()[0];  Value k_107618 = c[0]; 
return ({ const Value t268098[] = {I2_107601, k_107618}; call(G.takes_5522, undefined, t268098, uint32_t(2)); });
}
// tick 168491
Value w20164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t268337 = c[0]; if (t268337.undef()) t268337 = Value(array()); Value alive2_107697 = t268337; 
Value c2_107698 = get(self, NM(2047), SITE(176872));
if (!truthy(c2_107698)) {
{
(void)({ const Value t268338 = get(self, NM(1382), SITE(176873)); invoke(t268338, NM(193), SITE(176874), nullptr, uint32_t(0)); });
(void)({ const Value t268339 = Value(object()); set(self, NM(1470), t268339, SITE(176875)); t268339; });
return undefined;
}
}
if (equal(({ Value t268341; t268341 = ({ const Value t268342 = get(self, NM(2048), SITE(176876)); if (t268342.none()) goto L268340; get(t268342, NM(3695), SITE(176877)); }); L268340: t268341; }), c2_107698)) {
(void)({ const Value t268343 = get(get(self, NM(2048), SITE(176878)), NM(657), SITE(176879)); ({ const Value t268344[] = {Value(({ Value t268345 = get(self, NM(657), SITE(176880)); (num(t268345) * num(get(self, NM(3781), SITE(176881)))); })), get(c2_107698, NM(3686), SITE(176882)), Value((less(get(self, NM(3781), SITE(176883)), Value(1.0), 0) ? 0.05 : 0.2))}; invoke(t268343, NM(3688), SITE(176884), t268344, uint32_t(3)); }); });
}
(void)({ const Value t268346 = get(c2_107698, NM(3686), SITE(176885)); set(self, NM(847), t268346, SITE(176886)); t268346; });
if (truthy(({ const Value t268347 = get(get(self, NM(1382), SITE(176887)), NM(192), SITE(176888)); !truthy(t268347) ? t268347 : Value(!truthy(get(self, NM(2132), SITE(176889)))); }))) {
(void)({ const Value t268349 = ({ const Value t268348[] = {Value(function(w20165, "", 0, {self}, 2)), Value(150.0)}; call(global(NM(2386), SITE(176890)), undefined, t268348, uint32_t(2)); }); set(self, NM(2132), t268349, SITE(176891)); t268349; });
}
for (Walk t268350(({ Arr* t268351 = array(1); spread(t268351, get(self, NM(1382), SITE(176892))); Value{t268351}; })); t268350.next();) { Value v_107699 = t268350.now();
{
if (truthy(get(v_107699, NM(955), SITE(176893)))) {
{
(void)({ const Value t268352 = get(self, NM(1382), SITE(176894)); ({ const Value t268353[] = {v_107699}; invoke(t268352, NM(516), SITE(176895), t268353, uint32_t(1)); }); });
continue;
}
}
Value own9_107700 = get(get(v_107699, NM(137), SITE(176896)), NM(984), SITE(176897)); Value a2_107701 = get(c2_107698, NM(3686), SITE(176898));
if (truthy(({ const Value t268356 = own9_107700; !truthy(t268356) ? t268356 : Value(!truthy(({ const Value t268354 = alive2_107697; ({ const Value t268355[] = {own9_107700}; invoke(t268354, NM(292), SITE(176899), t268355, uint32_t(1)); }); }))); }))) {
{
if (truthy(({ const Value t268358 = ({ const Value t268357 = get(own9_107700, NM(4046), SITE(176900)); truthy(t268357) ? t268357 : get(v_107699, NM(75), SITE(176901)); }); truthy(t268358) ? t268358 : Value(less(get(v_107699, NM(125), SITE(176902)), a2_107701, 1)); }))) {
(void)({ const Value t268359 = self; ({ const Value t268360[] = {v_107699, Value((truthy(get(own9_107700, NM(4046), SITE(176903))) ? 0.05 : 0.12))}; invoke(t268359, NM(940), SITE(176904), t268360, uint32_t(2)); }); });
}
continue;
}
}
if ((({ Value t268361 = get(v_107699, NM(125), SITE(176905)); less(t268361, add(a2_107701, Value(0.02)), 1); }) && ({ double t268364 = std::fabs(num(({ const Value t268362 = self; ({ const Value t268363[] = {v_107699}; invoke(t268362, NM(1219), SITE(176906), t268363, uint32_t(1)); }); }))); (t268364 > G.LATE5_5515); }))) {
{
(void)({ const Value t268365 = null; set(get(v_107699, NM(871), SITE(176907)), NM(3716), t268365, SITE(176908)); t268365; });
{ try {
(void)({ const Value t268367 = get(v_107699, NM(871), SITE(176909)); invoke(t268367, NM(971), SITE(176910), nullptr, uint32_t(0)); });
(void)({ const Value t268368 = get(v_107699, NM(251), SITE(176911)); invoke(t268368, NM(3623), SITE(176912), nullptr, uint32_t(0)); });
}
 catch (Thrown& t268366) { (void)t268366; 
} }
(void)({ const Value t268369 = self; ({ const Value t268370[] = {c2_107698, v_107699}; invoke(t268369, NM(1215), SITE(176913), t268370, uint32_t(2)); }); });
}
}
if (truthy(get(v_107699, NM(75), SITE(176914)))) {
{
double e_107702 = ({ double t268375 = ({ Value t268374 = ({ const Value t268371 = v_107699; invoke(t268371, NM(75), SITE(176915), nullptr, uint32_t(0)); }); (num(t268374) - num(({ const Value t268373 = ({ const Value t268372 = get(c2_107698, NM(4044), SITE(176916)); truthy(t268372) ? t268372 : get(c2_107698, NM(4045), SITE(176917)); }); truthy(t268373) ? t268373 : Value(0.0); }))); }); (t268375 - (num(get(v_107699, NM(882), SITE(176918))) / 2.0)); });
if ((e_107702 < 0.05)) {
{
Value s2_107703 = add(a2_107701, Value(Jmax(0.0, e_107702)));
(void)({ const Value t268376 = get(get(v_107699, NM(251), SITE(176919)), NM(657), SITE(176920)); ({ const Value t268377[] = {a2_107701}; invoke(t268376, NM(3687), SITE(176921), t268377, uint32_t(1)); }); });
(void)({ const Value t268378 = get(get(v_107699, NM(251), SITE(176922)), NM(657), SITE(176923)); ({ const Value t268379[] = {get(v_107699, NM(492), SITE(176924)), a2_107701}; invoke(t268378, NM(3711), SITE(176925), t268379, uint32_t(2)); }); });
(void)({ const Value t268380 = get(get(v_107699, NM(251), SITE(176926)), NM(657), SITE(176927)); ({ const Value t268381[] = {get(v_107699, NM(492), SITE(176928)), s2_107703}; invoke(t268380, NM(3711), SITE(176929), t268381, uint32_t(2)); }); });
(void)({ const Value t268382 = get(get(v_107699, NM(251), SITE(176930)), NM(657), SITE(176931)); ({ const Value t268383[] = {Value(0.0), add(s2_107703, get(v_107699, NM(882), SITE(176932)))}; invoke(t268382, NM(3712), SITE(176933), t268383, uint32_t(2)); }); });
{ try {
(void)({ const Value t268385 = get(v_107699, NM(871), SITE(176934)); ({ const Value t268386[] = {add(add(s2_107703, get(v_107699, NM(882), SITE(176935))), Value(0.02))}; invoke(t268385, NM(971), SITE(176936), t268386, uint32_t(1)); }); });
}
 catch (Thrown& t268384) { (void)t268384; 
} }
(void)({ const Value t268387 = get(self, NM(1382), SITE(176937)); ({ const Value t268388[] = {v_107699}; invoke(t268387, NM(516), SITE(176938), t268388, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 169141
Value w20260(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_107994 = c[0]; 
return ({ const Value t269564 = p_107994; ({ const Value t269565[] = {get(get(self, NM(2167), SITE(178130)), NM(2009), SITE(178131)), Value(0.0), Value(0.0), Value(0.085), TX(16948)}; invoke(t269564, NM(147), SITE(178132), t269565, uint32_t(5)); }); });
}
// frame 169367
Value w20322(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108138 = c[0]; 
Value s2_108139 = get(self, NM(377), SITE(178543)); Value n3_108140 = ({ const Value t270000 = ({ Value t269997; t269997 = ({ const Value t269998 = get(self, NM(3587), SITE(178544)); const Value t269999 = get(t269998, NM(2415), SITE(178545)); if (t269999.none()) goto L269996; call(t269999, t269998, nullptr, uint32_t(0)); }); L269996: t269997; }); !t270000.none() ? t270000 : Value(2.0); });
if (truthy(({ const Value t270006 = ({ const bool t270001 = !truthy(get(get(self, NM(107), SITE(178546)), NM(1909), SITE(178547))); t270001 ? Value(t270001) : get(global(NM(5), SITE(178548)), NM(979), SITE(178549)); }); truthy(t270006) ? t270006 : ({ Value t270003; t270003 = ({ const Value t270004 = get(self, NM(3587), SITE(178550)); const Value t270005 = get(t270004, NM(2908), SITE(178551)); if (t270005.none()) goto L270002; call(t270005, t270004, nullptr, uint32_t(0)); }); L270002: t270003; }); }))) {
return undefined;
}
(void)({ const Value t270007 = get(self, NM(930), SITE(178552)); ({ const Value t270008[] = {get(s2_108139, NM(435), SITE(178553))}; invoke(t270007, NM(388), SITE(178554), t270008, uint32_t(1)); }); });
if (!equal(n3_108140, get(s2_108139, NM(2415), SITE(178555)))) {
{
(void)({ const Value t270009 = n3_108140; set(s2_108139, NM(2415), t270009, SITE(178556)); t270009; });
(void)({ const bool t270010 = true; set(self, NM(1299), Value(t270010), SITE(178557)); t270010; });
}
}
if (!truthy(n3_108140)) {
{
Value at15_108142 = ({ const Value t270011 = listed({get(get(self, NM(154), SITE(178558)), NM(3576), SITE(178559)), get(get(self, NM(154), SITE(178560)), NM(3622), SITE(178561))}); invoke(t270011, NM(17), SITE(178562), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1299), SITE(178563))) && equal(at15_108142, get(self, NM(192), SITE(178564))))) {
return undefined;
}
(void)({ const Value t270012 = at15_108142; set(self, NM(192), t270012, SITE(178565)); t270012; });
(void)({ const Value t270013 = s2_108139; ({ const Value t270014[] = {Value(0.000001)}; invoke(t270013, NM(413), SITE(178566), t270014, uint32_t(1)); }); });
(void)({ const Value t270015 = s2_108139; invoke(t270015, NM(3388), SITE(178567), nullptr, uint32_t(0)); });
(void)({ const Value t270016 = s2_108139; invoke(t270016, NM(322), SITE(178568), nullptr, uint32_t(0)); });
(void)({ const bool t270017 = false; set(self, NM(1299), Value(t270017), SITE(178569)); t270017; });
return undefined;
}
}
Value wait_108141 = ({ const Value t270019 = add(({ const Value t270018 = get(self, NM(881), SITE(178570)); truthy(t270018) ? t270018 : Value(0.0); }), dt_108138); set(self, NM(881), t270019, SITE(178571)); t270019; });
if ((!truthy(get(self, NM(1299), SITE(178572))) && less(wait_108141, Value((truthy(({ const Value t270022 = ({ const Value t270021 = ({ const Value t270020 = get(s2_108139, NM(351), SITE(178573)); truthy(t270020) ? t270020 : get(s2_108139, NM(2167), SITE(178574)); }); truthy(t270021) ? t270021 : get(s2_108139, NM(2094), SITE(178575)); }); truthy(t270022) ? t270022 : Value(!truthy(get(get(s2_108139, NM(1366), SITE(178576)), NM(541), SITE(178577)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t270023 = 0.0; set(self, NM(881), Value(t270023), SITE(178578)); t270023; });
(void)({ const bool t270024 = false; set(self, NM(1299), Value(t270024), SITE(178579)); t270024; });
(void)({ const Value t270025 = s2_108139; ({ const Value t270026[] = {wait_108141}; invoke(t270025, NM(413), SITE(178580), t270026, uint32_t(1)); }); });
(void)({ const Value t270027 = s2_108139; invoke(t270027, NM(322), SITE(178581), nullptr, uint32_t(0)); });
if (({ bool t270030 = !!truthy(get(s2_108139, NM(351), SITE(178582))); !equal(Value(t270030), ({ const Value t270028 = get(get(self, NM(107), SITE(178583)), NM(18), SITE(178584)); ({ const Value t270029[] = {TX(16972)}; invoke(t270028, NM(2393), SITE(178585), t270029, uint32_t(1)); }); })); })) {
(void)({ const Value t270031 = self; invoke(t270031, NM(2009), SITE(178586), nullptr, uint32_t(0)); });
}
return undefined;
}
// spot5 169745
Value w20385(const Call& c) { (void)c;     Value P15_108299 = c[0]; Value m3_108300 = c[1]; 
return Value(({ Value t270269 = add(get(P15_108299, NM(152), SITE(178778)), Value(0.3)); Jmin(num(t270269), (num(get(P15_108299, NM(315), SITE(178779))) - num(m3_108300))); }));
}
// function 170036
Value w20423(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_108388 = c.fn->held_()[0];  Value id_108395 = c[0]; 
(void)({ Value t270518 = get(self, NM(2143), SITE(178970)); ({ const Value t270517 = ({ const Value t270516 = ({ Value t270514; t270514 = ({ const Value t270515 = element(G.BY_5480, id_108395); if (t270515.none()) goto L270513; element(t270515, 3.0); }); L270513: t270514; }); truthy(t270516) ? t270516 : TX(2); }); set(t270518, NM(2365), t270517, SITE(178971)); t270517; }); });
(void)({ Value t270520; t270520 = ({ const Value t270521 = app_108388; const Value t270522 = get(t270521, NM(2335), SITE(178972)); if (t270522.none()) goto L270519; ({ const Value t270523[] = {get(self, NM(527), SITE(178973)), id_108395}; call(t270522, t270521, t270523, uint32_t(2)); }); }); L270519: t270520; });
return undefined;
}
// arm3 170196
Value w20456(const Call& c) { (void)c;   const Value p_108481 = c.fn->held_()[0]; Box* arm3_108486 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value R4_108485 = c.fn->held_()[2];  Value a2_108487 = c[0]; Value b_108488 = c[1]; Value l_108489 = c[2]; Value d_108490 = c[3]; Value w_108491 = c[4]; 
if (less(l_108489, Value(0.16), 0)) {
return undefined;
}
Value e_108492 = listed({add(a2_108487, Value((std::cos(num(d_108490)) * num(l_108489)))), add(b_108488, Value((std::sin(num(d_108490)) * num(l_108489))))});
(void)({ const Value t270750 = p_108481; ({ const Value t270751[] = {listed({listed({a2_108487, b_108488}), e_108492}), TX(17052), w_108491}; invoke(t270750, NM(198), SITE(179149), t270751, uint32_t(3)); }); });
double n3_108493 = (less(l_108489, Value(0.9), 1) ? 3.0 : 2.0);
{ double i_108494 = 0.0;
for (; (i_108494 < n3_108493); (i_108494 = (i_108494 + 1.0))) {
(void)({ Arr* t270753 = array(4); spread(t270753, e_108492); t270753->push(Value((num(l_108489) * (0.62 + (0.16 * num(call(R4_108485, undefined, nullptr, uint32_t(0)))))))); t270753->push(({ Value t270755 = ({ Value t270754 = add(d_108490, Value(((i_108494 - ((n3_108493 - 1.0) / 2.0)) * 0.62))); add(t270754, Value(((num(call(R4_108485, undefined, nullptr, uint32_t(0))) - 0.5) * 0.4))); }); add(t270755, Value((((M_PI / 2.0) - num(d_108490)) * 0.08))); })); t270753->push(Value((num(w_108491) * 0.62))); const Value t270753r = call(arm3_108486->v, undefined, t270753->a, uint32_t(t270753->n)); keep(t270753); t270753r; });
} }
return undefined;
}
// box10 171282
Value f20588(Value a2_109052, Value b_109053, Value c3_109054, Value d_109055, Value col_109056, Value x_109034) { Globals& G = *now_; 
(void)({ const Value t272377 = col_109056; set(x_109034, NM(25), t272377, SITE(180319)); t272377; });
(void)({ const Value t272378 = x_109034; ({ const Value t272379[] = {a2_109052, b_109053, c3_109054, d_109055}; invoke(t272378, NM(44), SITE(180320), t272379, uint32_t(4)); }); });
(void)({ const Value t272380 = G.INK18_5653; set(x_109034, NM(173), t272380, SITE(180321)); t272380; });
(void)({ const double t272381 = 1.0; set(x_109034, NM(177), Value(t272381), SITE(180322)); t272381; });
(void)({ const Value t272382 = x_109034; ({ const Value t272383[] = {a2_109052, b_109053, c3_109054, d_109055}; invoke(t272382, NM(378), SITE(180323), t272383, uint32_t(4)); }); });
return undefined;
}
// text 172039
Value w20685(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109497 = c[0]; Value s2_109498 = c[1]; Value a2_109499 = c[2]; Value b_109500 = c[3]; Value size2_109501 = c[4]; Value w_109502 = c[5]; Value col_109503 = c[6]; Value t273381 = c[7]; if (t273381.undef()) t273381 = Value(600.0); Value bold_109504 = t273381; 
Value x_109505 = get(p_109497, NM(7), SITE(181102));
(void)({ const Value t273382 = glue({bold_109504, TX(7056)}); set(x_109505, NM(24), t273382, SITE(181103)); t273382; });
double wide4_109506 = ((num(get(({ const Value t273383 = x_109505; ({ const Value t273384[] = {s2_109498}; invoke(t273383, NM(26), SITE(181104), t273384, uint32_t(1)); }); }), NM(27), SITE(181105))) / 20.0) * num(size2_109501));
(void)({ const Value t273385 = p_109497; ({ const Value t273386[] = {s2_109498, a2_109499, b_109500, (less(Value(wide4_109506), w_109502, 1) ? Value(((num(size2_109501) * num(w_109502)) / wide4_109506)) : size2_109501), col_109503, TX(11), bold_109504}; invoke(t273385, NM(147), SITE(181106), t273386, uint32_t(7)); }); });
return undefined;
}
// function 172150
Value w20699(const Call& c) { (void)c;   const Value q2_109541 = c.fn->held_()[0];  Value o2_109548 = c[0]; 
return ({ const Value t273587 = o2_109548; ({ const Value t273588[] = {get(q2_109541, NM(135), SITE(181260)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(713), {get(q2_109541, NM(1049), SITE(181261))})}; invoke(t273587, NM(957), SITE(181262), t273588, uint32_t(5)); }); });
}
// cross 172435
Value w20735(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109672 = c[0]; Value n3_109673 = c[1]; Value u_109674 = c[2]; 
const Value t273949 = listOf(({ const Value t273948[] = {n3_109673}; call(G.cell2_5720, undefined, t273948, uint32_t(1)); })); Value x_109675 = element(t273949, 0.0); Value y_109676 = element(t273949, 1.0); Value W9_109677 = element(t273949, 2.0); Value h4_109678 = element(t273949, 3.0); double a2_109679 = (num(W9_109677) * 0.3); double b_109680 = (num(h4_109678) * 0.28);
for (Walk t273950(listed({listed({({ const Value t273952[] = {Value((num(u_109674) / 0.4))}; call(G.clamp51_5705, undefined, t273952, uint32_t(1)); }), listed({Value(({ double t273953 = (num(x_109675) - a2_109679); (t273953 + f20736(1.0, n3_109673, W9_109677)); })), ({ Value t273954 = add(y_109676, Value(b_109680)); add(t273954, Value(f20736(2.0, n3_109673, W9_109677))); })}), listed({({ Value t273955 = add(x_109675, Value(a2_109679)); add(t273955, Value(f20736(3.0, n3_109673, W9_109677))); }), Value(({ double t273956 = (num(y_109676) - b_109680); (t273956 + f20736(4.0, n3_109673, W9_109677)); }))})}), listed({({ const Value t273957[] = {Value(((num(u_109674) - 0.6) / 0.4))}; call(G.clamp51_5705, undefined, t273957, uint32_t(1)); }), listed({({ Value t273958 = add(x_109675, Value(a2_109679)); add(t273958, Value(f20736(5.0, n3_109673, W9_109677))); }), ({ Value t273959 = add(y_109676, Value(b_109680)); add(t273959, Value(f20736(6.0, n3_109673, W9_109677))); })}), listed({Value(({ double t273960 = (num(x_109675) - a2_109679); (t273960 + f20736(7.0, n3_109673, W9_109677)); })), Value(({ double t273961 = (num(y_109676) - b_109680); (t273961 + f20736(8.0, n3_109673, W9_109677)); }))})})})); t273950.next();) { const Value t273951 = listOf(t273950.now()); Value q2_109683 = element(t273951, 0.0); Value s2_109684 = element(t273951, 1.0); Value e_109685 = element(t273951, 2.0);
if (less(q2_109683, Value(0.0), 1)) {
(void)({ const Value t273962 = p_109672; ({ const Value t273963[] = {listed({s2_109684, listed({({ const Value t273964[] = {element(s2_109684, 0.0), element(e_109685, 0.0), q2_109683}; call(G.mix37_5706, undefined, t273964, uint32_t(3)); }), ({ const Value t273965[] = {element(s2_109684, 1.0), element(e_109685, 1.0), q2_109683}; call(G.mix37_5706, undefined, t273965, uint32_t(3)); })})}), TX(17444), Value(0.0042)}; invoke(t273962, NM(198), SITE(181514), t273963, uint32_t(3)); }); });
}
}
return undefined;
}
// cup3 172720
Value w20778(const Call& c) { (void)c;     Value p_109918 = c[0]; Value a2_109919 = c[1]; Value y_109920 = c[2]; Value c2_109921 = c[3]; 
return ({ const Value t274385 = p_109918; ({ const Value t274386[] = {a2_109919, y_109920, Value(function(w20779, "", 1, {c2_109921}, 2))}; invoke(t274385, NM(447), SITE(181770), t274386, uint32_t(3)); }); });
}
// back 172885
Value w20800(const Call& c) { Globals& G = *now_; (void)c;     Value p_110033 = c[0]; Value w_110034 = c[1]; Value h4_110035 = c[2]; 
(void)({ const Value t274661[] = {p_110033, w_110034, h4_110035, TX(17515), TX(17516)}; call(G.night10_5745, undefined, t274661, uint32_t(5)); });
{ double i_110036 = 0.0;
for (; (i_110036 < 16.0); (i_110036 = (i_110036 + 1.0))) {
(void)({ const Value t274663 = p_110033; ({ const Value t274664[] = {Value((i_110036 * 0.8)), Value((0.5 + (0.4 * num(({ const Value t274665[] = {Value(1.0), Value(i_110036)}; call(G.hash_228, undefined, t274665, uint32_t(2)); }))))), Value((0.5 + (0.3 * num(({ const Value t274666[] = {Value(2.0), Value(i_110036)}; call(G.hash_228, undefined, t274666, uint32_t(2)); }))))), TX(17517), Value(0.0)}; invoke(t274663, NM(137), SITE(181880), t274664, uint32_t(5)); }); });
} }
{ double i_110037 = 0.0;
for (; (i_110037 < 9.0); (i_110037 = (i_110037 + 1.0))) {
(void)({ const Value t274668 = p_110033; ({ const Value t274669[] = {Value(({ double t274671 = (0.6 + (i_110037 * 1.2)); (t274671 + (0.5 * num(({ const Value t274670[] = {Value(3.0), Value(i_110037)}; call(G.hash_228, undefined, t274670, uint32_t(2)); })))); })), Value((0.95 + (0.3 * num(({ const Value t274672[] = {Value(4.0), Value(i_110037)}; call(G.hash_228, undefined, t274672, uint32_t(2)); }))))), Value(0.05), Value(0.05), (truthy(Jmod(i_110037, 3.0)) ? TX(4152) : TX(17518)), Value(0.0)}; invoke(t274668, NM(152), SITE(181881), t274669, uint32_t(6)); }); });
} }
(void)({ const Value t274673 = p_110033; ({ const Value t274674[] = {Value((-0.1)), Value(0.3), add(w_110034, Value(0.2)), Value(0.32), TX(17519), Value(0.0)}; invoke(t274673, NM(152), SITE(181882), t274674, uint32_t(6)); }); });
(void)({ const Value t274675[] = {p_110033, w_110034, TX(17520), Value(0.34)}; call(G.tarmac2_5747, undefined, t274675, uint32_t(4)); });
(void)({ const Value t274676 = p_110033; ({ const Value t274677[] = {Value((-0.1)), Value(0.3), add(w_110034, Value(0.2)), Value(0.025), TX(3747), Value(0.0)}; invoke(t274676, NM(152), SITE(181883), t274677, uint32_t(6)); }); });
{ double a2_110038 = 0.3;
for (; less(Value(a2_110038), w_110034, 0); (void)(a2_110038 = (a2_110038 + 1.35))) {
(void)({ const Value t274679 = p_110033; ({ const Value t274680[] = {Value(a2_110038), Value(0.34), Value(0.07), Value(0.44), TX(4760)}; invoke(t274679, NM(152), SITE(181884), t274680, uint32_t(5)); }); });
} }
(void)({ const Value t274681 = p_110033; ({ const Value t274682[] = {Value((-0.1)), Value(0.62), add(w_110034, Value(0.2)), Value(0.17), ({ const Value t274683 = p_110033; ({ const Value t274684[] = {Value(0.0), Value(0.62), Value(0.0), Value(0.79), listed({Value(0.0), TX(4760)}), listed({Value(0.5), TX(4348)}), listed({Value(1.0), TX(1676)})}; invoke(t274683, NM(251), SITE(181885), t274684, uint32_t(7)); }); })}; invoke(t274681, NM(152), SITE(181886), t274682, uint32_t(5)); }); });
(void)({ const Value t274685 = p_110033; ({ const Value t274686[] = {Value((-0.1)), Value(0.695), add(w_110034, Value(0.2)), Value(0.02), TX(1687), Value(0.0)}; invoke(t274685, NM(152), SITE(181887), t274686, uint32_t(6)); }); });
(void)({ const Value t274687 = p_110033; ({ const Value t274688[] = {Value(0.42), Value(0.3), Value(0.07), Value(1.5), TX(4205)}; invoke(t274687, NM(152), SITE(181888), t274688, uint32_t(5)); }); });
(void)({ const Value t274689 = p_110033; ({ const Value t274690[] = {Value(1.12), Value(0.3), Value(0.07), Value(1.5), TX(4205)}; invoke(t274689, NM(152), SITE(181889), t274690, uint32_t(5)); }); });
(void)({ const Value t274691 = p_110033; ({ const Value t274692[] = {Value(0.2), Value(1.35), Value(1.2), Value(0.72), TX(17471), G.INK21_5726, Value(0.04)}; invoke(t274691, NM(152), SITE(181890), t274692, uint32_t(7)); }); });
(void)({ const Value t274693 = p_110033; ({ const Value t274694[] = {Value(0.25), Value(1.4), Value(1.1), Value(0.62), Value(0.0), TX(4208), Value(0.03), Value(0.02)}; invoke(t274693, NM(152), SITE(181891), t274694, uint32_t(8)); }); });
(void)({ const Value t274695 = p_110033; ({ const Value t274696[] = {TX(17521), Value(0.8), Value(1.6), Value(0.3), TX(17522)}; invoke(t274695, NM(147), SITE(181892), t274696, uint32_t(5)); }); });
return undefined;
}
// function 173006
Value w20813(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_110072 = truthy(c.fn->held_()[0]); const Value on13_110073 = c.fn->held_()[1];  Value p4_110078 = c[0]; 
(void)({ const Value t274842 = p4_110078; ({ const Value t274843[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t274844 = p4_110078; ({ const Value t274845[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17546)}), listed({Value(1.0), TX(17547)})}; invoke(t274844, NM(251), SITE(181945), t274845, uint32_t(6)); }); }), G.INK21_5726, Value(0.03)}; invoke(t274842, NM(152), SITE(181946), t274843, uint32_t(7)); }); });
(void)({ const Value t274846 = p4_110078; ({ const Value t274847[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_110072 ? TX(17548) : TX(17549)), G.INK21_5726, Value(0.03)}; invoke(t274846, NM(152), SITE(181947), t274847, uint32_t(7)); }); });
if (!dead2_110072) {
{
(void)({ const Value t274848 = p4_110078; ({ const Value t274849[] = {TX(17550), Value(0.28), Value(0.3), Value(0.11), TX(17551), TX(11), Value(600.0)}; invoke(t274848, NM(147), SITE(181948), t274849, uint32_t(7)); }); });
(void)({ const Value t274850 = p4_110078; ({ const Value t274851[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17552), Value(0.0)}; invoke(t274850, NM(152), SITE(181949), t274851, uint32_t(6)); }); });
}
} else {
if (less(on13_110073, Value(0.0), 1)) {
(void)({ const Value t274852 = p4_110078; ({ const Value t274853[] = {Value((0.28 - (0.18 * num(on13_110073)))), Value(0.33), Value((0.36 * num(on13_110073))), Value(0.008), TX(17553), Value(0.0)}; invoke(t274852, NM(152), SITE(181950), t274853, uint32_t(6)); }); });
}
}
(void)({ const Value t274854 = p4_110078; ({ const Value t274855[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5449), Value(0.02)}; invoke(t274854, NM(198), SITE(181951), t274855, uint32_t(3)); }); });
return undefined;
}
// live 173152
Value w20841(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_110125 = c.fn->held_()[0];  Value p_110129 = c[0]; Value t_110130 = c[1]; 
Value how_110131 = ({ const Value t274973 = ({ Value t274972 = G.PUMP2_5750; element(t274972, get(q2_110125, NM(1124), SITE(182003))); }); truthy(t274973) ? t274973 : Value(array()); }); Value like_110132 = made(SHAPE(1081), {({ const Value t274974 = get(q2_110125, NM(1625), SITE(182004)); !t274974.none() ? t274974 : Value(11.0); }), Value(1.0)}); Value L3_110133 = ({ const Value t274975[] = {like_110132}; call(G.long3_5738, undefined, t274975, uint32_t(1)); });
if (equal(element(how_110131, 0.0), TX(17567))) {
{
double X_110136 = (4.75 + (num(L3_110133) / 2.0)); double a2_110137 = (less(element(how_110131, 1.0), Value(0.0), 0) ? 4.35 : (X_110136 + ({ double t274976 = (num(L3_110133) * 0.5); (t274976 * num(element(how_110131, 1.0))); })));
(void)({ const Value t274977[] = {p_110129, get(q2_110125, NM(872), SITE(182005)), Value((2.0 - (num(({ const Value t274978[] = {get(q2_110125, NM(872), SITE(182006))}; call(G.long3_5738, undefined, t274978, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5740, undefined, t274977, uint32_t(4)); });
(void)({ const Value t274979 = p_110129; ({ const Value t274980[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5225), Value(0.03)}; invoke(t274979, NM(270), SITE(182007), t274980, uint32_t(3)); }); });
(void)({ const Value t274981[] = {p_110129, Value(2.42), TX(2925), made(SHAPE(2797), {t_110130, Value((-1.0)), TX(696), made(SHAPE(2798), {Value((0.1 * num(({ const Value t274982[] = {Value((num(t_110130) * 0.8))}; call(G.sin9_5731, undefined, t274982, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5736, undefined, t274981, uint32_t(4)); });
if (less(element(how_110131, 1.0), Value(0.0), 3)) {
(void)({ const Value t274983 = p_110129; ({ const Value t274984[] = {Value(0.0), Value(0.16), Value(function(w20842, "", 1, {Value(a2_110137), how_110131, t_110130}, 2))}; invoke(t274983, NM(447), SITE(182008), t274984, uint32_t(3)); }); });
}
(void)({ const Value t274985[] = {p_110129, like_110132, Value(X_110136), Value(1.0)}; call(G.auto_5740, undefined, t274985, uint32_t(4)); });
if (less(element(how_110131, 1.0), Value(0.0), 0)) {
(void)({ const Value t274986[] = {p_110129, Value(a2_110137), element(how_110131, 2.0), made(SHAPE(2794), {t_110130, element(how_110131, 3.0), (less(t_110130, Value(3.0), 0) ? TX(65) : ({ const Value t274987 = element(how_110131, 4.0); truthy(t274987) ? t274987 : TX(62); }))})}; call(G.man2_5736, undefined, t274986, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_110134 = equal(get(q2_110125, NM(1124), SITE(182009)), TX(1215)); double u_110135 = (slow5_110134 ? (num(t_110130) / 7.4) : ((num(t_110130) - 1.4) / 4.0));
if (((!truthy(element(how_110131, 0.0)) && (u_110135 > 0.0)) && (u_110135 < 1.0))) {
{
Value x_110139 = (slow5_110134 ? ({ const Value t274988[] = {Value(3.0), Value(9.0), Value(u_110135)}; call(G.mix38_5728, undefined, t274988, uint32_t(3)); }) : ({ const Value t274989[] = {Value(5.0), Value(14.0), Value((u_110135 * u_110135))}; call(G.mix38_5728, undefined, t274989, uint32_t(3)); }));
(void)({ const Value t274990 = p_110129; ({ const Value t274991[] = {get(like_110132, NM(135), SITE(182010)), x_110139, Value(0.22), Value(0.94), made(SHAPE(1612), {Value(1.0), Value(1.0), Value((num(x_110139) * 3.0))})}; invoke(t274990, NM(957), SITE(182011), t274991, uint32_t(5)); }); });
if ((equal(get(q2_110125, NM(1124), SITE(182012)), TX(17568)) && (u_110135 > 0.4))) {
(void)({ const Value t274992[] = {p_110129, t_110130, Value((num(x_110139) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_5743, undefined, t274992, uint32_t(11)); });
}
}
}
if (truthy(get(q2_110125, NM(3219), SITE(182013)))) {
(void)({ const Value t274993[] = {p_110129, Value(9.3), t_110130, Value((u_110135 > 1.0))}; call(G.boy_5751, undefined, t274993, uint32_t(4)); });
}
if (equal(element(how_110131, 0.0), TX(679))) {
(void)({ const Value t274994 = p_110129; ({ const Value t274995[] = {Value(0.0), Value(0.1), Value(function(w20843, "", 1, {t_110130}, 2))}; invoke(t274994, NM(447), SITE(182014), t274995, uint32_t(3)); }); });
}
if (equal(element(how_110131, 0.0), TX(17569))) {
(void)({ const Value t274996[] = {p_110129, t_110130, element(how_110131, 1.0), (less(element(how_110131, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t274997[] = {get(q2_110125, NM(872), SITE(182015))}; call(G.long3_5738, undefined, t274997, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t274998[] = {get(q2_110125, NM(872), SITE(182016))}; call(G.long3_5738, undefined, t274998, uint32_t(1)); })))))})})), made(SHAPE(4), {(less(t_110130, Value(3.6), 0) ? TX(4405) : TX(62)), Value((less(element(how_110131, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_5737, undefined, t274996, uint32_t(5)); });
}
(void)({ const Value t274999[] = {p_110129, get(q2_110125, NM(872), SITE(182017)), Value(((3.9 + (num(({ const Value t275000[] = {get(q2_110125, NM(872), SITE(182018))}; call(G.long3_5738, undefined, t275000, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5740, undefined, t274999, uint32_t(4)); });
(void)({ const Value t275001 = p_110129; ({ const Value t275002[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5225), Value(0.03)}; invoke(t275001, NM(270), SITE(182019), t275002, uint32_t(3)); }); });
(void)({ const Value t275003[] = {p_110129, Value(3.45), TX(2925), made(SHAPE(2799), {t_110130, TX(696), made(SHAPE(2798), {Value((0.14 * num(({ const Value t275004[] = {Value((num(t_110130) * 0.8))}; call(G.sin9_5731, undefined, t275004, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5736, undefined, t275003, uint32_t(4)); });
return undefined;
}
// film 173612
Value w20918(const Call& c) { (void)c;     Value q2_110327 = c[0]; 
return made(SHAPE(2813), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4449), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1187), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1187), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4440), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w20919, "back", 3, {}, 2)), Value(function(w20921, "live", 2, {}, 2))});
}
// function 173660
Value w20926(const Call& c) { (void)c;   const double u_110347 = num(c.fn->held_()[0]); const Value k_110346 = c.fn->held_()[1];  Value x_110348 = c[0]; Value m3_110349 = c[1]; 
{ double i_110350 = 0.0;
for (; (i_110350 < 5.0); (i_110350 = (i_110350 + 1.0))) {
{
double v_110351 = (u_110347 - (i_110350 * 0.05));
if ((v_110351 > 0.0)) {
(void)({ double t275610 = ((-(0.12 + ((v_110351 * 1.0) * num(k_110346)))) * num(m3_110349)); double t275611 = ((-((0.1 * i_110350) + ((0.7 * v_110351) * v_110351))) * num(m3_110349)); double t275612 = (((0.06 + (0.24 * v_110351)) * num(k_110346)) * num(m3_110349)); Value t275613 = listed({Value(222.0), Value(224.0), Value(222.0)}); f68(x_110348, Value(t275610), Value(t275611), t275612, t275613, Value(((0.7 * (1.0 - u_110347)) * Jmin(1.0, (v_110351 * 9.0)))), Value(i_110350)); });
}
}
} }
return undefined;
}
// lamppost 174431
Value w21020(const Call& c) { (void)c;     Value p_110663 = c[0]; Value a2_110664 = c[1]; Value y_110665 = c[2]; Value h4_110666 = c[3]; 
(void)({ const Value t276337 = p_110663; ({ const Value t276338[] = {listed({listed({a2_110664, y_110665}), listed({a2_110664, add(y_110665, h4_110666)}), listed({add(a2_110664, Value(0.5)), add(add(y_110665, h4_110666), Value(0.1))})}), TX(1687), Value(0.06)}; invoke(t276337, NM(270), SITE(182632), t276338, uint32_t(3)); }); });
(void)({ const Value t276339 = p_110663; ({ const Value t276340[] = {add(a2_110664, Value(0.36)), add(add(y_110665, h4_110666), Value(0.02)), Value(0.34), Value(0.1), TX(5617)}; invoke(t276339, NM(152), SITE(182633), t276340, uint32_t(5)); }); });
(void)({ const Value t276341 = p_110663; ({ const Value t276342[] = {add(a2_110664, Value(0.4)), add(y_110665, h4_110666), Value(0.26), Value(0.03), TX(17759), Value(0.0)}; invoke(t276341, NM(152), SITE(182634), t276342, uint32_t(6)); }); });
return undefined;
}
// live 175763
Value w21254(const Call& c) { Globals& G = *now_; (void)c;     Value p_111310 = c[0]; Value t_111311 = c[1]; Value q3_111312 = c[2]; 
double y_111313 = (num(get(q3_111312, NM(215), SITE(183463))) / 2.0); Value no_111314 = (equal(get(q3_111312, NM(946), SITE(183464)), TX(3275)) ? ({ const Value t278171[] = {({ const Value t278172[] = {q3_111312, t_111311}; call(G.now3_5830, undefined, t278172, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5683, undefined, t278171, uint32_t(3)); }) : Value(0.0)); Value yes_111315 = (equal(get(q3_111312, NM(946), SITE(183465)), TX(15067)) ? ({ const Value t278173[] = {({ const Value t278174[] = {q3_111312, t_111311}; call(G.now3_5830, undefined, t278174, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5683, undefined, t278173, uint32_t(3)); }) : Value(0.0)); double d_111316 = (0.012 * num(({ const Value t278175[] = {Value((num(t_111311) * 0.9))}; call(G.sin11_5784, undefined, t278175, uint32_t(1)); }))); double x_111317 = (0.3 - (0.05 * num(no_111314))); double e_111318 = (0.56 + (0.06 * num(yes_111315)));
(void)({ const Value t278176 = p_111310; ({ const Value t278177[] = {listed({listed({Value((x_111317 + 0.07)), Value((y_111313 - 0.055))}), listed({Value(e_111318), Value(((y_111313 - 0.05) + d_111316))}), listed({Value(e_111318), Value(((y_111313 - 0.025) + d_111316))}), listed({Value((x_111317 + 0.07)), Value((y_111313 - 0.03))})}), TX(17868), G.INK22_5781, Value(0.002)}; invoke(t278176, NM(236), SITE(183466), t278177, uint32_t(4)); }); });
{ double i_111319 = 1.0;
for (; (i_111319 < 12.0); (i_111319 = (i_111319 + 1.0))) {
(void)({ const Value t278179 = p_111310; ({ const Value t278180[] = {listed({listed({({ const Value t278181[] = {Value((x_111317 + 0.08)), Value(e_111318), Value((i_111319 / 12.0))}; call(G.mix39_5783, undefined, t278181, uint32_t(3)); }), Value((y_111313 - 0.03))}), listed({({ const Value t278182[] = {Value((x_111317 + 0.08)), Value(e_111318), Value((i_111319 / 12.0))}; call(G.mix39_5783, undefined, t278182, uint32_t(3)); }), Value(((y_111313 - 0.036) - (truthy(Jmod(i_111319, 2.0)) ? 0.0 : 0.006)))})}), TX(5385), Value(0.0014)}; invoke(t278179, NM(198), SITE(183467), t278180, uint32_t(3)); }); });
} }
(void)({ const Value t278183 = p_111310; ({ const Value t278184[] = {Value((e_111318 - 0.004)), Value(((y_111313 - 0.062) + d_111316)), Value(0.008), Value(0.042), TX(1712), G.INK22_5781, Value(0.001), Value(0.0014)}; invoke(t278183, NM(152), SITE(183468), t278184, uint32_t(8)); }); });
(void)({ double t278185 = (0.13 - (0.05 * num(no_111314))); f6273(p_111310, TX(4721), Value(t278185), Value((y_111313 - 0.02)), Value(0.06), 1.15, get(G.CUFF_5833, NM(2057), SITE(183469))); });
(void)({ const Value t278186 = p_111310; ({ const Value t278187[] = {Value(x_111317), Value(y_111313), Value(0.092), TX(18076), G.INK22_5781, Value(0.003)}; invoke(t278186, NM(137), SITE(183470), t278187, uint32_t(6)); }); });
(void)({ const Value t278188 = p_111310; ({ const Value t278189[] = {Value(x_111317), Value(y_111313), Value(0.07), TX(18077), TX(18078), Value(0.002)}; invoke(t278188, NM(137), SITE(183471), t278189, uint32_t(6)); }); });
(void)({ const Value t278190 = p_111310; ({ const Value t278191[] = {Value(x_111317), Value(y_111313), Value(0.02), TX(1712), G.INK22_5781, Value(0.002)}; invoke(t278190, NM(137), SITE(183472), t278191, uint32_t(6)); }); });
(void)({ const Value t278192 = p_111310; ({ const Value t278193[] = {listed({listed({Value(x_111317), Value(y_111313)}), listed({Value((x_111317 + (0.05 * num(({ const Value t278194[] = {Value((num(t_111311) * 0.2))}; call(G.cos10_5785, undefined, t278194, uint32_t(1)); }))))), Value((y_111313 + 0.05))})}), TX(1712), Value(0.009)}; invoke(t278192, NM(270), SITE(183473), t278193, uint32_t(3)); }); });
(void)({ const Value t278195 = p_111310; ({ const Value t278196[] = {TX(18079), Value(x_111317), Value((y_111313 - 0.05)), Value(0.03), TX(17788)}; invoke(t278195, NM(147), SITE(183474), t278196, uint32_t(5)); }); });
(void)({ Value t278199 = (truthy(yes_111315) ? TX(4753) : TX(228)); double t278200 = ({ double t278197 = (0.77 + (0.1 * num(no_111314))); (t278197 - (0.03 * num(yes_111315))); }); double t278201 = (((y_111313 - 0.05) + d_111316) - (0.04 * num(no_111314))); double t278202 = ((-0.05) + (0.1 * num(no_111314))); f6273(p_111310, t278199, Value(t278200), Value(t278201), Value(t278202), 1.05, ({ Obj* t278198 = object(2); copyInto(t278198, get(G.CUFF_5833, NM(2114), SITE(183475))); t278198->put(NM(139), Value((-1.0))); Value{t278198}; })); });
return undefined;
}
// function 176107
Value w21328(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111547 = c[0]; 
(void)({ const Value t278780 = p2_111547; ({ const Value t278781[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.19), TX(4115), G.INK22_5781, Value(0.012), Value(0.003)}; invoke(t278780, NM(152), SITE(183746), t278781, uint32_t(8)); }); });
(void)({ const Value t278782 = p2_111547; ({ const Value t278783[] = {Value((-0.05)), Value(0.19), Value(0.1), Value(0.02), TX(6244), G.INK22_5781, Value(0.004), Value(0.002)}; invoke(t278782, NM(152), SITE(183747), t278783, uint32_t(8)); }); });
(void)({ const Value t278784 = p2_111547; ({ const Value t278785[] = {TX(17834), Value(0.0), Value(0.06), Value(0.09), TX(17835)}; invoke(t278784, NM(147), SITE(183748), t278785, uint32_t(5)); }); });
return undefined;
}
// at15 176620
Value w21428(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_111864 = c.fn->held_()[0];  Value f3_111866 = c[0]; 
return ({ const Value t279557 = p_111864; ({ const Value t279558[] = {Value(0.0), get(self, NM(239), SITE(184213)), f3_111866}; invoke(t279557, NM(53), SITE(184214), t279558, uint32_t(3)); }); });
}
// function 176884
Value w21465(const Call& c) { Globals& G = *now_; (void)c;     Value __111933 = c[0]; Value n3_111934 = c[1]; 
return glue({Value(Jround(({ Value t279924 = ({ const Value t279923[] = {n3_111934}; call(G.num4_5854, undefined, t279923, uint32_t(1)); }); (num(t279924) * num(element(get(get(G.U_21, NM(581), SITE(184623)), NM(927), SITE(184624)), 0.0))); }))), TX(18299)});
}
// function 177239
Value w21517(const Call& c) { (void)c;   const Value c2_112008 = c.fn->held_()[0];  Value x_112013 = c[0]; 
return Value(({ Value t280388 = get(x_112013, NM(49), SITE(185102)); equal(t280388, get(c2_112008, NM(1971), SITE(185103))); }));
}
// function 177548
Value w21631(const Call& c) { (void)c;     Value c2_112281 = c[0]; 
return get(c2_112281, NM(2017), SITE(186067));
}
// set 177634
Value w21668(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112342 = c[0]; 
(void)({ const Value t281552 = get(self, NM(182), SITE(186330)); ({ const Value t281553[] = {o_112342}; invoke(t281552, NM(194), SITE(186331), t281553, uint32_t(1)); }); });
return undefined;
}
// function 177697
Value w21685(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112375 = c[0]; 
return ({ const Value t281640 = ({ const Value t281639 = ({ const Value t281638 = ({ Value t281637 = G.cars5_5875; element(t281637, get(c2_112375, NM(135), SITE(186394))); }); !truthy(t281638) ? t281638 : Value(less(get(c2_112375, NM(135), SITE(186395)), Value((-10.0)), 0)); }); !truthy(t281639) ? t281639 : Value(!truthy(get(c2_112375, NM(1985), SITE(186396)))); }); !truthy(t281640) ? t281640 : Value(!truthy(get(c2_112375, NM(1971), SITE(186397)))); });
}
// aid 179946
Value w22015(const Call& c) { Globals& G = *now_; (void)c;     Value a2_112761 = c[0]; 
return ({ const Value t283608[] = {a2_112761}; call(G.helped_5947, undefined, t283608, uint32_t(1)); });
}
// aBoost 180273
Value w22116(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.off2_6031, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if ((equal(get(G.S36_5897, NM(1047), SITE(188511)), TX(38)) && equal(call(G.phase_6058, undefined, nullptr, uint32_t(0)), Value(0.0)))) {
(void)call(G.aDown_6035, undefined, nullptr, uint32_t(0));
} else {
(void)f6332(Value(true));
}
return undefined;
}
void endOf52() {}
extern const Place PLACES52[] = {{(const void*)f50, "townfolk.js:57 h4"}, {(const void*)w50, "townfolk.js:57 h4"},
{(const void*)f54, "townfolk.js:66 disc"},
{(const void*)w121, "mould.js:27 fill"},
{(const void*)f269, "window.js:9 box10"},
{(const void*)w366, "road.js:159 function"},
{(const void*)w563, "figure.js:159 function"},
{(const void*)w604, "figure.js:208 case"},
{(const void*)w611, "figure.js:210 squeegee"},
{(const void*)w617, "figure.js:211 paper"},
{(const void*)f704, "fauna.js:196 necks"},
{(const void*)f719, "fauna.js:275 tint4"},
{(const void*)f723, "fauna.js:283 leg3"},
{(const void*)f749, "wildkin.js:96 s2"},
{(const void*)w771, "nature.js:22 function"},
{(const void*)w816, "stationroom.js:99 function"},
{(const void*)f894, "restplace.js:37 r"}, {(const void*)w894, "restplace.js:37 r"},
{(const void*)f920, "restplace.js:57 restCard"},
{(const void*)w976, "stationlocal.js:70 function"},
{(const void*)w998, "stationlocal.js:81 function"},
{(const void*)w1011, "stationlocal.js:93 function"},
{(const void*)g1025, "stationlocal.js:103 function"}, {(const void*)w1025, "stationlocal.js:103 function"},
{(const void*)g1139, "stationwild.js:11 cuff"}, {(const void*)w1139, "stationwild.js:11 cuff"},
{(const void*)w1586, "carforms.js:393 function"},
{(const void*)w1597, "bodylight.js:34 function"},
{(const void*)f1636, "carart.js:1220 f3"},
{(const void*)w1749, "carart.js:1498 coat3"},
{(const void*)f1785, "clouds.js:204 high4"},
{(const void*)f1882, "groundwork.js:21 stones"},
{(const void*)w1894, "roadpaint.js:17 function"},
{(const void*)w1903, "roadpaint.js:27 function"},
{(const void*)f1930, "roadpaint.js:61 to"},
{(const void*)w1940, "roadpaint.js:67 function"},
{(const void*)f2172, "roadview.js:526 box_"}, {(const void*)w2172, "roadview.js:526 box_"},
{(const void*)f2206, "roadview.js:596 herd"}, {(const void*)w2206, "roadview.js:596 herd"},
{(const void*)w2253, "roadview.js:696 function"},
{(const void*)f2313, "roadview.js:824 at15"},
{(const void*)f2325, "roadview.js:199 onGround"}, {(const void*)w2325, "roadview.js:199 onGround"},
{(const void*)f2357, "roadview.js:220 seaAt"}, {(const void*)w2357, "roadview.js:220 seaAt"},
{(const void*)f2403, "roadview.js:626 back5"}, {(const void*)w2403, "roadview.js:626 back5"},
{(const void*)w2415, "roadview.js:658 function"},
{(const void*)w2483, "alpsland.js:71 r"},
{(const void*)f2564, "nevadaland.js:46 put7"},
{(const void*)f2655, "nevadacanyon.js:54 parapet"},
{(const void*)w2662, "nevadacity.js:126 function"},
{(const void*)f2724, "africalittles.js:106 Q4"}, {(const void*)w2724, "africalittles.js:106 Q4"},
{(const void*)w2786, "stalls.js:55 function"},
{(const void*)w2813, "asiaview.js:94 function"},
{(const void*)f2899, "asiaplaces.js:59 open11"},
{(const void*)w2933, "asiaplaces.js:135 function"},
{(const void*)w2941, "africaplaces.js:35 function"},
{(const void*)w2998, "floridaview.js:81 function"},
{(const void*)f3051, "floridaplaces.js:54 blackwater"},
{(const void*)w3071, "floridaplaces.js:96 function"},
{(const void*)f3107, "moonlock.js:42 stop2"},
{(const void*)f3165, "mooncity.js:52 tube5"},
{(const void*)w3199, "mooncity.js:106 function"},
{(const void*)w3210, "mooncity.js:110 function"},
{(const void*)f3263, "mooncity.js:172 garden"},
{(const void*)f3325, "mooncity.js:234 streetPieces"},
{(const void*)w3344, "moonsky.js:16 function"},
{(const void*)w3396, "moonlockview.js:107 function"},
{(const void*)w3498, "japankit.js:157 function"},
{(const void*)f3591, "japantokyo.js:164 r"},
{(const void*)w3928, "earth.js:77 function"},
{(const void*)f4160, "stakes.js:11 P15"},
{(const void*)w4203, "form3.js:39 function"},
{(const void*)f4311, "form3.js:170 from3"},
{(const void*)f4395, "loose.js:31 blaze"},
{(const void*)f4440, "meet.js:47 indoors"},
{(const void*)f4504, "lines.js:7 X"},
{(const void*)f4538, "tokyo.js:41 O2"},
{(const void*)w4742, "solid.js:77 function"},
{(const void*)w4787, "solid.js:130 function"},
{(const void*)f4883, "traffic.js:590 suited"},
{(const void*)w4911, "rows.js:8 function"},
{(const void*)w4919, "moonview.js:28 function"},
{(const void*)w4940, "pools.js:20 function"},
{(const void*)f4954, "rear.js:55 show2"},
{(const void*)f4976, "fork.js:14 dim15"},
{(const void*)w5025, "order.js:10 function"},
{(const void*)w5102, "builder.js:66 function"},
{(const void*)f5212, "story.js:541 joining"},
{(const void*)f5274, "career.js:283 entrants"},
{(const void*)w5297, "career.js:363 ptip"},
{(const void*)w5344, "career.js:506 function"},
{(const void*)w5425, "career.js:845 function"},
{(const void*)w5431, "career.js:857 function"},
{(const void*)f5432, "career.js:863 endWeek"},
{(const void*)w5463, "career.js:923 function"},
{(const void*)w5479, "career.js:928 function"},
{(const void*)w5507, "shopcal.js:15 function"},
{(const void*)f5510, "shopyard.js:6 yard2"},
{(const void*)w5515, "shopyard.js:8 function"},
{(const void*)w5683, "shopollie.js:92 function"},
{(const void*)w5795, "shophome.js:64 function"},
{(const void*)w5854, "shopshed.js:123 function"},
{(const void*)w5856, "shopshed.js:128 view"},
{(const void*)f6053, "shopacts.js:34 brakes"}, {(const void*)w6053, "shopacts.js:34 brakes"},
{(const void*)w6080, "shopacts.js:62 function"},
{(const void*)w6099, "shopacts.js:91 function"},
{(const void*)w6173, "shopdeal.js:66 view"},
{(const void*)f6261, "tin.js:23 add10"},
{(const void*)f6264, "storynear.js:37 head5"},
{(const void*)w6420, "tune.js:28 tankOf"},
{(const void*)w6495, "draw.js:190 function"},
{(const void*)w6509, "draw.js:215 clear"},
{(const void*)w6585, "dials2.js:82 back"},
{(const void*)w6714, "dials2.js:414 function"},
{(const void*)w6822, "dials.js:148 weave"},
{(const void*)w6903, "dials.js:340 live"},
{(const void*)w6905, "dials.js:344 back"},
{(const void*)w6938, "dials.js:404 back"},
{(const void*)w6994, "dials.js:458 P"},
{(const void*)w7069, "clocks.js:40 function"},
{(const void*)w7189, "report.js:17 function"},
{(const void*)w7236, "ready.js:21 function"},
{(const void*)w7355, "townfolk.js:30 function"},
{(const void*)w7386, "leafwork.js:10 area"},
{(const void*)w7461, "waterface.js:29 still3"},
{(const void*)w7513, "germanyview.js:116 far2"},
{(const void*)w7552, "germanydom.js:8 shape2"},
{(const void*)w7614, "pumproofs.js:20 h"},
{(const void*)w7643, "pumproofs.js:40 topSide"},
{(const void*)w7811, "alpsview.js:155 forester"},
{(const void*)w7832, "germanysights.js:11 afloat"},
{(const void*)w7916, "germanyland.js:8 mesa"},
{(const void*)w7978, "germanyland.js:144 firstOld"},
{(const void*)w7985, "germanyland.js:164 r"},
{(const void*)w7989, "germanyland.js:170 function"},
{(const void*)w8067, "germanylittles.js:85 busker"},
{(const void*)w8104, "europe.js:29 species"},
{(const void*)w8109, "europe.js:56 species"},
{(const void*)w8139, "roadlean.js:13 at2"},
{(const void*)w8170, "roadcars.js:81 box"},
{(const void*)w8303, "roadclose.js:85 function"},
{(const void*)w8533, "figure.js:47 doze"},
{(const void*)w8547, "figure.js:61 fiddle"},
{(const void*)w8710, "roadside.js:59 cap4"},
{(const void*)w8724, "roadside.js:87 function"},
{(const void*)w8749, "roadyard.js:54 bodyOf2"},
{(const void*)w8783, "stationroom.js:26 function"},
{(const void*)w8796, "stationroom.js:54 busy3"},
{(const void*)w8797, "stationroom.js:54 function"},
{(const void*)f8882, "roadstop.js:130 at15"},
{(const void*)w8887, "roadstop.js:135 bring"},
{(const void*)w8955, "stationlocal.js:40 group"},
{(const void*)w9097, "stationlife.js:45 function"},
{(const void*)w9248, "stationlife.js:229 function"},
{(const void*)w9253, "stationlife.js:242 function"},
{(const void*)f9255, "stationlife.js:246 X"}, {(const void*)w9255, "stationlife.js:246 X"},
{(const void*)w9274, "stationlife.js:259 stream"},
{(const void*)w9296, "stationlife.js:263 bucket"},
{(const void*)w9435, "paint.js:107 ruby"},
{(const void*)w9520, "carart.js:1345 function"},
{(const void*)w9629, "roadage.js:76 function"},
{(const void*)w9806, "weather.js:75 turn"},
{(const void*)w9846, "wild.js:12 when"},
{(const void*)w9915, "wild.js:135 function"},
{(const void*)w9998, "shopthings.js:16 P22"},
{(const void*)w10021, "shopthings.js:38 clip"},
{(const void*)w10156, "outside.js:8 fetchOut"},
{(const void*)w10175, "roaddust.js:28 put7"},
{(const void*)w10199, "light.js:10 css2"},
{(const void*)w10249, "roadview.js:41 constructor"},
{(const void*)w10409, "alpsvillage.js:18 function"},
{(const void*)w10427, "alpsvillage.js:67 coaster"},
{(const void*)f10432, "alpsvillage.js:69 P15"},
{(const void*)w10471, "alpsland.js:29 function"},
{(const void*)w10567, "alpslittles.js:72 flock"},
{(const void*)w10571, "alpslittles.js:79 skischool"},
{(const void*)w10581, "alps.js:9 function"},
{(const void*)w10607, "tow.js:7 ready5"},
{(const void*)w10736, "nevadaview.js:280 bikers"},
{(const void*)w10740, "nevadaview.js:285 verse"},
{(const void*)w10876, "nevadacanyon.js:21 river"},
{(const void*)w10885, "nevadathird.js:4 warm9"},
{(const void*)w10912, "nevadasights.js:22 fighter"},
{(const void*)w10996, "nevadasights.js:119 granitecape"},
{(const void*)w10998, "nevadasights.js:123 hangars"},
{(const void*)w11030, "nevadasights.js:155 function"},
{(const void*)w11092, "nevadalittles.js:66 cairns"},
{(const void*)w11100, "nevadalittles.js:80 limo"},
{(const void*)w11135, "nevadalittles.js:121 logpile"},
{(const void*)w11251, "nevadacity.js:114 function"},
{(const void*)w11373, "africalittles.js:34 giraffes"},
{(const void*)w11446, "africalittles.js:88 safaristop"},
{(const void*)w11545, "africaview.js:155 look2"},
{(const void*)w11553, "africaview.js:165 function"},
{(const void*)w11642, "africamarket.js:46 fruits"},
{(const void*)w11733, "asiaview.js:197 plant4"},
{(const void*)w11815, "asiaview.js:355 washing"},
{(const void*)w11895, "asiaplaces.js:183 hillvilla"},
{(const void*)w11937, "asiaplaces.js:229 cabbages"},
{(const void*)w11944, "asiaplaces.js:239 tapper"},
{(const void*)w11970, "africaplaces.js:17 ridge4"},
{(const void*)w12105, "africa.js:32 capeGreen"},
{(const void*)w12128, "africa.js:97 species"},
{(const void*)w12133, "africa.js:117 dry"},
{(const void*)w12208, "asiabazaar.js:61 tree2"},
{(const void*)w12233, "asia.js:11 wood"},
{(const void*)w12548, "floridaplaces.js:192 function"},
{(const void*)f12583, "floridaplaces.js:222 axle"},
{(const void*)w12649, "floridaplaces.js:292 function"},
{(const void*)w12758, "moonlock.js:20 lockAt"},
{(const void*)w12779, "moonplace.js:25 chapter"},
{(const void*)w12892, "moontown.js:64 easel"},
{(const void*)w12918, "moontown.js:96 frisbee"},
{(const void*)w13158, "dreamview.js:99 blinker"},
{(const void*)w13190, "dreamview.js:143 golfer"},
{(const void*)w13525, "japanlittles.js:61 schoolkids"},
{(const void*)w13556, "japanlittles.js:90 yukatas"},
{(const void*)w13643, "japanview.js:37 draw"},
{(const void*)w13678, "japan.js:55 species"},
{(const void*)w13859, "rails.js:9 constructor"},
{(const void*)f13879, "rails.js:30 quad2"},
{(const void*)w13981, "sites.js:94 crop"},
{(const void*)w13994, "sites.js:115 container"},
{(const void*)w14006, "sites.js:133 bars"},
{(const void*)w14041, "sites.js:171 up"},
{(const void*)f14074, "sites.js:234 people9"},
{(const void*)w14079, "sites.js:254 function"},
{(const void*)w14210, "moon.js:74 function"},
{(const void*)w14227, "moon.js:87 hall"},
{(const void*)w14243, "moon.js:101 o"},
{(const void*)w14259, "moon.js:114 function"},
{(const void*)f14280, "moon.js:130 add10"},
{(const void*)f14377, "moon.js:173 left"},
{(const void*)w14417, "moon.js:235 function"},
{(const void*)w14450, "form3.js:88 convex"},
{(const void*)w14492, "meet.js:1 feet"},
{(const void*)w14499, "meet.js:1 wall"},
{(const void*)w14573, "wetland.js:8 levelOf"},
{(const void*)w14730, "scene.js:193 grove"},
{(const void*)w14849, "scene.js:323 function"},
{(const void*)w14871, "scene.js:366 function"},
{(const void*)g14907, "sky.js:13 making"}, {(const void*)w14907, "sky.js:13 making"},
{(const void*)w15063, "traffic.js:181 back"},
{(const void*)w15158, "traffic.js:342 tape"},
{(const void*)w15245, "traffic.js:493 L3"},
{(const void*)w15356, "traffic.js:666 face"},
{(const void*)w15377, "eight.js:12 function"},
{(const void*)w15506, "young.js:268 draw"},
{(const void*)w15573, "street.js:15 pane6"},
{(const void*)w15631, "street.js:542 draw"},
{(const void*)w15662, "icons.js:139 front"},
{(const void*)w15690, "icons.js:470 front"},
{(const void*)f15692, "icons.js:496 X"},
{(const void*)w15699, "icons.js:576 draw"},
{(const void*)f15774, "cars3.js:459 q2"},
{(const void*)w15782, "cars2.js:86 rear"},
{(const void*)w15899, "hoods.js:82 draw"},
{(const void*)w15912, "hoods.js:96 draw"},
{(const void*)w15919, "hoods.js:102 draw"},
{(const void*)w16175, "others.js:16 function"},
{(const void*)w16208, "fall.js:14 function"},
{(const void*)w16214, "fall.js:35 trail"},
{(const void*)w16238, "hall.js:9 function"},
{(const void*)w16305, "view.js:87 bodies"},
{(const void*)f16328, "view.js:143 front6"},
{(const void*)w16466, "cars2.js:3 crank5"},
{(const void*)w16485, "cab.js:11 aside4"},
{(const void*)w16561, "heat.js:10 step"},
{(const void*)w16628, "scene.js:252 walk3"},
{(const void*)w16697, "scene.js:497 towing"},
{(const void*)w16715, "scene.js:597 hole"},
{(const void*)w16719, "scene.js:603 seam"},
{(const void*)w16720, "scene.js:604 panelled"},
{(const void*)w16756, "scene.js:685 function"},
{(const void*)w16821, "ride.js:27 showing"},
{(const void*)w17068, "crowd.js:244 function"},
{(const void*)w17103, "crowd.js:293 beds"},
{(const void*)w17142, "surroundlife.js:39 function"},
{(const void*)w17231, "surroundlife.js:133 function"},
{(const void*)w17310, "surroundlife.js:206 function"},
{(const void*)w17343, "surround.js:41 function"},
{(const void*)w17350, "surround.js:48 function"},
{(const void*)w17365, "surround.js:63 function"},
{(const void*)w17375, "surround.js:74 function"},
{(const void*)w17381, "surround.js:80 function"},
{(const void*)w17479, "surround.js:166 function"},
{(const void*)w17492, "surround.js:186 wave"},
{(const void*)w17565, "station.js:37 sounding"},
{(const void*)w17608, "station.js:127 function"},
{(const void*)w17631, "station.js:155 function"},
{(const void*)w17657, "station.js:213 stop"},
{(const void*)w17658, "station.js:213 function"},
{(const void*)w17796, "announcer.js:113 function"},
{(const void*)f17827, "stage.js:45 act5"},
{(const void*)w17874, "stage.js:156 function"},
{(const void*)w17881, "stage.js:167 pane"},
{(const void*)w18159, "tour.js:223 function"},
{(const void*)w18214, "hello.js:35 function"},
{(const void*)w18391, "story.js:178 act"},
{(const void*)w18393, "story.js:180 none"},
{(const void*)w18436, "story.js:260 log"},
{(const void*)w18462, "story.js:300 tease"},
{(const void*)w18567, "story.js:486 function"},
{(const void*)w18613, "career.js:79 the"},
{(const void*)w18738, "career.js:406 function"},
{(const void*)w18757, "career.js:416 function"},
{(const void*)w18856, "career.js:545 evening"},
{(const void*)w18859, "career.js:550 week"},
{(const void*)w18914, "career.js:591 function"},
{(const void*)w18996, "career.js:815 oneIn"},
{(const void*)w19058, "career.js:980 function"},
{(const void*)w19095, "career.js:1007 function"},
{(const void*)w19227, "careerrun.js:85 function"},
{(const void*)w19245, "careerrun.js:117 quiet"},
{(const void*)w19262, "shoprudy.js:59 lampOf2"},
{(const void*)w19293, "shoprudy.js:72 function"},
{(const void*)w19433, "shopollie.js:31 kettle"},
{(const void*)w19452, "shopollie.js:81 parked"},
{(const void*)w19455, "shopollie.js:82 posts2"},
{(const void*)w19496, "shopollie.js:110 function"},
{(const void*)w19572, "shopollie.js:191 function"},
{(const void*)w19610, "shopdrive.js:1 extras"},
{(const void*)w19716, "shophome.js:91 function"},
{(const void*)g20106, "shopvoice.js:36 load"}, {(const void*)w20106, "shopvoice.js:36 load"},
{(const void*)g20137, "shopsound.js:29 load"}, {(const void*)w20137, "shopsound.js:29 load"},
{(const void*)w20141, "shopsound.js:30 function"},
{(const void*)w20164, "shopsound.js:57 tick"},
{(const void*)w20260, "shop.js:106 function"},
{(const void*)w20322, "shopview.js:53 frame"},
{(const void*)w20385, "shopbig.js:9 spot5"},
{(const void*)w20423, "shopfilm.js:37 function"},
{(const void*)w20456, "firstplaces.js:18 arm3"},
{(const void*)f20588, "firstevening.js:105 box10"},
{(const void*)w20685, "tin.js:59 text"},
{(const void*)w20699, "tin.js:87 function"},
{(const void*)w20735, "lastweek.js:48 cross"},
{(const void*)w20778, "weekcard.js:33 cup3"},
{(const void*)w20800, "weekcard.js:65 back"},
{(const void*)w20813, "weekcard.js:84 function"},
{(const void*)w20841, "weekcard.js:105 live"},
{(const void*)w20918, "weekcard.js:155 film"},
{(const void*)w20926, "weekcard.js:161 function"},
{(const void*)w21020, "storyart.js:33 lamppost"},
{(const void*)w21254, "storyart.js:179 live"},
{(const void*)w21328, "storyart.js:204 function"},
{(const void*)w21428, "storyart.js:267 at15"},
{(const void*)w21465, "careerview.js:12 function"},
{(const void*)w21517, "careerview.js:119 function"},
{(const void*)w21631, "careerview.js:250 function"},
{(const void*)w21668, "storyvoice.js:16 set"},
{(const void*)w21685, "main.js:21 function"},
{(const void*)w22015, "main.js:466 aid"},
{(const void*)w22116, "main.js:511 aBoost"},
{(const void*)endOf52, nullptr}};
extern const size_t PLACED52 = sizeof PLACES52 / sizeof(Place);
