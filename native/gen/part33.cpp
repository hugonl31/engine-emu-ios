#include "game.hpp"
// roof 8386
Value w104(const Call& c) { (void)c;   const Value snow2_7189 = c.fn->held_()[0]; const Value mat5_7184 = c.fn->held_()[1];  Value q2_7234 = c[0]; 
return ({ const Value t972 = snow2_7189; truthy(t972) ? t972 : ({ const Value t970 = ({ const Value t969 = get(mat5_7184, NM(230), SITE(683)); truthy(t969) ? t969 : mat5_7184; }); ({ const Value t971[] = {q2_7234}; call(t970, undefined, t971, uint32_t(1)); }); }); });
}
// function 13073
Value w235(const Call& c) { (void)c;   const Value a2_8422 = c.fn->held_()[0]; Box* x_8448 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double b_8423 = num(c.fn->held_()[2]);  const Value t3509 = listOf(c[0]); Value u_8451 = element(t3509, 0.0); Value v_8452 = element(t3509, 1.0); 
return listed({add(add(a2_8422, x_8448->v), u_8451), add(Value(b_8423), v_8452)});
}
// function 16974
Value w276(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_8730 = c.fn->held_()[0]; const Value floor9_8742 = c.fn->held_()[1]; Box* trend_8741 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R3_8727 = c.fn->held_()[3]; Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_8725 = c.fn->held_()[5];  Value x2_8811 = c[0]; Value i_8812 = c[1]; 
double w_8813 = ({ double t4498 = ({ Value t4497 = ({ const Value t4495[] = {x2_8811, Value(0.0), Value(2500.0)}; call(G.ease_28, undefined, t4495, uint32_t(3)); }); (num(t4497) * num(({ const Value t4496[] = {Value((num(L2_8730) - num(x2_8811))), Value(0.0), Value(2500.0)}; call(G.ease_28, undefined, t4496, uint32_t(3)); }))); }); (t4498 * num(f274(x2_8811, seed2_8658, id_8725))); });
return Value(Jmax(num(floor9_8742), num(({ Value t4505 = ({ const Value t4499[] = {x2_8811}; call(trend_8741->v, undefined, t4499, uint32_t(1)); }); add(t4505, Value((w_8813 * ({ double t4504 = ({ Value t4501 = get(R3_8727, NM(454), SITE(2840)); (num(t4501) * num(({ const Value t4500[] = {seed2_8658->v, add(Value(300.0), id_8725), Value(((num(x2_8811) / num(get(R3_8727, NM(24), SITE(2841)))) * 2.0))}; call(G.noise_30, undefined, t4500, uint32_t(3)); }))); }); (t4504 + ({ Value t4503 = get(R3_8727, NM(455), SITE(2842)); (num(t4503) * ((num(({ const Value t4502[] = {seed2_8658->v, Value(52.0), id_8725, i_8812}; call(G.hash_29, undefined, t4502, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// function 17181
Value w303(const Call& c) { (void)c;   const Value seen2_8774 = c.fn->held_()[0]; Box* x2_8950 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value put__8777 = c.fn->held_()[2];  Value q2_8959 = c[0]; 
return Value((!truthy(({ const Value t4641 = seen2_8774; ({ const Value t4642[] = {element(q2_8959, 0.0)}; invoke(t4641, NM(10), SITE(2914), t4642, uint32_t(1)); }); })) && !truthy(({ Value t4643 = element(q2_8959, 0.0); f300(t4643, x2_8950->v, put__8777); }))));
}
// near13 16901
Value f337(Value id_9073, Box* N8_8676, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658) { 
double j_9074 = std::floor((num(id_9073) / num(N8_8676->v))); double i_9075 = (num(id_9073) - (j_9074 * num(N8_8676->v))); Value l_9076 = f331(Value(j_9074), journeys9_8668, JOURNEYS_8662, seed2_8658);
return (((i_9075 < 0.0) || less(Value(i_9075), lengthOf(l_9076, SITE(3024)), 3)) ? null : element(l_9076, i_9075));
}
// function 16913
Value w345(const Call& c) { (void)c;   Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9095 = c[0]; 
return f325(q2_9095, TX(194), REG_8661);
}
// function 17485
Value w400(const Call& c) { (void)c;     Value p_9257 = c[0]; Value q2_9258 = c[1]; 
return Value(({ Value t5025 = get(p_9257, NM(64), SITE(3249)); (num(t5025) - num(get(q2_9258, NM(64), SITE(3250)))); }));
}
// cuffs 23073
Value w574(const Call& c) { (void)c;   const Value disc_10201 = c.fn->held_()[0]; const Value x_10205 = c.fn->held_()[1]; const Value y_10206 = c.fn->held_()[2]; const Value tint4_10197 = c.fn->held_()[3];   
(void)({ const Value t7559[] = {add(x_10205, Value(0.05)), y_10206, Value(0.04), ({ const Value t7560[] = {TX(384)}; call(tint4_10197, undefined, t7560, uint32_t(1)); })}; call(disc_10201, undefined, t7559, uint32_t(4)); });
return undefined;
}
// tray 23082
Value w578(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
(void)({ double t7571 = (num(x_10205) - 0.1); Value t7572 = add(y_10206, Value(0.03)); f515(Value(t7571), t7572, 0.4, 0.03, ({ const Value t7570[] = {TX(71)}; call(tint4_10197, undefined, t7570, uint32_t(1)); }), undefined, area5_10200); });
for (Walk t7573(listed({Value((-0.04)), Value(0.08), Value(0.2)})); t7573.next();) { Value a2_10247 = t7573.now();
(void)({ Value t7575 = add(x_10205, a2_10247); Value t7576 = add(y_10206, Value(0.06)); f515(t7575, t7576, 0.06, 0.1, ({ const Value t7574[] = {TX(393)}; call(tint4_10197, undefined, t7574, uint32_t(1)); }), Value(false), area5_10200); });
}
return undefined;
}
// plug 23142
Value w592(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7657 = listed({listed({x_10205, Value((num(y_10206) - 0.02))}), listed({add(x_10205, Value(0.03)), add(y_10206, Value(0.07))})}); f516(t7657, 0.03, ({ const Value t7656[] = {TX(411)}; call(tint4_10197, undefined, t7656, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
(void)({ Value t7659 = listed({listed({add(x_10205, Value(0.03)), add(y_10206, Value(0.07))}), listed({add(x_10205, Value(0.04)), add(y_10206, Value(0.1))})}); f516(t7659, 0.02, ({ const Value t7658[] = {TX(71)}; call(tint4_10197, undefined, t7658, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// neck 23560
Value f614(Value N8_10346, Value W8_10340, Value C4_10341, Value q2_10285, bool young_10290, Value eat_10318, Value R3_10334, Value crest2_10348, Box* c2_10279) { Globals& G = *now_; 
double dx_10407 = ({ Value t8183 = element(N8_10346, 0.0); (num(t8183) - (num(({ Value t8182 = element(W8_10340, 0.0); add(t8182, element(C4_10341, 0.0)); })) / 2.0)); }); double dy_10408 = ({ Value t8185 = element(N8_10346, 1.0); (num(t8185) - (num(({ Value t8184 = element(W8_10340, 1.0); add(t8184, element(C4_10341, 1.0)); })) / 2.0)); }); Value d_10409 = ({ const Value t8187 = ({ const Value t8186[] = {Value(dx_10407), Value(dy_10408)}; call(G.hypot3_735, undefined, t8186, uint32_t(2)); }); truthy(t8187) ? t8187 : Value(1.0); }); double ux_10410 = ((-dy_10408) / num(d_10409)); double uy_10411 = (dx_10407 / num(d_10409)); double w_10412 = (num(get(q2_10285, NM(756), SITE(5306))) * (young_10290 ? 1.05 : 1.0)); Value a2_10413 = listed({add(element(N8_10346, 0.0), Value((ux_10410 * w_10412))), add(element(N8_10346, 1.0), Value((uy_10411 * w_10412)))}); Value b_10414 = listed({Value((num(element(N8_10346, 0.0)) - (ux_10410 * w_10412))), Value((num(element(N8_10346, 1.0)) - (uy_10411 * w_10412)))}); double ar_10415 = (truthy(get(q2_10285, NM(540), SITE(5307))) ? ((-0.5) * (1.0 - num(eat_10318))) : (less(eat_10318, Value(0.5), 1) ? 0.1 : (-0.07))); Value W22_10416 = ({ const Value t8188[] = {Value((num(element(get(q2_10285, NM(747), SITE(5308)), 0.0)) - 0.2)), Value((num(element(get(q2_10285, NM(747), SITE(5309)), 1.0)) - 0.075))}; call(R3_10334, undefined, t8188, uint32_t(2)); }); Value I2_10417 = ({ const Value t8189[] = {Value((num(element(get(q2_10285, NM(747), SITE(5310)), 0.0)) - 0.1)), element(get(q2_10285, NM(748), SITE(5311)), 1.0)}; call(R3_10334, undefined, t8189, uint32_t(2)); });
(void)({ const Value t8190 = element(W22_10416, 0.0); put(crest2_10348, Value(0.0), t8190); t8190; });
(void)({ const Value t8191 = element(W22_10416, 1.0); put(crest2_10348, Value(1.0), t8191); t8191; });
(void)({ const Value t8194 = ({ Value t8193 = ({ const Value t8192[] = {element(W8_10340, 0.0), element(a2_10413, 0.0), Value(0.42)}; call(G.mix_26, undefined, t8192, uint32_t(3)); }); add(t8193, Value((((ux_10410 * ar_10415) * num(d_10409)) * 0.5))); }); put(crest2_10348, Value(2.0), t8194); t8194; });
(void)({ const Value t8198 = ({ Value t8197 = ({ Value t8196 = ({ const Value t8195[] = {element(W8_10340, 1.0), element(a2_10413, 1.0), Value(0.42)}; call(G.mix_26, undefined, t8195, uint32_t(3)); }); add(t8196, Value((((uy_10411 * ar_10415) * num(d_10409)) * 0.5))); }); add(t8197, Value((truthy(get(q2_10285, NM(540), SITE(5312))) ? ((-0.28) * (1.0 - num(eat_10318))) : 0.0))); }); put(crest2_10348, Value(3.0), t8198); t8198; });
(void)({ const Value t8199 = element(a2_10413, 0.0); put(crest2_10348, Value(4.0), t8199); t8199; });
(void)({ const Value t8200 = element(a2_10413, 1.0); put(crest2_10348, Value(5.0), t8200); t8200; });
(void)({ const Value t8201 = c2_10279->v; ({ const Value t8202[] = {element(W22_10416, 0.0), element(W22_10416, 1.0)}; invoke(t8201, NM(148), SITE(5313), t8202, uint32_t(2)); }); });
(void)({ const Value t8203 = c2_10279->v; ({ const Value t8204[] = {element(crest2_10348, 2.0), element(crest2_10348, 3.0), element(a2_10413, 0.0), element(a2_10413, 1.0)}; invoke(t8203, NM(329), SITE(5314), t8204, uint32_t(4)); }); });
(void)({ const Value t8205 = c2_10279->v; ({ const Value t8206[] = {element(b_10414, 0.0), element(b_10414, 1.0)}; invoke(t8205, NM(147), SITE(5315), t8206, uint32_t(2)); }); });
(void)({ const Value t8207 = c2_10279->v; ({ const Value t8208[] = {Value((num(({ const Value t8209[] = {element(C4_10341, 0.0), element(b_10414, 0.0), Value(0.45)}; call(G.mix_26, undefined, t8209, uint32_t(3)); })) - (ux_10410 * 0.03))), ({ Value t8211 = ({ const Value t8210[] = {element(C4_10341, 1.0), element(b_10414, 1.0), Value(0.45)}; call(G.mix_26, undefined, t8210, uint32_t(3)); }); add(t8211, Value((truthy(get(q2_10285, NM(540), SITE(5316))) ? ((-0.3) * (1.0 - num(eat_10318))) : 0.03))); }), element(C4_10341, 0.0), element(C4_10341, 1.0)}; invoke(t8207, NM(329), SITE(5317), t8208, uint32_t(4)); }); });
(void)({ const Value t8212 = c2_10279->v; ({ const Value t8213[] = {Value((num(element(C4_10341, 0.0)) - 0.02)), Value((num(element(C4_10341, 1.0)) - 0.12)), Value((num(element(C4_10341, 0.0)) - 0.16)), Value((num(element(C4_10341, 1.0)) - 0.15))}; invoke(t8212, NM(329), SITE(5318), t8213, uint32_t(4)); }); });
(void)({ const Value t8214 = c2_10279->v; ({ const Value t8215[] = {element(I2_10417, 0.0), element(I2_10417, 1.0)}; invoke(t8214, NM(147), SITE(5319), t8215, uint32_t(2)); }); });
(void)({ const Value t8216 = c2_10279->v; invoke(t8216, NM(146), SITE(5320), nullptr, uint32_t(0)); });
return undefined;
}
// on13 23983
Value f639(Value f3_10547, Box* c2_10279) { 
return Value(function(w640, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10279), 0), f3_10547}, 2));
}
// leg3 24681
Value f656(bool far6_10735, Value lx2_10697, Value bx2_10671, Value b_10674, Value H6_10648, Value legs_10683, Value q2_10645, Value a2_10673, Value heel_10698, double by2_10678, double hipY_10701, bool step4_10659, Value o_10644, double crouch_10676, Value LEG_10702, Value c2_10639, Value lt_10699, Value chick_10647, double m3_10646, bool fine_10652, Value ct_10680, Value st4_10681) { Globals& G = *now_; 
Value hip_10736 = ({ double t9742 = (num(lx2_10697) - num(bx2_10671)); f653(Value(t9742), Value(((-num(b_10674)) * 0.55)), bx2_10671, ct_10680, st4_10681, by2_10678); });
Value ft_10737 = undefined; Value k_10738 = undefined;
double e_10739 = (far6_10735 ? (0.035 * num(H6_10648)) : 0.0);
if (less(legs_10683, Value(0.5), 1)) {
{
if (!truthy(get(q2_10645, NM(133), SITE(6362)))) {
return undefined;
}
(void)(ft_10737 = listed({Value(({ double t9743 = (num(bx2_10671) - num(a2_10673)); (t9743 - (num(heel_10698) * 1.4)); })), Value(((by2_10678 - (num(b_10674) * 0.1)) - (far6_10735 ? 0.02 : 0.0)))}));
(void)(k_10738 = listed({Value((num(bx2_10671) - (num(a2_10673) * 0.7))), Value((by2_10678 - (num(b_10674) * 0.5)))}));
}
} else {
if (less(legs_10683, Value((-0.05)), 0)) {
{
double n3_10740 = (-num(legs_10683));
(void)(ft_10737 = listed({add(({ Value t9745 = element(hip_10736, 0.0); add(t9745, ({ const Value t9744[] = {Value(0.0), Value((hipY_10701 * 0.62)), Value(n3_10740)}; call(G.mix_26, undefined, t9744, uint32_t(3)); })); }), Value(e_10739)), Value(({ Value t9747 = element(hip_10736, 1.0); (num(t9747) - num(({ const Value t9746[] = {Value(hipY_10701), Value((hipY_10701 * 0.72)), Value(n3_10740)}; call(G.mix_26, undefined, t9746, uint32_t(3)); }))); }))}));
(void)(k_10738 = listed({Value(({ Value t9749 = ({ const Value t9748[] = {element(hip_10736, 0.0), element(ft_10737, 0.0), Value(0.5)}; call(G.mix_26, undefined, t9748, uint32_t(3)); }); (num(t9749) - (num(heel_10698) * 0.22)); })), ({ const Value t9750[] = {element(hip_10736, 1.0), element(ft_10737, 1.0), Value(0.45)}; call(G.mix_26, undefined, t9750, uint32_t(3)); })}));
}
} else {
{
Value sx_10741 = Value(0.0); Value up6_10742 = Value(0.0);
if (step4_10659) {
(void)({ const Value t9751 = ({ const Value t9753[] = {Value((({ Value t9754 = get(o_10644, NM(93), SITE(6363)); (num(t9754) / G.TAU15_727); }) + (far6_10735 ? 0.5 : 0.0))), Value((num(get(q2_10645, NM(376), SITE(6364))) * 0.5)), Value(0.6), Value((num(heel_10698) * 0.7))}; call(G.foot__766, undefined, t9753, uint32_t(4)); }); const Value t9752 = listOf(t9751); sx_10741 = element(t9752, 0.0); up6_10742 = element(t9752, 1.0); t9751; });
}
(void)(ft_10737 = listed({({ Value t9755 = add(lx2_10697, Value(e_10739)); add(t9755, sx_10741); }), up6_10742}));
(void)(k_10738 = listed({Value(({ double t9759 = ({ Value t9758 = ({ Value t9756 = add(lx2_10697, Value((e_10739 * 0.6))); add(t9756, Value((num(sx_10741) * 0.45))); }); (num(t9758) - (num(heel_10698) * (0.22 + (num(({ const Value t9757 = get(o_10644, NM(615), SITE(6365)); truthy(t9757) ? t9757 : Value(0.0); })) * 0.8)))); }); (t9759 - (num(up6_10742) * 0.4)); })), Value(({ double t9760 = (num(heel_10698) - (crouch_10676 * 0.6)); (t9760 + (num(up6_10742) * 0.75)); }))}));
}
}
}
(void)({ const Value t9762 = (far6_10735 ? ({ const Value t9761[] = {LEG_10702, TX(445), Value(0.3)}; call(G.blend2_742, undefined, t9761, uint32_t(3)); }) : LEG_10702); set(c2_10639, NM(140), t9762, SITE(6366)); t9762; });
(void)({ const Value t9764 = ({ const Value t9763[] = {Value((num(lt_10699) * (truthy(chick_10647) ? 1.4 : 1.0))), Value((0.8 / m3_10646))}; call(G.max3_731, undefined, t9763, uint32_t(2)); }); set(c2_10639, NM(144), t9764, SITE(6367)); t9764; });
(void)({ const Value t9765 = c2_10639; invoke(t9765, NM(141), SITE(6368), nullptr, uint32_t(0)); });
(void)({ const Value t9766 = c2_10639; ({ const Value t9767[] = {element(hip_10736, 0.0), element(hip_10736, 1.0)}; invoke(t9766, NM(148), SITE(6369), t9767, uint32_t(2)); }); });
(void)({ const Value t9768 = c2_10639; ({ const Value t9769[] = {element(k_10738, 0.0), element(k_10738, 1.0)}; invoke(t9768, NM(147), SITE(6370), t9769, uint32_t(2)); }); });
(void)({ const Value t9770 = c2_10639; ({ const Value t9771[] = {element(ft_10737, 0.0), ({ Value t9772 = element(ft_10737, 1.0); add(t9772, Value((num(lt_10699) * 0.3))); })}; invoke(t9770, NM(147), SITE(6371), t9771, uint32_t(2)); }); });
(void)({ const Value t9773 = c2_10639; invoke(t9773, NM(145), SITE(6372), nullptr, uint32_t(0)); });
if (fine_10652) {
{
Value t_10743 = add(Value((num(heel_10698) * 0.5)), lt_10699);
(void)({ const Value t9774 = c2_10639; invoke(t9774, NM(141), SITE(6373), nullptr, uint32_t(0)); });
if (less(legs_10683, Value(0.5), 1)) {
{
(void)({ const Value t9775 = c2_10639; ({ const Value t9776[] = {element(ft_10737, 0.0), element(ft_10737, 1.0)}; invoke(t9775, NM(148), SITE(6374), t9776, uint32_t(2)); }); });
(void)({ const Value t9777 = c2_10639; ({ const Value t9778[] = {Value((num(element(ft_10737, 0.0)) - num(t_10743))), add(element(ft_10737, 1.0), Value(0.01))}; invoke(t9777, NM(147), SITE(6375), t9778, uint32_t(2)); }); });
}
} else {
if (less(legs_10683, Value((-0.05)), 0)) {
{
for (Walk t9779(listed({Value(0.5), Value(1.0), Value(1.4)})); t9779.next();) { Value d_10744 = t9779.now();
{
(void)({ const Value t9780 = c2_10639; ({ const Value t9781[] = {element(ft_10737, 0.0), element(ft_10737, 1.0)}; invoke(t9780, NM(148), SITE(6376), t9781, uint32_t(2)); }); });
(void)({ const Value t9782 = c2_10639; ({ const Value t9783[] = {({ Value t9785 = element(ft_10737, 0.0); add(t9785, Value(((num(({ const Value t9784[] = {d_10744}; call(G.cos3_729, undefined, t9784, uint32_t(1)); })) * num(t_10743)) * 0.8))); }), ({ Value t9787 = element(ft_10737, 1.0); add(t9787, Value(((num(({ const Value t9786[] = {d_10744}; call(G.sin3_728, undefined, t9786, uint32_t(1)); })) * num(t_10743)) * 0.8))); })}; invoke(t9782, NM(147), SITE(6377), t9783, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_10745 = (less(element(ft_10737, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t9788(listed({Value(f4_10745), Value((f4_10745 - 0.25))})); t9788.next();) { Value d_10746 = t9788.now();
{
(void)({ const Value t9789 = c2_10639; ({ const Value t9790[] = {element(ft_10737, 0.0), ({ Value t9791 = element(ft_10737, 1.0); add(t9791, Value((num(lt_10699) * 0.3))); })}; invoke(t9789, NM(148), SITE(6378), t9790, uint32_t(2)); }); });
(void)({ const Value t9792 = c2_10639; ({ const Value t9793[] = {({ Value t9795 = element(ft_10737, 0.0); add(t9795, Value((num(({ const Value t9794[] = {d_10746}; call(G.cos3_729, undefined, t9794, uint32_t(1)); })) * num(t_10743)))); }), ({ const Value t9796[] = {Value(0.0), ({ Value t9799 = ({ Value t9797 = element(ft_10737, 1.0); add(t9797, Value((num(lt_10699) * 0.3))); }); add(t9799, Value(((num(({ const Value t9798[] = {d_10746}; call(G.sin3_728, undefined, t9798, uint32_t(1)); })) * num(t_10743)) * 0.5))); })}; call(G.max3_731, undefined, t9796, uint32_t(2)); })}; invoke(t9792, NM(147), SITE(6379), t9793, uint32_t(2)); }); });
}
}
(void)({ const Value t9800 = c2_10639; ({ const Value t9801[] = {element(ft_10737, 0.0), ({ Value t9802 = element(ft_10737, 1.0); add(t9802, Value((num(lt_10699) * 0.3))); })}; invoke(t9800, NM(148), SITE(6380), t9801, uint32_t(2)); }); });
(void)({ const Value t9803 = c2_10639; ({ const Value t9804[] = {Value(({ Value t9805 = element(ft_10737, 0.0); (num(t9805) - (num(t_10743) * 0.4)); })), element(ft_10737, 1.0)}; invoke(t9803, NM(147), SITE(6381), t9804, uint32_t(2)); }); });
}
}
}
(void)({ const Value t9807 = ({ const Value t9806[] = {Value((num(lt_10699) * 0.75)), Value((0.7 / m3_10646))}; call(G.max3_731, undefined, t9806, uint32_t(2)); }); set(c2_10639, NM(144), t9807, SITE(6382)); t9807; });
(void)({ const Value t9808 = c2_10639; invoke(t9808, NM(145), SITE(6383), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9809 = element(get(q2_10645, NM(792), SITE(6384)), 4.0); !truthy(t9809) ? t9809 : Value(less(legs_10683, Value(0.5), 2)); }))) {
{
(void)({ const Value t9810 = c2_10639; invoke(t9810, NM(141), SITE(6385), nullptr, uint32_t(0)); });
(void)({ const Value t9811 = c2_10639; ({ const Value t9812[] = {Value((num(element(ft_10737, 0.0)) - num(lt_10699))), ({ Value t9813 = element(ft_10737, 1.0); add(t9813, Value((num(lt_10699) * 0.8))); })}; invoke(t9811, NM(148), SITE(6386), t9812, uint32_t(2)); }); });
(void)({ const Value t9814 = c2_10639; ({ const Value t9815[] = {add(element(ft_10737, 0.0), t_10743), ({ Value t9816 = element(ft_10737, 1.0); add(t9816, Value((less(legs_10683, Value(0.0), 0) ? (num(t_10743) * 0.7) : 0.0))); })}; invoke(t9814, NM(147), SITE(6387), t9815, uint32_t(2)); }); });
(void)({ const Value t9817 = c2_10639; ({ const Value t9818[] = {({ Value t9819 = element(ft_10737, 0.0); add(t9819, Value((num(t_10743) * 0.2))); }), Value(({ Value t9820 = element(ft_10737, 1.0); (num(t9820) - (less(legs_10683, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t9817, NM(147), SITE(6388), t9818, uint32_t(2)); }); });
(void)({ const Value t9821 = c2_10639; invoke(t9821, NM(146), SITE(6389), nullptr, uint32_t(0)); });
(void)({ const Value t9822 = get(c2_10639, NM(140), SITE(6390)); set(c2_10639, NM(49), t9822, SITE(6391)); t9822; });
(void)({ const Value t9823 = c2_10639; invoke(t9823, NM(143), SITE(6392), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// drive2 26598
Value f713(Value q2_11269, Value U2_11270, Value ds_11271, Value v_11272, Value len_11273, Value soft9_11274, Value tightest_11275) { Globals& G = *now_; if (missing(soft9_11274)) soft9_11274 = Value(2.5); if (missing(tightest_11275)) tightest_11275 = ({ const Value t11468[] = {len_11273}; call(G.tight_876, undefined, t11468, uint32_t(1)); }); 
double e_11276 = (G.BACK_875 * num(len_11273)); double ru_11277 = ({ Value t11470 = get(q2_11269, NM(832), SITE(7354)); (num(t11470) - (e_11276 * num(({ const Value t11469[] = {get(q2_11269, NM(576), SITE(7355))}; call(G.sin5_855, undefined, t11469, uint32_t(1)); })))); }); double rs_11278 = ({ Value t11472 = get(q2_11269, NM(64), SITE(7356)); (num(t11472) - (e_11276 * num(({ const Value t11471[] = {get(q2_11269, NM(576), SITE(7357))}; call(G.cos5_856, undefined, t11471, uint32_t(1)); })))); }); Value R3_11279 = (less(v_11272, Value(3.3), 0) ? tightest_11275 : ({ const Value t11473[] = {tightest_11275, Value(((num(v_11272) * num(v_11272)) / num(soft9_11274)))}; call(G.max5_858, undefined, t11473, uint32_t(2)); })); double E2_11280 = (num(U2_11270) - ru_11277);
Value turn4_11281 = undefined;
if (less(ds_11271, Value(0.0), 1)) {
{
Value ahead2_11283 = ({ const Value t11474[] = {Value(({ double t11477 = (0.8 * num(len_11273)); (t11477 * num(({ const Value t11475[] = {Value(1.0), Value((num(tightest_11275) / num(({ const Value t11476[] = {len_11273}; call(G.tight_876, undefined, t11476, uint32_t(1)); }))))}; call(G.min5_857, undefined, t11475, uint32_t(2)); }))); })), Value((less(v_11272, Value(4.0), 1) ? (num(v_11272) * 1.1) : 0.0))}; call(G.max5_858, undefined, t11474, uint32_t(2)); }); double a2_11284 = ({ double t11483 = std::atan2(E2_11280, num(({ const Value t11478[] = {({ const Value t11479[] = {Value(0.2), Value(({ double t11482 = (num(ahead2_11283) * num(ahead2_11283)); (t11482 - Jpow(num(({ const Value t11480[] = {({ const Value t11481[] = {Value(E2_11280)}; call(G.abs4_854, undefined, t11481, uint32_t(1)); }), Value((0.9 * num(ahead2_11283)))}; call(G.min5_857, undefined, t11480, uint32_t(2)); })), 2.0)); }))}; call(G.max5_858, undefined, t11479, uint32_t(2)); })}; call(G.sqrt4_860, undefined, t11478, uint32_t(1)); }))); (t11483 - num(get(q2_11269, NM(576), SITE(7358)))); });
(void)(turn4_11281 = ({ const Value t11484[] = {Value(((-num(ds_11271)) / num(R3_11279))), ({ const Value t11485[] = {Value((num(ds_11271) / num(R3_11279))), Value((({ double t11489 = (2.0 * num(({ const Value t11486[] = {Value(a2_11284)}; call(G.sin5_855, undefined, t11486, uint32_t(1)); }))); (t11489 / num(({ const Value t11487[] = {ahead2_11283, ({ const Value t11488[] = {Value(E2_11280)}; call(G.abs4_854, undefined, t11488, uint32_t(1)); })}; call(G.max5_858, undefined, t11487, uint32_t(2)); }))); }) * num(ds_11271)))}; call(G.min5_857, undefined, t11485, uint32_t(2)); })}; call(G.max5_858, undefined, t11484, uint32_t(2)); }));
}
} else {
{
Value most_11285 = (less(({ const Value t11495[] = {Value(E2_11280)}; call(G.abs4_854, undefined, t11495, uint32_t(1)); }), Value(0.02), 0) ? Value(0.0) : ({ const Value t11490[] = {Value(0.6), ({ const Value t11491[] = {({ const Value t11492[] = {Value(0.5), Value((1.0 - ({ Value t11494 = ({ const Value t11493[] = {Value(E2_11280)}; call(G.abs4_854, undefined, t11493, uint32_t(1)); }); (num(t11494) / (num(R3_11279) * 1.3)); })))}; call(G.max5_858, undefined, t11492, uint32_t(2)); })}; call(G.acos_859, undefined, t11491, uint32_t(1)); })}; call(G.min5_857, undefined, t11490, uint32_t(2)); })); double want_11286 = ((-num(({ const Value t11496[] = {Value(E2_11280)}; call(G.sign_861, undefined, t11496, uint32_t(1)); }))) * num(most_11285));
(void)(turn4_11281 = ({ const Value t11497[] = {Value((num(ds_11271) / num(R3_11279))), ({ const Value t11498[] = {Value(((-num(ds_11271)) / num(R3_11279))), Value((want_11286 - num(get(q2_11269, NM(576), SITE(7359)))))}; call(G.min5_857, undefined, t11498, uint32_t(2)); })}; call(G.max5_858, undefined, t11497, uint32_t(2)); }));
}
}
(void)({ const Value t11499 = q2_11269; const Value t11501 = get(t11499, NM(576), SITE(7360)); const Value t11502 = add(t11501, turn4_11281); set(t11499, NM(576), t11502, SITE(7361)); t11502; });
bool done2_11282 = (less(({ const Value t11503[] = {Value(E2_11280)}; call(G.abs4_854, undefined, t11503, uint32_t(1)); }), Value(0.03), 0) && less(({ const Value t11504[] = {get(q2_11269, NM(576), SITE(7362))}; call(G.abs4_854, undefined, t11504, uint32_t(1)); }), Value(0.02), 0));
if (done2_11282) {
(void)({ const double t11505 = 0.0; set(q2_11269, NM(576), Value(t11505), SITE(7363)); t11505; });
}
(void)({ const double t11508 = (rs_11278 + ({ Value t11507 = add(ds_11271, Value(e_11276)); (num(t11507) * num(({ const Value t11506[] = {get(q2_11269, NM(576), SITE(7364))}; call(G.cos5_856, undefined, t11506, uint32_t(1)); }))); })); set(q2_11269, NM(64), Value(t11508), SITE(7365)); t11508; });
(void)({ const Value t11511 = (done2_11282 ? U2_11270 : Value((ru_11277 + ({ Value t11510 = add(ds_11271, Value(e_11276)); (num(t11510) * num(({ const Value t11509[] = {get(q2_11269, NM(576), SITE(7366))}; call(G.sin5_855, undefined, t11509, uint32_t(1)); }))); })))); set(q2_11269, NM(832), t11511, SITE(7367)); t11511; });
return q2_11269;
}
// slab2 28119
Value f801(Value xa_11805, Value xb_11806, Value za_11807, Value zb_11808, Value q2_11809, Value al_11810, Value X02_11778, Value X12_11779, Value c2_11771, Value css11_11773, Value PX_11776, Value PY_11777, Value world_11772) { Globals& G = *now_; if (missing(al_11810)) al_11810 = Value(1.0); 
if ((less(xb_11806, X02_11778, 0) || less(xa_11805, X12_11779, 1))) {
return undefined;
}
(void)({ const Value t12754 = c2_11771; invoke(t12754, NM(141), SITE(8201), nullptr, uint32_t(0)); });
(void)({ const Value t12755 = c2_11771; ({ Arr* t12756 = array(1); spread(t12756, f798(xa_11805, za_11807, PX_11776, PY_11777, world_11772)); const Value t12756r = invoke(t12755, NM(148), SITE(8202), t12756->a, uint32_t(t12756->n)); keep(t12756); t12756r; }); });
(void)({ const Value t12757 = c2_11771; ({ Arr* t12758 = array(1); spread(t12758, f798(xb_11806, za_11807, PX_11776, PY_11777, world_11772)); const Value t12758r = invoke(t12757, NM(147), SITE(8203), t12758->a, uint32_t(t12758->n)); keep(t12758); t12758r; }); });
(void)({ const Value t12759 = c2_11771; ({ Arr* t12760 = array(1); spread(t12760, f798(xb_11806, zb_11808, PX_11776, PY_11777, world_11772)); const Value t12760r = invoke(t12759, NM(147), SITE(8204), t12760->a, uint32_t(t12760->n)); keep(t12760); t12760r; }); });
(void)({ const Value t12761 = c2_11771; ({ Arr* t12762 = array(1); spread(t12762, f798(xa_11805, zb_11808, PX_11776, PY_11777, world_11772)); const Value t12762r = invoke(t12761, NM(147), SITE(8205), t12762->a, uint32_t(t12762->n)); keep(t12762); t12762r; }); });
(void)({ const Value t12763 = c2_11771; invoke(t12763, NM(146), SITE(8206), nullptr, uint32_t(0)); });
(void)({ const Value t12765 = ({ const Value t12764[] = {q2_11809, al_11810}; call(css11_11773, undefined, t12764, uint32_t(2)); }); set(c2_11771, NM(49), t12765, SITE(8207)); t12765; });
(void)({ const Value t12766[] = {Value(function(w802, "", 0, {c2_11771}, 2))}; call(G.plain_321, undefined, t12766, uint32_t(1)); });
return undefined;
}
Value w801(const Call& c) { (void)c; const Value X02_11778 = c.fn->held_()[0]; const Value X12_11779 = c.fn->held_()[1]; const Value c2_11771 = c.fn->held_()[2]; const Value css11_11773 = c.fn->held_()[3]; const Value PX_11776 = c.fn->held_()[4]; const Value PY_11777 = c.fn->held_()[5]; const Value world_11772 = c.fn->held_()[6]; return Value(f801(c[0], c[1], c[2], c[3], c[4], c[5], X02_11778, X12_11779, c2_11771, css11_11773, PX_11776, PY_11777, world_11772)); }
// function 28227
Value w828(const Call& c) { (void)c;   const Value K_11825 = c.fn->held_()[0]; const Value r_11839 = c.fn->held_()[1]; const Value i_11826 = c.fn->held_()[2];  Value q2_11894 = c[0]; Value e_11895 = c[1]; 
return ({ const Value t12922 = ({ Value t12921 = get(K_11825, NM(351), SITE(8289)); element(t12921, get(K_11825, NM(352), SITE(8290))); }); ({ const Value t12923[] = {Value(Jmod(num(add(q2_11894, f806(Value(40.0), i_11826))), 1.0)), Value(0.0), ({ const Value t12924 = get(i_11826, NM(407), SITE(8291)); !t12924.none() ? t12924 : Value(200.0); })}; invoke(t12922, NM(872), SITE(8292), t12923, uint32_t(3)); }); });
}
// fill 28283
Value f836(Value list4_11959, Value col_11960, double al_11961, Value c2_11914, Value K_11908, Value X_11922, Value Y_11923, double T4_11919, Value css11_11915) { if (missing(al_11961)) al_11961 = 1.0; 
if ((!truthy(({ Value t13047; t13047 = ({ const Value t13048 = list4_11959; if (t13048.none()) goto L13046; lengthOf(t13048, SITE(8378)); }); L13046: t13047; })) || (al_11961 < 0.02))) {
return undefined;
}
(void)({ const Value t13049 = c2_11914; invoke(t13049, NM(141), SITE(8379), nullptr, uint32_t(0)); });
for (Walk t13050(list4_11959); t13050.next();) { Value q2_11962 = t13050.now();
(void)({ const Value t13051 = K_11908; ({ const Value t13052[] = {c2_11914, q2_11962, X_11922, Y_11923, Value(T4_11919)}; invoke(t13051, NM(250), SITE(8380), t13052, uint32_t(5)); }); });
}
(void)({ const Value t13054 = ({ const Value t13053[] = {col_11960, Value(al_11961)}; call(css11_11915, undefined, t13053, uint32_t(2)); }); set(c2_11914, NM(49), t13054, SITE(8381)); t13054; });
(void)({ const Value t13055 = c2_11914; invoke(t13055, NM(143), SITE(8382), nullptr, uint32_t(0)); });
return undefined;
}
// function 28842
Value w876(const Call& c) { (void)c;     Value a2_12113 = c[0]; 
return ({ const Value t13856 = a2_12113; ({ const Value t13857[] = {Value(1.0), made(SHAPE(185), {Value(true)})}; invoke(t13856, NM(904), SITE(8789), t13857, uint32_t(2)); }); });
}
// function 29607
static Sleeper g1018(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12386 = c[0]; 
Value v_12387 = (co_await Each{({ const Value t15519 = S37_12386; ({ const Value t15520[] = {made(SHAPE(182), {TX(922), TX(1041), Value((num(({ const Value t15521 = get(get(S37_12386, NM(909), SITE(9945)), NM(839), SITE(9946)); !t15521.none() ? t15521 : Value(0.0); })) - 5.0))})}; invoke(t15519, NM(910), SITE(9947), t15520, uint32_t(1)); }); })});
if (!truthy(v_12387)) {
co_return undefined;
}
(void)({ const Value t15522 = S37_12386; ({ const Value t15523[] = {TX(1042), Value((-14.0)), v_12387}; invoke(t15522, NM(882), SITE(9948), t15523, uint32_t(3)); }); });
Value l_12388 = Value(array());
{ Box* i_12389 = box(Value(0.0));
for (bool t15524 = false;; t15524 = true) { if (t15524) { i_12389 = box(i_12389->v); (i_12389->v = Value((num(i_12389->v) + 1.0)));
 } if (!less(i_12389->v, Value(6.0), 0)) break;
{
(void)({ const Value t15525 = l_12388; ({ const Value t15526[] = {({ const Value t15527 = v_12387; ({ const Value t15528[] = {({ const Value t15529 = S37_12386; ({ const Value t15530[] = {TX(662), TX(876), TX(876), TX(708), TX(16)}; invoke(t15529, NM(899), SITE(9949), t15530, uint32_t(5)); }); }), Value((0.4 + (num(i_12389->v) * 0.15)))}; invoke(t15527, NM(904), SITE(9950), t15528, uint32_t(2)); }); })}; invoke(t15525, NM(5), SITE(9951), t15526, uint32_t(1)); }); });
Value a2_12390 = element(l_12388, i_12389->v);
(void)({ const Value t15531 = S37_12386; ({ const Value t15532[] = {({ const Value t15533 = Value(function(w1019, "", 0, {a2_12390, v_12387, Value(reinterpret_cast<uint64_t>(i_12389), 0), S37_12386}, 0)); call(t15533, undefined, nullptr, uint32_t(0)); })}; invoke(t15531, NM(291), SITE(9952), t15532, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15534 = S37_12386; ({ const Value t15535[] = {Value(0.9)}; invoke(t15534, NM(835), SITE(9953), t15535, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t15536 = S37_12386; ({ const Value t15537[] = {Value(24.0)}; invoke(t15536, NM(835), SITE(9954), t15537, uint32_t(1)); }); })});
(void)({ const Value t15538 = S37_12386; ({ const Value t15539[] = {TX(1043), Value((-14.0)), v_12387}; invoke(t15538, NM(882), SITE(9955), t15539, uint32_t(3)); }); });
for (Walk t15540(l_12388); t15540.next();) { Value a2_12391 = t15540.now();
(void)({ const Value t15541 = S37_12386; ({ const Value t15542[] = {({ const Value t15543 = v_12387; ({ const Value t15544[] = {a2_12391, Value(0.6)}; invoke(t15543, NM(911), SITE(9956), t15544, uint32_t(2)); }); })}; invoke(t15541, NM(291), SITE(9957), t15542, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t15545 = S37_12386; ({ const Value t15546[] = {Value(function(w1020, "", 0, {l_12388}, 2)), Value(60.0)}; invoke(t15545, NM(915), SITE(9958), t15546, uint32_t(2)); }); })});
(void)({ const Value t15547 = v_12387; invoke(t15547, NM(912), SITE(9959), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15548 = S37_12386; ({ const Value t15549[] = {Value(1.4)}; invoke(t15548, NM(835), SITE(9960), t15549, uint32_t(1)); }); })});
(void)({ const Value t15550 = v_12387; invoke(t15550, NM(913), SITE(9961), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1018(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1018(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29677
static Sleeper g1025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12040 = c.fn->held_()[0]; Value S37_12407 = c[0]; 
Value a2_12408 = ({ const Value t15654 = S37_12407; ({ const Value t15655[] = {({ const Value t15656 = S37_12407; ({ const Value t15657[] = {TX(669), ({ Obj* t15658 = object(2); copyInto(t15658, CREW_12040); t15658->put(NM(634), ({ 0.0; undefined; })); Value{t15658}; })}; invoke(t15656, NM(889), SITE(10033), t15657, uint32_t(2)); }); }), TX(35)}; invoke(t15654, NM(900), SITE(10034), t15655, uint32_t(2)); }); }); Value b_12409 = ({ const Value t15659 = S37_12407; ({ const Value t15660[] = {({ const Value t15661 = S37_12407; ({ const Value t15662[] = {TX(669), ({ Obj* t15663 = object(3); copyInto(t15663, CREW_12040); t15663->put(NM(634), ({ 0.0; undefined; })); t15663->put(NM(125), Value(0.0)); Value{t15663}; })}; invoke(t15661, NM(889), SITE(10035), t15662, uint32_t(2)); }); }), TX(35)}; invoke(t15659, NM(900), SITE(10036), t15660, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15664 = S37_12407; ({ const Value t15665[] = {({ const Value t15666 = a2_12408; ({ const Value t15667[] = {add(get(S37_12407, NM(0), SITE(10037)), Value(0.6)), get(S37_12407, NM(88), SITE(10038)), made(SHAPE(185), {Value(true)})}; invoke(t15666, NM(898), SITE(10039), t15667, uint32_t(3)); }); }), ({ const Value t15668 = b_12409; ({ const Value t15669[] = {Value((num(get(S37_12407, NM(0), SITE(10040))) - 0.6)), get(S37_12407, NM(88), SITE(10041)), made(SHAPE(185), {Value(true)})}; invoke(t15668, NM(898), SITE(10042), t15669, uint32_t(3)); }); })}; invoke(t15664, NM(240), SITE(10043), t15665, uint32_t(2)); }); })});
(void)({ const double t15671 = ({ const double t15670 = 1.0; set(b_12409, NM(96), Value(t15670), SITE(10044)); t15670; }); set(a2_12408, NM(96), Value(t15671), SITE(10045)); t15671; });
(void)(co_await Each{({ const Value t15672 = S37_12407; ({ const Value t15673[] = {({ const Value t15674 = a2_12408; ({ const Value t15675[] = {TX(949), Value(3.0)}; invoke(t15674, NM(902), SITE(10046), t15675, uint32_t(2)); }); }), ({ const Value t15676 = b_12409; ({ const Value t15677[] = {TX(898), Value(3.4)}; invoke(t15676, NM(902), SITE(10047), t15677, uint32_t(2)); }); })}; invoke(t15672, NM(240), SITE(10048), t15673, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15678 = S37_12407; ({ const Value t15679[] = {({ const Value t15680 = a2_12408; ({ const Value t15681[] = {TX(898), Value(3.4)}; invoke(t15680, NM(902), SITE(10049), t15681, uint32_t(2)); }); }), ({ const Value t15682 = b_12409; ({ const Value t15683[] = {TX(898), Value(3.4)}; invoke(t15682, NM(902), SITE(10050), t15683, uint32_t(2)); }); })}; invoke(t15678, NM(240), SITE(10051), t15679, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15684 = a2_12408; ({ const Value t15685[] = {TX(50), Value(1.5)}; invoke(t15684, NM(902), SITE(10052), t15685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15686 = S37_12407; ({ const Value t15687[] = {({ const Value t15688 = a2_12408; ({ const Value t15689[] = {TX(677)}; invoke(t15688, NM(904), SITE(10053), t15689, uint32_t(1)); }); }), ({ const Value t15690 = b_12409; ({ const Value t15691[] = {TX(677)}; invoke(t15690, NM(904), SITE(10054), t15691, uint32_t(1)); }); })}; invoke(t15686, NM(240), SITE(10055), t15687, uint32_t(2)); }); })});
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 29838
static Sleeper g1050(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12462 = c[0]; Value c2_12463 = c[1]; Value r_12464 = c[2]; 
(void)(co_await Each{({ const Value t16002 = c2_12463; ({ const Value t16003[] = {Value(({ Value t16004 = get(r_12464, NM(0), SITE(10244)); (num(t16004) - (num(get(r_12464, NM(96), SITE(10245))) * 0.55)); })), get(r_12464, NM(88), SITE(10246)), made(SHAPE(185), {Value(true)})}; invoke(t16002, NM(898), SITE(10247), t16003, uint32_t(3)); }); })});
(void)({ const double t16006 = (({ Value t16005 = get(r_12464, NM(0), SITE(10248)); less(t16005, get(c2_12463, NM(0), SITE(10249)), 1); }) ? 1.0 : (-1.0)); set(c2_12463, NM(96), Value(t16006), SITE(10250)); t16006; });
(void)({ const Value t16007 = get(c2_12463, NM(96), SITE(10251)); set(r_12464, NM(96), t16007, SITE(10252)); t16007; });
(void)({ const Value t16008 = S37_12462; ({ const Value t16009[] = {TX(1053), Value((-16.0)), r_12464}; invoke(t16008, NM(882), SITE(10253), t16009, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16010 = S37_12462; ({ const Value t16011[] = {({ const Value t16012 = c2_12463; ({ const Value t16013[] = {TX(1054), Value(3.0)}; invoke(t16012, NM(902), SITE(10254), t16013, uint32_t(2)); }); }), ({ const Value t16014 = r_12464; ({ const Value t16015[] = {TX(1055), Value(3.0)}; invoke(t16014, NM(902), SITE(10255), t16015, uint32_t(2)); }); })}; invoke(t16010, NM(240), SITE(10256), t16011, uint32_t(2)); }); })});
(void)({ const Value t16017 = ({ const Value t16016 = TX(1055); set(r_12464, NM(95), t16016, SITE(10257)); t16016; }); set(r_12464, NM(438), t16017, SITE(10258)); t16017; });
(void)({ const double t16018 = 0.0; set(r_12464, NM(647), Value(t16018), SITE(10259)); t16018; });
co_return undefined;
}
Value w1050(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1050(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29897
Value w1060(const Call& c) { (void)c;     Value a2_12484 = c[0]; 
return ({ const Value t16207 = a2_12484; ({ const Value t16208[] = {TX(964), Value(3.0)}; invoke(t16207, NM(902), SITE(10356), t16208, uint32_t(2)); }); });
}
// function 30189
Value w1093(const Call& c) { (void)c;     Value a2_12569 = c[0]; 
(void)({ const Value t16884 = TX(459); set(a2_12569, NM(95), t16884, SITE(10813)); t16884; });
(void)({ const Value t16885 = TX(459); set(a2_12569, NM(438), t16885, SITE(10814)); t16885; });
return undefined;
}
// function 30204
static Sleeper g1096(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12572 = c[0]; 
Value a2_12573 = ({ const Value t16891 = S37_12572; ({ const Value t16892[] = {TX(900), null, made(SHAPE(191), {Value((num(element(get(S37_12572, NM(296), SITE(10818)), 0.0)) - 1.0)), get(S37_12572, NM(88), SITE(10819))})}; invoke(t16891, NM(901), SITE(10820), t16892, uint32_t(3)); }); }); Value b_12574 = ({ const Value t16893 = S37_12572; ({ const Value t16894[] = {TX(900), null, made(SHAPE(191), {add(element(get(S37_12572, NM(296), SITE(10821)), 1.0), Value(1.0)), get(S37_12572, NM(88), SITE(10822))})}; invoke(t16893, NM(901), SITE(10823), t16894, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16895 = S37_12572; ({ const Value t16896[] = {({ const Value t16897 = a2_12573; ({ const Value t16898[] = {Value((num(get(S37_12572, NM(0), SITE(10824))) - 0.5)), get(S37_12572, NM(88), SITE(10825))}; invoke(t16897, NM(898), SITE(10826), t16898, uint32_t(2)); }); }), ({ const Value t16899 = b_12574; ({ const Value t16900[] = {add(get(S37_12572, NM(0), SITE(10827)), Value(0.5)), get(S37_12572, NM(88), SITE(10828))}; invoke(t16899, NM(898), SITE(10829), t16900, uint32_t(2)); }); })}; invoke(t16895, NM(240), SITE(10830), t16896, uint32_t(2)); }); })});
(void)({ const double t16901 = 1.0; set(a2_12573, NM(96), Value(t16901), SITE(10831)); t16901; });
(void)({ const double t16902 = (-1.0); set(b_12574, NM(96), Value(t16902), SITE(10832)); t16902; });
(void)({ const Value t16903 = S37_12572; ({ const Value t16904[] = {TX(1122), Value((-14.0)), a2_12573}; invoke(t16903, NM(882), SITE(10833), t16904, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16905 = S37_12572; ({ const Value t16906[] = {Value(3.0)}; invoke(t16905, NM(835), SITE(10834), t16906, uint32_t(1)); }); })});
(void)({ const Value t16907 = S37_12572; ({ const Value t16908[] = {TX(1074), Value((-10.0)), a2_12573}; invoke(t16907, NM(882), SITE(10835), t16908, uint32_t(3)); }); });
Value f3_12575 = ({ const Value t16909 = S37_12572; ({ const Value t16910[] = {TX(1123), get(S37_12572, NM(0), SITE(10836)), Value((num(get(S37_12572, NM(88), SITE(10837))) - 0.1))}; invoke(t16909, NM(907), SITE(10838), t16910, uint32_t(3)); }); });
Value t_12576 = Value(0.0);
while (less(t_12576, Value(2.2), 0)) {
{
(void)(t_12576 = ({ Value t16911 = t_12576; add(t16911, (co_await Rest{undefined})); }));
(void)({ const double t16913 = ({ double t16912 = (num(get(S37_12572, NM(0), SITE(10839))) - 0.3); (t16912 + (0.2 * std::sin((num(t_12576) * 17.0)))); }); set(a2_12573, NM(0), Value(t16913), SITE(10840)); t16913; });
(void)({ const Value t16915 = ({ Value t16914 = add(get(S37_12572, NM(0), SITE(10841)), Value(0.3)); add(t16914, Value((0.2 * std::cos((num(t_12576) * 15.0))))); }); set(b_12574, NM(0), t16915, SITE(10842)); t16915; });
}
}
(void)({ const bool t16916 = true; set(f3_12575, NM(908), Value(t16916), SITE(10843)); t16916; });
Value o_12577 = ({ const Value t16917 = S37_12572; ({ const Value t16918[] = {TX(674), ({ const Value t16919 = S37_12572; ({ const Value t16920[] = {TX(35), TX(32)}; invoke(t16919, NM(899), SITE(10844), t16920, uint32_t(2)); }); })}; invoke(t16917, NM(900), SITE(10845), t16918, uint32_t(2)); }); });
(void)({ const Value t16921 = S37_12572; ({ const Value t16922[] = {({ const Value t16923 = Value(function(w1097, "", 0, {o_12577, S37_12572}, 0)); call(t16923, undefined, nullptr, uint32_t(0)); })}; invoke(t16921, NM(291), SITE(10846), t16922, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16924 = S37_12572; ({ const Value t16925[] = {({ const Value t16926 = a2_12573; ({ const Value t16927[] = {Value((num(element(get(S37_12572, NM(296), SITE(10847)), 0.0)) - 1.0)), get(S37_12572, NM(88), SITE(10848)), made(SHAPE(175), {Value(5.0)})}; invoke(t16926, NM(898), SITE(10849), t16927, uint32_t(3)); }); }), ({ const Value t16928 = b_12574; ({ const Value t16929[] = {add(element(get(S37_12572, NM(296), SITE(10850)), 1.0), Value(1.0)), get(S37_12572, NM(88), SITE(10851)), made(SHAPE(175), {Value(5.0)})}; invoke(t16928, NM(898), SITE(10852), t16929, uint32_t(3)); }); })}; invoke(t16924, NM(240), SITE(10853), t16925, uint32_t(2)); }); })});
(void)({ const bool t16931 = ({ const bool t16930 = true; set(b_12574, NM(908), Value(t16930), SITE(10854)); t16930; }); set(a2_12573, NM(908), Value(t16931), SITE(10855)); t16931; });
(void)(co_await Each{({ const Value t16932 = S37_12572; ({ const Value t16933[] = {Value(function(w1098, "", 0, {o_12577}, 2)), Value(60.0)}; invoke(t16932, NM(915), SITE(10856), t16933, uint32_t(2)); }); })});
co_return undefined;
}
Value w1096(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1096(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30497
static Sleeper g1132(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12649 = c[0]; 
Value v_12650 = (co_await Each{({ const Value t17456 = S37_12649; ({ const Value t17457[] = {made(SHAPE(224), {TX(1098)})}; invoke(t17456, NM(910), SITE(11233), t17457, uint32_t(1)); }); })});
if (!truthy(v_12650)) {
co_return undefined;
}
Value a2_12651 = ({ const Value t17458 = v_12650; ({ const Value t17459[] = {({ const Value t17460 = S37_12649; ({ const Value t17461[] = {TX(708), TX(662), TX(1127)}; invoke(t17460, NM(899), SITE(11234), t17461, uint32_t(3)); }); })}; invoke(t17458, NM(904), SITE(11235), t17459, uint32_t(1)); }); });
(void)({ const double t17462 = 0.0; set(a2_12651, NM(647), Value(t17462), SITE(11236)); t17462; });
(void)(co_await Each{({ const Value t17463 = a2_12651; ({ const Value t17464[] = {add(get(v_12650, NM(513), SITE(11237)), Value(0.5)), get(v_12650, NM(91), SITE(11238))}; invoke(t17463, NM(898), SITE(11239), t17464, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17465 = a2_12651; ({ const Value t17466[] = {TX(647), Value(13.0), made(SHAPE(204), {TX(1072), Value((-1.0))})}; invoke(t17465, NM(902), SITE(11240), t17466, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17467 = a2_12651; ({ const Value t17468[] = {TX(50), Value(1.6), made(SHAPE(177), {Value(1.0)})}; invoke(t17467, NM(902), SITE(11241), t17468, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17469 = a2_12651; ({ const Value t17470[] = {TX(50), Value(1.4), made(SHAPE(177), {Value((-1.0))})}; invoke(t17469, NM(902), SITE(11242), t17470, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17471 = v_12650; ({ const Value t17472[] = {a2_12651}; invoke(t17471, NM(911), SITE(11243), t17472, uint32_t(1)); }); })});
(void)({ const Value t17473 = v_12650; invoke(t17473, NM(912), SITE(11244), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17474 = S37_12649; ({ const Value t17475[] = {Value(1.0)}; invoke(t17474, NM(835), SITE(11245), t17475, uint32_t(1)); }); })});
(void)({ const Value t17476 = v_12650; invoke(t17476, NM(934), SITE(11246), nullptr, uint32_t(0)); });
Value b_12652 = ({ const Value t17477 = S37_12649; ({ const Value t17478[] = {TX(897), TX(677)}; invoke(t17477, NM(900), SITE(11247), t17478, uint32_t(2)); }); });
(void)({ const Value t17479 = S37_12649; ({ const Value t17480[] = {TX(1043), Value((-8.0)), b_12652}; invoke(t17479, NM(882), SITE(11248), t17480, uint32_t(3)); }); });
(void)({ const Value t17481 = TX(616); set(b_12652, NM(10), t17481, SITE(11249)); t17481; });
(void)(co_await Each{({ const Value t17482 = b_12652; ({ const Value t17483[] = {add(({ const Value t17484[] = {S37_12649}; call(G.door_970, undefined, t17484, uint32_t(1)); }), Value(6.0)), get(G.Z_986, NM(935), SITE(11250)), made(SHAPE(185), {Value(true)})}; invoke(t17482, NM(898), SITE(11251), t17483, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17485 = b_12652; ({ const Value t17486[] = {TX(913), Value(3.4)}; invoke(t17485, NM(902), SITE(11252), t17486, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17487 = b_12652; ({ const Value t17488[] = {TX(1030), Value(3.0)}; invoke(t17487, NM(902), SITE(11253), t17488, uint32_t(2)); }); })});
if (truthy(({ const Value t17489 = S37_12649; ({ const Value t17490[] = {Value(0.5)}; invoke(t17489, NM(584), SITE(11254), t17490, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t17491 = b_12652; ({ const Value t17492[] = {TX(910), Value(4.0), made(SHAPE(98), {TX(683)})}; invoke(t17491, NM(902), SITE(11255), t17492, uint32_t(3)); }); })});
Value c2_12653 = (co_await Each{({ const Value t17493[] = {S37_12649, Value((num(({ const Value t17494[] = {S37_12649}; call(G.door_970, undefined, t17494, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_5562, undefined, t17493, uint32_t(3)); })});
if (truthy(c2_12653)) {
{
(void)({ const double t17495 = (-1.0); set(b_12652, NM(96), Value(t17495), SITE(11256)); t17495; });
(void)(co_await Each{({ const Value t17496 = b_12652; ({ const Value t17497[] = {TX(459), Value(3.0), made(SHAPE(177), {Value(1.0)})}; invoke(t17496, NM(902), SITE(11257), t17497, uint32_t(3)); }); })});
(void)({ const Value t17498 = S37_12649; ({ const Value t17499[] = {TX(727), Value((-10.0)), c2_12653}; invoke(t17498, NM(882), SITE(11258), t17499, uint32_t(3)); }); });
(void)({ const Value t17500 = c2_12653; invoke(t17500, NM(934), SITE(11259), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17501 = b_12652; ({ const Value t17502[] = {TX(806), Value(2.0)}; invoke(t17501, NM(902), SITE(11260), t17502, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t17503 = b_12652; invoke(t17503, NM(426), SITE(11261), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1132(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1132(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30935
Value w1174(const Call& c) { (void)c;     Value m3_12743 = c[0]; 
(void)({ const double t18406 = 0.0; set(m3_12743, NM(616), Value(t18406), SITE(11914)); t18406; });
(void)({ const double t18407 = 0.0; set(m3_12743, NM(738), Value(t18407), SITE(11915)); t18407; });
(void)({ const Value t18408 = TX(1027); set(m3_12743, NM(926), t18408, SITE(11916)); t18408; });
return undefined;
}
// function 30971
Value w1181(const Call& c) { (void)c;     Value a2_12752 = c[0]; 
return get(a2_12752, NM(908), SITE(11950));
}
// function 33771
Value w1380(const Call& c) { (void)c;     Value a2_13357 = c[0]; Value i_13358 = c[1]; 
return ({ const Value t22212 = a2_13357; ({ const Value t22213[] = {Value((truthy(double(i32(num(i_13358)) & i32(1.0))) ? 1.0 : (-1.0)))}; invoke(t22212, NM(904), SITE(14332), t22213, uint32_t(1)); }); });
}
// function 33872
static Sleeper g1392(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13394 = c[0]; 
Value g_13395 = ({ const Value t22440 = S37_13394; ({ const Value t22441[] = {TX(661), TX(35)}; invoke(t22440, NM(900), SITE(14495), t22441, uint32_t(2)); }); }); Value l_13396 = ({ const Value t22442[] = {S37_13394, listed({TX(662), TX(876), TX(16), TX(708), TX(902)}), Value(4.0)}; call(G.group4_997, undefined, t22442, uint32_t(3)); });
(void)({ const Value t22443 = TX(924); set(g_13395, NM(10), t22443, SITE(14496)); t22443; });
(void)({ const Value t22444 = l_13396; ({ const Value t22445[] = {Value(function(w1393, "", 1, {}, 2))}; invoke(t22444, NM(12), SITE(14497), t22445, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22446 = S37_13394; ({ Arr* t22447 = array(2); t22447->push(({ const Value t22448 = g_13395; ({ const Value t22449[] = {add(get(S37_13394, NM(0), SITE(14498)), Value(2.4)), get(S37_13394, NM(88), SITE(14499))}; invoke(t22448, NM(898), SITE(14500), t22449, uint32_t(2)); }); })); spread(t22447, ({ const Value t22450 = l_13396; ({ const Value t22451[] = {Value(function(w1394, "", 2, {S37_13394}, 2))}; invoke(t22450, NM(41), SITE(14501), t22451, uint32_t(1)); }); })); const Value t22447r = invoke(t22446, NM(240), SITE(14502), t22447->a, uint32_t(t22447->n)); keep(t22447); t22447r; }); })});
(void)({ const double t22452 = (-1.0); set(g_13395, NM(96), Value(t22452), SITE(14503)); t22452; });
(void)(co_await Each{({ const Value t22453 = S37_13394; ({ Arr* t22454 = array(2); t22454->push(({ const Value t22455 = g_13395; ({ const Value t22456[] = {TX(780), Value(3.0)}; invoke(t22455, NM(902), SITE(14504), t22456, uint32_t(2)); }); })); spread(t22454, ({ const Value t22457 = l_13396; ({ const Value t22458[] = {Value(function(w1395, "", 1, {}, 2))}; invoke(t22457, NM(41), SITE(14505), t22458, uint32_t(1)); }); })); const Value t22454r = invoke(t22453, NM(240), SITE(14506), t22454->a, uint32_t(t22454->n)); keep(t22454); t22454r; }); })});
(void)(co_await Each{({ const Value t22459 = S37_13394; ({ Arr* t22460 = array(2); t22460->push(({ const Value t22461 = g_13395; ({ const Value t22462[] = {TX(48), Value(7.0)}; invoke(t22461, NM(902), SITE(14507), t22462, uint32_t(2)); }); })); spread(t22460, ({ const Value t22463 = l_13396; ({ const Value t22464[] = {Value(function(w1396, "", 2, {}, 2))}; invoke(t22463, NM(41), SITE(14508), t22464, uint32_t(1)); }); })); const Value t22460r = invoke(t22459, NM(240), SITE(14509), t22460->a, uint32_t(t22460->n)); keep(t22460); t22460r; }); })});
(void)(co_await Each{({ const Value t22465 = S37_13394; ({ Arr* t22466 = array(2); t22466->push(({ const Value t22467 = g_13395; ({ const Value t22468[] = {TX(459), Value(3.0)}; invoke(t22467, NM(902), SITE(14510), t22468, uint32_t(2)); }); })); spread(t22466, ({ const Value t22469 = l_13396; ({ const Value t22470[] = {Value(function(w1397, "", 1, {S37_13394}, 2))}; invoke(t22469, NM(41), SITE(14511), t22470, uint32_t(1)); }); })); const Value t22466r = invoke(t22465, NM(240), SITE(14512), t22466->a, uint32_t(t22466->n)); keep(t22466); t22466r; }); })});
(void)(co_await Each{({ const Value t22471 = S37_13394; ({ Arr* t22472 = array(2); t22472->push(({ const Value t22473 = g_13395; ({ const Value t22474[] = {Value(1.0)}; invoke(t22473, NM(904), SITE(14513), t22474, uint32_t(1)); }); })); spread(t22472, ({ const Value t22475 = l_13396; ({ const Value t22476[] = {Value(function(w1398, "", 1, {}, 2))}; invoke(t22475, NM(41), SITE(14514), t22476, uint32_t(1)); }); })); const Value t22472r = invoke(t22471, NM(240), SITE(14515), t22472->a, uint32_t(t22472->n)); keep(t22472); t22472r; }); })});
co_return undefined;
}
Value w1392(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1392(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// pic2 38327
Value f1501(Value q2_14144, double W8_14023, double H6_14024) { 
Value c2_14145 = ({ const Value t24214 = global(NM(31), SITE(15870)); ({ const Value t24215[] = {TX(310)}; invoke(t24214, NM(604), SITE(15871), t24215, uint32_t(1)); }); });
(void)({ const double t24216 = W8_14023; set(c2_14145, NM(51), Value(t24216), SITE(15872)); t24216; });
(void)({ const double t24217 = H6_14024; set(c2_14145, NM(344), Value(t24217), SITE(15873)); t24217; });
(void)({ const Value t24220 = ({ const Value t24218 = c2_14145; ({ const Value t24219[] = {TX(311)}; invoke(t24218, NM(605), SITE(15874), t24219, uint32_t(1)); }); }); ({ const Value t24221[] = {q2_14144, Value(0.0), Value(0.0)}; invoke(t24220, NM(608), SITE(15875), t24221, uint32_t(3)); }); });
return c2_14145;
}
// function 41977
Value w1594(const Call& c) { (void)c;     Value h4_14837 = c[0]; 
return ({ const Value t25689[] = {h4_14837, Value(16.0)}; call(global(NM(1087), SITE(16918)), undefined, t25689, uint32_t(2)); });
}
// shape4 44418
static Sleeper g1659(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_15393 = c[0]; Value w_15394 = c[1]; Value h4_15395 = c[2]; Value seed2_15396 = c[3]; Value t27319 = c[4]; if (t27319.undef()) t27319 = Value(0.0); Value ph_15397 = t27319; Value t27320 = c[5]; if (t27320.undef()) t27320 = Value(object()); Value p_15398 = t27320; Value t27321 = c[6]; if (t27321.undef()) t27321 = ({ const Value t27322[] = {Value(((num(w_15394) * num(h4_15395)) * 4.0))}; construct(global(NM(1118), SITE(17917)), t27322, uint32_t(1)); }); Value out8_15399 = t27321; 
(void)(co_await Each{call(G.tiles_5625, undefined, nullptr, uint32_t(0))});
double W8_15400 = (num(w_15394) / num(h4_15395)); Value z_15401 = ({ const Value t27323[] = {Value((num(w_15394) * num(h4_15395)))}; construct(global(NM(490), SITE(17918)), t27323, uint32_t(1)); }); Value flat9_15402 = (truthy(element(G.BILL_1230, kind3_15393)) ? ({ const Value t27324[] = {Value((num(w_15394) * num(h4_15395)))}; construct(global(NM(490), SITE(17919)), t27324, uint32_t(1)); }) : null); Value plane2_15403 = element(G.PLANE_1232, kind3_15393);
Value f3_15404 = undefined;
(void)(G.F__1224 = Value(1.0));
if (truthy(element(G.BILL_1230, kind3_15393))) {
{
const Value t27329 = listOf(({ const Value t27325 = G.BILL_1230; const Value t27326 = element(t27325, kind3_15393); ({ const Value t27327[] = {Value(W8_15400), seed2_15396, ({ const Value t27328[] = {seed2_15396, Value(30.0)}; call(G.dice3_1225, undefined, t27328, uint32_t(2)); }), p_15398}; call(t27326, t27325, t27327, uint32_t(4)); }); })); Value l_15406 = element(t27329, 0.0); Value how_15407 = element(t27329, 1.0); Value look7_15408 = element(t27329, 2.0); Value skin__15409 = ({ const Value t27330[] = {(co_await Each{({ const Value t27331[] = {w_15394, h4_15395, seed2_15396, ph_15397, l_15406, how_15407}; call(G.billow_5627, undefined, t27331, uint32_t(6)); })}), seed2_15396, ph_15397, look7_15408}; call(G.skin_1227, undefined, t27330, uint32_t(4)); }); Value q2_15410 = (equal(kind3_15393, TX(1574)) ? ({ const Value t27332[] = {skin__15409, Value(W8_15400), seed2_15396, ph_15397, p_15398, look7_15408}; call(G.anvil_5630, undefined, t27332, uint32_t(6)); }) : skin__15409); double e_15411 = (equal(kind3_15393, TX(1574)) ? 0.03 : (0.05 * Jmin(1.0, W8_15400)));
(void)(f3_15404 = Value(function(w1660, "f3", 3, {q2_15410, Value(W8_15400), Value(e_15411)}, 2)));
}
} else {
if (truthy(plane2_15403)) {
{
Value q2_15415 = ({ const Value t27333[] = {seed2_15396, ph_15397, ({ const Value t27334[] = {seed2_15396, Value(23.0)}; call(G.dice3_1225, undefined, t27334, uint32_t(2)); }), p_15398}; call(plane2_15403, undefined, t27333, uint32_t(4)); }); const Value t27335 = p_15398; needObject(t27335); Value t27336 = get(t27335, NM(1119), SITE(17920)); if (t27336.undef()) t27336 = Value(0.05); Value t0_15416 = t27336; Value t27337 = get(t27335, NM(1120), SITE(17921)); if (t27337.undef()) t27337 = Value(0.8); Value t1_15417 = t27337; Value t27338 = get(t27335, NM(271), SITE(17922)); if (t27338.undef()) t27338 = Value(1.0); Value wide4_15418 = t27338; Value t27339 = get(t27335, NM(160), SITE(17923)); if (t27339.undef()) t27339 = Value(1.0); Value size2_15419 = t27339; Value t27340 = get(t27335, NM(483), SITE(17924)); if (t27340.undef()) t27340 = Value(0.22); Value ends4_15420 = t27340;
(void)(f3_15404 = Value(function(w1661, "f3", 2, {t0_15416, t1_15417, Value(W8_15400), size2_15419, q2_15415, wide4_15418, seed2_15396, ends4_15420, p_15398}, 2)));
}
} else {
{
Value q2_15428 = ({ const Value t27341 = G.KIND9_1231; const Value t27342 = element(t27341, kind3_15393); ({ const Value t27343[] = {Value(W8_15400), seed2_15396, ph_15397, p_15398}; call(t27342, t27341, t27343, uint32_t(4)); }); }); double e_15429 = (equal(kind3_15393, TX(1574)) ? 0.04 : (0.09 * Jmin(1.0, (W8_15400 / 2.0))));
(void)(f3_15404 = Value(function(w1662, "f3", 2, {q2_15428, Value(W8_15400), Value(e_15429), kind3_15393}, 2)));
}
}
}
{ double j_15432 = 0.0;
for (; less(Value(j_15432), h4_15395, 0); (j_15432 = (j_15432 + 1.0))) {
{
double y_15433 = (1.0 - ((j_15432 + 0.5) / num(h4_15395))); double o_15434 = (j_15432 * num(w_15394));
{ double i_15435 = 0.0;
for (; less(Value(i_15435), w_15394, 0); (i_15435 = (i_15435 + 1.0))) {
{
(void)({ const Value t27346[] = {Value(((i_15435 + 0.5) / num(h4_15395))), Value(y_15433), Value((o_15434 + i_15435))}; call(f3_15404, undefined, t27346, uint32_t(3)); });
double q2_15436 = ((o_15434 + i_15435) * 4.0); Value n3_15437 = ({ Value t27348 = G.GRAIN_31; element(t27348, double(i32(({ double t27347 = ((o_15434 + i_15435) * 7.0); (t27347 + (j_15432 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t27350 = add(Value((num(({ const Value t27349[] = {G.A_1221}; call(G.clamp_25, undefined, t27349, uint32_t(1)); })) * 254.9)), n3_15437); put(out8_15399, Value(q2_15436), t27350); t27350; });
(void)({ const Value t27355 = ({ double t27354 = (num(({ const Value t27351[] = {G.O_1223}; call(G.clamp_25, undefined, t27351, uint32_t(1)); })) * 254.9); add(Value(t27354), ({ Value t27353 = G.GRAIN_31; element(t27353, double(i32((({ double t27352 = ((o_15434 + i_15435) * 7.0); (t27352 + (j_15432 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out8_15399, Value((q2_15436 + 3.0)), t27355); t27355; });
(void)({ double t27357 = (o_15434 + i_15435); ({ const Value t27356 = G.H2_1222; put(z_15401, Value(t27357), t27356); t27356; }); });
if (truthy(flat9_15402)) {
(void)({ double t27359 = (o_15434 + i_15435); ({ const Value t27358 = G.F__1224; put(flat9_15402, Value(t27359), t27358); t27358; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1230, kind3_15393)) ? Value((num(w_15394) * 0.6)) : w_15394)});
}
} }
double k_15405 = (num(h4_15395) * num(({ const Value t27360 = get(p_15398, NM(1121), SITE(17925)); !t27360.none() ? t27360 : Value(0.3); })));
{ double j_15438 = 0.0;
for (; less(Value(j_15438), h4_15395, 0); (j_15438 = (j_15438 + 1.0))) {
{
double o_15439 = (j_15438 * num(w_15394)); double a2_15440 = (truthy(j_15438) ? (-num(w_15394)) : 0.0); Value b_15441 = (({ double t27362 = j_15438; (t27362 < (num(h4_15395) - 1.0)); }) ? w_15394 : Value(0.0));
{ double i_15442 = 0.0;
for (; less(Value(i_15442), w_15394, 0); (i_15442 = (i_15442 + 1.0))) {
{
double q2_15443 = (o_15439 + i_15442); double K_15444 = (truthy(flat9_15402) ? (k_15405 * num(element(flat9_15402, q2_15443))) : k_15405); double dx_15445 = (({ Value t27365 = element(z_15401, (q2_15443 + (({ double t27364 = i_15442; (t27364 < (num(w_15394) - 1.0)); }) ? 1.0 : 0.0))); (num(t27365) - num(element(z_15401, (q2_15443 - (truthy(i_15442) ? 1.0 : 0.0))))); }) * K_15444); double dy_15446 = (({ Value t27366 = element(z_15401, (q2_15443 + a2_15440)); (num(t27366) - num(element(z_15401, add(Value(q2_15443), b_15441)))); }) * K_15444); double l_15447 = (1.0 / std::sqrt(((1.0 + (dx_15445 * dx_15445)) + (dy_15446 * dy_15446))));
(void)({ const double t27367 = (128.0 - ((dx_15445 * l_15447) * 127.0)); put(out8_15399, Value(((q2_15443 * 4.0) + 1.0)), Value(t27367)); t27367; });
(void)({ const double t27368 = (128.0 - ((dy_15446 * l_15447) * 127.0)); put(out8_15399, Value(((q2_15443 * 4.0) + 2.0)), Value(t27368)); t27368; });
}
} }
(void)(co_await Rest{Value((num(w_15394) * 0.25))});
}
} }
co_return out8_15399;
}
Value w1659(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1659(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48919
Value w1721(const Call& c) { Globals& G = *now_; (void)c;   Box* n3_16213 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t28852 = listOf(c[0]); Value a2_16214 = element(t28852, 0.0); Value b_16215 = element(t28852, 1.0); 
return listed({add(a2_16214, Value((std::cos((({ Value t28853 = n3_16213->v; (num(t28853) * num(G.TAU28_1399)); }) / 18.0)) * 0.205))), add(b_16215, Value((std::sin((({ Value t28854 = n3_16213->v; (num(t28854) * num(G.TAU28_1399)); }) / 18.0)) * 0.205)))});
}
// band5 49316
Value f1741(Value Yb_16331, Value thick_16332, Value paint4_16333, Value c2_16291, Value pts3_16300, Value m3_16302) { 
(void)({ const Value t29341 = c2_16291; invoke(t29341, NM(141), SITE(19048), nullptr, uint32_t(0)); });
(void)({ const Value t29342 = pts3_16300; ({ const Value t29343[] = {Value(function(w1742, "", 2, {c2_16291, Yb_16331}, 2))}; invoke(t29342, NM(12), SITE(19049), t29343, uint32_t(1)); }); });
{ Value i_16336 = lengthOf(pts3_16300, SITE(19050));
for (; truthy(({ const double t29345 = num(i_16336); i_16336 = Value((t29345 - 1.0)); t29345; })); ) {
(void)({ const Value t29346 = c2_16291; ({ const Value t29347[] = {element(element(pts3_16300, i_16336), 0.0), ({ Value t29350 = ({ const Value t29348[] = {element(pts3_16300, i_16336)}; call(Yb_16331, undefined, t29348, uint32_t(1)); }); add(t29350, Value((num(({ const Value t29349[] = {element(element(pts3_16300, i_16336), 3.0)}; call(thick_16332, undefined, t29349, uint32_t(1)); })) * num(m3_16302)))); })}; invoke(t29346, NM(147), SITE(19051), t29347, uint32_t(2)); }); });
} }
(void)({ const Value t29351 = c2_16291; invoke(t29351, NM(146), SITE(19052), nullptr, uint32_t(0)); });
(void)({ const Value t29352 = paint4_16333; set(c2_16291, NM(49), t29352, SITE(19053)); t29352; });
(void)({ const Value t29353 = c2_16291; invoke(t29353, NM(143), SITE(19054), nullptr, uint32_t(0)); });
return undefined;
}
// function 50005
Value w1806(const Call& c) { (void)c;   const Value z_16784 = c.fn->held_()[0]; const Value e_16783 = c.fn->held_()[1];  Value X_16785 = c[0]; 
return Value((num(add(({ const Value t29904[] = {X_16785}; call(z_16784, undefined, t29904, uint32_t(1)); }), e_16783)) - 0.3));
}
// function 55041
Value w2111(const Call& c) { (void)c;   Box* X_19374 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_19379 = c[0]; 
return Value((equal(get(q2_19379, NM(9), SITE(23531)), TX(40)) && (std::fabs(({ Value t36799 = get(q2_19379, NM(64), SITE(23532)); (num(t36799) - num(X_19374->v)); })) < 14.0)));
}
// veh 55258
Value f2122(Value o_19473_p, Value z_19474, Value H6_19475, Value beam2_19476, Box* note2_17816, Box* c2_17714, Box* rests_17718, Box* f3_17735, Box* dz_17727, Value world_17716, Box* tone3_17811, Box* L2_17771, Box* airy2_17809, Box* pale2_17806, Box* time_17729, Box* PX_17750, Box* PY_17751, Box* mo_17721, Box* need3_17779, Box* carX_17745, Box* s2_17737, Box* yh_17747, Box* H0_17744, Box* facing_17758, Box* sunX_17756, Box* w_17719, Box* near13_17854, Box* keep4_17822, Box* big3_17815, Box* turn4_17731, Box* view10_17752, Box* along3_17920, Box* inTunnel_17828, Value box10_17715, Box* right_17749, Box* land_17732, Value st4_17717, Box* v_17724, Box* vel_17723, Box* k_17734, Box* bot_17748, Box* X02_17846, Box* X12_17847, Box* line8_17807, Box* white2_17765, Box* here3_17742, Box* here__17769, Box* sky2_17753, Box* lamps3_17784, Box* lampK_17781, Box* glare_17786, Box* thick_17788, Box* win3_17791, Box* hour_17787, Box* dew_17814, Box* doy_17760, Box* sunEl_17754, Box* bare6_17762, Box* autumn2_17761, Box* snow2_17763, Box* ra_17766, Box* rb_17767, Box* rt_17768, Box* RG_17728, Box* now3_17793, Box* own8_17722, Box* len_17733, Box* water5_17827, Box* seaNow_17836, Box* FARS2_17841, Box* motor_17842, Box* across2_17881, Box* frost_17801, Box* dry6_17802, Box* ground4_17804, Box* rock3_17805, Box* smear_17812, Box* ride4_17957, Box* veh_17959, Box* folk3_17913, Box* lives_17909, Box* herd_17917, Box* animal_17915, Box* stroll2_17914, Box* looks_17912, Box* dust2_17918, Box* blinkOn_17919, Box* headlamp_17961, Box* clearOf_17861, Box* kit__17818) { Globals& G = *now_; Box* o_19473 = box(o_19473_p); 
if (truthy(note2_17816->v)) {
return ({ ({ const Value t37022 = note2_17816->v; ({ const Value t37023[] = {listed({TX(1832), get(o_19473->v, NM(64), SITE(23674)), z_19474, o_19473->v, get(c2_17714->v, NM(163), SITE(23675))})}; invoke(t37022, NM(5), SITE(23676), t37023, uint32_t(1)); }); }); undefined; });
}
if (truthy(({ const Value t37024 = rests_17718->v; !truthy(t37024) ? t37024 : Value(!truthy(get(o_19473->v, NM(150), SITE(23677)))); }))) {
(void)(o_19473->v = ({ Obj* t37025 = object(2); copyInto(t37025, o_19473->v); t37025->put(NM(96), rests_17718->v); Value{t37025}; }));
}
(void)({ const Value t37026[] = {Value(function(w2123, "", 0, {Value(reinterpret_cast<uint64_t>(o_19473), 0), z_19474, H6_19475, beam2_19476, Value(reinterpret_cast<uint64_t>(f3_17735), 0), Value(reinterpret_cast<uint64_t>(dz_17727), 0), world_17716, Value(reinterpret_cast<uint64_t>(tone3_17811), 0), Value(reinterpret_cast<uint64_t>(L2_17771), 0), Value(reinterpret_cast<uint64_t>(airy2_17809), 0), Value(reinterpret_cast<uint64_t>(pale2_17806), 0), Value(reinterpret_cast<uint64_t>(time_17729), 0), Value(reinterpret_cast<uint64_t>(c2_17714), 0), Value(reinterpret_cast<uint64_t>(PX_17750), 0), Value(reinterpret_cast<uint64_t>(PY_17751), 0), Value(reinterpret_cast<uint64_t>(mo_17721), 0), Value(reinterpret_cast<uint64_t>(need3_17779), 0), Value(reinterpret_cast<uint64_t>(carX_17745), 0), Value(reinterpret_cast<uint64_t>(s2_17737), 0), Value(reinterpret_cast<uint64_t>(yh_17747), 0), Value(reinterpret_cast<uint64_t>(H0_17744), 0), Value(reinterpret_cast<uint64_t>(facing_17758), 0), Value(reinterpret_cast<uint64_t>(sunX_17756), 0), Value(reinterpret_cast<uint64_t>(w_17719), 0), Value(reinterpret_cast<uint64_t>(near13_17854), 0), Value(reinterpret_cast<uint64_t>(keep4_17822), 0), Value(reinterpret_cast<uint64_t>(big3_17815), 0), Value(reinterpret_cast<uint64_t>(turn4_17731), 0), Value(reinterpret_cast<uint64_t>(view10_17752), 0), Value(reinterpret_cast<uint64_t>(along3_17920), 0), Value(reinterpret_cast<uint64_t>(inTunnel_17828), 0), box10_17715, Value(reinterpret_cast<uint64_t>(right_17749), 0), Value(reinterpret_cast<uint64_t>(land_17732), 0), st4_17717, Value(reinterpret_cast<uint64_t>(v_17724), 0), Value(reinterpret_cast<uint64_t>(vel_17723), 0), Value(reinterpret_cast<uint64_t>(k_17734), 0), Value(reinterpret_cast<uint64_t>(bot_17748), 0), Value(reinterpret_cast<uint64_t>(X02_17846), 0), Value(reinterpret_cast<uint64_t>(X12_17847), 0), Value(reinterpret_cast<uint64_t>(line8_17807), 0), Value(reinterpret_cast<uint64_t>(white2_17765), 0), Value(reinterpret_cast<uint64_t>(here3_17742), 0), Value(reinterpret_cast<uint64_t>(here__17769), 0), Value(reinterpret_cast<uint64_t>(sky2_17753), 0), Value(reinterpret_cast<uint64_t>(lamps3_17784), 0), Value(reinterpret_cast<uint64_t>(lampK_17781), 0), Value(reinterpret_cast<uint64_t>(glare_17786), 0), Value(reinterpret_cast<uint64_t>(thick_17788), 0), Value(reinterpret_cast<uint64_t>(win3_17791), 0), Value(reinterpret_cast<uint64_t>(hour_17787), 0), Value(reinterpret_cast<uint64_t>(dew_17814), 0), Value(reinterpret_cast<uint64_t>(doy_17760), 0), Value(reinterpret_cast<uint64_t>(sunEl_17754), 0), Value(reinterpret_cast<uint64_t>(bare6_17762), 0), Value(reinterpret_cast<uint64_t>(autumn2_17761), 0), Value(reinterpret_cast<uint64_t>(snow2_17763), 0), Value(reinterpret_cast<uint64_t>(ra_17766), 0), Value(reinterpret_cast<uint64_t>(rb_17767), 0), Value(reinterpret_cast<uint64_t>(rt_17768), 0), Value(reinterpret_cast<uint64_t>(RG_17728), 0), Value(reinterpret_cast<uint64_t>(now3_17793), 0), Value(reinterpret_cast<uint64_t>(own8_17722), 0), Value(reinterpret_cast<uint64_t>(len_17733), 0), Value(reinterpret_cast<uint64_t>(water5_17827), 0), Value(reinterpret_cast<uint64_t>(seaNow_17836), 0), Value(reinterpret_cast<uint64_t>(FARS2_17841), 0), Value(reinterpret_cast<uint64_t>(motor_17842), 0), Value(reinterpret_cast<uint64_t>(across2_17881), 0), Value(reinterpret_cast<uint64_t>(frost_17801), 0), Value(reinterpret_cast<uint64_t>(dry6_17802), 0), Value(reinterpret_cast<uint64_t>(ground4_17804), 0), Value(reinterpret_cast<uint64_t>(rock3_17805), 0), Value(reinterpret_cast<uint64_t>(smear_17812), 0), Value(reinterpret_cast<uint64_t>(ride4_17957), 0), Value(reinterpret_cast<uint64_t>(veh_17959), 0), Value(reinterpret_cast<uint64_t>(folk3_17913), 0), Value(reinterpret_cast<uint64_t>(lives_17909), 0), Value(reinterpret_cast<uint64_t>(herd_17917), 0), Value(reinterpret_cast<uint64_t>(animal_17915), 0), Value(reinterpret_cast<uint64_t>(stroll2_17914), 0), Value(reinterpret_cast<uint64_t>(looks_17912), 0), Value(reinterpret_cast<uint64_t>(dust2_17918), 0), Value(reinterpret_cast<uint64_t>(blinkOn_17919), 0), Value(reinterpret_cast<uint64_t>(headlamp_17961), 0), Value(reinterpret_cast<uint64_t>(clearOf_17861), 0), Value(reinterpret_cast<uint64_t>(kit__17818), 0)}, 2))}; call(G.plain_321, undefined, t37026, uint32_t(1)); });
return undefined;
}
Value w2122(const Call& c) { (void)c; Box* note2_17816 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* rests_17718 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_17716 = c.fn->held_()[5]; Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* mo_17721 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* need3_17779 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* facing_17758 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* w_17719 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value box10_17715 = c.fn->held_()[29]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[31].b); const Value st4_17717 = c.fn->held_()[32]; Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[85].b); return Value(f2122(c[0], c[1], c[2], c[3], note2_17816, c2_17714, rests_17718, f3_17735, dz_17727, world_17716, tone3_17811, L2_17771, airy2_17809, pale2_17806, time_17729, PX_17750, PY_17751, mo_17721, need3_17779, carX_17745, s2_17737, yh_17747, H0_17744, facing_17758, sunX_17756, w_17719, near13_17854, keep4_17822, big3_17815, turn4_17731, view10_17752, along3_17920, inTunnel_17828, box10_17715, right_17749, land_17732, st4_17717, v_17724, vel_17723, k_17734, bot_17748, X02_17846, X12_17847, line8_17807, white2_17765, here3_17742, here__17769, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, across2_17881, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, clearOf_17861, kit__17818)); }
// function 55296
Value w2131(const Call& c) { (void)c;     Value v2_19513 = c[0]; 
return Value(double(i32(num(v2_19513)) | i32(0.0)));
}
// corner 65729
Value f2476(Value K_21644, Value P14_21645, double a2_21646, double w_21647, double h4_21648, Value C4_21649, Value D9_21650, Value name_21651, Value s2_21652) { Globals& G = *now_; 
Value L2_21653 = get(K_21644, NM(154), SITE(26366));
(void)({ const Value t41273 = P14_21645; ({ const Value t41274[] = {Value(a2_21646), Value(0.0), Value(w_21647), Value(h4_21648), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t41273, NM(212), SITE(26367), t41274, uint32_t(5)); }); });
(void)({ const Value t41275 = P14_21645; ({ const Value t41276[] = {listed({listed({Value(a2_21646), Value(0.2)}), listed({Value(a2_21646), Value(3.8)}), listed({Value((a2_21646 + w_21647)), Value(3.8)}), listed({Value((a2_21646 + w_21647)), Value(0.2)})}), ({ const Value t41277 = K_21644; ({ const Value t41278[] = {({ const Value t41279 = K_21644; ({ const Value t41280[] = {({ const Value t41281 = L2_21653; ({ const Value t41282[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t41281, NM(237), SITE(26368), t41282, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t41283 = L2_21653; ({ const Value t41284[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t41283, NM(81), SITE(26369), t41284, uint32_t(4)); }); }))))}; invoke(t41279, NM(199), SITE(26370), t41280, uint32_t(3)); }); })}; invoke(t41277, NM(198), SITE(26371), t41278, uint32_t(1)); }); }), Value(false)}; invoke(t41275, NM(211), SITE(26372), t41276, uint32_t(3)); }); });
if (less(get(P14_21645, NM(200), SITE(26373)), Value(4.0), 1)) {
(void)({ const Value t41285[] = {K_21644, P14_21645, Value(function(w2477, "", 2, {s2_21652, Value(w_21647), Value(a2_21646)}, 2))}; call(G.alive_1521, undefined, t41285, uint32_t(3)); });
}
{ double e_21663 = 0.0;
for (; (e_21663 < 4.0); (e_21663 = (e_21663 + 1.0))) {
{
double y_21664 = (4.4 + ((e_21663 * (h4_21648 - 5.4)) / 4.0));
(void)({ const Value t41287 = P14_21645; ({ const Value t41288[] = {Value((a2_21646 - 0.3)), Value(y_21664), Value((w_21647 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t41287, NM(212), SITE(26374), t41288, uint32_t(6)); }); });
(void)({ const Value t41289[] = {K_21644, P14_21645, Value(a2_21646), Value((y_21664 + 0.25)), Value((a2_21646 + w_21647)), Value((y_21664 + 0.25)), Value(Jround((w_21647 * 1.2))), (truthy(double(i32(e_21663) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P14_21645, NM(200), SITE(26375)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_21663 * 0.3)))}; call(G.bulbs_1927, undefined, t41289, uint32_t(10)); });
}
} }
Value l_21654 = ({ const Value t41290[] = {Value(18.0), Value(function(w2478, "", 1, {Value(a2_21646), Value(w_21647), Value(h4_21648)}, 2))}; call(G.ring_1930, undefined, t41290, uint32_t(2)); });
(void)({ const Value t41291[] = {K_21644, P14_21645, listed({l_21654}), D9_21650, Value(1.8)}; call(G.tube3_1732, undefined, t41291, uint32_t(5)); });
{
double g_21666 = Jmin(2.6, ((w_21647 / num(lengthOf(name_21651, SITE(26376)))) * 1.5)); double b_21667 = (((num(lengthOf(name_21651, SITE(26377))) * g_21666) * 0.44) + 1.6);
(void)({ const Value t41292 = P14_21645; ({ const Value t41293[] = {Value(((a2_21646 + (w_21647 / 2.0)) - (b_21667 / 2.0))), Value(((h4_21648 * 0.62) - (g_21666 * 0.3))), Value(b_21667), Value((g_21666 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t41292, NM(212), SITE(26378), t41293, uint32_t(5)); }); });
(void)({ const Value t41294[] = {K_21644, P14_21645, name_21651, Value((a2_21646 + (w_21647 / 2.0))), Value((h4_21648 * 0.62)), Value(g_21666), C4_21649, ({ const Value t41295[] = {K_21644, s2_21652}; call(G.flick_1734, undefined, t41295, uint32_t(2)); })}; call(G.word_1928, undefined, t41294, uint32_t(8)); });
}
(void)({ const Value t41296[] = {K_21644, P14_21645, Value(function(w2479, "", 2, {Value(a2_21646), Value(h4_21648), Value(w_21647), C4_21649}, 2))}; call(G.alive_1521, undefined, t41296, uint32_t(3)); });
return undefined;
}
// q2 66662
Value f2517(double n3_21891, Value s2_21880) { Globals& G = *now_; 
return ({ const Value t41902[] = {s2_21880, Value(n3_21891)}; call(G.hash_29, undefined, t41902, uint32_t(2)); });
}
// function 68795
Value w2579(const Call& c) { (void)c;   const Value K_22394 = c.fn->held_()[0]; const Value z_22396 = c.fn->held_()[1];  Value q2_22409 = c[0]; 
return ({ const Value t42962 = K_22394; ({ const Value t42963[] = {({ const Value t42964 = K_22394; ({ const Value t42965[] = {({ const Value t42966 = K_22394; ({ const Value t42967[] = {z_22396, ({ const Value t42968 = get(K_22394, NM(154), SITE(27454)); ({ const Value t42969[] = {q2_22409}; invoke(t42968, NM(237), SITE(27455), t42969, uint32_t(1)); }); })}; invoke(t42966, NM(256), SITE(27456), t42967, uint32_t(2)); }); }), get(get(K_22394, NM(154), SITE(27457)), NM(63), SITE(27458)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_22394, NM(154), SITE(27459)), NM(231), SITE(27460)))))))}; invoke(t42964, NM(199), SITE(27461), t42965, uint32_t(3)); }); })}; invoke(t42962, NM(198), SITE(27462), t42963, uint32_t(1)); }); });
}
// terraces 69927
Value f2637(Value K_22783, Value n3_22784, Value z_22785, Value i0_22786, Value N8_22787, Value x02_22788, Value dx_22789, Value SP_22790, Value Y_22791) { Globals& G = *now_; 
const Value t43658 = K_22783; needObject(t43658); Value c2_22792 = get(t43658, NM(110), SITE(27875)); Value L2_22793 = get(t43658, NM(154), SITE(27876)); Value css11_22794 = get(t43658, NM(198), SITE(27877)); Value mixc14_22795 = get(t43658, NM(199), SITE(27878)); Value world_22796 = get(t43658, NM(101), SITE(27879)); Value land_22797 = get(t43658, NM(63), SITE(27880)); Value PY_22798 = get(t43658, NM(269), SITE(27881)); Value tone3_22799 = get(t43658, NM(256), SITE(27882)); Value z2_22800 = ({ Value t43659 = G.ROWS4_2072; element(t43659, add(n3_22784, Value(1.0))); }); double dx2_22801 = ({ double t43660 = (num(get(K_22783, NM(1447), SITE(27883))) * num(z2_22800)); (t43660 / num(get(K_22783, NM(166), SITE(27884)))); }); bool tea2_22802 = less(({ Value t43665 = ({ const Value t43662 = get(({ Value t43661 = get(K_22783, NM(351), SITE(27885)); element(t43661, get(K_22783, NM(352), SITE(27886))); }), NM(1533), SITE(27887)); truthy(t43662) ? t43662 : Value(0.0); }); add(t43665, ({ const Value t43664 = get(({ Value t43663 = get(K_22783, NM(351), SITE(27888)); element(t43663, get(K_22783, NM(354), SITE(27889))); }), NM(1533), SITE(27890)); truthy(t43664) ? t43664 : Value(0.0); })); }), Value(0.0), 1); double h0_22803 = (num(element(G.RISE_2112, z_22785)) * (tea2_22802 ? 0.62 : 1.0)); Value sd_22804 = get(world_22796, NM(86), SITE(27891)); Value d0_22805 = ({ const Value t43666[] = {K_22783}; call(G.dayOf_2076, undefined, t43666, uint32_t(1)); }); Value G15_22806 = construct(global(NM(375), SITE(27892)), nullptr, uint32_t(0));
Value H1_22808 = Value(array()); Value H22_22809 = Value(array()); Value ok2_22810 = Value(array());
bool here3_22811 = false;
{ double i_22820 = 0.0;
for (; less(Value(i_22820), N8_22787, 0); (i_22820 = (i_22820 + 1.0))) {
{
double X_22821 = (num(add(i0_22786, Value(i_22820))) * num(dx_22789)); Value x_22822 = add(x02_22788, Value((i_22820 * num(SP_22790)))); Value X2_22823 = ({ Value t43672 = get(K_22783, NM(64), SITE(27893)); add(t43672, Value(({ double t43671 = ({ double t43670 = (num(x_22822) - num(({ const Value t43668 = K_22783; ({ const Value t43669[] = {get(K_22783, NM(64), SITE(27894)), z2_22800}; invoke(t43668, NM(268), SITE(27895), t43669, uint32_t(2)); }); }))); (t43670 * num(add(z2_22800, get(K_22783, NM(257), SITE(27896))))); }); (t43671 / num(get(K_22783, NM(166), SITE(27897)))); }))); });
(void)({ double t43677 = i_22820; ({ const Value t43676 = ({ Value t43675 = get(element(get(land_22797, NM(586), SITE(27898)), n3_22784), NM(167), SITE(27899)); element(t43675, ({ const Value t43673 = land_22797; ({ const Value t43674[] = {n3_22784, get(K_22783, NM(166), SITE(27900)), add(i0_22786, Value(i_22820))}; invoke(t43673, NM(1363), SITE(27901), t43674, uint32_t(3)); }); })); }); put(H1_22808, Value(t43677), t43676); t43676; }); });
(void)({ double t43683 = i_22820; ({ const Value t43682 = ({ Value t43681 = get(({ Value t43678 = get(land_22797, NM(586), SITE(27902)); element(t43678, add(n3_22784, Value(1.0))); }), NM(167), SITE(27903)); element(t43681, ({ const Value t43679 = land_22797; ({ const Value t43680[] = {add(n3_22784, Value(1.0)), get(K_22783, NM(166), SITE(27904)), Value(Jround((num(X2_22823) / dx2_22801)))}; invoke(t43679, NM(1363), SITE(27905), t43680, uint32_t(3)); }); })); }); put(H22_22809, Value(t43683), t43682); t43682; }); });
if ((!truthy(i_22820) || (Jmod(num(add(i0_22786, Value(i_22820))), 6.0) == 0.0))) {
(void)(here3_22811 = less(({ const Value t43684 = world_22796; ({ const Value t43685[] = {Value(((std::floor((num(add(i0_22786, Value(i_22820))) / 6.0)) * 6.0) * num(dx_22789))), Value(function(w2640, "", 1, {}, 2))}; invoke(t43684, NM(274), SITE(27906), t43685, uint32_t(2)); }); }), Value(0.6), 1));
}
(void)({ double t43690 = i_22820; ({ const Value t43689 = ((here3_22811 && ({ Value t43688 = element(H1_22808, i_22820); less(t43688, add(element(H22_22809, i_22820), Value(1.0)), 1); })) ? add(({ const Value t43686[] = {sd_22804, Value(1950.0), Value(({ double t43687 = (X_22821 / num(add(Value(700.0), z_22785))); (t43687 + (num(n3_22784) * 1.7)); }))}; call(G.noise_30, undefined, t43686, uint32_t(3)); }), Value((tea2_22802 ? 0.62 : 0.34))) : Value((-1.0))); put(ok2_22810, Value(t43690), t43689); t43689; }); });
}
} }
double top2_22812 = (-1000000000.0); double low9_22813 = 1000000000.0;
{ double i_22825 = 0.0;
for (; less(Value(i_22825), N8_22787, 0); (i_22825 = (i_22825 + 1.0))) {
if (less(element(ok2_22810, i_22825), Value(0.0), 1)) {
{
(void)(top2_22812 = ({ double t43692 = top2_22812; Jmax(t43692, num(element(H1_22808, i_22825))); }));
(void)(low9_22813 = ({ double t43693 = low9_22813; Jmin(t43693, num(element(H22_22809, i_22825))); }));
}
}
} }
if (({ double t43694 = top2_22812; (t43694 < low9_22813); })) {
return undefined;
}
double j0_22814 = std::ceil((low9_22813 / h0_22803)); double j1_22815 = Jmin(std::floor((top2_22812 / h0_22803)), (j0_22814 + 90.0));
{ Box* j_22829 = box(Value(j0_22814));
for (bool t43695 = false;; t43695 = true) { if (t43695) { j_22829 = box(j_22829->v); (j_22829->v = Value((num(j_22829->v) + 1.0)));
 } if (!less(j_22829->v, Value(j1_22815), 2)) break;
{
Box* run9_22830 = box(Value(array())); double gap3_22831 = 0.0; double was_22832 = 0.0;
double thin2_22833 = (truthy(Jmod(num(j_22829->v), 3.0)) ? (2.0 + (2.6 * num(({ const Value t43696[] = {sd_22804, Value(1957.0), j_22829->v}; call(G.hash_29, undefined, t43696, uint32_t(3)); })))) : (1.5 + (0.8 * num(({ const Value t43697[] = {sd_22804, Value(1957.0), j_22829->v}; call(G.hash_29, undefined, t43697, uint32_t(3)); })))));
{ double i_22837 = 0.0;
for (; less(Value(i_22837), N8_22787, 0); (i_22837 = (i_22837 + 1.0))) {
{
if (((less(element(ok2_22810, i_22837), Value(0.0), 0) || ({ double t43699 = (num(add(j_22829->v, Value(1.0))) * h0_22803); less(Value(t43699), element(H22_22809, i_22837), 0); })) || ({ double t43700 = ((num(j_22829->v) - 1.0) * h0_22803); less(Value(t43700), element(H1_22808, i_22837), 1); }))) {
{
if (truthy(lengthOf(run9_22830->v, SITE(27907)))) {
(void)f2642(run9_22830, i0_22786, dx_22789, sd_22804, j_22829, z_22785, d0_22805, tea2_22802, world_22796, G15_22806);
}
continue;
}
}
double wob_22838 = (0.8 * num(({ const Value t43701[] = {sd_22804, Value(1951.0), Value(({ double t43702 = ((num(add(i0_22786, Value(i_22837))) * num(SP_22790)) / 70.0); (t43702 + (num(j_22829->v) * 0.35)); }))}; call(G.noise_30, undefined, t43701, uint32_t(3)); }))); double v_22839 = (({ Value t43707 = element(ok2_22810, i_22837); less(t43707, Value(({ double t43706 = (0.3 * num(({ const Value t43703[] = {sd_22804, Value(1955.0), j_22829->v}; call(G.hash_29, undefined, t43703, uint32_t(3)); }))); (t43706 + (0.1 * num(({ const Value t43704[] = {sd_22804, Value(1956.0), ({ double t43705 = (num(add(i0_22786, Value(i_22837))) / 9.0); add(Value(t43705), j_22829->v); })}; call(G.noise_30, undefined, t43704, uint32_t(3)); })))); })), 1); }) ? (num(add(j_22829->v, Value((wob_22838 * 0.55)))) * h0_22803) : NAN);
if (!(less(Value(v_22839), element(H22_22809, i_22837), 1) && less(Value(v_22839), element(H1_22808, i_22837), 0))) {
{
(void)f2642(run9_22830, i0_22786, dx_22789, sd_22804, j_22829, z_22785, d0_22805, tea2_22802, world_22796, G15_22806);
continue;
}
}
double u_22840 = ({ double t43709 = (v_22839 - num(element(H22_22809, i_22837))); (t43709 / ({ Value t43708 = element(H1_22808, i_22837); (num(t43708) - num(element(H22_22809, i_22837))); })); }); Value y2_22841 = ({ const Value t43710[] = {element(H22_22809, i_22837), z2_22800}; call(PY_22798, undefined, t43710, uint32_t(2)); });
if (less(y2_22841, add(element(Y_22791, i_22837), Value(2.0)), 0)) {
{
(void)f2642(run9_22830, i0_22786, dx_22789, sd_22804, j_22829, z_22785, d0_22805, tea2_22802, world_22796, G15_22806);
continue;
}
}
(void)(gap3_22831 = ({ double t43712 = ((num(y2_22841) - num(element(Y_22791, i_22837))) * h0_22803); (t43712 / ({ Value t43711 = element(H1_22808, i_22837); (num(t43711) - num(element(H22_22809, i_22837))); })); }));
if ((gap3_22831 < thin2_22833)) {
{
(void)f2642(run9_22830, i0_22786, dx_22789, sd_22804, j_22829, z_22785, d0_22805, tea2_22802, world_22796, G15_22806);
continue;
}
}
{
double cell3_22842 = std::floor(({ double t43713 = (num(add(i0_22786, Value(i_22837))) * num(dx_22789)); (t43713 / ((num(z_22785) * 0.8) + 90.0)); }));
if (truthy(({ const Value t43714 = lengthOf(run9_22830->v, SITE(27908)); !truthy(t43714) ? t43714 : Value(!(cell3_22842 == was_22832)); }))) {
{
(void)({ const Value t43715 = run9_22830->v; ({ const Value t43716[] = {listed({add(x02_22788, Value((i_22837 * num(SP_22790)))), ({ const Value t43717[] = {y2_22841, element(Y_22791, i_22837), Value(u_22840)}; call(G.mix_26, undefined, t43717, uint32_t(3)); }), Value(i_22837), Value(gap3_22831)})}; invoke(t43715, NM(5), SITE(27909), t43716, uint32_t(1)); }); });
(void)f2642(run9_22830, i0_22786, dx_22789, sd_22804, j_22829, z_22785, d0_22805, tea2_22802, world_22796, G15_22806);
}
}
(void)(was_22832 = cell3_22842);
}
(void)({ const Value t43718 = run9_22830->v; ({ const Value t43719[] = {listed({add(x02_22788, Value((i_22837 * num(SP_22790)))), ({ const Value t43720[] = {y2_22841, element(Y_22791, i_22837), Value(u_22840)}; call(G.mix_26, undefined, t43720, uint32_t(3)); }), Value(i_22837), Value(gap3_22831)})}; invoke(t43718, NM(5), SITE(27910), t43719, uint32_t(1)); }); });
if (({ Value t43722 = ({ const Value t43721[] = {sd_22804, Value(1954.0), add(i0_22786, Value(i_22837)), j_22829->v}; call(G.hash_29, undefined, t43721, uint32_t(4)); }); less(t43722, Value((num(SP_22790) * 0.0022)), 0); })) {
(void)f2642(run9_22830, i0_22786, dx_22789, sd_22804, j_22829, z_22785, d0_22805, tea2_22802, world_22796, G15_22806);
}
}
} }
(void)f2642(run9_22830, i0_22786, dx_22789, sd_22804, j_22829, z_22785, d0_22805, tea2_22802, world_22796, G15_22806);
}
} }

for (Walk t43723(G15_22806); t43723.next();) { const Value t43724 = listOf(t43723.now()); Value k_22850 = element(t43724, 0.0); Value l_22851 = element(t43724, 1.0);
{
(void)f2643(l_22851, 0.0, 0.5, c2_22792);
bool bushy_22852 = (equal(k_22850, TX(1969)) || equal(k_22850, TX(1154)));
(void)({ const Value t43730 = ({ const Value t43725[] = {({ const Value t43726[] = {z_22785, ({ const Value t43727[] = {({ const Value t43728 = L2_22793; ({ const Value t43729[] = {(bushy_22852 ? listed({Value(61.0), Value(75.0), Value(46.0)}) : listed({Value(92.0), Value(88.0), Value(58.0)}))}; invoke(t43728, NM(237), SITE(27911), t43729, uint32_t(1)); }); }), get(L2_22793, NM(63), SITE(27912)), Value(0.25)}; call(mixc14_22795, undefined, t43727, uint32_t(3)); })}; call(tone3_22799, undefined, t43726, uint32_t(2)); }), Value(0.85)}; call(css11_22794, undefined, t43725, uint32_t(2)); }); set(c2_22792, NM(49), t43730, SITE(27913)); t43730; });
(void)({ const Value t43731 = c2_22792; invoke(t43731, NM(143), SITE(27914), nullptr, uint32_t(0)); });
(void)f2643(l_22851, (bushy_22852 ? 0.62 : 0.42), (bushy_22852 ? (-0.12) : 0.06), c2_22792);
(void)({ const Value t43737 = ((equal(k_22850, TX(47)) || equal(k_22850, TX(13))) ? ({ const Value t43732[] = {K_22783}; call(G.sheen_2107, undefined, t43732, uint32_t(1)); }) : ({ const Value t43733[] = {({ const Value t43734[] = {z_22785, ({ const Value t43735 = L2_22793; ({ const Value t43736[] = {(equal(k_22850, TX(1969)) ? listed({Value(107.0), Value(129.0), Value(76.0)}) : (equal(k_22850, TX(1154)) ? listed({Value(134.0), Value(159.0), Value(94.0)}) : (equal(k_22850, TX(20)) ? listed({Value(133.0), Value(156.0), Value(92.0)}) : (equal(k_22850, TX(1967)) ? listed({Value(204.0), Value(170.0), Value(78.0)}) : listed({Value(145.0), Value(144.0), Value(98.0)})))))}; invoke(t43735, NM(237), SITE(27915), t43736, uint32_t(1)); }); })}; call(tone3_22799, undefined, t43734, uint32_t(2)); })}; call(css11_22794, undefined, t43733, uint32_t(1)); })); set(c2_22792, NM(49), t43737, SITE(27916)); t43737; });
(void)({ const Value t43738 = c2_22792; invoke(t43738, NM(143), SITE(27917), nullptr, uint32_t(0)); });
if (equal(k_22850, TX(13))) {
{
(void)({ const Value t43743 = ({ const Value t43739[] = {({ const Value t43740[] = {z_22785, ({ const Value t43741 = L2_22793; ({ const Value t43742[] = {listed({Value(126.0), Value(149.0), Value(88.0)})}; invoke(t43741, NM(237), SITE(27918), t43742, uint32_t(1)); }); })}; call(tone3_22799, undefined, t43740, uint32_t(2)); }), Value(0.4)}; call(css11_22794, undefined, t43739, uint32_t(2)); }); set(c2_22792, NM(49), t43743, SITE(27919)); t43743; });
(void)({ const Value t43744 = c2_22792; invoke(t43744, NM(143), SITE(27920), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t43745 = c2_22792; invoke(t43745, NM(141), SITE(27921), nullptr, uint32_t(0)); });
for (Walk t43746(({ const Value t43747 = G15_22806; invoke(t43747, NM(1277), SITE(27922), nullptr, uint32_t(0)); })); t43746.next();) { Value l_22853 = t43746.now();
for (Walk t43748(l_22853); t43748.next();) { Value q2_22854 = t43748.now();
(void)({ const Value t43749 = q2_22854; ({ const Value t43750[] = {Value(function(w2645, "", 2, {c2_22792}, 2))}; invoke(t43749, NM(12), SITE(27923), t43750, uint32_t(1)); }); });
}
}
(void)({ const Value t43755 = ({ const Value t43751[] = {({ const Value t43752[] = {get(K_22783, NM(204), SITE(27924)), get(L2_22793, NM(246), SITE(27925)), Value((num(({ const Value t43753 = K_22783; ({ const Value t43754[] = {z_22785}; invoke(t43753, NM(264), SITE(27926), t43754, uint32_t(1)); }); })) * 0.8))}; call(mixc14_22795, undefined, t43752, uint32_t(3)); }), Value(0.3)}; call(css11_22794, undefined, t43751, uint32_t(2)); }); set(c2_22792, NM(140), t43755, SITE(27927)); t43755; });
(void)({ const double t43756 = 0.7; set(c2_22792, NM(144), Value(t43756), SITE(27928)); t43756; });
(void)({ const Value t43757 = c2_22792; invoke(t43757, NM(145), SITE(27929), nullptr, uint32_t(0)); });
return undefined;
}
// flush2 69951
Value f2642(Box* run9_22830, Value i0_22786, Value dx_22789, Value sd_22804, Box* j_22829, Value z_22785, Value d0_22805, bool tea2_22802, Value world_22796, Value G15_22806) { Globals& G = *now_; 
if (less(lengthOf(run9_22830->v, SITE(27937)), Value(2.0), 1)) {
{
double X_22835 = (num(add(i0_22786, element(element(run9_22830->v, 0.0), 2.0))) * num(dx_22789)); Value k_22836 = (f2638(X_22835, tea2_22802, world_22796) ? (less(({ const Value t43767[] = {sd_22804, Value(1953.0), Value(double(i32(num(j_22829->v)) >> (u32(2.0) & 31))), Value(std::floor((X_22835 / ((num(z_22785) * 0.8) + 90.0))))}; call(G.hash_29, undefined, t43767, uint32_t(4)); }), Value(0.3), 0) ? TX(1154) : TX(1969)) : element(f2616(add(d0_22805, Value(((num(({ const Value t43768[] = {sd_22804, Value(1953.0), j_22829->v, Value(std::floor((X_22835 / ((num(z_22785) * 0.8) + 90.0))))}; call(G.hash_29, undefined, t43768, uint32_t(4)); })) - 0.5) * 24.0))), Value(1.0)), 0.0));
(void)f2641(k_22836, run9_22830->v, G15_22806);
}
}
(void)(run9_22830->v = Value(array()));
return undefined;
}
// shrine 72147
Value f2698(Value K_23359, Value P14_23360, double a2_23361, Value h4_23362, Value kind3_23363, Value mat5_23364, Value r_23365, double u_23366, bool fine_23367) { Globals& G = *now_; 
Value br_23368 = ({ const Value t44962[] = {({ Value t44964 = listed({listed({Value(166.0), Value(100.0), Value(74.0)}), listed({Value(178.0), Value(116.0), Value(84.0)}), listed({Value(154.0), Value(92.0), Value(72.0)}), listed({Value(186.0), Value(132.0), Value(98.0)})}); element(t44964, double(i32((num(({ const Value t44963[] = {Value(u_23366)}; call(r_23365, undefined, t44963, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_23364, undefined, t44962, uint32_t(1)); }); Value pale2_23369 = ({ const Value t44965[] = {listed({Value(214.0), Value(206.0), Value(188.0)})}; call(mat5_23364, undefined, t44965, uint32_t(1)); }); Value gold_23370 = ({ const Value t44966[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; call(mat5_23364, undefined, t44966, uint32_t(1)); }); Value body3_23371 = (equal(kind3_23363, Value(3.0)) ? pale2_23369 : br_23368); double w_23372 = (num(h4_23362) * num(element(listed({Value(0.62), Value(0.5), Value(0.42), Value(0.56), Value(0.7)}), kind3_23363))); Value dk_23374 = ({ const Value t44967[] = {K_23359, Value(0.5)}; call(G.shade5_2149, undefined, t44967, uint32_t(2)); });
if (equal(kind3_23363, Value(0.0))) {
{
(void)f2699(0.0, 0.1, 1.0, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)f2699(0.1, 0.2, 0.84, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)f2699(0.2, 0.3, 0.7, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)f2700(0.3, 0.82, 0.52, body3_23371, P14_23360, a2_23361, w_23372, h4_23362, fine_23367);
(void)({ const Value t44968 = P14_23360; ({ const Value t44969[] = {listed({listed({Value((a2_23361 - (w_23372 * 0.09))), Value((num(h4_23362) * 0.74))}), listed({Value(a2_23361), h4_23362}), listed({Value((a2_23361 + (w_23372 * 0.09))), Value((num(h4_23362) * 0.74))})}), (less(({ const Value t44970[] = {Value((u_23366 + 1.0))}; call(r_23365, undefined, t44970, uint32_t(1)); }), Value(0.4), 0) ? gold_23370 : body3_23371), Value(fine_23367)}; invoke(t44968, NM(211), SITE(28639), t44969, uint32_t(3)); }); });
}
} else {
if ((equal(kind3_23363, Value(1.0)) || equal(kind3_23363, Value(3.0)))) {
{
(void)f2699(0.0, 0.34, 0.9, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)f2699(0.34, 0.42, 0.74, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)f2699(0.42, 0.5, 0.58, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)({ const Value t44971 = P14_23360; ({ const Value t44972[] = {listed({listed({Value((a2_23361 - (w_23372 * 0.4))), Value((num(h4_23362) * 0.5))}), listed({Value((a2_23361 - (w_23372 * 0.4))), Value((num(h4_23362) * 0.74)), Value((a2_23361 - (w_23372 * 0.1))), Value((num(h4_23362) * 0.88))}), listed({Value(a2_23361), h4_23362}), listed({Value((a2_23361 + (w_23372 * 0.1))), Value((num(h4_23362) * 0.88))}), listed({Value((a2_23361 + (w_23372 * 0.4))), Value((num(h4_23362) * 0.74)), Value((a2_23361 + (w_23372 * 0.4))), Value((num(h4_23362) * 0.5))})}), (equal(kind3_23363, Value(3.0)) ? gold_23370 : body3_23371), Value(fine_23367)}; invoke(t44971, NM(461), SITE(28640), t44972, uint32_t(3)); }); });
for (Walk t44973(listed({Value((-1.0)), Value(1.0)})); t44973.next();) { Value d2_23386 = t44973.now();
{
(void)({ const Value t44974 = P14_23360; ({ const Value t44975[] = {listed({listed({Value((a2_23361 + ((num(d2_23386) * w_23372) * 0.86))), Value((num(h4_23362) * 0.34))}), listed({Value((a2_23361 + ((num(d2_23386) * w_23372) * 0.8))), Value((num(h4_23362) * 0.46))}), listed({Value((a2_23361 + ((num(d2_23386) * w_23372) * 0.72))), Value((num(h4_23362) * 0.34))})}), body3_23371, Value(fine_23367)}; invoke(t44974, NM(211), SITE(28641), t44975, uint32_t(3)); }); });
(void)({ const Value t44976 = P14_23360; ({ const Value t44977[] = {listed({listed({Value((a2_23361 + ((num(d2_23386) * w_23372) * 0.62))), Value((num(h4_23362) * 0.42))}), listed({Value((a2_23361 + ((num(d2_23386) * w_23372) * 0.56))), Value((num(h4_23362) * 0.54))}), listed({Value((a2_23361 + ((num(d2_23386) * w_23372) * 0.5))), Value((num(h4_23362) * 0.42))})}), body3_23371, Value(fine_23367)}; invoke(t44976, NM(211), SITE(28642), t44977, uint32_t(3)); }); });
}
}
(void)({ const Value t44978 = P14_23360; ({ const Value t44979[] = {listed({listed({Value((a2_23361 - (w_23372 * 0.3))), Value(0.0)}), listed({Value((a2_23361 - (w_23372 * 0.3))), Value((num(h4_23362) * 0.24))}), listed({Value(a2_23361), Value((num(h4_23362) * 0.38))}), listed({Value((a2_23361 + (w_23372 * 0.3))), Value((num(h4_23362) * 0.24))}), listed({Value((a2_23361 + (w_23372 * 0.3))), Value(0.0)})}), body3_23371, Value(fine_23367)}; invoke(t44978, NM(211), SITE(28643), t44979, uint32_t(3)); }); });
}
} else {
if (equal(kind3_23363, Value(2.0))) {
{
(void)f2699(0.0, 0.4, 0.8, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)({ const Value t44980 = P14_23360; ({ const Value t44981[] = {listed({listed({Value((a2_23361 - (w_23372 * 0.92))), Value((num(h4_23362) * 0.4))}), listed({Value((a2_23361 - (w_23372 * 0.3))), Value((num(h4_23362) * 0.62))}), listed({Value((a2_23361 + (w_23372 * 0.3))), Value((num(h4_23362) * 0.62))}), listed({Value((a2_23361 + (w_23372 * 0.92))), Value((num(h4_23362) * 0.4))})}), body3_23371, Value(fine_23367)}; invoke(t44980, NM(211), SITE(28644), t44981, uint32_t(3)); }); });
(void)f2700(0.6, 1.0, 0.34, body3_23371, P14_23360, a2_23361, w_23372, h4_23362, fine_23367);
}
} else {
{
(void)f2699(0.0, 0.3, 1.0, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)f2699(0.3, 0.44, 0.8, P14_23360, a2_23361, w_23372, h4_23362, body3_23371, fine_23367);
(void)({ const Value t44982 = P14_23360; ({ const Value t44983[] = {listed({listed({Value((a2_23361 - (w_23372 * 0.66))), Value((num(h4_23362) * 0.44))}), listed({Value((a2_23361 - (w_23372 * 0.6))), Value((num(h4_23362) * 0.78))}), listed({Value((a2_23361 - (w_23372 * 0.3))), Value((num(h4_23362) * 0.7))}), listed({Value((a2_23361 - (w_23372 * 0.1))), Value((num(h4_23362) * 0.9))}), listed({Value((a2_23361 + (w_23372 * 0.3))), Value((num(h4_23362) * 0.74))}), listed({Value((a2_23361 + (w_23372 * 0.5))), Value((num(h4_23362) * 0.8))}), listed({Value((a2_23361 + (w_23372 * 0.66))), Value((num(h4_23362) * 0.44))})}), body3_23371, Value(fine_23367)}; invoke(t44982, NM(211), SITE(28645), t44983, uint32_t(3)); }); });
if (fine_23367) {
(void)({ const Value t44984 = P14_23360; ({ const Value t44985[] = {({ const Value t44986[] = {Value(((u_23366 * 7.0) + 3.0)), Value(a2_23361), Value((num(h4_23362) * 0.84)), Value((w_23372 * 0.34)), Value((num(h4_23362) * 0.07)), Value(9.0), Value(0.4)}; call(G.blob2_2092, undefined, t44986, uint32_t(7)); }), ({ const Value t44987[] = {listed({Value(103.0), Value(119.0), Value(78.0)})}; call(mat5_23364, undefined, t44987, uint32_t(1)); }), Value(false)}; invoke(t44984, NM(211), SITE(28646), t44985, uint32_t(3)); }); });
}
}
}
}
}
if (!fine_23367) {
return undefined;
}
double door4_23376 = (w_23372 * 0.13);
if (!equal(kind3_23363, Value(0.0))) {
{
(void)({ const Value t44988 = P14_23360; ({ const Value t44989[] = {listed({listed({Value((a2_23361 - door4_23376)), Value(0.0)}), listed({Value((a2_23361 - door4_23376)), Value((num(h4_23362) * 0.13))}), listed({Value((a2_23361 - door4_23376)), Value((num(h4_23362) * 0.2)), Value(a2_23361), Value((num(h4_23362) * 0.22))}), listed({Value((a2_23361 + door4_23376)), Value((num(h4_23362) * 0.2)), Value((a2_23361 + door4_23376)), Value((num(h4_23362) * 0.13))}), listed({Value((a2_23361 + door4_23376)), Value(0.0)})}), dk_23374}; invoke(t44988, NM(461), SITE(28647), t44989, uint32_t(2)); }); });
if (!equal(kind3_23363, Value(2.0))) {
for (Walk t44990(listed({Value((-0.58)), Value(0.58)})); t44990.next();) { Value d2_23387 = t44990.now();
(void)({ const Value t44991 = P14_23360; ({ const Value t44992[] = {listed({listed({Value(((a2_23361 + (num(d2_23387) * w_23372)) - (door4_23376 * 0.6))), Value((num(h4_23362) * 0.06))}), listed({Value(((a2_23361 + (num(d2_23387) * w_23372)) - (door4_23376 * 0.6))), Value((num(h4_23362) * 0.14))}), listed({Value((a2_23361 + (num(d2_23387) * w_23372))), Value((num(h4_23362) * 0.2)), Value(((a2_23361 + (num(d2_23387) * w_23372)) + (door4_23376 * 0.6))), Value((num(h4_23362) * 0.14))}), listed({Value(((a2_23361 + (num(d2_23387) * w_23372)) + (door4_23376 * 0.6))), Value((num(h4_23362) * 0.06))})}), dk_23374, Value(false)}; invoke(t44991, NM(461), SITE(28648), t44992, uint32_t(3)); }); });
}
}
}
}
Value l_23377 = Value(array());
{ double e_23388 = 1.0;
for (; ({ double t44994 = e_23388; (t44994 < (((num(h4_23362) * num(get(P14_23360, NM(200), SITE(28649)))) > 90.0) ? 9.0 : 5.0)); }); (e_23388 = (e_23388 + 1.0))) {
{
double y_23389 = ({ double t44996 = ({ double t44995 = (num(h4_23362) * (equal(kind3_23363, Value(0.0)) ? 0.3 : 0.34)); (t44995 * e_23388); }); (t44996 / (((num(h4_23362) * num(get(P14_23360, NM(200), SITE(28650)))) > 90.0) ? 9.0 : 5.0)); });
(void)({ const Value t44997 = l_23377; ({ const Value t44998[] = {listed({listed({Value((a2_23361 - (w_23372 * 0.84))), Value(y_23389)}), listed({Value((a2_23361 + (w_23372 * 0.84))), Value(y_23389)})})}; invoke(t44997, NM(5), SITE(28651), t44998, uint32_t(1)); }); });
}
} }
(void)({ const Value t44999 = P14_23360; ({ const Value t45000[] = {l_23377, ({ const Value t45001[] = {K_23359, Value(0.13)}; call(G.shade5_2149, undefined, t45001, uint32_t(2)); }), Value(0.6)}; invoke(t44999, NM(213), SITE(28652), t45000, uint32_t(3)); }); });
Value d_23378 = ({ const Value t45002[] = {K_23359}; call(G.sunSide2_2082, undefined, t45002, uint32_t(1)); });
if (less(get(get(K_23359, NM(154), SITE(28653)), NM(230), SITE(28654)), Value(0.1), 1)) {
(void)({ const Value t45003 = P14_23360; ({ const Value t45004[] = {listed({listed({Value((a2_23361 - ({ double t45005 = ((num(d_23378) * w_23372) * 0.3); (t45005 * num(get(P14_23360, NM(96), SITE(28655)))); }))), Value(0.0)}), listed({Value((a2_23361 - ({ double t45006 = ((num(d_23378) * w_23372) * 0.3); (t45006 * num(get(P14_23360, NM(96), SITE(28656)))); }))), Value((num(h4_23362) * 0.4))}), listed({Value((a2_23361 - ({ double t45007 = ((num(d_23378) * w_23372) * 0.05); (t45007 * num(get(P14_23360, NM(96), SITE(28657)))); }))), Value((num(h4_23362) * 0.7))}), listed({Value((a2_23361 - ({ double t45008 = ((num(d_23378) * w_23372) * 0.5); (t45008 * num(get(P14_23360, NM(96), SITE(28658)))); }))), Value((num(h4_23362) * 0.42))}), listed({Value((a2_23361 - ({ double t45009 = ((num(d_23378) * w_23372) * 0.84); (t45009 * num(get(P14_23360, NM(96), SITE(28659)))); }))), Value((num(h4_23362) * 0.3))}), listed({Value((a2_23361 - ({ double t45010 = ((num(d_23378) * w_23372) * 0.84); (t45010 * num(get(P14_23360, NM(96), SITE(28660)))); }))), Value(0.0)})}), ({ const Value t45011[] = {K_23359, Value((0.14 * num(get(get(K_23359, NM(154), SITE(28661)), NM(230), SITE(28662)))))}; call(G.shade5_2149, undefined, t45011, uint32_t(2)); }), Value(false)}; invoke(t45003, NM(211), SITE(28663), t45004, uint32_t(3)); }); });
}
return undefined;
}
// function 72209
Value w2711(const Call& c) { (void)c;     Value q2_23453 = c[0]; 
return ({ const Value t45235 = get(q2_23453, NM(1547), SITE(28804)); truthy(t45235) ? t45235 : Value(0.0); });
}
// r 72695
Value f2746(Value n3_23834, Value world_23808, Box* i_23828) { Globals& G = *now_; 
return ({ const Value t45986[] = {get(world_23808, NM(86), SITE(29170)), add(Value(2450.0), n3_23834), i_23828->v}; call(G.hash_29, undefined, t45986, uint32_t(3)); });
}
Value w2746(const Call& c) { (void)c; const Value world_23808 = c.fn->held_()[0]; Box* i_23828 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2746(c[0], world_23808, i_23828)); }
// dress2 79950
Value f2828(Value K_24634, Value o_24635, Value z_24636, Value H6_24637) { Globals& G = *now_; 
if ((f2321(K_24634, o_24635, z_24636, H6_24637) || !truthy(({ const Value t47602 = G.DRESSED2_2363; ({ const Value t47603[] = {get(o_24635, NM(117), SITE(30128))}; invoke(t47602, NM(10), SITE(30129), t47603, uint32_t(1)); }); })))) {
return undefined;
}
const Value t47604 = K_24634; needObject(t47604); Value L2_24638 = get(t47604, NM(154), SITE(30130)); double id_24639 = std::fabs(num(({ const Value t47605 = get(o_24635, NM(1), SITE(30131)); truthy(t47605) ? t47605 : Value(0.0); })));
if (equal(get(o_24635, NM(117), SITE(30132)), TX(2035))) {
(void)f2829(1.0, Value(function(w2832, "", 3, {Value(id_24639)}, 2)), K_24634, o_24635, z_24636, H6_24637);
} else {
if (equal(get(o_24635, NM(117), SITE(30133)), TX(2036))) {
(void)f2829(1.0, Value(function(w2833, "", 3, {}, 2)), K_24634, o_24635, z_24636, H6_24637);
} else {
(void)f2829(0.0, Value(function(w2834, "", 3, {o_24635, Value(id_24639), L2_24638, z_24636, K_24634}, 2)), K_24634, o_24635, z_24636, H6_24637);
}
}
return undefined;
}
Value w2828(const Call& c) { (void)c;  return Value(f2828(c[0], c[1], c[2], c[3])); }
// P14 83795
Value f2911(Value i2_25380, Value lo_25375, Value q2_25373, Value hi_25376, Value S37_25374) { 
return (less(i2_25380, Value(0.0), 0) ? lo_25375 : (less(i2_25380, get(q2_25373, NM(1565), SITE(31006)), 3) ? hi_25376 : element(get(S37_25374, NM(584), SITE(31005)), i2_25380)));
}
// line8 85684
Value f2973(double h4_25848, double w_25849, Value col_25850, Value c2_25833, Value K_25828, double a2_25839, double z_25830, double G15_25842, double b_25840, Value Q_25829, double H6_25831) { 
(void)({ const Value t50424 = c2_25833; invoke(t50424, NM(141), SITE(31776), nullptr, uint32_t(0)); });
(void)({ const Value t50425 = c2_25833; ({ const Value t50426[] = {({ const Value t50427 = K_25828; ({ const Value t50428[] = {Value(a2_25839), Value(z_25830)}; invoke(t50427, NM(268), SITE(31777), t50428, uint32_t(2)); }); }), f2972(a2_25839, h4_25848, K_25828, Q_25829, H6_25831, z_25830)}; invoke(t50425, NM(148), SITE(31778), t50426, uint32_t(2)); }); });
{ double X_25851 = (std::ceil((a2_25839 / G15_25842)) * G15_25842);
for (; (X_25851 < b_25840); (void)(X_25851 = (X_25851 + G15_25842))) {
(void)({ const Value t50430 = c2_25833; ({ const Value t50431[] = {({ const Value t50432 = K_25828; ({ const Value t50433[] = {Value(X_25851), Value(z_25830)}; invoke(t50432, NM(268), SITE(31779), t50433, uint32_t(2)); }); }), f2972(X_25851, h4_25848, K_25828, Q_25829, H6_25831, z_25830)}; invoke(t50430, NM(147), SITE(31780), t50431, uint32_t(2)); }); });
} }
(void)({ const Value t50434 = c2_25833; ({ const Value t50435[] = {({ const Value t50436 = K_25828; ({ const Value t50437[] = {Value(b_25840), Value(z_25830)}; invoke(t50436, NM(268), SITE(31781), t50437, uint32_t(2)); }); }), f2972(b_25840, h4_25848, K_25828, Q_25829, H6_25831, z_25830)}; invoke(t50434, NM(147), SITE(31782), t50435, uint32_t(2)); }); });
(void)({ const Value t50438 = col_25850; set(c2_25833, NM(140), t50438, SITE(31783)); t50438; });
(void)({ const double t50439 = w_25849; set(c2_25833, NM(144), Value(t50439), SITE(31784)); t50439; });
(void)({ const Value t50440 = c2_25833; invoke(t50440, NM(145), SITE(31785), nullptr, uint32_t(0)); });
return undefined;
}
// basalt 86480
Value f3067(double z_26359, double hi_26360, Value K_26315, Value Q_26316) { 
return f2954(K_26315, Q_26316, Value(z_26359), made(SHAPE(484), {TX(2131), Value(33.0), Value(1.0), listed({Value((hi_26360 * 0.4)), Value(hi_26360)}), Value(7.0)}));
}
// el2 89428
Value f3249(double k_27746, double ox_27747, double oy_27748, Value c2_27720, Value l_27730) { Globals& G = *now_; 
(void)({ const Value t54795 = c2_27720; invoke(t54795, NM(141), SITE(34452), nullptr, uint32_t(0)); });
for (Walk t54796(l_27730); t54796.next();) { const Value t54797 = listOf(t54796.now()); Value x_27749 = element(t54797, 0.0); Value y_27750 = element(t54797, 1.0); Value rx_27751 = element(t54797, 2.0); Value ry_27752 = element(t54797, 3.0);
{
(void)({ const Value t54798 = c2_27720; ({ const Value t54799[] = {({ Value t54800 = add(x_27749, Value((ox_27747 * num(rx_27751)))); add(t54800, Value((num(rx_27751) * k_27746))); }), add(y_27750, Value((oy_27748 * num(ry_27752))))}; invoke(t54798, NM(148), SITE(34453), t54799, uint32_t(2)); }); });
(void)({ const Value t54801 = c2_27720; ({ const Value t54802[] = {add(x_27749, Value((ox_27747 * num(rx_27751)))), add(y_27750, Value((oy_27748 * num(ry_27752)))), Value((num(rx_27751) * k_27746)), Value((num(ry_27752) * k_27746)), Value(0.0), Value(0.0), Value(G.TAU51_2724)}; invoke(t54801, NM(142), SITE(34454), t54802, uint32_t(7)); }); });
}
}
return undefined;
}
// function 91143
Value w3302(const Call& c) { (void)c;   const Value c2_28105 = c.fn->held_()[0]; const Value x02_28101 = c.fn->held_()[1]; const Value SP_28103 = c.fn->held_()[2]; const Value Y_28104 = c.fn->held_()[3];  Value i_28136 = c[0]; Value e_28137 = c[1]; 
return ({ const Value t55624 = c2_28105; const Value t55625 = element(t55624, (truthy(e_28137) ? TX(89) : TX(90))); ({ const Value t55626[] = {add(x02_28101, Value((num(i_28136) * num(SP_28103)))), element(Y_28104, i_28136)}; call(t55625, t55624, t55626, uint32_t(2)); }); });
}
// function 92097
Value w3394(const Call& c) { (void)c;   const Value K_28804 = c.fn->held_()[0];  Value q2_28823 = c[0]; 
return ({ const Value t57239 = get(K_28804, NM(101), SITE(35791)); ({ const Value t57240[] = {q2_28823}; invoke(t57239, NM(344), SITE(35792), t57240, uint32_t(1)); }); });
}
// ok2 92220
bool f3412(Value X_28952, Value K_28929) { Globals& G = *now_; 
return equal(({ Value t57634; t57634 = ({ const Value t57636 = ({ const Value t57635[] = {K_28929, X_28952}; call(G.lookAt2_2858, undefined, t57635, uint32_t(2)); }); if (t57636.none()) goto L57633; get(t57636, NM(70), SITE(35970)); }); L57633: t57634; }), TX(2191));
}
// store3 92886
Value f3472(Value K_29351, Value P14_29352, double a2_29353, double w_29354, Value s2_29355, Value X_29356, Value z_29357) { Globals& G = *now_; 
Value f3_29358 = ({ const Value t58525[] = {K_29351}; call(G.near6_2075, undefined, t58525, uint32_t(1)); }); const Value t58526 = K_29351; needObject(t58526); Value L2_29359 = get(t58526, NM(154), SITE(36430)); Value c2_29360 = get(t58526, NM(110), SITE(36431)); const Value t58529 = listOf(({ Value t58528 = G.KONBINI_2913; element(t58528, ({ const Value t58527[] = {s2_29355, Value(4.0)}; call(G.mod2_2855, undefined, t58527, uint32_t(2)); })); })); Value name_29361 = element(t58529, 0.0); Value st4_29362 = element(t58529, 1.0); double h4_29363 = 3.7; Value n3_29364 = ({ const Value t58530[] = {K_29351}; call(G.eve3_2801, undefined, t58530, uint32_t(1)); }); double on13_29365 = (0.25 + (0.75 * num(n3_29364)));
(void)({ const Value t58531 = P14_29352; ({ const Value t58532[] = {Value(a2_29353), Value(0.0), Value(w_29354), Value(h4_29363), ({ const Value t58533[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_29358, undefined, t58533, uint32_t(1)); })}; invoke(t58531, NM(212), SITE(36432), t58532, uint32_t(5)); }); });
if (less(n3_29364, Value(0.03), 1)) {
{
(void)({ const Value t58534 = c2_29360; invoke(t58534, NM(54), SITE(36433), nullptr, uint32_t(0)); });
(void)({ const Value t58535 = c2_29360; ({ const Value t58536[] = {({ const Value t58537 = P14_29352; ({ const Value t58538[] = {Value((a2_29353 + (w_29354 / 2.0)))}; invoke(t58537, NM(90), SITE(36434), t58538, uint32_t(1)); }); }), ({ const Value t58539 = P14_29352; ({ const Value t58540[] = {Value(0.0)}; invoke(t58539, NM(207), SITE(36435), t58540, uint32_t(1)); }); })}; invoke(t58535, NM(165), SITE(36436), t58536, uint32_t(2)); }); });
(void)({ const Value t58541 = c2_29360; ({ const Value t58542[] = {Value(1.0), Value(0.2)}; invoke(t58541, NM(137), SITE(36437), t58542, uint32_t(2)); }); });
(void)({ const Value t58543[] = {K_29351, Value(0.0), Value(0.0), Value(((w_29354 * 0.75) * num(get(P14_29352, NM(200), SITE(36438))))), listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.5 * num(n3_29364)))}; call(G.glow2_2079, undefined, t58543, uint32_t(6)); });
(void)({ const Value t58544 = c2_29360; invoke(t58544, NM(61), SITE(36439), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t58545 = P14_29352; ({ const Value t58546[] = {Value((a2_29353 + 0.3)), Value(0.1), Value((w_29354 - 0.6)), Value(2.5), ({ const Value t58547 = K_29351; ({ const Value t58548[] = {({ const Value t58549 = K_29351; ({ const Value t58550[] = {({ const Value t58551 = K_29351; ({ const Value t58552[] = {({ const Value t58553 = L2_29359; ({ const Value t58554[] = {listed({Value(112.0), Value(128.0), Value(136.0)})}; invoke(t58553, NM(237), SITE(36440), t58554, uint32_t(1)); }); }), get(L2_29359, NM(246), SITE(36441)), Value(0.2)}; invoke(t58551, NM(199), SITE(36442), t58552, uint32_t(3)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.25 + (0.72 * num(n3_29364))))}; invoke(t58549, NM(199), SITE(36443), t58550, uint32_t(3)); }); })}; invoke(t58547, NM(198), SITE(36444), t58548, uint32_t(1)); }); })}; invoke(t58545, NM(212), SITE(36445), t58546, uint32_t(5)); }); });
if (less(get(P14_29352, NM(200), SITE(36446)), Value(4.0), 1)) {
{
{ double e_29367 = 0.0;
for (; (e_29367 < 26.0); (e_29367 = (e_29367 + 1.0))) {
{
double x_29368 = ((a2_29353 + 0.6) + ((Jmod(e_29367, 13.0) * (w_29354 - 1.2)) / 13.0)); double y_29369 = (0.5 + (0.62 * double(i32((e_29367 / 13.0)) | i32(0.0))));
(void)({ const Value t58556 = P14_29352; ({ const Value t58557[] = {Value(x_29368), Value(y_29369), Value((((w_29354 - 1.2) / 13.0) * 0.8)), Value(0.42), ({ const Value t58558 = K_29351; ({ const Value t58559[] = {({ const Value t58560 = K_29351; ({ const Value t58561[] = {({ const Value t58562 = L2_29359; ({ const Value t58563[] = {({ Value t58564 = G.BAND_2788; element(t58564, Jmod(double(i32(num(add(Value((e_29367 * 5.0)), s2_29355))) & i32(255.0)), 9.0)); })}; invoke(t58562, NM(237), SITE(36447), t58563, uint32_t(1)); }); }), ({ Value t58565 = G.BAND_2788; element(t58565, Jmod(double(i32(num(add(Value((e_29367 * 5.0)), s2_29355))) & i32(255.0)), 9.0)); }), n3_29364}; invoke(t58560, NM(199), SITE(36448), t58561, uint32_t(3)); }); }), Value(0.75)}; invoke(t58558, NM(198), SITE(36449), t58559, uint32_t(2)); }); }), Value(false)}; invoke(t58556, NM(212), SITE(36450), t58557, uint32_t(6)); }); });
}
} }
{ double e_29370 = 0.0;
for (; (e_29370 < 5.0); (e_29370 = (e_29370 + 1.0))) {
(void)({ const Value t58567 = P14_29352; ({ const Value t58568[] = {Value((a2_29353 + (w_29354 * (0.06 + (0.13 * e_29370))))), Value(1.7), Value((w_29354 * 0.1)), Value(0.74), ({ const Value t58569 = K_29351; ({ const Value t58570[] = {({ const Value t58571 = K_29351; ({ const Value t58572[] = {({ const Value t58573 = L2_29359; ({ const Value t58574[] = {({ Value t58575 = listed({listed({Value(240.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(120.0), Value(110.0)}), listed({Value(250.0), Value(250.0), Value(246.0)}), listed({Value(140.0), Value(200.0), Value(220.0)}), listed({Value(240.0), Value(190.0), Value(150.0)})}); element(t58575, Jmod(double(i32(num(add(Value(e_29370), s2_29355))) & i32(7.0)), 5.0)); })}; invoke(t58573, NM(237), SITE(36451), t58574, uint32_t(1)); }); }), G.WHITE23_2781, Value((0.4 * num(n3_29364)))}; invoke(t58571, NM(199), SITE(36452), t58572, uint32_t(3)); }); })}; invoke(t58569, NM(198), SITE(36453), t58570, uint32_t(1)); }); }), Value(false)}; invoke(t58567, NM(212), SITE(36454), t58568, uint32_t(6)); }); });
} }
(void)({ const Value t58576 = P14_29352; ({ const Value t58577[] = {({ const Value t58578 = global(NM(136), SITE(36455)); ({ const Value t58579[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w3473, "", 2, {Value(a2_29353), Value(w_29354)}, 2))}; invoke(t58578, NM(80), SITE(36456), t58579, uint32_t(2)); }); }), ({ const Value t58580[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_29358, undefined, t58580, uint32_t(1)); }), Value(1.0)}; invoke(t58576, NM(213), SITE(36457), t58577, uint32_t(3)); }); });
}
}
(void)({ const Value t58581 = P14_29352; ({ const Value t58582[] = {Value((a2_29353 + (w_29354 * 0.72))), Value(0.1), Value(2.0), Value(2.4), ({ const Value t58583 = K_29351; ({ const Value t58584[] = {({ const Value t58585 = K_29351; ({ const Value t58586[] = {({ const Value t58587 = L2_29359; ({ const Value t58588[] = {listed({Value(150.0), Value(164.0), Value(170.0)})}; invoke(t58587, NM(237), SITE(36458), t58588, uint32_t(1)); }); }), listed({Value(252.0), Value(254.0), Value(255.0)}), Value((0.3 + (0.7 * num(n3_29364))))}; invoke(t58585, NM(199), SITE(36459), t58586, uint32_t(3)); }); })}; invoke(t58583, NM(198), SITE(36460), t58584, uint32_t(1)); }); }), Value(true)}; invoke(t58581, NM(212), SITE(36461), t58582, uint32_t(6)); }); });
double bh_29366 = 0.98;
(void)({ const Value t58589 = st4_29362; ({ const Value t58590[] = {Value(function(w3474, "", 2, {P14_29352, Value(a2_29353), Value(h4_29363), Value(bh_29366), Value(w_29354), K_29351, Value(on13_29365)}, 2))}; invoke(t58589, NM(12), SITE(36462), t58590, uint32_t(1)); }); });
(void)({ const Value t58591 = P14_29352; ({ const Value t58592[] = {Value((a2_29353 + (w_29354 * 0.1))), Value((h4_29363 - 1.02)), Value((w_29354 * 0.4)), Value(0.94), ({ const Value t58593[] = {K_29351, element(st4_29362, 1.0), Value(on13_29365)}; call(G.lit4_2803, undefined, t58593, uint32_t(3)); }), Value(false)}; invoke(t58591, NM(212), SITE(36463), t58592, uint32_t(6)); }); });
(void)({ const Value t58594 = P14_29352; ({ const Value t58595[] = {name_29361, Value((a2_29353 + (w_29354 * 0.3))), Value((h4_29363 - 0.84)), Value(0.7), ({ const Value t58596 = K_29351; ({ const Value t58597[] = {element(st4_29362, 0.0), Value(0.98)}; invoke(t58596, NM(198), SITE(36464), t58597, uint32_t(2)); }); })}; invoke(t58594, NM(60), SITE(36465), t58595, uint32_t(5)); }); });
(void)({ const Value t58598[] = {K_29351, P14_29352, Value(a2_29353), Value((h4_29363 - 1.0)), Value(w_29354), Value(1.0), element(st4_29362, 0.0), Value(0.5)}; call(G.halo4_2806, undefined, t58598, uint32_t(8)); });
(void)({ const Value t58599 = P14_29352; ({ const Value t58600[] = {Value((a2_29353 - 0.1)), Value((h4_29363 - 0.06)), Value((w_29354 + 0.2)), Value(0.16), ({ const Value t58601[] = {listed({Value(210.0), Value(210.0), Value(206.0)})}; call(f3_29358, undefined, t58601, uint32_t(1)); })}; invoke(t58599, NM(212), SITE(36466), t58600, uint32_t(5)); }); });
{ double e_29375 = 0.0;
for (; (e_29375 < 4.0); (e_29375 = (e_29375 + 1.0))) {
(void)({ const Value t58603 = P14_29352; ({ const Value t58604[] = {Value(((a2_29353 + 0.5) + (e_29375 * 0.62))), Value(0.0), Value(0.55), Value(0.95), ({ const Value t58605[] = {({ Value t58606 = listed({listed({Value(98.0), Value(124.0), Value(83.0)}), listed({Value(70.0), Value(110.0), Value(170.0)}), listed({Value(196.0), Value(150.0), Value(60.0)}), listed({Value(150.0), Value(154.0), Value(158.0)})}); element(t58606, e_29375); })}; call(f3_29358, undefined, t58605, uint32_t(1)); }), Value(true)}; invoke(t58603, NM(212), SITE(36467), t58604, uint32_t(6)); }); });
} }
(void)f3357(K_29351, P14_29352, Value((a2_29353 - 1.2)), s2_29355, MISSING);
if (!equal(z_29357, ({ 0.0; undefined; }))) {
{
if (less(({ const Value t58607[] = {s2_29355, Value(5.0)}; call(G.hash_29, undefined, t58607, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ const Value t58608[] = {K_29351, add(add(X_29356, Value(a2_29353)), Value((w_29354 * 0.86))), Value((num(z_29357) - 0.4)), Value(1.0), s2_29355, Value(1.4), made(SHAPE(547), {TX(49)})}; call(G.crowd_2908, undefined, t58608, uint32_t(7)); });
}
if (less(({ const Value t58609[] = {s2_29355, Value(6.0)}; call(G.hash_29, undefined, t58609, uint32_t(2)); }), Value(0.5), 0)) {
if (truthy(get(K_29351, NM(1465), SITE(36468)))) { (void)({ const Value t58610 = P14_29352; ({ const Value t58611[] = {listed({listed({listed({Value((a2_29353 + 3.4)), Value(0.34)}), listed({Value((a2_29353 + 3.8)), Value(0.9)}), listed({Value((a2_29353 + 4.4)), Value(0.9)}), listed({Value((a2_29353 + 4.7)), Value(0.34)})})}), ({ const Value t58612[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(f3_29358, undefined, t58612, uint32_t(1)); }), Value(1.2)}; invoke(t58610, NM(213), SITE(36469), t58611, uint32_t(3)); }); });
 }
}
}
}
return undefined;
}
// cranes 93401
Value f3505(Value K_29691, Value i_29692, Value T4_29693) { Globals& G = *now_; 
Value P14_29694 = ({ const Value t59638[] = {K_29691, T4_29693}; call(G.at6_2906, undefined, t59638, uint32_t(2)); }); Value q2_29695 = ({ const Value t59639 = T4_29693; ({ const Value t59640[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t59639, NM(206), SITE(36945), t59640, uint32_t(1)); }); }); Value w_29696 = ({ const Value t59641 = T4_29693; ({ const Value t59642[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t59641, NM(206), SITE(36946), t59642, uint32_t(1)); }); }); double n3_29697 = 5.0;
(void)({ const Value t59643[] = {K_29691, P14_29694, Value(140.0), T4_29693}; call(G.quay3_2919, undefined, t59643, uint32_t(4)); });
{ double e_29698 = 0.0;
for (; (e_29698 < 16.0); (e_29698 = (e_29698 + 1.0))) {
{ double k_29699 = 0.0;
for (; ({ double t59648 = k_29699; (t59648 < (1.0 + double(i32((num(({ const Value t59646 = T4_29693; ({ const Value t59647[] = {Value((30.0 + e_29698))}; invoke(t59646, NM(108), SITE(36947), t59647, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_29699 = (k_29699 + 1.0))) {
(void)({ const Value t59649 = P14_29694; ({ const Value t59650[] = {Value(((-120.0) + (e_29698 * 15.0))), Value((k_29699 * 2.6)), Value(14.0), Value(2.5), ({ const Value t59651 = T4_29693; ({ const Value t59652[] = {({ Value t59655 = G.BAND_2788; element(t59655, Jmod(double(i32(num(({ double t59654 = ({ double t59653 = (e_29698 * 3.0); (t59653 + (k_29699 * 5.0)); }); add(Value(t59654), get(i_29692, NM(86), SITE(36948))); }))) & i32(255.0)), 8.0)); })}; invoke(t59651, NM(206), SITE(36949), t59652, uint32_t(1)); }); }), Value(false)}; invoke(t59649, NM(212), SITE(36950), t59650, uint32_t(6)); }); });
} }
} }
{ double j_29700 = 0.0;
for (; (j_29700 < n3_29697); (j_29700 = (j_29700 + 1.0))) {
{
double a2_29701 = ({ double t59659 = ((j_29700 - 2.0) * 46.0); (t59659 + (12.0 * num(({ const Value t59657 = T4_29693; ({ const Value t59658[] = {Value(j_29700)}; invoke(t59657, NM(108), SITE(36951), t59658, uint32_t(1)); }); })))); }); double up6_29702 = (less(({ const Value t59660 = T4_29693; ({ const Value t59661[] = {Value((10.0 + j_29700))}; invoke(t59660, NM(108), SITE(36952), t59661, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_29703 = listed({listed({listed({Value((a2_29701 - 9.0)), Value(0.0)}), listed({Value((a2_29701 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_29701 + 9.0)), Value(0.0)}), listed({Value((a2_29701 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_29701 - 9.0)), Value(14.0)}), listed({Value((a2_29701 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_29701 - 9.0)), Value(38.0)}), listed({Value((a2_29701 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_29701 - 9.0)), Value(14.0)}), listed({Value((a2_29701 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_29701 + 2.0)), Value(46.0)}), listed({Value((a2_29701 + 4.0)), Value(66.0)}), listed({Value((a2_29701 + 9.0)), Value(46.0)})}), (truthy(up6_29702) ? listed({listed({Value((a2_29701 - 9.0)), Value(44.0)}), listed({Value((a2_29701 - 30.0)), Value(84.0)}), listed({Value((a2_29701 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_29701 - 48.0)), Value(44.0)}), listed({Value((a2_29701 + 24.0)), Value(44.0)})})), (truthy(up6_29702) ? listed({listed({Value((a2_29701 + 24.0)), Value(44.0)}), listed({Value((a2_29701 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_29701 - 44.0)), Value(45.0)}), listed({Value((a2_29701 + 4.0)), Value(66.0)}), listed({Value((a2_29701 + 22.0)), Value(45.0)})}))});
(void)({ const Value t59662 = P14_29694; ({ const Value t59663[] = {l_29703, (truthy(double(i32(j_29700) & i32(1.0))) ? w_29696 : q2_29695), Value(Jmax(1.1, (1.5 * num(get(P14_29694, NM(200), SITE(36953))))))}; invoke(t59662, NM(213), SITE(36954), t59663, uint32_t(3)); }); });
if (!truthy(up6_29702)) {
{
double x_29704 = ((a2_29701 - 28.0) + (22.0 * std::sin(({ double t59664 = (num(get(K_29691, NM(105), SITE(36955))) * 0.05); (t59664 + (j_29700 * 2.0)); })))); double y_29705 = (16.0 + (12.0 * std::sin(({ double t59665 = (num(get(K_29691, NM(105), SITE(36956))) * 0.07); (t59665 + j_29700); }))));
(void)({ const Value t59666 = P14_29694; ({ const Value t59667[] = {listed({listed({listed({Value(x_29704), Value(44.0)}), listed({Value(x_29704), Value(y_29705)})})}), get(T4_29693, NM(204), SITE(36957)), Value(0.7)}; invoke(t59666, NM(213), SITE(36958), t59667, uint32_t(3)); }); });
(void)({ const Value t59668 = P14_29694; ({ const Value t59669[] = {Value((x_29704 - 5.0)), Value((y_29705 - 2.6)), Value(10.0), Value(2.5), ({ const Value t59670 = T4_29693; ({ const Value t59671[] = {({ Value t59672 = G.BAND_2788; element(t59672, Jmod(((j_29700 * 3.0) + 1.0), 8.0)); })}; invoke(t59670, NM(206), SITE(36959), t59671, uint32_t(1)); }); }), Value(false)}; invoke(t59668, NM(212), SITE(36960), t59669, uint32_t(6)); }); });
}
}
if (less(({ const Value t59673[] = {K_29691}; call(G.eve3_2801, undefined, t59673, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t59674 = T4_29693; ({ const Value t59675[] = {({ const Value t59676 = P14_29694; ({ const Value t59677[] = {Value((a2_29701 + 4.0))}; invoke(t59676, NM(90), SITE(36961), t59677, uint32_t(1)); }); }), ({ const Value t59678 = P14_29694; ({ const Value t59679[] = {Value(66.0)}; invoke(t59678, NM(207), SITE(36962), t59679, uint32_t(1)); }); }), Value(1.6)}; invoke(t59674, NM(190), SITE(36963), t59675, uint32_t(3)); }); });
(void)({ const Value t59680 = T4_29693; ({ const Value t59681[] = {({ const Value t59682 = P14_29694; ({ const Value t59683[] = {Value((a2_29701 - 9.0))}; invoke(t59682, NM(90), SITE(36964), t59683, uint32_t(1)); }); }), ({ const Value t59684 = P14_29694; ({ const Value t59685[] = {Value(44.0)}; invoke(t59684, NM(207), SITE(36965), t59685, uint32_t(1)); }); }), Value(1.4)}; invoke(t59680, NM(190), SITE(36966), t59681, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3505(const Call& c) { (void)c;  return Value(f3505(c[0], c[1], c[2])); }
// r 95775
Value f3544(double n3_29999, double id_29994) { Globals& G = *now_; 
return ({ const Value t60571[] = {Value(id_29994), Value(n3_29999), Value(91.0)}; call(G.hash_29, undefined, t60571, uint32_t(3)); });
}
// r 97627
Value f3594(Value n3_30345, Value e_30346, Value seed2_30331) { Globals& G = *now_; if (missing(e_30346)) e_30346 = Value(0.0); 
return ({ const Value t60979[] = {seed2_30331, n3_30345, e_30346}; call(G.hash_29, undefined, t60979, uint32_t(3)); });
}
// function 98570
Value w3659(const Call& c) { (void)c;   const Value side7_30829 = c.fn->held_()[0]; const double k_30833 = num(c.fn->held_()[1]);  Value t_30834 = c[0]; 
return Value((num(side7_30829) * num(add((less(side7_30829, Value(0.0), 0) ? get(t_30834, NM(1646), SITE(37976)) : get(t_30834, NM(1650), SITE(37977))), Value(k_30833)))));
}
// x 98766
Value f3693(double t_31060, Value a2_31051, Value b_31052) { 
return ({ Value t61944 = element(a2_31051, 0.0); add(t61944, Value((({ Value t61943 = element(b_31052, 0.0); (num(t61943) - num(element(a2_31051, 0.0))); }) * t_31060))); });
}
// frameOf 98827
double f3696(Value time_31080, Value die2_31081, Value cheer_31082) { 
double t_31083 = ({ double t61963 = (num(time_31080) * (0.45 + (0.5 * num(die2_31081)))); (t61963 + (num(die2_31081) * 37.0)); }); double k_31084 = std::floor(t_31083); double r_31085 = Jmod(std::fabs((std::sin(((k_31084 * 12.9898) + (num(die2_31081) * 78.233))) * 43758.5453)), 1.0);
if ((r_31085 > (0.1 + (0.86 * num(cheer_31082))))) {
return 0.0;
}
double q2_31086 = Jmod((r_31085 * 7.3), 1.0);
return ((q2_31086 < 0.3) ? 3.0 : (1.0 + Jmod(std::floor(({ double t61964 = (num(time_31080) * (3.2 + (2.2 * num(die2_31081)))); (t61964 + (num(die2_31081) * 9.0)); })), 2.0)));
}
// lines3 99892
Value f3728(double s2_31263, Value w_31231) { Globals& G = *now_; 
Value q2_31264 = ({ const Value t62360 = w_31231; ({ const Value t62361[] = {Value(s2_31263)}; invoke(t62360, NM(98), SITE(38335), t62361, uint32_t(1)); }); });
return listed({Value((({ Value t62363 = ({ const Value t62362[] = {q2_31264}; call(G.nearOf_42, undefined, t62362, uint32_t(1)); }); (num(t62363) - G.OURS_33); }) + 0.23)), Value((({ Value t62365 = ({ const Value t62364[] = {q2_31264}; call(G.farOf_43, undefined, t62364, uint32_t(1)); }); (num(t62365) - G.OURS_33); }) - 0.23))});
}
// function 102244
Value w3806(const Call& c) { (void)c;   const Value bb_31807 = c.fn->held_()[0]; Box* B12_31787 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_31788 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_31802 = c.fn->held_()[3]; const Value r4_31796 = c.fn->held_()[4]; const Value rise_31803 = c.fn->held_()[5]; const Value rear2_31805 = c.fn->held_()[6];  Value q3_31820 = c[0]; 
return listed({element(q3_31820, 0.0), element(q3_31820, 1.0), Value(f3804(element(q3_31820, 1.0), B12_31787, D9_31788, o_31802, r4_31796, rise_31803, rear2_31805))});
}
// root 102469
Value f3865(Value s2_32108) { 
while (truthy(get(s2_32108, NM(1271), SITE(39687)))) {
(void)(s2_32108 = get(s2_32108, NM(1271), SITE(39688)));
}
return s2_32108;
}
// tower5 103645
Value f3971(double X_32715, double o0_32716, Value s2_32717, Value out8_32648, Value L2_32647, Value cache2_32653, Value sc_32646, Value S03_32650) { Globals& G = *now_; 
double o1_32718 = (o0_32716 + (num(s2_32717) * 7.0)); Value c2_32719 = listed({Value(196.0), Value(192.0), Value(180.0)});
(void)f3981((X_32715 + 3.0), Value((X_32715 + 15.0)), (o0_32716 + (num(s2_32717) * 0.4)), Value(o1_32718), 0.0, 6.4, c2_32719, MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
(void)({ double t65103 = (o0_32716 - (num(s2_32717) * 0.2)); double t65104 = (o1_32718 + (num(s2_32717) * 0.3)); f3981((X_32715 + 2.4), Value((X_32715 + 15.6)), t65103, Value(t65104), 6.4, 9.0, f3976(c2_32719, 0.96), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t65105 = (o0_32716 - (num(s2_32717) * 0.7)); double t65106 = (o1_32718 + (num(s2_32717) * 0.7)); f3981((X_32715 + 2.0), Value((X_32715 + 16.0)), t65105, Value(t65106), 9.0, 9.35, f3976(G.DARK7_3312, 1.6), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
{ double q2_32720 = 0.0;
for (; (q2_32720 < 6.0); (q2_32720 = (q2_32720 + 1.0))) {
(void)({ double t65108 = ((X_32715 + 2.9) + (q2_32720 * 2.1)); double t65109 = ((X_32715 + 4.7) + (q2_32720 * 2.1)); double t65110 = (o0_32716 - (num(s2_32717) * 0.23)); double t65111 = (o0_32716 - (num(s2_32717) * 0.23)); f3979(t65108, Value(t65109), t65110, Value(t65111), Value(7.0), Value(8.6), listed({Value(54.0), Value(74.0), Value(86.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
} }
{ double q2_32721 = 0.0;
for (; (q2_32721 < 3.0); (q2_32721 = (q2_32721 + 1.0))) {
(void)({ double t65113 = (o0_32716 + (num(s2_32717) * (0.2 + (q2_32721 * 2.3)))); double t65114 = (o0_32716 + (num(s2_32717) * (2.1 + (q2_32721 * 2.3)))); f3979((X_32715 + 2.37), Value((X_32715 + 2.37)), t65113, Value(t65114), Value(7.0), Value(8.6), listed({Value(54.0), Value(74.0), Value(86.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
} }
for (Walk t65115(listed({Value(1.2), Value(3.8)})); t65115.next();) { Value y_32722 = t65115.now();
{ double q2_32723 = 0.0;
for (; (q2_32723 < 4.0); (q2_32723 = (q2_32723 + 1.0))) {
(void)({ double t65117 = ((X_32715 + 4.0) + (q2_32723 * 2.7)); double t65118 = ((X_32715 + 5.5) + (q2_32723 * 2.7)); double t65119 = (o0_32716 + (num(s2_32717) * 0.37)); double t65120 = (o0_32716 + (num(s2_32717) * 0.37)); Value t65121 = add(y_32722, Value(1.3)); f3979(t65117, Value(t65118), t65119, Value(t65120), y_32722, t65121, listed({Value(62.0), Value(78.0), Value(88.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
} }
}
(void)({ const Value t65124 = ({ const Value t65123 = out8_32648; Value t65122 = get(t65123, NM(226), SITE(40445)); if (!truthy(t65122)) { t65122 = Value(array()); set(t65123, NM(226), t65122, SITE(40446)); } t65122; }); ({ const Value t65125[] = {made(SHAPE(600), {f3975(Value((X_32715 + 9.0)), Value((o0_32716 - (num(s2_32717) * 0.3))), Value(7.8), out8_32648, cache2_32653, sc_32646, S03_32650), Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(5.0)})}; invoke(t65124, NM(5), SITE(40447), t65125, uint32_t(1)); }); });
return undefined;
}
// P14 103800
Value f3993(Value e_32913, double i_32914, Value A3_32898, double X_32903) { Globals& G = *now_; 
return ({ const Value t65288 = get(A3_32898, NM(1415), SITE(40568)); ({ const Value t65289[] = {Value(X_32903), add(Value(G.MID2_3298), e_32913), ({ const Value t65290[] = {Value(i_32914)}; call(G.ROW5_3295, undefined, t65290, uint32_t(1)); })}; invoke(t65288, NM(805), SITE(40569), t65289, uint32_t(3)); }); });
}
// s2 103998
Value f4019(double k_33063, double y_33064, Value e_33057, Value dx_33059, double r_33061, Value dz_33060) { 
return listed({({ Value t65558 = element(e_33057, 0.0); add(t65558, Value(((num(dx_33059) * k_33063) * r_33061))); }), add(element(e_33057, 1.0), Value(y_33064)), ({ Value t65559 = element(e_33057, 2.0); add(t65559, Value(((num(dz_33060) * k_33063) * r_33061))); })});
}
// seg2 104039
Value f4025(Value a2_33104, Value b_33105, Value col_33106, Value x_33107, Value y02_33108, double z0_33109, Value y12_33110, double z1_33111, Value L2_33077, Value at14_33078) { 
Value oa_33112 = ({ const Value t65644[] = {a2_33104}; call(x_33107, undefined, t65644, uint32_t(1)); }); Value ob_33113 = ({ const Value t65645[] = {b_33105}; call(x_33107, undefined, t65645, uint32_t(1)); });
(void)({ const Value t65646 = L2_33077; ({ const Value t65647[] = {({ const Value t65648[] = {a2_33104, add(oa_33112, Value(z0_33109)), add(get(a2_33104, NM(186), SITE(40827)), y02_33108)}; call(at14_33078, undefined, t65648, uint32_t(3)); }), ({ const Value t65649[] = {b_33105, add(ob_33113, Value(z0_33109)), add(get(b_33105, NM(186), SITE(40828)), y02_33108)}; call(at14_33078, undefined, t65649, uint32_t(3)); }), ({ const Value t65650[] = {b_33105, add(ob_33113, Value(z1_33111)), add(get(b_33105, NM(186), SITE(40829)), y12_33110)}; call(at14_33078, undefined, t65650, uint32_t(3)); }), ({ const Value t65651[] = {a2_33104, add(oa_33112, Value(z1_33111)), add(get(a2_33104, NM(186), SITE(40830)), y12_33110)}; call(at14_33078, undefined, t65651, uint32_t(3)); }), col_33106, Value(3.0)}; invoke(t65646, NM(1605), SITE(40831), t65647, uint32_t(6)); }); });
return undefined;
}
// function 106418
Value w4109(const Call& c) { Globals& G = *now_; (void)c;   Box* h4_33577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value have2_33572 = c.fn->held_()[1]; const Value l_33570 = c.fn->held_()[2]; const Value e_33576 = c.fn->held_()[3];  Value v_33578 = c[0]; Value i_33579 = c[1]; 
while ((({ Value t66308 = h4_33577->v; less(t66308, Value((num(lengthOf(have2_33572, SITE(41207))) - 1.0)), 0); }) && less(element(have2_33572, add(h4_33577->v, Value(1.0))), i_33579, 2))) {
(h4_33577->v = Value((num(h4_33577->v) + 1.0)));
}
Value a2_33580 = element(have2_33572, h4_33577->v); Value b_33581 = element(have2_33572, ({ double t66309 = (num(lengthOf(have2_33572, SITE(41208))) - 1.0); Jmin(t66309, num(add(h4_33577->v, Value(1.0)))); }));
return ((less(i_33579, a2_33580, 2) || equal(a2_33580, b_33581)) ? element(element(l_33570, a2_33580), e_33576) : ({ const Value t66310[] = {element(element(l_33570, a2_33580), e_33576), element(element(l_33570, b_33581), e_33576), Value(({ double t66311 = (num(i_33579) - num(a2_33580)); (t66311 / (num(b_33581) - num(a2_33580))); }))}; call(G.mix_26, undefined, t66310, uint32_t(3)); }));
}
// function 106429
Value w4112(const Call& c) { (void)c;   const Value z_33589 = c.fn->held_()[0]; const double d_33590 = num(c.fn->held_()[1]); Box* y_33595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value A3_33503 = c.fn->held_()[3]; const Value high4_33502 = c.fn->held_()[4]; const Value S37_33501 = c.fn->held_()[5];  Value e_33596 = c[0]; 
return Value(({ Value t66321 = f4098(add(z_33589, Value(((d_33590 * num(e_33596)) * 0.6))), A3_33503); f4097(t66321, f4099(y_33595->v, A3_33503), high4_33502, S37_33501); }));
}
// edge5 107038
Value f4230(Value z_34225, Value n3_34051, Value us_34213, Value kind3_34063, Value Hd_33846, double zH_33848, Value own8_33824, Value bay4_34043, Value skin3_34062, Value O2_34039, Value len_33829, Box* topH_33862, Value base9_34041, Value roof4_34042, Value E2_33818) { 
double i_34226 = 0.0;
while ((({ double t67478 = i_34226; (t67478 < (num(n3_34051) - 2.0)); }) && less(element(us_34213, (i_34226 + 1.0)), z_34225, 0))) {
(i_34226 = (i_34226 + 1.0));
}
return (truthy(({ const Value t67485 = ({ const Value t67482 = ({ const bool t67479 = less(z_34225, element(us_34213, 0.0), 0); t67479 ? Value(t67479) : element(kind3_34063, i_34226); }); truthy(t67482) ? t67482 : ({ const Value t67481 = ({ const Value t67480 = Hd_33846; !truthy(t67480) ? t67480 : Value(less(z_34225, Value(zH_33848), 1)); }); !truthy(t67481) ? t67481 : Value(!truthy(own8_33824)); }); }); truthy(t67485) ? t67485 : ({ const Value t67484 = ({ const Value t67483 = bay4_34043; !truthy(t67483) ? t67483 : Value(less(z_34225, Value((num(element(bay4_34043, 0.0)) - 2.0)), 1)); }); !truthy(t67484) ? t67484 : Value(less(z_34225, element(bay4_34043, 1.0), 0)); }); })) ? null : Value(f4228(z_34225, skin3_34062, O2_34039, len_33829, topH_33862, base9_34041, roof4_34042, E2_33818, bay4_34043)));
}
Value w4230(const Call& c) { (void)c; const Value n3_34051 = c.fn->held_()[0]; const Value us_34213 = c.fn->held_()[1]; const Value kind3_34063 = c.fn->held_()[2]; const Value Hd_33846 = c.fn->held_()[3]; const double zH_33848 = num(c.fn->held_()[4]); const Value own8_33824 = c.fn->held_()[5]; const Value bay4_34043 = c.fn->held_()[6]; const Value skin3_34062 = c.fn->held_()[7]; const Value O2_34039 = c.fn->held_()[8]; const Value len_33829 = c.fn->held_()[9]; Box* topH_33862 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base9_34041 = c.fn->held_()[11]; const Value roof4_34042 = c.fn->held_()[12]; const Value E2_33818 = c.fn->held_()[13]; return Value(f4230(c[0], n3_34051, us_34213, kind3_34063, Hd_33846, zH_33848, own8_33824, bay4_34043, skin3_34062, O2_34039, len_33829, topH_33862, base9_34041, roof4_34042, E2_33818)); }
// who2 107402
Value f4299(Value P14_34617, Value x_34618, Value y_34619, Value s2_34620, double a2_34621) { Globals& G = *now_; if (missing(s2_34620)) s2_34620 = Value(1.0); if (missing(a2_34621)) a2_34621 = 0.5; 
if (truthy(get(get(P14_34617, NM(94), SITE(41923)), NM(519), SITE(41924)))) {
return undefined;
}
(void)({ const Value t67674 = P14_34617; ({ const Value t67675[] = {glue({TX(1625), ({ const Value t67676[] = {Value((num(x_34618) - (21.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67676, uint32_t(1)); }), TX(25), ({ const Value t67677[] = {Value((num(y_34619) - (33.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67677, uint32_t(1)); }), TX(2442), ({ const Value t67678[] = {Value((num(x_34618) - (21.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67678, uint32_t(1)); }), TX(25), ({ const Value t67679[] = {Value((num(y_34619) - (17.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67679, uint32_t(1)); }), TX(190), ({ const Value t67680[] = {Value((num(x_34618) - (10.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67680, uint32_t(1)); }), TX(25), ({ const Value t67681[] = {Value((num(y_34619) - (15.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67681, uint32_t(1)); }), TX(190), x_34618, TX(25), ({ const Value t67682[] = {Value((num(y_34619) - (14.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67682, uint32_t(1)); }), TX(2442), ({ const Value t67683[] = {add(x_34618, Value((10.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67683, uint32_t(1)); }), TX(25), ({ const Value t67684[] = {Value((num(y_34619) - (15.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67684, uint32_t(1)); }), TX(190), ({ const Value t67685[] = {add(x_34618, Value((21.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67685, uint32_t(1)); }), TX(25), ({ const Value t67686[] = {Value((num(y_34619) - (17.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67686, uint32_t(1)); }), TX(190), ({ const Value t67687[] = {add(x_34618, Value((21.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67687, uint32_t(1)); }), TX(25), ({ const Value t67688[] = {Value((num(y_34619) - (33.0 * num(s2_34620))))}; call(G.N4_3410, undefined, t67688, uint32_t(1)); }), TX(2427)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_34621)}; invoke(t67674, NM(166), SITE(41925), t67675, uint32_t(3)); }); });
(void)({ const Value t67689 = P14_34617; ({ const Value t67690[] = {({ const Value t67691[] = {x_34618, y_34619, Value((8.6 * num(s2_34620))), Value((11.0 * num(s2_34620)))}; call(G.ov_3414, undefined, t67691, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_34621)}; invoke(t67689, NM(166), SITE(41926), t67690, uint32_t(3)); }); });
return undefined;
}
// function 108104
Value w4325(const Call& c) { (void)c;     Value p_34727 = c[0]; 
return element(p_34727, 0.0);
}
// function 130300
Value w4415(const Call& c) { (void)c;   const double s2_35197 = num(c.fn->held_()[0]);  const Value t69150 = listOf(c[0]); Value u_35204 = element(t69150, 0.0); Value v_35205 = element(t69150, 1.0); 
return listed({Value((num(u_35204) * s2_35197)), v_35205});
}
// bone 131634
Value f4436(Value ax2_35368, Value ay2_35369, Value bx2_35370, Value by2_35371, Value l1_35372, Value l2_35373, Value side7_35374) { Globals& G = *now_; 
double dx_35375 = (num(bx2_35370) - num(ax2_35368)); double dy_35376 = (num(by2_35371) - num(ay2_35369)); double d_35377 = ({ double t69426 = dx_35375; Jhypot(t69426, dy_35376); });
double top2_35378 = (num(add(l1_35372, l2_35373)) - 0.003);
if ((d_35377 > top2_35378)) {
{
double f3_35381 = (top2_35378 / d_35377);
(void)(dx_35375 = (dx_35375 * f3_35381));
(void)(dy_35376 = (dy_35376 * f3_35381));
(void)(d_35377 = top2_35378);
}
}
if ((d_35377 < 0.08)) {
{
(void)(d_35377 = 0.08);
(void)(dy_35376 = (-d_35377));
(void)(dx_35375 = 0.0);
}
}
double a2_35379 = ({ double t69430 = ({ double t69429 = ({ double t69427 = (num(l1_35372) * num(l1_35372)); (t69427 - (num(l2_35373) * num(l2_35373))); }); (t69429 + ({ double t69428 = d_35377; (t69428 * d_35377); })); }); (t69430 / (2.0 * d_35377)); }); double h4_35380 = (std::sqrt(Jmax(0.0, ((num(l1_35372) * num(l1_35372)) - (a2_35379 * a2_35379)))) * num(side7_35374));
(void)({ Value t69434 = G.J3_4028; ({ const Value t69433 = add(ax2_35368, Value(({ double t69432 = ({ double t69431 = (dx_35375 * a2_35379); (t69431 - (dy_35376 * h4_35380)); }); (t69432 / d_35377); }))); put(t69434, Value(0.0), t69433); t69433; }); });
(void)({ Value t69438 = G.J3_4028; ({ const Value t69437 = add(ay2_35369, Value(({ double t69436 = ({ double t69435 = (dy_35376 * a2_35379); (t69435 + (dx_35375 * h4_35380)); }); (t69436 / d_35377); }))); put(t69438, Value(1.0), t69437); t69437; }); });
(void)({ Value t69440 = G.J3_4028; ({ const Value t69439 = add(ax2_35368, Value(dx_35375)); put(t69440, Value(2.0), t69439); t69439; }); });
(void)({ Value t69442 = G.J3_4028; ({ const Value t69441 = add(ay2_35369, Value(dy_35376)); put(t69442, Value(3.0), t69441); t69441; }); });
return undefined;
}
Value w4436(const Call& c) { (void)c;  return Value(f4436(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 135323
Value w4484(const Call& c) { (void)c;     Value e_35705 = c[0]; 
return Value((num(get(e_35705, NM(0), SITE(43215))) - 0.02));
}
// target 143366
Value f4582(Value k_36188, Value keep4_36189) { Globals& G = *now_; 
return (truthy(keep4_36189) ? get(element(G.KITS_163, k_36188), NM(1362), SITE(44076)) : get(element(G.KITS_163, k_36188), NM(909), SITE(44077)));
}
// seen2 143736
Value f4634(Value s2_36315, Value c2_36316, Box* cond2_35951) { 
if ((!truthy(get(c2_36316, NM(382), SITE(44399))) || less(get(c2_36316, NM(1817), SITE(44400)), Value(0.0), 2))) {
return TX(26);
}
(void)eraseName(c2_36316, NM(382));
return glue({TX(2795), ({ const Value t71472[] = {get(c2_36316, NM(1817), SITE(44401))}; call(cond2_35951->v, undefined, t71472, uint32_t(1)); }), TX(2645)});
}
Value w4634(const Call& c) { (void)c; Box* cond2_35951 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f4634(c[0], c[1], cond2_35951)); }
// function 145801
Value w4767(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36754 = c.fn->held_()[0];  Value id_36774 = c[0]; 
return Value(({ Value t73085 = get(element(get(s2_36754, NM(1877), SITE(45817)), id_36774), NM(904), SITE(45818)); less(t73085, ({ const Value t73084[] = {s2_36754}; call(G.stamp2_4429, undefined, t73084, uint32_t(1)); }), 2); }));
}
// function 146142
Value w4797(const Call& c) { (void)c;   const Value car3_36891 = c.fn->held_()[0];  Value x_36903 = c[0]; 
return Value(!equal(x_36903, car3_36891));
}
// car3 146567
Value f4841(Value c2_37044) { Globals& G = *now_; 
if ((!truthy(c2_37044) || !truthy(({ Value t74274 = G.CARS4_4344; element(t74274, get(c2_37044, NM(92), SITE(47098))); })))) {
return undefined;
}
Value w_37045 = ({ const Value t74275[] = {Value((1.0 - (num(({ Value t74277 = ({ Value t74276 = get(c2_37044, NM(1817), SITE(47099)); add(t74276, get(c2_37044, NM(1837), SITE(47100))); }); add(t74277, get(c2_37044, NM(32), SITE(47101))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp29_4329, undefined, t74275, uint32_t(3)); });
(void)({ const Value t74279 = c2_37044; Value t74278 = get(t74279, NM(1859), SITE(47102)); if (t74278.none()) { t74278 = Value((Jround((({ double t74284 = ({ Value t74282 = ({ const Value t74281 = ({ Value t74280 = G.ODO_4408; element(t74280, get(c2_37044, NM(92), SITE(47104))); }); truthy(t74281) ? t74281 : Value(0.0); }); (num(t74282) * (0.65 + (0.7 * num(w_37045)))); }); (t74284 * (0.9 + (0.02 * ({ const double t74283 = Jmod((num(get(c2_37044, NM(1), SITE(47105))) * 7.0), 10.0); truthy(t74283) ? t74283 : 0.0; })))); }) / 100.0)) * 100.0)); set(t74279, NM(1859), t74278, SITE(47103)); } t74278; });
(void)({ const Value t74286 = c2_37044; Value t74285 = get(t74286, NM(1181), SITE(47106)); if (t74285.none()) { t74285 = get(c2_37044, NM(1859), SITE(47108)); set(t74286, NM(1181), t74285, SITE(47107)); } t74285; });
(void)({ const Value t74288 = c2_37044; Value t74287 = get(t74288, NM(1900), SITE(47109)); if (t74287.none()) { t74287 = Value(Jround(Jmin(45.0, (num(({ const Value t74289 = get(c2_37044, NM(1432), SITE(47111)); truthy(t74289) ? t74289 : Value(0.0); })) * 0.5)))); set(t74288, NM(1900), t74287, SITE(47110)); } t74287; });
return undefined;
}
Value w4841(const Call& c) { (void)c;  return Value(f4841(c[0])); }
// function 147576
Value w4917(const Call& c) { (void)c;   const Value u_37326 = c.fn->held_()[0]; const Value v_37327 = c.fn->held_()[1]; const Value n3_37329 = c.fn->held_()[2]; const Value s2_37276 = c.fn->held_()[3];  Value p3_37330 = c[0]; 
(void)({ const Value t74993 = p3_37330; ({ const Value t74994[] = {Value(0.0), Value(0.0), u_37326, v_37327, TX(3574)}; invoke(t74993, NM(108), SITE(47613), t74994, uint32_t(5)); }); });
(void)({ const Value t74995 = p3_37330; ({ const Value t74996[] = {Value(0.01), Value(0.014), Value((num(u_37326) - 0.02)), Value((num(v_37327) - 0.024)), element(listed({TX(3575), TX(3576), TX(3448)}), n3_37329), Value(0.0)}; invoke(t74995, NM(108), SITE(47614), t74996, uint32_t(6)); }); });
(void)({ const Value t74997 = p3_37330; ({ const Value t74998[] = {((equal(n3_37329, Value(0.0)) && !looseEqual(get(s2_37276, NM(2068), SITE(47616)), null)) ? get(s2_37276, NM(2068), SITE(47615)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_37329)), Value(0.05), Value(0.03), Value((truthy(n3_37329) ? 0.024 : 0.032)), made(SHAPE(786), {Value(1.0), Value(0.0)})}; invoke(t74997, NM(910), SITE(47617), t74998, uint32_t(5)); }); });
if ((!truthy(n3_37329) && !looseEqual(get(s2_37276, NM(2068), SITE(47618)), null))) {
{
(void)({ const Value t74999 = p3_37330; ({ const Value t75000[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3577), Value(0.016)}; invoke(t74999, NM(168), SITE(47619), t75000, uint32_t(3)); }); });
(void)({ const Value t75001 = p3_37330; ({ const Value t75002[] = {Value(0.035), Value(0.088), Value(0.011), TX(3578), Value(0.0)}; invoke(t75001, NM(94), SITE(47620), t75002, uint32_t(5)); }); });
}
}
return undefined;
}
// function 147658
Value w4947(const Call& c) { (void)c;     Value p2_37382 = c[0]; 
(void)({ const Value t75133 = p2_37382; ({ const Value t75134[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3614), Value(0.035)}; invoke(t75133, NM(168), SITE(47686), t75134, uint32_t(3)); }); });
for (Walk t75135(listed({Value((-0.12)), Value(0.12)})); t75135.next();) { Value q2_37383 = t75135.now();
for (Walk t75136(listed({Value((-0.022)), Value(0.022)})); t75136.next();) { Value e_37384 = t75136.now();
(void)({ const Value t75137 = p2_37382; ({ const Value t75138[] = {q2_37383, e_37384, Value(0.024), TX(3614), Value(0.0)}; invoke(t75137, NM(94), SITE(47687), t75138, uint32_t(5)); }); });
}
}
return undefined;
}
// garden2 149114
Value f5054(Value p_37783, double w_37784, double h4_37785, Value s2_37786, Value t_37787) { Globals& G = *now_; 
Value d_37788 = ({ const Value t76023[] = {({ const Value t76024 = get(s2_37786, NM(82), SITE(48223)); !t76024.none() ? t76024 : Value(14.0); })}; call(G.dayOf4_4573, undefined, t76023, uint32_t(1)); }); Value wet6_37789 = ({ const Value t76025 = get(s2_37786, NM(468), SITE(48224)); truthy(t76025) ? t76025 : Value(0.0); }); Value up6_37791 = ({ const Value t76026[] = {({ const Value t76027[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_37788}; call(G.mixc12_4674, undefined, t76027, uint32_t(3)); }), ({ const Value t76028 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t76029[] = {Value(function(w5057, "", 1, {d_37788}, 2))}; invoke(t76028, NM(41), SITE(48225), t76029, uint32_t(1)); }); }), Value((truthy(wet6_37789) ? 0.7 : 0.0))}; call(G.mixc12_4674, undefined, t76026, uint32_t(3)); }); Value lo_37792 = ({ const Value t76030[] = {({ const Value t76031[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_37788}; call(G.mixc12_4674, undefined, t76031, uint32_t(3)); }), ({ const Value t76032 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t76033[] = {Value(function(w5058, "", 1, {d_37788}, 2))}; invoke(t76032, NM(41), SITE(48226), t76033, uint32_t(1)); }); }), Value((truthy(wet6_37789) ? 0.7 : 0.0))}; call(G.mixc12_4674, undefined, t76030, uint32_t(3)); }); Value z_37793 = get(s2_37786, NM(1329), SITE(48227));
(void)({ const Value t76034 = p_37783; ({ const Value t76035[] = {Value(0.0), Value(0.0), Value(w_37784), Value(h4_37785), Value(function(w5059, "", 1, {Value(w_37784), Value(h4_37785), lo_37792, up6_37791, wet6_37789, z_37793, t_37787, s2_37786, d_37788}, 2))}; invoke(t76034, NM(262), SITE(48228), t76035, uint32_t(5)); }); });
for (Walk t76036(listed({Value(1.0), Value(2.0)})); t76036.next();) { Value a2_37821 = t76036.now();
(void)({ const Value t76037 = p_37783; ({ const Value t76038[] = {Value((((w_37784 * num(a2_37821)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_37785), TX(3775), Value(0.0)}; invoke(t76037, NM(108), SITE(48229), t76038, uint32_t(6)); }); });
}
for (Walk t76039(listed({Value(1.0), Value(2.0), Value(3.0)})); t76039.next();) { Value b_37822 = t76039.now();
(void)({ const Value t76040 = p_37783; ({ const Value t76041[] = {Value(0.0), Value(({ double t76042 = ((h4_37785 * num(b_37822)) / 4.0); (t76042 - (equal(b_37822, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_37784), Value((equal(b_37822, Value(2.0)) ? 0.04 : 0.022)), TX(3775), Value(0.0)}; invoke(t76040, NM(108), SITE(48230), t76041, uint32_t(6)); }); });
}
(void)({ const Value t76043 = p_37783; ({ const Value t76044[] = {listed({listed({Value(0.05), Value((h4_37785 * 0.95))}), listed({Value(0.16), Value((h4_37785 * 0.6))})}), TX(3802), Value(0.04)}; invoke(t76043, NM(168), SITE(48231), t76044, uint32_t(3)); }); });
return undefined;
}
// function 149410
Value w5083(const Call& c) { (void)c;   const Value X_37862 = c.fn->held_()[0]; const Value y_37870 = c.fn->held_()[1]; const Value G15_37860 = c.fn->held_()[2]; const double down5_37869 = num(c.fn->held_()[3]); const Value show3_37871 = c.fn->held_()[4]; const Value hx7_37875 = c.fn->held_()[5]; const double dir_37866 = num(c.fn->held_()[6]); const Value hy2_37876 = c.fn->held_()[7]; const bool clu_37867 = truthy(c.fn->held_()[8]); const bool fresh4_37873 = truthy(c.fn->held_()[9]); const double nose_37872 = num(c.fn->held_()[10]); const Value t_37868 = c.fn->held_()[11];  Value p_37877 = c[0]; 
(void)({ const Value t76212 = p_37877; ({ const Value t76213[] = {X_37862, Value(0.0), Value(function(w5084, "", 1, {y_37870}, 2))}; invoke(t76212, NM(410), SITE(48333), t76213, uint32_t(3)); }); });
(void)({ const Value t76214 = p_37877; ({ const Value t76215[] = {X_37862, y_37870, Value(function(w5085, "", 1, {G15_37860, Value(down5_37869)}, 2)), Value(0.0), get(G15_37860, NM(2073), SITE(48334)), Value(1.0)}; invoke(t76214, NM(410), SITE(48335), t76215, uint32_t(6)); }); });
if (truthy(show3_37871)) {
(void)({ const Value t76216 = p_37877; ({ const Value t76217[] = {add(hx7_37875, Value((dir_37866 * 0.04))), add(hy2_37876, Value(0.02)), Value(function(w5086, "", 1, {Value(clu_37867), Value(fresh4_37873)}, 2)), Value((clu_37867 ? 0.0 : (0.25 * dir_37866))), Value((clu_37867 ? 1.15 : 0.9))}; invoke(t76216, NM(410), SITE(48336), t76217, uint32_t(5)); }); });
}
if (truthy(({ const Value t76219 = ({ const Value t76218 = show3_37871; !truthy(t76218) ? t76218 : Value((nose_37872 > 0.5)); }); !truthy(t76219) ? t76219 : Value(!clu_37867); }))) {
{ double n3_37881 = 0.0;
for (; (n3_37881 < 3.0); (n3_37881 = (n3_37881 + 1.0))) {
(void)({ const Value t76221 = p_37877; ({ const Value t76222[] = {listed({listed({add(hx7_37875, Value((dir_37866 * (0.02 + (n3_37881 * 0.03))))), add(hy2_37876, Value(0.06))}), listed({add(hx7_37875, Value((dir_37866 * (0.03 + (n3_37881 * 0.03))))), ({ Value t76224 = add(hy2_37876, Value(0.1)); add(t76224, Value((0.02 * std::sin(({ double t76223 = (num(t_37868) * 6.0); (t76223 + n3_37881); }))))); })})}), TX(3828), Value(0.006)}; invoke(t76221, NM(168), SITE(48337), t76222, uint32_t(3)); }); });
} }
}
return undefined;
}
// engine2 149432
Value f5087(Value c2_37882) { Globals& G = *now_; 
const Value t76229 = c2_37882; needObject(t76229); Value G15_37883 = get(t76229, NM(404), SITE(48339)); Value d_37884 = ({ const Value t76230[] = {G15_37883}; call(G.side5_4687, undefined, t76230, uint32_t(1)); }); double y02_37885 = (0.24 + G.DECK3_4643); Value clear2_37886 = add(({ Value t76231 = get(G15_37883, NM(2074), SITE(48340)); add(t76231, Value(G.DECK3_4643)); }), Value(0.12)); double far6_37887 = (Jmax((less(d_37884, Value(0.0), 1) ? ({ Value t76232 = get(G15_37883, NM(512), SITE(48341)); (num(t76232) - num(get(G15_37883, NM(1842), SITE(48342)))); }) : ({ Value t76233 = get(G15_37883, NM(1842), SITE(48343)); (num(t76233) - num(get(G15_37883, NM(514), SITE(48344)))); })), 0.5) + 0.62); Value mx_37888 = ({ Value t76234 = get(G15_37883, NM(1842), SITE(48345)); add(t76234, Value((num(d_37884) * far6_37887))); });
return made(SHAPE(805), {TX(1100), listed({({ Value t76235 = get(G15_37883, NM(1842), SITE(48346)); add(t76235, Value((num(d_37884) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2731), TX(1100)})}), ({ Arr* t76236 = array(3); spread(t76236, ({ const Value t76237[] = {Value(0.25), Value(2.7)}; call(G.hauled_4690, undefined, t76237, uint32_t(2)); })); t76236->push(listed({Value(3.07), TX(3686), Value((-2.0))})); t76236->push(listed({Value(3.1), TX(3684), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t76236}; }), Value(function(w5088, "at", 1, {Value(y02_37885), clear2_37886, G15_37883, d_37884, mx_37888}, 0))});
}
Value w5087(const Call& c) { (void)c;  return Value(f5087(c[0])); }
// function 150950
Value w5202(const Call& c) { (void)c;     Value p2_38254 = c[0]; 
(void)({ const Value t77508 = listed({listed({Value(0.5), TX(4067)}), listed({Value(0.62), TX(4068)}), listed({Value(0.71), TX(4069)}), listed({Value(0.7), TX(4070)})}); ({ const Value t77509[] = {Value(function(w5203, "", 1, {p2_38254}, 2))}; invoke(t77508, NM(12), SITE(49020), t77509, uint32_t(1)); }); });
(void)({ const Value t77510 = p2_38254; ({ const Value t77511[] = {TX(4071), Value(0.0), Value(0.84), Value(0.045), TX(3990), TX(35)}; invoke(t77510, NM(104), SITE(49021), t77511, uint32_t(6)); }); });
return undefined;
}
// X 151176
double f5213(double q2_38283, double a2_38280) { 
return ((a2_38280 + 0.1) + (q2_38283 * 0.135));
}
// leaves3 152039
Value f5312(Value c2_38583, Value d_38584) { 
const Value t78240 = c2_38583; needObject(t78240); Value P14_38585 = get(t78240, NM(614), SITE(49431)); Value G15_38586 = get(t78240, NM(404), SITE(49432)); Value X_38587 = add(get(G15_38586, NM(512), SITE(49433)), Value(0.42)); double t0_38588 = 5.0; double t1_38589 = 5.55; double len_38590 = 15.0; double x02_38591 = (num(get(G15_38586, NM(514), SITE(49434))) - 0.3); double mid6_38592 = (num(add(add(Value((num(get(G15_38586, NM(514), SITE(49435))) - 1.2)), X_38587), Value(1.1))) / 2.0);
return made(SHAPE(851), {Value(len_38590), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len_38590 - 0.1)), Value(function(w5313, "view", 1, {Value(mid6_38592), G15_38586}, 2)), listed({listed({Value(1.4), TX(2620), TX(4146)}), listed({Value(9.4), TX(2620), TX(4147)})}), listed({listed({Value(0.8), TX(4148), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4148), Value(0.0), Value(0.3)}), listed({Value((t0_38588 - 0.5)), TX(4149), Value(4.0), Value(0.4), Value((t0_38588 - 0.2))}), listed({Value(t0_38588), TX(1396), Value(5.0), Value(0.3)}), listed({Value(t1_38589), TX(4150), Value(4.0), Value(0.7)}), listed({Value((t1_38589 + 0.02)), TX(3682), Value(2.0), Value(0.7)})}), Value(function(w5314, "at", 1, {Value(t0_38588), Value(t1_38589), X_38587, d_38584, G15_38586, Value(x02_38591)}, 0))});
}
Value w5312(const Call& c) { (void)c;  return Value(f5312(c[0], c[1])); }
// function 152094
Value w5333(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38641 = c.fn->held_()[0]; const double push_38653 = num(c.fn->held_()[1]);  Value p_38659 = c[0]; 
return ({ const Value t78367[] = {p_38659, add(get(P14_38641, NM(317), SITE(49535)), Value(0.72)), Value(6.0), Value((push_38653 * 0.25))}; call(G.tyres_4784, undefined, t78367, uint32_t(4)); });
}
// function 152268
Value w5391(const Call& c) { (void)c;   const Value d1_38812 = c.fn->held_()[0]; const Value d0_38811 = c.fn->held_()[1];  Value q2_38817 = c[0]; 
return Value(({ Value t78721 = get(q2_38817, NM(1), SITE(49759)); equal(t78721, ({ Value t78718; t78718 = ({ const Value t78720 = ({ const Value t78719 = d1_38812; truthy(t78719) ? t78719 : d0_38811; }); if (t78720.none()) goto L78717; get(t78720, NM(1), SITE(49760)); }); L78717: t78718; })); }));
}
// view 152573
Value w5440(const Call& c) { (void)c;   const double cut3_39062 = num(c.fn->held_()[0]); const Value ex_39058 = c.fn->held_()[1]; const bool lift6_39059 = truthy(c.fn->held_()[2]); const Value mx_39057 = c.fn->held_()[3]; const Value d_39056 = c.fn->held_()[4];  Value t_39067 = c[0]; 
return (less(t_39067, Value(cut3_39062), 0) ? listed({ex_39058, Value((lift6_39059 ? 1.45 : 0.05)), Value(1.6)}) : listed({Value((num(mx_39057) - (num(d_39056) * 0.25))), Value(1.1), Value(1.8)}));
}
// card2 160960
Value f5669(bool on13_39975) { Globals& G = *now_; 
Value r_39976 = get(G.S36_5175, NM(311), SITE(51483)); Value el2_39977 = ({ const Value t80939[] = {TX(4400)}; call(G.__5148, undefined, t80939, uint32_t(1)); }); Value b_39978 = ({ const Value t80940[] = {TX(4401)}; call(G.__5148, undefined, t80940, uint32_t(1)); }); bool can5_39979 = !!truthy(({ Value t80942; t80942 = ({ const Value t80943 = r_39976; if (t80943.none()) goto L80941; get(t80943, NM(303), SITE(51484)); }); L80941: t80942; }));
if (truthy(({ const Value t80944 = r_39976; !truthy(t80944) ? t80944 : Value(can5_39979); }))) {
(void)({ const bool t80945 = on13_39975; set(r_39976, NM(1690), Value(t80945), SITE(51485)); t80945; });
}
(void)({ const bool t80946 = !on13_39975; set(el2_39977, NM(931), Value(t80946), SITE(51486)); t80946; });
(void)({ const bool t80947 = (on13_39975 || !can5_39979); set(b_39978, NM(931), Value(t80947), SITE(51487)); t80947; });
return undefined;
}
// dynoGrid 1193
Value w5866(const Call& c) { (void)c;     Value idle5_40791 = c[0]; Value redline_40792 = c[1]; Value t83597 = c[2]; if (t83597.undef()) t83597 = Value(1.0); Value limiter_40793 = t83597; Value t83598 = c[3]; if (t83598.undef()) t83598 = Value(22.0); Value n3_40794 = t83598; 
double a2_40795 = ({ double t83599 = (num(idle5_40791) * 1.3); Jmax(t83599, (num(redline_40792) * 0.2)); }); double b_40796 = (num(redline_40792) * Jmax(1.0, Jmin(num(limiter_40793), 1.2)));
return ({ const Value t83600 = global(NM(136), SITE(54095)); ({ const Value t83601[] = {made(SHAPE(10), {n3_40794}), Value(function(w5867, "", 2, {Value(a2_40795), Value(b_40796), n3_40794}, 2))}; invoke(t83600, NM(80), SITE(54096), t83601, uint32_t(2)); }); });
}
// function 1586
Value w5903(const Call& c) { (void)c;     Value c2_40907 = c[0]; 
return made(SHAPE(568), {c2_40907});
}
// function 1609
Value w5906(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_40921 = c[0]; 
return ({ Value t84047; t84047 = ({ const Value t84048 = get(self, NM(2204), SITE(54557)); if (t84048.none()) goto L84046; ({ const Value t84049[] = {element(get(i_40921, NM(110), SITE(54558)), 0.0)}; invoke(t84048, NM(10), SITE(54559), t84049, uint32_t(1)); }); }); L84046: t84047; });
}
// live 2485
Value w6017(const Call& c) { (void)c;   const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value water5_41247 = c.fn->held_()[2]; const Value fuel2_41248 = c.fn->held_()[3]; const Value oilP2_41245 = c.fn->held_()[4]; const Value oilT2_41246 = c.fn->held_()[5]; const Value volt2_41250 = c.fn->held_()[6]; const Value SANS3_41255 = c.fn->held_()[7]; const Value SOFT7_41259 = c.fn->held_()[8]; const Value U2_41253 = c.fn->held_()[9];  Value p_41494 = c[0]; Value S37_41495 = c[1]; Value D9_41496 = c[2]; Value v_41497 = c[3]; 
Value t_41498 = get(v_41497, NM(104), SITE(55483)); Value R3_41499 = TX(5008);
(void)f6018((-90.0), ({ const Value t85325[] = {t_41498}; call(water5_41247, undefined, t85325, uint32_t(1)); }), clk2_41242, clamp51_41244, p_41494, R3_41499);
(void)f6018(0.0, ({ const Value t85326[] = {t_41498, D9_41496}; call(fuel2_41248, undefined, t85326, uint32_t(2)); }), clk2_41242, clamp51_41244, p_41494, R3_41499);
(void)f6018(90.0, Value((1.0 - num(({ const Value t85327[] = {t_41498}; call(oilP2_41245, undefined, t85327, uint32_t(1)); })))), clk2_41242, clamp51_41244, p_41494, R3_41499);
(void)({ const Value t85328 = p_41494; ({ const Value t85329[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t85330[] = {t_41498}; call(oilT2_41246, undefined, t85330, uint32_t(1)); }), R3_41499}; invoke(t85328, NM(2470), SITE(55484), t85329, uint32_t(7)); }); });
if (less(get(v_41497, NM(1777), SITE(55485)), Value(0.5), 1)) {
{
if (!truthy(get(D9_41496, NM(940), SITE(55486)))) {
(void)({ const double t85331 = 0.0; set(D9_41496, NM(2477), Value(t85331), SITE(55487)); t85331; });
}
(void)({ const Value t85332 = D9_41496; const Value t85334 = get(t85332, NM(2477), SITE(55488)); const Value t85335 = add(t85334, get(v_41497, NM(2309), SITE(55489))); set(t85332, NM(2477), t85335, SITE(55490)); t85335; });
}
}
(void)({ const bool t85336 = less(get(v_41497, NM(1777), SITE(55491)), Value(0.5), 1); set(D9_41496, NM(940), Value(t85336), SITE(55492)); t85336; });
(void)({ const Value t85337 = p_41494; ({ const Value t85338[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t85339 = get(D9_41496, NM(2477), SITE(55493)); truthy(t85339) ? t85339 : Value(0.0); })) / 60.0), 1.0)), R3_41499}; invoke(t85337, NM(2470), SITE(55494), t85338, uint32_t(7)); }); });
(void)({ const Value t85340 = p_41494; ({ const Value t85341[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t85342[] = {t_41498}; call(volt2_41250, undefined, t85342, uint32_t(1)); }), R3_41499}; invoke(t85340, NM(2470), SITE(55495), t85341, uint32_t(7)); }); });
(void)f5979(p_41494, get(v_41497, NM(879), SITE(55496)), Value((-11.0)), Value((-7.0)), 14.0, 3.0, TX(4995), undefined, SOFT7_41259);
(void)({ const Value t85343 = p_41494; ({ const Value t85344[] = {get(v_41497, NM(57), SITE(55497)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t85345 = v_41497; ({ const Value t85346[] = {TX(4995), TX(5009)}; invoke(t85345, NM(205), SITE(55498), t85346, uint32_t(2)); }); }), ({ Obj* t85347 = object(2); copyInto(t85347, SANS3_41255); t85347->put(NM(2435), Value(20.0)); Value{t85347}; })}; invoke(t85343, NM(2464), SITE(55499), t85344, uint32_t(6)); }); });
for (Walk t85348(listed({listed({Value((-11.0)), ({ const Value t85350[] = {Value(((-124.0) + (248.0 * num(f5984(v_41497, f5980(D9_41496), clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t85350, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t85351 = p_41494; ({ const Value t85352[] = {S37_41495, get(v_41497, NM(28), SITE(55500))}; invoke(t85351, NM(1369), SITE(55501), t85352, uint32_t(2)); }); }), Value(49.0)})})); t85348.next();) { const Value t85349 = listOf(t85348.now()); Value x_41504 = element(t85349, 0.0); Value w_41505 = element(t85349, 1.0); Value L2_41506 = element(t85349, 2.0);
{
(void)({ const Value t85353 = p_41494; ({ const Value t85354[] = {x_41504, Value((-38.0)), w_41505, TX(4837), L2_41506, Value(4.0), R3_41499, Value(0.0)}; invoke(t85353, NM(527), SITE(55502), t85354, uint32_t(8)); }); });
(void)({ const Value t85355 = p_41494; ({ const Value t85356[] = {x_41504, Value((-38.0)), Value(9.0), TX(4914)}; invoke(t85355, NM(215), SITE(55503), t85356, uint32_t(4)); }); });
(void)({ const Value t85357 = p_41494; ({ const Value t85358[] = {x_41504, Value((-38.0)), Value(9.0), Value(1.0), TX(3853)}; invoke(t85357, NM(313), SITE(55504), t85358, uint32_t(5)); }); });
}
}
return undefined;
}
// live 3105
Value w6064(const Call& c) { (void)c;   const Value water5_41247 = c.fn->held_()[0]; const Value fuel2_41248 = c.fn->held_()[1]; const Value clamp51_41244 = c.fn->held_()[2]; const Value LEAN4_41257 = c.fn->held_()[3]; const Value num22_41251 = c.fn->held_()[4]; const Value U2_41253 = c.fn->held_()[5];  Value p_41840 = c[0]; Value S37_41841 = c[1]; Value D9_41842 = c[2]; Value v_41843 = c[3]; 
Value t_41844 = get(v_41843, NM(104), SITE(56013)); bool hot3_41845 = ({ Value t86223 = get(v_41843, NM(28), SITE(56014)); less(t86223, get(S37_41841, NM(1079), SITE(56015)), 1); });
if (truthy(get(v_41843, NM(81), SITE(56016)))) {
{
(void)({ const Value t86228 = listed({listed({Value((-122.0)), ({ const Value t86224[] = {t_41844}; call(water5_41247, undefined, t86224, uint32_t(1)); }), Value(less(({ const Value t86225[] = {t_41844}; call(water5_41247, undefined, t86225, uint32_t(1)); }), Value(0.92), 1))}), listed({Value(122.0), ({ const Value t86226[] = {t_41844, D9_41842}; call(fuel2_41248, undefined, t86226, uint32_t(2)); }), Value(less(({ const Value t86227[] = {t_41844, D9_41842}; call(fuel2_41248, undefined, t86227, uint32_t(2)); }), Value(0.12), 0))})}); ({ const Value t86229[] = {Value(function(w6065, "", 1, {clamp51_41244, p_41840}, 2))}; invoke(t86228, NM(12), SITE(56017), t86229, uint32_t(1)); }); });
if (hot3_41845) {
(void)({ const Value t86230 = p_41840; ({ const Value t86231[] = {Value(0.0), Value((-2.0)), Value(50.0), Value(3.0), TX(5161)}; invoke(t86230, NM(313), SITE(56018), t86231, uint32_t(5)); }); });
}
}
}
(void)({ const Value t86232 = p_41840; ({ const Value t86233[] = {get(v_41843, NM(57), SITE(56019)), Value(0.0), Value((-14.0)), Value(30.0), ({ const Value t86234 = v_41843; ({ const Value t86235[] = {(hot3_41845 ? TX(4847) : TX(259)), TX(5183)}; invoke(t86234, NM(205), SITE(56020), t86235, uint32_t(2)); }); }), ({ Obj* t86236 = object(2); copyInto(t86236, LEAN4_41257); t86236->put(NM(2435), Value(34.0)); Value{t86236}; })}; invoke(t86232, NM(2464), SITE(56021), t86233, uint32_t(6)); }); });
(void)({ const Value t86237[] = {p_41840, get(v_41843, NM(879), SITE(56022)), Value(0.0), Value(24.0), Value(21.0), TX(3816), Value(56.0)}; call(num22_41251, undefined, t86237, uint32_t(7)); });
(void)({ const Value t86238 = p_41840; ({ const Value t86239[] = {get(U2_41253, NM(97), SITE(56023)), Value(0.0), Value(40.0), Value(7.4), TX(5181)}; invoke(t86238, NM(570), SITE(56024), t86239, uint32_t(5)); }); });
{
Value w_41850 = ({ const Value t86240 = p_41840; ({ const Value t86241[] = {S37_41841, Value(({ Value t86242 = get(v_41843, NM(28), SITE(56025)); Jmin(num(t86242), num(get(S37_41841, NM(260), SITE(56026)))); }))}; invoke(t86240, NM(1369), SITE(56027), t86241, uint32_t(2)); }); }); double c2_41851 = std::cos(num(w_41850)); double s2_41852 = std::sin(num(w_41850));
(void)({ const Value t86243 = p_41840; ({ const Value t86244[] = {TX(4955), Value(4.0), Value((c2_41851 * 47.0)), Value(((-2.0) + (s2_41852 * 47.0))), Value((c2_41851 * 84.0)), Value(((-2.0) + (s2_41852 * 84.0)))}; invoke(t86243, NM(204), SITE(56028), t86244, uint32_t(6)); }); });
}
return undefined;
}
// live 3318
Value w6080(const Call& c) { (void)c; Value self = c.self;  const Value clk2_41242 = c.fn->held_()[0]; const Value clamp51_41244 = c.fn->held_()[1]; const Value fuel2_41248 = c.fn->held_()[2]; const Value SOFT7_41259 = c.fn->held_()[3]; const Value U2_41253 = c.fn->held_()[4];  Value p_41963 = c[0]; Value S37_41964 = c[1]; Value D9_41965 = c[2]; Value v_41966 = c[3]; 
Value t_41967 = get(v_41966, NM(104), SITE(56196)); Value O2_41968 = TX(5244); const Value t86547 = listOf(get(self, NM(154), SITE(56197))); Value l_41969 = element(t86547, 0.0); Value m3_41970 = element(t86547, 1.0); Value q2_41971 = element(t86547, 2.0); const Value t86548 = listOf(get(self, NM(69), SITE(56198))); Value a2_41972 = element(t86548, 0.0); Value b_41973 = element(t86548, 1.0); Value r_41974 = element(t86548, 2.0);
(void)({ const Value t86554 = listed({listed({TX(5132), ({ const Value t86549 = get(v_41966, NM(81), SITE(56199)); !truthy(t86549) ? t86549 : Value(!truthy(get(t_41967, NM(2211), SITE(56200)))); })}), listed({TX(5132), ({ const Value t86552 = ({ const Value t86550 = get(v_41966, NM(81), SITE(56201)); !truthy(t86550) ? t86550 : get(t_41967, NM(2211), SITE(56202)); }); !truthy(t86552) ? t86552 : Value(less(({ const Value t86551 = get(t_41967, NM(2453), SITE(56203)); truthy(t86551) ? t86551 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4858), ({ const Value t86553 = get(v_41966, NM(81), SITE(56204)); !truthy(t86553) ? t86553 : Value(!!truthy(get(t_41967, NM(2478), SITE(56205)))); })})}); ({ const Value t86555[] = {Value(function(w6081, "", 2, {p_41963, l_41969, m3_41970}, 2))}; invoke(t86554, NM(12), SITE(56206), t86555, uint32_t(1)); }); });
(void)({ Value t86556 = get(v_41966, NM(879), SITE(56207)); f5979(p_41963, t86556, a2_41972, add(b_41973, Value(19.0)), 11.0, 3.0, undefined, undefined, SOFT7_41259); });
(void)({ Value t86559 = get(v_41966, NM(57), SITE(56208)); f5979(p_41963, t86559, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t86557 = v_41966; ({ const Value t86558[] = {TX(4816), TX(5245)}; invoke(t86557, NM(205), SITE(56209), t86558, uint32_t(2)); }); }), undefined, SOFT7_41259); });
(void)({ const Value t86560 = p_41963; ({ const Value t86561[] = {l_41969, m3_41970, ({ const Value t86562[] = {Value((218.0 - (76.0 * num(({ const Value t86563[] = {({ const Value t86564[] = {t_41967, D9_41965}; call(fuel2_41248, undefined, t86564, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp51_41244, undefined, t86563, uint32_t(3)); })))))}; call(clk2_41242, undefined, t86562, uint32_t(1)); }), TX(4837), Value((num(q2_41971) - 5.0)), Value(3.4), O2_41968, Value(10.0)}; invoke(t86560, NM(527), SITE(56210), t86561, uint32_t(8)); }); });
(void)({ const Value t86565 = p_41963; ({ const Value t86566[] = {l_41969, m3_41970, Value(6.4), TX(5246)}; invoke(t86565, NM(215), SITE(56211), t86566, uint32_t(4)); }); });
(void)({ const Value t86567 = p_41963; ({ const Value t86568[] = {l_41969, m3_41970, Value(6.4), Value(0.8), TX(5247)}; invoke(t86567, NM(313), SITE(56212), t86568, uint32_t(5)); }); });
for (Walk t86569(listed({listed({a2_41972, b_41973, ({ const Value t86571[] = {Value(((-162.0) + (290.0 * num(f5984(v_41966, 200.0, clamp51_41244, U2_41253)))))}; call(clk2_41242, undefined, t86571, uint32_t(1)); }), Value((num(r_41974) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t86572 = p_41963; ({ const Value t86573[] = {S37_41964, get(v_41966, NM(28), SITE(56213))}; invoke(t86572, NM(1369), SITE(56214), t86573, uint32_t(2)); }); }), Value(66.0)})})); t86569.next();) { const Value t86570 = listOf(t86569.now()); Value X_41978 = element(t86570, 0.0); Value y_41979 = element(t86570, 1.0); Value w_41980 = element(t86570, 2.0); Value n3_41981 = element(t86570, 3.0);
{
(void)({ const Value t86574 = p_41963; ({ const Value t86575[] = {X_41978, y_41979, w_41980, TX(4837), n3_41981, Value(4.6), O2_41968, Value(16.0)}; invoke(t86574, NM(527), SITE(56215), t86575, uint32_t(8)); }); });
(void)({ const Value t86576 = p_41963; ({ const Value t86577[] = {X_41978, y_41979, Value(8.4), TX(5246)}; invoke(t86576, NM(215), SITE(56216), t86577, uint32_t(4)); }); });
(void)({ const Value t86578 = p_41963; ({ const Value t86579[] = {X_41978, y_41979, Value(8.4), Value(1.0), TX(5247)}; invoke(t86578, NM(313), SITE(56217), t86579, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5432
Value w6235(const Call& c) { Globals& G = *now_; (void)c;     Value p_42977 = c[0]; Value S37_42978 = c[1]; Value D9_42979 = c[2]; Value v_42980 = c[3]; 
Value t_42981 = get(v_42980, NM(104), SITE(57554));
(void)({ const Value t88772 = p_42977; ({ const Value t88773[] = {get(v_42980, NM(57), SITE(57555)), Value(32.0), Value(33.0), Value(25.0), ({ const Value t88774 = v_42980; ({ const Value t88775[] = {TX(5512), TX(5515)}; invoke(t88774, NM(205), SITE(57556), t88775, uint32_t(2)); }); }), ({ Obj* t88776 = object(2); copyInto(t88776, G.SQUARE_194); t88776->put(NM(2435), Value(29.0)); Value{t88776}; })}; invoke(t88772, NM(2464), SITE(57557), t88773, uint32_t(6)); }); });
(void)({ const Value t88777 = p_42977; ({ const Value t88778[] = {Value(0.0), Value(0.0), ({ const Value t88779 = p_42977; ({ const Value t88780[] = {S37_42978, get(v_42980, NM(28), SITE(57558))}; invoke(t88779, NM(1369), SITE(57559), t88780, uint32_t(2)); }); }), TX(4837), Value(81.0), Value(6.4), TX(259), Value(20.0)}; invoke(t88777, NM(527), SITE(57560), t88778, uint32_t(8)); }); });
(void)({ const Value t88781 = p_42977; ({ const Value t88782[] = {Value(0.0), Value(0.0), Value(13.0), TX(4827)}; invoke(t88781, NM(215), SITE(57561), t88782, uint32_t(4)); }); });
(void)({ const Value t88783 = p_42977; ({ const Value t88784[] = {Value(0.0), Value(0.0), Value(13.0), Value(1.2), TX(4956)}; invoke(t88783, NM(313), SITE(57562), t88784, uint32_t(5)); }); });
(void)({ const Value t88785[] = {p_42977, get(v_42980, NM(879), SITE(57563)), Value(118.0), Value(2.0), Value(24.0), TX(5516), Value(28.0)}; call(G.num2_198, undefined, t88785, uint32_t(7)); });
(void)({ const Value t88786 = p_42977; ({ const Value t88787[] = {get(v_42980, NM(2473), SITE(57564)), Value(118.0), Value(19.0), Value(8.0), TX(5514)}; invoke(t88786, NM(60), SITE(57565), t88787, uint32_t(5)); }); });
for (Walk t88788(listed({listed({Value((-18.0)), ({ const Value t88790[] = {t_42981}; call(G.oilT_180, undefined, t88790, uint32_t(1)); }), Value(less(get(t_42981, NM(2212), SITE(57566)), Value(130.0), 1))}), listed({Value(26.0), ({ const Value t88791[] = {t_42981}; call(G.water_181, undefined, t88791, uint32_t(1)); }), Value(less(get(t_42981, NM(2471), SITE(57567)), Value(108.0), 1))})})); t88788.next();) { const Value t88789 = listOf(t88788.now()); Value y_42982 = element(t88789, 0.0); Value f3_42983 = element(t88789, 1.0); Value hot3_42984 = element(t88789, 2.0);
{ double i_42985 = 0.0;
for (; (i_42985 < 7.0); (i_42985 = (i_42985 + 1.0))) {
(void)({ const Value t88793 = p_42977; ({ const Value t88794[] = {Value(((-133.0) + (i_42985 * 4.6))), Value((num(y_42982) - 3.0)), Value(3.4), Value(9.0), (less(Value((i_42985 / 7.0)), f3_42983, 0) ? (truthy(hot3_42984) ? TX(4797) : TX(5517)) : TX(5518))}; invoke(t88793, NM(235), SITE(57568), t88794, uint32_t(5)); }); });
} }
}
return undefined;
}
// live 5904
Value w6266(const Call& c) { (void)c; Value self = c.self;    Value p_43171 = c[0]; Value S37_43172 = c[1]; Value D9_43173 = c[2]; Value v_43174 = c[3]; 
(void)({ const Value t89529 = TX(5663); set(get(p_43171, NM(0), SITE(58015)), NM(49), t89529, SITE(58016)); t89529; });
{ double i_43175 = 0.0;
for (; (i_43175 < 40.0); (i_43175 = (i_43175 + 1.0))) {
if (truthy(({ const Value t89531 = v_43174; ({ const Value t89532[] = {Value(({ double t89533 = ((i_43175 + 0.5) / 40.0); (t89533 * num(get(S37_43172, NM(260), SITE(58017)))); }))}; invoke(t89531, NM(190), SITE(58018), t89532, uint32_t(1)); }); }))) {
{
Value u_43176 = ({ const Value t89534 = self; ({ const Value t89535[] = {Value((i_43175 / 40.0))}; invoke(t89534, NM(616), SITE(58019), t89535, uint32_t(1)); }); });
(void)({ const Value t89536 = get(p_43171, NM(0), SITE(58020)); ({ const Value t89537[] = {({ const Value t89538 = self; ({ const Value t89539[] = {Value((i_43175 / 40.0))}; invoke(t89538, NM(90), SITE(58021), t89539, uint32_t(1)); }); }), add(Value(10.0), u_43176), Value(3.4), Value((36.0 - num(u_43176)))}; invoke(t89536, NM(243), SITE(58022), t89537, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t89540 = p_43171; ({ const Value t89541[] = {get(v_43174, NM(57), SITE(58023)), Value((-43.0)), Value((-32.0)), Value(24.0), ({ const Value t89542 = v_43174; ({ const Value t89543[] = {TX(5663), TX(5664)}; invoke(t89542, NM(205), SITE(58024), t89543, uint32_t(2)); }); }), TX(5665), made(SHAPE(1071), {Value(20.0)})}; invoke(t89540, NM(2472), SITE(58025), t89541, uint32_t(7)); }); });
(void)({ const Value t89544 = p_43171; ({ const Value t89545[] = {get(v_43174, NM(879), SITE(58026)), Value(4.0), Value((-32.0)), Value(24.0), TX(5663), TX(5665), made(SHAPE(1072), {Value(3.0), Value(50.0)})}; invoke(t89544, NM(2472), SITE(58027), t89545, uint32_t(7)); }); });
return undefined;
}
// live 6434
Value w6310(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43404 = c[0]; Value S37_43405 = c[1]; Value D9_43406 = c[2]; Value v_43407 = c[3]; 
(void)({ const Value t90262[] = {Value(34.0), Value(function(w6311, "", 2, {v_43407, S37_43405, p_43404, self}, 2))}; call(G.rowOf_200, undefined, t90262, uint32_t(2)); });
double k_43408 = (truthy(get(v_43407, NM(196), SITE(58481))) ? 1.0 : (truthy(get(v_43407, NM(81), SITE(58480))) ? ({ Value t90263 = get(v_43407, NM(1777), SITE(58477)); (num(t90263) / num(get(get(D9_43406, NM(910), SITE(58478)), NM(2198), SITE(58479)))); }) : 0.0));
(void)({ const Value t90264[] = {Value(20.0), Value(function(w6312, "", 2, {Value(k_43408), p_43404, self}, 2))}; call(G.rowOf_200, undefined, t90264, uint32_t(2)); });
(void)({ const Value t90265 = p_43404; ({ const Value t90266[] = {get(v_43407, NM(879), SITE(58482)), Value(38.0), Value(30.0), Value(29.0), TX(5807), TX(5805), made(SHAPE(1100), {Value(3.0), Value(60.0), Value(0.2)})}; invoke(t90265, NM(2472), SITE(58483), t90266, uint32_t(7)); }); });
(void)({ const Value t90267 = p_43404; ({ const Value t90268[] = {get(v_43407, NM(2473), SITE(58484)), Value(32.0), Value(55.0), Value(9.0), TX(5803)}; invoke(t90267, NM(60), SITE(58485), t90268, uint32_t(5)); }); });
(void)({ const Value t90269 = p_43404; ({ const Value t90270[] = {get(v_43407, NM(57), SITE(58486)), Value((-14.0)), Value(64.0), Value(27.0), ({ const Value t90271 = v_43407; ({ const Value t90272[] = {TX(5807), TX(5808)}; invoke(t90271, NM(205), SITE(58487), t90272, uint32_t(2)); }); }), TX(5805), made(SHAPE(1134), {Value(0.2)})}; invoke(t90269, NM(2472), SITE(58488), t90270, uint32_t(7)); }); });
return undefined;
}
// back 6457
Value w6313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43413 = c[0]; Value S37_43414 = c[1]; Value D9_43415 = c[2]; 
(void)({ const Value t90280 = p_43413; ({ const Value t90281[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t90282 = p_43413; ({ const Value t90283[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5810), TX(5811), TX(5812)}; invoke(t90282, NM(1043), SITE(58495), t90283, uint32_t(7)); }); }), TX(5813), Value(1.4)}; invoke(t90280, NM(212), SITE(58496), t90281, uint32_t(8)); }); });

(void)f6314(Value((-62.0)), Value(4.0), Value(76.0), p_43413);
for (Walk t90284(get(self, NM(186), SITE(58497))); t90284.next();) { const Value t90285 = listOf(t90284.now()); Value x_43420 = element(t90285, 0.0); Value y_43421 = element(t90285, 1.0); Value r_43422 = element(t90285, 2.0);
(void)f6314(x_43420, y_43421, r_43422, p_43413);
}
(void)({ const Value t90286 = p_43413; ({ const Value t90287[] = {S37_43414, Value(72.0), made(SHAPE(1067), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5814), TX(5814), TX(5815)}), TX(5816)})}; invoke(t90286, NM(2465), SITE(58498), t90287, uint32_t(3)); }); });
(void)({ const Value t90288 = p_43413; ({ const Value t90289[] = {S37_43414, get(S37_43414, NM(1079), SITE(58499)), get(S37_43414, NM(260), SITE(58500)), Value(73.0), Value(2.6), TX(5816)}; invoke(t90288, NM(881), SITE(58501), t90289, uint32_t(6)); }); });
(void)({ const Value t90290 = p_43413; ({ const Value t90291[] = {S37_43414, Value(51.0), Value(13.0), TX(5814), made(SHAPE(1068), {G.TALL_189, TX(5386)})}; invoke(t90290, NM(2466), SITE(58502), t90291, uint32_t(5)); }); });
(void)({ const Value t90292 = p_43413; ({ const Value t90293[] = {add(TX(4950), get(S37_43414, NM(2467), SITE(58503))), Value((-62.0)), Value(34.0), Value(8.0), TX(5817)}; invoke(t90292, NM(570), SITE(58504), t90293, uint32_t(5)); }); });
for (Walk t90294(listed({listed({Value(0.0), TX(4909)}), listed({Value(1.0), TX(4907)}), listed({Value(5.0), TX(4952)})})); t90294.next();) { const Value t90295 = listOf(t90294.now()); Value i_43423 = element(t90295, 0.0); Value n3_43424 = element(t90295, 1.0);
(void)({ const Value t90296 = p_43413; ({ Arr* t90297 = array(4); spread(t90297, element(get(self, NM(186), SITE(58505)), i_43423)); t90297->push(Value((-120.0))); t90297->push(Value(120.0)); t90297->push(made(SHAPE(1098), {Value(4.0), n3_43424, TX(5814), TX(5818), Value(0.8), Value(7.6), Value(0.58)})); const Value t90297r = invoke(t90296, NM(1114), SITE(58506), t90297->a, uint32_t(t90297->n)); keep(t90297); t90297r; }); });
}
(void)({ const Value t90298 = p_43413; ({ const Value t90299[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(3714), TX(5819)}; invoke(t90298, NM(212), SITE(58507), t90299, uint32_t(7)); }); });
return undefined;
}
// X 6813
Value w6358(const Call& c) { (void)c;     Value f3_43587 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_43587))));
}
// constructor 7094
Value w6388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43715 = c[0]; 
(void)({ const Value t91218 = ({ const Value t91217[] = {el2_43715}; construct(G.Surface_130, t91217, uint32_t(1)); }); set(self, NM(64), t91218, SITE(59118)); t91218; });
(void)({ const Value t91219 = construct(G.Calm_132, nullptr, uint32_t(0)); set(self, NM(737), t91219, SITE(59119)); t91219; });
(void)({ const Value t91220 = null; set(self, NM(539), t91220, SITE(59120)); t91220; });
(void)({ const double t91221 = 0.0; set(self, NM(356), Value(t91221), SITE(59121)); t91221; });
(void)({ const double t91229 = ({ const double t91228 = ({ const double t91227 = ({ const double t91226 = ({ const double t91225 = ({ const double t91224 = ({ const double t91223 = ({ const double t91222 = 0.0; set(self, NM(2490), Value(t91222), SITE(59122)); t91222; }); set(self, NM(1426), Value(t91223), SITE(59123)); t91223; }); set(self, NM(341), Value(t91224), SITE(59124)); t91224; }); set(self, NM(814), Value(t91225), SITE(59125)); t91225; }); set(self, NM(2491), Value(t91226), SITE(59126)); t91226; }); set(self, NM(399), Value(t91227), SITE(59127)); t91227; }); set(self, NM(2492), Value(t91228), SITE(59128)); t91228; }); set(self, NM(97), Value(t91229), SITE(59129)); t91229; });
return self;
}
// less 8806
Value w6460(const Call& c) { Globals& G = *now_; (void)c;     Value W8_44068 = c[0]; 
return Value((G.up_316 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t91878 = (2.0 * num(W8_44068)); (t91878 / num(get(G.S3_294, NM(271), SITE(59701)))); }))))));
}
// VINES 9840
Value w6542(const Call& c) { Globals& G = *now_; (void)c;     Value doy_44498 = c[0]; 
Value go4_44499 = ({ const Value t92889[] = {doy_44498, Value(268.0), Value(292.0)}; call(G.ease_28, undefined, t92889, uint32_t(3)); }); Value off3_44500 = ({ const Value t92890[] = {doy_44498, Value(312.0), Value(326.0)}; call(G.ease_28, undefined, t92890, uint32_t(3)); }); double up6_44501 = ({ Value t92892 = ({ const Value t92891[] = {doy_44498, Value(112.0), Value(150.0)}; call(G.ease_28, undefined, t92891, uint32_t(3)); }); (num(t92892) * (1.0 - num(off3_44500))); }); Value l_44502 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_44503 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w6543, "", 1, {l_44502, g_44503, go4_44499, Value(up6_44501)}, 2));
}
// paintChurch 10396
Value w6592(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44772 = c[0]; Value kind3_44773 = c[1]; Value G15_44774 = c[2]; Value r_44775 = c[3]; Value seed2_44776 = c[4]; 
return ({ const Value t93569 = P14_44772; ({ const Value t93570[] = {Value(Jmax(0.0, ((num(G15_44774) - num(get(element(G.CHURCH_379, kind3_44773), NM(30), SITE(60837)))) / 2.0))), Value(function(w6593, "", 0, {kind3_44773, P14_44772, r_44775, seed2_44776}, 2))}; invoke(t93569, NM(208), SITE(60838), t93570, uint32_t(2)); }); });
}
// day 11031
Value w6650(const Call& c) { (void)c;     Value e_45152 = c[0]; 
return Value(less(get(e_45152, NM(297), SITE(61455)), Value((-4.0)), 1));
}
// skislope 11625
Value w6694(const Call& c) { Globals& G = *now_; (void)c;     Value K_45387 = c[0]; Value i_45388 = c[1]; Value T4_45389 = c[2]; 
const Value t95056 = K_45387; needObject(t95056); Value c2_45390 = get(t95056, NM(110), SITE(61848)); Value css11_45391 = get(t95056, NM(198), SITE(61849)); Value L2_45392 = get(t95056, NM(154), SITE(61850)); Value z_45393 = get(i_45388, NM(88), SITE(61851)); double up6_45394 = (less(({ const Value t95057 = T4_45389; ({ const Value t95058[] = {Value(1.0)}; invoke(t95057, NM(108), SITE(61852), t95058, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_45395 = (num(z_45393) * 2.1); double w_45396 = 26.0; Value pts3_45398 = ({ const Value t95062 = ({ Arr* t95059 = array(1); spread(t95059, ({ const Value t95061 = ({ const Value t95060[] = {Value(13.0)}; call(global(NM(136), SITE(61853)), undefined, t95060, uint32_t(1)); }); invoke(t95061, NM(421), SITE(61854), nullptr, uint32_t(0)); })); Value{t95059}; }); ({ const Value t95063[] = {Value(function(w6696, "", 1, {z_45393, Value(z2_45395), i_45388, Value(up6_45394), K_45387, Value(w_45396)}, 2))}; invoke(t95062, NM(41), SITE(61855), t95063, uint32_t(1)); }); });
if ((({ Value t95068 = ({ const Value t95064 = global(NM(39), SITE(61856)); ({ Arr* t95065 = array(1); spread(t95065, ({ const Value t95066 = pts3_45398; ({ const Value t95067[] = {Value(function(w6697, "", 1, {}, 2))}; invoke(t95066, NM(41), SITE(61857), t95067, uint32_t(1)); }); })); const Value t95065r = invoke(t95064, NM(259), SITE(61858), t95065->a, uint32_t(t95065->n)); keep(t95065); t95065r; }); }); less(t95068, add(get(K_45387, NM(272), SITE(61859)), Value(40.0)), 1); }) || ({ Value t95073 = ({ const Value t95069 = global(NM(39), SITE(61860)); ({ Arr* t95070 = array(1); spread(t95070, ({ const Value t95071 = pts3_45398; ({ const Value t95072[] = {Value(function(w6698, "", 1, {}, 2))}; invoke(t95071, NM(41), SITE(61861), t95072, uint32_t(1)); }); })); const Value t95070r = invoke(t95069, NM(260), SITE(61862), t95070->a, uint32_t(t95070->n)); keep(t95070); t95070r; }); }); less(t95073, Value((num(get(get(K_45387, NM(212), SITE(61863)), NM(0), SITE(61864))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_45405 = 1.0;
for (; (e_45405 < 13.0); (e_45405 = (e_45405 + 1.0))) {
(void)({ Value t95078 = element(pts3_45398, e_45405); ({ const double t95077 = ({ Value t95076 = element(element(pts3_45398, e_45405), 1.0); Jmin(num(t95076), ({ Value t95075 = element(element(pts3_45398, (e_45405 - 1.0)), 1.0); (num(t95075) - (1.2 * num(get(T4_45389, NM(200), SITE(61865))))); })); }); put(t95078, Value(1.0), Value(t95077)); t95077; }); });
} }
(void)({ const Value t95079 = c2_45390; invoke(t95079, NM(141), SITE(61866), nullptr, uint32_t(0)); });
(void)({ const Value t95080 = pts3_45398; ({ const Value t95081[] = {Value(function(w6699, "", 2, {c2_45390}, 2))}; invoke(t95080, NM(12), SITE(61867), t95081, uint32_t(1)); }); });
(void)({ const Value t95084 = ({ const Value t95083 = ({ const Value t95082 = pts3_45398; invoke(t95082, NM(197), SITE(61868), nullptr, uint32_t(0)); }); invoke(t95083, NM(187), SITE(61869), nullptr, uint32_t(0)); }); ({ const Value t95085[] = {Value(function(w6700, "", 1, {c2_45390}, 2))}; invoke(t95084, NM(12), SITE(61870), t95085, uint32_t(1)); }); });
(void)({ const Value t95086 = c2_45390; invoke(t95086, NM(146), SITE(61871), nullptr, uint32_t(0)); });
(void)({ const Value t95092 = (less(get(K_45387, NM(307), SITE(61876)), Value(0.3), 1) ? ({ const Value t95087[] = {({ const Value t95088 = K_45387; ({ const Value t95089[] = {get(L2_45392, NM(63), SITE(61872)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L2_45392, NM(231), SITE(61873))))))}; invoke(t95088, NM(199), SITE(61874), t95089, uint32_t(3)); }); }), Value(0.95)}; call(css11_45391, undefined, t95087, uint32_t(2)); }) : ({ const Value t95090 = T4_45389; ({ const Value t95091[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t95090, NM(206), SITE(61875), t95091, uint32_t(2)); }); })); set(c2_45390, NM(49), t95092, SITE(61877)); t95092; });
(void)({ const Value t95093 = c2_45390; invoke(t95093, NM(143), SITE(61878), nullptr, uint32_t(0)); });
if ((less(get(K_45387, NM(307), SITE(61879)), Value(0.3), 0) && ({ Value t95094 = get(K_45387, NM(209), SITE(61880)); less(t95094, add(get(get(K_45387, NM(102), SITE(61881)), NM(344), SITE(61882)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_45387, NM(307), SITE(61883)), Value(0.3), 1)) {
{
{ double j_45409 = 0.0;
for (; (j_45409 < 9.0); (j_45409 = (j_45409 + 1.0))) {
if (({ Value t95098 = get(L2_45392, NM(328), SITE(61884)); less(t95098, Value((1.0 - (5.0 * num(({ const Value t95096 = T4_45389; ({ const Value t95097[] = {Value(6.0), Value(j_45409)}; invoke(t95096, NM(108), SITE(61885), t95097, uint32_t(2)); }); }))))), 1); })) {
{
double u_45410 = (1.0 - Jmod(num(({ double t95104 = ({ Value t95101 = get(K_45387, NM(105), SITE(61886)); (num(t95101) / (26.0 + (14.0 * num(({ const Value t95099 = T4_45389; ({ const Value t95100[] = {Value(3.0), Value(j_45409)}; invoke(t95099, NM(108), SITE(61887), t95100, uint32_t(2)); }); }))))); }); add(Value(t95104), ({ const Value t95102 = T4_45389; ({ const Value t95103[] = {Value(4.0), Value(j_45409)}; invoke(t95102, NM(108), SITE(61888), t95103, uint32_t(2)); }); })); })), 1.0)); double e_45411 = Jmin(11.0, double(i32((u_45410 * 12.0)) | i32(0.0))); double g_45412 = ((u_45410 * 12.0) - e_45411); Value a2_45413 = element(pts3_45398, e_45411); Value b_45414 = element(pts3_45398, (e_45411 + 1.0)); double wob_45415 = (std::sin(({ double t95105 = (num(get(K_45387, NM(105), SITE(61889))) * 2.2); (t95105 + (j_45409 * 2.0)); })) * 0.34); Value x_45416 = ({ Value t95108 = ({ const Value t95106[] = {element(a2_45413, 0.0), element(b_45414, 0.0), Value(g_45412)}; call(G.mix_26, undefined, t95106, uint32_t(3)); }); add(t95108, Value((wob_45415 * num(({ const Value t95107[] = {element(a2_45413, 2.0), element(b_45414, 2.0), Value(g_45412)}; call(G.mix_26, undefined, t95107, uint32_t(3)); }))))); }); Value y_45417 = ({ const Value t95109[] = {element(a2_45413, 1.0), element(b_45414, 1.0), Value(g_45412)}; call(G.mix_26, undefined, t95109, uint32_t(3)); }); double s2_45418 = Jmax(1.4, ((1.7 * num(get(T4_45389, NM(200), SITE(61890)))) * (1.0 - (0.45 * u_45410))));
(void)({ const Value t95115 = ({ const Value t95110[] = {({ const Value t95111 = L2_45392; ({ const Value t95112[] = {({ const Value t95113[] = {({ Value t95114 = get(get(get(get(K_45387, NM(101), SITE(61891)), NM(63), SITE(61892)), NM(111), SITE(61893)), NM(119), SITE(61894)); element(t95114, Jmod(j_45409, 9.0)); })}; call(G.hex_428, undefined, t95113, uint32_t(1)); })}; invoke(t95111, NM(237), SITE(61895), t95112, uint32_t(1)); }); })}; call(css11_45391, undefined, t95110, uint32_t(1)); }); set(c2_45390, NM(49), t95115, SITE(61896)); t95115; });
(void)({ const Value t95116 = c2_45390; ({ const Value t95117[] = {Value((num(x_45416) - (s2_45418 * 0.25))), Value((num(y_45417) - s2_45418)), Value((s2_45418 * 0.5)), Value((s2_45418 * 0.8))}; invoke(t95116, NM(243), SITE(61897), t95117, uint32_t(4)); }); });
(void)({ const Value t95119 = ({ const Value t95118[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css11_45391, undefined, t95118, uint32_t(1)); }); set(c2_45390, NM(140), t95119, SITE(61898)); t95119; });
(void)({ const double t95120 = 0.7; set(c2_45390, NM(144), Value(t95120), SITE(61899)); t95120; });
(void)({ const Value t95121 = c2_45390; invoke(t95121, NM(141), SITE(61900), nullptr, uint32_t(0)); });
(void)({ const Value t95122 = c2_45390; ({ const Value t95123[] = {Value((num(x_45416) - (s2_45418 * 0.6))), add(y_45417, Value(((wob_45415 * s2_45418) * 0.5)))}; invoke(t95122, NM(148), SITE(61901), t95123, uint32_t(2)); }); });
(void)({ const Value t95124 = c2_45390; ({ const Value t95125[] = {add(x_45416, Value((s2_45418 * 0.6))), Value((num(y_45417) - ((wob_45415 * s2_45418) * 0.5)))}; invoke(t95124, NM(147), SITE(61902), t95125, uint32_t(2)); }); });
(void)({ const Value t95126 = c2_45390; invoke(t95126, NM(145), SITE(61903), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// P14 11626
Value f6695(double t_45399, Value z_45393, double z2_45395, Value i_45388, double up6_45394, Value K_45387, double w_45396) { Globals& G = *now_; 
Value Z6_45400 = ({ const Value t95127[] = {z_45393, Value(z2_45395), Value(t_45399)}; call(G.mix_26, undefined, t95127, uint32_t(3)); }); Value X_45401 = ({ Value t95128 = add(get(i_45388, NM(64), SITE(61904)), Value(((up6_45394 * 150.0) * t_45399))); add(t95128, Value(((26.0 * std::sin(num(add(Value((t_45399 * 7.0)), get(i_45388, NM(86), SITE(61905)))))) * t_45399))); });
return listed({({ const Value t95129 = K_45387; ({ const Value t95130[] = {X_45401, Z6_45400}; invoke(t95129, NM(268), SITE(61906), t95130, uint32_t(2)); }); }), ({ const Value t95131 = K_45387; ({ const Value t95132[] = {add(({ const Value t95133 = get(K_45387, NM(63), SITE(61907)); ({ const Value t95134[] = {X_45401, Z6_45400}; invoke(t95133, NM(6), SITE(61908), t95134, uint32_t(2)); }); }), Value(1.0)), Z6_45400}; invoke(t95131, NM(269), SITE(61909), t95132, uint32_t(2)); }); }), Value((({ double t95135 = (w_45396 * num(get(K_45387, NM(166), SITE(61910)))); (t95135 / num(add(Z6_45400, get(K_45387, NM(257), SITE(61911))))); }) * (0.7 + (0.3 * std::cos((t_45399 * 5.0))))))});
}
// chamois 12020
Value w6722(const Call& c) { (void)c;     Value K_45561 = c[0]; Value q2_45562 = c[1]; 
(void)({ const Value t95516 = K_45561; ({ const Value t95517[] = {q2_45562, TX(1804), made(SHAPE(1173), {Value(12.0), (less(get(K_45561, NM(307), SITE(62171)), Value(0.4), 1) ? listed({listed({TX(6068)})}) : listed({listed({TX(6069)})}))})}; invoke(t95516, NM(1429), SITE(62172), t95517, uint32_t(3)); }); });
return undefined;
}
// top2 13746
double f6811(Value a2_46355) { 
return (52.0 + (10.0 * std::cos((num(a2_46355) / 120.0))));
}
// share 14354
Value w6862(const Call& c) { Globals& G = *now_; (void)c;     Value sd_46713 = c[0]; Value X_46714 = c[1]; Value z_46715 = c[2]; 
return ({ const Value t99320[] = {({ const Value t99321[] = {sd_46713, Value((1670.0 + (less(z_46715, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_46714) / 420.0))}; call(G.noise_30, undefined, t99321, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_28, undefined, t99320, uint32_t(3)); });
}
// species 16711
Value w7046(const Call& c) { (void)c;     Value r_47705 = c[0]; 
return (less(r_47705, Value(0.5), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : (less(r_47705, Value(0.62), 0) ? listed({TX(1755), Value(13.0), Value(20.0)}) : listed({TX(79), Value(1.5), Value(4.0)})));
}
// slip 17542
Value w7060(const Call& c) { Globals& G = *now_; (void)c;     Value d_47733 = c[0]; 
return ({ const Value t101635[] = {Value((num(get(G.STOP_553, NM(80), SITE(66128))) - std::fabs(num(d_47733)))), Value(0.0), Value(({ Value t101636 = get(G.STOP_553, NM(80), SITE(66129)); (num(t101636) - num(get(G.STOP_553, NM(484), SITE(66130)))); }))}; call(G.ease_28, undefined, t101635, uint32_t(3)); });
}
// function 17976
Value w7077(const Call& c) { (void)c;     Value i_47780 = c[0]; 
return glue({TX(1625), Value(((-10.7) + (num(i_47780) * 1.36))), TX(6174)});
}
// bikes 18084
Value w7091(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47808 = c[0]; Value a2_47809 = c[1]; Value b_47810 = c[2]; Value y_47811 = c[3]; 
double m3_47812 = (num(add(a2_47809, b_47810)) / 2.0); double r_47813 = 0.3;
for (Walk t101766(listed({Value((m3_47812 - 0.48)), Value((m3_47812 + 0.48))})); t101766.next();) { Value x_47814 = t101766.now();
{
(void)({ const Value t101767 = c2_47808; ({ const Value t101768[] = {add(x_47814, Value(r_47813)), add(y_47811, Value(0.38))}; invoke(t101767, NM(148), SITE(66194), t101768, uint32_t(2)); }); });
(void)({ const Value t101769 = c2_47808; ({ const Value t101770[] = {x_47814, add(y_47811, Value(0.38)), Value(r_47813), Value(0.0), Value(G.TAU12_587)}; invoke(t101769, NM(158), SITE(66195), t101770, uint32_t(5)); }); });
}
}
(void)({ const Value t101771 = c2_47808; ({ const Value t101772[] = {Value((m3_47812 - 0.48)), add(y_47811, Value(0.38))}; invoke(t101771, NM(148), SITE(66196), t101772, uint32_t(2)); }); });
(void)({ const Value t101773 = c2_47808; ({ const Value t101774[] = {Value((m3_47812 - 0.15)), add(y_47811, Value(0.82))}; invoke(t101773, NM(147), SITE(66197), t101774, uint32_t(2)); }); });
(void)({ const Value t101775 = c2_47808; ({ const Value t101776[] = {Value((m3_47812 + 0.36)), add(y_47811, Value(0.86))}; invoke(t101775, NM(147), SITE(66198), t101776, uint32_t(2)); }); });
(void)({ const Value t101777 = c2_47808; ({ const Value t101778[] = {Value(m3_47812), add(y_47811, Value(0.36))}; invoke(t101777, NM(147), SITE(66199), t101778, uint32_t(2)); }); });
(void)({ const Value t101779 = c2_47808; invoke(t101779, NM(146), SITE(66200), nullptr, uint32_t(0)); });
(void)({ const Value t101780 = c2_47808; ({ const Value t101781[] = {Value((m3_47812 - 0.18)), add(y_47811, Value(0.92))}; invoke(t101780, NM(148), SITE(66201), t101781, uint32_t(2)); }); });
(void)({ const Value t101782 = c2_47808; ({ const Value t101783[] = {Value(m3_47812), add(y_47811, Value(0.36))}; invoke(t101782, NM(147), SITE(66202), t101783, uint32_t(2)); }); });
(void)({ const Value t101784 = c2_47808; ({ const Value t101785[] = {Value((m3_47812 + 0.3)), add(y_47811, Value(0.98))}; invoke(t101784, NM(148), SITE(66203), t101785, uint32_t(2)); }); });
(void)({ const Value t101786 = c2_47808; ({ const Value t101787[] = {Value((m3_47812 + 0.48)), add(y_47811, Value(0.38))}; invoke(t101786, NM(147), SITE(66204), t101787, uint32_t(2)); }); });
(void)({ const Value t101788 = c2_47808; ({ const Value t101789[] = {Value((m3_47812 - 0.28)), add(y_47811, Value(0.92))}; invoke(t101788, NM(148), SITE(66205), t101789, uint32_t(2)); }); });
(void)({ const Value t101790 = c2_47808; ({ const Value t101791[] = {Value((m3_47812 - 0.06)), add(y_47811, Value(0.92))}; invoke(t101790, NM(147), SITE(66206), t101791, uint32_t(2)); }); });
(void)({ const Value t101792 = c2_47808; ({ const Value t101793[] = {a2_47809, add(y_47811, Value(0.06))}; invoke(t101792, NM(148), SITE(66207), t101793, uint32_t(2)); }); });
(void)({ const Value t101794 = c2_47808; ({ const Value t101795[] = {add(b_47810, Value(0.1)), add(y_47811, Value(0.06))}; invoke(t101794, NM(147), SITE(66208), t101795, uint32_t(2)); }); });
return undefined;
}
// function 19410
Value w7173(const Call& c) { (void)c;   const Value S37_48139 = c.fn->held_()[0]; const Value T4_48136 = c.fn->held_()[1];  Value o_48147 = c[0]; 
return ({ const Value t102780 = ({ const Value t102777 = ({ const Value t102774 = get(o_48147, NM(882), SITE(67216)); !truthy(t102774) ? t102774 : Value(!truthy(get(o_48147, NM(502), SITE(67217)))); }); !truthy(t102777) ? t102777 : Value(!truthy(({ const Value t102775 = S37_48139; ({ const Value t102776[] = {o_48147}; invoke(t102775, NM(10), SITE(67218), t102776, uint32_t(1)); }); }))); }); !truthy(t102780) ? t102780 : Value(({ double t102779 = std::fabs(({ Value t102778 = get(o_48147, NM(64), SITE(67219)); (num(t102778) - num(get(T4_48136, NM(64), SITE(67220)))); })); (t102779 < f7172(o_48147)); })); });
}
// function 19664
Value w7205(const Call& c) { (void)c;     Value i_48306 = c[0]; 
return Value((((equal(get(i_48306, NM(9), SITE(67645)), TX(17)) || equal(get(i_48306, NM(9), SITE(67646)), TX(18))) || equal(get(i_48306, NM(9), SITE(67647)), TX(166))) || equal(get(i_48306, NM(9), SITE(67648)), TX(44))));
}
// turn 20021
Value w7231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_48423 = c[0]; 
Value T4_48424 = get(self, NM(809), SITE(67978));
for (Walk t103458(get(T4_48424, NM(168), SITE(67979))); t103458.next();) { Value o_48425 = t103458.now();
if ((!truthy(get(o_48425, NM(502), SITE(67980))) && (std::fabs(({ Value t103459 = get(o_48425, NM(64), SITE(67981)); (num(t103459) - num(get(T4_48424, NM(64), SITE(67982)))); })) < 190.0))) {
{
(void)f465(T4_48424, o_48425, dt_48423);
(void)({ Value t103461 = get(o_48425, NM(582), SITE(67984)); ({ const Value t103460 = get(T4_48424, NM(105), SITE(67983)); set(t103461, NM(6), t103460, SITE(67985)); t103460; }); });
}
}
}
(void)({ Value t103465 = ({ const Value t103463 = T4_48424; Value t103462 = get(t103463, NM(582), SITE(67986)); if (!truthy(t103462)) { t103462 = Value(object()); set(t103463, NM(582), t103462, SITE(67987)); } t103462; }); Value t103466 = get(T4_48424, NM(64), SITE(67988)); Value t103467 = get(({ const Value t103464[] = {T4_48424}; call(G.mine_664, undefined, t103464, uint32_t(1)); }), NM(33), SITE(67989)); f464(t103465, t103466, t103467, Value(1.0), (0.28 * num(get(T4_48424, NM(11), SITE(67990)))), dt_48423, MISSING, undefined, undefined, undefined); });
return undefined;
}
// dirt 20284
Value w7256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48602 = c[0]; Value t_48603 = c[1]; Value me_48604 = c[2]; Value W8_48605 = c[3]; Value t103797 = c[4]; if (t103797.undef()) t103797 = ({ const Value t103798 = self; ({ const Value t103799[] = {o_48602, t_48603, me_48604, W8_48605}; invoke(t103798, NM(73), SITE(68316), t103799, uint32_t(4)); }); }); Value list4_48606 = t103797; 
Value E2_48607 = ({ const Value t103800 = self; ({ const Value t103801[] = {o_48602, W8_48605}; invoke(t103800, NM(1286), SITE(68317), t103801, uint32_t(2)); }); }); Value h4_48608 = ({ const Value t103802[] = {o_48602}; call(G.halfOf_674, undefined, t103802, uint32_t(1)); }); Value z0_48609 = ({ const Value t103803 = self; ({ const Value t103804[] = {o_48602}; invoke(t103803, NM(88), SITE(68318), t103804, uint32_t(1)); }); });
Value best2_48610 = null;
for (Walk t103805(listed({Value(1.0), Value((-1.0))})); t103805.next();) { Value side7_48611 = t103805.now();
{
if (truthy(({ const Value t103806 = get(E2_48607, NM(485), SITE(68319)); !truthy(t103806) ? t103806 : Value(!equal(side7_48611, get(o_48602, NM(96), SITE(68320)))); }))) {
continue;
}
Value end_48612 = ({ const Value t103807 = self; ({ const Value t103808[] = {o_48602, side7_48611}; invoke(t103807, NM(172), SITE(68321), t103808, uint32_t(2)); }); });
for (Walk t103809(listed({Value(0.5), Value(0.3), Value(G.TIGHT_676)})); t103809.next();) { Value air_48613 = t103809.now();
{
Value want_48614 = (less(side7_48611, Value(0.0), 1) ? Value(((num(get(me_48604, NM(75), SITE(68322))) - num(h4_48608)) - num(air_48613))) : add(add(get(me_48604, NM(76), SITE(68323)), h4_48608), air_48613)); double z_48615 = (less(side7_48611, Value(0.0), 1) ? Jmin(num(want_48614), num(add(get(E2_48607, NM(1035), SITE(68324)), h4_48608))) : Jmax(num(want_48614), (num(get(E2_48607, NM(600), SITE(68325))) - num(h4_48608))));
if ((less(side7_48611, Value(0.0), 1) ? less(Value(z_48615), end_48612, 0) : less(Value(z_48615), end_48612, 1))) {
continue;
}
Value slack_48616 = ({ const Value t103810 = self; ({ const Value t103811[] = {o_48602, z0_48609, Value(z_48615), h4_48608, list4_48606, Value(Jmin(num(air_48613), G.GAP_675))}; invoke(t103810, NM(196), SITE(68326), t103811, uint32_t(6)); }); });
if (equal(slack_48616, null)) {
continue;
}
Value u_48617 = ({ Value t103814 = ({ const Value t103812 = self; ({ const Value t103813[] = {o_48602, Value((z_48615 - num(z0_48609)))}; invoke(t103812, NM(2477), SITE(68327), t103813, uint32_t(2)); }); }); add(t103814, Value((!equal(side7_48611, get(o_48602, NM(96), SITE(68328))) ? 1.0 : 0.0))); });
if ((!truthy(best2_48610) || less(u_48617, get(best2_48610, NM(832), SITE(68329)), 0))) {
(void)(best2_48610 = made(SHAPE(1262), {Value(z_48615), slack_48616, u_48617, Value(true), Value(!equal(side7_48611, get(o_48602, NM(96), SITE(68330)))), get(self, NM(436), SITE(68331))}));
}
break;
}
}
}
}
return best2_48610;
}
// wave 22222
Value w7371(const Call& c) { Globals& G = *now_; (void)c;     Value t_49362 = c[0]; 
return made(SHAPE(79), {listed({Value((0.2 + (0.1 * num(({ const Value t106226[] = {Value((num(t_49362) * 9.0))}; call(G.sin2_708, undefined, t106226, uint32_t(1)); }))))), Value(0.46)}), G.E_722});
}
// fill 22354
Value w7436(const Call& c) { Globals& G = *now_; (void)c;     Value t_49446 = c[0]; 
return made(SHAPE(1306), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t106370[] = {Value((num(t_49446) * 0.5))}; call(G.sin2_708, undefined, t106370, uint32_t(1)); }))))});
}
// juggle 22390
Value w7460(const Call& c) { Globals& G = *now_; (void)c;     Value t_49473 = c[0]; 
return made(SHAPE(1282), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t106410[] = {Value((num(t_49473) * 9.0))}; call(G.sin2_708, undefined, t106410, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t106411[] = {Value((num(t_49473) * 9.0))}; call(G.sin2_708, undefined, t106411, uint32_t(1)); })))))}), Value((-0.3))});
}
// pray 22411
Value w7472(const Call& c) { Globals& G = *now_; (void)c;     Value t_49488 = c[0]; 
return made(SHAPE(1319), {Value(0.3), Value((0.9 * num(({ const Value t106443[] = {t_49488, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_719, undefined, t106443, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// spot 26508
Value w7584(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_49951 = c[0]; Value side7_49952 = c[1]; Value town2_49953 = c[2]; 
return ({ const Value t107257[] = {({ Value t107259 = get(self, NM(777), SITE(71595)); element(t107259, ({ double t107258 = (less(side7_49952, Value(0.0), 1) ? 1.0 : 0.0); (t107258 + (truthy(town2_49953) ? 2.0 : 0.0)); })); }), n3_49951, Value(function(w7585, "", 0, {town2_49953, side7_49952, n3_49951, self}, 2))}; call(G.keep_852, undefined, t107257, uint32_t(3)); });
}
// spot 26863
Value w7641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_50110 = c[0]; 
Value p_50111 = get(self, NM(584), SITE(71864)); Value l_50112 = ({ const Value t107591 = ({ const Value t107589 = get(p_50111, NM(843), SITE(71865)); ({ const Value t107590[] = {Value(function(w7642, "", 1, {}, 2))}; invoke(t107589, NM(4), SITE(71866), t107590, uint32_t(1)); }); }); ({ const Value t107592[] = {Value(function(w7643, "", 1, {}, 2))}; invoke(t107591, NM(41), SITE(71867), t107592, uint32_t(1)); }); });
if (truthy(get(p_50111, NM(404), SITE(71868)))) {
{ Value x_50116 = add(element(get(p_50111, NM(404), SITE(71869)), 0.0), Value(0.3));
for (; ({ Value t107594 = x_50116; less(t107594, element(get(p_50111, NM(404), SITE(71870)), 1.0), 0); }); (void)(x_50116 = add(x_50116, Value(0.9)))) {
(void)({ const Value t107595 = l_50112; ({ const Value t107596[] = {made(SHAPE(179), {x_50116, get(G.IN_911, NM(336), SITE(71871)), TX(138)}), made(SHAPE(179), {x_50116, get(G.IN_911, NM(513), SITE(71872)), TX(138)})}; invoke(t107595, NM(5), SITE(71873), t107596, uint32_t(2)); }); });
} }
}
Value f3_50113 = ({ const Value t107597 = l_50112; ({ const Value t107598[] = {Value(function(w7644, "", 1, {self}, 2))}; invoke(t107597, NM(4), SITE(71874), t107598, uint32_t(1)); }); });
return ({ const Value t107599 = S37_50110; ({ const Value t107600[] = {(truthy(lengthOf(f3_50113, SITE(71875))) ? f3_50113 : l_50112)}; invoke(t107599, NM(899), SITE(71876), t107600, uint32_t(1)); }); });
}
// when 33123
Value w7844(const Call& c) { (void)c;     Value N8_50793 = c[0]; Value P14_50794 = c[1]; 
return Value(true);
}
// constructor 34505
Value w7922(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_51070 = c[0]; Value play_51071 = c[1]; Value spot6_51072 = c[2]; 
(void)({ const Value t112203 = life_51070; set(self, NM(852), t112203, SITE(75506)); t112203; });
(void)({ const Value t112204 = play_51071; set(self, NM(869), t112204, SITE(75507)); t112204; });
(void)({ const Value t112205 = spot6_51072; set(self, NM(805), t112205, SITE(75508)); t112205; });
(void)({ const Value t112210 = ({ const Value t112209 = ({ Value t112207; t112207 = ({ const Value t112208 = spot6_51072; if (t112208.none()) goto L112206; get(t112208, NM(0), SITE(75509)); }); L112206: t112207; }); !t112209.none() ? t112209 : Value(0.0); }); set(self, NM(0), t112210, SITE(75510)); t112210; });
(void)({ const Value t112215 = ({ const Value t112214 = ({ Value t112212; t112212 = ({ const Value t112213 = spot6_51072; if (t112213.none()) goto L112211; get(t112213, NM(88), SITE(75511)); }); L112211: t112212; }); !t112214.none() ? t112214 : get(G.Z2_1029, NM(93), SITE(75512)); }); set(self, NM(88), t112215, SITE(75513)); t112215; });
(void)({ const Value t112216 = Value(array()); set(self, NM(168), t112216, SITE(75514)); t112216; });
(void)({ const Value t112217 = Value(array()); set(self, NM(1473), t112217, SITE(75515)); t112217; });
(void)({ const double t112218 = 0.0; set(self, NM(104), Value(t112218), SITE(75516)); t112218; });
(void)({ const Value t112219 = Value(array()); set(self, NM(1375), t112219, SITE(75517)); t112219; });
return self;
}
// function 34827
Value w7975(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_51201 = c.fn->held_()[0];  Value a2_51205 = c[0]; Value z_51206 = c[1]; Value dt_51207 = c[2]; Value now3_51208 = c[3]; Value t112703 = c[4]; if (t112703.undef()) t112703 = z_51206; Value car3_51209 = t112703; 
if (truthy(({ const Value t112704 = get(a2_51205, NM(936), SITE(75927)); !truthy(t112704) ? t112704 : Value(!truthy(get(a2_51205, NM(450), SITE(75928)))); }))) {
(void)({ const Value t112705 = guests2_51201; ({ const Value t112706[] = {get(a2_51205, NM(936), SITE(75929)), z_51206, dt_51207, now3_51208, car3_51209}; invoke(t112705, NM(2130), SITE(75930), t112706, uint32_t(5)); }); });
}
double sg_51210 = ({ const double t112708 = Jsign((less(({ const Value t112707[] = {Value((num(car3_51209) - num(z_51206)))}; call(G.abs7_1023, undefined, t112707, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_51205, NM(88), SITE(75931))) - num(car3_51209)) : (num(get(a2_51205, NM(88), SITE(75932))) - num(z_51206)))); truthy(t112708) ? t112708 : 1.0; }); Value to_51211 = ({ Value t112709 = get(a2_51205, NM(88), SITE(75933)); add(t112709, Value(((sg_51210 * 0.8) * num(dt_51207)))); });
if (truthy(({ const bool t112713 = (less(to_51211, Value(24.6), 1) || less(to_51211, Value(7.6), 0)); t112713 ? Value(t112713) : ({ const bool t112712 = !truthy(now3_51208); !t112712 ? Value(t112712) : ({ const Value t112710 = self; ({ const Value t112711[] = {get(a2_51205, NM(0), SITE(75934)), to_51211}; invoke(t112710, NM(961), SITE(75935), t112711, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t112714 = to_51211; set(a2_51205, NM(88), t112714, SITE(75936)); t112714; });
(void)({ const double t112715 = 0.7; set(a2_51205, NM(2545), Value(t112715), SITE(75937)); t112715; });
(void)({ Value t112717; t112717 = ({ const Value t112718 = a2_51205; const Value t112719 = get(t112718, NM(1685), SITE(75938)); if (t112719.none()) goto L112716; ({ const Value t112720[] = {Value((0.8 * num(dt_51207))), Value(0.8)}; call(t112719, t112718, t112720, uint32_t(2)); }); }); L112716: t112717; });
return undefined;
}
// start 34979
Value w7997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value R3_51264 = get(self, NM(1250), SITE(76173));
(void)({ const Value t112927 = self; Value t112926 = get(t112927, NM(474), SITE(76174)); if (!truthy(t112926)) { t112926 = listed({Value(0.0), Value((40.0 + (80.0 * num(call(R3_51264, undefined, nullptr, uint32_t(0)))))), Value((150.0 + (200.0 * num(call(R3_51264, undefined, nullptr, uint32_t(0)))))), Value((420.0 + (480.0 * num(call(R3_51264, undefined, nullptr, uint32_t(0))))))}); set(t112927, NM(474), t112926, SITE(76175)); } t112926; });
(void)({ const double t112928 = (5.0 + (12.0 * num(call(R3_51264, undefined, nullptr, uint32_t(0))))); set(self, NM(275), Value(t112928), SITE(76176)); t112928; });
(void)({ const Value t112929 = null; set(self, NM(1944), t112929, SITE(76177)); t112929; });
Value P14_51265 = get(self, NM(909), SITE(76178));
(void)({ const Value t112932 = (equal(get(P14_51265, NM(9), SITE(76180)), TX(18)) ? ({ const Value t112930 = G.TABLES_941; ({ const Value t112931[] = {Value(function(w7998, "", 1, {}, 2))}; invoke(t112930, NM(41), SITE(76179), t112931, uint32_t(1)); }); }) : Value(array())); set(self, NM(1525), t112932, SITE(76181)); t112932; });
if (truthy(get(P14_51265, NM(398), SITE(76182)))) {
{
(void)({ const Value t112935 = ({ const Value t112933[] = {self, get(P14_51265, NM(398), SITE(76183)), ({ const Value t112934 = get(P14_51265, NM(86), SITE(76184)); truthy(t112934) ? t112934 : Value(1.0); })}; construct(G.Room_913, t112933, uint32_t(3)); }); set(self, NM(398), t112935, SITE(76185)); t112935; });
Value S37_51268 = ({ const Value t112937 = ({ const Value t112936[] = {self, made(SHAPE(1382), {TX(1126), Value((-1.0)), Value(true)}), made(SHAPE(191), {get(P14_51265, NM(839), SITE(76186)), Value(24.0)})}; construct(G.Scene_1037, t112936, uint32_t(3)); }); set(self, NM(2678), t112937, SITE(76187)); t112937; });
(void)({ const Value t112938 = S37_51268; ({ const Value t112939[] = {({ const Value t112940 = get(self, NM(398), SITE(76188)); ({ const Value t112941[] = {S37_51268}; invoke(t112940, NM(1169), SITE(76189), t112941, uint32_t(1)); }); })}; invoke(t112938, NM(291), SITE(76190), t112939, uint32_t(1)); }); });
}
}
Value E2_51266 = get(self, NM(460), SITE(76191));
if (({ Value t112942 = call(R3_51264, undefined, nullptr, uint32_t(0)); less(t112942, Value((0.5 + (0.45 * num(E2_51266)))), 0); })) {
(void)({ const Value t112943 = self; invoke(t112943, NM(1297), SITE(76192), nullptr, uint32_t(0)); });
}
if (({ Value t112944 = call(R3_51264, undefined, nullptr, uint32_t(0)); less(t112944, Value(((0.4 * num(E2_51266)) - 0.1)), 0); })) {
(void)({ const Value t112945 = self; invoke(t112945, NM(1297), SITE(76193), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 35318
Value w8070(const Call& c) { (void)c;   const Value c2_51496 = c.fn->held_()[0]; const Value X_51498 = c.fn->held_()[1]; const Value Y_51499 = c.fn->held_()[2]; const Value x_51492 = c.fn->held_()[3]; const Value m3_51494 = c.fn->held_()[4]; const Value d_51497 = c.fn->held_()[5]; const Value y_51493 = c.fn->held_()[6];  const Value t113509 = listOf(c[0]); Value u_51511 = element(t113509, 0.0); Value v_51512 = element(t113509, 1.0); Value i_51513 = c[1]; 
return ({ const Value t113510 = c2_51496; const Value t113511 = element(t113510, (truthy(i_51513) ? TX(89) : TX(90))); ({ const Value t113512[] = {f8066(u_51511, x_51492, m3_51494, d_51497), Value(f8067(v_51512, y_51493, m3_51494))}; call(t113511, t113510, t113512, uint32_t(2)); }); });
}
// hang 35956
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52107 = c[0]; Value x_52108 = c[1]; Value y_52109 = c[2]; Value m3_52110 = c[3]; Value d_52111 = c[4]; Value o_52112 = c[5]; 
double k_52113 = Jmax(num(m3_52110), 0.55);
(void)({ const Value t114503 = ({ const Value t114500 = o_52112; ({ const Value t114501[] = {({ Value t114502 = G.HUES_1052; element(t114502, double(i32((num(get(o_52112, NM(970), SITE(77309))) * 5.0)) | i32(0.0))); })}; invoke(t114500, NM(156), SITE(77310), t114501, uint32_t(1)); }); }); set(c2_52107, NM(49), t114503, SITE(77311)); t114503; });
(void)({ const Value t114504 = c2_52107; invoke(t114504, NM(141), SITE(77312), nullptr, uint32_t(0)); });
(void)({ const Value t114505 = c2_52107; ({ const Value t114506[] = {add(x_52108, Value(((num(d_52111) * 2.0) * k_52113))), Value((num(y_52109) - (2.3 * k_52113)))}; invoke(t114505, NM(148), SITE(77313), t114506, uint32_t(2)); }); });
(void)({ const Value t114507 = c2_52107; ({ const Value t114508[] = {Value((num(x_52108) - ((num(d_52111) * 2.6) * k_52113))), Value((num(y_52109) - (3.5 * k_52113)))}; invoke(t114507, NM(147), SITE(77314), t114508, uint32_t(2)); }); });
(void)({ const Value t114509 = c2_52107; ({ const Value t114510[] = {Value((num(x_52108) - ((num(d_52111) * 1.5) * k_52113))), Value((num(y_52109) - (2.3 * k_52113)))}; invoke(t114509, NM(147), SITE(77315), t114510, uint32_t(2)); }); });
(void)({ const Value t114511 = c2_52107; invoke(t114511, NM(146), SITE(77316), nullptr, uint32_t(0)); });
(void)({ const Value t114512 = c2_52107; invoke(t114512, NM(143), SITE(77317), nullptr, uint32_t(0)); });
(void)({ const Value t114513 = get(o_52112, NM(205), SITE(77318)); set(c2_52107, NM(140), t114513, SITE(77319)); t114513; });
(void)({ const double t114514 = 0.7; set(c2_52107, NM(144), Value(t114514), SITE(77320)); t114514; });
(void)({ const Value t114515 = c2_52107; invoke(t114515, NM(141), SITE(77321), nullptr, uint32_t(0)); });
(void)({ const Value t114516 = c2_52107; ({ const Value t114517[] = {add(x_52108, Value(((num(d_52111) * 0.3) * k_52113))), Value((num(y_52109) - (2.4 * k_52113)))}; invoke(t114516, NM(148), SITE(77322), t114517, uint32_t(2)); }); });
(void)({ const Value t114518 = c2_52107; ({ const Value t114519[] = {add(x_52108, Value(((num(d_52111) * 0.5) * k_52113))), Value((num(y_52109) - (0.3 * k_52113)))}; invoke(t114518, NM(147), SITE(77323), t114519, uint32_t(2)); }); });
(void)({ const Value t114520 = c2_52107; ({ const Value t114521[] = {Value((num(x_52108) - ((num(d_52111) * 0.1) * k_52113))), Value((num(y_52109) - (0.2 * k_52113)))}; invoke(t114520, NM(147), SITE(77324), t114521, uint32_t(2)); }); });
(void)({ const Value t114522 = c2_52107; ({ const Value t114523[] = {add(x_52108, Value(((num(d_52111) * 0.1) * k_52113))), Value((num(y_52109) - (2.4 * k_52113)))}; invoke(t114522, NM(147), SITE(77325), t114523, uint32_t(2)); }); });
(void)({ const Value t114524 = c2_52107; invoke(t114524, NM(145), SITE(77326), nullptr, uint32_t(0)); });
(void)({ const double t114525 = Jmax(1.0, (0.32 * k_52113)); set(c2_52107, NM(144), Value(t114525), SITE(77327)); t114525; });
(void)({ const Value t114526 = c2_52107; invoke(t114526, NM(141), SITE(77328), nullptr, uint32_t(0)); });
(void)({ const Value t114527 = c2_52107; ({ const Value t114528[] = {Value((num(x_52108) - ((num(d_52111) * 1.2) * k_52113))), Value((num(y_52109) - (0.55 * k_52113)))}; invoke(t114527, NM(148), SITE(77329), t114528, uint32_t(2)); }); });
(void)({ const Value t114529 = c2_52107; ({ const Value t114530[] = {add(x_52108, Value(((num(d_52111) * 0.5) * k_52113))), Value((num(y_52109) - (0.75 * k_52113)))}; invoke(t114529, NM(147), SITE(77330), t114530, uint32_t(2)); }); });
(void)({ const Value t114531 = c2_52107; invoke(t114531, NM(145), SITE(77331), nullptr, uint32_t(0)); });
return undefined;
}
// function 41931
Value w8301(const Call& c) { (void)c;     Value q2_52766 = c[0]; 
return ({ const Value t116049[] = {q2_52766, Value(16.0)}; call(global(NM(1087), SITE(78346)), undefined, t116049, uint32_t(2)); });
}
// SIZE 43229
Value w8322(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1332;
}
// marks 43455
Value w8420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_52904 = c[0]; 
return ({ const Value t116310 = self; ({ const Value t116311[] = {get(self, NM(1283), SITE(78514)), j_52904, Value(function(w8421, "", 0, {j_52904, self}, 2)), Value(160.0)}; invoke(t116310, NM(619), SITE(78515), t116311, uint32_t(4)); }); });
}
// function 43720
Value w8467(const Call& c) { Globals& G = *now_; (void)c;     Value v_53203 = c[0]; Value i_53204 = c[1]; 
return ({ const Value t116894[] = {Value((num(element(listed({Value(164.0), Value(162.0), Value(158.0)}), i_53204)) / num(v_53203))), Value(0.8), Value(1.5)}; call(G.clamp_25, undefined, t116894, uint32_t(3)); });
}
// len 44175
Value w8505(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53462 = c[0]; Value seed2_53463 = c[1]; Value ph_53464 = c[2]; 
Value r_53465 = ({ const Value t117274[] = {seed2_53463, Value(16.0)}; call(G.dice3_1225, undefined, t117274, uint32_t(2)); }); Value s2_53466 = ({ const Value t117275[] = {seed2_53463, Value(3.0)}; call(G.hash_29, undefined, t117275, uint32_t(2)); }); Value tilt2_53467 = ({ const Value t117276[] = {Value((-0.07)), Value(0.07)}; call(r_53465, undefined, t117276, uint32_t(2)); }); Value lay2_53468 = ({ const Value t117277[] = {Value(5.0), Value(8.0)}; call(r_53465, undefined, t117277, uint32_t(2)); }); bool cap3_53469 = less(call(r_53465, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_53470 = (num(W8_53462) * num(({ const Value t117278[] = {Value(0.46), Value(0.54)}; call(r_53465, undefined, t117278, uint32_t(2)); }))); double rx_53471 = (num(W8_53462) * num(({ const Value t117279[] = {Value(0.38), Value(0.43)}; call(r_53465, undefined, t117279, uint32_t(2)); }))); Value hi_53472 = ({ const Value t117280[] = {Value(0.24), Value(0.32)}; call(r_53465, undefined, t117280, uint32_t(2)); }); Value lo_53473 = ({ const Value t117281[] = {Value(0.13), Value(0.2)}; call(r_53465, undefined, t117281, uint32_t(2)); }); double off3_53474 = (num(({ const Value t117282[] = {Value((-0.1)), Value(0.1)}; call(r_53465, undefined, t117282, uint32_t(2)); })) * num(W8_53462));
return Value(function(w8506, "", 2, {s2_53466, ph_53464, Value(cx_53470), Value(rx_53471), tilt2_53467, hi_53472, lo_53473, lay2_53468, Value(cap3_53469), Value(off3_53474)}, 2));
}
// when 46138
Value w8609(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54194 = c[0]; 
return Value(({ Value t118998 = ({ const Value t118997[] = {get(q2_54194, NM(103), SITE(80059)), Value(0.2), Value(0.6)}; call(G.ease_28, undefined, t118997, uint32_t(3)); }); (num(t118998) * (1.0 - (0.7 * num(get(q2_54194, NM(83), SITE(80060)))))); }));
}
// seat 46301
Value w8631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54278 = c[0]; Value col_54279 = c[1]; Value y_54280 = c[2]; 
(void)({ const Value t119253 = col_54279; set(c2_54278, NM(140), t119253, SITE(80301)); t119253; });
Value w_54281 = get(c2_54278, NM(144), SITE(80302));
(void)({ const double t119254 = Jmax(0.07, (num(w_54281) * 1.3)); set(c2_54278, NM(144), Value(t119254), SITE(80303)); t119254; });
(void)({ const Value t119255 = c2_54278; invoke(t119255, NM(141), SITE(80304), nullptr, uint32_t(0)); });
(void)({ const Value t119256 = c2_54278; ({ const Value t119257[] = {Value((-0.22)), y_54280}; invoke(t119256, NM(148), SITE(80305), t119257, uint32_t(2)); }); });
(void)({ const Value t119258 = c2_54278; ({ const Value t119259[] = {Value((-0.18)), add(y_54280, Value(0.45))}; invoke(t119258, NM(147), SITE(80306), t119259, uint32_t(2)); }); });
(void)({ const Value t119260 = c2_54278; ({ const Value t119261[] = {Value((-0.3)), add(y_54280, Value(0.95))}; invoke(t119260, NM(147), SITE(80307), t119261, uint32_t(2)); }); });
(void)({ const Value t119262 = c2_54278; ({ const Value t119263[] = {Value(0.24), y_54280}; invoke(t119262, NM(148), SITE(80308), t119263, uint32_t(2)); }); });
(void)({ const Value t119264 = c2_54278; ({ const Value t119265[] = {Value(0.2), add(y_54280, Value(0.45))}; invoke(t119264, NM(147), SITE(80309), t119265, uint32_t(2)); }); });
(void)({ const Value t119266 = c2_54278; ({ const Value t119267[] = {Value((-0.18)), add(y_54280, Value(0.45))}; invoke(t119266, NM(147), SITE(80310), t119267, uint32_t(2)); }); });
(void)({ const Value t119268 = c2_54278; ({ const Value t119269[] = {Value(0.2), add(y_54280, Value(0.45))}; invoke(t119268, NM(148), SITE(80311), t119269, uint32_t(2)); }); });
(void)({ const Value t119270 = c2_54278; ({ const Value t119271[] = {Value(0.2), add(y_54280, Value(0.66))}; invoke(t119270, NM(147), SITE(80312), t119271, uint32_t(2)); }); });
(void)({ const Value t119272 = c2_54278; ({ const Value t119273[] = {Value((-0.23)), add(y_54280, Value(0.66))}; invoke(t119272, NM(147), SITE(80313), t119273, uint32_t(2)); }); });
(void)({ const Value t119274 = c2_54278; invoke(t119274, NM(145), SITE(80314), nullptr, uint32_t(0)); });
(void)({ const Value t119275 = w_54281; set(c2_54278, NM(144), t119275, SITE(80315)); t119275; });
return undefined;
}
// in 48070
Value w8765(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55513 = c[0]; Value b_55514 = c[1]; Value f3_55515 = c[2]; Value t121994 = c[3]; if (t121994.undef()) t121994 = Value(0.0); Value rot_55516 = t121994; Value t121995 = c[4]; if (t121995.undef()) t121995 = Value(1.0); Value sx_55517 = t121995; Value t121996 = c[5]; if (t121996.undef()) t121996 = sx_55517; Value sy_55518 = t121996; 
Value x_55519 = get(self, NM(0), SITE(82520));
(void)({ const Value t121997 = x_55519; invoke(t121997, NM(54), SITE(82521), nullptr, uint32_t(0)); });
(void)({ const Value t121998 = x_55519; ({ const Value t121999[] = {a2_55513, b_55514}; invoke(t121998, NM(165), SITE(82522), t121999, uint32_t(2)); }); });
if (truthy(rot_55516)) {
(void)({ const Value t122000 = x_55519; ({ const Value t122001[] = {rot_55516}; invoke(t122000, NM(531), SITE(82523), t122001, uint32_t(1)); }); });
}
if ((!equal(sx_55517, Value(1.0)) || !equal(sy_55518, Value(1.0)))) {
(void)({ const Value t122002 = x_55519; ({ const Value t122003[] = {sx_55517, sy_55518}; invoke(t122002, NM(137), SITE(82524), t122003, uint32_t(2)); }); });
}
Value was_55520 = get(self, NM(117), SITE(82525));
(void)({ const Value t122004 = self; const Value t122006 = get(t122004, NM(117), SITE(82526)); const double t122007 = (num(t122006) * std::fabs(num(sx_55517))); set(t122004, NM(117), Value(t122007), SITE(82527)); t122007; });
(void)({ const Value t122008[] = {self}; call(f3_55515, undefined, t122008, uint32_t(1)); });
(void)({ const Value t122009 = was_55520; set(self, NM(117), t122009, SITE(82528)); t122009; });
(void)({ const Value t122010 = x_55519; invoke(t122010, NM(61), SITE(82529), nullptr, uint32_t(0)); });
return undefined;
}
// tube 48109
Value w8771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55540 = c[0]; Value s2_55541 = c[1]; Value w_55542 = c[2]; 
(void)({ const Value t122038 = self; ({ const Value t122039[] = {q2_55540, G.INK3_1331, add(w_55542, Value((1.6 / num(get(self, NM(117), SITE(82550))))))}; invoke(t122038, NM(168), SITE(82551), t122039, uint32_t(3)); }); });
(void)({ const Value t122040 = self; ({ const Value t122041[] = {q2_55540, s2_55541, w_55542}; invoke(t122040, NM(168), SITE(82552), t122041, uint32_t(3)); }); });
return undefined;
}
// function 49100
Value w8902(const Call& c) { Globals& G = *now_; (void)c;   const bool late_55970 = truthy(c.fn->held_()[0]);  Value p3_55981 = c[0]; 
(void)({ const Value t123209 = p3_55981; ({ const Value t123210[] = {listed({listed({Value((-1.15)), Value(0.0)}), listed({Value((-1.15)), Value(1.15)})}), TX(1618), Value(0.03)}; invoke(t123209, NM(168), SITE(83218), t123210, uint32_t(3)); }); });
(void)({ const Value t123211 = p3_55981; ({ const Value t123212[] = {listed({listed({Value(1.15), Value(0.0)}), listed({Value(1.15), Value(1.15)})}), TX(1618), Value(0.03)}; invoke(t123211, NM(168), SITE(83219), t123212, uint32_t(3)); }); });
(void)({ const Value t123213 = p3_55981; ({ const Value t123214[] = {Value((-1.2)), Value(0.75), Value(2.4), Value(0.44), f8899(TX(6716), TX(6717), late_55970), G.INK4_1400, Value(0.01)}; invoke(t123213, NM(108), SITE(83220), t123214, uint32_t(7)); }); });
(void)({ const Value t123215 = p3_55981; ({ const Value t123216[] = {TX(6718), Value(0.0), Value(0.89), Value(0.25), TX(6719)}; invoke(t123215, NM(104), SITE(83221), t123216, uint32_t(5)); }); });
return undefined;
}
// stutter 50860
Value w8978(const Call& c) { Globals& G = *now_; (void)c;     Value u_56349 = c[0]; 
return Value((less(u_56349, Value(0.0), 2) ? 0.0 : (less(u_56349, Value(1.0), 3) ? 1.0 : (less(u_56349, Value(0.22), 0) ? (num(({ const Value t123868[] = {Value((num(u_56349) / 0.22))}; call(G.S5_1504, undefined, t123868, uint32_t(1)); })) * 0.5) : (less(u_56349, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t123869[] = {Value(((num(u_56349) - 0.22) / 0.18))}; call(G.S5_1504, undefined, t123869, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t123870[] = {Value(((num(u_56349) - 0.4) / 0.6))}; call(G.S5_1504, undefined, t123870, uint32_t(1)); })))))))));
}
// draw 51071
Value w9002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_56420 = c[0]; Value key7_56421 = c[1]; Value x_56422 = c[2]; Value y_56423 = c[3]; Value m3_56424 = c[4]; Value box10_56425 = c[5]; Value turn4_56426 = c[6]; Value paint4_56427 = c[7]; Value again3_56428 = c[8]; Value t124049 = c[9]; if (t124049.undef()) t124049 = Value(1000000000.0); Value high4_56429 = t124049; 
if (truthy(({ const Value t124052 = ({ const Value t124050 = get(self, NM(1949), SITE(83740)); ({ const Value t124051[] = {key7_56421}; invoke(t124050, NM(10), SITE(83741), t124051, uint32_t(1)); }); }); truthy(t124052) ? t124052 : Value(equal(Value(kindOf(globalOr(NM(31)))), TX(24))); }))) {
return call(paint4_56427, undefined, nullptr, uint32_t(0));
}
Value e_56430 = ({ const Value t124053 = get(self, NM(200), SITE(83742)); ({ const Value t124054[] = {key7_56421}; invoke(t124053, NM(159), SITE(83743), t124054, uint32_t(1)); }); });
if (truthy(({ const Value t124056 = e_56430; !truthy(t124056) ? t124056 : Value(({ Value t124055 = get(get(e_56430, NM(298), SITE(83744)), NM(255), SITE(83745)); !equal(t124055, (equal(get(c2_56420, NM(286), SITE(83747)), Value(true)) ? get(c2_56420, NM(255), SITE(83746)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t124057 = self; ({ const Value t124058[] = {key7_56421, e_56430}; invoke(t124057, NM(893), SITE(83748), t124058, uint32_t(2)); }); });
(void)(e_56430 = null);
}
}
if (truthy(e_56430)) {
{
(void)({ Value t124060 = e_56430; ({ const Value t124059 = get(self, NM(97), SITE(83749)); set(t124060, NM(2704), t124059, SITE(83750)); t124059; }); });
(void)({ const Value t124061 = m3_56424; set(e_56430, NM(2780), t124061, SITE(83751)); t124061; });
if ((({ Value t124062 = get(e_56430, NM(616), SITE(83752)); less(t124062, element(box10_56425, 1.0), 0); }) && less(get(e_56430, NM(616), SITE(83753)), high4_56429, 0))) {
{
(void)({ const Value t124063 = self; ({ const Value t124064[] = {key7_56421, e_56430}; invoke(t124063, NM(893), SITE(83754), t124064, uint32_t(2)); }); });
(void)(e_56430 = null);
}
}
}
}
if (!truthy(e_56430)) {
{
Value d_56432 = get(self, NM(766), SITE(83755)); double up6_56433 = ({ Value t124065 = element(box10_56425, 1.0); Jmin(num(t124065), num(add(high4_56429, Value((60.0 / num(m3_56424)))))); }); double ox_56434 = (std::ceil((((-num(element(box10_56425, 0.0))) * num(m3_56424)) * num(d_56432))) + 3.0); double oy_56435 = (std::ceil(((up6_56433 * num(m3_56424)) * num(d_56432))) + 3.0); double W8_56436 = ((ox_56434 + std::ceil(((num(element(box10_56425, 2.0)) * num(m3_56424)) * num(d_56432)))) + 3.0); double H6_56437 = ((oy_56435 + std::ceil(((num(element(box10_56425, 3.0)) * num(m3_56424)) * num(d_56432)))) + 3.0);
if ((((!((W8_56436 > 0.0) && (H6_56437 > 0.0)) || ((W8_56436 * H6_56437) > G.BIG3_1525)) || less(get(self, NM(37), SITE(83756)), Value(0.0), 2)) || ({ Value t124066 = add(get(self, NM(2778), SITE(83757)), Value(((W8_56436 * H6_56437) * 4.0))); less(t124066, Value(G.MOST7_1524), 1); }))) {
return call(paint4_56427, undefined, nullptr, uint32_t(0));
}
Value el2_56438 = (equal(get(c2_56420, NM(286), SITE(83762)), Value(true)) ? ({ const Value t124067 = get(c2_56420, NM(255), SITE(83758)); ({ const Value t124068[] = {Value(W8_56436), Value(H6_56437)}; invoke(t124067, NM(1147), SITE(83759), t124068, uint32_t(2)); }); }) : ({ const Value t124069 = global(NM(31), SITE(83760)); ({ const Value t124070[] = {TX(310)}; invoke(t124069, NM(604), SITE(83761), t124070, uint32_t(1)); }); }));
(void)({ const double t124071 = W8_56436; set(el2_56438, NM(51), Value(t124071), SITE(83763)); t124071; });
(void)({ const double t124072 = H6_56437; set(el2_56438, NM(344), Value(t124072), SITE(83764)); t124072; });
Value X_56439 = ({ const Value t124073 = el2_56438; ({ const Value t124074[] = {TX(311)}; invoke(t124073, NM(605), SITE(83765), t124074, uint32_t(1)); }); });
if (!truthy(X_56439)) {
return call(paint4_56427, undefined, nullptr, uint32_t(0));
}
(void)(e_56430 = made(SHAPE(1484), {el2_56438, X_56439, Value(up6_56433), Value(W8_56436), Value(H6_56437), Value(ox_56434), Value(oy_56435), m3_56424, m3_56424, m3_56424, null, null, get(self, NM(97), SITE(83766))}));
if (truthy(({ const Value t124075 = self; ({ const Value t124076[] = {e_56430, x_56422, y_56423, turn4_56426, paint4_56427}; invoke(t124075, NM(143), SITE(83767), t124076, uint32_t(5)); }); }))) {
{
(void)({ const Value t124077 = get(self, NM(1949), SITE(83768)); ({ const Value t124078[] = {key7_56421}; invoke(t124077, NM(437), SITE(83769), t124078, uint32_t(1)); }); });
(void)({ const double t124080 = ({ const double t124079 = 0.0; set(el2_56438, NM(344), Value(t124079), SITE(83770)); t124079; }); set(el2_56438, NM(51), Value(t124080), SITE(83771)); t124080; });
return call(paint4_56427, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t124081 = get(self, NM(200), SITE(83772)); ({ const Value t124082[] = {key7_56421, e_56430}; invoke(t124081, NM(162), SITE(83773), t124082, uint32_t(2)); }); });
(void)({ const Value t124083 = self; const Value t124085 = get(t124083, NM(2778), SITE(83774)); const Value t124086 = add(t124085, Value(((W8_56436 * H6_56437) * 4.0))); set(t124083, NM(2778), t124086, SITE(83775)); t124086; });
}
} else {
if (truthy(({ const bool t124090 = (less(get(self, NM(37), SITE(83776)), Value(0.0), 1) && ({ Value t124087 = get(e_56430, NM(6), SITE(83777)); !equal(t124087, get(self, NM(97), SITE(83778))); })); !t124090 ? Value(t124090) : ({ const Value t124088 = self; ({ const Value t124089[] = {e_56430}; invoke(t124088, NM(365), SITE(83779), t124089, uint32_t(1)); }); }); }))) {
{
double q3_56440 = (num(m3_56424) / num(get(e_56430, NM(2783), SITE(83780))));
if (((q3_56440 > 1.008) || (q3_56440 < 0.97))) {
{
(void)({ const Value t124091 = self; ({ const Value t124092[] = {key7_56421, e_56430}; invoke(t124091, NM(893), SITE(83781), t124092, uint32_t(2)); }); });
return ({ const Value t124093 = self; ({ const Value t124094[] = {c2_56420, key7_56421, x_56422, y_56423, m3_56424, box10_56425, turn4_56426, paint4_56427, again3_56428, high4_56429}; invoke(t124093, NM(279), SITE(83782), t124094, uint32_t(10)); }); });
}
}
(void)({ const Value t124095 = m3_56424; set(e_56430, NM(200), t124095, SITE(83783)); t124095; });
(void)({ const Value t124096 = get(e_56430, NM(90), SITE(83784)); ({ const Value t124097[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t124096, NM(1020), SITE(83785), t124097, uint32_t(6)); }); });
(void)({ const Value t124098 = get(e_56430, NM(90), SITE(83786)); ({ const Value t124099[] = {Value(0.0), Value(0.0), get(e_56430, NM(747), SITE(83787)), get(e_56430, NM(186), SITE(83788))}; invoke(t124098, NM(1723), SITE(83789), t124099, uint32_t(4)); }); });
(void)({ const Value t124100 = self; ({ const Value t124101[] = {e_56430, x_56422, y_56423, turn4_56426, paint4_56427}; invoke(t124100, NM(143), SITE(83790), t124101, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_56430, NM(479), SITE(83791)), NM(1271), SITE(83792)), SITE(83793)))) {
(void)({ const Value t124102[] = {get(get(e_56430, NM(479), SITE(83794)), NM(1271), SITE(83795))}; call(again3_56428, undefined, t124102, uint32_t(1)); });
}
double q2_56431 = ({ double t124103 = (num(m3_56424) / num(get(e_56430, NM(200), SITE(83796)))); (t124103 / num(get(self, NM(766), SITE(83797)))); });
(void)({ const Value t124104 = c2_56420; ({ const Value t124105[] = {get(e_56430, NM(298), SITE(83798)), Value((num(x_56422) - (num(get(e_56430, NM(2781), SITE(83799))) * q2_56431))), Value((num(y_56423) - (num(get(e_56430, NM(2782), SITE(83800))) * q2_56431))), Value((num(get(e_56430, NM(747), SITE(83801))) * q2_56431)), Value((num(get(e_56430, NM(186), SITE(83802))) * q2_56431))}; invoke(t124104, NM(164), SITE(83803), t124105, uint32_t(5)); }); });
({ const Value t124106 = self; const Value t124108 = get(t124106, NM(303), SITE(83804)); const double t124109 = (num(t124108) + 1.0); set(t124106, NM(303), Value(t124109), SITE(83805)); t124109; });
if (truthy(lengthOf(get(e_56430, NM(479), SITE(83806)), SITE(83807)))) {
(void)({ const Value t124110[] = {get(e_56430, NM(479), SITE(83808))}; call(again3_56428, undefined, t124110, uint32_t(1)); });
}
return undefined;
}
// den 51279
Value w9005(const Call& c) { (void)c;     Value k_56448 = c[0]; Value v_56449 = c[1]; Value c2_56450 = c[2]; 
return (less(k_56448, Value(0.0), 1) ? ({ const Value t124134 = v_56449; ({ const Value t124135[] = {Value(function(w9006, "", 2, {c2_56450, k_56448}, 2))}; invoke(t124134, NM(41), SITE(83830), t124135, uint32_t(1)); }); }) : v_56449);
}
// open 51450
Value w9018(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56500 = c[0]; Value z_56501 = c[1]; 
Value seen2_56502 = ({ const Value t124229 = get(self, NM(309), SITE(83915)); ({ const Value t124230[] = {X_56500, z_56501}; invoke(t124229, NM(296), SITE(83916), t124230, uint32_t(2)); }); });
if (less(seen2_56502, Value(1.0), 0)) {
return seen2_56502;
}
(void)({ const Value t124231 = self; ({ const Value t124232[] = {X_56500, Value(1000000000.0), Value(0.0)}; invoke(t124231, NM(318), SITE(83917), t124232, uint32_t(3)); }); });
for (Walk t124233(get(self, NM(161), SITE(83918))); t124233.next();) { Value i_56503 = t124233.now();
if ((less(z_56501, get(i_56503, NM(88), SITE(83919)), 0) && ({ double t124235 = std::fabs((num(X_56500) - num(get(i_56503, NM(64), SITE(83920))))); (t124235 < ({ double t124234 = (equal(get(i_56503, NM(149), SITE(83921)), TX(174)) ? 230.0 : 45.0); (t124234 + (num(z_56501) * 0.42)); })); }))) {
return Value((((equal(get(i_56503, NM(149), SITE(83922)), TX(174)) || equal(get(i_56503, NM(149), SITE(83923)), TX(6747))) || equal(get(i_56503, NM(149), SITE(83924)), TX(6748))) ? 0.12 : 0.3));
}
}
return Value(1.0);
}
// tan 51527
Value w9023(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_56557 = c.fn->held_()[0]; const Value H6_56563 = c.fn->held_()[1];  Value q2_56566 = c[0]; 
return Value(((num(({ const Value t124428 = self; ({ const Value t124429[] = {get(i_56557, NM(64), SITE(84058)), q2_56566}; invoke(t124428, NM(6), SITE(84059), t124429, uint32_t(2)); }); })) - num(H6_56563)) / num(q2_56566)));
}
// arm3 51738
Value f9046(double x_56724, double y_56725, double a2_56726, double len_56727, double deep4_56728, Value l_56720, Value wide4_56719, Value s2_56718, Box* n3_56721) { Globals& G = *now_; 
double x12_56729 = (x_56724 + (std::sin(a2_56726) * len_56727)); double y12_56730 = (y_56725 + (std::cos(a2_56726) * len_56727));
(void)({ const Value t124639 = l_56720; ({ const Value t124640[] = {listed({Value(x_56724), Value(y_56725), Value(x12_56729), Value(y12_56730), Value(deep4_56728)})}; invoke(t124639, NM(5), SITE(84163), t124640, uint32_t(1)); }); });
if (!truthy(deep4_56728)) {
return undefined;
}
double k_56731 = ((deep4_56728 > 2.0) ? 3.0 : 2.0);
{ double i_56732 = 0.0;
for (; (i_56732 < k_56731); (i_56732 = (i_56732 + 1.0))) {
(void)({ double t124647 = ({ double t124645 = ((a2_56726 * 0.8) + ({ double t124643 = ((i_56732 - ((k_56731 - 1.0) / 2.0)) * num(wide4_56719)); (t124643 * (1.1 + (0.5 * num(({ const Value t124642[] = {s2_56718, (n3_56721->v = Value((num(n3_56721->v) + 1.0)))}; call(G.hash_29, undefined, t124642, uint32_t(2)); }))))); })); (t124645 + ((num(({ const Value t124644[] = {s2_56718, (n3_56721->v = Value((num(n3_56721->v) + 1.0)))}; call(G.hash_29, undefined, t124644, uint32_t(2)); })) - 0.5) * 0.2)); }); f9046(x12_56729, y12_56730, t124647, (len_56727 * (0.62 + (0.2 * num(({ const Value t124646[] = {s2_56718, (n3_56721->v = Value((num(n3_56721->v) + 1.0)))}; call(G.hash_29, undefined, t124646, uint32_t(2)); }))))), (deep4_56728 - 1.0), l_56720, wide4_56719, s2_56718, n3_56721); });
} }
return undefined;
}
// wake3 56004
Value w9075(const Call& c) { Globals& G = *now_; (void)c;     Value K_56843 = c[0]; Value P14_56844 = c[1]; Value a2_56845 = c[2]; Value len_56846 = c[3]; 
return ({ const Value t124920 = P14_56844; ({ const Value t124921[] = {listed({listed({listed({a2_56845, Value(0.1)}), listed({Value((num(a2_56845) - num(len_56846))), Value((-0.2))})}), listed({listed({Value((num(a2_56845) - (num(len_56846) * 0.1))), Value((-0.35))}), listed({Value((num(a2_56845) - (num(len_56846) * 0.8))), Value((-0.6))})})}), ({ const Value t124922 = K_56843; ({ const Value t124923[] = {({ const Value t124924 = K_56843; ({ const Value t124925[] = {get(get(K_56843, NM(154), SITE(84314)), NM(204), SITE(84315)), G.WHITE2_274, Value((0.5 * num(get(get(K_56843, NM(154), SITE(84316)), NM(231), SITE(84317)))))}; invoke(t124924, NM(199), SITE(84318), t124925, uint32_t(3)); }); }), Value(0.4)}; invoke(t124922, NM(198), SITE(84319), t124923, uint32_t(2)); }); }), Value(0.9)}; invoke(t124920, NM(213), SITE(84320), t124921, uint32_t(3)); }); });
}
// isola 56207
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value K_56999 = c[0]; Value i_57000 = c[1]; Value T4_57001 = c[2]; 
Value R3_57002 = ({ const Value t125277[] = {K_56999}; call(G.river3_1603, undefined, t125277, uint32_t(1)); });
if (!truthy(R3_57002)) {
return undefined;
}
Value B12_57003 = ({ const Value t125278[] = {get(K_56999, NM(101), SITE(84498)), get(i_57000, NM(64), SITE(84499))}; call(G.far2_358, undefined, t125278, uint32_t(2)); }); double z_57004 = Jmin(470.0, (num(B12_57003) * (0.5 + (0.14 * num(({ const Value t125279 = T4_57001; ({ const Value t125280[] = {Value(6.0)}; invoke(t125279, NM(108), SITE(84500), t125280, uint32_t(1)); }); }))))));
if ((less(B12_57003, Value(420.0), 0) || ({ Value t125283 = ({ const Value t125281 = get(K_56999, NM(63), SITE(84501)); ({ const Value t125282[] = {get(i_57000, NM(64), SITE(84502)), Value(z_57004)}; invoke(t125281, NM(6), SITE(84503), t125282, uint32_t(2)); }); }); less(t125283, Value((num(get(R3_57002, NM(401), SITE(84504))) - 1.0)), 1); }))) {
return undefined;
}
double m3_57005 = ({ Value t125284 = get(K_56999, NM(166), SITE(84505)); (num(t125284) / num(add(Value(z_57004), get(K_56999, NM(257), SITE(84506))))); }); Value P14_57006 = ({ const Value t125285[] = {K_56999, ({ Obj* t125286 = object(4); copyInto(t125286, T4_57001); t125286->put(NM(90), ({ const Value t125287 = K_56999; ({ const Value t125288[] = {get(i_57000, NM(64), SITE(84507)), Value(z_57004)}; invoke(t125287, NM(268), SITE(84508), t125288, uint32_t(2)); }); })); t125286->put(NM(33), ({ const Value t125289 = K_56999; ({ const Value t125290[] = {get(R3_57002, NM(401), SITE(84509)), Value(z_57004)}; invoke(t125289, NM(269), SITE(84510), t125290, uint32_t(2)); }); })); t125286->put(NM(200), Value(m3_57005)); Value{t125286}; }), made(SHAPE(1492), {Value((less(({ const Value t125291 = T4_57001; ({ const Value t125292[] = {Value(1.0)}; invoke(t125291, NM(108), SITE(84511), t125292, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1614, undefined, t125285, uint32_t(3)); });
(void)({ const Value t125293 = P14_57006; ({ const Value t125294[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1606}; invoke(t125293, NM(211), SITE(84512), t125294, uint32_t(2)); }); });
(void)({ const Value t125295 = P14_57006; ({ const Value t125296[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t125295, NM(212), SITE(84513), t125296, uint32_t(5)); }); });
(void)({ const Value t125297 = P14_57006; ({ const Value t125298[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_57000, NM(86), SITE(84514))}; invoke(t125297, NM(222), SITE(84515), t125298, uint32_t(9)); }); });
(void)({ const Value t125299 = P14_57006; ({ const Value t125300[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t125301 = P14_57006; ({ const Value t125302[] = {G.TERRA_1605}; invoke(t125301, NM(217), SITE(84516), t125302, uint32_t(1)); }); })}; invoke(t125299, NM(211), SITE(84517), t125300, uint32_t(2)); }); });
(void)({ const Value t125303 = P14_57006; ({ const Value t125304[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t125303, NM(212), SITE(84518), t125304, uint32_t(5)); }); });
(void)({ const Value t125305 = P14_57006; ({ const Value t125306[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t125307 = P14_57006; ({ const Value t125308[] = {G.TERRA_1605}; invoke(t125307, NM(217), SITE(84519), t125308, uint32_t(1)); }); })}; invoke(t125305, NM(211), SITE(84520), t125306, uint32_t(2)); }); });
{ double e_57007 = 0.0;
for (; (e_57007 < 5.0); (e_57007 = (e_57007 + 1.0))) {
(void)({ const Value t125310 = P14_57006; ({ const Value t125311[] = {Value((20.0 + (e_57007 * 8.0))), Value((3.0 + (e_57007 * 5.0))), Value((84.0 - (e_57007 * 16.0))), Value(5.0), (truthy(double(i32(e_57007) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t125310, NM(212), SITE(84521), t125311, uint32_t(5)); }); });
} }
{ double e_57008 = 0.0;
for (; (e_57008 < 9.0); (e_57008 = (e_57008 + 1.0))) {
if (!(e_57008 == 4.0)) {
(void)({ const Value t125313[] = {P14_57006, Value((24.0 + (e_57008 * 9.4))), Value((6.0 + (({ double t125314 = e_57008; Jmin(t125314, (8.0 - e_57008)); }) * 5.0))), Value(9.0), Value(e_57008)}; call(G.cypress_1612, undefined, t125313, uint32_t(5)); });
}
} }
(void)({ const Value t125315 = P14_57006; ({ const Value t125316[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t125315, NM(212), SITE(84522), t125316, uint32_t(5)); }); });
(void)({ const Value t125317 = P14_57006; ({ const Value t125318[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(72), Value(1.0)}; invoke(t125317, NM(229), SITE(84523), t125318, uint32_t(5)); }); });
(void)({ const Value t125319 = P14_57006; ({ const Value t125320[] = {Value(4.0), Value(3.0), Value(20.0), TX(72), Value(2.0)}; invoke(t125319, NM(229), SITE(84524), t125320, uint32_t(5)); }); });
(void)({ const Value t125321 = P14_57006; ({ const Value t125322[] = {Value(12.0), Value(3.0), Value(14.0), TX(72), Value(4.0)}; invoke(t125321, NM(229), SITE(84525), t125322, uint32_t(5)); }); });
(void)({ const Value t125323 = P14_57006; ({ const Value t125324[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t125323, NM(220), SITE(84526), t125324, uint32_t(3)); }); });
(void)({ const Value t125325[] = {K_56999, P14_57006, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_286, undefined, t125325, uint32_t(5)); });
return undefined;
}
// r 56911
Value w9162(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57466 = c.fn->held_()[0]; const Value e_57492 = c.fn->held_()[1];  Value n3_57498 = c[0]; 
return ({ const Value t126672[] = {get(i_57466, NM(86), SITE(85379)), e_57492, n3_57498}; call(G.hash_29, undefined, t126672, uint32_t(3)); });
}
// function 57124
Value w9182(const Call& c) { (void)c;   const Value c2_57550 = c.fn->held_()[0]; const Value x_57572 = c.fn->held_()[1]; const double d_57551 = num(c.fn->held_()[2]); const double m3_57574 = num(c.fn->held_()[3]); const Value y_57573 = c.fn->held_()[4];  const Value t126968 = listOf(c[0]); Value a2_57578 = element(t126968, 0.0); Value b_57579 = element(t126968, 1.0); Value e_57580 = c[1]; 
return ({ const Value t126969 = c2_57550; const Value t126970 = element(t126969, (truthy(e_57580) ? TX(89) : TX(90))); ({ const Value t126971[] = {add(x_57572, Value(((d_57551 * num(a2_57578)) * m3_57574))), Value((num(y_57573) - (num(b_57579) * m3_57574)))}; call(t126970, t126969, t126971, uint32_t(2)); }); });
}
// function 57316
Value w9217(const Call& c) { (void)c;     Value R3_57737 = c[0]; 
return Value((truthy(get(R3_57737, NM(2707), SITE(85768))) ? 1.0 : 0.0));
}
// regions4 57584
Value w9250(const Call& c) { Globals& G = *now_; (void)c;     Value old3_57861 = c[0]; Value shape11_57862 = c[1]; 
const Value t127483 = old3_57861; needObject(t127483); Value valley4_57863 = get(t127483, NM(278), SITE(85879)); Value village_57864 = get(t127483, NM(2801), SITE(85880)); Value pass2_57865 = get(t127483, NM(396), SITE(85881)); Value high4_57866 = get(t127483, NM(407), SITE(85882)); Value water5_57867 = made(SHAPE(1498), {Value(0.0), Value(true), Value(false), Value(array()), Value(900.0), Value(1700.0), Value(0.5), Value(0.1), Value(55.0), Value(26.0), listed({Value(70.0), Value(262.0)})});
return made(SHAPE(1499), {({ Obj* t127484 = object(32); copyInto(t127484, valley4_57863); copyInto(t127484, water5_57867); t127484->put(NM(18), TX(6775)); t127484->put(NM(401), add(get(G.LEVEL3_1656, NM(1491), SITE(85883)), Value(8.0))); t127484->put(NM(24), Value(2600.0)); t127484->put(NM(454), Value(4.0)); t127484->put(NM(376), listed({Value(320.0), Value(440.0)})); t127484->put(NM(455), Value(2.4)); t127484->put(NM(260), Value(7.0)); t127484->put(NM(108), listed({Value(240.0), Value(1500.0)})); t127484->put(NM(416), Value(0.2)); t127484->put(NM(420), Value(13.0)); t127484->put(NM(245), Value(2.2)); t127484->put(NM(402), add(get(G.LEVEL3_1656, NM(1491), SITE(85884)), Value(5.0))); t127484->put(NM(326), Value((-0.05))); t127484->put(NM(400), made(SHAPE(1008), {get(G.LEVEL3_1656, NM(1491), SITE(85885))})); t127484->put(NM(316), get(G.BANK2_1657, NM(1491), SITE(85886))); t127484->put(NM(2799), Value(true)); t127484->put(NM(448), Value(80.0)); t127484->put(NM(878), Value(0.52)); t127484->put(NM(636), listed({add(get(G.LEVEL3_1656, NM(1491), SITE(85887)), Value(130.0)), Value(1800.0), listed({Value(58.0), Value(80.0), Value(50.0)})})); t127484->put(NM(1768), get(G.SHAPE2_1661, NM(1491), SITE(85888))); t127484->put(NM(1446), Value(0.1)); t127484->put(NM(14), Value(1.2)); t127484->put(NM(342), listed({Value(92.0), Value(114.0), Value(58.0)})); t127484->put(NM(829), listed({listed({Value(104.0), Value(124.0), Value(62.0)}), listed({Value(90.0), Value(110.0), Value(56.0)}), listed({Value(116.0), Value(124.0), Value(72.0)})})); t127484->put(NM(1392), Value(0.2)); t127484->put(NM(434), listed({listed({TX(6776), Value(500.0), Value(900.0)}), listed({TX(6777), Value(500.0), Value(900.0)}), listed({TX(6778), Value(180.0), Value(252.0)}), listed({TX(6779), Value(250.0), Value(258.0)}), listed({TX(1863), Value(110.0), Value(170.0)}), listed({TX(6777), Value(500.0), Value(900.0)}), listed({TX(6780), Value(500.0), Value(900.0)}), listed({TX(6781), Value(160.0), Value(252.0)}), listed({TX(6776), Value(500.0), Value(900.0)}), listed({TX(6782), Value(270.0), Value(420.0)}), listed({TX(6778), Value(160.0), Value(252.0)})})); t127484->put(NM(872), Value(function(w9251, "species", 1, {}, 2))); t127484->put(NM(470), listed({listed({TX(6032), Value(2.0)}), listed({TX(6034), Value(2.4)}), listed({TX(6783), Value(1.4)}), listed({TX(6784), Value(1.0)})})); t127484->put(NM(1114), listed({listed({TX(6785), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6786), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6787), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6788), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1682}), listed({TX(6789), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6790), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6791), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6792), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.bath_1685}), listed({TX(1791), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1796), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1793), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6042), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6793), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6794), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.chest_1684}), listed({TX(6041), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1680})})); t127484->put(NM(1413), listed({listed({TX(6795), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(1059), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(1067), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6043), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680})})); Value{t127484}; }), ({ Obj* t127485 = object(9); copyInto(t127485, village_57864); t127485->put(NM(18), TX(6796)); t127485->put(NM(425), TX(6797)); t127485->put(NM(872), Value(function(w9252, "species", 1, {}, 2))); t127485->put(NM(420), Value(6.0)); t127485->put(NM(434), listed({listed({TX(1863), Value(120.0), Value(200.0)}), listed({TX(6777), Value(200.0), Value(380.0)}), listed({TX(6780), Value(140.0), Value(260.0)})})); t127485->put(NM(470), listed({listed({TX(6034), Value(3.0)}), listed({TX(6033), Value(2.0)}), listed({TX(6032), Value(1.4)})})); t127485->put(NM(1114), listed({listed({TX(6785), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6042), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6789), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6788), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1682}), listed({TX(6787), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(1791), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6046), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6790), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6794), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1684}), listed({TX(6043), Value(1.2), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(3379), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.open3_1680}), listed({TX(2113), Value(1.0), Value(0.0), Value(0.0)})})); t127485->put(NM(1413), listed({listed({TX(1059), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6795), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(1067), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680})})); Value{t127485}; }), ({ Obj* t127486 = object(27); copyInto(t127486, valley4_57863); copyInto(t127486, water5_57867); t127486->put(NM(18), TX(6798)); t127486->put(NM(401), add(get(G.LEVEL3_1656, NM(2803), SITE(85889)), Value(8.0))); t127486->put(NM(24), Value(2800.0)); t127486->put(NM(454), Value(4.0)); t127486->put(NM(376), listed({Value(340.0), Value(460.0)})); t127486->put(NM(455), Value(2.4)); t127486->put(NM(260), Value(6.0)); t127486->put(NM(108), listed({Value(300.0), Value(1900.0)})); t127486->put(NM(416), Value(0.3)); t127486->put(NM(420), Value(12.0)); t127486->put(NM(245), Value(3.0)); t127486->put(NM(402), add(get(G.LEVEL3_1656, NM(2803), SITE(85890)), Value(5.0))); t127486->put(NM(326), Value((-0.03))); t127486->put(NM(400), made(SHAPE(1008), {get(G.LEVEL3_1656, NM(2803), SITE(85891))})); t127486->put(NM(316), get(G.BANK2_1657, NM(2803), SITE(85892))); t127486->put(NM(878), Value(0.4)); t127486->put(NM(636), listed({add(get(G.LEVEL3_1656, NM(2803), SITE(85893)), Value(110.0)), Value(1840.0), listed({Value(44.0), Value(66.0), Value(50.0)})})); t127486->put(NM(1768), get(G.SHAPE2_1661, NM(2803), SITE(85894))); t127486->put(NM(62), Value(0.14)); t127486->put(NM(871), Value(0.36)); t127486->put(NM(1446), Value(0.4)); t127486->put(NM(434), listed({listed({TX(6040), Value(160.0), Value(252.0)}), listed({TX(6799), Value(250.0), Value(258.0)}), listed({TX(6800), Value(128.0), Value(129.0)}), listed({TX(6781), Value(160.0), Value(252.0)}), listed({TX(6782), Value(270.0), Value(420.0)}), listed({TX(6801), Value(500.0), Value(900.0)}), listed({TX(6040), Value(150.0), Value(240.0)}), listed({TX(6780), Value(500.0), Value(900.0)}), listed({TX(1865), Value(104.0), Value(128.0)}), listed({TX(6801), Value(500.0), Value(900.0)}), listed({TX(1781), Value(104.0), Value(126.0)})})); t127486->put(NM(470), listed({listed({TX(6032), Value(2.0)}), listed({TX(6783), Value(2.0)}), listed({TX(6034), Value(1.6)}), listed({TX(6784), Value(1.6)}), listed({TX(6035), Value(1.0)})})); t127486->put(NM(1114), listed({listed({TX(6060), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6786), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6802), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6803), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6804), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(1796), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1793), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(1791), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6792), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.bath_1685}), listed({TX(6041), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6042), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6767), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1681}), listed({TX(6771), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6239), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.summer_1682})})); t127486->put(NM(1413), listed({listed({TX(723), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6805), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.summer_1682}), listed({TX(2196), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680})})); Value{t127486}; }), ({ Obj* t127487 = object(32); copyInto(t127487, valley4_57863); copyInto(t127487, water5_57867); t127487->put(NM(18), TX(6806)); t127487->put(NM(401), add(get(G.LEVEL3_1656, NM(2798), SITE(85895)), Value(11.0))); t127487->put(NM(24), Value(2800.0)); t127487->put(NM(454), Value(4.0)); t127487->put(NM(376), listed({Value(360.0), Value(500.0)})); t127487->put(NM(455), Value(2.2)); t127487->put(NM(260), Value(5.0)); t127487->put(NM(108), listed({Value(340.0), Value(2200.0)})); t127487->put(NM(416), Value(0.35)); t127487->put(NM(420), Value(12.0)); t127487->put(NM(245), Value(3.4)); t127487->put(NM(402), add(get(G.LEVEL3_1656, NM(2798), SITE(85896)), Value(7.0))); t127487->put(NM(326), Value(0.12)); t127487->put(NM(400), made(SHAPE(1008), {get(G.LEVEL3_1656, NM(2798), SITE(85897))})); t127487->put(NM(316), get(G.BANK2_1657, NM(2798), SITE(85898))); t127487->put(NM(1648), Value(true)); t127487->put(NM(2505), Value(true)); t127487->put(NM(636), listed({add(get(G.LEVEL3_1656, NM(2798), SITE(85899)), Value(330.0)), Value(1840.0), listed({Value(54.0), Value(74.0), Value(48.0)})})); t127487->put(NM(1768), get(G.SHAPE2_1661, NM(2798), SITE(85900))); t127487->put(NM(1330), listed({Value(96.0), Value(122.0), Value(60.0)})); t127487->put(NM(342), listed({Value(94.0), Value(116.0), Value(58.0)})); t127487->put(NM(829), listed({listed({Value(108.0), Value(122.0), Value(62.0)}), listed({Value(120.0), Value(122.0), Value(72.0)})})); t127487->put(NM(1392), Value(0.1)); t127487->put(NM(871), Value(0.18)); t127487->put(NM(62), Value(0.12)); t127487->put(NM(434), listed({listed({TX(6807), Value(520.0), Value(860.0)}), listed({TX(6808), Value(260.0), Value(520.0)}), listed({TX(1865), Value(200.0), Value(340.0)}), listed({TX(6808), Value(320.0), Value(620.0)}), listed({TX(6809), Value(170.0), Value(240.0)}), listed({TX(178), Value(460.0), Value(800.0)}), listed({TX(6810), Value(700.0), Value(1100.0)}), listed({TX(6811), Value(700.0), Value(1100.0)}), listed({TX(6808), Value(240.0), Value(420.0)}), listed({TX(6782), Value(270.0), Value(420.0)})})); t127487->put(NM(872), Value(function(w9253, "species", 1, {}, 2))); t127487->put(NM(470), listed({listed({TX(6783), Value(2.0)}), listed({TX(6034), Value(1.6)}), listed({TX(6812), Value(2.0)}), listed({TX(6035), Value(1.0)}), listed({TX(2177), Value(0.6)})})); t127487->put(NM(1114), listed({listed({TX(6813), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.autumn_1683}), listed({TX(6814), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6815), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.autumn_1683}), listed({TX(6816), Value(1.8), Value(0.0), Value(0.0)}), listed({TX(6817), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(1793), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(1791), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1796), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6793), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1780), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6041), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6818), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6819), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1682}), listed({TX(6804), Value(0.8), Value(0.0), Value(0.0)})})); t127487->put(NM(1413), listed({listed({TX(6820), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.summer_1682}), listed({TX(2196), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6794), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.chest_1684})})); Value{t127487}; }), ({ Obj* t127488 = object(27); copyInto(t127488, high4_57866); t127488->put(NM(18), TX(6821)); t127488->put(NM(401), Value(1560.0)); t127488->put(NM(24), Value(3400.0)); t127488->put(NM(454), Value(26.0)); t127488->put(NM(376), listed({Value(340.0), Value(480.0)})); t127488->put(NM(455), Value(5.0)); t127488->put(NM(260), Value(5.6)); t127488->put(NM(394), Value(55.0)); t127488->put(NM(395), Value(26.0)); t127488->put(NM(108), listed({Value(220.0), Value(1500.0)})); t127488->put(NM(416), Value(0.28)); t127488->put(NM(245), Value(4.4)); t127488->put(NM(326), Value(0.02)); t127488->put(NM(1361), Value(true)); t127488->put(NM(1768), get(G.SHAPE2_1661, NM(2804), SITE(85901))); t127488->put(NM(275), Value(1300.0)); t127488->put(NM(435), Value(2400.0)); t127488->put(NM(636), listed({Value(1540.0), Value(1900.0), listed({Value(48.0), Value(70.0), Value(52.0)})})); t127488->put(NM(342), listed({Value(94.0), Value(118.0), Value(60.0)})); t127488->put(NM(829), listed({listed({Value(108.0), Value(130.0), Value(66.0)}), listed({Value(96.0), Value(118.0), Value(58.0)})})); t127488->put(NM(871), Value(0.3)); t127488->put(NM(1339), Value(0.2)); t127488->put(NM(434), listed({listed({TX(6822), Value(1810.0), Value(1900.0)}), listed({TX(6823), Value(140.0), Value(280.0)}), listed({TX(6824), Value(1810.0), Value(1900.0)}), listed({TX(6825), Value(920.0), Value(1000.0)}), listed({TX(1865), Value(150.0), Value(260.0)}), listed({TX(6826), Value(420.0), Value(760.0)}), listed({TX(6824), Value(1810.0), Value(1900.0)}), listed({TX(6823), Value(160.0), Value(320.0)}), listed({TX(6827), Value(320.0), Value(640.0)}), listed({TX(6825), Value(1810.0), Value(1900.0)}), listed({TX(6822), Value(1810.0), Value(1900.0)}), listed({TX(6828), Value(500.0), Value(900.0)}), listed({TX(1863), Value(180.0), Value(300.0)})})); t127488->put(NM(872), Value(function(w9254, "species", 1, {}, 2))); t127488->put(NM(1114), listed({listed({TX(6060), Value(2.6), Value(58.0), Value(120.0), Value(0.0), G.open3_1680}), listed({TX(967), Value(1.6), Value(58.0), Value(100.0), Value(0.0), G.day2_1679}), listed({TX(6829), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(6770), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6830), Value(1.4), Value(54.0), Value(66.0), Value(0.0), G.open3_1680}), listed({TX(6831), Value(1.2), Value(54.0), Value(62.0)}), listed({TX(6832), Value(1.2), Value(54.0), Value(58.0)}), listed({TX(6833), Value(1.4), Value(58.0), Value(84.0), Value(0.0), G.open3_1680}), listed({TX(1793), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(1791), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(718), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6834), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1680}), listed({TX(6835), Value(2.4), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1681}), listed({TX(6836), Value(1.4), Value(56.0), Value(70.0), Value(0.0), G.snowy2_1681}), listed({TX(6041), Value(1.6), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6793), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1804), Value(1.0), Value(80.0), Value(150.0), Value(0.0), G.day2_1679}), listed({TX(6837), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1680}), listed({TX(610), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6838), Value(0.8), Value(0.0), Value(0.0), Value(1.0)})})); t127488->put(NM(1413), listed({listed({TX(6839), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1679}), listed({TX(6840), Value(1.4), Value(54.0), Value(56.0), Value(0.0), G.autumn_1683}), listed({TX(6795), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6841), Value(1.4), Value(58.0), Value(80.0), Value(0.0), G.open3_1680})})); Value{t127488}; }), ({ Obj* t127489 = object(34); copyInto(t127489, high4_57866); t127489->put(NM(18), TX(6842)); t127489->put(NM(479), Value(0.9)); t127489->put(NM(401), Value(1960.0)); t127489->put(NM(24), Value(3200.0)); t127489->put(NM(454), Value(22.0)); t127489->put(NM(376), listed({Value(320.0), Value(460.0)})); t127489->put(NM(455), Value(6.0)); t127489->put(NM(260), Value(5.8)); t127489->put(NM(394), Value(30.0)); t127489->put(NM(395), Value(20.0)); t127489->put(NM(108), listed({Value(160.0), Value(900.0)})); t127489->put(NM(416), Value(0.24)); t127489->put(NM(245), Value(6.0)); t127489->put(NM(326), Value(0.0)); t127489->put(NM(2707), Value(true)); t127489->put(NM(1768), get(G.SHAPE2_1661, NM(589), SITE(85902))); t127489->put(NM(275), Value(1000.0)); t127489->put(NM(435), Value(1900.0)); t127489->put(NM(636), listed({Value(900.0), Value(1700.0), listed({Value(70.0), Value(84.0), Value(62.0)})})); t127489->put(NM(342), listed({Value(120.0), Value(121.0), Value(112.0)})); t127489->put(NM(829), listed({listed({Value(106.0), Value(116.0), Value(88.0)}), listed({Value(130.0), Value(128.0), Value(120.0)})})); t127489->put(NM(1392), Value(0.06)); t127489->put(NM(871), Value(0.1)); t127489->put(NM(62), Value(0.0)); t127489->put(NM(1339), Value(0.3)); t127489->put(NM(1389), listed({Value(138.0), Value(142.0), Value(104.0)})); t127489->put(NM(1330), listed({Value(120.0), Value(118.0), Value(112.0)})); t127489->put(NM(1404), Value(1500.0)); t127489->put(NM(411), Value(true)); t127489->put(NM(434), listed({listed({TX(6843), Value(1810.0), Value(1900.0)}), listed({TX(174), Value(430.0), Value(470.0)}), listed({TX(6844), Value(320.0), Value(640.0)}), listed({TX(6843), Value(1810.0), Value(1900.0)}), listed({TX(6843), Value(1810.0), Value(1900.0)}), listed({TX(6827), Value(320.0), Value(640.0)}), listed({TX(6748), Value(1300.0), Value(1750.0)}), listed({TX(6845), Value(420.0), Value(760.0)}), listed({TX(6828), Value(500.0), Value(900.0)})})); t127489->put(NM(872), Value(function(w9255, "species", 1, {}, 2))); t127489->put(NM(1114), listed({listed({TX(6846), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(6830), Value(2.4), Value(54.0), Value(70.0), Value(0.0), G.open3_1680}), listed({TX(6834), Value(3.0), Value(53.0), Value(66.0), Value(0.0), G.open3_1680}), listed({TX(468), Value(2.0), Value(56.0), Value(120.0), Value(0.0), G.day2_1679}), listed({TX(1804), Value(1.6), Value(58.0), Value(140.0), Value(0.0), G.day2_1679}), listed({TX(6847), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6838), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6831), Value(1.2), Value(54.0), Value(60.0)}), listed({TX(1793), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(1791), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(610), Value(1.8), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6848), Value(1.2), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6849), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1681}), listed({TX(6770), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(1796), Value(0.8), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6771), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1680})})); t127489->put(NM(1413), listed({listed({TX(6841), Value(2.0), Value(58.0), Value(80.0), Value(0.0), G.open3_1680}), listed({TX(6850), Value(2.0), Value(58.0), Value(90.0), Value(0.0), G.snowy2_1681}), listed({TX(723), Value(1.0), Value(54.0), Value(58.0), Value(0.0), G.open3_1680})})); Value{t127489}; }), ({ Obj* t127490 = object(22); copyInto(t127490, high4_57866); t127490->put(NM(18), TX(6851)); t127490->put(NM(479), Value(0.85)); t127490->put(NM(401), Value(1770.0)); t127490->put(NM(454), Value(12.0)); t127490->put(NM(24), Value(4000.0)); t127490->put(NM(260), Value(5.0)); t127490->put(NM(108), listed({Value(300.0), Value(2000.0)})); t127490->put(NM(416), Value(0.42)); t127490->put(NM(326), Value((-0.04))); t127490->put(NM(275), Value(1300.0)); t127490->put(NM(435), Value(2400.0)); t127490->put(NM(871), Value(0.62)); t127490->put(NM(62), Value(0.05)); t127490->put(NM(1339), Value(0.06)); t127490->put(NM(636), listed({Value(1500.0), Value(2150.0), G.larchwood_1687})); t127490->put(NM(342), listed({Value(104.0), Value(116.0), Value(66.0)})); t127490->put(NM(829), listed({listed({Value(116.0), Value(126.0), Value(70.0)}), listed({Value(102.0), Value(114.0), Value(62.0)})})); t127490->put(NM(434), listed({listed({TX(6852), Value(300.0), Value(560.0)}), listed({TX(6853), Value(420.0), Value(760.0)}), listed({TX(174), Value(430.0), Value(470.0)}), listed({TX(6809), Value(220.0), Value(400.0)}), listed({TX(6852), Value(340.0), Value(620.0)}), listed({TX(1865), Value(150.0), Value(260.0)}), listed({TX(6823), Value(150.0), Value(300.0)}), listed({TX(174), Value(430.0), Value(470.0)}), listed({TX(6845), Value(520.0), Value(820.0)}), listed({TX(6827), Value(340.0), Value(700.0)})})); t127490->put(NM(872), Value(function(w9256, "species", 1, {}, 2))); t127490->put(NM(1114), listed({listed({TX(6766), Value(2.4), Value(56.0), Value(76.0), Value(0.0), G.snowy2_1681}), listed({TX(6835), Value(3.0), Value(56.0), Value(90.0), Value(0.0), G.snowy2_1681}), listed({TX(6854), Value(1.6), Value(120.0), Value(260.0), Value(0.0), G.snowy2_1681}), listed({TX(6855), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1680}), listed({TX(6060), Value(2.0), Value(58.0), Value(120.0), Value(0.0), G.open3_1680}), listed({TX(1802), Value(1.8), Value(60.0), Value(120.0)}), listed({TX(1803), Value(1.2), Value(60.0), Value(110.0), Value(0.0), Value(function(w9257, "", 1, {}, 2))}), listed({TX(1793), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6770), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6834), Value(1.4), Value(53.0), Value(66.0), Value(0.0), G.open3_1680}), listed({TX(6829), Value(1.4), Value(60.0), Value(120.0)}), listed({TX(6856), Value(1.0), Value(54.0), Value(60.0), Value(0.0), G.open3_1680}), listed({TX(6857), Value(1.0), Value(54.0), Value(70.0), Value(0.0), G.day2_1679}), listed({TX(6804), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1791), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1796), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6771), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(610), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(967), Value(1.2), Value(58.0), Value(100.0), Value(0.0), G.day2_1679})})); t127490->put(NM(1413), listed({listed({TX(723), Value(1.0), Value(56.0), Value(62.0), Value(0.0), G.open3_1680}), listed({TX(6850), Value(1.6), Value(56.0), Value(80.0), Value(0.0), G.snowy2_1681}), listed({TX(6839), Value(1.4), Value(130.0), Value(220.0), Value(0.0), G.day2_1679}), listed({TX(6795), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1680})})); Value{t127490}; }), ({ Obj* t127491 = object(16); copyInto(t127491, pass2_57865); t127491->put(NM(18), TX(6858)); t127491->put(NM(411), Value(false)); t127491->put(NM(342), listed({Value(104.0), Value(110.0), Value(82.0)})); t127491->put(NM(829), listed({listed({Value(112.0), Value(118.0), Value(84.0)}), listed({Value(98.0), Value(108.0), Value(74.0)})})); t127491->put(NM(1330), listed({Value(112.0), Value(114.0), Value(100.0)})); t127491->put(NM(871), Value(0.3)); t127491->put(NM(1339), Value(0.62)); t127491->put(NM(636), listed({Value(900.0), Value(1500.0), listed({Value(52.0), Value(72.0), Value(52.0)})})); t127491->put(NM(1768), ({ const Value t127492[] = {Value(0.09), Value(0.34), Value(60.0), Value(0.034)}; call(shape11_57862, undefined, t127492, uint32_t(4)); })); t127491->put(NM(396), ({ Obj* t127493 = object(3); copyInto(t127493, get(pass2_57865, NM(396), SITE(85903))); t127493->put(NM(399), listed({Value(1960.0), Value(2360.0)})); t127493->put(NM(408), listed({Value(2800.0), Value(700.0), Value(0.14)})); Value{t127493}; })); t127491->put(NM(428), listed({listed({TX(44), Value(3.0), Value(40.0), Value(120.0), Value(20.0), Value(60.0)}), listed({TX(45), Value(1.0), Value(120.0), Value(700.0)}), listed({TX(46), Value(2.0), Value(80.0), Value(300.0)})})); t127491->put(NM(434), listed({listed({TX(6748), Value(1300.0), Value(1750.0)}), listed({TX(6826), Value(360.0), Value(700.0)}), listed({TX(174), Value(430.0), Value(470.0)}), listed({TX(6810), Value(640.0), Value(1100.0)}), listed({TX(6827), Value(320.0), Value(640.0)}), listed({TX(6747), Value(340.0), Value(700.0)}), listed({TX(6749), Value(190.0), Value(420.0)}), listed({TX(6844), Value(300.0), Value(600.0)}), listed({TX(6845), Value(420.0), Value(760.0)}), listed({TX(6811), Value(760.0), Value(1200.0)}), listed({TX(6809), Value(260.0), Value(460.0)})})); t127491->put(NM(872), Value(function(w9258, "species", 3, {}, 2))); t127491->put(NM(1114), listed({listed({TX(6859), Value(5.0), Value(0.0), Value(0.0)}), listed({TX(6860), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6771), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6847), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6041), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6834), Value(2.4), Value(53.0), Value(66.0), Value(0.0), Value(function(w9259, "", 1, {}, 2))}), listed({TX(468), Value(1.6), Value(56.0), Value(130.0), Value(0.0), Value(function(w9260, "", 1, {}, 2))}), listed({TX(6861), Value(1.4), Value(54.0), Value(90.0), Value(0.0), G.open3_1680}), listed({TX(6060), Value(2.0), Value(56.0), Value(120.0), Value(0.0), Value(function(w9261, "", 1, {}, 2))}), listed({TX(6837), Value(0.8), Value(54.0), Value(60.0), Value(0.0), G.open3_1680}), listed({TX(6838), Value(1.4), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(6831), Value(1.0), Value(54.0), Value(60.0)}), listed({TX(1793), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(1791), Value(1.6), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(610), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6849), Value(2.0), Value(60.0), Value(110.0), Value(0.0), G.snowy2_1681}), listed({TX(6862), Value(1.2), Value(54.0), Value(58.0), Value(0.0), G.snowy2_1681}), listed({TX(6848), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1802), Value(0.8), Value(60.0), Value(110.0), Value(0.0), Value(function(w9262, "", 1, {}, 2))})})); t127491->put(NM(1413), listed({listed({TX(6795), Value(2.0), Value(0.0), Value(0.0), Value(1.0), G.open3_1680}), listed({TX(6855), Value(1.6), Value(54.0), Value(60.0), Value(0.0), G.open3_1680}), listed({TX(6841), Value(1.6), Value(58.0), Value(80.0), Value(0.0), G.open3_1680}), listed({TX(2819), Value(1.2), Value(0.0), Value(0.0), Value(1.0), G.open3_1680})})); Value{t127491}; }), ({ Obj* t127494 = object(7); copyInto(t127494, village_57864); t127494->put(NM(18), TX(6863)); t127494->put(NM(425), TX(1857)); t127494->put(NM(420), Value(6.0)); t127494->put(NM(434), listed({listed({TX(6864), Value(420.0), Value(760.0)}), listed({TX(6865), Value(110.0), Value(180.0)}), listed({TX(6866), Value(380.0), Value(700.0)}), listed({TX(6867), Value(420.0), Value(760.0)}), listed({TX(6865), Value(120.0), Value(220.0)}), listed({TX(1864), Value(150.0), Value(260.0)})})); t127494->put(NM(1114), listed({listed({TX(6763), Value(5.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1681}), listed({TX(6765), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6764), Value(3.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1681}), listed({TX(6769), Value(1.6), Value(0.0), Value(0.0), Value(0.0), Value(function(w9263, "", 1, {}, 2))}), listed({TX(6768), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1681}), listed({TX(6836), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1681}), listed({TX(6766), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1681}), listed({TX(6868), Value(1.2), Value(56.0), Value(62.0), Value(0.0), Value(function(w9264, "", 1, {}, 2))}), listed({TX(6770), Value(2.4), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6042), Value(2.0), Value(0.0), Value(0.0), Value(0.0), G.open3_1680}), listed({TX(6046), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6052), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1791), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6767), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.snowy2_1681}), listed({TX(2113), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6832), Value(0.8), Value(0.0), Value(0.0), Value(0.0), G.open3_1680})})); t127494->put(NM(1413), listed({listed({TX(2196), Value(1.6), Value(53.0), Value(56.0), Value(0.0), G.open3_1680}), listed({TX(6869), Value(1.4), Value(53.0), Value(56.0), Value(0.0), G.snowy2_1681}), listed({TX(1059), Value(1.0), Value(53.0), Value(56.0), Value(0.0), G.day2_1679}), listed({TX(6839), Value(1.0), Value(130.0), Value(200.0), Value(0.0), G.day2_1679})})); Value{t127494}; })});
}
// umbrella2 57846
Value w9270(const Call& c) { (void)c;     Value P14_57893 = c[0]; Value a2_57894 = c[1]; Value h4_57895 = c[2]; Value w_57896 = c[3]; Value q2_57897 = c[4]; 
(void)({ const Value t127507 = P14_57893; ({ const Value t127508[] = {listed({listed({listed({a2_57894, Value(0.0)}), listed({a2_57894, h4_57895})})}), get(P14_57893, NM(205), SITE(85929)), Value(1.0)}; invoke(t127507, NM(213), SITE(85930), t127508, uint32_t(3)); }); });
(void)({ const Value t127509 = P14_57893; ({ const Value t127510[] = {listed({listed({Value((num(a2_57894) - num(w_57896))), Value((num(h4_57895) - 0.5))}), listed({Value((num(a2_57894) - (num(w_57896) * 0.5))), Value((num(h4_57895) - 0.05))}), listed({a2_57894, add(h4_57895, Value(0.15))}), listed({add(a2_57894, Value((num(w_57896) * 0.5))), Value((num(h4_57895) - 0.05))}), listed({add(a2_57894, w_57896), Value((num(h4_57895) - 0.5))})}), q2_57897}; invoke(t127509, NM(211), SITE(85931), t127510, uint32_t(2)); }); });
return undefined;
}
// function 58058
Value w9291(const Call& c) { (void)c;   const Value K_58018 = c.fn->held_()[0]; const Value q2_58019 = c.fn->held_()[1];  Value X_58024 = c[0]; 
return ({ const Value t127800 = get(K_58018, NM(63), SITE(86084)); ({ const Value t127801[] = {X_58024, get(q2_58019, NM(88), SITE(86085))}; invoke(t127800, NM(6), SITE(86086), t127801, uint32_t(2)); }); });
}
// function 58711
Value w9348(const Call& c) { (void)c;   const Value dx_58265 = c.fn->held_()[0];  Value __58266 = c[0]; Value k_58267 = c[1]; Value a2_58268 = c[2]; 
Value n3_58269 = ({ const Value t128367 = ({ const Value t128366 = ({ const Value t128364 = a2_58268; ({ const Value t128365[] = {regex(TX(6231), "g")}; invoke(t128364, NM(1026), SITE(86431), t128365, uint32_t(1)); }); }); truthy(t128366) ? t128366 : Value(array()); }); ({ const Value t128368[] = {global(NM(1024), SITE(86432))}; invoke(t128367, NM(41), SITE(86433), t128368, uint32_t(1)); }); });
(void)({ const Value t128369 = n3_58269; ({ const Value t128370[] = {Value(function(w9349, "", 2, {k_58267, dx_58265, n3_58269}, 2))}; invoke(t128369, NM(12), SITE(86434), t128370, uint32_t(1)); }); });
return add(k_58267, ({ const Value t128371 = n3_58269; ({ const Value t128372[] = {TX(190)}; invoke(t128371, NM(42), SITE(86435), t128372, uint32_t(1)); }); }));
}
// box 58784
Value w9362(const Call& c) { (void)c; Value self = c.self;    Value a2_58302 = c[0]; Value b_58303 = c[1]; Value w_58304 = c[2]; Value h4_58305 = c[3]; Value f3_58306 = c[4]; Value s2_58307 = c[5]; 
(void)({ const Value t128428 = self; ({ const Value t128429[] = {listed({listed({a2_58302, b_58303}), listed({add(a2_58302, w_58304), b_58303}), listed({add(a2_58302, w_58304), add(b_58303, h4_58305)}), listed({a2_58302, add(b_58303, h4_58305)})}), f3_58306, s2_58307}; invoke(t128428, NM(211), SITE(86471), t128429, uint32_t(3)); }); });
return undefined;
}
// planes 59631
Value w9418(const Call& c) { Globals& G = *now_; (void)c;     Value K_58644 = c[0]; Value i_58645 = c[1]; Value T4_58646 = c[2]; 
const Value t129265 = T4_58646; needObject(t129265); Value r_58647 = get(t129265, NM(108), SITE(86928)); double n3_58648 = 6.0; Value white2_58649 = ({ const Value t129266 = T4_58646; ({ const Value t129267[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t129266, NM(206), SITE(86929), t129267, uint32_t(1)); }); });
(void)({ const double t129268 = 0.8; set(get(K_58644, NM(110), SITE(86930)), NM(144), Value(t129268), SITE(86931)); t129268; });
{ double j_58650 = 0.0;
for (; (j_58650 < n3_58648); (j_58650 = (j_58650 + 1.0))) {
{
Value P14_58651 = ({ const Value t129270[] = {K_58644, ({ Value t129274 = ({ Value t129272 = get(T4_58646, NM(90), SITE(86932)); add(t129272, Value(({ double t129271 = ((j_58650 - (n3_58648 / 2.0)) * 52.0); (t129271 * num(get(T4_58646, NM(200), SITE(86933)))); }))); }); add(t129274, Value((6.0 * num(({ const Value t129273[] = {Value(j_58650)}; call(r_58647, undefined, t129273, uint32_t(1)); }))))); }), ({ Value t129276 = get(T4_58646, NM(33), SITE(86934)); add(t129276, Value(({ double t129275 = (double(i32(j_58650) & i32(1.0)) * 1.6); (t129275 * num(get(T4_58646, NM(200), SITE(86935)))); }))); }), Value(({ Value t129277 = get(T4_58646, NM(200), SITE(86936)); (num(t129277) * (truthy(double(i32(j_58650) & i32(1.0))) ? 1.06 : 0.98)); })), get(T4_58646, NM(204), SITE(86937))}; call(G.pen4_1730, undefined, t129270, uint32_t(5)); }); double big3_58652 = (less(({ const Value t129278[] = {Value((20.0 + j_58650))}; call(r_58647, undefined, t129278, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t129279 = P14_58651; ({ const Value t129280[] = {listed({listed({f9419((-3.0), 0.0, big3_58652), f9419((-3.0), 2.2, big3_58652)}), listed({f9419(3.0, 0.0, big3_58652), f9419(3.0, 2.2, big3_58652)}), listed({f9419(14.0, 0.0, big3_58652), f9419(14.0, 2.2, big3_58652)})}), get(T4_58646, NM(204), SITE(86938)), Value(0.9)}; invoke(t129279, NM(213), SITE(86939), t129280, uint32_t(3)); }); });
(void)({ const Value t129281 = P14_58651; ({ const Value t129282[] = {listed({f9419((-19.0), 5.6, big3_58652), f9419((-24.0), 13.0, big3_58652), f9419((-20.4), 13.0, big3_58652), f9419((-14.0), 6.0, big3_58652)}), ({ const Value t129283 = T4_58646; ({ const Value t129284[] = {({ Value t129286 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t129286, double(i32((num(({ const Value t129285[] = {Value((30.0 + j_58650))}; call(r_58647, undefined, t129285, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t129283, NM(206), SITE(86940), t129284, uint32_t(1)); }); })}; invoke(t129281, NM(211), SITE(86941), t129282, uint32_t(2)); }); });
(void)({ const Value t129287 = P14_58651; ({ const Value t129288[] = {listed({f9419((-21.0), 5.4, big3_58652), f9419((-15.0), 6.0, big3_58652), f9419(15.0, 6.0, big3_58652), f9419(18.4, 4.8, big3_58652), f9419(19.6, 3.6, big3_58652), f9419(17.0, 2.4, big3_58652), f9419((-9.0), 2.2, big3_58652)}), white2_58649}; invoke(t129287, NM(211), SITE(86942), t129288, uint32_t(2)); }); });
(void)({ const Value t129289 = P14_58651; ({ const Value t129290[] = {listed({f9419((-20.0), 5.2, big3_58652), f9419((-25.0), 6.2, big3_58652), f9419((-23.0), 6.4, big3_58652), f9419((-15.0), 5.4, big3_58652)}), white2_58649}; invoke(t129289, NM(211), SITE(86943), t129290, uint32_t(2)); }); });
(void)({ const Value t129291 = P14_58651; ({ const Value t129292[] = {listed({f9419(4.0, 3.0, big3_58652), f9419((-7.0), 2.4, big3_58652), f9419((-9.6), 2.5, big3_58652), f9419((-2.0), 3.2, big3_58652)}), ({ const Value t129293 = T4_58646; ({ const Value t129294[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t129293, NM(206), SITE(86944), t129294, uint32_t(1)); }); })}; invoke(t129291, NM(211), SITE(86945), t129292, uint32_t(2)); }); });
(void)({ const Value t129295 = P14_58651; ({ const Value t129296[] = {Value(((-1.4) * big3_58652)), Value((1.1 * big3_58652)), Value((3.4 * big3_58652)), Value((1.3 * big3_58652)), ({ const Value t129297 = T4_58646; ({ const Value t129298[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t129297, NM(206), SITE(86946), t129298, uint32_t(1)); }); })}; invoke(t129295, NM(212), SITE(86947), t129296, uint32_t(5)); }); });
if (less(get(T4_58646, NM(200), SITE(86948)), Value(0.8), 1)) {
{
(void)({ Value t129302 = get(K_58644, NM(110), SITE(86950)); ({ const Value t129301 = ({ const Value t129299 = K_58644; ({ const Value t129300[] = {G.BLACK8_1725, Value(0.34)}; invoke(t129299, NM(198), SITE(86949), t129300, uint32_t(2)); }); }); set(t129302, NM(49), t129301, SITE(86951)); t129301; }); });
{ double e_58656 = (-10.0);
for (; (e_58656 < 14.0); (void)(e_58656 = (e_58656 + 1.7))) {
(void)({ const Value t129304 = get(K_58644, NM(110), SITE(86952)); ({ const Value t129305[] = {({ const Value t129306 = P14_58651; ({ const Value t129307[] = {Value((e_58656 * big3_58652))}; invoke(t129306, NM(90), SITE(86953), t129307, uint32_t(1)); }); }), ({ const Value t129308 = P14_58651; ({ const Value t129309[] = {Value((4.8 * big3_58652))}; invoke(t129308, NM(207), SITE(86954), t129309, uint32_t(1)); }); }), Value((0.8 * num(get(P14_58651, NM(200), SITE(86955))))), Value((0.7 * num(get(P14_58651, NM(200), SITE(86956)))))}; invoke(t129304, NM(243), SITE(86957), t129305, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// Y 60495
Value w9509(const Call& c) { (void)c;   const Value P14_59148 = c.fn->held_()[0];  Value b_59158 = c[0]; 
return ({ const Value t130934 = P14_59148; ({ const Value t130935[] = {add(b_59158, Value(0.2))}; invoke(t130934, NM(207), SITE(88064), t130935, uint32_t(1)); }); });
}
// group5 60599
Value w9536(const Call& c) { (void)c;     Value l_59292 = c[0]; 
return ({ const Value t131100 = global(NM(2), SITE(88123)); ({ const Value t131101[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {l_59292})}; invoke(t131100, NM(406), SITE(88124), t131101, uint32_t(2)); }); });
}
// utah 60631
Value w9541(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59321 = c[0]; 
Value l_59322 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_59323 = 0.0;
for (; (e_59323 <= 16.0); (e_59323 = (e_59323 + 1.0))) {
{
double a2_59324 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_59323 / 16.0)))); double r_59325 = (0.8 + (0.3 * num(({ const Value t131142[] = {s2_59321, Value(e_59323)}; call(G.hash_29, undefined, t131142, uint32_t(2)); }))));
(void)({ const Value t131143 = l_59322; ({ const Value t131144[] = {listed({Value(((std::cos(a2_59324) * 0.42) * r_59325)), Value((0.52 + ((std::sin(a2_59324) * 0.48) * r_59325)))})}; invoke(t131143, NM(5), SITE(88133), t131144, uint32_t(1)); }); });
}
} }
(void)({ const Value t131145 = l_59322; ({ const Value t131146[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t131145, NM(5), SITE(88134), t131146, uint32_t(2)); }); });
return l_59322;
}
// castlepark 62850
Value w9694(const Call& c) { Globals& G = *now_; (void)c;     Value K_59971 = c[0]; Value i_59972 = c[1]; Value T4_59973 = c[2]; 
Value P14_59974 = ({ const Value t132488[] = {K_59971, T4_59973}; call(G.kit3_1879, undefined, t132488, uint32_t(2)); }); Value W8_59975 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t132489 = P14_59974; ({ const Value t132490[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W8_59975}; invoke(t132489, NM(212), SITE(88926), t132490, uint32_t(5)); }); });
(void)({ const Value t132491 = P14_59974; ({ const Value t132492[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_59972, NM(86), SITE(88927))}; invoke(t132491, NM(222), SITE(88928), t132492, uint32_t(9)); }); });
for (Walk t132493(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t132493.next();) { const Value t132494 = listOf(t132493.now()); Value a2_59980 = element(t132494, 0.0); Value w_59981 = element(t132494, 1.0); Value h4_59982 = element(t132494, 2.0); Value q2_59983 = element(t132494, 3.0);
{
(void)({ const Value t132495 = P14_59974; ({ const Value t132496[] = {a2_59980, Value((-20.0)), w_59981, add(h4_59982, Value(20.0)), W8_59975}; invoke(t132495, NM(212), SITE(88929), t132496, uint32_t(5)); }); });
(void)({ const Value t132497 = P14_59974; ({ const Value t132498[] = {add(a2_59980, Value((num(w_59981) * 0.66))), Value(0.0), Value((num(w_59981) * 0.34)), h4_59982, Value(0.14)}; invoke(t132497, NM(219), SITE(88930), t132498, uint32_t(5)); }); });
(void)({ const Value t132499 = P14_59974; ({ const Value t132500[] = {add(a2_59980, Value((num(w_59981) * 0.3))), Value((num(h4_59982) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_59981) * 0.4)), Value(4.0), add(get(i_59972, NM(86), SITE(88931)), a2_59980), made(SHAPE(423), {Value(1.0)})}; invoke(t132499, NM(222), SITE(88932), t132500, uint32_t(10)); }); });
(void)({ const Value t132501 = P14_59974; ({ const Value t132502[] = {Value((num(a2_59980) - 0.7)), Value((num(h4_59982) - 1.4)), add(w_59981, Value(1.4)), Value(1.6), W8_59975}; invoke(t132501, NM(212), SITE(88933), t132502, uint32_t(5)); }); });
(void)({ const Value t132503 = P14_59974; ({ const Value t132504[] = {listed({listed({Value((num(a2_59980) - 1.0)), h4_59982}), listed({add(a2_59980, Value((num(w_59981) / 2.0))), add(h4_59982, Value(17.0))}), listed({add(add(a2_59980, w_59981), Value(1.0)), h4_59982})}), q2_59983}; invoke(t132503, NM(211), SITE(88934), t132504, uint32_t(2)); }); });
(void)({ const Value t132505 = P14_59974; ({ const Value t132506[] = {listed({listed({a2_59980, Value(0.0)}), listed({a2_59980, h4_59982}), listed({add(a2_59980, w_59981), h4_59982}), listed({add(a2_59980, w_59981), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t132505, NM(220), SITE(88935), t132506, uint32_t(3)); }); });
}
}
Value l_59977 = Value(array()); Value s2_59978 = Value(array());
{ double a2_59985 = (-64.0);
for (; (a2_59985 <= 64.0); (void)(a2_59985 = (a2_59985 + 2.0))) {
(void)({ const Value t132508 = l_59977; ({ const Value t132509[] = {listed({Value(a2_59985), Value(f9695(a2_59985))})}; invoke(t132508, NM(5), SITE(88936), t132509, uint32_t(1)); }); });
} }
{ double a2_59986 = (-64.0);
for (; (a2_59986 <= 64.0); (void)(a2_59986 = (a2_59986 + 6.0))) {
(void)({ const Value t132511 = s2_59978; ({ const Value t132512[] = {listed({listed({Value(a2_59986), Value((-10.0))}), listed({Value(a2_59986), Value(f9695(a2_59986))})})}; invoke(t132511, NM(5), SITE(88937), t132512, uint32_t(1)); }); });
} }
(void)({ const Value t132513 = P14_59974; ({ const Value t132514[] = {s2_59978, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t132513, NM(213), SITE(88938), t132514, uint32_t(3)); }); });
(void)({ const Value t132515 = P14_59974; ({ const Value t132516[] = {listed({l_59977}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P14_59974, NM(200), SITE(88939))))))}; invoke(t132515, NM(213), SITE(88940), t132516, uint32_t(3)); }); });
Value X_59979 = ({ const Value t132517[] = {K_59971, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_281, undefined, t132517, uint32_t(5)); });
{ double e_59987 = 0.0;
for (; (e_59987 < 5.0); (e_59987 = (e_59987 + 1.0))) {
{
double a2_59988 = (num(X_59979) - (e_59987 * 2.6));
if ((std::fabs(a2_59988) < 63.0)) {
(void)({ const Value t132519 = P14_59974; ({ const Value t132520[] = {Value(a2_59988), Value((f9695(a2_59988) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t132519, NM(212), SITE(88941), t132520, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// oldlodge 63265
Value w9728(const Call& c) { Globals& G = *now_; (void)c;     Value K_60182 = c[0]; Value i_60183 = c[1]; Value T4_60184 = c[2]; 
Value o_60185 = ({ const Value t133191[] = {K_60182, i_60183, T4_60184, Value(18.0)}; call(G.across_1609, undefined, t133191, uint32_t(4)); });
if (!truthy(o_60185)) {
return undefined;
}
Value P14_60186 = ({ const Value t133192[] = {K_60182, get(o_60185, NM(809), SITE(89388)), made(SHAPE(1195), {Value(Jmax(1.0, (0.9 / num(get(get(o_60185, NM(809), SITE(89389)), NM(200), SITE(89390)))))), Value((less(({ const Value t133193 = T4_60184; ({ const Value t133194[] = {Value(1.0)}; invoke(t133193, NM(108), SITE(89391), t133194, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133192, uint32_t(3)); }); Value wood4_60187 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t133195(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t133195.next();) { const Value t133196 = listOf(t133195.now()); Value a2_60188 = element(t133196, 0.0); Value w_60189 = element(t133196, 1.0); Value h4_60190 = element(t133196, 2.0);
{
(void)({ const Value t133197 = P14_60186; ({ const Value t133198[] = {a2_60188, Value((-1.0)), w_60189, h4_60190, Value(8.0), wood4_60187, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t133197, NM(133), SITE(89392), t133198, uint32_t(9)); }); });
(void)({ const Value t133199 = P14_60186; ({ const Value t133200[] = {add(a2_60188, Value(2.0)), Value(1.4), Value(double(i32((num(w_60189) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_60183, NM(86), SITE(89393)), a2_60188)}; invoke(t133199, NM(222), SITE(89394), t133200, uint32_t(9)); }); });
}
}
for (Walk t133201(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t133201.next();) { Value a2_60191 = t133201.now();
{
(void)({ const Value t133202 = P14_60186; ({ const Value t133203[] = {a2_60191, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t133202, NM(212), SITE(89395), t133203, uint32_t(5)); }); });
if (less(get(get(K_60182, NM(102), SITE(89396)), NM(84), SITE(89397)), Value(8.0), 0)) {
(void)({ const Value t133204 = P14_60186; ({ const Value t133205[] = {add(a2_60191, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t133204, NM(228), SITE(89398), t133205, uint32_t(7)); }); });
}
}
}
(void)({ const Value t133206 = P14_60186; ({ const Value t133207[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t133206, NM(212), SITE(89399), t133207, uint32_t(5)); }); });
{ double e_60192 = 0.0;
for (; (e_60192 < 9.0); (e_60192 = (e_60192 + 1.0))) {
(void)({ const Value t133209 = P14_60186; ({ const Value t133210[] = {Value(((-66.0) + (e_60192 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t133211[] = {get(i_60183, NM(86), SITE(89400)), Value(e_60192)}; call(G.hash_29, undefined, t133211, uint32_t(2)); }))))), TX(92), Value(e_60192)}; invoke(t133209, NM(229), SITE(89401), t133210, uint32_t(5)); }); });
} }
(void)({ const Value t133212 = P14_60186; ({ const Value t133213[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t133212, NM(212), SITE(89402), t133213, uint32_t(5)); }); });
(void)({ const Value t133214[] = {K_60182, P14_60186, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_286, undefined, t133214, uint32_t(6)); });
return undefined;
}
// function 65088
Value w9940(const Call& c) { (void)c;   const Value z_61366 = c.fn->held_()[0]; const Value K_61364 = c.fn->held_()[1];  Value X_61373 = c[0]; 
return (less(z_61366, Value(52.0), 0) ? ({ const Value t136176 = get(K_61364, NM(101), SITE(91248)); ({ const Value t136177[] = {X_61373}; invoke(t136176, NM(344), SITE(91249), t136177, uint32_t(1)); }); }) : ({ const Value t136178 = get(K_61364, NM(63), SITE(91250)); ({ const Value t136179[] = {X_61373, z_61366}; invoke(t136178, NM(6), SITE(91251), t136179, uint32_t(2)); }); }));
}
// pool2 65119
Value w9949(const Call& c) { (void)c;     Value K_61420 = c[0]; Value P14_61421 = c[1]; Value a2_61422 = c[2]; Value w_61423 = c[3]; Value t136223 = c[4]; if (t136223.undef()) t136223 = Value(0.5); Value y_61424 = t136223; 
(void)({ const Value t136224 = P14_61421; ({ const Value t136225[] = {Value((num(a2_61422) - 0.6)), Value((-1.4)), add(w_61423, Value(1.2)), Value(1.9), listed({Value(206.0), Value(194.0), Value(172.0)})}; invoke(t136224, NM(212), SITE(91274), t136225, uint32_t(5)); }); });
(void)({ const Value t136226 = P14_61421; ({ const Value t136227[] = {listed({listed({a2_61422, y_61424}), listed({add(a2_61422, Value(1.4)), add(y_61424, Value(0.7))}), listed({Value((num(add(a2_61422, w_61423)) - 1.4)), add(y_61424, Value(0.7))}), listed({add(a2_61422, w_61423), y_61424})}), ({ const Value t136228 = K_61420; ({ const Value t136229[] = {({ const Value t136230 = K_61420; ({ const Value t136231[] = {({ const Value t136232 = K_61420; ({ const Value t136233[] = {get(get(K_61420, NM(154), SITE(91275)), NM(246), SITE(91276)), ({ const Value t136234 = get(K_61420, NM(154), SITE(91277)); ({ const Value t136235[] = {listed({Value(70.0), Value(140.0), Value(160.0)})}; invoke(t136234, NM(237), SITE(91278), t136235, uint32_t(1)); }); }), Value(0.4)}; invoke(t136232, NM(199), SITE(91279), t136233, uint32_t(3)); }); }), get(get(K_61420, NM(154), SITE(91280)), NM(63), SITE(91281)), Value(0.2)}; invoke(t136230, NM(199), SITE(91282), t136231, uint32_t(3)); }); })}; invoke(t136228, NM(198), SITE(91283), t136229, uint32_t(1)); }); }), Value(false)}; invoke(t136226, NM(211), SITE(91284), t136227, uint32_t(3)); }); });
return undefined;
}
// wide2 67514
Value w10202(const Call& c) { (void)c;     Value K_62666 = c[0]; Value i_62667 = c[1]; Value a2_62668 = c[2]; Value b_62669 = c[3]; 
return Value((({ Value t139096 = ({ const Value t139094 = K_62666; ({ const Value t139095[] = {add(get(i_62667, NM(64), SITE(92891)), b_62669), get(i_62667, NM(88), SITE(92892))}; invoke(t139094, NM(268), SITE(92893), t139095, uint32_t(2)); }); }); less(t139096, Value((num(get(get(K_62666, NM(212), SITE(92894)), NM(0), SITE(92895))) - 40.0)), 1); }) && ({ Value t139099 = ({ const Value t139097 = K_62666; ({ const Value t139098[] = {add(get(i_62667, NM(64), SITE(92896)), a2_62668), get(i_62667, NM(88), SITE(92897))}; invoke(t139097, NM(268), SITE(92898), t139098, uint32_t(2)); }); }); less(t139099, add(get(K_62666, NM(272), SITE(92899)), Value(40.0)), 0); })));
}
// ricedry 71401
Value w10531(const Call& c) { Globals& G = *now_; (void)c;     Value K_64587 = c[0]; Value q2_64588 = c[1]; Value T4_64589 = c[2]; 
double z_64590 = (num(get(K_64587, NM(1451), SITE(96485))) - 0.2); const Value t144671 = K_64587; needObject(t144671); Value c2_64591 = get(t144671, NM(110), SITE(96486)); Value css11_64592 = get(t144671, NM(198), SITE(96487)); double w_64593 = (7.0 + (5.0 * num(({ const Value t144672 = T4_64589; ({ const Value t144673[] = {Value(1.0)}; invoke(t144672, NM(108), SITE(96488), t144673, uint32_t(1)); }); })))); double a2_64594 = (num(get(q2_64588, NM(64), SITE(96489))) - w_64593); Value b_64595 = add(get(q2_64588, NM(64), SITE(96490)), Value(w_64593));
(void)({ const Value t144674 = c2_64591; invoke(t144674, NM(141), SITE(96491), nullptr, uint32_t(0)); });
{ double e_64598 = 0.0;
for (; (e_64598 <= 10.0); (e_64598 = (e_64598 + 1.0))) {
{
Value X_64599 = ({ const Value t144676[] = {Value(a2_64594), b_64595, Value((e_64598 / 10.0))}; call(G.mix_26, undefined, t144676, uint32_t(3)); });
(void)({ const Value t144677 = c2_64591; ({ const Value t144678[] = {({ const Value t144679 = K_64587; ({ const Value t144680[] = {X_64599, Value((z_64590 + 2.2))}; invoke(t144679, NM(268), SITE(96492), t144680, uint32_t(2)); }); }), ({ const Value t144681 = K_64587; ({ const Value t144682[] = {f10532(X_64599, K_64587), Value((z_64590 + 2.2))}; invoke(t144681, NM(269), SITE(96493), t144682, uint32_t(2)); }); })}; invoke(t144677, NM(147), SITE(96494), t144678, uint32_t(2)); }); });
}
} }
{ double e_64600 = 10.0;
for (; (e_64600 >= 0.0); (e_64600 = (e_64600 - 1.0))) {
{
Value X_64601 = ({ const Value t144684[] = {Value(a2_64594), b_64595, Value((e_64600 / 10.0))}; call(G.mix_26, undefined, t144684, uint32_t(3)); });
(void)({ const Value t144685 = c2_64591; ({ const Value t144686[] = {({ const Value t144687 = K_64587; ({ const Value t144688[] = {X_64601, Value(z_64590)}; invoke(t144687, NM(268), SITE(96495), t144688, uint32_t(2)); }); }), ({ const Value t144689 = K_64587; ({ const Value t144690[] = {f10532(X_64601, K_64587), Value(z_64590)}; invoke(t144689, NM(269), SITE(96496), t144690, uint32_t(2)); }); })}; invoke(t144685, NM(147), SITE(96497), t144686, uint32_t(2)); }); });
}
} }
(void)({ const Value t144691 = c2_64591; invoke(t144691, NM(146), SITE(96498), nullptr, uint32_t(0)); });
(void)({ const Value t144697 = ({ const Value t144692[] = {({ const Value t144693 = K_64587; ({ const Value t144694[] = {({ const Value t144695 = get(K_64587, NM(154), SITE(96499)); ({ const Value t144696[] = {listed({Value(222.0), Value(188.0), Value(104.0)})}; invoke(t144695, NM(237), SITE(96500), t144696, uint32_t(1)); }); }), get(get(K_64587, NM(154), SITE(96501)), NM(63), SITE(96502)), Value(0.08)}; invoke(t144693, NM(199), SITE(96503), t144694, uint32_t(3)); }); })}; call(css11_64592, undefined, t144692, uint32_t(1)); }); set(c2_64591, NM(49), t144697, SITE(96504)); t144697; });
(void)({ const Value t144698 = c2_64591; invoke(t144698, NM(143), SITE(96505), nullptr, uint32_t(0)); });
(void)({ const Value t144700 = ({ const Value t144699[] = {get(K_64587, NM(204), SITE(96506)), Value(0.4)}; call(css11_64592, undefined, t144699, uint32_t(2)); }); set(c2_64591, NM(140), t144700, SITE(96507)); t144700; });
(void)({ const double t144701 = 0.8; set(c2_64591, NM(144), Value(t144701), SITE(96508)); t144701; });
(void)({ const Value t144702 = c2_64591; invoke(t144702, NM(145), SITE(96509), nullptr, uint32_t(0)); });
(void)({ const Value t144703 = c2_64591; invoke(t144703, NM(141), SITE(96510), nullptr, uint32_t(0)); });
{ double e_64602 = 1.0;
for (; (e_64602 < 6.0); (e_64602 = (e_64602 + 1.0))) {
{
double zz_64603 = (z_64590 + ((2.2 * e_64602) / 6.0));
(void)({ const Value t144705 = c2_64591; ({ const Value t144706[] = {({ const Value t144707 = K_64587; ({ const Value t144708[] = {Value((a2_64594 + 0.4)), Value(zz_64603)}; invoke(t144707, NM(268), SITE(96511), t144708, uint32_t(2)); }); }), ({ const Value t144709 = K_64587; ({ const Value t144710[] = {f10532(Value(a2_64594), K_64587), Value(zz_64603)}; invoke(t144709, NM(269), SITE(96512), t144710, uint32_t(2)); }); })}; invoke(t144705, NM(148), SITE(96513), t144706, uint32_t(2)); }); });
(void)({ const Value t144711 = c2_64591; ({ const Value t144712[] = {({ const Value t144713 = K_64587; ({ const Value t144714[] = {Value((num(b_64595) - 0.4)), Value(zz_64603)}; invoke(t144713, NM(268), SITE(96514), t144714, uint32_t(2)); }); }), ({ const Value t144715 = K_64587; ({ const Value t144716[] = {f10532(b_64595, K_64587), Value(zz_64603)}; invoke(t144715, NM(269), SITE(96515), t144716, uint32_t(2)); }); })}; invoke(t144711, NM(147), SITE(96516), t144712, uint32_t(2)); }); });
}
} }
(void)({ const Value t144720 = ({ const Value t144717[] = {({ const Value t144718 = get(K_64587, NM(154), SITE(96517)); ({ const Value t144719[] = {listed({Value(176.0), Value(138.0), Value(66.0)})}; invoke(t144718, NM(237), SITE(96518), t144719, uint32_t(1)); }); }), Value(0.5)}; call(css11_64592, undefined, t144717, uint32_t(2)); }); set(c2_64591, NM(140), t144720, SITE(96519)); t144720; });
(void)({ const double t144721 = 0.7; set(c2_64591, NM(144), Value(t144721), SITE(96520)); t144721; });
(void)({ const Value t144722 = c2_64591; invoke(t144722, NM(145), SITE(96521), nullptr, uint32_t(0)); });
(void)({ const Value t144723[] = {K_64587, ({ Value t144724 = get(q2_64588, NM(64), SITE(96522)); add(t144724, Value(((w_64593 - 1.0) * std::sin((num(get(K_64587, NM(105), SITE(96523))) * 0.08))))); }), Value((z_64590 + 1.4)), get(q2_64588, NM(92), SITE(96524)), made(SHAPE(1683), {Value((num(get(K_64587, NM(105), SITE(96525))) * 1.8)), Value(((std::cos((num(get(K_64587, NM(105), SITE(96526))) * 0.08)) > 0.0) ? 1.0 : (-1.0))), TX(616)})}; call(G.farmer_2121, undefined, t144723, uint32_t(5)); });
return undefined;
}
// B3 71965
Value w10566(const Call& c) { (void)c;     Value w_64845 = c[0]; Value d_64846 = c[1]; Value h4_64847 = c[2]; Value m3_64848 = restArgs(c, 3); 
return made(SHAPE(1691), {listed({w_64845, d_64846, h4_64847}), m3_64848});
}
// lakes 73858
Value w10694(const Call& c) { (void)c;     Value sd_65809 = c[0]; Value X_65810 = c[1]; 
double G15_65811 = 8600.0; double i_65812 = std::floor((num(X_65810) / G15_65811));
return ({ const Value t148112 = ({ const Value t148110 = listed({Value((i_65812 - 1.0)), Value(i_65812), Value((i_65812 + 1.0))}); ({ const Value t148111[] = {Value(function(w10695, "", 1, {sd_65809}, 2))}; invoke(t148110, NM(4), SITE(98657), t148111, uint32_t(1)); }); }); ({ const Value t148113[] = {Value(function(w10696, "", 1, {sd_65809, Value(G15_65811)}, 2))}; invoke(t148112, NM(41), SITE(98658), t148113, uint32_t(1)); }); });
}
// rockart 74884
Value w10766(const Call& c) { Globals& G = *now_; (void)c;     Value K_66331 = c[0]; Value i_66332 = c[1]; Value T4_66333 = c[2]; 
const Value t149693 = T4_66333; needObject(t149693); Value r_66334 = get(t149693, NM(108), SITE(99533)); Value P14_66335 = ({ const Value t149694[] = {K_66331, T4_66333, ({ const Value t149695[] = {T4_66333}; call(G.flip_2189, undefined, t149695, uint32_t(1)); }), Value(2.0)}; call(G.P02_2186, undefined, t149694, uint32_t(4)); }); Value st4_66336 = ({ const Value t149696 = T4_66333; ({ const Value t149697[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t149696, NM(206), SITE(99534), t149697, uint32_t(1)); }); }); Value ochre_66337 = ({ const Value t149698 = T4_66333; ({ const Value t149699[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t149698, NM(206), SITE(99535), t149699, uint32_t(1)); }); });
(void)({ const Value t149700 = P14_66335; ({ const Value t149701[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t149702 = T4_66333; ({ const Value t149703[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t149702, NM(206), SITE(99536), t149703, uint32_t(1)); }); })}; invoke(t149700, NM(211), SITE(99537), t149701, uint32_t(2)); }); });
(void)({ const Value t149704 = P14_66335; ({ const Value t149705[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_66336}; invoke(t149704, NM(211), SITE(99538), t149705, uint32_t(2)); }); });
(void)({ const Value t149706 = P14_66335; ({ const Value t149707[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t149708 = T4_66333; ({ const Value t149709[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t149708, NM(206), SITE(99539), t149709, uint32_t(1)); }); })}; invoke(t149706, NM(211), SITE(99540), t149707, uint32_t(2)); }); });
(void)({ const Value t149710 = P14_66335; ({ const Value t149711[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t149712[] = {K_66331, Value(0.4)}; call(G.shade6_2188, undefined, t149712, uint32_t(2)); }), Value(false)}; invoke(t149710, NM(211), SITE(99541), t149711, uint32_t(3)); }); });
{ double e_66338 = 0.0;
for (; (e_66338 < 4.0); (e_66338 = (e_66338 + 1.0))) {
{
double a2_66339 = ((-9.6) + (e_66338 * 4.4)); double y_66340 = (2.2 + (0.5 * num(({ const Value t149714[] = {Value(e_66338)}; call(r_66334, undefined, t149714, uint32_t(1)); }))));
(void)({ const Value t149715 = P14_66335; ({ const Value t149716[] = {listed({listed({Value((a2_66339 - 1.0)), Value(y_66340)}), listed({Value((a2_66339 - 0.9)), Value((y_66340 + 0.7)), Value((0.0 + a2_66339)), Value((y_66340 + 0.7))}), listed({Value((a2_66339 + 0.7)), Value((y_66340 + 0.8)), Value((a2_66339 + 1.0)), Value((y_66340 + 1.2))}), listed({Value((a2_66339 + 1.4)), Value((y_66340 + 1.0)), Value((a2_66339 + 1.0)), Value((y_66340 + 0.8))}), listed({Value((a2_66339 + 0.8)), Value((y_66340 + 0.2)), Value((a2_66339 + 0.7)), Value(y_66340)})}), ochre_66337}; invoke(t149715, NM(461), SITE(99542), t149716, uint32_t(2)); }); });
(void)({ const Value t149717 = P14_66335; ({ const Value t149718[] = {listed({listed({listed({Value((a2_66339 - 0.8)), Value(y_66340)}), listed({Value((a2_66339 - 0.9)), Value((y_66340 - 0.8))})}), listed({listed({Value((a2_66339 - 0.6)), Value(y_66340)}), listed({Value((a2_66339 - 0.5)), Value((y_66340 - 0.8))})}), listed({listed({Value((a2_66339 + 0.5)), Value(y_66340)}), listed({Value((a2_66339 + 0.4)), Value((y_66340 - 0.8))})}), listed({listed({Value((a2_66339 + 0.7)), Value(y_66340)}), listed({Value((a2_66339 + 0.8)), Value((y_66340 - 0.8))})}), listed({listed({Value((a2_66339 + 1.1)), Value((y_66340 + 1.2))}), listed({Value((a2_66339 + 0.8)), Value((y_66340 + 1.7))})})}), ochre_66337, Value(Jmax(1.0, (0.1 * num(get(T4_66333, NM(200), SITE(99543))))))}; invoke(t149717, NM(213), SITE(99544), t149718, uint32_t(3)); }); });
}
} }
{ double e_66341 = 0.0;
for (; (e_66341 < 3.0); (e_66341 = (e_66341 + 1.0))) {
{
double a2_66342 = (9.0 + e_66341);
(void)({ const Value t149720 = P14_66335; ({ const Value t149721[] = {listed({listed({listed({Value(a2_66342), Value(1.2)}), listed({Value((a2_66342 + 0.2)), Value(1.9)}), listed({Value((a2_66342 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_66342 + 0.2)), Value(1.9)}), listed({Value((a2_66342 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_66342 - 0.3)), Value(2.2)}), listed({Value((a2_66342 + 0.9)), Value(2.4)})})}), ochre_66337, Value(Jmax(1.0, (0.1 * num(get(T4_66333, NM(200), SITE(99545))))))}; invoke(t149720, NM(213), SITE(99546), t149721, uint32_t(3)); }); });
}
} }
{ double e_66343 = 0.0;
for (; (e_66343 < 5.0); (e_66343 = (e_66343 + 1.0))) {
(void)({ const Value t149723 = P14_66335; ({ const Value t149724[] = {({ const Value t149725[] = {({ Value t149726 = get(i_66332, NM(86), SITE(99547)); add(t149726, Value(e_66343)); }), Value(((-21.0) + (e_66343 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2092, undefined, t149725, uint32_t(7)); }), ({ const Value t149727 = T4_66333; ({ const Value t149728[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t149727, NM(206), SITE(99548), t149728, uint32_t(1)); }); }), Value(false)}; invoke(t149723, NM(211), SITE(99549), t149724, uint32_t(3)); }); });
} }
if ((less(({ const Value t149729[] = {K_66331, get(i_66332, NM(86), SITE(99550))}; call(G.day10_1981, undefined, t149729, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_66333, NM(200), SITE(99551)), Value(3.0), 1))) {
{
(void)({ const Value t149730 = K_66331; ({ const Value t149731[] = {Value(({ Value t149732 = get(i_66332, NM(64), SITE(99552)); (num(t149732) - (num(get(P14_66335, NM(96), SITE(99553))) * 13.0)); })), Value((num(get(i_66332, NM(88), SITE(99554))) - 1.4)), ({ Obj* t149733 = object(3); copyInto(t149733, ({ const Value t149734 = K_66331; ({ const Value t149735[] = {get(i_66332, NM(86), SITE(99555))}; invoke(t149734, NM(330), SITE(99556), t149735, uint32_t(1)); }); })); t149733->put(NM(10), TX(924)); t149733->put(NM(96), get(P14_66335, NM(96), SITE(99557))); Value{t149733}; })}; invoke(t149730, NM(107), SITE(99558), t149731, uint32_t(3)); }); });
(void)({ const Value t149736 = K_66331; ({ const Value t149737[] = {Value(({ Value t149738 = get(i_66332, NM(64), SITE(99559)); (num(t149738) - (num(get(P14_66335, NM(96), SITE(99560))) * 14.6)); })), Value((num(get(i_66332, NM(88), SITE(99561))) - 1.4)), ({ Obj* t149739 = object(3); copyInto(t149739, ({ const Value t149740 = K_66331; ({ const Value t149741[] = {add(get(i_66332, NM(86), SITE(99562)), Value(1.0))}; invoke(t149740, NM(330), SITE(99563), t149741, uint32_t(1)); }); })); t149739->put(NM(10), TX(62)); t149739->put(NM(96), get(P14_66335, NM(96), SITE(99564))); Value{t149739}; })}; invoke(t149736, NM(107), SITE(99565), t149737, uint32_t(3)); }); });
}
}
return undefined;
}
// dry 75588
Value w10840(const Call& c) { Globals& G = *now_; (void)c;     Value d_66712 = c[0]; 
return Value(((0.3 * num(({ const Value t150512[] = {d_66712}; call(G.green2_2220, undefined, t150512, uint32_t(1)); }))) - 0.12));
}
// function 76612
Value w10885(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_66787 = c.fn->held_()[0]; const Value K_66790 = c.fn->held_()[1];   
{ double e_66791 = 0.0;
for (; (e_66791 < 5.0); (e_66791 = (e_66791 + 1.0))) {
{
double x_66792 = ((-1.55) + (e_66791 * 0.7));
(void)f2590(S37_66787, x_66792, 0.04, 0.64, 0.16, undefined);
(void)({ double t150673 = (0.24 + (0.14 * num(({ const Value t150669 = S37_66787; ({ const Value t150670[] = {Value((20.0 + e_66791))}; invoke(t150669, NM(108), SITE(100119), t150670, uint32_t(1)); }); })))); Value t150674 = ({ Value t150672 = listed({listed({Value(104.0), Value(146.0), Value(70.0)}), listed({Value(84.0), Value(122.0), Value(58.0)}), listed({Value(150.0), Value(170.0), Value(88.0)}), listed({Value(206.0), Value(84.0), Value(60.0)}), listed({Value(226.0), Value(200.0), Value(90.0)})}); element(t150672, Jmod(double(i32(num(({ double t150671 = e_66791; add(Value(t150671), get(S37_66787, NM(92), SITE(100120))); }))) & i32(31.0)), 5.0)); }); f2588(S37_66787, x_66792, 0.18, 0.56, t150673, t150674, 5.0, (e_66791 * 7.0)); });
}
} }
(void)({ const Value t150675[] = {K_66790, add(get(S37_66787, NM(90), SITE(100121)), Value(2.2)), add(get(S37_66787, NM(88), SITE(100122)), Value(0.2)), Value(double(i32(num(get(S37_66787, NM(92), SITE(100123)))) & i32(4095.0))), made(SHAPE(1208), {Value((-1.0)), TX(856)})}; call(G.farmer_2121, undefined, t150675, uint32_t(5)); });
return undefined;
}
// wat 76937
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value K_66951 = c[0]; Value i_66952 = c[1]; Value T4_66953 = c[2]; 
Value P14_66954 = ({ const Value t151161[] = {K_66951, T4_66953, i_66952}; call(G.P03_2272, undefined, t151161, uint32_t(3)); }); Value mat5_66955 = ({ const Value t151162[] = {K_66951}; call(G.near6_2075, undefined, t151162, uint32_t(1)); }); const Value t151163 = K_66951; needObject(t151163); Value L2_66956 = get(t151163, NM(154), SITE(100414)); Value gold_66957 = ({ const Value t151164[] = {listed({Value(216.0), Value(162.0), Value(66.0)})}; call(mat5_66955, undefined, t151164, uint32_t(1)); }); Value red_66958 = ({ const Value t151165[] = {listed({Value(182.0), Value(84.0), Value(52.0)})}; call(mat5_66955, undefined, t151165, uint32_t(1)); }); Value rim4_66959 = ({ const Value t151166[] = {listed({Value(98.0), Value(119.0), Value(85.0)})}; call(mat5_66955, undefined, t151166, uint32_t(1)); }); Value w_66960 = ({ const Value t151167[] = {listed({Value(236.0), Value(222.0), Value(186.0)})}; call(mat5_66955, undefined, t151167, uint32_t(1)); });
(void)({ const Value t151168 = P14_66954; ({ const Value t151169[] = {Value((-20.0)), Value(0.0), Value(40.0), Value(1.3), ({ const Value t151170[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_66955, undefined, t151170, uint32_t(1)); })}; invoke(t151168, NM(212), SITE(100415), t151169, uint32_t(5)); }); });
(void)({ const Value t151171 = P14_66954; ({ const Value t151172[] = {Value((-17.0)), Value(1.3), Value(34.0), Value(1.0), w_66960}; invoke(t151171, NM(212), SITE(100416), t151172, uint32_t(5)); }); });
(void)({ const Value t151173 = P14_66954; ({ const Value t151174[] = {({ const Value t151177 = ({ const Value t151175 = global(NM(136), SITE(100417)); ({ const Value t151176[] = {made(SHAPE(10), {Value(21.0)}), Value(function(w10933, "", 2, {}, 2))}; invoke(t151175, NM(80), SITE(100418), t151176, uint32_t(2)); }); }); ({ const Value t151178[] = {listed({listed({listed({Value((-20.0)), Value(2.2)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(2.2)}), listed({Value(20.0), Value(2.2)})})})}; invoke(t151177, NM(366), SITE(100419), t151178, uint32_t(1)); }); }), gold_66957, Value(1.4)}; invoke(t151173, NM(213), SITE(100420), t151174, uint32_t(3)); }); });
(void)({ const Value t151179 = P14_66954; ({ const Value t151180[] = {Value((-12.0)), Value(2.3), Value(24.0), Value(6.6), w_66960}; invoke(t151179, NM(212), SITE(100421), t151180, uint32_t(5)); }); });
{ double e_66964 = 0.0;
for (; (e_66964 < 8.0); (e_66964 = (e_66964 + 1.0))) {
{
double x_66965 = ((-13.8) + (e_66964 * 3.94));
(void)({ const Value t151182 = P14_66954; ({ const Value t151183[] = {Value((x_66965 - 0.28)), Value(2.3), Value(0.56), Value(6.6), gold_66957}; invoke(t151182, NM(212), SITE(100422), t151183, uint32_t(5)); }); });
(void)({ const Value t151184 = P14_66954; ({ const Value t151185[] = {listed({listed({Value((x_66965 - 0.7)), Value(8.9)}), listed({Value(x_66965), Value(7.7)}), listed({Value((x_66965 + 0.7)), Value(8.9)})}), gold_66957, Value(false)}; invoke(t151184, NM(211), SITE(100423), t151185, uint32_t(3)); }); });
}
} }
for (Walk t151186(listed({Value((-8.0)), Value((-4.0)), Value(4.0), Value(8.0)})); t151186.next();) { Value x_66966 = t151186.now();
{
(void)({ const Value t151187 = P14_66954; ({ const Value t151188[] = {Value((num(x_66966) - 0.75)), Value(3.2), Value(1.5), Value(3.4), ({ const Value t151189[] = {listed({Value(128.0), Value(58.0), Value(44.0)})}; call(mat5_66955, undefined, t151189, uint32_t(1)); })}; invoke(t151187, NM(212), SITE(100424), t151188, uint32_t(5)); }); });
(void)({ const Value t151190 = P14_66954; ({ const Value t151191[] = {listed({listed({Value((num(x_66966) - 0.95)), Value(6.6)}), listed({x_66966, Value(8.2)}), listed({add(x_66966, Value(0.95)), Value(6.6)})}), gold_66957}; invoke(t151190, NM(211), SITE(100425), t151191, uint32_t(2)); }); });
}
}
(void)({ const Value t151192 = P14_66954; ({ const Value t151193[] = {Value((-1.4)), Value(2.3), Value(2.8), Value(4.6), ({ const Value t151194 = K_66951; ({ const Value t151195[] = {({ const Value t151196 = K_66951; ({ const Value t151197[] = {({ const Value t151198 = L2_66956; ({ const Value t151199[] = {listed({Value(92.0), Value(48.0), Value(38.0)})}; invoke(t151198, NM(237), SITE(100426), t151199, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.8 * num(get(L2_66956, NM(189), SITE(100427)))))}; invoke(t151196, NM(199), SITE(100428), t151197, uint32_t(3)); }); })}; invoke(t151194, NM(198), SITE(100429), t151195, uint32_t(1)); }); })}; invoke(t151192, NM(212), SITE(100430), t151193, uint32_t(5)); }); });
(void)({ const Value t151200 = P14_66954; ({ const Value t151201[] = {listed({listed({Value((-1.8)), Value(6.9)}), listed({Value(0.0), Value(9.2)}), listed({Value(1.8), Value(6.9)})}), gold_66957}; invoke(t151200, NM(211), SITE(100431), t151201, uint32_t(2)); }); });

(void)f10934(17.6, 8.6, 3.0, 0.55, P14_66954, red_66958, rim4_66959, T4_66953, gold_66957);
(void)f10934(14.0, 11.0, 3.2, 0.5, P14_66954, red_66958, rim4_66959, T4_66953, gold_66957);
(void)({ const Value t151202 = P14_66954; ({ const Value t151203[] = {listed({listed({Value((-7.4)), Value(11.4)}), listed({Value(0.0), Value(20.4)}), listed({Value(7.4), Value(11.4)})}), gold_66957}; invoke(t151202, NM(211), SITE(100432), t151203, uint32_t(2)); }); });
(void)({ const Value t151204 = P14_66954; ({ const Value t151205[] = {listed({listed({Value((-5.8)), Value(11.8)}), listed({Value(0.0), Value(18.8)}), listed({Value(5.8), Value(11.8)})}), red_66958}; invoke(t151204, NM(211), SITE(100433), t151205, uint32_t(2)); }); });
(void)({ const Value t151206 = P14_66954; ({ const Value t151207[] = {listed({listed({Value((-1.6)), Value(13.0)}), listed({Value(0.0), Value(16.0)}), listed({Value(1.6), Value(13.0)})}), gold_66957, Value(false)}; invoke(t151206, NM(211), SITE(100434), t151207, uint32_t(3)); }); });
for (Walk t151208(listed({Value((-1.0)), Value(1.0)})); t151208.next();) { Value d_66972 = t151208.now();
(void)({ const Value t151209 = P14_66954; ({ const Value t151210[] = {listed({listed({Value((num(d_66972) * 7.4)), Value(11.4)}), listed({Value((num(d_66972) * 8.8)), Value(11.6), Value((num(d_66972) * 9.1)), Value(13.6)})}), null, gold_66957, Value(Jmax(1.4, (0.24 * num(get(T4_66953, NM(200), SITE(100435))))))}; invoke(t151209, NM(461), SITE(100436), t151210, uint32_t(4)); }); });
}
(void)({ const Value t151211 = P14_66954; ({ const Value t151212[] = {listed({listed({Value((-1.1)), Value(19.4)}), listed({Value((-0.5)), Value(23.0)}), listed({Value(0.0), Value(28.5)}), listed({Value(0.5), Value(23.0)}), listed({Value(1.1), Value(19.4)})}), gold_66957}; invoke(t151211, NM(211), SITE(100437), t151212, uint32_t(2)); }); });
if (less(get(L2_66956, NM(189), SITE(100438)), Value(0.02), 1)) {
{
(void)({ const Value t151213[] = {K_66951, ({ const Value t151214 = P14_66954; ({ const Value t151215[] = {Value(0.0)}; invoke(t151214, NM(90), SITE(100439), t151215, uint32_t(1)); }); }), ({ const Value t151216 = P14_66954; ({ const Value t151217[] = {Value(9.0)}; invoke(t151216, NM(207), SITE(100440), t151217, uint32_t(1)); }); }), Value((24.0 * num(get(T4_66953, NM(200), SITE(100441))))), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.24 * num(get(L2_66956, NM(189), SITE(100442)))))}; call(G.glow2_2079, undefined, t151213, uint32_t(6)); });
(void)({ const Value t151218[] = {K_66951, P14_66954, ({ const Value t151219 = global(NM(136), SITE(100443)); ({ const Value t151220[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w10935, "", 2, {}, 2))}; invoke(t151219, NM(80), SITE(100444), t151220, uint32_t(2)); }); }), G.WARM10_2037, Value(1.0), Value(2.0)}; call(G.lampRow_2128, undefined, t151218, uint32_t(6)); });
}
}
for (Walk t151221(listed({Value((-1.0)), Value(1.0)})); t151221.next();) { Value d_66975 = t151221.now();
{
(void)({ const Value t151222 = P14_66954; ({ const Value t151223[] = {listed({listed({listed({Value((num(d_66975) * 19.0)), Value(0.0)}), listed({Value((num(d_66975) * 19.0)), Value(8.0)})})}), gold_66957, Value(1.6)}; invoke(t151222, NM(213), SITE(100445), t151223, uint32_t(3)); }); });
(void)({ const Value t151224 = P14_66954; ({ const Value t151225[] = {listed({listed({Value((num(d_66975) * 19.0)), Value(8.0)}), listed({Value(((num(d_66975) * 19.0) + 1.5)), Value((7.7 + (0.1 * std::sin((num(get(K_66951, NM(105), SITE(100446))) * 2.6)))))}), listed({Value(((num(d_66975) * 19.0) + 1.3)), Value(6.6)}), listed({Value(((num(d_66975) * 19.0) + 1.6)), Value(5.4)}), listed({Value((num(d_66975) * 19.0)), Value(5.6)})}), ({ const Value t151226[] = {(less(d_66975, Value(0.0), 1) ? listed({Value(214.0), Value(150.0), Value(60.0)}) : listed({Value(70.0), Value(96.0), Value(160.0)}))}; call(mat5_66955, undefined, t151226, uint32_t(1)); })}; invoke(t151224, NM(211), SITE(100447), t151225, uint32_t(2)); }); });
}
}
if ((less(get(K_66951, NM(82), SITE(100448)), Value(5.5), 1) && less(get(K_66951, NM(82), SITE(100449)), Value(18.5), 0))) {
{ double e_66976 = 0.0;
for (; (e_66976 < 4.0); (e_66976 = (e_66976 + 1.0))) {
(void)({ const Value t151228 = K_66951; ({ const Value t151229[] = {Value(({ double t151230 = (num(get(i_66952, NM(64), SITE(100450))) - 6.0); (t151230 + (e_66976 * 3.4)); })), Value((num(get(i_66952, NM(88), SITE(100451))) - 1.2)), ({ Obj* t151231 = object(3); copyInto(t151231, ({ const Value t151232 = K_66951; ({ const Value t151233[] = {Value(double(i32(num(({ Value t151234 = get(i_66952, NM(86), SITE(100452)); add(t151234, Value(e_66976)); }))) & i32(4095.0)))}; invoke(t151232, NM(330), SITE(100453), t151233, uint32_t(1)); }); })); copyInto(t151231, ((e_66976 < 3.0) ? made(SHAPE(1712), {TX(7574), TX(7574), TX(7318)}) : Value(object()))); t151231->put(NM(96), Value((truthy(double(i32(e_66976) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t151231}; })}; invoke(t151228, NM(107), SITE(100454), t151229, uint32_t(3)); }); });
} }
}
return undefined;
}
// watertank 79066
Value w11083(const Call& c) { Globals& G = *now_; (void)c;     Value K_67737 = c[0]; Value i_67738 = c[1]; Value T4_67739 = c[2]; 
Value P14_67740 = ({ const Value t153253[] = {K_67737, i_67738, T4_67739}; call(G.begin_2315, undefined, t153253, uint32_t(3)); }); Value q2_67741 = ({ const Value t153254 = T4_67739; ({ const Value t153255[] = {(truthy(double(i32(num(get(i_67738, NM(86), SITE(101594)))) & i32(1.0))) ? listed({Value(206.0), Value(220.0), Value(222.0)}) : listed({Value(232.0), Value(214.0), Value(180.0)}))}; invoke(t153254, NM(206), SITE(101595), t153255, uint32_t(1)); }); }); const Value t153256 = K_67737; needObject(t153256); Value c2_67742 = get(t153256, NM(110), SITE(101596));
(void)({ const Value t153257 = P14_67740; ({ const Value t153258[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-4.4)), Value(26.0)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(4.4), Value(26.0)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-1.6)), Value(26.0)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(1.6), Value(26.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(6.2), Value(8.0)})}), listed({listed({Value((-5.4)), Value(17.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value((-6.2)), Value(8.0)}), listed({Value(5.4), Value(17.0)})}), listed({listed({Value(6.2), Value(8.0)}), listed({Value((-5.4)), Value(17.0)})})}), ({ const Value t153259 = T4_67739; ({ const Value t153260[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t153259, NM(206), SITE(101597), t153260, uint32_t(1)); }); }), Value(Jmax(1.0, (0.4 * num(get(P14_67740, NM(200), SITE(101598))))))}; invoke(t153257, NM(213), SITE(101599), t153258, uint32_t(3)); }); });
(void)({ const Value t153261 = P14_67740; ({ const Value t153262[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value((-7.0)), Value(24.4), Value(0.0), Value(24.0)}), listed({Value(7.0), Value(24.4), Value(7.0), Value(28.0)}), listed({Value(7.0), Value(34.0)}), listed({Value(6.0), Value(38.4), Value(0.0), Value(39.0)}), listed({Value((-6.0)), Value(38.4), Value((-7.0)), Value(34.0)})}), q2_67741}; invoke(t153261, NM(461), SITE(101600), t153262, uint32_t(2)); }); });
(void)({ const Value t153263 = P14_67740; ({ const Value t153264[] = {listed({listed({listed({Value((-7.6)), Value(28.4)}), listed({Value(7.6), Value(28.4)})})}), get(P14_67740, NM(205), SITE(101601)), Value(1.1)}; invoke(t153263, NM(213), SITE(101602), t153264, uint32_t(3)); }); });
(void)({ const Value t153265 = P14_67740; ({ const Value t153266[] = {({ const Value t153269 = ({ const Value t153268 = get(i_67738, NM(18), SITE(101603)); truthy(t153268) ? t153268 : ({ Value t153267 = listed({TX(7771), TX(7772), TX(7773)}); element(t153267, Jmod(num(get(i_67738, NM(86), SITE(101604))), 3.0)); }); }); invoke(t153269, NM(1542), SITE(101605), nullptr, uint32_t(0)); }), Value(0.0), Value(30.6), Value(2.0), ({ const Value t153270 = K_67737; ({ const Value t153271[] = {({ const Value t153272 = K_67737; ({ const Value t153273[] = {({ const Value t153274 = get(K_67737, NM(154), SITE(101606)); ({ const Value t153275[] = {listed({Value(54.0), Value(104.0), Value(130.0)})}; invoke(t153274, NM(237), SITE(101607), t153275, uint32_t(1)); }); }), get(get(K_67737, NM(154), SITE(101608)), NM(63), SITE(101609)), Value(0.1)}; invoke(t153272, NM(199), SITE(101610), t153273, uint32_t(3)); }); })}; invoke(t153270, NM(198), SITE(101611), t153271, uint32_t(1)); }); })}; invoke(t153265, NM(60), SITE(101612), t153266, uint32_t(5)); }); });
if ((Jmod(num(get(i_67738, NM(86), SITE(101613))), 5.0) < 2.0)) {
{
(void)({ const Value t153276 = P14_67740; ({ const Value t153277[] = {Value(0.0), Value(35.0), Value(1.5), ({ const Value t153278 = T4_67739; ({ const Value t153279[] = {listed({Value(228.0), Value(146.0), Value(66.0)})}; invoke(t153278, NM(206), SITE(101614), t153279, uint32_t(1)); }); })}; invoke(t153276, NM(215), SITE(101615), t153277, uint32_t(4)); }); });
}
}
(void)({ const Value t153280[] = {K_67737, P14_67740, listed({listed({Value(0.0), Value(39.6)})}), listed({Value(255.0), Value(70.0), Value(60.0)}), Value((0.5 + (0.5 * std::sin((num(get(K_67737, NM(105), SITE(101616))) * 1.9)))))}; call(G.lampRow_2128, undefined, t153280, uint32_t(5)); });
(void)({ c2_67742; undefined; });
return undefined;
}
// shade 80166
Value w11181(const Call& c) { (void)c;      
return undefined;
}
// gantries 81027
Value w11224(const Call& c) { Globals& G = *now_; (void)c;     Value K_68669 = c[0]; Value i_68670 = c[1]; Value T4_68671 = c[2]; 
Value P14_68672 = ({ const Value t155798[] = {K_68669, i_68670, T4_68671}; call(G.float_2317, undefined, t155798, uint32_t(3)); }); const Value t155799 = T4_68671; needObject(t155799); Value r_68673 = get(t155799, NM(108), SITE(103198)); Value mat5_68674 = get(t155799, NM(206), SITE(103199)); Value m3_68675 = get(t155799, NM(200), SITE(103200)); Value steel_68676 = ({ const Value t155800[] = {({ Value t155801 = listed({listed({Value(92.0), Value(130.0), Value(164.0)}), listed({Value(206.0), Value(204.0), Value(196.0)}), listed({Value(196.0), Value(92.0), Value(66.0)})}); element(t155801, Jmod(num(get(i_68670, NM(86), SITE(103201))), 3.0)); })}; call(mat5_68674, undefined, t155800, uint32_t(1)); });
(void)({ const Value t155802 = P14_68672; ({ const Value t155803[] = {Value((-190.0)), Value((-0.5)), Value(380.0), Value(4.0), ({ const Value t155804[] = {listed({Value(170.0), Value(168.0), Value(160.0)})}; call(mat5_68674, undefined, t155804, uint32_t(1)); })}; invoke(t155802, NM(212), SITE(103202), t155803, uint32_t(5)); }); });
{ double e_68678 = 0.0;
for (; (e_68678 < 46.0); (e_68678 = (e_68678 + 1.0))) {
{
double h4_68679 = (1.0 + double(i32((num(({ const Value t155806[] = {Value(e_68678)}; call(r_68673, undefined, t155806, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_68680 = 0.0;
for (; (y_68680 < h4_68679); (y_68680 = (y_68680 + 1.0))) {
(void)({ const Value t155808 = P14_68672; ({ const Value t155809[] = {Value(((-186.0) + (e_68678 * 8.0))), Value((3.5 + (y_68680 * 2.7))), Value(7.4), Value(2.6), ({ const Value t155810[] = {({ Value t155813 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(120.0), Value(140.0), Value(128.0)}), listed({Value(198.0), Value(198.0), Value(190.0)})}); element(t155813, Jmod(num(({ double t155812 = ({ double t155811 = (e_68678 * 3.0); (t155811 + y_68680); }); add(Value(t155812), get(i_68670, NM(86), SITE(103203))); })), 5.0)); })}; call(mat5_68674, undefined, t155810, uint32_t(1)); }), Value(less(m3_68675, Value(1.2), 1))}; invoke(t155808, NM(212), SITE(103204), t155809, uint32_t(6)); }); });
} }
}
} }
Value S37_68677 = ({ const Value t155814[] = {K_68669, ({ const Value t155815 = K_68669; ({ const Value t155816[] = {Value((num(get(i_68670, NM(64), SITE(103205))) - 20.0)), Value((num(get(i_68670, NM(88), SITE(103206))) - 30.0))}; invoke(t155815, NM(268), SITE(103207), t155816, uint32_t(2)); }); }), ({ const Value t155817 = K_68669; ({ const Value t155818[] = {Value(0.0), Value((num(get(i_68670, NM(88), SITE(103208))) - 30.0))}; invoke(t155817, NM(269), SITE(103209), t155818, uint32_t(2)); }); }), Value(({ Value t155820 = get(K_68669, NM(166), SITE(103210)); (num(t155820) / num(({ double t155819 = (num(get(i_68670, NM(88), SITE(103211))) - 30.0); add(Value(t155819), get(K_68669, NM(257), SITE(103212))); }))); })), get(P14_68672, NM(205), SITE(103213))}; call(G.pen5_2078, undefined, t155814, uint32_t(5)); });
(void)({ const Value t155821 = S37_68677; ({ const Value t155822[] = {listed({listed({Value((-118.0)), Value(0.0)}), listed({Value((-122.0)), Value(12.0)}), listed({Value(104.0), Value(12.0)}), listed({Value(122.0), Value(16.0)}), listed({Value(110.0), Value(0.0)})}), ({ const Value t155823[] = {({ const Value t155825 = ({ Value t155824 = listed({listed({Value(52.0), Value(74.0), Value(98.0)}), listed({Value(120.0), Value(62.0), Value(52.0)}), listed({Value(58.0), Value(88.0), Value(78.0)})}); element(t155824, double(i32(Jmod(num(get(i_68670, NM(86), SITE(103214))), 3.0)) ^ i32(1.0))); }); truthy(t155825) ? t155825 : listed({Value(52.0), Value(74.0), Value(98.0)}); })}; call(mat5_68674, undefined, t155823, uint32_t(1)); })}; invoke(t155821, NM(461), SITE(103215), t155822, uint32_t(2)); }); });
(void)({ const Value t155826 = S37_68677; ({ const Value t155827[] = {Value((-112.0)), Value(12.0), Value(14.0), Value(26.0), ({ const Value t155828[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_68674, undefined, t155828, uint32_t(1)); })}; invoke(t155826, NM(212), SITE(103216), t155827, uint32_t(5)); }); });
(void)({ const Value t155829[] = {K_68669, S37_68677, Value((-111.0)), Value(14.0), Value(12.0), Value(22.0), Value(4.0), Value(7.0), listed({Value(70.0), Value(90.0), Value(100.0)}), Value(double(i32(num(get(i_68670, NM(86), SITE(103217)))) & i32(1023.0))), Value(0.6), Value(0.5)}; call(G.grid_2388, undefined, t155829, uint32_t(12)); });
(void)({ const Value t155830 = S37_68677; ({ const Value t155831[] = {Value((-94.0)), Value(12.0), Value(8.0), Value(12.0), ({ const Value t155832[] = {listed({Value(196.0), Value(92.0), Value(66.0)})}; call(mat5_68674, undefined, t155832, uint32_t(1)); })}; invoke(t155830, NM(212), SITE(103218), t155831, uint32_t(5)); }); });
{ double e_68681 = 0.0;
for (; (e_68681 < 14.0); (e_68681 = (e_68681 + 1.0))) {
{
double h4_68682 = (2.0 + double(i32((num(({ const Value t155834[] = {Value((60.0 + e_68681))}; call(r_68673, undefined, t155834, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double y_68683 = 0.0;
for (; (y_68683 < h4_68682); (y_68683 = (y_68683 + 1.0))) {
(void)({ const Value t155836 = S37_68677; ({ const Value t155837[] = {Value(((-80.0) + (e_68681 * 13.0))), Value((12.0 + (y_68683 * 2.7))), Value(12.4), Value(2.6), ({ const Value t155838[] = {({ Value t155841 = listed({listed({Value(176.0), Value(76.0), Value(60.0)}), listed({Value(72.0), Value(112.0), Value(148.0)}), listed({Value(206.0), Value(150.0), Value(70.0)}), listed({Value(112.0), Value(136.0), Value(120.0)}), listed({Value(200.0), Value(200.0), Value(192.0)})}); element(t155841, Jmod(num(({ double t155840 = ({ double t155839 = (e_68681 * 2.0); (t155839 + (y_68683 * 3.0)); }); add(Value(t155840), get(i_68670, NM(86), SITE(103219))); })), 5.0)); })}; call(mat5_68674, undefined, t155838, uint32_t(1)); }), Value(less(m3_68675, Value(1.2), 1))}; invoke(t155836, NM(212), SITE(103220), t155837, uint32_t(6)); }); });
} }
}
} }
for (Walk t155842(listed({Value((-120.0)), Value((-36.0)), Value(44.0), Value(138.0)})); t155842.next();) { Value a2_68684 = t155842.now();
{
bool up6_68685 = less(({ const Value t155843[] = {add(a2_68684, Value(200.0))}; call(r_68673, undefined, t155843, uint32_t(1)); }), Value(0.3), 0);
(void)({ const Value t155844 = P14_68672; ({ const Value t155845[] = {listed({listed({listed({Value((num(a2_68684) - 8.0)), Value(3.0)}), listed({Value((num(a2_68684) - 8.0)), Value(40.0)})}), listed({listed({add(a2_68684, Value(14.0)), Value(3.0)}), listed({add(a2_68684, Value(14.0)), Value(40.0)})}), listed({listed({Value((num(a2_68684) - 8.0)), Value(22.0)}), listed({add(a2_68684, Value(14.0)), Value(22.0)})}), listed({listed({Value((num(a2_68684) - 8.0)), Value(40.0)}), listed({add(a2_68684, Value(14.0)), Value(22.0)})}), listed({listed({add(a2_68684, Value(14.0)), Value(40.0)}), listed({add(a2_68684, Value(14.0)), Value(62.0)})})}), steel_68676, Value(Jmax(1.4, (1.7 * num(m3_68675))))}; invoke(t155844, NM(213), SITE(103221), t155845, uint32_t(3)); }); });
(void)({ const Value t155846 = P14_68672; ({ const Value t155847[] = {(up6_68685 ? listed({listed({listed({Value((num(a2_68684) - 22.0)), Value(40.0)}), listed({add(a2_68684, Value(14.0)), Value(40.0)})}), listed({listed({add(a2_68684, Value(14.0)), Value(40.0)}), listed({add(a2_68684, Value(42.0)), Value(82.0)})}), listed({listed({add(a2_68684, Value(14.0)), Value(62.0)}), listed({add(a2_68684, Value(32.0)), Value(68.0)})})}) : listed({listed({listed({Value((num(a2_68684) - 22.0)), Value(40.0)}), listed({add(a2_68684, Value(62.0)), Value(40.0)})}), listed({listed({add(a2_68684, Value(14.0)), Value(62.0)}), listed({add(a2_68684, Value(58.0)), Value(40.0)})}), listed({listed({add(a2_68684, Value(14.0)), Value(62.0)}), listed({Value((num(a2_68684) - 20.0)), Value(40.0)})})})), steel_68676, Value(Jmax(1.3, (1.5 * num(m3_68675))))}; invoke(t155846, NM(213), SITE(103222), t155847, uint32_t(3)); }); });
if (less(get(get(K_68669, NM(154), SITE(103223)), NM(189), SITE(103224)), Value(0.01), 1)) {
(void)({ const Value t155848[] = {K_68669, P14_68672, listed({listed({add(a2_68684, Value(14.0)), Value(62.0)}), listed({add(a2_68684, Value(2.0)), Value(40.0)})}), listed({Value(255.0), Value(226.0), Value(180.0)})}; call(G.lampRow_2128, undefined, t155848, uint32_t(4)); });
}
}
}
(void)({ const Value t155849[] = {K_68669, P14_68672, ({ const Value t155850 = global(NM(136), SITE(103225)); ({ const Value t155851[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w11225, "", 2, {}, 2))}; invoke(t155850, NM(80), SITE(103226), t155851, uint32_t(2)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2128, undefined, t155849, uint32_t(6)); });
return undefined;
}
// function 81981
Value w11314(const Call& c) { Globals& G = *now_; (void)c;   const double H6_69331 = num(c.fn->held_()[0]); const double a0_69333 = num(c.fn->held_()[1]); const double R3_69330 = num(c.fn->held_()[2]);  Value __69339 = c[0]; Value e_69340 = c[1]; 
return listed({listed({Value(0.0), Value(H6_69331)}), f11313((a0_69333 + ({ double t158086 = (num(e_69340) / 24.0); (t158086 * G.TAU42_2370); })), MISSING, R3_69330, H6_69331)});
}
// function 82000
Value w11320(const Call& c) { (void)c;     const Value t158153 = listOf(c[0]); Value x_69362 = element(t158153, 0.0); Value y_69363 = element(t158153, 1.0); 
return f11318(x_69362, y_69363);
}
// function 82593
Value w11378(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69713 = c.fn->held_()[0];  Value i_69715 = c[0]; Value X_69716 = c[1]; Value m3_69717 = c[2]; 
double b_69718 = std::floor(({ Value t159133 = add(X_69716, Value(18.0)); (num(t159133) / G.BLOCK_2434); })); Value kind3_69719 = ({ const Value t159134[] = {get(get(K_69713, NM(101), SITE(104999)), NM(86), SITE(105000)), Value(b_69718)}; call(G.kindOf4_2436, undefined, t159134, uint32_t(2)); });
if (((((!truthy(({ const Value t159135[] = {K_69713, add(X_69716, Value(18.0))}; call(G.isCity_2438, undefined, t159135, uint32_t(2)); })) || !truthy(({ const Value t159136[] = {K_69713, add(X_69716, Value(18.0)), Value(130.0)}; call(G.inTown_2437, undefined, t159136, uint32_t(3)); }))) || equal(kind3_69719, TX(7896))) || ({ Value t159137 = f11379(1.0, K_69713, i_69715); less(t159137, Value((equal(kind3_69719, TX(85)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t159138[] = {K_69713, add(X_69716, Value(18.0)), Value(10.0)}; call(G.free_2440, undefined, t159138, uint32_t(3)); })))) {
return undefined;
}
double w_69721 = (17.0 + (10.0 * num(f11379(2.0, K_69713, i_69715))));
(void)({ const double t159139 = 0.9; set(get(K_69713, NM(110), SITE(105001)), NM(144), Value(t159139), SITE(105002)); t159139; });
(void)({ Value t159152 = ({ const Value t159140[] = {K_69713, ({ const Value t159141 = K_69713; ({ const Value t159142[] = {add(X_69716, Value((4.0 * num(f11379(3.0, K_69713, i_69715))))), Value(88.0)}; invoke(t159141, NM(268), SITE(105003), t159142, uint32_t(2)); }); }), add(({ const Value t159143 = K_69713; ({ const Value t159144[] = {({ const Value t159145 = get(K_69713, NM(63), SITE(105004)); ({ const Value t159146[] = {add(X_69716, Value(18.0)), Value(88.0)}; invoke(t159145, NM(6), SITE(105005), t159146, uint32_t(2)); }); }), Value(88.0)}; invoke(t159143, NM(269), SITE(105006), t159144, uint32_t(2)); }); }), Value(1.0)), m3_69717, ({ const Value t159147 = K_69713; ({ const Value t159148[] = {({ const Value t159149 = K_69713; ({ const Value t159150[] = {get(K_69713, NM(204), SITE(105007)), get(get(K_69713, NM(154), SITE(105008)), NM(246), SITE(105009)), Value(0.12)}; invoke(t159149, NM(199), SITE(105010), t159150, uint32_t(3)); }); }), Value(0.6)}; invoke(t159147, NM(198), SITE(105011), t159148, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t159140, uint32_t(5)); }); double t159153 = double(i32(num(i_69715)) & i32(4095.0)); f2899(K_69713, t159152, t159153, w_69721, (8.0 + double(i32(({ double t159151 = Jpow(num(f11379(4.0, K_69713, i_69715)), 1.3); (t159151 * (equal(kind3_69719, TX(85)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// function 83295
Value w11440(const Call& c) { (void)c;     Value e_69874 = c[0]; 
return Value(less(get(e_69874, NM(189), SITE(105193)), Value(0.3), 1));
}
// function 83339
Value w11442(const Call& c) { (void)c;     Value e_69876 = c[0]; 
return Value((less(get(e_69876, NM(308), SITE(105194)), Value(110.0), 1) && less(get(e_69876, NM(308), SITE(105195)), Value(300.0), 0)));
}
// hallPlace 85490
Value w11665(const Call& c) { Globals& G = *now_; (void)c;     Value w_70854 = c[0]; Value h4_70855 = c[1]; 
return ({ const Value t161411[] = {w_70854, add(TX(511), Value(Jround(num(get(h4_70855, NM(75), SITE(106311)))))), Value(function(w11666, "", 0, {h4_70855, w_70854}, 2))}; call(G.remember_2582, undefined, t161411, uint32_t(3)); });
}
// printer 88380
Value w11795(const Call& c) { Globals& G = *now_; (void)c;     Value K_71267 = c[0]; Value i_71268 = c[1]; Value T4_71269 = c[2]; 
Value P14_71270 = ({ const Value t162234[] = {K_71267, i_71268, T4_71269}; call(G.begin2_2736, undefined, t162234, uint32_t(3)); }); Value mat5_71271 = ({ const Value t162235[] = {K_71267, T4_71269}; call(G.matOf_2753, undefined, t162235, uint32_t(2)); }); const Value t162236 = K_71267; needObject(t162236); Value c2_71272 = get(t162236, NM(110), SITE(106806)); Value time_71273 = get(t162236, NM(105), SITE(106807)); Value L2_71274 = get(t162236, NM(154), SITE(106808)); Value wall4_71275 = ({ const Value t162237[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_71271, undefined, t162237, uint32_t(1)); }); double C4_71276 = 420.0; double u_71277 = (Jmod(num(add(time_71273, Value(Jmod(num(get(i_71268, NM(86), SITE(106809))), C4_71276)))), C4_71276) / C4_71276); double h4_71278 = (Jmin(1.0, (u_71277 * 1.15)) * 6.4);
for (Walk t162238(listed({Value((-34.0)), Value((-18.0))})); t162238.next();) { Value x_71286 = t162238.now();
{
(void)f11796(x_71286, 7.0, 9.0, c2_71272, P14_71270, wall4_71275, mat5_71271);
(void)({ const Value t162239 = P14_71270; ({ const Value t162240[] = {listed({listed({Value((num(x_71286) - 1.3)), Value(0.0)}), listed({Value((num(x_71286) - 1.3)), Value(2.4), x_71286, Value(2.5)}), listed({add(x_71286, Value(1.3)), Value(2.4), add(x_71286, Value(1.3)), Value(0.0)})}), ({ const Value t162241 = K_71267; ({ const Value t162242[] = {({ const Value t162243 = K_71267; ({ const Value t162244[] = {({ const Value t162245 = mat5_71271; ({ const Value t162246[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t162245, NM(1610), SITE(106810), t162246, uint32_t(1)); }); }), G.WARM17_2519, Value((0.8 * num(get(L2_71274, NM(189), SITE(106811)))))}; invoke(t162243, NM(199), SITE(106812), t162244, uint32_t(3)); }); })}; invoke(t162241, NM(198), SITE(106813), t162242, uint32_t(1)); }); })}; invoke(t162239, NM(461), SITE(106814), t162240, uint32_t(2)); }); });
if (less(get(L2_71274, NM(189), SITE(106815)), Value(0.02), 1)) {
(void)({ const Value t162247[] = {K_71267, ({ const Value t162248 = P14_71270; ({ const Value t162249[] = {x_71286}; invoke(t162248, NM(90), SITE(106816), t162249, uint32_t(1)); }); }), ({ const Value t162250 = P14_71270; ({ const Value t162251[] = {Value(1.4)}; invoke(t162250, NM(207), SITE(106817), t162251, uint32_t(1)); }); }), Value((5.0 * num(get(P14_71270, NM(200), SITE(106818))))), G.WARM17_2519, Value((0.5 * num(get(L2_71274, NM(189), SITE(106819)))))}; call(G.glow2_2079, undefined, t162247, uint32_t(6)); });
}
}
}
(void)f11796(Value(6.0), 8.0, h4_71278, c2_71272, P14_71270, wall4_71275, mat5_71271);
double X_71280 = (6.0 + ((7.0 * std::sin((num(time_71273) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_71278 / 7.6), 2.0))))));
(void)({ const Value t162252 = P14_71270; ({ const Value t162253[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t162254[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_71271, undefined, t162254, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_71270, NM(200), SITE(106820))))))}; invoke(t162252, NM(213), SITE(106821), t162253, uint32_t(3)); }); });
(void)({ const Value t162255 = P14_71270; ({ const Value t162256[] = {({ const Value t162257 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t162258[] = {Value(function(w11798, "", 1, {}, 2))}; invoke(t162257, NM(41), SITE(106822), t162258, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t162255, NM(213), SITE(106823), t162256, uint32_t(3)); }); });
(void)({ const Value t162259 = P14_71270; ({ const Value t162260[] = {Value((X_71280 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t162261[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_71271, undefined, t162261, uint32_t(1)); })}; invoke(t162259, NM(212), SITE(106824), t162260, uint32_t(5)); }); });
(void)({ const Value t162262 = P14_71270; ({ const Value t162263[] = {listed({listed({listed({Value(X_71280), Value(9.4)}), listed({Value(X_71280), Value((h4_71278 + 0.3))})})}), ({ const Value t162264[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_71271, undefined, t162264, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P14_71270, NM(200), SITE(106825))))))}; invoke(t162262, NM(213), SITE(106826), t162263, uint32_t(3)); }); });
(void)({ const Value t162267 = ({ const Value t162265 = K_71267; ({ const Value t162266[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t162265, NM(198), SITE(106827), t162266, uint32_t(1)); }); }); set(c2_71272, NM(49), t162267, SITE(106828)); t162267; });
(void)({ const Value t162268 = c2_71272; ({ const Value t162269[] = {Value((num(({ const Value t162270 = P14_71270; ({ const Value t162271[] = {Value(X_71280)}; invoke(t162270, NM(90), SITE(106829), t162271, uint32_t(1)); }); })) - 1.4)), ({ const Value t162272 = P14_71270; ({ const Value t162273[] = {Value((h4_71278 + 0.3))}; invoke(t162272, NM(207), SITE(106830), t162273, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t162268, NM(243), SITE(106831), t162269, uint32_t(4)); }); });
(void)({ const Value t162274[] = {K_71267, ({ const Value t162275 = P14_71270; ({ const Value t162276[] = {Value(X_71280)}; invoke(t162275, NM(90), SITE(106832), t162276, uint32_t(1)); }); }), ({ const Value t162277 = P14_71270; ({ const Value t162278[] = {Value(h4_71278)}; invoke(t162277, NM(207), SITE(106833), t162278, uint32_t(1)); }); }), Value((2.2 * num(get(P14_71270, NM(200), SITE(106834))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow2_2079, undefined, t162274, uint32_t(6)); });
(void)({ const Value t162279 = P14_71270; ({ const Value t162280[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t162281[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_71271, undefined, t162281, uint32_t(1)); })}; invoke(t162279, NM(461), SITE(106835), t162280, uint32_t(2)); }); });
(void)({ const Value t162282[] = {K_71267, P14_71270, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_2754, undefined, t162282, uint32_t(6)); });
(void)({ const Value t162283[] = {K_71267, add(get(i_71268, NM(64), SITE(106836)), Value(21.0)), Value((num(get(i_71268, NM(88), SITE(106837))) - 3.0)), made(SHAPE(1783), {Value((-1.0)), TX(615), element(G.HUE_2745, 2.0)})}; call(G.standing_2682, undefined, t162283, uint32_t(4)); });
return undefined;
}
// function 88388
Value w11797(const Call& c) { (void)c;   const Value x_71281 = c.fn->held_()[0]; const double w_71282 = num(c.fn->held_()[1]);  Value __71284 = c[0]; Value e_71285 = c[1]; 
return listed({listed({Value((num(x_71281) - w_71282)), Value((0.6 + (num(e_71285) * 0.6)))}), listed({add(x_71281, Value(w_71282)), Value((0.6 + (num(e_71285) * 0.6)))})});
}
// shop 89063
Value w11837(const Call& c) { Globals& G = *now_; (void)c;     Value K_71608 = c[0]; Value i_71609 = c[1]; Value B12_71610 = c[2]; Value T4_71611 = c[3]; 
(void)({ const double t163434 = 1.0; set(get(K_71608, NM(110), SITE(107492)), NM(144), Value(t163434), SITE(107493)); t163434; });
Value P14_71612 = ({ const Value t163435[] = {K_71608, ({ const Value t163436 = B12_71610; ({ const Value t163437[] = {Value(0.0)}; invoke(t163436, NM(90), SITE(107494), t163437, uint32_t(1)); }); }), ({ const Value t163438 = B12_71610; ({ const Value t163439[] = {Value(0.0)}; invoke(t163438, NM(207), SITE(107495), t163439, uint32_t(1)); }); }), get(B12_71610, NM(200), SITE(107496)), get(T4_71611, NM(205), SITE(107497))}; call(G.pen5_2078, undefined, t163435, uint32_t(5)); }); Value mat5_71613 = Value(function(w11838, "mat5", 1, {K_71608, T4_71611}, 2));
(void)({ const Value t163440 = Value(function(w11839, "", 1, {T4_71611}, 2)); set(mat5_71613, NM(1610), t163440, SITE(107498)); t163440; });
(void)({ const Value t163441 = G.SHOP_2708; const Value t163442 = element(t163441, ({ const Value t163443[] = {i_71609}; call(G.kindOf5_2701, undefined, t163443, uint32_t(1)); })); ({ const Value t163444[] = {K_71608, i_71609, B12_71610, T4_71611, P14_71612, mat5_71613}; call(t163442, t163441, t163444, uint32_t(6)); }); });
return undefined;
}
// function 89066
Value w11839(const Call& c) { (void)c;   const Value T4_71611 = c.fn->held_()[0];  Value q2_71615 = c[0]; 
return ({ const Value t163449 = T4_71611; ({ const Value t163450[] = {q2_71615}; invoke(t163449, NM(614), SITE(107501), t163450, uint32_t(1)); }); });
}
// glowAt 89081
Value w11843(const Call& c) { (void)c;     Value K_71625 = c[0]; Value X_71626 = c[1]; Value Y_71627 = c[2]; Value r_71628 = c[3]; Value q2_71629 = c[4]; Value a2_71630 = c[5]; 
const Value t163468 = K_71625; needObject(t163468); Value c2_71631 = get(t163468, NM(110), SITE(107510)); Value g_71632 = ({ const Value t163469 = c2_71631; ({ const Value t163470[] = {X_71626, Y_71627, Value(0.0), X_71626, Y_71627, r_71628}; invoke(t163469, NM(244), SITE(107511), t163470, uint32_t(6)); }); });
(void)({ const Value t163471 = g_71632; ({ const Value t163472[] = {Value(0.0), ({ const Value t163473 = K_71625; ({ const Value t163474[] = {q2_71629, a2_71630}; invoke(t163473, NM(198), SITE(107512), t163474, uint32_t(2)); }); })}; invoke(t163471, NM(234), SITE(107513), t163472, uint32_t(2)); }); });
(void)({ const Value t163475 = g_71632; ({ const Value t163476[] = {Value(1.0), ({ const Value t163477 = K_71625; ({ const Value t163478[] = {q2_71629, Value(0.0)}; invoke(t163477, NM(198), SITE(107514), t163478, uint32_t(2)); }); })}; invoke(t163475, NM(234), SITE(107515), t163476, uint32_t(2)); }); });
(void)({ const Value t163479 = g_71632; set(c2_71631, NM(49), t163479, SITE(107516)); t163479; });
(void)({ const Value t163480 = c2_71631; ({ const Value t163481[] = {Value((num(X_71626) - num(r_71628))), Value((num(Y_71627) - num(r_71628))), Value((2.0 * num(r_71628))), Value((2.0 * num(r_71628)))}; invoke(t163480, NM(243), SITE(107517), t163481, uint32_t(4)); }); });
return undefined;
}
// hopper 89935
Value w11900(const Call& c) { Globals& G = *now_; (void)c;     Value K_71943 = c[0]; Value q2_71944 = c[1]; Value T4_71945 = c[2]; 
const Value t164220 = q2_71944; needObject(t164220); Value r_71946 = get(t164220, NM(108), SITE(107959)); const Value t164225 = listOf(({ const Value t164221[] = {({ Value t164223 = get(K_71943, NM(105), SITE(107960)); add(t164223, Value((300.0 * num(({ const Value t164222[] = {Value(1.0)}; call(r_71946, undefined, t164222, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t164224[] = {Value(2.0)}; call(r_71946, undefined, t164224, uint32_t(1)); })))))}; call(G.turn2_2739, undefined, t164221, uint32_t(3)); })); Value u_71947 = element(t164225, 0.0); Value dir_71948 = element(t164225, 1.0);
(void)({ const Value t164226[] = {K_71943, add(get(q2_71944, NM(64), SITE(107961)), u_71947), get(q2_71944, NM(88), SITE(107962)), ({ Obj* t164227 = object(3); t164227->put(NM(96), dir_71948); t164227->put(NM(1), Value(((num(get(q2_71944, NM(92), SITE(107963))) * 7.0) + 1.0))); copyInto(t164227, ({ const Value t164228[] = {K_71943, get(q2_71944, NM(64), SITE(107964)), ({ const Value t164229[] = {Value(3.0)}; call(r_71946, undefined, t164229, uint32_t(1)); })}; call(G.leap2_2747, undefined, t164228, uint32_t(3)); })); Value{t164227}; })}; call(G.who_2746, undefined, t164226, uint32_t(4)); });
if (less(({ const Value t164230[] = {Value(4.0)}; call(r_71946, undefined, t164230, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t164231[] = {K_71943, Value(({ Value t164232 = add(get(q2_71944, NM(64), SITE(107965)), u_71947); (num(t164232) - (num(dir_71948) * 2.6)); })), get(q2_71944, NM(88), SITE(107966)), ({ Obj* t164233 = object(3); t164233->put(NM(96), dir_71948); t164233->put(NM(1), Value(((num(get(q2_71944, NM(92), SITE(107967))) * 7.0) + 2.0))); copyInto(t164233, ({ const Value t164234[] = {K_71943, get(q2_71944, NM(64), SITE(107968)), add(({ const Value t164235[] = {Value(5.0)}; call(r_71946, undefined, t164235, uint32_t(1)); }), Value(0.4))}; call(G.leap2_2747, undefined, t164234, uint32_t(3)); })); Value{t164233}; })}; call(G.who_2746, undefined, t164231, uint32_t(4)); });
}
(void)({ T4_71945; undefined; });
return undefined;
}
// grow2 90903
Value w12016(const Call& c) { Globals& G = *now_; (void)c;     Value K_72536 = c[0]; Value P14_72537 = c[1]; Value a2_72538 = c[2]; Value h4_72539 = c[3]; Value name_72540 = c[4]; Value s2_72541 = c[5]; Value q2_72542 = c[6]; Value t165370 = c[7]; if (t165370.undef()) t165370 = Value(0.0); Value y02_72543 = t165370; Value t165371 = c[8]; if (t165371.undef()) t165371 = Value(1.0); Value w_72544 = t165371; 
const Value t165372 = K_72536; needObject(t165372); Value c2_72545 = get(t165372, NM(110), SITE(108542)); Value g_72546 = ({ const Value t165373[] = {name_72540, s2_72541}; call(G.treeOf_2838, undefined, t165373, uint32_t(2)); }); Value l_72547 = (truthy(({ const Value t165375 = get(g_72546, NM(194), SITE(108547)); !truthy(t165375) ? t165375 : Value(((num(h4_72539) * num(get(P14_72537, NM(200), SITE(108548)))) > 16.0)); })) ? get(g_72546, NM(194), SITE(108543)) : (truthy(get(g_72546, NM(312), SITE(108546))) ? listed({get(g_72546, NM(312), SITE(108544))}) : ({ const Value t165374 = get(g_72546, NM(194), SITE(108545)); truthy(t165374) ? t165374 : listed({g_72546}); }))); Value at14_72548 = Value(function(w12017, "at14", 1, {P14_72537, a2_72538, h4_72539, w_72544, y02_72543}, 2));
Value col_72550 = ({ const Value t165383 = ({ const Value t165382 = ({ const Value t165379 = q2_72542; truthy(t165379) ? t165379 : ({ Value t165377; t165377 = ({ const Value t165378 = get(K_72536, NM(2888), SITE(108549)); if (t165378.none()) goto L165376; element(t165378, name_72540); }); L165376: t165377; }); }); truthy(t165382) ? t165382 : element(({ const Value t165380[] = {get(get(K_72536, NM(63), SITE(108550)), NM(830), SITE(108551)), ({ const Value t165381[] = {K_72536}; call(G.dayOf2_2789, undefined, t165381, uint32_t(1)); })}; call(G.season3_2841, undefined, t165380, uint32_t(2)); }), name_72540); }); truthy(t165383) ? t165383 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t165384 = c2_72545; invoke(t165384, NM(141), SITE(108552), nullptr, uint32_t(0)); });
for (Walk t165385(l_72547); t165385.next();) { Value e_72556 = t165385.now();
if (less(lengthOf(e_72556, SITE(108553)), Value(2.0), 1)) {
(void)f12018(e_72556, c2_72545, at14_72548);
}
}
(void)({ const Value t165391 = (equal(Value(kindOf(col_72550)), TX(88)) ? col_72550 : ({ const Value t165387 = ({ const Value t165386[] = {K_72536}; call(G.near6_2075, undefined, t165386, uint32_t(1)); }); ({ const Value t165388[] = {(truthy(get(K_72536, NM(253), SITE(108555))) ? ({ const Value t165389 = K_72536; ({ const Value t165390[] = {col_72550, Value(0.7)}; invoke(t165389, NM(253), SITE(108554), t165390, uint32_t(2)); }); }) : col_72550)}; call(t165387, undefined, t165388, uint32_t(1)); }); })); set(c2_72545, NM(49), t165391, SITE(108556)); t165391; });
(void)({ const Value t165392 = c2_72545; invoke(t165392, NM(143), SITE(108557), nullptr, uint32_t(0)); });
if (truthy(({ const Value t165393 = get(g_72546, NM(195), SITE(108558)); !truthy(t165393) ? t165393 : Value(((num(h4_72539) * num(get(P14_72537, NM(200), SITE(108559)))) > 16.0)); }))) {
{
(void)({ const Value t165394 = c2_72545; invoke(t165394, NM(141), SITE(108560), nullptr, uint32_t(0)); });
(void)f12018(get(g_72546, NM(195), SITE(108561)), c2_72545, at14_72548);
(void)({ const Value t165398 = ({ const Value t165396 = ({ const Value t165395[] = {K_72536}; call(G.near6_2075, undefined, t165395, uint32_t(1)); }); ({ const Value t165397[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t165396, undefined, t165397, uint32_t(1)); }); }); set(c2_72545, NM(49), t165398, SITE(108562)); t165398; });
(void)({ const Value t165399 = c2_72545; invoke(t165399, NM(143), SITE(108563), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// campers 94038
Value w12149(const Call& c) { Globals& G = *now_; (void)c;     Value K_73388 = c[0]; Value i_73389 = c[1]; Value T4_73390 = c[2]; 
Value P14_73391 = ({ const Value t167221[] = {K_73388, T4_73390}; call(G.at6_2906, undefined, t167221, uint32_t(2)); }); Value f3_73392 = ({ const Value t167222[] = {K_73388}; call(G.near6_2075, undefined, t167222, uint32_t(1)); }); Value s2_73393 = get(i_73389, NM(86), SITE(109473)); const Value t167223 = K_73388; needObject(t167223); Value L2_73394 = get(t167223, NM(154), SITE(109474));
{ double e_73395 = 0.0;
for (; (e_73395 < 4.0); (e_73395 = (e_73395 + 1.0))) {
{
double a2_73396 = ({ double t167227 = ((-14.0) + (e_73395 * 8.0)); (t167227 + (2.0 * num(({ const Value t167225 = T4_73390; ({ const Value t167226[] = {Value(e_73395)}; invoke(t167225, NM(108), SITE(109475), t167226, uint32_t(1)); }); })))); }); Value q2_73397 = ({ Value t167229 = listed({listed({Value(214.0), Value(178.0), Value(110.0)}), listed({Value(120.0), Value(142.0), Value(110.0)}), listed({Value(206.0), Value(96.0), Value(60.0)}), listed({Value(110.0), Value(140.0), Value(170.0)})}); element(t167229, ({ const Value t167228[] = {add(Value(e_73395), s2_73393), Value(4.0)}; call(G.mod2_2855, undefined, t167228, uint32_t(2)); })); });
(void)({ const Value t167230 = P14_73391; ({ const Value t167231[] = {listed({listed({Value((a2_73396 - 2.3)), Value(0.0)}), listed({Value(a2_73396), Value(2.3)}), listed({Value((a2_73396 + 2.6)), Value(0.0)})}), ({ const Value t167232 = K_73388; ({ const Value t167233[] = {({ const Value t167234 = K_73388; ({ const Value t167235[] = {({ const Value t167236 = K_73388; ({ const Value t167237[] = {({ const Value t167238 = L2_73394; ({ const Value t167239[] = {q2_73397}; invoke(t167238, NM(237), SITE(109476), t167239, uint32_t(1)); }); }), get(L2_73394, NM(63), SITE(109477)), Value(0.14)}; invoke(t167236, NM(199), SITE(109478), t167237, uint32_t(3)); }); }), listed({Value(255.0), Value(200.0), Value(120.0)}), Value((0.55 * num(({ const Value t167240[] = {K_73388}; call(G.eve3_2801, undefined, t167240, uint32_t(1)); }))))}; invoke(t167234, NM(199), SITE(109479), t167235, uint32_t(3)); }); })}; invoke(t167232, NM(198), SITE(109480), t167233, uint32_t(1)); }); })}; invoke(t167230, NM(211), SITE(109481), t167231, uint32_t(2)); }); });
(void)({ const Value t167241 = P14_73391; ({ const Value t167242[] = {listed({listed({Value((a2_73396 - 0.7)), Value(0.0)}), listed({Value(a2_73396), Value(1.5)}), listed({Value((a2_73396 + 0.6)), Value(0.0)})}), ({ const Value t167243[] = {({ const Value t167244 = K_73388; ({ const Value t167245[] = {q2_73397, G.BLACK20_2784, Value(0.3)}; invoke(t167244, NM(199), SITE(109482), t167245, uint32_t(3)); }); })}; call(f3_73392, undefined, t167243, uint32_t(1)); }), Value(false)}; invoke(t167241, NM(211), SITE(109483), t167242, uint32_t(3)); }); });
if (less(({ const Value t167246[] = {K_73388}; call(G.eve3_2801, undefined, t167246, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t167247[] = {K_73388, ({ const Value t167248 = P14_73391; ({ const Value t167249[] = {Value(a2_73396)}; invoke(t167248, NM(90), SITE(109484), t167249, uint32_t(1)); }); }), ({ const Value t167250 = P14_73391; ({ const Value t167251[] = {Value(1.0)}; invoke(t167250, NM(207), SITE(109485), t167251, uint32_t(1)); }); }), Value((3.0 * num(get(P14_73391, NM(200), SITE(109486))))), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.35 * num(({ const Value t167252[] = {K_73388}; call(G.eve3_2801, undefined, t167252, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t167247, uint32_t(6)); });
}
}
} }
(void)({ const Value t167253[] = {K_73388, P14_73391, Value(1.4), s2_73393}; call(G.fire3_2931, undefined, t167253, uint32_t(4)); });
(void)({ const Value t167254[] = {K_73388, add(get(i_73389, NM(64), SITE(109487)), Value(1.6)), Value((num(get(i_73389, NM(88), SITE(109488))) - 0.5)), Value(3.0), s2_73393, Value(5.0), made(SHAPE(1210), {TX(856), TX(918)})}; call(G.crowd_2908, undefined, t167254, uint32_t(7)); });
(void)({ const Value t167255[] = {K_73388, P14_73391, listed({listed({Value((-19.0)), Value(9.0), TX(2238)}), listed({Value(18.0), Value(8.0), TX(2277)}), listed({Value(22.0), Value(10.0), TX(2238)})}), s2_73393}; call(G.trees_2911, undefined, t167255, uint32_t(4)); });
(void)({ const Value t167256[] = {K_73388, add(get(i_73389, NM(64), SITE(109489)), Value(12.0)), get(i_73389, NM(88), SITE(109490)), TX(2237), Value((-1.0)), s2_73393}; call(G.park3_2909, undefined, t167256, uint32_t(6)); });
return undefined;
}
// seatorii 94052
Value w12150(const Call& c) { Globals& G = *now_; (void)c;     Value K_73398 = c[0]; Value i_73399 = c[1]; Value T4_73400 = c[2]; 
Value P14_73401 = ({ const Value t167257[] = {K_73398, get(T4_73400, NM(90), SITE(109491)), ({ const Value t167258 = K_73398; ({ const Value t167259[] = {Value(0.0), get(i_73399, NM(88), SITE(109492))}; invoke(t167258, NM(269), SITE(109493), t167259, uint32_t(2)); }); }), get(T4_73400, NM(200), SITE(109494)), get(T4_73400, NM(204), SITE(109495))}; call(G.pen6_2792, undefined, t167257, uint32_t(5)); });
for (Walk t167260(listed({Value((-1.0)), Value(1.0)})); t167260.next();) { Value d_73402 = t167260.now();
(void)({ const Value t167261 = P14_73401; ({ const Value t167262[] = {listed({listed({listed({Value((num(d_73402) * 7.0)), Value(0.0)}), listed({Value((num(d_73402) * 6.1)), Value(6.0)})})}), ({ const Value t167263 = T4_73400; ({ const Value t167264[] = {listed({Value(176.0), Value(60.0), Value(40.0)})}; invoke(t167263, NM(206), SITE(109496), t167264, uint32_t(1)); }); }), Value(Jmax(1.6, (0.7 * num(get(P14_73401, NM(200), SITE(109497))))))}; invoke(t167261, NM(213), SITE(109498), t167262, uint32_t(3)); }); });
}
(void)({ const Value t167265[] = {K_73398, P14_73401, Value(0.0), Value(16.0), G.VERM_2786, made(SHAPE(1818), {null, Value(1.0)})}; call(G.torii_2812, undefined, t167265, uint32_t(6)); });
(void)({ const Value t167266[] = {K_73398, P14_73401, listed({listed({Value((-5.6)), Value(1.2), Value(13.0)}), listed({Value(5.6), Value(1.2), Value(13.0)}), listed({Value(0.0), Value(9.0), Value(3.0)})}), listed({Value(190.0), Value(60.0), Value(40.0)})}; call(G.reflect_2928, undefined, t167266, uint32_t(4)); });
if (less(({ const Value t167267[] = {K_73398}; call(G.eve3_2801, undefined, t167267, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t167268[] = {K_73398, P14_73401, Value((-9.0)), Value(0.0), Value(18.0), Value(17.0), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(0.5)}; call(G.halo4_2806, undefined, t167268, uint32_t(8)); });
}
return undefined;
}
// fire3 94457
Value w12188(const Call& c) { Globals& G = *now_; (void)c;     Value K_73690 = c[0]; Value P14_73691 = c[1]; Value a2_73692 = c[2]; Value s2_73693 = c[3]; 
Value n3_73694 = ({ const Value t168157[] = {Value(double(i32(num(s2_73693)) & i32(63.0))), Value(5.0), Value((num(get(K_73690, NM(105), SITE(109955))) * 4.0))}; call(G.noise_30, undefined, t168157, uint32_t(3)); });
Value n22_73695 = ({ const Value t168158[] = {Value(double(i32(num(s2_73693)) & i32(63.0))), Value(9.0), Value((num(get(K_73690, NM(105), SITE(109956))) * 5.0))}; call(G.noise_30, undefined, t168158, uint32_t(3)); }); double t_73696 = (0.06 * num(({ const Value t168159[] = {Value(double(i32(num(s2_73693)) & i32(63.0))), Value(2.0), Value((num(get(K_73690, NM(105), SITE(109957))) * 3.0))}; call(G.noise_30, undefined, t168159, uint32_t(3)); })));
(void)({ const Value t168160 = P14_73691; ({ const Value t168161[] = {listed({listed({Value((num(a2_73692) - 0.3)), Value(0.1)}), listed({Value((num(a2_73692) - 0.44)), Value(0.34), Value((num(a2_73692) - 0.2)), Value((0.56 + (0.12 * num(n22_73695))))}), listed({Value((num(a2_73692) - 0.2)), Value(0.4), Value((num(a2_73692) - 0.08)), Value(0.44)}), listed({Value((num(a2_73692) - 0.08)), Value(0.7), add(add(a2_73692, Value(0.04)), Value(t_73696)), Value((0.9 + (0.2 * num(n3_73694))))}), listed({add(a2_73692, Value(0.06)), Value(0.6), add(a2_73692, Value(0.16)), Value(0.46)}), listed({add(a2_73692, Value(0.24)), Value(0.5), add(a2_73692, Value(0.24)), Value((0.66 - (0.1 * num(n22_73695))))}), listed({add(a2_73692, Value(0.44)), Value(0.4), add(a2_73692, Value(0.3)), Value(0.1)})}), ({ const Value t168162 = K_73690; ({ const Value t168163[] = {listed({Value(244.0), Value(128.0), Value(50.0)}), Value(0.92)}; invoke(t168162, NM(198), SITE(109958), t168163, uint32_t(2)); }); }), Value(false)}; invoke(t168160, NM(461), SITE(109959), t168161, uint32_t(3)); }); });
(void)({ const Value t168164 = P14_73691; ({ const Value t168165[] = {listed({listed({Value((num(a2_73692) - 0.16)), Value(0.1)}), listed({Value((num(a2_73692) - 0.22)), Value(0.3), Value((num(a2_73692) - 0.02)), Value((0.5 + (0.1 * num(n3_73694))))}), listed({add(a2_73692, Value(0.2)), Value(0.32), add(a2_73692, Value(0.16)), Value(0.1)})}), ({ const Value t168166 = K_73690; ({ const Value t168167[] = {listed({Value(255.0), Value(214.0), Value(120.0)}), Value(0.95)}; invoke(t168166, NM(198), SITE(109960), t168167, uint32_t(2)); }); }), Value(false)}; invoke(t168164, NM(461), SITE(109961), t168165, uint32_t(3)); }); });
(void)({ const Value t168168 = P14_73691; ({ const Value t168169[] = {listed({listed({listed({Value((num(a2_73692) - 0.5)), Value(0.05)}), listed({add(a2_73692, Value(0.5)), Value(0.16)})}), listed({listed({Value((num(a2_73692) - 0.5)), Value(0.16)}), listed({add(a2_73692, Value(0.5)), Value(0.05)})})}), ({ const Value t168171 = ({ const Value t168170[] = {K_73690}; call(G.near6_2075, undefined, t168170, uint32_t(1)); }); ({ const Value t168172[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; call(t168171, undefined, t168172, uint32_t(1)); }); }), Value(Jmax(1.2, (0.12 * num(get(P14_73691, NM(200), SITE(109962))))))}; invoke(t168168, NM(213), SITE(109963), t168169, uint32_t(3)); }); });
(void)({ const Value t168173[] = {K_73690, ({ const Value t168174 = P14_73691; ({ const Value t168175[] = {a2_73692}; invoke(t168174, NM(90), SITE(109964), t168175, uint32_t(1)); }); }), ({ const Value t168176 = P14_73691; ({ const Value t168177[] = {Value(0.5)}; invoke(t168176, NM(207), SITE(109965), t168177, uint32_t(1)); }); }), Value(({ double t168178 = (3.0 + (0.5 * num(n3_73694))); (t168178 * num(get(P14_73691, NM(200), SITE(109966)))); })), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.2 + (0.4 * num(({ const Value t168179[] = {K_73690}; call(G.eve3_2801, undefined, t168179, uint32_t(1)); })))))}; call(G.glow2_2079, undefined, t168173, uint32_t(6)); });
return undefined;
}
// rail 94739
Value w12219(const Call& c) { Globals& G = *now_; (void)c;     Value t_73838 = c[0]; 
return Value(Jmin(1.0, ({ double t168436 = ({ double t168434 = (0.06 + (0.7 * num(({ const Value t168432[] = {t_73838, Value(8.2), Value(1.2)}; call(G.bump_2962, undefined, t168432, uint32_t(3)); })))); (t168434 + (0.4 * num(({ const Value t168433[] = {t_73838, Value(13.0), Value(3.0)}; call(G.bump_2962, undefined, t168433, uint32_t(3)); })))); }); (t168436 + (0.9 * num(({ const Value t168435[] = {t_73838, Value(19.6), Value(2.0)}; call(G.bump_2962, undefined, t168435, uint32_t(3)); })))); })));
}
// function 95190
Value w12265(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74157 = c.fn->held_()[0]; const Value q2_74158 = c.fn->held_()[1]; const Value T4_74159 = c.fn->held_()[2];  Value X_74161 = c[0]; Value j_74162 = c[1]; Value dir_74163 = c[2]; Value u_74164 = c[3]; 
(void)({ Value t169418 = get(q2_74158, NM(88), SITE(110684)); Value t169419 = add(Value((num(get(q2_74158, NM(92), SITE(110685))) * 3.0)), j_74162); f3539(K_74157, X_74161, t169418, t169419, made(SHAPE(1826), {Value(1.0), Value(double(i32(num(j_74162)) & i32(1.0))), dir_74163, add(Value((num(({ const Value t169417[] = {u_74164}; call(G.step3_2950, undefined, t169417, uint32_t(1)); })) * 1.2)), j_74162)})); });
Value P14_74165 = ({ const Value t169420[] = {K_74157, ({ const Value t169421 = K_74157; ({ const Value t169422[] = {X_74161, get(q2_74158, NM(88), SITE(110686))}; invoke(t169421, NM(268), SITE(110687), t169422, uint32_t(2)); }); }), ({ const Value t169423 = K_74157; ({ const Value t169424[] = {({ const Value t169425 = get(K_74157, NM(101), SITE(110688)); ({ const Value t169426[] = {X_74161}; invoke(t169425, NM(344), SITE(110689), t169426, uint32_t(1)); }); }), get(q2_74158, NM(88), SITE(110690))}; invoke(t169423, NM(269), SITE(110691), t169424, uint32_t(2)); }); }), get(T4_74159, NM(200), SITE(110692)), get(T4_74159, NM(205), SITE(110693)), dir_74163}; call(G.pen6_2792, undefined, t169420, uint32_t(6)); });
if (less(get(get(K_74157, NM(102), SITE(110694)), NM(84), SITE(110695)), Value(12.0), 0)) {
(void)({ const Value t169427 = P14_74165; ({ const Value t169428[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t169430 = ({ const Value t169429[] = {K_74157}; call(G.near6_2075, undefined, t169429, uint32_t(1)); }); ({ const Value t169431[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t169430, undefined, t169431, uint32_t(1)); }); }), Value(false)}; invoke(t169427, NM(211), SITE(110696), t169428, uint32_t(3)); }); });
}
if (!truthy(j_74162)) {
{
(void)({ const Value t169432 = P14_74165; ({ const Value t169433[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t169435 = ({ const Value t169434[] = {K_74157}; call(G.near6_2075, undefined, t169434, uint32_t(1)); }); ({ const Value t169436[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t169435, undefined, t169436, uint32_t(1)); }); })}; invoke(t169432, NM(212), SITE(110697), t169433, uint32_t(5)); }); });
}
}
return undefined;
}
// oden 95272
Value w12274(const Call& c) { Globals& G = *now_; (void)c;     Value K_74214 = c[0]; Value q2_74215 = c[1]; Value T4_74216 = c[2]; 
Value P14_74217 = ({ const Value t169629[] = {K_74214, T4_74216}; call(G.at7_2945, undefined, t169629, uint32_t(2)); });
(void)({ const Value t169630 = T4_74216; ({ const Value t169631[] = {get(T4_74216, NM(0), SITE(110794)), get(T4_74216, NM(33), SITE(110795)), Value(1.8)}; invoke(t169630, NM(289), SITE(110796), t169631, uint32_t(3)); }); });
(void)({ const Value t169632[] = {K_74214, P14_74217, Value(3.0), TX(2205), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_74215, NM(92), SITE(110797))}; call(G.stand4_2952, undefined, t169632, uint32_t(7)); });
(void)({ const Value t169633[] = {K_74214, P14_74217, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(26), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_2814, undefined, t169633, uint32_t(8)); });
(void)({ const Value t169634[] = {K_74214, P14_74217, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_74215, NM(92), SITE(110798))}; call(G.steam_2850, undefined, t169634, uint32_t(8)); });
(void)({ const Value t169635 = K_74214; ({ const Value t169636[] = {Value((num(get(q2_74215, NM(64), SITE(110799))) - 0.2)), add(get(q2_74215, NM(88), SITE(110800)), Value(0.4)), ({ Obj* t169637 = object(4); copyInto(t169637, ({ const Value t169638 = K_74214; ({ const Value t169639[] = {get(q2_74215, NM(92), SITE(110801))}; invoke(t169638, NM(330), SITE(110802), t169639, uint32_t(1)); }); })); t169637->put(NM(112), TX(2081)); t169637->put(NM(125), Value(1.0)); t169637->put(NM(126), TX(2081)); Value{t169637}; })}; invoke(t169635, NM(107), SITE(110803), t169636, uint32_t(3)); }); });
{ double e_74218 = 0.0;
for (; (e_74218 < 2.0); (e_74218 = (e_74218 + 1.0))) {
(void)({ const Value t169641 = K_74214; ({ const Value t169642[] = {Value(({ double t169643 = (num(get(q2_74215, NM(64), SITE(110804))) - 1.0); (t169643 + (e_74218 * 1.3)); })), Value((num(get(q2_74215, NM(88), SITE(110805))) - 0.4)), ({ Obj* t169644 = object(4); copyInto(t169644, ({ const Value t169645 = K_74214; ({ const Value t169646[] = {({ Value t169647 = add(get(q2_74215, NM(92), SITE(110806)), Value(2.0)); add(t169647, Value(e_74218)); })}; invoke(t169645, NM(330), SITE(110807), t169646, uint32_t(1)); }); })); t169644->put(NM(95), TX(856)); t169644->put(NM(517), TX(1034)); t169644->put(NM(96), Value((truthy(e_74218) ? (-1.0) : 1.0))); Value{t169644}; })}; invoke(t169641, NM(107), SITE(110808), t169642, uint32_t(3)); }); });
} }
return undefined;
}
// function 98175
Value w12507(const Call& c) { (void)c;   const double k_75335 = num(c.fn->held_()[0]);  Value v_75336 = c[0]; 
return Value(Jmin(255.0, (num(v_75336) * k_75335)));
}
// straw 99146
Value w12569(const Call& c) { Globals& G = *now_; (void)c;     Value K_75713 = c[0]; Value a2_75714 = c[1]; Value b_75715 = c[2]; 
{ double X_75716 = (std::ceil((num(a2_75714) / 1.1)) * 1.1);
for (; less(Value(X_75716), b_75715, 0); (void)(X_75716 = (X_75716 + 1.1))) {
for (Walk t172492(listed({Value(0.0), Value(0.46)})); t172492.next();) { Value y_75717 = t172492.now();
{
double e_75718 = (truthy(y_75717) ? 0.5 : 0.0); Value c2_75719 = ({ const Value t172493[] = {get(G.C2_3128, NM(2925), SITE(112575)), Value((0.84 + (0.26 * num(({ const Value t172494[] = {Value(79.0), Value(Jround((X_75716 * 10.0))), add(get(K_75713, NM(64), SITE(112576)), Value(2.0)), y_75717}; call(G.hash_29, undefined, t172494, uint32_t(4)); })))))}; call(G.dim5_3127, undefined, t172493, uint32_t(2)); });
(void)({ const Value t172495 = K_75713; ({ const Value t172496[] = {Value((X_75716 + e_75718)), Value(((X_75716 + e_75718) + 1.06)), y_75717, add(y_75717, Value(0.44)), Value(0.06), ({ const Value t172497[] = {c2_75719, Value(0.9)}; call(G.dim5_3127, undefined, t172497, uint32_t(2)); })}; invoke(t172495, NM(317), SITE(112577), t172496, uint32_t(6)); }); });
(void)({ const Value t172498 = K_75713; ({ const Value t172499[] = {Value((X_75716 + e_75718)), Value(((X_75716 + e_75718) + 1.06)), Value(0.06), Value(0.52), add(y_75717, Value(0.44)), add(y_75717, Value(0.44)), ({ const Value t172500[] = {c2_75719, Value(1.1)}; call(G.dim5_3127, undefined, t172500, uint32_t(2)); })}; invoke(t172498, NM(397), SITE(112578), t172499, uint32_t(7)); }); });
for (Walk t172501(listed({Value(0.12), Value(0.3)})); t172501.next();) { Value q2_75720 = t172501.now();
(void)({ const Value t172502 = K_75713; ({ const Value t172503[] = {Value((X_75716 + e_75718)), Value(((X_75716 + e_75718) + 1.06)), add(y_75717, q2_75720), add(add(y_75717, q2_75720), Value(0.025)), Value(0.05), ({ const Value t172504[] = {c2_75719, Value(0.66)}; call(G.dim5_3127, undefined, t172504, uint32_t(2)); })}; invoke(t172502, NM(317), SITE(112579), t172503, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// up 99404
Value w12588(const Call& c) { (void)c;      
return TX(8244);
}
// bay3 100065
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value d_75941 = c[0]; 
return ({ const Value t173338[] = {Value((66.0 - num(({ const Value t173339[] = {d_75941}; call(G.abs9_3162, undefined, t173339, uint32_t(1)); })))), Value(0.0), Value(8.0)}; call(G.ease_28, undefined, t173338, uint32_t(3)); });
}
// veil 100766
Value w12700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_76366 = c[0]; Value b_76367 = c[1]; Value c2_76368 = c[2]; Value d_76369 = c[3]; Value col_76370 = c[4]; Value ka_76371 = c[5]; Value t174051 = c[6]; if (t174051.undef()) t174051 = ka_76371; Value kb_76372 = t174051; Value t174052 = c[7]; if (t174052.undef()) t174052 = kb_76372; Value kc_76373 = t174052; Value t174053 = c[8]; if (t174053.undef()) t174053 = ka_76371; Value kd_76374 = t174053; 
Value q2_76375 = Value(function(w12701, "q2", 2, {col_76370, self}, 2));
(void)({ const Value t174054[] = {a2_76366, ka_76371}; call(q2_76375, undefined, t174054, uint32_t(2)); });
(void)({ const Value t174055[] = {b_76367, kb_76372}; call(q2_76375, undefined, t174055, uint32_t(2)); });
(void)({ const Value t174056[] = {c2_76368, kc_76373}; call(q2_76375, undefined, t174056, uint32_t(2)); });
(void)({ const Value t174057[] = {a2_76366, ka_76371}; call(q2_76375, undefined, t174057, uint32_t(2)); });
(void)({ const Value t174058[] = {c2_76368, kc_76373}; call(q2_76375, undefined, t174058, uint32_t(2)); });
(void)({ const Value t174059[] = {d_76369, kd_76374}; call(q2_76375, undefined, t174059, uint32_t(2)); });
return undefined;
}
// function 100812
Value w12730(const Call& c) { (void)c;     Value v_76437 = c[0]; 
return Value((num(v_76437) / 255.0));
}
// function 100926
Value w12757(const Call& c) { (void)c;     Value f3_76626 = c[0]; 
return add(get(f3_76626, NM(1650), SITE(113815)), Value(0.5));
}
// measure 101488
Value w12899(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_77304 = c[0]; 
Value W8_77305 = get(d_77304, NM(30), SITE(114500)); double H6_77306 = ({ Value t175394 = get(d_77304, NM(600), SITE(114501)); (num(t175394) - num(get(d_77304, NM(1035), SITE(114502)))); }); double q2_77307 = Jmin(4.0, (110.0 / Jmax(num(W8_77305), H6_77306))); Value c2_77308 = get(get(self, NM(1283), SITE(114503)), NM(110), SITE(114504)); double w_77309 = Jmax(2.0, std::ceil((num(W8_77305) * q2_77307))); double h4_77310 = Jmax(2.0, std::ceil((H6_77306 * q2_77307)));
(void)({ const double t175395 = w_77309; set(get(c2_77308, NM(1476), SITE(114505)), NM(51), Value(t175395), SITE(114506)); t175395; });
(void)({ const double t175396 = h4_77310; set(get(c2_77308, NM(1476), SITE(114507)), NM(344), Value(t175396), SITE(114508)); t175396; });
(void)({ const Value t175397 = c2_77308; ({ const Value t175398[] = {Value(q2_77307), Value(0.0), Value(0.0), Value((-q2_77307)), Value((w_77309 / 2.0)), Value((h4_77310 + (num(get(d_77304, NM(1035), SITE(114509))) * q2_77307)))}; invoke(t175397, NM(1020), SITE(114510), t175398, uint32_t(6)); }); });
{ try {
(void)({ const Value t175400 = d_77304; ({ const Value t175401[] = {({ const Value t175402[] = {c2_77308, Value(0.0), Value((1.0 / q2_77307))}; construct(G.Brush_2529, t175402, uint32_t(3)); })}; invoke(t175400, NM(237), SITE(114511), t175401, uint32_t(1)); }); });
}
 catch (Thrown& t175399) { (void)t175399; Value e_77321 = t175399.v;
(void)({ const Value t175403 = global(NM(2184), SITE(114512)); ({ const Value t175404[] = {TX(8266), get(d_77304, NM(179), SITE(114513)), get(e_77321, NM(2347), SITE(114514))}; invoke(t175403, NM(58), SITE(114515), t175404, uint32_t(3)); }); });
return undefined;
} }
Value p_77311 = ({ const Value t175405[] = {get(get(({ const Value t175406 = c2_77308; ({ const Value t175407[] = {Value(0.0), Value(0.0), Value(w_77309), Value(h4_77310)}; invoke(t175406, NM(1021), SITE(114516), t175407, uint32_t(4)); }); }), NM(607), SITE(114517)), NM(1643), SITE(114518))}; construct(global(NM(1644), SITE(114519)), t175405, uint32_t(1)); });
double x02_77312 = w_77309; double x12_77313 = (-1.0); double y02_77314 = h4_77310; double y12_77315 = (-1.0);
Value rows3_77316 = Value(array());
{ double y_77322 = 0.0;
for (; (y_77322 < h4_77310); (y_77322 = (y_77322 + 1.0))) {
{
double a2_77323 = w_77309; double b_77324 = (-1.0); double n3_77325 = 0.0;
{ double x_77326 = 0.0; double i_77327 = (y_77322 * w_77309);
for (; (x_77326 < w_77309); (x_77326 = (x_77326 + 1.0)), (i_77327 = (i_77327 + 1.0))) {
{
double v_77328 = double(u32(num(element(p_77311, i_77327))) >> (u32(24.0) & 31));
if ((v_77328 > 20.0)) {
{
if (({ double t175410 = x_77326; (t175410 < x02_77312); })) {
(void)(x02_77312 = x_77326);
}
if (({ double t175411 = x_77326; (t175411 > x12_77313); })) {
(void)(x12_77313 = x_77326);
}
if (({ double t175412 = y_77322; (t175412 < y02_77314); })) {
(void)(y02_77314 = y_77322);
}
if (({ double t175413 = y_77322; (t175413 > y12_77315); })) {
(void)(y12_77315 = y_77322);
}
}
}
if ((v_77328 > 150.0)) {
{
if (({ double t175414 = x_77326; (t175414 < a2_77323); })) {
(void)(a2_77323 = x_77326);
}
if (({ double t175415 = x_77326; (t175415 > b_77324); })) {
(void)(b_77324 = x_77326);
}
(n3_77325 = (n3_77325 + 1.0));
}
}
}
} }
(void)({ const Value t175416 = rows3_77316; ({ const Value t175417[] = {listed({Value(a2_77323), Value(b_77324), Value(n3_77325)})}; invoke(t175416, NM(5), SITE(114520), t175417, uint32_t(1)); }); });
}
} }
if ((x12_77313 < 0.0)) {
return undefined;
}

if (truthy(({ const Value t175418 = G.GLOWS_3203; ({ const Value t175419[] = {get(d_77304, NM(179), SITE(114521))}; invoke(t175418, NM(196), SITE(114522), t175419, uint32_t(1)); }); }))) {
{
double m3_77331 = (5.0 * q2_77307);
(void)(x02_77312 = Jmax(1.0, (x02_77312 - m3_77331)));
(void)(x12_77313 = Jmin((w_77309 - 2.0), (x12_77313 + m3_77331)));
(void)(y02_77314 = Jmax(1.0, (y02_77314 - m3_77331)));
}
}
(void)({ const Value t175424 = listed({Value(({ double t175420 = ((-num(W8_77305)) / 2.0); Jmax(t175420, f12900(Value((x02_77312 - 1.0)), w_77309, q2_77307)); })), Value(({ Value t175421 = get(d_77304, NM(1035), SITE(114523)); Jmax(num(t175421), num(f12901((y12_77315 + 2.0), h4_77310, q2_77307, d_77304))); })), Value(({ double t175422 = (num(W8_77305) / 2.0); Jmin(t175422, f12900(Value((x12_77313 + 2.0)), w_77309, q2_77307)); })), Value(({ Value t175423 = get(d_77304, NM(600), SITE(114524)); Jmin(num(t175423), num(f12901((y02_77314 - 1.0), h4_77310, q2_77307, d_77304))); }))}); set(d_77304, NM(212), t175424, SITE(114525)); t175424; });
if (!truthy(({ const Value t175425 = G.BOX4_3202; ({ const Value t175426[] = {get(d_77304, NM(9), SITE(114526))}; invoke(t175425, NM(10), SITE(114527), t175426, uint32_t(1)); }); }))) {
return undefined;
}
Value l_77319 = Value(array());
Value cur_77320 = null;
{ double y_77332 = (h4_77310 - 1.0);
for (; (y_77332 >= 0.0); (y_77332 = (y_77332 - 1.0))) {
{
const Value t175428 = listOf(element(rows3_77316, y_77332)); Value a2_77333 = element(t175428, 0.0); Value b_77334 = element(t175428, 1.0); Value n3_77335 = element(t175428, 2.0);
if ((((((num(b_77334) - num(a2_77333)) < ((2.0 / q2_77307) * q2_77307)) && less(b_77334, a2_77333, 0)) || ((((num(b_77334) - num(a2_77333)) + 1.0) / q2_77307) < 3.0)) || less(n3_77335, Value(((num(b_77334) - num(a2_77333)) * 0.55)), 0))) {
{
(void)(cur_77320 = null);
continue;
}
}
double L2_77336 = f12900(a2_77333, w_77309, q2_77307); double R3_77337 = f12900(add(b_77334, Value(1.0)), w_77309, q2_77307);
if (truthy(({ const Value t175430 = ({ const Value t175429 = cur_77320; !truthy(t175429) ? t175429 : Value((std::fabs((L2_77336 - num(element(cur_77320, 2.0)))) < (1.1 + (1.0 / q2_77307)))); }); !truthy(t175430) ? t175430 : Value((std::fabs((R3_77337 - num(element(cur_77320, 3.0)))) < (1.1 + (1.0 / q2_77307)))); }))) {
(void)({ Value t175432 = cur_77320; ({ const Value t175431 = f12901(y_77332, h4_77310, q2_77307, d_77304); put(t175432, Value(1.0), t175431); t175431; }); });
} else {
(void)({ const Value t175433 = l_77319; ({ const Value t175434[] = {(cur_77320 = listed({f12901((y_77332 + 1.0), h4_77310, q2_77307, d_77304), f12901(y_77332, h4_77310, q2_77307, d_77304), Value(L2_77336), Value(R3_77337)}))}; invoke(t175433, NM(5), SITE(114528), t175434, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t175439 = ({ const Value t175437 = ({ const Value t175435 = l_77319; ({ const Value t175436[] = {Value(function(w12902, "", 1, {}, 2))}; invoke(t175435, NM(4), SITE(114529), t175436, uint32_t(1)); }); }); ({ const Value t175438[] = {Value(0.0), Value(14.0)}; invoke(t175437, NM(197), SITE(114530), t175438, uint32_t(2)); }); }); set(d_77304, NM(2968), t175439, SITE(114531)); t175439; });
return undefined;
}
// go 103029
Value w12999(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t175974 = 3.4; set(self, NM(64), Value(t175974), SITE(114969)); t175974; });
(void)({ const double t175975 = 1.5; set(self, NM(94), Value(t175975), SITE(114970)); t175975; });
(void)({ const double t175976 = 0.0; set(self, NM(104), Value(t175976), SITE(114971)); t175976; });
(void)({ const Value t175977 = null; set(self, NM(614), t175977, SITE(114972)); t175977; });
(void)({ const double t175978 = 0.0; set(self, NM(81), Value(t175978), SITE(114973)); t175978; });
return undefined;
}
// tail 103229
Value w13015(const Call& c) { Globals& G = *now_; (void)c;     Value c2_77743 = c[0]; Value u_77744 = c[1]; Value kind3_77745 = c[2]; Value wb_77746 = c[3]; 
double up6_77747 = (num(get(c2_77743, NM(809), SITE(115028))) * 0.4); double fl_77748 = Jmax(0.12, (num(get(c2_77743, NM(63), SITE(115029))) - up6_77747)); double top2_77749 = ((equal(kind3_77745, TX(1275)) || equal(kind3_77745, TX(3633))) ? 0.4 : (equal(kind3_77745, TX(8280)) ? 3.2 : 1.0)); double q2_77750 = (num(u_77744) - up6_77747);
return Value((((q2_77750 > 0.0) && less(u_77744, get(c2_77743, NM(63), SITE(115031)), 0)) ? std::atan2(((({ double t176050 = (num(({ const Value t176049[] = {Value(((num(get(c2_77743, NM(1288), SITE(115030))) * 1.6) - 0.25))}; call(G.clamp12_3269, undefined, t176049, uint32_t(1)); })) * top2_77749); (t176050 * (G.G10_3268 / 2.0)); }) * q2_77750) * (fl_77748 - q2_77750)), num(wb_77746)) : 0.0));
}
// dry 104464
Value w13069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_77953 = c[0]; 
return (truthy(get(self, NM(299), SITE(115420))) ? q2_77953 : ({ const Value t176621[] = {q2_77953, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t176622[] = {get(self, NM(30), SITE(115418)), get(self, NM(308), SITE(115419))}; call(G.dryOf_3047, undefined, t176622, uint32_t(2)); })) * 0.3))}; call(G.mixc8_3363, undefined, t176621, uint32_t(3)); }));
}
// function 104779
Value w13134(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_78114 = c.fn->held_()[0]; const Value sm_78216 = c.fn->held_()[1]; const double s0_78222 = num(c.fn->held_()[2]); const double S03_78116 = num(c.fn->held_()[3]); const Value LG_78136 = c.fn->held_()[4]; Box* i_78207 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value e_78270 = c[0]; 
return listed({Value((({ double t177367 = ((({ Value t177366 = ({ const Value t177360[] = {get(get(w_78114, NM(63), SITE(116096)), NM(1), SITE(116097)), ({ Value t177362; t177362 = ({ const Value t177365 = element(({ const Value t177363 = get(self, NM(63), SITE(116098)); ({ const Value t177364[] = {Value((num(sm_78216) - 1.0)), add(sm_78216, Value(1.0))}; invoke(t177363, NM(1339), SITE(116099), t177364, uint32_t(2)); }); }), 0.0); if (t177365.none()) goto L177361; get(t177365, NM(9), SITE(116100)); }); L177361: t177362; })}; call(G.soilOf2_1435, undefined, t177360, uint32_t(2)); }); !equal(t177366, ({ 0.0; undefined; })); }) ? (-9100.0) : (-8.0)) - s0_78222); (t177367 - num(get(e_78270, NM(64), SITE(116101)))); }) + S03_78116)), Value(({ Value t177368 = get(e_78270, NM(167), SITE(116102)); (num(t177368) - num(get(element(LG_78136, i_78207->v), NM(186), SITE(116103)))); }))});
}
// function 104828
Value w13153(const Call& c) { (void)c;   const Value X2_78317 = c.fn->held_()[0]; const Value r_78318 = c.fn->held_()[1];  Value q2_78319 = c[0]; 
return Value((less(X2_78317, Value(((num(get(q2_78319, NM(64), SITE(116139))) - num(r_78318)) - 20.0)), 1) && less(X2_78317, add(add(get(q2_78319, NM(65), SITE(116140)), r_78318), Value(20.0)), 0)));
}
// map 106125
Value f13340(Value e_79494, Value yaw_79473) { Globals& G = *now_; 
return listed({({ const Value t179868[] = {Value((num(yaw_79473) - num(get(e_79494, NM(75), SITE(118713)))))}; call(G.wrap_3379, undefined, t179868, uint32_t(1)); }), Value(0.0), Value(({ Value t179869 = get(e_79494, NM(255), SITE(118714)); (num(t179869) / num(get(e_79494, NM(747), SITE(118715)))); })), Value(({ Value t179870 = get(e_79494, NM(255), SITE(118716)); (num(t179870) / num(get(e_79494, NM(186), SITE(118717)))); }))});
}
// bolt 106166
Value w13346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_79512 = c[0]; Value time_79513 = c[1]; Value dark4_79514 = c[2]; 
double on13_79515 = Jmax(0.0, Jmin(1.0, ((num(dark4_79514) - 0.25) / 0.55)));
if ((on13_79515 < 0.05)) {
return Value(0.0);
}
double P14_79516 = 5.5; double n3_79518 = std::floor(({ double t179884 = (num(time_79513) / P14_79516); (t179884 + f13347(1.0, e_79512)); })); double u_79519 = ({ double t179886 = ((({ double t179885 = (num(time_79513) / P14_79516); (t179885 + f13347(1.0, e_79512)); }) - n3_79518) * P14_79516); (t179886 - (4.0 * f13347((n3_79518 + 2.0), e_79512))); });
if ((((f13347((n3_79518 + 9.0), e_79512) > 0.62) || (u_79519 < 0.0)) || (u_79519 > 0.7))) {
return Value(0.0);
}
return Value((on13_79515 * ((Jmin(1.0, (u_79519 / 0.05)) * std::exp(((-u_79519) * 6.0))) + ((u_79519 > 0.32) ? (0.5 * std::exp(((-(u_79519 - 0.32)) * 9.0))) : 0.0))));
}
// back 108243
Value w13470(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79920 = c[0]; 
for (Walk t180931(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t180931.next();) { const Value t180932 = listOf(t180931.now()); Value y_79921 = element(t180932, 0.0); Value x_79922 = element(t180932, 1.0);
(void)({ const Value t180933 = P14_79920; ({ const Value t180934[] = {({ const Value t180935[] = {Value((num(x_79922) - 4.0)), y_79921, add(x_79922, Value(3.0)), add(y_79921, Value(6.0)), Value(1.4)}; call(G.bx_3413, undefined, t180935, uint32_t(5)); }), TX(2434), Value(0.8)}; invoke(t180933, NM(76), SITE(119111), t180934, uint32_t(3)); }); });
}
(void)({ const Value t180936 = P14_79920; ({ const Value t180937[] = {TX(8371), Value(0.9), TX(2429), Value(0.9)}; invoke(t180936, NM(168), SITE(119112), t180937, uint32_t(4)); }); });
(void)({ const Value t180938 = P14_79920; ({ const Value t180939[] = {TX(8372), Value(0.6), TX(2429), Value(0.7)}; invoke(t180938, NM(1753), SITE(119113), t180939, uint32_t(4)); }); });
(void)({ const Value t180940[] = {P14_79920, ({ const Value t180941[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3412, undefined, t180941, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3455, undefined, t180940, uint32_t(4)); });
(void)({ const Value t180942[] = {P14_79920, Value(36.0), Value(57.0), TX(2434), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_6159, undefined, t180942, uint32_t(7)); });
(void)({ const Value t180943 = P14_79920; ({ const Value t180944[] = {({ const Value t180945[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3413, undefined, t180945, uint32_t(5)); }), TX(1414)}; invoke(t180943, NM(166), SITE(119114), t180944, uint32_t(2)); }); });
(void)({ const Value t180946[] = {P14_79920, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(8373), Value(true), Value(1.6)}; call(G.lam_6156, undefined, t180946, uint32_t(5)); });
(void)({ const Value t180947 = P14_79920; ({ const Value t180948[] = {({ const Value t180949[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3413, undefined, t180949, uint32_t(5)); }), TX(2434)}; invoke(t180947, NM(166), SITE(119115), t180948, uint32_t(2)); }); });
(void)({ const Value t180950 = P14_79920; ({ const Value t180951[] = {({ const Value t180952[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3413, undefined, t180952, uint32_t(5)); }), TX(1406), Value(0.6)}; invoke(t180950, NM(166), SITE(119116), t180951, uint32_t(3)); }); });
(void)({ const Value t180953[] = {P14_79920, Value(95.0), TX(1812), Value((-30.0))}; call(G.plate4_6160, undefined, t180953, uint32_t(4)); });
(void)({ const Value t180954 = P14_79920; ({ const Value t180955[] = {TX(1411), ({ const Value t180956[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3413, undefined, t180956, uint32_t(5)); })}; invoke(t180954, NM(225), SITE(119117), t180955, uint32_t(2)); }); });
(void)({ const Value t180957[] = {P14_79920, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3428, undefined, t180957, uint32_t(4)); });
return undefined;
}
// nose 108622
Value w13494(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79988 = c[0]; 
Value f3_79989 = ({ const Value t181413[] = {listed({Value((-88.0)), Value(60.0), Value(4.0)}), listed({Value(88.0), Value(60.0), Value(4.0)}), listed({Value(89.0), Value(112.0), Value(5.0)}), listed({Value(82.0), Value(118.0), Value(6.0)}), listed({Value((-82.0)), Value(118.0), Value(6.0)}), listed({Value((-89.0)), Value(112.0), Value(5.0)})}; call(G.pp_3412, undefined, t181413, uint32_t(6)); });
(void)({ const Value t181414 = P14_79988; ({ const Value t181415[] = {f3_79989}; invoke(t181414, NM(166), SITE(119237), t181415, uint32_t(1)); }); });
(void)({ const Value t181416 = P14_79988; ({ const Value t181417[] = {f3_79989, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3421, Value(0.5)}), listed({Value(0.5), G.SH_3421, Value(0.06)}), listed({Value(0.94), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t181416, NM(201), SITE(119238), t181417, uint32_t(4)); }); });
(void)({ const Value t181418 = P14_79988; ({ const Value t181419[] = {f3_79989, Value(0.7), TX(2429), Value(0.7)}; invoke(t181418, NM(168), SITE(119239), t181419, uint32_t(4)); }); });
(void)({ const Value t181420 = P14_79988; ({ const Value t181421[] = {({ const Value t181422[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3415, undefined, t181422, uint32_t(5)); }), Value(112.0), Value(126.0), listed({listed({Value(0.0), TX(1345), Value(0.2)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t181420, NM(201), SITE(119240), t181421, uint32_t(4)); }); });
(void)({ const Value t181423 = P14_79988; ({ const Value t181424[] = {({ const Value t181425[] = {Value(112.0), Value(58.0), Value(124.0), Value(66.0), Value(5.0)}; call(G.pan2_3415, undefined, t181425, uint32_t(5)); }), Value(0.6), TX(2429), Value(0.6)}; invoke(t181423, NM(168), SITE(119241), t181424, uint32_t(4)); }); });
(void)({ Value t181426 = listed({Value(130.0), Value(71.0), Value(176.0), Value(67.0), Value(4.0), Value(0.0), Value(0.6)}); f4330(P14_79988, t181426, TX(35), made(SHAPE(1930), {Value(158.0), Value(36.0), Value(0.85)})); });
(void)({ const Value t181427 = P14_79988; ({ const Value t181428[] = {TX(8398), Value(1.4), TX(1414), Value(0.9)}; invoke(t181427, NM(168), SITE(119242), t181428, uint32_t(4)); }); });
Value g_79990 = ({ const Value t181429[] = {Value((-37.0)), Value(72.0), Value(37.0), Value(108.0), Value(3.0)}; call(G.bx_3413, undefined, t181429, uint32_t(5)); });
(void)({ const Value t181430[] = {P14_79988, g_79990, Value(72.0), Value(108.0)}; call(G.hole2_3438, undefined, t181430, uint32_t(4)); });
(void)({ const Value t181431[] = {P14_79988, Value(73.0), Value(107.0), Value(7.0), Value(35.0), Value(35.0), TX(2448), Value(0.8), Value(1.5)}; call(G.slats_3437, undefined, t181431, uint32_t(9)); });
(void)({ const Value t181432 = P14_79988; ({ const Value t181433[] = {g_79990, Value(1.2), TX(2434), Value(0.9)}; invoke(t181432, NM(168), SITE(119243), t181433, uint32_t(4)); }); });
(void)f4309(P14_79988, TX(173), Value(57.0), 92.0, 9.4, TX(2434), undefined);
(void)({ const Value t181434[] = {P14_79988, Value(77.0), Value(4.0), listed({listed({TX(1838), Value(99.0)})})}; call(G.discs_3475, undefined, t181434, uint32_t(4)); });
(void)({ const Value t181435 = P14_79988; ({ const Value t181436[] = {TX(8301), ({ const Value t181437[] = {Value(77.0), Value(86.0), Value(4.0)}; call(G.ov_3414, undefined, t181437, uint32_t(3)); })}; invoke(t181435, NM(225), SITE(119244), t181436, uint32_t(2)); }); });
(void)({ const Value t181438 = P14_79988; ({ const Value t181439[] = {({ const Value t181440[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3413, undefined, t181440, uint32_t(5)); }), TX(2434)}; invoke(t181438, NM(166), SITE(119245), t181439, uint32_t(2)); }); });
(void)({ const Value t181441 = P14_79988; ({ const Value t181442[] = {({ const Value t181443[] = {Value((-86.0)), Value(54.0), Value(86.0), Value(68.0), Value(2.0)}; call(G.bx_3413, undefined, t181443, uint32_t(5)); }), Value(54.0), Value(68.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.16)})})}; invoke(t181441, NM(201), SITE(119246), t181442, uint32_t(4)); }); });
(void)({ const Value t181444 = P14_79988; ({ const Value t181445[] = {TX(8399), Value(3.2), TX(2434), Value(1.0)}; invoke(t181444, NM(168), SITE(119247), t181445, uint32_t(4)); }); });
(void)({ const Value t181446 = P14_79988; ({ const Value t181447[] = {({ const Value t181448[] = {Value((-26.0)), Value(56.0), Value(26.0), Value(66.0), Value(1.0)}; call(G.bx_3413, undefined, t181448, uint32_t(5)); }), TX(2447), Value(0.7)}; invoke(t181446, NM(166), SITE(119248), t181447, uint32_t(3)); }); });
(void)({ const Value t181449 = P14_79988; ({ const Value t181450[] = {TX(8400), Value(3.0), TX(2448), Value(0.7)}; invoke(t181449, NM(168), SITE(119249), t181450, uint32_t(4)); }); });
(void)({ const Value t181451[] = {P14_79988, Value(75.0), TX(1812)}; call(G.plate4_6160, undefined, t181451, uint32_t(3)); });
(void)({ const Value t181452 = P14_79988; ({ const Value t181453[] = {({ const Value t181454[] = {Value(82.0), Value(112.0), Value(88.0), Value(206.0), Value(2.4)}; call(G.bx_3413, undefined, t181454, uint32_t(5)); }), TX(2434)}; invoke(t181452, NM(166), SITE(119250), t181453, uint32_t(2)); }); });
(void)({ const Value t181455 = P14_79988; ({ const Value t181456[] = {({ const Value t181457[] = {Value(79.0), Value(202.0), Value(91.0), Value(214.0), Value(3.0)}; call(G.bx_3413, undefined, t181457, uint32_t(5)); }), TX(2434)}; invoke(t181455, NM(166), SITE(119251), t181456, uint32_t(2)); }); });
(void)({ const Value t181458[] = {P14_79988, Value(82.0), Value(134.0), Value(22.0), Value(20.0), TX(2434)}; call(G.ears2_3429, undefined, t181458, uint32_t(6)); });
(void)({ const Value t181459 = P14_79988; ({ const Value t181460[] = {({ const Value t181461[] = {Value(18.0), Value(198.6), Value(38.0), Value(204.6), Value(2.0)}; call(G.bx_3413, undefined, t181461, uint32_t(5)); }), TX(2434)}; invoke(t181459, NM(76), SITE(119252), t181460, uint32_t(2)); }); });
(void)({ const Value t181462 = P14_79988; ({ const Value t181463[] = {({ const Value t181464[] = {Value(20.0), Value(199.8), Value(36.0), Value(203.6), Value(1.0)}; call(G.bx_3413, undefined, t181464, uint32_t(5)); }), TX(1578), Value(0.8)}; invoke(t181462, NM(76), SITE(119253), t181463, uint32_t(3)); }); });
return undefined;
}
// nose 110495
Value w13636(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80306 = c[0]; 
(void)({ const Value t183310 = P14_80306; ({ const Value t183311[] = {({ const Value t183312[] = {Value(0.0), Value(240.0), Value(100.0), Value(96.0)}; call(G.ov_3414, undefined, t183312, uint32_t(4)); }), Value(0.8), TX(2429), Value(0.5)}; invoke(t183310, NM(168), SITE(119789), t183311, uint32_t(4)); }); });
(void)({ const Value t183313 = P14_80306; ({ const Value t183314[] = {({ const Value t183315[] = {Value(30.0), Value(84.0), Value(46.0), Value(126.0)}; call(G.bx_3413, undefined, t183315, uint32_t(4)); }), TX(2434)}; invoke(t183313, NM(76), SITE(119790), t183314, uint32_t(2)); }); });
return undefined;
}
// back 112217
Value w13771(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80645 = c[0]; 
Value e_80646 = ({ const Value t185409[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3414, undefined, t185409, uint32_t(4)); });
(void)({ const Value t185410 = P14_80645; ({ const Value t185411[] = {e_80646, Value(0.9), TX(2429), Value(0.6)}; invoke(t185410, NM(168), SITE(120464), t185411, uint32_t(4)); }); });
(void)({ const Value t185412 = P14_80645; ({ const Value t185413[] = {e_80646, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(0.45), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.28)})})}; invoke(t185412, NM(201), SITE(120465), t185413, uint32_t(4)); }); });
(void)({ const Value t185414[] = {P14_80645, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3457, undefined, t185414, uint32_t(6)); });
Value m3_80647 = ({ const Value t185415[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3413, undefined, t185415, uint32_t(5)); });
(void)({ const Value t185416 = P14_80645; ({ const Value t185417[] = {m3_80647, TX(2447)}; invoke(t185416, NM(166), SITE(120466), t185417, uint32_t(2)); }); });
(void)({ const Value t185418 = P14_80645; ({ const Value t185419[] = {m3_80647, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t185418, NM(201), SITE(120467), t185419, uint32_t(4)); }); });
(void)({ const Value t185420 = P14_80645; ({ const Value t185421[] = {m3_80647, Value(0.7), TX(1414), Value(0.7)}; invoke(t185420, NM(168), SITE(120468), t185421, uint32_t(4)); }); });
for (Walk t185422(listed({Value((-17.0)), Value(17.0)})); t185422.next();) { Value x_80648 = t185422.now();
{
(void)({ const Value t185423 = P14_80645; ({ const Value t185424[] = {({ const Value t185425[] = {x_80648, Value(140.0), Value(11.0)}; call(G.ov_3414, undefined, t185425, uint32_t(3)); }), TX(2448)}; invoke(t185423, NM(166), SITE(120469), t185424, uint32_t(2)); }); });
(void)({ const Value t185426 = P14_80645; ({ const Value t185427[] = {({ const Value t185428[] = {x_80648, Value(140.0), Value(11.0)}; call(G.ov_3414, undefined, t185428, uint32_t(3)); }), Value(1.4), TX(1414), Value(0.7)}; invoke(t185426, NM(168), SITE(120470), t185427, uint32_t(4)); }); });
(void)({ const Value t185429 = P14_80645; ({ const Value t185430[] = {({ const Value t185431[] = {x_80648, Value(140.0), Value(4.0)}; call(G.ov_3414, undefined, t185431, uint32_t(3)); }), TX(1414)}; invoke(t185429, NM(166), SITE(120471), t185430, uint32_t(2)); }); });
}
}
(void)({ const Value t185432[] = {P14_80645, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_3535, undefined, t185432, uint32_t(5)); });
(void)({ const Value t185433[] = {P14_80645, Value(112.0), Value(84.0)}; call(G.moontail_3533, undefined, t185433, uint32_t(3)); });
(void)({ const Value t185434 = P14_80645; ({ const Value t185435[] = {TX(1411), ({ const Value t185436[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3413, undefined, t185436, uint32_t(5)); })}; invoke(t185434, NM(225), SITE(120472), t185435, uint32_t(2)); }); });
return undefined;
}
// rear 113114
Value w13819(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80849 = c[0]; 
Value B12_80850 = ({ const Value t187085[] = {G.S46_3557, TX(9003)}; call(G.hull4_3544, undefined, t187085, uint32_t(2)); });
(void)({ const Value t187086 = P14_80849; ({ const Value t187087[] = {Value(79.8), Value(36.4), Value(29.5)}; invoke(t187086, NM(518), SITE(121036), t187087, uint32_t(3)); }); });
(void)({ const Value t187088 = P14_80849; ({ const Value t187089[] = {({ const Value t187090[] = {TX(9004)}; call(G.m_3543, undefined, t187090, uint32_t(1)); }), TX(1414)}; invoke(t187088, NM(166), SITE(121037), t187089, uint32_t(2)); }); });
(void)({ const Value t187091 = P14_80849; ({ const Value t187092[] = {B12_80850}; invoke(t187091, NM(166), SITE(121038), t187092, uint32_t(1)); }); });
(void)({ const Value t187093[] = {P14_80849, B12_80850, Value(190.4), Value(125.2), Value(24.0), Value(66.0)}; call(G.round10_3547, undefined, t187093, uint32_t(6)); });
(void)({ const Value t187094[] = {P14_80849, B12_80850, Value(112.0), Value(126.0), TX(1345), Value(0.16)}; call(G.band3_3548, undefined, t187094, uint32_t(6)); });
Value K_80851 = ({ const Value t187095[] = {TX(9005)}; call(G.m_3543, undefined, t187095, uint32_t(1)); });
(void)({ const Value t187096 = P14_80849; ({ const Value t187097[] = {K_80851, TX(1414)}; invoke(t187096, NM(166), SITE(121039), t187097, uint32_t(2)); }); });
(void)({ const Value t187098 = P14_80849; ({ const Value t187099[] = {({ const Value t187100[] = {TX(9006)}; call(G.m_3543, undefined, t187100, uint32_t(1)); }), Value(93.0), Value(120.0), listed({listed({Value(0.0), listed({Value(54.0), Value(66.0), Value(74.0)})}), listed({Value(0.6), TX(1400)}), listed({Value(1.0), listed({Value(18.0), Value(22.0), Value(25.0)})})})}; invoke(t187098, NM(201), SITE(121040), t187099, uint32_t(4)); }); });
(void)({ const Value t187101 = P14_80849; ({ const Value t187102[] = {({ const Value t187103[] = {TX(9007)}; call(G.s_3542, undefined, t187103, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.6)}; invoke(t187101, NM(1753), SITE(121041), t187102, uint32_t(4)); }); });
{ double i_80856 = 0.0;
for (; (i_80856 < 9.0); (i_80856 = (i_80856 + 1.0))) {
{
double f3_80857 = (i_80856 / 9.0); double x_80858 = ((50.6 - (f3_80857 * 9.6)) - ((f3_80857 * f3_80857) * 1.2)); double y_80859 = (95.4 + (f3_80857 * 22.0));
(void)({ const Value t187105 = P14_80849; ({ const Value t187106[] = {({ const Value t187107[] = {glue({Value(x_80858), TX(25), Value(y_80859), TX(8692), Value((x_80858 + 4.6)), TX(25), Value((y_80859 + 0.4)), TX(8692), Value((x_80858 + 3.9)), TX(25), Value((y_80859 + 1.7)), TX(8692), Value((x_80858 - 0.6)), TX(25), Value((y_80859 + 1.4)), TX(8693)})}; call(G.s_3542, undefined, t187107, uint32_t(1)); }), listed({Value(52.0), Value(57.0), Value(61.0)})}; invoke(t187105, NM(76), SITE(121042), t187106, uint32_t(2)); }); });
}
} }
(void)({ const Value t187108 = P14_80849; ({ const Value t187109[] = {({ const Value t187110[] = {TX(9008)}; call(G.m_3543, undefined, t187110, uint32_t(1)); }), TX(1414)}; invoke(t187108, NM(166), SITE(121043), t187109, uint32_t(2)); }); });
(void)({ const Value t187111 = P14_80849; ({ const Value t187112[] = {TX(1411), ({ const Value t187113[] = {TX(9009)}; call(G.m_3543, undefined, t187113, uint32_t(1)); }), listed({Value(96.0), Value(20.0), Value(22.0)})}; invoke(t187111, NM(225), SITE(121044), t187112, uint32_t(3)); }); });
(void)({ const Value t187114 = P14_80849; ({ const Value t187115[] = {({ const Value t187116[] = {TX(9010)}; call(G.s_3542, undefined, t187116, uint32_t(1)); }), Value(80.0), Value(94.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(0.5), TX(1345), Value(0.16)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t187114, NM(1754), SITE(121045), t187115, uint32_t(4)); }); });
(void)({ const Value t187117 = P14_80849; ({ const Value t187118[] = {({ const Value t187119[] = {TX(9011)}; call(G.m_3543, undefined, t187119, uint32_t(1)); }), Value(67.0), Value(89.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.55), TX(1406), Value(0.0)}), listed({Value(0.8), TX(1345), Value(0.1)}), listed({Value(1.0), TX(1345), Value(0.42)})})}; invoke(t187117, NM(201), SITE(121046), t187118, uint32_t(4)); }); });
(void)({ const Value t187120 = P14_80849; ({ const Value t187121[] = {({ const Value t187122[] = {TX(9012)}; call(G.s_3542, undefined, t187122, uint32_t(1)); }), Value(0.5), TX(2429), Value(0.8)}; invoke(t187120, NM(1753), SITE(121047), t187121, uint32_t(4)); }); });
Value G15_80852 = ({ const Value t187123[] = {TX(9013)}; call(G.m_3543, undefined, t187123, uint32_t(1)); });
(void)({ const Value t187124 = P14_80849; ({ const Value t187125[] = {G15_80852, TX(1414)}; invoke(t187124, NM(166), SITE(121048), t187125, uint32_t(2)); }); });
{ double x_80860 = 1.3;
for (; (x_80860 < 40.0); (void)(x_80860 = (x_80860 + 2.6))) {
(void)({ const Value t187127 = P14_80849; ({ const Value t187128[] = {glue({TX(1625), ({ const Value t187129[] = {Value(x_80860)}; call(G.n2_3540, undefined, t187129, uint32_t(1)); }), TX(9014), ({ const Value t187130[] = {Value((x_80860 - 0.7))}; call(G.n2_3540, undefined, t187130, uint32_t(1)); }), TX(8345)}), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t187127, NM(1753), SITE(121049), t187128, uint32_t(4)); }); });
} }
(void)({ const Value t187131 = P14_80849; ({ const Value t187132[] = {({ const Value t187133[] = {TX(9015)}; call(G.s_3542, undefined, t187133, uint32_t(1)); }), Value(0.4), TX(1345), Value(0.5)}; invoke(t187131, NM(168), SITE(121050), t187132, uint32_t(4)); }); });
(void)({ const Value t187134 = P14_80849; ({ const Value t187135[] = {({ const Value t187136[] = {TX(9016)}; call(G.s_3542, undefined, t187136, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.4)}; invoke(t187134, NM(168), SITE(121051), t187135, uint32_t(4)); }); });
Value L2_80853 = TX(9017);
(void)({ const Value t187137 = P14_80849; ({ const Value t187138[] = {({ const Value t187139[] = {L2_80853}; call(G.s_3542, undefined, t187139, uint32_t(1)); }), listed({Value(34.0), Value(14.0), Value(17.0)})}; invoke(t187137, NM(76), SITE(121052), t187138, uint32_t(2)); }); });
(void)({ const Value t187140 = P14_80849; ({ const Value t187141[] = {({ const Value t187142[] = {L2_80853}; call(G.s_3542, undefined, t187142, uint32_t(1)); }), Value(67.0), Value(81.0), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(120.0), Value(70.0), Value(72.0)}), Value(0.4)})})}; invoke(t187140, NM(1754), SITE(121053), t187141, uint32_t(4)); }); });
(void)({ const Value t187143 = P14_80849; ({ const Value t187144[] = {({ const Value t187145[] = {L2_80853}; call(G.s_3542, undefined, t187145, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.85)}; invoke(t187143, NM(1753), SITE(121054), t187144, uint32_t(4)); }); });
(void)({ const Value t187146 = P14_80849; ({ const Value t187147[] = {TX(148), ({ const Value t187148[] = {TX(9018)}; call(G.s_3542, undefined, t187148, uint32_t(1)); }), listed({Value(120.0), Value(16.0), Value(20.0)})}; invoke(t187146, NM(225), SITE(121055), t187147, uint32_t(3)); }); });
for (Walk t187149(listed({Value(60.4), Value(73.4)})); t187149.next();) { Value x_80861 = t187149.now();
{
(void)({ const Value t187150 = P14_80849; ({ const Value t187151[] = {({ const Value t187152[] = {glue({Value((num(x_80861) - 5.0)), TX(9019), add(x_80861, Value(4.6)), TX(9019), add(x_80861, Value(5.6)), TX(9020), add(x_80861, Value(4.0)), TX(9021), Value((num(x_80861) - 4.0)), TX(9022), Value((num(x_80861) - 5.4)), TX(9023)})}; call(G.s_3542, undefined, t187152, uint32_t(1)); }), listed({Value(84.0), Value(12.0), Value(16.0)})}; invoke(t187150, NM(76), SITE(121056), t187151, uint32_t(2)); }); });
(void)({ const Value t187153 = P14_80849; ({ const Value t187154[] = {TX(4528), ({ const Value t187155[] = {glue({Value((num(x_80861) - 3.6)), TX(9024), add(x_80861, Value(3.4)), TX(9024), add(x_80861, Value(4.0)), TX(9025), add(x_80861, Value(2.8)), TX(9026), Value((num(x_80861) - 2.8)), TX(9027), Value((num(x_80861) - 3.8)), TX(9028)})}; call(G.s_3542, undefined, t187155, uint32_t(1)); }), listed({Value(196.0), Value(36.0), Value(34.0)})}; invoke(t187153, NM(225), SITE(121057), t187154, uint32_t(3)); }); });
(void)({ const Value t187156 = P14_80849; ({ const Value t187157[] = {({ const Value t187158[] = {glue({Value((num(x_80861) - 1.9)), TX(9029), add(x_80861, Value(1.8)), TX(9029), add(x_80861, Value(1.8)), TX(9030), Value((num(x_80861) - 1.8)), TX(9031)})}; call(G.s_3542, undefined, t187158, uint32_t(1)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t187156, NM(76), SITE(121058), t187157, uint32_t(2)); }); });
}
}
(void)({ const Value t187159 = P14_80849; ({ const Value t187160[] = {TX(1838), ({ const Value t187161[] = {TX(9032)}; call(G.s_3542, undefined, t187161, uint32_t(1)); }), listed({Value(196.0), Value(190.0), Value(184.0)})}; invoke(t187159, NM(225), SITE(121059), t187160, uint32_t(3)); }); });
(void)({ const Value t187162 = P14_80849; ({ const Value t187163[] = {TX(2459), ({ const Value t187164[] = {TX(9033)}; call(G.s_3542, undefined, t187164, uint32_t(1)); }), listed({Value(150.0), Value(150.0), Value(152.0)})}; invoke(t187162, NM(225), SITE(121060), t187163, uint32_t(3)); }); });
Value D9_80854 = ({ const Value t187165[] = {TX(9034)}; call(G.m_3543, undefined, t187165, uint32_t(1)); });
(void)({ const Value t187166 = P14_80849; ({ const Value t187167[] = {D9_80854, TX(1414)}; invoke(t187166, NM(166), SITE(121061), t187167, uint32_t(2)); }); });
(void)({ const Value t187168 = P14_80849; ({ const Value t187169[] = {D9_80854, Value(41.0), Value(67.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)}), Value(0.9)}), listed({Value(0.5), TX(1414), Value(0.2)}), listed({Value(1.0), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.5)})})}; invoke(t187168, NM(201), SITE(121062), t187169, uint32_t(4)); }); });
(void)({ const Value t187170 = P14_80849; ({ const Value t187171[] = {({ const Value t187172[] = {TX(9035)}; call(G.s_3542, undefined, t187172, uint32_t(1)); }), Value(0.6), TX(1413), Value(0.8)}; invoke(t187170, NM(168), SITE(121063), t187171, uint32_t(4)); }); });
(void)({ const Value t187173 = P14_80849; ({ const Value t187174[] = {({ const Value t187175[] = {TX(9036)}; call(G.s_3542, undefined, t187175, uint32_t(1)); }), Value(0.45), TX(1345), Value(0.4)}; invoke(t187173, NM(1753), SITE(121064), t187174, uint32_t(4)); }); });
(void)({ const Value t187176 = P14_80849; ({ const Value t187177[] = {({ const Value t187178[] = {TX(9037)}; call(G.s_3542, undefined, t187178, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t187176, NM(76), SITE(121065), t187177, uint32_t(2)); }); });
{ double y_80862 = 45.0;
for (; (y_80862 < 65.0); (void)(y_80862 = (y_80862 + 2.1))) {
(void)({ const Value t187180 = P14_80849; ({ const Value t187181[] = {glue({TX(1625), ({ const Value t187182[] = {Value((42.6 + ((y_80862 - 43.0) * 0.14)))}; call(G.n2_3540, undefined, t187182, uint32_t(1)); }), TX(25), ({ const Value t187183[] = {Value(y_80862)}; call(G.n2_3540, undefined, t187183, uint32_t(1)); }), TX(8728), ({ const Value t187184[] = {Value((80.0 + ((y_80862 - 45.0) * 0.36)))}; call(G.n2_3540, undefined, t187184, uint32_t(1)); })}), Value(0.28), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.55)}; invoke(t187180, NM(1753), SITE(121066), t187181, uint32_t(4)); }); });
} }
{ double x_80863 = 46.0;
for (; (x_80863 < 85.0); (void)(x_80863 = (x_80863 + 2.6))) {
(void)({ const Value t187186 = P14_80849; ({ const Value t187187[] = {glue({TX(1625), ({ const Value t187188[] = {Value(x_80863)}; call(G.n2_3540, undefined, t187188, uint32_t(1)); }), TX(9038), ({ const Value t187189[] = {Value((x_80863 + 1.6))}; call(G.n2_3540, undefined, t187189, uint32_t(1)); }), TX(9039)}), Value(0.22), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.4)}; invoke(t187186, NM(1753), SITE(121067), t187187, uint32_t(4)); }); });
} }
for (Walk t187190(listed({listed({Value(61.4), Value(45.0), Value(88.4)}), listed({Value(53.8), Value(43.8), Value(87.0)}), listed({Value(46.6), Value(42.8), Value(82.4)})})); t187190.next();) { const Value t187191 = listOf(t187190.now()); Value y_80864 = element(t187191, 0.0); Value a2_80865 = element(t187191, 1.0); Value b_80866 = element(t187191, 2.0);
{
(void)({ const Value t187192 = P14_80849; ({ const Value t187193[] = {({ const Value t187194[] = {glue({a2_80865, TX(25), y_80864, TX(8692), b_80866, TX(25), add(y_80864, Value(0.5)), TX(8692), Value((num(b_80866) - 0.6)), TX(25), Value((num(y_80864) - 1.7)), TX(8692), Value((num(a2_80865) - 0.3)), TX(25), Value((num(y_80864) - 1.9)), TX(8693)})}; call(G.s_3542, undefined, t187194, uint32_t(1)); }), Value((num(y_80864) - 2.0)), add(y_80864, Value(0.5)), listed({listed({Value(0.0), TX(1414)}), listed({Value(0.5), listed({Value(48.0), Value(53.0), Value(57.0)})}), listed({Value(0.8), listed({Value(170.0), Value(178.0), Value(183.0)})}), listed({Value(1.0), TX(1413)})})}; invoke(t187192, NM(1754), SITE(121068), t187193, uint32_t(4)); }); });
}
}
(void)({ const Value t187195 = P14_80849; ({ const Value t187196[] = {({ const Value t187197[] = {TX(9040)}; call(G.m_3543, undefined, t187197, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t187195, NM(166), SITE(121069), t187196, uint32_t(2)); }); });
(void)({ const Value t187198 = P14_80849; ({ const Value t187199[] = {({ const Value t187200[] = {TX(9040)}; call(G.m_3543, undefined, t187200, uint32_t(1)); }), Value(45.0), Value(64.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(0.8), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.2)}), listed({Value(1.0), listed({Value(110.0), Value(118.0), Value(123.0)}), Value(0.5)})})}; invoke(t187198, NM(201), SITE(121070), t187199, uint32_t(4)); }); });
(void)({ const Value t187201 = P14_80849; ({ const Value t187202[] = {({ const Value t187203[] = {TX(9041)}; call(G.s_3542, undefined, t187203, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(104.0), Value(109.0)}), Value(0.7)}; invoke(t187201, NM(1753), SITE(121071), t187202, uint32_t(4)); }); });
(void)({ const Value t187204 = P14_80849; ({ const Value t187205[] = {Value(0.0), Value(54.4), Value(52.0), Value(11.0)}; invoke(t187204, NM(547), SITE(121072), t187205, uint32_t(4)); }); });
(void)({ const Value t187206 = P14_80849; ({ const Value t187207[] = {({ const Value t187208[] = {TX(9042)}; call(G.m_3543, undefined, t187208, uint32_t(1)); }), Value(16.0), Value(42.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(0.55), TX(1406), Value(0.12)}), listed({Value(0.85), TX(1345), Value(0.14)}), listed({Value(1.0), TX(1345), Value(0.38)})})}; invoke(t187206, NM(201), SITE(121073), t187207, uint32_t(4)); }); });
(void)({ const Value t187209 = P14_80849; ({ const Value t187210[] = {({ const Value t187211[] = {TX(9043)}; call(G.s_3542, undefined, t187211, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t187209, NM(1753), SITE(121074), t187210, uint32_t(4)); }); });
(void)({ const Value t187212 = P14_80849; ({ const Value t187213[] = {({ const Value t187214[] = {TX(9044)}; call(G.s_3542, undefined, t187214, uint32_t(1)); }), listed({Value(120.0), Value(20.0), Value(22.0)})}; invoke(t187212, NM(76), SITE(121075), t187213, uint32_t(2)); }); });
for (Walk t187215(listed({Value((-1.0)), Value(1.0)})); t187215.next();) { Value k_80867 = t187215.now();
{
(void)({ const Value t187216 = P14_80849; ({ const Value t187217[] = {({ const Value t187218[] = {Value((num(k_80867) * 62.0)), Value(32.6), Value(10.6), Value(6.6)}; call(G.ring3_3545, undefined, t187218, uint32_t(4)); }), TX(1406), Value(0.8)}; invoke(t187216, NM(166), SITE(121076), t187217, uint32_t(3)); }); });
(void)({ const Value t187219 = P14_80849; ({ const Value t187220[] = {({ const Value t187221[] = {Value((num(k_80867) * 62.0)), Value(32.6), Value(9.9), Value(6.0)}; call(G.ring3_3545, undefined, t187221, uint32_t(4)); }), TX(1414)}; invoke(t187219, NM(166), SITE(121077), t187220, uint32_t(2)); }); });
(void)({ const Value t187222 = P14_80849; ({ const Value t187223[] = {({ const Value t187224[] = {Value((num(k_80867) * 62.0)), Value(32.6), Value(9.3), Value(5.4)}; call(G.ring3_3545, undefined, t187224, uint32_t(4)); }), Value(1.3), TX(1413), Value(1.0)}; invoke(t187222, NM(168), SITE(121078), t187223, uint32_t(4)); }); });
(void)({ const Value t187225 = P14_80849; ({ const Value t187226[] = {({ const Value t187227[] = {Value((num(k_80867) * 62.0)), Value(32.8), Value(9.6), Value(5.7)}; call(G.ring3_3545, undefined, t187227, uint32_t(4)); }), Value(0.35), TX(1557), Value(0.7)}; invoke(t187225, NM(168), SITE(121079), t187226, uint32_t(4)); }); });
(void)({ const Value t187228 = P14_80849; ({ const Value t187229[] = {({ const Value t187230[] = {Value((num(k_80867) * 62.0)), Value(32.6), Value(8.3), Value(4.5)}; call(G.ring3_3545, undefined, t187230, uint32_t(4)); }), Value(28.0), Value(37.0), listed({listed({Value(0.0), listed({Value(52.0), Value(55.0), Value(58.0)})}), listed({Value(0.5), listed({Value(14.0), Value(15.0), Value(16.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t187228, NM(201), SITE(121080), t187229, uint32_t(4)); }); });
}
}
Value U2_80855 = ({ const Value t187231[] = {TX(9045)}; call(G.m_3543, undefined, t187231, uint32_t(1)); });
(void)({ const Value t187232 = P14_80849; ({ const Value t187233[] = {U2_80855, listed({Value(24.0), Value(26.0), Value(29.0)})}; invoke(t187232, NM(166), SITE(121081), t187233, uint32_t(2)); }); });
(void)({ const Value t187234 = P14_80849; ({ const Value t187235[] = {U2_80855, Value(13.0), Value(29.0), listed({listed({Value(0.0), TX(1414), Value(0.75)}), listed({Value(0.6), TX(1414), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.5)})})}; invoke(t187234, NM(201), SITE(121082), t187235, uint32_t(4)); }); });
(void)({ const Value t187236 = P14_80849; ({ const Value t187237[] = {({ const Value t187238[] = {TX(9046)}; call(G.s_3542, undefined, t187238, uint32_t(1)); }), Value(0.7), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.8)}; invoke(t187236, NM(168), SITE(121083), t187237, uint32_t(4)); }); });
(void)({ const Value t187239 = P14_80849; ({ const Value t187240[] = {({ const Value t187241[] = {TX(9047)}; call(G.s_3542, undefined, t187241, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.9)}; invoke(t187239, NM(168), SITE(121084), t187240, uint32_t(4)); }); });
for (Walk t187242(listed({Value(15.0), Value(34.0)})); t187242.next();) { Value x_80868 = t187242.now();
{
(void)({ const Value t187243 = P14_80849; ({ const Value t187244[] = {({ const Value t187245[] = {glue({Value((num(x_80868) - 0.9)), TX(9048), add(x_80868, Value(0.9)), TX(9048), add(x_80868, Value(1.1)), TX(9049), Value((num(x_80868) - 1.1)), TX(9050)})}; call(G.s_3542, undefined, t187245, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t187243, NM(76), SITE(121085), t187244, uint32_t(2)); }); });
(void)({ const Value t187246 = P14_80849; ({ const Value t187247[] = {glue({TX(1625), add(x_80868, Value(1.0)), TX(9051)}), Value(0.4), TX(1414), Value(0.9)}; invoke(t187246, NM(1753), SITE(121086), t187247, uint32_t(4)); }); });
}
}
for (Walk t187248(listed({listed({Value(33.0), Value(36.0)}), listed({Value(82.0), Value(36.0)})})); t187248.next();) { const Value t187249 = listOf(t187248.now()); Value x_80869 = element(t187249, 0.0); Value y_80870 = element(t187249, 1.0);
(void)({ const Value t187250 = P14_80849; ({ const Value t187251[] = {({ const Value t187252[] = {x_80869, y_80870, Value(0.9)}; call(G.ring3_3545, undefined, t187252, uint32_t(3)); }), Value(0.3), TX(2429), Value(0.6)}; invoke(t187250, NM(1753), SITE(121087), t187251, uint32_t(4)); }); });
}
return undefined;
}
// rear 115642
Value w13926(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81569 = c[0]; 
(void)({ const Value t192287 = P14_81569; ({ const Value t192288[] = {({ const Value t192289[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box6_3572, undefined, t192289, uint32_t(4)); }), TX(1414)}; invoke(t192287, NM(166), SITE(122808), t192288, uint32_t(2)); }); });
(void)({ const Value t192290 = P14_81569; ({ const Value t192291[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t192290, NM(518), SITE(122809), t192291, uint32_t(3)); }); });
(void)({ const Value t192292 = P14_81569; ({ const Value t192293[] = {({ const Value t192294[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box6_3572, undefined, t192294, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t192292, NM(1754), SITE(122810), t192293, uint32_t(4)); }); });
(void)({ const Value t192295 = P14_81569; ({ const Value t192296[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t192295, NM(720), SITE(122811), t192296, uint32_t(4)); }); });
(void)({ const Value t192297[] = {P14_81569, ({ const Value t192298[] = {G.E59r_3606}; call(G.half2_3567, undefined, t192298, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint2_3574, undefined, t192297, uint32_t(6)); });
(void)({ const Value t192299 = P14_81569; ({ const Value t192300[] = {({ const Value t192301[] = {TX(9963)}; call(G.run4_3570, undefined, t192301, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.45)}; invoke(t192299, NM(1753), SITE(122812), t192300, uint32_t(4)); }); });
(void)({ const Value t192302[] = {P14_81569, ({ const Value t192303[] = {TX(9964)}; call(G.half2_3567, undefined, t192303, uint32_t(1)); }), ({ const Value t192304[] = {TX(9965)}; call(G.half2_3567, undefined, t192304, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane5_3576, undefined, t192302, uint32_t(5)); });
(void)({ const Value t192305 = P14_81569; ({ const Value t192306[] = {({ const Value t192307[] = {TX(9966)}; call(G.shut_3569, undefined, t192307, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t192305, NM(76), SITE(122813), t192306, uint32_t(3)); }); });
for (Walk t192308(listed({Value(14.0), Value(28.0), Value(42.0)})); t192308.next();) { Value x_81571 = t192308.now();
(void)({ const Value t192309 = P14_81569; ({ const Value t192310[] = {glue({TX(1625), x_81571, TX(9967), Value((num(x_81571) * 1.22)), TX(9968)}), Value(0.7), TX(1414), Value(0.35)}; invoke(t192309, NM(1753), SITE(122814), t192310, uint32_t(4)); }); });
}
(void)({ const Value t192311 = P14_81569; ({ const Value t192312[] = {({ const Value t192313[] = {TX(9969)}; call(G.half2_3567, undefined, t192313, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(1406), Value(0.3)}), listed({Value(0.6), TX(1345), Value(0.05)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t192311, NM(201), SITE(122815), t192312, uint32_t(4)); }); });
(void)({ const Value t192314 = P14_81569; ({ const Value t192315[] = {({ const Value t192316[] = {TX(9970)}; call(G.run4_3570, undefined, t192316, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.7)}; invoke(t192314, NM(1753), SITE(122816), t192315, uint32_t(4)); }); });
(void)({ const Value t192317 = P14_81569; ({ const Value t192318[] = {({ const Value t192319[] = {TX(9971)}; call(G.arch2_3568, undefined, t192319, uint32_t(1)); }), Value(0.45), TX(2429), Value(0.75)}; invoke(t192317, NM(168), SITE(122817), t192318, uint32_t(4)); }); });
(void)({ const Value t192320 = P14_81569; ({ const Value t192321[] = {({ const Value t192322[] = {TX(9972)}; call(G.half2_3567, undefined, t192322, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(1414), Value(0.55)}), listed({Value(1.0), TX(1414), Value(0.8)})})}; invoke(t192320, NM(201), SITE(122818), t192321, uint32_t(4)); }); });
Value w_81570 = ({ const Value t192323[] = {TX(9973)}; call(G.half2_3567, undefined, t192323, uint32_t(1)); });
(void)({ const Value t192324 = P14_81569; ({ const Value t192325[] = {w_81570}; invoke(t192324, NM(166), SITE(122819), t192325, uint32_t(1)); }); });
(void)({ const Value t192326 = P14_81569; ({ const Value t192327[] = {w_81570, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1748), Value(0.5)}), listed({Value(0.45), TX(1748), Value(0.15)}), listed({Value(0.72), TX(1345), Value(0.1)}), listed({Value(0.86), TX(1345), Value(0.6)}), listed({Value(1.0), TX(1345), Value(0.5)})})}; invoke(t192326, NM(201), SITE(122820), t192327, uint32_t(4)); }); });
(void)({ const Value t192328 = P14_81569; ({ const Value t192329[] = {w_81570, Value(0.4), TX(2429), Value(0.6)}; invoke(t192328, NM(168), SITE(122821), t192329, uint32_t(4)); }); });
(void)({ const Value t192330 = P14_81569; ({ const Value t192331[] = {({ const Value t192332[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box6_3572, undefined, t192332, uint32_t(5)); }), TX(1414)}; invoke(t192330, NM(166), SITE(122822), t192331, uint32_t(2)); }); });
(void)({ const Value t192333 = P14_81569; ({ const Value t192334[] = {TX(1411), ({ const Value t192335[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box6_3572, undefined, t192335, uint32_t(5)); }), TX(8325)}; invoke(t192333, NM(225), SITE(122823), t192334, uint32_t(3)); }); });
(void)({ const Value t192336 = P14_81569; ({ const Value t192337[] = {({ const Value t192338[] = {TX(9974)}; call(G.half2_3567, undefined, t192338, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t192336, NM(201), SITE(122824), t192337, uint32_t(4)); }); });
(void)({ const Value t192339 = P14_81569; ({ const Value t192340[] = {TX(23), ({ const Value t192341[] = {TX(9975)}; call(G.shut_3569, undefined, t192341, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t192339, NM(225), SITE(122825), t192340, uint32_t(3)); }); });
(void)({ const Value t192342 = P14_81569; ({ const Value t192343[] = {TX(1838), ({ const Value t192344[] = {TX(9976)}; call(G.shut_3569, undefined, t192344, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t192342, NM(225), SITE(122826), t192343, uint32_t(3)); }); });
(void)({ const Value t192345[] = {P14_81569, ({ const Value t192346[] = {TX(9976)}; call(G.shut_3569, undefined, t192346, uint32_t(1)); })}; call(G.redTurn_3589, undefined, t192345, uint32_t(2)); });
(void)({ const Value t192347 = P14_81569; ({ const Value t192348[] = {TX(2459), ({ const Value t192349[] = {TX(9977)}; call(G.shut_3569, undefined, t192349, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t192347, NM(225), SITE(122827), t192348, uint32_t(3)); }); });
for (Walk t192350(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t192350.next();) { Value y_81572 = t192350.now();
{
(void)({ const Value t192351 = P14_81569; ({ const Value t192352[] = {({ const Value t192353[] = {glue({TX(9978), y_81572, TX(9979), add(y_81572, Value(1.4)), TX(8692), Value((81.2 - ((num(y_81572) - 60.0) * 0.09))), TX(25), add(y_81572, Value(1.4)), TX(8692), Value((81.3 - ((num(y_81572) - 60.0) * 0.09))), TX(25), y_81572, TX(1386)})}; call(G.shut_3569, undefined, t192353, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t192351, NM(76), SITE(122828), t192352, uint32_t(2)); }); });
(void)({ const Value t192354 = P14_81569; ({ const Value t192355[] = {({ const Value t192356[] = {glue({TX(9978), y_81572, TX(9979), add(y_81572, Value(1.4)), TX(8692), Value((81.2 - ((num(y_81572) - 60.0) * 0.09))), TX(25), add(y_81572, Value(1.4)), TX(8692), Value((81.3 - ((num(y_81572) - 60.0) * 0.09))), TX(25), y_81572, TX(1386)})}; call(G.shut_3569, undefined, t192356, uint32_t(1)); }), y_81572, add(y_81572, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t192354, NM(1754), SITE(122829), t192355, uint32_t(4)); }); });
}
}
(void)({ const Value t192357 = P14_81569; ({ const Value t192358[] = {({ const Value t192359[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3572, undefined, t192359, uint32_t(4)); }), TX(1414)}; invoke(t192357, NM(76), SITE(122830), t192358, uint32_t(2)); }); });
(void)({ const Value t192360 = P14_81569; ({ const Value t192361[] = {({ const Value t192362[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box6_3572, undefined, t192362, uint32_t(4)); }), TX(1414)}; invoke(t192360, NM(76), SITE(122831), t192361, uint32_t(2)); }); });
(void)({ const Value t192363 = P14_81569; ({ const Value t192364[] = {({ const Value t192365[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box6_3572, undefined, t192365, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(1406)}), listed({Value(1.0), TX(1748)})})}; invoke(t192363, NM(201), SITE(122832), t192364, uint32_t(4)); }); });
(void)({ const Value t192366 = P14_81569; ({ const Value t192367[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t192366, NM(547), SITE(122833), t192367, uint32_t(4)); }); });
(void)({ const Value t192368 = P14_81569; ({ const Value t192369[] = {({ const Value t192370[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov2_3571, undefined, t192370, uint32_t(3)); }), TX(1414), Value(0.85)}; invoke(t192368, NM(166), SITE(122834), t192369, uint32_t(3)); }); });
(void)({ const Value t192371 = P14_81569; ({ const Value t192372[] = {({ const Value t192373[] = {TX(9980)}; call(G.half2_3567, undefined, t192373, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1406), Value(0.2)}), listed({Value(0.6), TX(1345), Value(0.02)}), listed({Value(0.85), TX(1345), Value(0.4)}), listed({Value(1.0), TX(1345), Value(0.3)})})}; invoke(t192371, NM(201), SITE(122835), t192372, uint32_t(4)); }); });
(void)({ const Value t192374 = P14_81569; ({ const Value t192375[] = {({ const Value t192376[] = {TX(9981)}; call(G.arch2_3568, undefined, t192376, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.85)}; invoke(t192374, NM(168), SITE(122836), t192375, uint32_t(4)); }); });
for (Walk t192377(listed({Value(55.4), Value(52.0), Value(48.6)})); t192377.next();) { Value y_81573 = t192377.now();
(void)({ const Value t192378 = P14_81569; ({ const Value t192379[] = {({ const Value t192380[] = {glue({TX(8913), y_81573, TX(9982), y_81573, TX(9983), Value((num(y_81573) - 1.0))})}; call(G.arch2_3568, undefined, t192380, uint32_t(1)); }), Value(0.35), TX(2429), Value(0.5)}; invoke(t192378, NM(168), SITE(122837), t192379, uint32_t(4)); }); });
}
(void)({ const Value t192381 = P14_81569; ({ const Value t192382[] = {({ const Value t192383[] = {TX(9984)}; call(G.arch2_3568, undefined, t192383, uint32_t(1)); }), Value(0.3), TX(2429), Value(0.25)}; invoke(t192381, NM(168), SITE(122838), t192382, uint32_t(4)); }); });
(void)({ const Value t192384 = P14_81569; ({ const Value t192385[] = {({ const Value t192386[] = {TX(9985)}; call(G.arch2_3568, undefined, t192386, uint32_t(1)); }), Value(0.4), TX(2429), Value(0.4)}; invoke(t192384, NM(168), SITE(122839), t192385, uint32_t(4)); }); });
(void)({ const Value t192387 = P14_81569; ({ const Value t192388[] = {({ const Value t192389[] = {TX(9986)}; call(G.half2_3567, undefined, t192389, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.18)})})}; invoke(t192387, NM(201), SITE(122840), t192388, uint32_t(4)); }); });
(void)({ const Value t192390 = P14_81569; ({ const Value t192391[] = {({ const Value t192392[] = {TX(9987)}; call(G.run4_3570, undefined, t192392, uint32_t(1)); }), Value(0.55), TX(2429), Value(0.7)}; invoke(t192390, NM(1753), SITE(122841), t192391, uint32_t(4)); }); });
return undefined;
}
// draw 118285
Value w14031(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82112 = c[0]; 
(void)({ const Value t197105 = P14_82112; ({ const Value t197106[] = {({ const Value t197107[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3620, undefined, t197107, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t197105, NM(168), SITE(124562), t197106, uint32_t(4)); }); });
(void)({ const Value t197108 = P14_82112; ({ const Value t197109[] = {({ const Value t197110[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3620, undefined, t197110, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t197108, NM(168), SITE(124563), t197109, uint32_t(4)); }); });
Value H6_82113 = TX(10934);
(void)({ const Value t197111 = P14_82112; ({ const Value t197112[] = {H6_82113, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t197111, NM(166), SITE(124564), t197112, uint32_t(2)); }); });
(void)({ const Value t197113 = P14_82112; ({ const Value t197114[] = {H6_82113, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t197113, NM(201), SITE(124565), t197114, uint32_t(4)); }); });
(void)({ const Value t197115 = P14_82112; ({ const Value t197116[] = {H6_82113, Value(0.4), TX(1414), Value(0.7)}; invoke(t197115, NM(168), SITE(124566), t197116, uint32_t(4)); }); });
(void)({ const Value t197117 = P14_82112; ({ const Value t197118[] = {({ const Value t197119[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box7_3621, undefined, t197119, uint32_t(5)); }), Value(0.4), TX(1414), Value(0.6)}; invoke(t197117, NM(168), SITE(124567), t197118, uint32_t(4)); }); });
(void)({ const Value t197120 = P14_82112; ({ const Value t197121[] = {({ const Value t197122[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_3620, undefined, t197122, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t197120, NM(166), SITE(124568), t197121, uint32_t(2)); }); });
return undefined;
}
// dash 119318
Value w14089(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82414 = c[0]; 
Value red_82415 = listed({Value(158.0), Value(30.0), Value(24.0)}); Value lo_82416 = listed({Value(104.0), Value(18.0), Value(16.0)});
(void)({ const Value t198960[] = {P14_82414, TX(11288), Value((-29.0)), Value((-23.4)), red_82415, listed({Value(206.0), Value(84.0), Value(70.0)})}; call(G.lid3_3664, undefined, t198960, uint32_t(6)); });
(void)({ const Value t198961 = P14_82414; ({ const Value t198962[] = {TX(11289), Value((-60.0)), Value((-43.0)), listed({listed({Value(0.0), lo_82416, Value(0.9)}), listed({Value(1.0), lo_82416, Value(0.25)})})}; invoke(t198961, NM(201), SITE(125277), t198962, uint32_t(4)); }); });
(void)({ const Value t198963 = P14_82414; ({ const Value t198964[] = {TX(11290), Value(0.5), listed({Value(70.0), Value(10.0), Value(10.0)}), Value(0.8)}; invoke(t198963, NM(168), SITE(125278), t198964, uint32_t(4)); }); });
Value b_82417 = TX(11291);
(void)({ const Value t198965 = P14_82414; ({ const Value t198966[] = {b_82417, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t198965, NM(166), SITE(125279), t198966, uint32_t(2)); }); });
(void)({ const Value t198967 = P14_82414; ({ const Value t198968[] = {b_82417, Value((-46.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1414), Value(0.6)}), listed({Value(0.7), TX(1414), Value(0.15)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.7)})})}; invoke(t198967, NM(201), SITE(125280), t198968, uint32_t(4)); }); });
(void)({ const Value t198969 = P14_82414; ({ const Value t198970[] = {b_82417, Value(0.5), TX(1414), Value(0.9)}; invoke(t198969, NM(168), SITE(125281), t198970, uint32_t(4)); }); });

(void)f14090((-39.0), (-22.0), (-29.4), (-18.6), P14_82414);
(void)f14090((-39.0), (-22.0), (-40.4), (-29.8), P14_82414);
(void)f14090(17.0, 34.4, (-29.4), (-18.6), P14_82414);
(void)f14090(17.0, 35.4, (-40.4), (-29.8), P14_82414);
{ double i_82423 = 0.0;
for (; (i_82423 < 4.0); (i_82423 = (i_82423 + 1.0))) {
{
(void)({ const Value t198972 = P14_82414; ({ const Value t198973[] = {({ const Value t198974[] = {Value((19.0 + (i_82423 * 4.4))), Value((-45.4)), Value(3.8), Value(3.8), Value(0.4)}; call(G.rr_3652, undefined, t198974, uint32_t(5)); }), TX(1414)}; invoke(t198972, NM(166), SITE(125282), t198973, uint32_t(2)); }); });
(void)({ const Value t198975 = P14_82414; ({ const Value t198976[] = {({ const Value t198977[] = {Value((20.0 + (i_82423 * 4.4))), Value((-44.2)), Value(1.8), Value(1.2), Value(0.2)}; call(G.rr_3652, undefined, t198977, uint32_t(5)); }), listed({Value(110.0), Value(114.0), Value(118.0)})}; invoke(t198975, NM(166), SITE(125283), t198976, uint32_t(2)); }); });
}
} }
(void)({ const Value t198978[] = {P14_82414, Value(44.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3661, undefined, t198978, uint32_t(6)); });
(void)({ const Value t198979[] = {P14_82414, Value(55.0), Value((-37.0)), Value(10.0), Value(9.6), Value(6.0)}; call(G.vent4_3661, undefined, t198979, uint32_t(6)); });
(void)({ const Value t198980 = P14_82414; ({ const Value t198981[] = {({ const Value t198982[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3652, undefined, t198982, uint32_t(5)); }), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t198980, NM(166), SITE(125284), t198981, uint32_t(2)); }); });
(void)({ const Value t198983 = P14_82414; ({ const Value t198984[] = {({ const Value t198985[] = {Value(43.0), Value((-43.4)), Value(50.0), Value(4.0), Value(0.5)}; call(G.rr_3652, undefined, t198985, uint32_t(5)); }), Value((-43.4)), Value((-39.4)), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.15)})})}; invoke(t198983, NM(201), SITE(125285), t198984, uint32_t(4)); }); });
(void)({ const Value t198986[] = {P14_82414, Value((-58.0)), Value((-38.0)), Value(9.6), Value(8.0), Value(5.0)}; call(G.vent4_3661, undefined, t198986, uint32_t(6)); });
(void)({ const Value t198987[] = {P14_82414, Value(24.0), Value(17.8), Value(22.0), Value(6.0)}; call(G.mirror8_3665, undefined, t198987, uint32_t(5)); });
return undefined;
}
// p 120511
Value f14137(Value r_82742, double t_82743, double c2_82738, double s2_82739) { 
return glue({({ const Value t200969 = Value(((num(r_82742) * c2_82738) - (t_82743 * s2_82739))); ({ const Value t200970[] = {Value(2.0)}; invoke(t200969, NM(157), SITE(126064), t200970, uint32_t(1)); }); }), TX(25), ({ const Value t200971 = Value(((num(r_82742) * s2_82739) + (t_82743 * c2_82738))); ({ const Value t200972[] = {Value(2.0)}; invoke(t200971, NM(157), SITE(126065), t200972, uint32_t(1)); }); })});
}
// function 122335
Value w14195(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_83196 = c.fn->held_()[0];   
Value f3_83198 = ({ const Value t204323[] = {TX(12349)}; call(G.shut_3569, undefined, t204323, uint32_t(1)); });
(void)({ const Value t204324 = P14_83196; ({ const Value t204325[] = {f3_83198}; invoke(t204324, NM(76), SITE(127337), t204325, uint32_t(1)); }); });
(void)({ const Value t204326 = P14_83196; ({ const Value t204327[] = {f3_83198, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1406), Value(0.5)}), listed({Value(1.0), TX(1406), Value(0.12)})})}; invoke(t204326, NM(1754), SITE(127338), t204327, uint32_t(4)); }); });
return undefined;
}
// bulb 123169
Value w14223(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83384 = c[0]; Value x_83385 = c[1]; Value y_83386 = c[2]; Value r_83387 = c[3]; Value c2_83388 = c[4]; 
(void)({ const Value t205953 = P14_83384; ({ const Value t205954[] = {({ const Value t205955[] = {x_83385, y_83386, add(r_83387, Value(0.7))}; call(G.ov2_3571, undefined, t205955, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t205953, NM(166), SITE(127877), t205954, uint32_t(2)); }); });
(void)({ const Value t205956 = P14_83384; ({ const Value t205957[] = {({ const Value t205958[] = {x_83385, y_83386, add(r_83387, Value(0.5))}; call(G.ov2_3571, undefined, t205958, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t205956, NM(168), SITE(127878), t205957, uint32_t(4)); }); });
(void)({ const Value t205959 = P14_83384; ({ const Value t205960[] = {({ const Value t205961[] = {x_83385, y_83386, r_83387}; call(G.ov2_3571, undefined, t205961, uint32_t(3)); }), Value((num(y_83386) - num(r_83387))), add(y_83386, r_83387), listed({listed({Value(0.0), ({ const Value t205962 = c2_83388; ({ const Value t205963[] = {Value(function(w14224, "", 1, {}, 2))}; invoke(t205962, NM(41), SITE(127879), t205963, uint32_t(1)); }); })}), listed({Value(0.7), c2_83388}), listed({Value(1.0), ({ const Value t205964 = c2_83388; ({ const Value t205965[] = {Value(function(w14225, "", 1, {}, 2))}; invoke(t205964, NM(41), SITE(127880), t205965, uint32_t(1)); }); })})})}; invoke(t205959, NM(201), SITE(127881), t205960, uint32_t(4)); }); });
(void)({ const Value t205966 = P14_83384; ({ const Value t205967[] = {({ const Value t205968[] = {Value((num(x_83385) - (num(r_83387) * 0.3))), add(y_83386, Value((num(r_83387) * 0.4))), Value((num(r_83387) * 0.28))}; call(G.ov2_3571, undefined, t205968, uint32_t(3)); }), TX(1557), Value(0.5)}; invoke(t205966, NM(166), SITE(127882), t205967, uint32_t(3)); }); });
return undefined;
}
// constructor 124661
Value w14382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say5_84212 = c[0]; 
(void)({ const Value t208410 = say5_84212; set(self, NM(947), t208410, SITE(128627)); t208410; });
(void)({ const Value t208411 = null; set(self, NM(201), t208411, SITE(128628)); t208411; });
(void)({ const Value t208412 = Value(array()); set(self, NM(3057), t208412, SITE(128629)); t208412; });
return self;
}
// constructor 124903
Value w14411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_84301 = c[0]; Value world_84302 = c[1]; Value t208671 = c[2]; if (t208671.undef()) t208671 = Value(object()); const Value t208672 = t208671; needObject(t208672); Value t208673 = get(t208672, NM(3068), SITE(128953)); if (t208673.undef()) t208673 = Value(false); Value local2_84303 = t208673; 
(void)({ const Value t208674 = gl_84301; set(self, NM(286), t208674, SITE(128954)); t208674; });
(void)({ const Value t208675 = world_84302; set(self, NM(30), t208675, SITE(128955)); t208675; });
(void)({ const Value t208676 = construct(global(NM(375), SITE(128956)), nullptr, uint32_t(0)); set(self, NM(94), t208676, SITE(128957)); t208676; });
(void)({ const Value t208677 = Value(array()); set(self, NM(529), t208677, SITE(128958)); t208677; });
(void)({ const Value t208678 = Value(array()); set(self, NM(1624), t208678, SITE(128959)); t208678; });
(void)({ const Value t208679 = construct(global(NM(375), SITE(128960)), nullptr, uint32_t(0)); set(self, NM(1375), t208679, SITE(128961)); t208679; });
(void)({ const Value t208680 = construct(global(NM(375), SITE(128962)), nullptr, uint32_t(0)); set(self, NM(183), t208680, SITE(128963)); t208680; });
(void)({ const Value t208681 = construct(global(NM(375), SITE(128964)), nullptr, uint32_t(0)); set(self, NM(271), t208681, SITE(128965)); t208681; });
(void)({ const Value t208682 = construct(global(NM(375), SITE(128966)), nullptr, uint32_t(0)); set(self, NM(596), t208682, SITE(128967)); t208682; });
(void)({ const Value t208683 = construct(global(NM(375), SITE(128968)), nullptr, uint32_t(0)); set(self, NM(312), t208683, SITE(128969)); t208683; });
(void)({ const double t208684 = 0.0; set(self, NM(2366), Value(t208684), SITE(128970)); t208684; });
(void)({ const Value t208685 = null; set(self, NM(2387), t208685, SITE(128971)); t208685; });
(void)({ const Value t208686 = null; set(self, NM(295), t208686, SITE(128972)); t208686; });
(void)({ const Value t208687 = made(SHAPE(403), {Value(function(w14412, "get", 1, {self}, 2))}); set(self, NM(1302), t208687, SITE(128973)); t208687; });
(void)({ const double t208688 = 0.0; set(self, NM(3069), Value(t208688), SITE(128974)); t208688; });
Value set7_84304 = made(SHAPE(1991), {get(world_84302, NM(86), SITE(128975)), get(get(world_84302, NM(63), SITE(128976)), NM(1), SITE(128977)), get(world_84302, NM(327), SITE(128978)), get(world_84302, NM(374), SITE(128979)), get(world_84302, NM(71), SITE(128980))});
if (((!truthy(local2_84303) && !equal(Value(kindOf(globalOr(NM(3065)))), TX(24))) && !equal(Value(kindOf(globalOr(NM(2321)))), TX(24)))) {
{ try {
(void)({ const Value t208690[] = {G.tired_3771}; call(global(NM(1195), SITE(128981)), undefined, t208690, uint32_t(1)); });
(void)({ const Value t208692 = ({ const Value t208691 = G.spare2_3768; truthy(t208691) ? t208691 : call(G.born_3767, undefined, nullptr, uint32_t(0)); }); set(self, NM(117), t208692, SITE(128982)); t208692; });
(void)(G.spare2_3768 = null);
(void)({ const double t208693 = (G.calls_3770 = (G.calls_3770 + 1.0)); set(set7_84304, NM(97), Value(t208693), SITE(128983)); t208693; });
(void)({ const Value t208694[] = {get(self, NM(117), SITE(128984)), get(set7_84304, NM(97), SITE(128985)), get(self, NM(529), SITE(128986))}; call(G.hear_3772, undefined, t208694, uint32_t(3)); });
(void)({ Value t208696 = get(self, NM(117), SITE(128987)); ({ const Value t208695 = Value(function(w14413, "", 1, {self}, 2)); set(t208696, NM(3070), t208695, SITE(128988)); t208695; }); });
(void)({ const Value t208697 = get(self, NM(117), SITE(128989)); ({ const Value t208698[] = {made(SHAPE(964), {set7_84304})}; invoke(t208697, NM(2335), SITE(128990), t208698, uint32_t(1)); }); });
(void)({ const Value t208700 = ({ const Value t208699 = G.spare22_3769; truthy(t208699) ? t208699 : call(G.born_3767, undefined, nullptr, uint32_t(0)); }); set(self, NM(616), t208700, SITE(128991)); t208700; });
(void)(G.spare22_3769 = null);
(void)({ const Value t208701[] = {get(self, NM(616), SITE(128992)), get(set7_84304, NM(97), SITE(128993)), get(self, NM(529), SITE(128994)), Value(true)}; call(G.hear_3772, undefined, t208701, uint32_t(4)); });
(void)({ Value t208703 = get(self, NM(616), SITE(128995)); ({ const Value t208702 = Value(function(w14414, "", 0, {self}, 2)); set(t208703, NM(3070), t208702, SITE(128996)); t208702; }); });
(void)({ const Value t208704 = get(self, NM(616), SITE(128997)); ({ const Value t208705[] = {made(SHAPE(964), {({ Obj* t208706 = object(2); copyInto(t208706, set7_84304); t208706->put(NM(295), Value(true)); Value{t208706}; })})}; invoke(t208704, NM(2335), SITE(128998), t208705, uint32_t(1)); }); });
}
 catch (Thrown& t208689) { (void)t208689; 
(void)({ Value t208708; t208708 = ({ const Value t208709 = get(self, NM(616), SITE(128999)); if (t208709.none()) goto L208707; invoke(t208709, NM(3067), SITE(129000), nullptr, uint32_t(0)); }); L208707: t208708; });
(void)({ const Value t208710 = null; set(self, NM(616), t208710, SITE(129001)); t208710; });
if (truthy(({ const Value t208711 = get(self, NM(117), SITE(129002)); !truthy(t208711) ? t208711 : Value(!truthy(get(self, NM(529), SITE(129003)))); }))) {
(void)({ const Value t208712 = null; set(self, NM(117), t208712, SITE(129004)); t208712; });
}
} }
}
if (!truthy(get(self, NM(117), SITE(129005)))) {
(void)({ const Value t208713 = self; invoke(t208713, NM(426), SITE(129006), nullptr, uint32_t(0)); });
}
return self;
}
// function 124983
Value w14421(const Call& c) { (void)c;     Value a2_84318 = c[0]; Value b_84319 = c[1]; 
return Value(({ Value t208780 = get(element(a2_84318, 1.0), NM(1106), SITE(129085)); (num(t208780) - num(get(element(b_84319, 1.0), NM(1106), SITE(129086)))); }));
}
// list 126018
Value w14522(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84933 = c[0]; Value K_84934 = c[1]; Value st4_84935 = c[2]; Value s2_84936 = c[3]; 
Value at14_84937 = get(self, NM(6), SITE(130292)); Value out8_84938 = Value(array()); Value time_84939 = ({ const Value t210279 = get(st4_84935, NM(105), SITE(130293)); truthy(t210279) ? t210279 : Value(0.0); }); Value dt_84940 = ({ const Value t210280[] = {Value(0.1), ({ const Value t210281[] = {Value(0.0), Value((num(time_84939) - num(get(self, NM(105), SITE(130294)))))}; call(G.max12_3812, undefined, t210281, uint32_t(2)); })}; call(G.min11_3811, undefined, t210280, uint32_t(2)); });
(void)({ const Value t210282 = time_84939; set(self, NM(105), t210282, SITE(130295)); t210282; });
if (!truthy(at14_84937)) {
{
(void)({ const Value t210283 = get(self, NM(168), SITE(130296)); invoke(t210283, NM(161), SITE(130297), nullptr, uint32_t(0)); });
return out8_84938;
}
}
if (({ Value t210284 = get(self, NM(64), SITE(130298)); !equal(t210284, get(at14_84937, NM(64), SITE(130299))); })) {
{
(void)({ const Value t210285 = get(self, NM(168), SITE(130300)); invoke(t210285, NM(161), SITE(130301), nullptr, uint32_t(0)); });
(void)({ const Value t210286 = get(at14_84937, NM(64), SITE(130302)); set(self, NM(64), t210286, SITE(130303)); t210286; });
}
}
Value life_84941 = get(get(K_84934, NM(63), SITE(130304)), NM(852), SITE(130305)); const Value t210287 = A3_84933; needObject(t210287); Value T4_84942 = get(t210287, NM(1415), SITE(130306)); Value eye3_84943 = get(t210287, NM(783), SITE(130307)); Value w_84944 = get(t210287, NM(30), SITE(130308)); Value all6_84945 = ({ Arr* t210288 = array(2); spread(t210288, get(life_84941, NM(37), SITE(130309))); spread(t210288, ({ const Value t210289 = life_84941; invoke(t210289, NM(240), SITE(130310), nullptr, uint32_t(0)); })); Value{t210288}; }); Value seen2_84946 = construct(global(NM(433), SITE(130311)), nullptr, uint32_t(0));
for (Walk t210290(all6_84945); t210290.next();) { Value a2_84947 = t210290.now();
{
Value q2_84948 = ({ const Value t210291 = get(self, NM(168), SITE(130312)); ({ const Value t210292[] = {get(a2_84947, NM(1), SITE(130313))}; invoke(t210291, NM(159), SITE(130314), t210292, uint32_t(1)); }); }); Value inside11_84949 = ({ const Value t210295 = ({ const Value t210294 = ({ const Value t210293 = get(a2_84947, NM(410), SITE(130315)); truthy(t210293) ? t210293 : get(a2_84947, NM(931), SITE(130316)); }); truthy(t210294) ? t210294 : get(a2_84947, NM(908), SITE(130317)); }); truthy(t210295) ? t210295 : get(a2_84947, NM(957), SITE(130318)); });
(void)({ const Value t210296 = seen2_84946; ({ const Value t210297[] = {get(a2_84947, NM(1), SITE(130319))}; invoke(t210296, NM(437), SITE(130320), t210297, uint32_t(1)); }); });
if (!truthy(q2_84948)) {
{
if (truthy(inside11_84949)) {
continue;
}
const Value t210300 = listOf(({ const Value t210298 = self; ({ const Value t210299[] = {a2_84947}; invoke(t210298, NM(3091), SITE(130321), t210299, uint32_t(1)); }); })); Value x_84950 = element(t210300, 0.0); Value o_84951 = element(t210300, 1.0);
(void)({ const Value t210301 = get(self, NM(168), SITE(130322)); ({ const Value t210302[] = {get(a2_84947, NM(1), SITE(130323)), (q2_84948 = made(SHAPE(2001), {a2_84947, x_84950, o_84951, x_84950, o_84951, Value(0.0), ({ const Value t210303 = get(a2_84947, NM(96), SITE(130324)); truthy(t210303) ? t210303 : Value(1.0); })}))}; invoke(t210301, NM(162), SITE(130325), t210302, uint32_t(2)); }); });
}
}
(void)({ const Value t210304 = a2_84947; set(q2_84948, NM(75), t210304, SITE(130326)); t210304; });
(void)({ const Value t210305 = inside11_84949; set(q2_84948, NM(961), t210305, SITE(130327)); t210305; });
if (!truthy(inside11_84949)) {
(void)({ const Value t210306 = ({ const Value t210310 = self; ({ const Value t210311[] = {a2_84947}; invoke(t210310, NM(3091), SITE(130330), t210311, uint32_t(1)); }); }); const Value t210307 = listOf(t210306); ({ const Value t210308 = element(t210307, 0.0); set(q2_84948, NM(3092), t210308, SITE(130328)); t210308; }); ({ const Value t210309 = element(t210307, 1.0); set(q2_84948, NM(484), t210309, SITE(130329)); t210309; }); t210306; });
}
}
}
for (Walk t210312(get(self, NM(168), SITE(130331))); t210312.next();) { const Value t210313 = listOf(t210312.now()); Value id_84952 = element(t210313, 0.0); Value q2_84953 = element(t210313, 1.0);
{
Value a2_84954 = get(q2_84953, NM(75), SITE(130332));
if (!truthy(({ const Value t210314 = seen2_84946; ({ const Value t210315[] = {id_84952}; invoke(t210314, NM(10), SITE(130333), t210315, uint32_t(1)); }); }))) {
(void)({ const bool t210316 = true; set(q2_84953, NM(961), Value(t210316), SITE(130334)); t210316; });
}
double dx_84955 = ({ Value t210317 = get(q2_84953, NM(3092), SITE(130335)); (num(t210317) - num(get(q2_84953, NM(0), SITE(130336)))); }); double dz_84956 = ({ Value t210318 = get(q2_84953, NM(484), SITE(130337)); (num(t210318) - num(get(q2_84953, NM(94), SITE(130338)))); }); Value d_84957 = ({ const Value t210319[] = {Value(dx_84955), Value(dz_84956)}; call(G.hypot6_3810, undefined, t210319, uint32_t(2)); }); double pace5_84958 = (truthy(({ const Value t210322 = get(a2_84954, NM(916), SITE(130340)); truthy(t210322) ? t210322 : ({ const Value t210321 = get(a2_84954, NM(616), SITE(130341)); !truthy(t210321) ? t210321 : get(a2_84954, NM(926), SITE(130342)); }); })) ? 1000.0 : ({ double t210320 = (truthy(get(a2_84954, NM(311), SITE(130339))) ? 3.8 : 1.5); (t210320 * (less(d_84957, Value(7.0), 1) ? 1.7 : (less(d_84957, Value(2.5), 1) ? 1.25 : 1.0))); })); Value go4_84959 = ({ const Value t210323[] = {d_84957, Value((pace5_84958 * num(dt_84940)))}; call(G.min11_3811, undefined, t210323, uint32_t(2)); });
if (less(d_84957, Value(0.0001), 1)) {
{
(void)({ const Value t210324 = q2_84953; const Value t210326 = get(t210324, NM(0), SITE(130343)); const Value t210327 = add(t210326, Value(((dx_84955 / num(d_84957)) * num(go4_84959)))); set(t210324, NM(0), t210327, SITE(130344)); t210327; });
(void)({ const Value t210328 = q2_84953; const Value t210330 = get(t210328, NM(94), SITE(130345)); const Value t210331 = add(t210330, Value(((dz_84956 / num(d_84957)) * num(go4_84959)))); set(t210328, NM(94), t210331, SITE(130346)); t210331; });
}
}
(void)({ const Value t210332 = q2_84953; const Value t210334 = get(t210332, NM(1180), SITE(130347)); const Value t210335 = add(t210334, (truthy(get(a2_84954, NM(916), SITE(130348))) ? Value(0.0) : go4_84959)); set(t210332, NM(1180), t210335, SITE(130349)); t210335; });
Value moves_84960 = (less(dt_84940, Value(0.0), 1) ? Value(((num(go4_84959) / num(dt_84940)) > 0.25)) : get(q2_84953, NM(1949), SITE(130350)));
(void)({ const Value t210336 = moves_84960; set(q2_84953, NM(1949), t210336, SITE(130351)); t210336; });
if (truthy(({ const Value t210337 = get(q2_84953, NM(961), SITE(130352)); !truthy(t210337) ? t210337 : Value(((num(d_84957) - num(go4_84959)) < 0.05)); }))) {
{
(void)({ const Value t210338 = get(self, NM(168), SITE(130353)); ({ const Value t210339[] = {id_84952}; invoke(t210338, NM(476), SITE(130354), t210339, uint32_t(1)); }); });
continue;
}
}
Value X_84961 = ({ Value t210340 = get(at14_84937, NM(64), SITE(130355)); add(t210340, get(q2_84953, NM(0), SITE(130356))); }); Value lay2_84962 = (truthy(({ const Value t210341[] = {get(q2_84953, NM(0), SITE(130359)), Value(1.0)}; call(G.lat_867, undefined, t210341, uint32_t(2)); })) ? get(q2_84953, NM(94), SITE(130357)) : get(q2_84953, NM(94), SITE(130358))); Value p_84963 = ({ const Value t210342 = T4_84942; ({ const Value t210343[] = {X_84961, Value(object())}; invoke(t210342, NM(6), SITE(130360), t210343, uint32_t(2)); }); }); double c2_84964 = std::cos(num(get(p_84963, NM(75), SITE(130361)))); double n3_84965 = std::sin(num(get(p_84963, NM(75), SITE(130362)))); double ex_84966 = ({ Value t210345 = ({ Value t210344 = get(p_84963, NM(0), SITE(130363)); add(t210344, Value((c2_84964 * num(lay2_84962)))); }); (num(t210345) - num(element(eye3_84943, 0.0))); }); double ez_84967 = ({ Value t210347 = ({ Value t210346 = get(p_84963, NM(88), SITE(130364)); add(t210346, Value((n3_84965 * num(lay2_84962)))); }); (num(t210347) - num(element(eye3_84943, 2.0))); }); Value r_84968 = ({ const Value t210349 = ({ const Value t210348[] = {Value(ex_84966), Value(ez_84967)}; call(G.hypot6_3810, undefined, t210348, uint32_t(2)); }); truthy(t210349) ? t210349 : Value(1.0); });
Value mx_84969 = (truthy(moves_84960) ? Value(dx_84955) : ({ const Value t210350 = get(a2_84954, NM(96), SITE(130365)); truthy(t210350) ? t210350 : Value(1.0); })); double mo_84970 = (truthy(moves_84960) ? dz_84956 : 0.0); double wx_84971 = ((n3_84965 * num(mx_84969)) + (c2_84964 * mo_84970)); double wz_84972 = (((-c2_84964) * num(mx_84969)) + (n3_84965 * mo_84970)); double see3_84973 = (((wx_84971 * (-ez_84967)) + (wz_84972 * ex_84966)) / num(r_84968));
if (({ Value t210353 = ({ const Value t210351[] = {Value(see3_84973)}; call(G.abs11_3809, undefined, t210351, uint32_t(1)); }); less(t210353, Value((0.12 * num(({ const Value t210352[] = {mx_84969, Value(mo_84970)}; call(G.hypot6_3810, undefined, t210352, uint32_t(2)); })))), 1); })) {
(void)({ const Value t210355 = ({ const Value t210354[] = {Value(see3_84973)}; call(G.sign3_3813, undefined, t210354, uint32_t(1)); }); set(q2_84953, NM(96), t210355, SITE(130366)); t210355; });
}
Value walk4_84974 = (!truthy(moves_84960) ? ({ 0.0; undefined; }) : (truthy(get(a2_84954, NM(926), SITE(130371))) ? get(q2_84953, NM(1180), SITE(130367)) : Value(({ double t210359 = ({ double t210357 = ({ Value t210356 = get(q2_84953, NM(1180), SITE(130368)); (num(t210356) / (truthy(get(a2_84954, NM(311), SITE(130369))) ? 1.05 : 0.72)); }); (t210357 * num(G.PI9_3814)); }); (t210359 / num(({ const Value t210358 = get(a2_84954, NM(117), SITE(130370)); truthy(t210358) ? t210358 : Value(1.0); }))); })))); Value pose3_84975 = ((less(d_84957, Value(0.6), 1) && !truthy(get(a2_84954, NM(926), SITE(130373)))) ? TX(51) : get(a2_84954, NM(95), SITE(130372)));
Value B12_84976 = ({ const Value t210361 = get(a2_84954, NM(926), SITE(130374)); !truthy(t210361) ? t210361 : ({ Value t210360 = G.BEASTS_812; element(t210360, get(a2_84954, NM(926), SITE(130375))); }); }); Value k_84977 = ({ const Value t210362 = get(a2_84954, NM(117), SITE(130376)); truthy(t210362) ? t210362 : Value(1.0); }); Value air_84978 = (truthy(({ const Value t210363 = B12_84976; !truthy(t210363) ? t210363 : get(a2_84954, NM(616), SITE(130378)); })) ? get(a2_84954, NM(616), SITE(130377)) : Value(0.0)); double span6_84979 = (less(get(a2_84954, NM(555), SITE(130381)), Value(0.02), 1) ? (num(({ const Value t210368 = ({ Value t210365; t210365 = ({ const Value t210367 = ({ Value t210366 = G.FOWL_777; element(t210366, get(a2_84954, NM(926), SITE(130379))); }); if (t210367.none()) goto L210364; get(t210367, NM(151), SITE(130380)); }); L210364: t210365; }); truthy(t210368) ? t210368 : Value(0.0); })) * num(k_84977)) : 0.0); Value up6_84980 = (truthy(span6_84979) ? Value((((num(get(B12_84976, NM(407), SITE(130382))) * num(k_84977)) + (span6_84979 * 0.55)) + 0.1)) : (truthy(get(a2_84954, NM(916), SITE(130387))) ? ({ const Value t210369[] = {Value(2.4), Value((num(({ const Value t210370 = get(a2_84954, NM(271), SITE(130383)); truthy(t210370) ? t210370 : Value(0.0); })) * 0.8))}; call(G.max12_3812, undefined, t210369, uint32_t(2)); }) : (truthy(B12_84976) ? Value(((num(({ const Value t210371[] = {({ const Value t210372 = get(B12_84976, NM(981), SITE(130384)); truthy(t210372) ? t210372 : Value(0.0); }), Value((num(get(B12_84976, NM(407), SITE(130385))) * 1.35))}; call(G.max12_3812, undefined, t210371, uint32_t(2)); })) * num(k_84977)) + 0.3)) : ({ double t210374 = (2.55 * num(k_84977)); add(Value(t210374), ({ const Value t210373 = get(a2_84954, NM(616), SITE(130386)); truthy(t210373) ? t210373 : Value(0.0); })); })))); Value wide4_84981 = (truthy(span6_84979) ? ({ const Value t210375[] = {Value(((num(get(B12_84976, NM(407), SITE(130388))) * 2.4) * num(k_84977))), Value((span6_84979 * 1.2))}; call(G.max12_3812, undefined, t210375, uint32_t(2)); }) : (truthy(get(a2_84954, NM(916), SITE(130394))) ? ({ const Value t210376[] = {Value(3.0), Value((num(({ const Value t210377 = get(a2_84954, NM(271), SITE(130389)); truthy(t210377) ? t210377 : Value(0.0); })) * 1.2))}; call(G.max12_3812, undefined, t210376, uint32_t(2)); }) : Value((truthy(B12_84976) ? ((num(({ const Value t210378[] = {({ const Value t210379 = get(B12_84976, NM(271), SITE(130390)); truthy(t210379) ? t210379 : Value(0.0); }), get(B12_84976, NM(407), SITE(130391)), Value(0.5)}; call(G.max12_3812, undefined, t210378, uint32_t(3)); })) * 2.4) * num(k_84977)) : (truthy(({ const bool t210380 = equal(get(a2_84954, NM(10), SITE(130392)), TX(63)); t210380 ? Value(t210380) : get(a2_84954, NM(81), SITE(130393)); })) ? 3.0 : 2.3)))));
Value dir_84982 = get(q2_84953, NM(96), SITE(130395));
(void)({ const Value t210381 = out8_84938; ({ const Value t210382[] = {({ Obj* t210383 = object(10); t210383->put(NM(1), add(TX(2693), id_84952)); t210383->put(NM(90), X_84961); t210383->put(NM(94), lay2_84962); t210383->put(NM(2938), ({ Value t210384 = get(at14_84937, NM(64), SITE(130396)); add(t210384, get(a2_84954, NM(0), SITE(130397))); })); t210383->put(NM(2939), get(a2_84954, NM(88), SITE(130398))); t210383->put(NM(271), wide4_84981); t210383->put(NM(616), up6_84980); t210383->put(NM(741), Value((truthy(span6_84979) ? (0.25 + (span6_84979 * 0.3)) : 0.25))); copyInto(t210383, (truthy(air_84978) ? made(SHAPE(1816), {add(({ const Value t210385 = w_84944; ({ const Value t210386[] = {X_84961}; invoke(t210385, NM(344), SITE(130399), t210386, uint32_t(1)); }); }), air_84978)}) : Value(0.0))); t210383->put(NM(237), Value(function(w14523, "paint", 0, {life_84941, K_84934, a2_84954, dir_84982, air_84978, walk4_84974, pose3_84975}, 2))); Value{t210383}; })}; invoke(t210381, NM(5), SITE(130400), t210382, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t210387 = get(st4_84935, NM(420), SITE(130401)); !truthy(t210387) ? t210387 : Value(!equal(get(at14_84937, NM(9), SITE(130402)), TX(18))); }))) {
{
Value len_84983 = ({ const Value t210388 = get(st4_84935, NM(11), SITE(130403)); truthy(t210388) ? t210388 : Value(4.5); }); Value f3_84984 = f791(K_84934, at14_84937, get(st4_84935, NM(420), SITE(130404)), s2_84936, len_84983, Value(true));
if (truthy(f3_84984)) {
{
Value off3_84985 = ({ const Value t210389 = get(st4_84935, NM(833), SITE(130405)); truthy(t210389) ? t210389 : Value(9.0); });
(void)({ const Value t210390 = out8_84938; ({ const Value t210391[] = {made(SHAPE(2002), {TX(12893), Value(((num(s2_84936) - (num(len_84983) * 0.3)) + 0.55)), add(off3_84985, Value((num(({ const Value t210392[] = {Value((11.8 - num(off3_84985)))}; call(G.sign3_3813, undefined, t210392, uint32_t(1)); })) * 1.45))), Value(((num(s2_84936) - (num(len_84983) * 0.3)) + 0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), element(f3_84984, 1.0)})}; invoke(t210390, NM(5), SITE(130406), t210391, uint32_t(1)); }); });
}
}
}
}
return out8_84938;
}
// stands2 126424
Value w14537(const Call& c) { (void)c;     Value o_85066 = c[0]; Value H6_85067 = c[1]; 
return (truthy(get(o_85066, NM(1377), SITE(130650))) ? listed({made(SHAPE(2006), {get(o_85066, NM(64), SITE(130642)), ({ const Value t210640[] = {get(o_85066, NM(64), SITE(130643))}; call(H6_85067, undefined, t210640, uint32_t(1)); }), Value(std::atan((({ Value t210643 = ({ const Value t210641[] = {add(get(o_85066, NM(64), SITE(130644)), Value(1.0))}; call(H6_85067, undefined, t210641, uint32_t(1)); }); (num(t210643) - num(({ const Value t210642[] = {Value((num(get(o_85066, NM(64), SITE(130645))) - 1.0))}; call(H6_85067, undefined, t210642, uint32_t(1)); }))); }) / 2.0)))})}) : ({ Value t210645 = get(o_85066, NM(117), SITE(130646)); Value t210646 = get(o_85066, NM(530), SITE(130647)); Value t210647 = get(o_85066, NM(64), SITE(130648)); f435(t210645, t210646, t210647, ({ const Value t210644 = get(o_85066, NM(96), SITE(130649)); truthy(t210644) ? t210644 : Value(1.0); }), H6_85067); }));
}
// function 126532
Value w14547(const Call& c) { (void)c;     Value q2_85131 = c[0]; 
return Value((equal(get(q2_85131, NM(9), SITE(130985)), TX(17)) || equal(get(q2_85131, NM(9), SITE(130986)), TX(18))));
}
// stamp 126837
Value w14586(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value K_85367 = c[0]; 
(void)({ const Value t211472 = ({ const Value t211471[] = {get(self, NM(30), SITE(131416))}; call(G.heavenOf_1281, undefined, t211471, uint32_t(1)); }); ({ const Value t211473[] = {K_85367}; invoke(t211472, NM(1169), SITE(131417), t211473, uint32_t(1)); }); });
return K_85367;
}
// sure 126954
Value w14602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_85361 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_85460 = c[0]; Value f3_85461 = c[1]; 
{ try {
return call(f3_85461, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t211653) { (void)t211653; Value e_85462 = t211653.v;
Value T4_85463 = ({ const Value t211655 = _Ahead_85361->v; Value t211654 = get(t211655, NM(2234), SITE(131511)); if (!truthy(t211654)) { t211654 = construct(global(NM(375), SITE(131513)), nullptr, uint32_t(0)); set(t211655, NM(2234), t211654, SITE(131512)); } t211654; }); Value k_85464 = ({ Value t211656 = add(name_85460, TX(2609)); add(t211656, get(e_85462, NM(2347), SITE(131514))); }); Value n3_85465 = ({ const Value t211659 = ({ const Value t211657 = T4_85463; ({ const Value t211658[] = {k_85464}; invoke(t211657, NM(159), SITE(131515), t211658, uint32_t(1)); }); }); truthy(t211659) ? t211659 : Value(0.0); });
(void)({ const Value t211660 = T4_85463; ({ const Value t211661[] = {k_85464, add(n3_85465, Value(1.0))}; invoke(t211660, NM(162), SITE(131516), t211661, uint32_t(2)); }); });
if (!truthy(n3_85465)) {
(void)({ const Value t211662 = global(NM(2184), SITE(131517)); ({ const Value t211663[] = {TX(4495), k_85464, ({ const Value t211669 = ({ const Value t211667 = ({ const Value t211665 = ({ const Value t211664 = get(e_85462, NM(1470), SITE(131518)); truthy(t211664) ? t211664 : TX(26); }); ({ const Value t211666[] = {TX(1845)}; invoke(t211665, NM(45), SITE(131519), t211666, uint32_t(1)); }); }); ({ const Value t211668[] = {Value(1.0), Value(4.0)}; invoke(t211667, NM(197), SITE(131520), t211668, uint32_t(2)); }); }); ({ const Value t211670[] = {TX(190)}; invoke(t211669, NM(42), SITE(131521), t211670, uint32_t(1)); }); })}; invoke(t211662, NM(58), SITE(131522), t211663, uint32_t(3)); }); });
}
return null;
} }
}
// function 127308
Value w14635(const Call& c) { (void)c;     Value i_85637 = c[0]; 
return ({ Value t212433; t212433 = ({ const Value t212434 = i_85637; if (t212434.none()) goto L212432; get(t212434, NM(423), SITE(132271)); }); L212432: t212433; });
}
// on 128044
Value w14711(const Call& c) { Globals& G = *now_; (void)c;     Value p_86046 = c[0]; Value v_86047 = c[1]; 
Value I2_86048 = TX(12981); Value f3_86049 = ({ const Value t213246[] = {Value(((({ Value t213247 = get(v_86047, NM(28), SITE(133000)); (num(t213247) / num(get(v_86047, NM(1079), SITE(133001)))); }) - 0.72) / 0.26))}; call(G.clamp13_3863, undefined, t213246, uint32_t(1)); });
{ double i_86050 = 0.0;
for (; (i_86050 < 9.0); (i_86050 = (i_86050 + 1.0))) {
{
double a2_86051 = (M_PI * (0.12 + (0.095 * i_86050)));
if (({ double t213249 = (num(f3_86049) * 9.0); (t213249 > i_86050); })) {
(void)({ const Value t213250 = p_86046; ({ const Value t213251[] = {Value(((-std::cos(a2_86051)) * 9.0)), Value((1.6 - (std::sin(a2_86051) * 7.6))), Value(0.46), ((i_86050 < 4.0) ? TX(12984) : ((i_86050 < 7.0) ? TX(12985) : TX(5132)))}; invoke(t213250, NM(215), SITE(133002), t213251, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t213252[] = {p_86046, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t213253 = get(v_86047, NM(28), SITE(133003)); (num(t213253) / num(get(v_86047, NM(260), SITE(133004)))); })), I2_86048, TX(12986)}; call(G.bar_3886, undefined, t213252, uint32_t(8)); });
(void)({ const Value t213254 = p_86046; ({ const Value t213255[] = {get(v_86047, NM(57), SITE(133005)), Value(0.0), Value(1.0), Value(2.9), I2_86048}; invoke(t213254, NM(2415), SITE(133006), t213255, uint32_t(5)); }); });
(void)({ const Value t213256 = p_86046; ({ const Value t213257[] = {({ const Value t213258 = G.U_107; ({ const Value t213259[] = {TX(4603), get(v_86047, NM(1450), SITE(133007))}; invoke(t213258, NM(2415), SITE(133008), t213259, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_86048}; invoke(t213256, NM(2415), SITE(133009), t213257, uint32_t(5)); }); });
(void)({ const Value t213260 = p_86046; ({ const Value t213261[] = {TX(4795), Value((-4.9)), Value(2.4), Value(0.8), I2_86048}; invoke(t213260, NM(3092), SITE(133010), t213261, uint32_t(5)); }); });
(void)({ const Value t213262 = p_86046; ({ const Value t213263[] = {({ const Value t213264 = G.U_107; ({ const Value t213265[] = {TX(4603), get(v_86047, NM(2212), SITE(133011))}; invoke(t213264, NM(2415), SITE(133012), t213265, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_86048}; invoke(t213262, NM(2415), SITE(133013), t213263, uint32_t(5)); }); });
(void)({ const Value t213266 = p_86046; ({ const Value t213267[] = {TX(3581), Value(4.9), Value(2.4), Value(0.8), I2_86048}; invoke(t213266, NM(3092), SITE(133014), t213267, uint32_t(5)); }); });
return undefined;
}
// ring 128679
Value w14788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_86476 = c[0]; Value t214208 = c[1]; if (t214208.undef()) t214208 = Value(0.4); Value w_86477 = t214208; Value t214209 = c[2]; if (t214209.undef()) t214209 = TX(1414); Value col_86478 = t214209; Value t214210 = c[3]; if (t214210.undef()) t214210 = Value(0.8); Value a2_86479 = t214210; Value t214211 = c[4]; if (t214211.undef()) t214211 = Value(0.0); Value o_86480 = t214211; 
(void)({ const Value t214212 = get(self, NM(614), SITE(133880)); ({ const Value t214213[] = {({ const Value t214214 = self; ({ const Value t214215[] = {t_86476, Value(true), o_86480}; invoke(t214214, NM(766), SITE(133881), t214215, uint32_t(3)); }); }), w_86477, col_86478, a2_86479}; invoke(t214212, NM(168), SITE(133882), t214213, uint32_t(4)); }); });
return undefined;
}
// door 130157
Value w14898(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86903 = c[0]; 
Value I2_86904 = TX(13258);
(void)({ const Value t216150 = D9_86903; ({ const Value t216151[] = {I2_86904, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t216150, NM(166), SITE(134836), t216151, uint32_t(2)); }); });
(void)({ const Value t216152 = D9_86903; ({ const Value t216153[] = {I2_86904, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t216152, NM(313), SITE(134837), t216153, uint32_t(4)); }); });
(void)({ const Value t216154 = D9_86903; ({ const Value t216155[] = {({ const Value t216156 = D9_86903; ({ const Value t216157[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t216156, NM(212), SITE(134838), t216157, uint32_t(5)); }); }), TX(1414)}; invoke(t216154, NM(166), SITE(134839), t216155, uint32_t(2)); }); });
(void)({ const Value t216158 = D9_86903; ({ const Value t216159[] = {({ const Value t216160 = D9_86903; ({ const Value t216161[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t216160, NM(212), SITE(134840), t216161, uint32_t(5)); }); }), TX(2466), Value(0.85), Value(1.0)}; invoke(t216158, NM(166), SITE(134841), t216159, uint32_t(4)); }); });
(void)({ const Value t216162 = D9_86903; ({ const Value t216163[] = {TX(13259), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t216162, NM(166), SITE(134842), t216163, uint32_t(4)); }); });
for (Walk t216164(listed({Value(34.0), Value(40.0), Value(46.0)})); t216164.next();) { Value b_86905 = t216164.now();
(void)({ const Value t216165 = D9_86903; ({ const Value t216166[] = {({ const Value t216167 = D9_86903; ({ const Value t216168[] = {b_86905, Value(31.4), add(b_86905, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t216167, NM(212), SITE(134843), t216168, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t216165, NM(166), SITE(134844), t216166, uint32_t(4)); }); });
}
(void)({ const Value t216169 = D9_86903; ({ const Value t216170[] = {TX(13260), Value(0.4), TX(1414), Value(0.7)}; invoke(t216169, NM(168), SITE(134845), t216170, uint32_t(4)); }); });
(void)({ const Value t216171[] = {D9_86903, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_3927, undefined, t216171, uint32_t(4)); });
return undefined;
}
// wheelAt 130485
Value w14935(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_87024 = c[0]; 
Value C4_87025 = get(element(G.ENDS_3746, i_87024), NM(3204), SITE(135091)); Value w_87026 = get(C4_87025, NM(518), SITE(135092));
if (truthy(get(element(G.ENDS_3746, i_87024), NM(618), SITE(135093)))) {
return get(w_87026, NM(33), SITE(135094));
}
Value D9_87027 = ({ const Value t216529[] = {i_87024, C4_87025}; call(G.chief_3899, undefined, t216529, uint32_t(2)); });
if (truthy(get(D9_87027, NM(518), SITE(135095)))) {
return Value(({ Value t216532 = get(w_87026, NM(33), SITE(135096)); Jmin(num(t216532), num(({ const Value t216530[] = {i_87024, get(w_87026, NM(0), SITE(135097)), add(get(w_87026, NM(108), SITE(135098)), Value(1.4)), ({ const Value t216531 = get(w_87026, NM(2835), SITE(135099)); truthy(t216531) ? t216531 : Value(1.0); })}; call(G.under6_3898, undefined, t216530, uint32_t(4)); }))); }));
}
double off3_87028 = std::fabs(({ Value t216533 = get(D9_87027, NM(0), SITE(135100)); (num(t216533) - num(get(w_87026, NM(0), SITE(135101)))); })); double dip2_87029 = ({ Value t216535 = get(w_87026, NM(108), SITE(135102)); (num(t216535) - std::sqrt(Jmax(0.0, (({ Value t216534 = get(w_87026, NM(108), SITE(135103)); (num(t216534) * num(get(w_87026, NM(108), SITE(135104)))); }) - (off3_87028 * off3_87028))))); });
return Value(({ Value t216542 = get(w_87026, NM(33), SITE(135105)); Value t216543 = ({ const Value t216536[] = {i_87024, get(w_87026, NM(0), SITE(135106)), add(get(w_87026, NM(108), SITE(135107)), Value(1.4)), ({ const Value t216537 = get(w_87026, NM(2835), SITE(135108)); truthy(t216537) ? t216537 : Value(1.0); })}; call(G.under6_3898, undefined, t216536, uint32_t(4)); }); Jmin(Jmin(num(t216542), num(t216543)), num((less(Value(off3_87028), get(w_87026, NM(108), SITE(135114)), 0) ? Value(({ double t216541 = ({ Value t216538 = get(D9_87027, NM(33), SITE(135109)); (num(t216538) - (num(get(D9_87027, NM(108), SITE(135110))) * 1.12)); }); (t216541 + ({ double t216540 = (dip2_87029 - num(get(w_87026, NM(108), SITE(135111)))); (t216540 * num(({ const Value t216539 = get(w_87026, NM(2835), SITE(135112)); truthy(t216539) ? t216539 : Value(1.0); }))); })); })) : get(w_87026, NM(33), SITE(135113))))); }));
}
// m3 131177
Value f14983(Value s2_87300) { 
return (truthy(s2_87300) ? ({ const Value t217133 = ({ const Value t217131 = s2_87300; ({ const Value t217132[] = {TX(190)}; invoke(t217131, NM(45), SITE(135671), t217132, uint32_t(1)); }); }); ({ const Value t217134[] = {Value(function(w14984, "", 1, {}, 2))}; invoke(t217133, NM(41), SITE(135672), t217134, uint32_t(1)); }); }) : null);
}
// function 131177
Value w14986(const Call& c) { (void)c;   const double belt2_87298 = num(c.fn->held_()[0]);  Value p_87303 = c[0]; 
return Value(less(element(p_87303, 1.0), Value(belt2_87298), 0));
}
// kicked 132393
Value w15088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_87723 = c[0]; 
Value g_87724 = get(self, NM(2975), SITE(136535)); Value x_87725 = get(self, NM(304), SITE(136536));
if (((!equal(get(self, NM(9), SITE(136537)), TX(2441)) && !equal(get(self, NM(9), SITE(136538)), TX(3633))) || less(get(self, NM(401), SITE(136539)), Value(2.0), 0))) {
return undefined;
}
bool old3_87726 = less(get(self, NM(374), SITE(136540)), Value(1994.0), 0); Value w_87727 = (({ double t218475 = std::fabs(({ Value t218473 = get(a2_87723, NM(0), SITE(136543)); (num(t218473) - num(add(x_87725, get(g_87724, NM(530), SITE(136544))))); })); (t218475 < std::fabs(({ Value t218474 = get(a2_87723, NM(0), SITE(136545)); (num(t218474) - num(add(x_87725, get(g_87724, NM(336), SITE(136546))))); }))); }) ? get(g_87724, NM(530), SITE(136541)) : get(g_87724, NM(336), SITE(136542)));
if ((old3_87726 && less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t218476 = self; ({ const Value t218477[] = {get(G.BIT_3280, NM(3280), SITE(136547)), add(add(x_87725, get(g_87724, NM(514), SITE(136548))), Value(0.55)), Value(0.22), Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t218476, NM(2976), SITE(136549), t218477, uint32_t(8)); }); });
{ double n3_87728 = 0.0;
for (; (n3_87728 < 5.0); (n3_87728 = (n3_87728 + 1.0))) {
(void)({ const Value t218479 = self; ({ const Value t218480[] = {Value(5.0), ({ Value t218481 = add(add(x_87725, get(g_87724, NM(514), SITE(136550))), Value(0.5)); add(t218481, Value((num(call(G.bi_3273, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_3273, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t218479, NM(773), SITE(136551), t218480, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_3272, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_87726)) {
(void)({ const Value t218482 = self; ({ const Value t218483[] = {get(G.BIT_3280, NM(570), SITE(136552)), add(x_87725, w_87727), get(g_87724, NM(108), SITE(136553)), Value((-num(({ const Value t218484[] = {Value(1.2), Value(2.0)}; call(G.between3_3274, undefined, t218484, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t218482, NM(2976), SITE(136554), t218483, uint32_t(8)); }); });
}
}
return undefined;
}
// sh3 134150
Value f15188(Value v_88661, Value k_88662) { 
return ({ const Value t221268 = v_88661; ({ const Value t221269[] = {Value(function(w15189, "", 1, {k_88662}, 2))}; invoke(t221268, NM(41), SITE(139093), t221269, uint32_t(1)); }); });
}
// inPlay 135137
Value w15276(const Call& c) { (void)c;     Value cars6_89151 = c[0]; 
return ({ const Value t222684 = ({ Arr* t222683 = array(1); spread(t222683, cars6_89151); Value{t222683}; }); ({ const Value t222685[] = {Value(function(w15277, "", 1, {}, 2))}; invoke(t222684, NM(4), SITE(140532), t222685, uint32_t(1)); }); });
}
// function 135138
Value w15283(const Call& c) { (void)c;     Value c2_89158 = c[0]; 
return Value(equal(get(get(c2_89158, NM(1150), SITE(140545)), NM(3346), SITE(140546)), Value(10.0)));
}
// crashed 136222
Value w15408(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_89445 = c[0]; 
Value p_89446 = get(self, NM(3012), SITE(141681)); Value n3_89447 = get(self, NM(919), SITE(141682));
if (truthy(get(n3_89447, NM(836), SITE(141683)))) {
return undefined;
}
(void)({ const Value t223826 = get(self, NM(104), SITE(141684)); set(n3_89447, NM(836), t223826, SITE(141685)); t223826; });
(void)({ const double t223827 = 0.0; set(self, NM(3391), Value(t223827), SITE(141686)); t223827; });
(void)({ const double t223828 = 0.0; set(p_89446, NM(1529), Value(t223828), SITE(141687)); t223828; });
(void)({ const bool t223829 = true; set(n3_89447, NM(3418), Value(t223829), SITE(141688)); t223829; });
if (less(kmh_89445, Value(22.0), 0)) {
{
(void)({ const Value t223830 = self; ({ const Value t223831[] = {Value(2.0), Value(0.3)}; invoke(t223830, NM(2006), SITE(141689), t223831, uint32_t(2)); }); });
(void)({ const Value t223832 = self; ({ const Value t223833[] = {Value(2.0), listed({TX(13521), TX(13525)}), made(SHAPE(2131), {Value(0.4), Value(true)})}; invoke(t223832, NM(2613), SITE(141690), t223833, uint32_t(3)); }); });
(void)({ const Value t223834 = self; ({ const Value t223835[] = {Value(0.8), Value(2.0), TX(721), made(SHAPE(2135), {Value(0.4), Value(1.8)})}; invoke(t223834, NM(3404), SITE(141691), t223835, uint32_t(4)); }); });
(void)({ const Value t223836 = self; ({ const Value t223837[] = {Value(0.2)}; invoke(t223836, NM(3152), SITE(141692), t223837, uint32_t(1)); }); });
return undefined;
}
}
({ const Value t223838 = p_89446; const Value t223840 = get(t223838, NM(3394), SITE(141693)); const double t223841 = (num(t223840) + 1.0); set(t223838, NM(3394), Value(t223841), SITE(141694)); t223841; });
(void)({ const Value t223842 = self; ({ const Value t223843[] = {Value(3.0), Value(0.12)}; invoke(t223842, NM(2006), SITE(141695), t223843, uint32_t(2)); }); });
for (Walk t223844(({ const Value t223845 = get(self, NM(940), SITE(141696)); truthy(t223845) ? t223845 : Value(array()); })); t223844.next();) { Value v_89448 = t223844.now();
if (({ Value t223846 = get(v_89448, NM(484), SITE(141697)); less(t223846, add(get(self, NM(104), SITE(141698)), Value(0.15)), 1); })) {
(void)({ const Value t223847 = self; ({ const Value t223848[] = {v_89448, Value(0.12)}; invoke(t223847, NM(893), SITE(141699), t223848, uint32_t(2)); }); });
}
}
(void)({ const double t223849 = 0.0; set(get(self, NM(438), SITE(141700)), NM(3422), Value(t223849), SITE(141701)); t223849; });
(void)({ const Value t223850 = self; ({ const Value t223851[] = {Value(3.0), listed({TX(976), TX(976), TX(13521)}), made(SHAPE(2137), {Value(1.0), Value((less(kmh_89445, Value(90.0), 1) ? 1.0 : 0.0)), Value(true), Value(0.25)})}; invoke(t223850, NM(2613), SITE(141702), t223851, uint32_t(3)); }); });
if (less(get(self, NM(3386), SITE(141703)), Value(0.2), 1)) {
{
(void)({ const Value t223852 = self; ({ const Value t223853[] = {Value(3.0), TX(13528), made(SHAPE(2138), {add(Value(1.3), ({ const Value t223854 = self; invoke(t223854, NM(1250), SITE(141704), nullptr, uint32_t(0)); })), Value(true)})}; invoke(t223852, NM(869), SITE(141705), t223853, uint32_t(3)); }); });
(void)({ const Value t223855 = self; ({ const Value t223856[] = {Value(0.8), Value(3.0), TX(13530), made(SHAPE(2132), {Value((4.2 + (2.0 * num(({ const Value t223857 = self; invoke(t223857, NM(1250), SITE(141706), nullptr, uint32_t(0)); })))))})}; invoke(t223855, NM(3404), SITE(141707), t223856, uint32_t(4)); }); });
}
}
(void)({ const double t223858 = 1.0; set(self, NM(2035), Value(t223858), SITE(141708)); t223858; });
(void)({ const bool t223859 = true; set(n3_89447, NM(933), Value(t223859), SITE(141709)); t223859; });
(void)({ const double t223860 = 0.0; set(self, NM(3392), Value(t223860), SITE(141710)); t223860; });
(void)({ const double t223862 = (13.0 + (5.0 * num(({ const Value t223861 = self; invoke(t223861, NM(1250), SITE(141711), nullptr, uint32_t(0)); })))); set(self, NM(1426), Value(t223862), SITE(141712)); t223862; });
(void)({ const double t223863 = 0.0; set(self, NM(3390), Value(t223863), SITE(141713)); t223863; });
return undefined;
}
// function 136512
Value w15443(const Call& c) { (void)c;   const Value many4_89571 = c.fn->held_()[0];  Value v2_89579 = c[0]; 
return Value(equal(get(v2_89579, NM(194), SITE(142258)), many4_89571));
}
// function 136689
Value w15469(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value b_89650 = c[0]; 
return ({ const Value t224656 = b_89650; !truthy(t224656) ? t224656 : ({ const Value t224655[] = {Value(function(w15470, "", 2, {b_89650, self}, 2))}; construct(global(NM(2773), SITE(142485)), t224655, uint32_t(1)); }); });
}
// function 136869
Value w15493(const Call& c) { (void)c;     Value e_89726 = c[0]; 
return Value(({ double t224936 = (({ double t224935 = ({ Value t224932 = ({ const Value t224928 = e_89726; ({ const Value t224929[] = {TX(1835), TX(1781), TX(47)}; invoke(t224928, NM(6), SITE(142752), t224929, uint32_t(3)); }); }); (num(t224932) * num(({ const Value t224930 = e_89726; ({ const Value t224931[] = {Value((-4.0)), Value(2.0)}; invoke(t224930, NM(357), SITE(142753), t224931, uint32_t(2)); }); }))); }); (t224935 * num(add(({ const Value t224933 = e_89726; ({ const Value t224934[] = {Value(60.0), Value(200.0)}; invoke(t224933, NM(374), SITE(142754), t224934, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t224936 * double(less(get(e_89726, NM(167), SITE(142755)), Value(2000.0), 0))); }));
}
// function 137044
Value w15657(const Call& c) { Globals& G = *now_; (void)c;     Value e_89890 = c[0]; 
return Value(({ double t226186 = ({ double t226183 = ({ Value t226181 = ({ Value t226180 = ({ const Value t226177[] = {e_89890, TX(105), TX(6114), TX(144)}; call(G.at11_4146, undefined, t226177, uint32_t(4)); }); add(t226180, ({ const Value t226178 = e_89890; ({ const Value t226179[] = {TX(6009), Value(3000.0)}; invoke(t226178, NM(2087), SITE(143336), t226179, uint32_t(2)); }); })); }); (num(t226181) * (equal(get(e_89890, NM(1826), SITE(143337)), Value(6.0)) ? 1.0 : 0.0)); }); (t226183 * num(({ const Value t226182[] = {e_89890, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_4147, undefined, t226182, uint32_t(4)); }))); }); (t226186 * (1.0 - num(({ const Value t226184 = e_89890; ({ const Value t226185[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t226184, NM(374), SITE(143338), t226185, uint32_t(3)); }); })))); }));
}
// function 137272
Value w15819(const Call& c) { (void)c;     Value e_90060 = c[0]; 
return Value((({ Value t227120 = ({ const Value t227116 = e_90060; ({ const Value t227117[] = {TX(192), TX(13564)}; invoke(t227116, NM(6), SITE(143840), t227117, uint32_t(2)); }); }); (num(t227120) * num(({ const Value t227118 = e_90060; ({ const Value t227119[] = {Value(1.0), Value(6.0)}; invoke(t227118, NM(357), SITE(143841), t227119, uint32_t(2)); }); }))); }) * 0.8));
}
// function 137288
Value w15838(const Call& c) { Globals& G = *now_; (void)c;     Value e_90079 = c[0]; 
return Value(({ double t227272 = ({ double t227269 = ({ Value t227266 = ({ const Value t227263 = e_90079; ({ const Value t227264[] = {Value(150.0), Value(262.0)}; invoke(t227263, NM(374), SITE(143917), t227264, uint32_t(2)); }); }); (num(t227266) * num(({ const Value t227265[] = {get(e_90079, NM(84), SITE(143918)), Value(26.0), Value(32.0)}; call(G.up4_4166, undefined, t227265, uint32_t(3)); }))); }); (t227269 * num(({ const Value t227267 = e_90079; ({ const Value t227268[] = {Value(12.0), Value(25.0)}; invoke(t227267, NM(357), SITE(143919), t227268, uint32_t(2)); }); }))); }); (t227272 * num(({ const Value t227270 = e_90079; ({ const Value t227271[] = {TX(13554), TX(184)}; invoke(t227270, NM(6), SITE(143920), t227271, uint32_t(2)); }); }))); }));
}
// function 137886
Value w15930(const Call& c) { Globals& G = *now_; (void)c;   const Value e_90368 = c.fn->held_()[0];  const Value t228515 = listOf(c[0]); Value k_90388 = element(t228515, 0.0); Value L2_90389 = element(t228515, 1.0); Value f3_90390 = element(t228515, 2.0); 
return listed({k_90388, L2_90389, Value(({ Value t228522 = ({ const Value t228516[] = {({ const Value t228517[] = {e_90368}; call(f3_90390, undefined, t228517, uint32_t(1)); })}; call(G.lim4_4165, undefined, t228516, uint32_t(1)); }); (num(t228522) * (equal(k_90388, TX(807)) ? 1.0 : ({ double t228521 = ({ double t228520 = (1.0 - num(({ const Value t228518[] = {Value((num(get(e_90368, NM(245), SITE(145034))) / 14.0))}; call(G.lim4_4165, undefined, t228518, uint32_t(1)); }))); (t228520 * ((((less(get(e_90368, NM(83), SITE(145036)), Value(0.1), 1) && !equal(k_90388, TX(13641))) && !equal(k_90388, TX(13642))) && !equal(k_90388, TX(13643))) ? (1.0 - (0.85 * num(({ const Value t228519[] = {Value((num(get(e_90368, NM(83), SITE(145035))) * 2.0))}; call(G.lim4_4165, undefined, t228519, uint32_t(1)); })))) : 1.0)); }); (t228521 * (1.0 - num(get(e_90368, NM(826), SITE(145037))))); }))); }))});
}
// lim6 139087
Value w16053(const Call& c) { (void)c;     Value v_90913 = c[0]; Value a2_90914 = c[1]; Value b_90915 = c[2]; 
return Value(Jmax(num(a2_90914), Jmin(num(b_90915), num(v_90913))));
}
// function 139375
Value w16089(const Call& c) { (void)c;   const Value files_91023 = c.fn->held_()[0]; const Value n3_91028 = c.fn->held_()[1];  Value e_91029 = c[0]; 
return ({ const Value t230692 = global(NM(2184), SITE(147131)); ({ const Value t230693[] = {TX(13671), element(files_91023, n3_91028), e_91029}; invoke(t230692, NM(58), SITE(147132), t230693, uint32_t(3)); }); });
}
// function 139488
Value w16125(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value now3_91118 = c.fn->held_()[0]; const Value told4_91119 = c.fn->held_()[1];  Value k2_91123 = c[0]; 
return ({ const Value t230942 = ({ const Value t230941 = ({ Value t230939 = get(get(self, NM(150), SITE(147321)), NM(109), SITE(147322)); element(t230939, add(TX(13678), k2_91123)); }); !truthy(t230941) ? t230941 : ({ Value t230940 = get(get(self, NM(150), SITE(147323)), NM(407), SITE(147324)); element(t230940, add(TX(13678), k2_91123)); }); }); !truthy(t230942) ? t230942 : Value(!((num(now3_91118) - num(element(told4_91119, k2_91123))) < 600000.0)); });
}
// slow 140951
Value w16242(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_91709 = c[0]; Value i_91710 = c[1]; 
Value h4_91711 = get(self, NM(102), SITE(148897)); Value dry6_91712 = get(self, NM(326), SITE(148898));
return ({ const Value t232781[] = {g_91709, get(self, NM(342), SITE(148899)), made(SHAPE(2244), {i_91710, (truthy(dry6_91712) ? null : Value(function(w16243, "", 1, {self}, 2))), (truthy(dry6_91712) ? Value(0.0) : ({ const Value t232782 = get(h4_91711, NM(245), SITE(148900)); truthy(t232782) ? t232782 : Value(0.0); })), (truthy(dry6_91712) ? Value(0.0) : ({ const Value t232783 = get(h4_91711, NM(1786), SITE(148901)); truthy(t232783) ? t232783 : Value(0.0); }))})}; call(G.slowed_6230, undefined, t232781, uint32_t(3)); });
}
// text 141305
Value w16294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_92077 = c[0]; Value s2_92078 = c[1]; Value px3_92079 = c[2]; Value py2_92080 = c[3]; Value col_92081 = c[4]; 
if (truthy(({ const Value t233445 = get(self, NM(968), SITE(149471)); !truthy(t233445) ? t233445 : Value(less(get(get(get(self, NM(968), SITE(149472)), NM(154), SITE(149473)), NM(231), SITE(149474)), Value(0.12), 1)); }))) {
{
(void)({ const double t233446 = 3.0; set(x_92077, NM(144), Value(t233446), SITE(149475)); t233446; });
(void)({ const Value t233447 = TX(72); set(x_92077, NM(138), t233447, SITE(149476)); t233447; });
(void)({ const Value t233448 = TX(2392); set(x_92077, NM(140), t233448, SITE(149477)); t233448; });
(void)({ const Value t233449 = x_92077; ({ const Value t233450[] = {s2_92078, px3_92079, py2_92080}; invoke(t233449, NM(1701), SITE(149478), t233450, uint32_t(3)); }); });
}
}
(void)({ const Value t233451 = col_92081; set(x_92077, NM(49), t233451, SITE(149479)); t233451; });
(void)({ const Value t233452 = x_92077; ({ const Value t233453[] = {s2_92078, px3_92079, py2_92080}; invoke(t233452, NM(53), SITE(149480), t233453, uint32_t(3)); }); });
return undefined;
}
// fresh 141737
Value w16323(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t233948 = Value(object()); set(self, NM(1939), t233948, SITE(150014)); t233948; });
return undefined;
}
// id 141860
Value w16332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(({ Value t234086 = G.LANDS_3021; element(t234086, get(get(self, NM(162), SITE(150142)), NM(63), SITE(150143))); }), NM(1), SITE(150144));
}
// note2 142269
Value w16376(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_92397 = c[0]; Value long3_92398 = c[1]; 
(void)({ const Value t234656 = made(SHAPE(2281), {k_92397, get(self, NM(105), SITE(150887)), long3_92398}); set(self, NM(844), t234656, SITE(150888)); t234656; });
return undefined;
}
// still 143135
Value w16479(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t235819 = Value(array()); set(self, NM(2621), t235819, SITE(152117)); t235819; });
if (truthy(({ const Value t235820 = element(get(self, NM(2323), SITE(152118)), 0.0); truthy(t235820) ? t235820 : element(get(self, NM(2323), SITE(152119)), 1.0); }))) {
{
(void)({ const double t235821 = 0.0; set(self, NM(117), Value(t235821), SITE(152120)); t235821; });
(void)({ const Value t235822 = self; ({ const Value t235823[] = {Value(0.0), Value(0.0)}; invoke(t235822, NM(2207), SITE(152121), t235823, uint32_t(2)); }); });
}
}
return undefined;
}
// r3 143818
Value w16495(const Call& c) { (void)c;     Value x_92823 = c[0]; 
return Value((Jround((num(x_92823) * 1000.0)) / 1000.0));
}
// function 144218
Value w16574(const Call& c) { (void)c;   const Value id_92981 = c.fn->held_()[0];  Value l_92982 = c[0]; 
return Value(equal(get(l_92982, NM(97), SITE(152405)), id_92981));
}
// learn 144282
Value w16592(const Call& c) { Globals& G = *now_; (void)c;     Value car3_93015 = c[0]; Value k_93016 = c[1]; 
if (!truthy(get(car3_93015, NM(1878), SITE(152436)))) {
(void)({ const Value t236276 = ({ const Value t236271[] = {({ const Value t236272[] = {({ Value t236275 = ({ const Value t236273 = get(car3_93015, NM(1900), SITE(152437)); truthy(t236273) ? t236273 : Value(0.0); }); add(t236275, Value(((100.0 - num(({ const Value t236274 = get(car3_93015, NM(1900), SITE(152438)); truthy(t236274) ? t236274 : Value(0.0); }))) * num(k_93016)))); }), Value(0.0), Value(100.0)}; call(G.clamp29_4329, undefined, t236272, uint32_t(3)); })}; call(G.r2_4330, undefined, t236271, uint32_t(1)); }); set(car3_93015, NM(1900), t236276, SITE(152439)); t236276; });
}
return undefined;
}
// landOf3 144318
Value w16607(const Call& c) { Globals& G = *now_; (void)c;     Value id_93037 = c[0]; 
Value t_93038 = ({ const Value t236316 = Value(toStr(({ const Value t236315 = id_93037; !t236315.none() ? t236315 : TX(26); }))); invoke(t236316, NM(1908), SITE(152473), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND_4460, t_93038)) ? t_93038 : (truthy(({ const Value t236327 = regex(TX(13905), ""); ({ const Value t236328[] = {t_93038}; invoke(t236327, NM(196), SITE(152479), t236328, uint32_t(1)); }); })) ? TX(19) : (truthy(({ const Value t236325 = regex(TX(13904), ""); ({ const Value t236326[] = {t_93038}; invoke(t236325, NM(196), SITE(152478), t236326, uint32_t(1)); }); })) ? TX(11) : (truthy(({ const Value t236323 = regex(TX(13903), ""); ({ const Value t236324[] = {t_93038}; invoke(t236323, NM(196), SITE(152477), t236324, uint32_t(1)); }); })) ? TX(60) : (truthy(({ const Value t236321 = regex(TX(13902), ""); ({ const Value t236322[] = {t_93038}; invoke(t236321, NM(196), SITE(152476), t236322, uint32_t(1)); }); })) ? TX(10) : (truthy(({ const Value t236319 = regex(TX(13901), ""); ({ const Value t236320[] = {t_93038}; invoke(t236319, NM(196), SITE(152475), t236320, uint32_t(1)); }); })) ? TX(643) : (truthy(({ const Value t236317 = regex(TX(13900), ""); ({ const Value t236318[] = {t_93038}; invoke(t236317, NM(196), SITE(152474), t236318, uint32_t(1)); }); })) ? TX(43) : TX(12))))))));
}
// function 144679
Value w16652(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93098 = c.fn->held_()[0];  Value c2_93099 = c[0]; 
return ({ const Value t236442 = ({ const Value t236441[] = {s2_93098, c2_93099}; call(G.fit_4485, undefined, t236441, uint32_t(2)); }); !truthy(t236442) ? t236442 : Value((f4664(c2_93099) > 1200.0)); });
}
// title 144687
Value w16670(const Call& c) { (void)c;     Value r_93107 = c[0]; 
return glue({get(r_93107, NM(97), SITE(152580)), TX(13944)});
}
// function 144833
Value w16717(const Call& c) { (void)c;   const Value id_93149 = c.fn->held_()[0];  Value x_93151 = c[0]; 
return Value(({ Value t236540 = get(x_93151, NM(1), SITE(152650)); equal(t236540, Value(num(id_93149))); }));
}
// function 144876
Value w16730(const Call& c) { (void)c;   const Value l_93171 = c.fn->held_()[0];  Value x_93181 = c[0]; 
return Value(!equal(x_93181, l_93171));
}
// bottle 145136
Value w16758(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93283 = c[0]; Value id_93284 = c[1]; 
(void)({ const Value t237053[] = {s2_93283}; call(G.free2_4494, undefined, t237053, uint32_t(1)); });
Value c2_93285 = ({ const Value t237054[] = {s2_93283, id_93284}; call(G.own7_4430, undefined, t237054, uint32_t(2)); });
(void)({ const Value t237055[] = {({ const Value t237059 = ({ Value t237057; t237057 = get(({ const Value t237058 = c2_93285; if (t237058.none()) goto L237056; get(t237058, NM(511), SITE(153022)); }), NM(1953), SITE(153023)); L237056: t237057; }); !truthy(t237059) ? t237059 : Value(less(get(c2_93285, NM(654), SITE(153024)), Value(5.0), 0)); }), TX(14044)}; call(G.need2_4493, undefined, t237055, uint32_t(2)); });
(void)({ const Value t237060[] = {s2_93283, Value(90.0)}; call(G.cash_4496, undefined, t237060, uint32_t(2)); });
(void)f4660(s2_93283, Value((-90.0)), TX(2767));
(void)({ const double t237061 = 5.0; set(c2_93285, NM(654), Value(t237061), SITE(153025)); t237061; });
return undefined;
}
// function 146829
Value w16993(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93771 = c.fn->held_()[0];  Value n3_93779 = c[0]; Value k_93780 = c[1]; 
return ({ const Value t239090[] = {n3_93779, listed({TX(4463), k_93780}), made(SHAPE(689), {glue({element(G.LEVELLINE_4377, k_93780), TX(14597), Value(Jround((num(element(G.LEVELPAY_4373, k_93780)) * 100.0))), TX(14267)}), (equal(k_93780, get(s2_93771, NM(401), SITE(154999))) ? TX(14598) : TX(26))})}; call(G.ch_4550, undefined, t239090, uint32_t(3)); });
}
// tick 146978
Value w17022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t239285 = get(self, NM(3339), SITE(155273)); needObject(t239285); Value S37_93848 = get(t239285, NM(575), SITE(155274)); Value host4_93849 = get(t239285, NM(2086), SITE(155275)); Value r_93850 = get(S37_93848, NM(2191), SITE(155276)); Value t_93851 = get(host4_93849, NM(919), SITE(155277));
if ((!truthy(r_93850) || ({ Value t239286 = get(t_93851, NM(2275), SITE(155278)); equal(t239286, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t239287 = self; ({ const Value t239288[] = {r_93850, t_93851}; invoke(t239287, NM(2180), SITE(155279), t239288, uint32_t(2)); }); });
if ((less(get(t_93851, NM(2211), SITE(155280)), Value(0.0), 1) && less(get(t_93851, NM(1777), SITE(155281)), Value(5.0), 1))) {
{
({ const Value t239289 = r_93850; const Value t239291 = get(t239289, NM(97), SITE(155282)); const double t239292 = (num(t239291) + 1.0); set(t239289, NM(97), Value(t239292), SITE(155283)); t239292; });
if (({ Value t239293 = get(t_93851, NM(28), SITE(155284)); less(t239293, Value((num(get(t_93851, NM(1783), SITE(155285))) * 0.82)), 1); })) {
({ const Value t239294 = r_93850; const Value t239296 = get(t239294, NM(1288), SITE(155286)); const double t239297 = (num(t239296) + 1.0); set(t239294, NM(1288), Value(t239297), SITE(155287)); t239297; });
}
}
}
if (truthy(({ const bool t239300 = ((!truthy(get(r_93850, NM(3708), SITE(155288))) && !truthy(get(r_93850, NM(2234), SITE(155289)))) && less(get(t_93851, NM(1717), SITE(155290)), Value(1.0), 0)); !t239300 ? Value(t239300) : ({ const Value t239298 = self; ({ const Value t239299[] = {r_93850, t_93851}; invoke(t239298, NM(459), SITE(155291), t239299, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t239301 = true; set(r_93850, NM(3708), Value(t239301), SITE(155292)); t239301; });
(void)({ const Value t239302 = get(self, NM(3339), SITE(155293)); ({ const Value t239303[] = {TX(14610), TX(4605), Value(9000.0)}; invoke(t239302, NM(947), SITE(155294), t239303, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_93850, NM(391), SITE(155295))) && !truthy(get(r_93850, NM(3709), SITE(155296)))) && !truthy(get(r_93850, NM(2234), SITE(155297)))) && less(get(t_93851, NM(1717), SITE(155298)), Value(1.0), 3)) && (({ Value t239305 = ({ const Value t239304 = global(NM(1009), SITE(155299)); invoke(t239304, NM(919), SITE(155300), nullptr, uint32_t(0)); }); (num(t239305) - num(get(S37_93848, NM(2215), SITE(155301)))); }) > 600.0))) {
{
(void)({ const bool t239306 = true; set(r_93850, NM(3709), Value(t239306), SITE(155302)); t239306; });
(void)({ Value t239308; t239308 = ({ const Value t239309 = r_93850; const Value t239310 = get(t239309, NM(3703), SITE(155303)); if (t239310.none()) goto L239307; call(t239310, t239309, nullptr, uint32_t(0)); }); L239307: t239308; });
}
}
if (truthy(({ const Value t239313 = get(r_93850, NM(1828), SITE(155304)); !truthy(t239313) ? t239313 : Value((({ Value t239312 = ({ const Value t239311 = global(NM(1009), SITE(155305)); invoke(t239311, NM(919), SITE(155306), nullptr, uint32_t(0)); }); (num(t239312) - num(get(S37_93848, NM(2215), SITE(155307)))); }) > 1500.0)); }))) {
(void)({ const Value t239314 = self; ({ const Value t239315[] = {r_93850, t_93851}; invoke(t239314, NM(1900), SITE(155308), t239315, uint32_t(2)); }); });
}
return undefined;
}
// LIVE 148415
Value w17195(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE7_4676;
}
// function 149164
Value w17279(const Call& c) { (void)c;   const Value c2_94453 = c.fn->held_()[0];  Value p_94454 = c[0]; 
return ({ Value t240856 = get(c2_94453, NM(64), SITE(156753)); f5054(p_94454, 1.05, 1.5, t240856, get(c2_94453, NM(104), SITE(156754))); });
}
// at 149603
Value w17377(const Call& c) { (void)c;   const Value w_94715 = c.fn->held_()[0];  Value t_94716 = c[0]; 
return made(SHAPE(2420), {({ const Value t241520 = w_94715; ({ const Value t241521[] = {t_94716}; invoke(t241520, NM(6), SITE(157282), t241521, uint32_t(1)); }); })});
}
// has7 150209
Value w17479(const Call& c) { Globals& G = *now_; (void)c;     Value H6_94853 = c[0]; Value k_94854 = c[1]; 
return Value(({ Value t241847 = ({ const Value t241844 = ({ Value t241842; t241842 = ({ const Value t241843 = H6_94853; if (t241843.none()) goto L241841; get(t241843, NM(1899), SITE(157593)); }); L241841: t241842; }); !t241844.none() ? t241844 : Value(25.0); }); less(t241847, element(({ const Value t241845 = G.OWNED_4736; ({ const Value t241846[] = {Value(function(w17480, "", 1, {k_94854}, 2))}; invoke(t241845, NM(332), SITE(157594), t241846, uint32_t(1)); }); }), 0.0), 3); }));
}
// function 150810
Value w17523(const Call& c) { (void)c;   const double o_94974 = num(c.fn->held_()[0]);  Value p2_94978 = c[0]; 
(void)({ const Value t242280 = p2_94978; ({ const Value t242281[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.3))})}), TX(14956), Value(0.012)}; invoke(t242280, NM(168), SITE(157836), t242281, uint32_t(3)); }); });
(void)({ const Value t242282 = p2_94978; ({ const Value t242283[] = {Value((-0.02)), Value((-0.36)), Value(0.04), Value(0.07), TX(3883)}; invoke(t242282, NM(108), SITE(157837), t242283, uint32_t(5)); }); });
(void)({ const Value t242284 = p2_94978; ({ const Value t242285[] = {Value(0.0), Value((-0.4)), Value(0.045), ((o_94974 > 0.3) ? TX(14796) : TX(14650))}; invoke(t242284, NM(94), SITE(157838), t242285, uint32_t(4)); }); });
(void)({ const Value t242286 = p2_94978; ({ const Value t242287[] = {listed({listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value((-0.55))})}), TX(14957), Value(0.005)}; invoke(t242286, NM(168), SITE(157839), t242287, uint32_t(3)); }); });
(void)({ const Value t242288 = p2_94978; ({ const Value t242289[] = {Value(0.09), Value((-0.56)), Value(0.012), TX(3641)}; invoke(t242288, NM(94), SITE(157840), t242289, uint32_t(4)); }); });
if ((o_94974 > 0.3)) {
{
(void)({ const Value t242290 = p2_94978; ({ const Value t242291[] = {Value(0.0), Value((-0.4)), Value(0.6), listed({Value(255.0), Value(224.0), Value(150.0)}), Value((0.8 * o_94974))}; invoke(t242290, NM(288), SITE(157841), t242291, uint32_t(5)); }); });
(void)({ const Value t242292 = p2_94978; ({ const Value t242293[] = {Value(0.0), Value((-0.8)), Value(2.4), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.24 * o_94974)), Value(1.6)}; invoke(t242292, NM(288), SITE(157842), t242293, uint32_t(6)); }); });
}
}
return undefined;
}
// function 150834
Value w17531(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_94994 = c.fn->held_()[0];  Value p_94995 = c[0]; 
return ({ const Value t242317[] = {p_94995, get(c2_94994, NM(104), SITE(157866)), made(SHAPE(964), {get(get(c2_94994, NM(64), SITE(157867)), NM(3749), SITE(157868))})}; call(G.cold2_4740, undefined, t242317, uint32_t(3)); });
}
// far6 153304
Value f17813(Value t_95734, Value a2_95728, double v_95729) { 
return add(a2_95728, Value(({ double t244102 = ((v_95729 * 1.9) * num(t_95734)); (t244102 * (1.0 - Jmin(0.12, (num(t_95734) * 0.02)))); })));
}
// S37 154599
Value w18034(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_96305 = c[0]; Value t246011 = c[1]; if (t246011.undef()) t246011 = Value(0.0); Value dB_96306 = t246011; Value t246012 = c[2]; if (t246012.undef()) t246012 = Value(function(w18035, "due2", 0, {}, 2)); Value due2_96307 = t246012; 
return ({ Value t246014; t246014 = ({ const Value t246015 = get(self, NM(2086), SITE(160815)); const Value t246016 = get(t246015, NM(2017), SITE(160816)); if (t246016.none()) goto L246013; ({ const Value t246017[] = {k_96305, dB_96306, ({ const Value t246018 = self; ({ const Value t246019[] = {get(self, NM(3784), SITE(160817))}; invoke(t246018, NM(2138), SITE(160818), t246019, uint32_t(1)); }); }), due2_96307, null, Value(object())}; call(t246016, t246015, t246017, uint32_t(6)); }); }); L246013: t246014; });
}
// layout 154615
Value w18037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_96308 = c[0]; Value h4_96309 = c[1]; 
if (truthy(({ const Value t246021 = ({ const Value t246020 = get(self, NM(424), SITE(160819)); !truthy(t246020) ? t246020 : Value(equal(get(self, NM(810), SITE(160820)), w_96308)); }); !truthy(t246021) ? t246021 : Value(equal(get(self, NM(3785), SITE(160821)), h4_96309)); }))) {
return undefined;
}
(void)({ const Value t246022 = w_96308; set(self, NM(810), t246022, SITE(160822)); t246022; });
(void)({ const Value t246023 = h4_96309; set(self, NM(3785), t246023, SITE(160823)); t246023; });
(void)({ const Value t246024 = Value(object()); set(self, NM(3777), t246024, SITE(160824)); t246024; });
(void)({ const Value t246025 = global(NM(2), SITE(160825)); ({ const Value t246026[] = {get(self, NM(1326), SITE(160826)), made(SHAPE(530), {w_96308, h4_96309})}; invoke(t246025, NM(406), SITE(160827), t246026, uint32_t(2)); }); });
if (equal(get(get(self, NM(1326), SITE(160828)), NM(88), SITE(160829)), Value(1.0))) {
(void)({ const Value t246027 = global(NM(2), SITE(160830)); ({ const Value t246028[] = {get(self, NM(1326), SITE(160831)), made(SHAPE(73), {Value((num(w_96308) / 2.0)), Value((num(h4_96309) / 2.0))})}; invoke(t246027, NM(406), SITE(160832), t246028, uint32_t(2)); }); });
}
Value i_96310 = get(get(self, NM(529), SITE(160833)), NM(92), SITE(160834)); Value A3_96311 = element(G.ART_1167, i_96310);
if (equal(get(self, NM(398), SITE(160835)), TX(2732))) {
{
(void)({ const Value t246029 = get(self, NM(1563), SITE(160836)); ({ const Value t246030[] = {i_96310, ({ const Value t246031 = get(get(self, NM(529), SITE(160837)), NM(3233), SITE(160838)); truthy(t246031) ? t246031 : Value(object()); }), w_96308, h4_96309}; invoke(t246029, NM(427), SITE(160839), t246030, uint32_t(4)); }); });
(void)({ const Value t246032 = get(self, NM(1563), SITE(160840)); ({ const Value t246033[] = {({ const Value t246035 = self; Value t246034 = get(t246035, NM(326), SITE(160841)); if (!truthy(t246034)) { t246034 = ({ const Value t246038 = ({ const Value t246036 = global(NM(31), SITE(160843)); ({ const Value t246037[] = {TX(310)}; invoke(t246036, NM(604), SITE(160844), t246037, uint32_t(1)); }); }); ({ const Value t246039[] = {TX(311)}; invoke(t246038, NM(605), SITE(160845), t246039, uint32_t(1)); }); }); set(t246035, NM(326), t246034, SITE(160842)); } t246034; }), w_96308, h4_96309}; invoke(t246032, NM(398), SITE(160846), t246033, uint32_t(3)); }); });
Value v_96322 = get(get(self, NM(1563), SITE(160847)), NM(150), SITE(160848));
(void)({ const Value t246040 = made(SHAPE(2503), {get(v_96322, NM(90), SITE(160849)), get(v_96322, NM(33), SITE(160850)), get(v_96322, NM(117), SITE(160851)), w_96308, h4_96309, get(get(self, NM(1563), SITE(160852)), NM(67), SITE(160853)), get(get(self, NM(1563), SITE(160854)), NM(513), SITE(160855)), get(get(self, NM(1563), SITE(160856)), NM(1039), SITE(160857))}); set(self, NM(2101), t246040, SITE(160858)); t246040; });
(void)({ const Value t246042 = ({ Value t246041 = get(self, NM(2101), SITE(160859)); f4961(i_96310, t246041, get(self, NM(1563), SITE(160860))); }); set(self, NM(424), t246042, SITE(160861)); t246042; });
(void)({ Value t246044 = get(self, NM(424), SITE(160863)); ({ const Value t246043 = add(get(A3_96311, NM(512), SITE(160862)), Value(0.4)); set(t246044, NM(3760), t246043, SITE(160864)); t246043; }); });
(void)({ Value t246046 = get(self, NM(2101), SITE(160866)); ({ const double t246045 = (num(get(v_96322, NM(117), SITE(160865))) * 0.1); set(t246046, NM(429), Value(t246045), SITE(160867)); t246045; }); });
return undefined;
}
}
Value R3_96312 = ({ const Value t246048 = ({ Value t246047 = G.PLACE4_4814; element(t246047, get(self, NM(398), SITE(160868))); }); truthy(t246048) ? t246048 : G.shoprudy_exports_4567; }); Value D9_96313 = ({ const Value t246049 = get(R3_96312, NM(3786), SITE(160869)); truthy(t246049) ? t246049 : listed({Value(1.72), Value(2.36), Value(G.TOP9_4901)}); }); double c2_96314 = (num(({ Value t246050 = get(A3_96311, NM(514), SITE(160870)); add(t246050, get(A3_96311, NM(512), SITE(160871))); })) / 2.0); double half5_96315 = Jmax(1.95, (num(lengthOf(A3_96311, SITE(160872))) / 2.0)); Value need3_96316 = ({ Value t246051 = add(Value(((2.0 * half5_96315) + 0.42)), element(D9_96313, 0.0)); add(t246051, element(D9_96313, 1.0)); }); double k_96317 = ({ double t246052 = (num(w_96308) / num(need3_96316)); Jmin(t246052, (num(h4_96309) / num(element(D9_96313, 2.0)))); }); double y_96318 = Jround((num(h4_96309) - ({ double t246053 = (num(get(R3_96312, NM(3787), SITE(160873))) * k_96317); Jmin(t246053, (num(h4_96309) * 0.36)); }))); double wide4_96319 = ((num(w_96308) / k_96317) - num(need3_96316)); double l_96320 = (((c2_96314 - half5_96315) - 0.22) - num(element(D9_96313, 0.0))); double cx_96321 = (((Jmin(0.5, 0.36) * wide4_96319) * k_96317) - (l_96320 * k_96317));
(void)({ const Value t246054 = made(SHAPE(2504), {Value(function(w18038, "X", 1, {Value(cx_96321), Value(k_96317)}, 2)), Value(y_96318), Value(k_96317), w_96308, h4_96309, Value((y_96318 - (0.42 * k_96317))), Value((y_96318 - (0.42 * k_96317))), Value(cx_96321), Value((0.2 * k_96317))}); set(self, NM(2101), t246054, SITE(160874)); t246054; });
(void)({ const Value t246057 = ({ const Value t246055 = R3_96312; ({ const Value t246056[] = {i_96310, Value(wide4_96319), get(self, NM(404), SITE(160875)), get(self, NM(529), SITE(160876))}; invoke(t246055, NM(424), SITE(160877), t246056, uint32_t(4)); }); }); set(self, NM(424), t246057, SITE(160878)); t246057; });
(void)({ const double t246058 = ((-cx_96321) / k_96317); set(get(self, NM(424), SITE(160879)), NM(37), Value(t246058), SITE(160880)); t246058; });
(void)({ Value t246060 = get(self, NM(424), SITE(160881)); ({ const double t246059 = ((num(w_96308) - cx_96321) / k_96317); set(t246060, NM(272), Value(t246059), SITE(160882)); t246059; }); });
(void)({ const Value t246062 = get(self, NM(424), SITE(160885)); Value t246061 = get(t246062, NM(426), SITE(160883)); if (t246061.none()) { t246061 = Value((num(get(get(self, NM(424), SITE(160886)), NM(168), SITE(160887))) - 0.34)); set(t246062, NM(426), t246061, SITE(160884)); } t246061; });
return undefined;
}
// leads 155337
Value w18176(const Call& c) { (void)c;     Value who4_96726 = c[0]; Value G15_96727 = c[1]; Value t_96728 = c[2]; Value dx_96729 = c[3]; 
return made(SHAPE(2524), {who4_96726, add(Value((num(get(get(G15_96727, NM(336), SITE(161962)), NM(0), SITE(161963))) - 0.25)), dx_96729), Value(1.0), TX(51), t_96728, Value(1.0), Value(1.0), Value((num(dx_96729) / 0.42)), made(SHAPE(597), {listed({Value(0.4), Value(((-0.12) + (equal(get(G15_96727, NM(9), SITE(161964)), TX(1216)) ? 0.0 : (-0.3))))}), listed({Value(0.34), Value(((-0.16) + (equal(get(G15_96727, NM(9), SITE(161965)), TX(1216)) ? 0.0 : (-0.3))))}), Value((equal(get(G15_96727, NM(9), SITE(161966)), TX(1216)) ? 0.12 : 0.6))})});
}
// sec5 155511
Value w18198(const Call& c) { (void)c;     Value v_96777 = c[0]; 
return ({ const Value t247261 = Value(num(v_96777)); ({ const Value t247262[] = {Value(3.0)}; invoke(t247261, NM(157), SITE(162015), t247262, uint32_t(1)); }); });
}
// box 155932
Value w18268(const Call& c) { (void)c;     Value v_96965 = c[0]; 
return listed({Value((((-num(v_96965)) / 2.0) - 0.4)), Value(((num(v_96965) / 2.0) + 0.4))});
}
// cam 155933
Value w18269(const Call& c) { (void)c;      
return made(SHAPE(191), {Value(0.0), Value(1.0)});
}
// base 156066
Value w18282(const Call& c) { Globals& G = *now_; (void)c;     Value p_97046 = c[0]; Value b_97047 = c[1]; 
Value R3_97048 = ({ const Value t247911[] = {Value(41.0)}; call(G.rng7_4972, undefined, t247911, uint32_t(1)); });
(void)({ const Value t247912[] = {p_97046, b_97047}; call(G.sky_4983, undefined, t247912, uint32_t(2)); });
(void)({ const Value t247913 = get(p_97046, NM(0), SITE(162432)); invoke(t247913, NM(141), SITE(162433), nullptr, uint32_t(0)); });
(void)({ const Value t247914 = get(p_97046, NM(0), SITE(162434)); ({ const Value t247915[] = {element(b_97047, 0.0), Value(0.0)}; invoke(t247914, NM(148), SITE(162435), t247915, uint32_t(2)); }); });
{ Value a2_97053 = element(b_97047, 0.0);
for (; ({ Value t247917 = a2_97053; less(t247917, add(element(b_97047, 1.0), Value(0.3)), 2); }); (void)(a2_97053 = add(a2_97053, Value(0.3)))) {
(void)({ const Value t247918 = get(p_97046, NM(0), SITE(162436)); ({ const Value t247919[] = {a2_97053, Value(({ double t247921 = ({ double t247920 = (1.9 + (0.5 * std::sin(((num(a2_97053) * 0.31) + 1.0)))); (t247920 + (0.16 * std::sin((num(a2_97053) * 1.3)))); }); (t247921 + (0.05 * num(call(R3_97048, undefined, nullptr, uint32_t(0))))); }))}; invoke(t247918, NM(147), SITE(162437), t247919, uint32_t(2)); }); });
} }
(void)({ const Value t247922 = get(p_97046, NM(0), SITE(162438)); ({ const Value t247923[] = {add(element(b_97047, 1.0), Value(0.3)), Value(0.0)}; invoke(t247922, NM(147), SITE(162439), t247923, uint32_t(2)); }); });
(void)({ const Value t247924 = get(p_97046, NM(0), SITE(162440)); invoke(t247924, NM(146), SITE(162441), nullptr, uint32_t(0)); });
(void)({ const Value t247925 = TX(15348); set(get(p_97046, NM(0), SITE(162442)), NM(49), t247925, SITE(162443)); t247925; });
(void)({ const Value t247926 = get(p_97046, NM(0), SITE(162444)); invoke(t247926, NM(143), SITE(162445), nullptr, uint32_t(0)); });
if (less(element(b_97047, 1.0), Value(9.0), 1)) {
(void)({ const Value t247927[] = {p_97046, Value(9.1), Value(0.0), Value(5.4), R3_97048}; call(G.tree4_4986, undefined, t247927, uint32_t(5)); });
}
if (less(element(b_97047, 0.0), Value((-7.5)), 0)) {
(void)({ const Value t247928[] = {p_97046, Value((-8.2)), Value(0.0), Value(6.0), R3_97048}; call(G.tree4_4986, undefined, t247928, uint32_t(5)); });
}
double A3_97049 = (-6.1); double B12_97050 = 7.3; double E2_97051 = 3.55;
(void)({ const Value t247929[] = {p_97046, Value(A3_97049), Value(G.FLOOR2_4999), Value((B12_97050 - A3_97049)), Value((E2_97051 - G.FLOOR2_4999)), Value(0.22), TX(15349), R3_97048, Value(0.3)}; call(G.planks2_4982, undefined, t247929, uint32_t(9)); });
(void)({ const Value t247930 = p_97046; ({ const Value t247931[] = {Value(A3_97049), Value(G.FLOOR2_4999), Value((B12_97050 - A3_97049)), Value(0.42), TX(15350), Value(0.0)}; invoke(t247930, NM(108), SITE(162446), t247931, uint32_t(6)); }); });
{ double a2_97054 = A3_97049;
for (; (a2_97054 < B12_97050); (void)(a2_97054 = ({ double t247932 = a2_97054; (t247932 + (0.4 + (0.2 * num(call(R3_97048, undefined, nullptr, uint32_t(0)))))); }))) {
(void)({ const Value t247934 = p_97046; ({ const Value t247935[] = {listed({listed({Value(a2_97054), Value(({ double t247936 = G.FLOOR2_4999; (t247936 + (less(call(R3_97048, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.0 : 0.2)); }))}), listed({Value(a2_97054), Value(({ double t247937 = G.FLOOR2_4999; (t247937 + (less(call(R3_97048, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 0.2 : 0.42)); }))})}), TX(15351), Value(0.016)}; invoke(t247934, NM(168), SITE(162447), t247935, uint32_t(3)); }); });
} }
(void)({ const Value t247938 = p_97046; ({ const Value t247939[] = {listed({listed({Value(A3_97049), Value((G.FLOOR2_4999 + 0.2))}), listed({Value(B12_97050), Value((G.FLOOR2_4999 + 0.2))})}), TX(15352), Value(0.014)}; invoke(t247938, NM(168), SITE(162448), t247939, uint32_t(3)); }); });
(void)({ const Value t247940 = p_97046; ({ const Value t247941[] = {listed({listed({Value((A3_97049 - 0.4)), Value((E2_97051 - 0.12))}), listed({Value((B12_97050 + 0.4)), Value((E2_97051 - 0.12))}), listed({Value((B12_97050 - 0.1)), Value(6.1)}), listed({Value((A3_97049 + 0.1)), Value(6.1)})}), TX(15353)}; invoke(t247940, NM(584), SITE(162449), t247941, uint32_t(2)); }); });
{ double y_97055 = E2_97051; double i_97056 = 0.0;
for (; (y_97055 < 6.05); (void)(y_97055 = (y_97055 + 0.24)), (i_97056 = (i_97056 + 1.0))) {
{
double q2_97057 = (((y_97055 - E2_97051) / 2.6) * 0.45);
(void)({ const Value t247943 = p_97046; ({ const Value t247944[] = {listed({listed({Value(((A3_97049 - 0.4) + q2_97057)), Value(y_97055)}), listed({Value(((B12_97050 + 0.4) - q2_97057)), Value(y_97055)})}), TX(15354), Value(0.02)}; invoke(t247943, NM(168), SITE(162450), t247944, uint32_t(3)); }); });
{ double a2_97058 = (((A3_97049 - 0.3) + q2_97057) + (double(i32(i_97056) & i32(1.0)) * 0.13));
for (; (a2_97058 < ((B12_97050 + 0.3) - q2_97057)); (void)(a2_97058 = (a2_97058 + 0.26))) {
if ((({ double t247946 = a2_97058; (t247946 > (num(element(b_97047, 0.0)) - 0.3)); }) && ({ double t247947 = a2_97058; less(Value(t247947), add(element(b_97047, 1.0), Value(0.3)), 0); }))) {
{
(void)({ const Value t247948 = p_97046; ({ const Value t247949[] = {listed({listed({Value(a2_97058), Value(y_97055)}), listed({Value(a2_97058), Value((y_97055 + 0.22))})}), TX(15355), Value(0.012)}; invoke(t247948, NM(168), SITE(162451), t247949, uint32_t(3)); }); });
if (less(call(R3_97048, undefined, nullptr, uint32_t(0)), Value(0.12), 0)) {
(void)({ const Value t247950 = p_97046; ({ const Value t247951[] = {Value((a2_97058 + 0.02)), Value((y_97055 + 0.02)), Value(0.22), Value(0.2), (less(call(R3_97048, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15356) : TX(15357)), Value(0.0)}; invoke(t247950, NM(108), SITE(162452), t247951, uint32_t(6)); }); });
}
}
}
} }
}
} }
(void)({ const Value t247952 = p_97046; ({ const Value t247953[] = {Value((A3_97049 - 0.45)), Value((E2_97051 - 0.2)), Value(((B12_97050 - A3_97049) + 0.9)), Value(0.1), TX(5071)}; invoke(t247952, NM(108), SITE(162453), t247953, uint32_t(5)); }); });
(void)({ const Value t247954 = p_97046; ({ const Value t247955[] = {listed({listed({Value((B12_97050 + 0.1)), Value((E2_97051 - 0.16))}), listed({Value((B12_97050 + 0.1)), Value(0.3)})}), TX(5071), Value(0.09)}; invoke(t247954, NM(223), SITE(162454), t247955, uint32_t(3)); }); });
if (less(element(b_97047, 1.0), Value(8.0), 1)) {
{
(void)({ const Value t247956 = p_97046; ({ const Value t247957[] = {Value((B12_97050 - 0.1)), Value((-0.3)), Value(0.75), Value(0.95), TX(15358), Value(1.0), Value(0.06)}; invoke(t247956, NM(108), SITE(162455), t247957, uint32_t(7)); }); });
for (Walk t247958(listed({Value(0.0), Value(0.32), Value(0.56)})); t247958.next();) { Value y_97059 = t247958.now();
(void)({ const Value t247959 = p_97046; ({ const Value t247960[] = {listed({listed({Value((B12_97050 - 0.1)), y_97059}), listed({Value((B12_97050 + 0.65)), y_97059})}), TX(15359), Value(0.03)}; invoke(t247959, NM(168), SITE(162456), t247960, uint32_t(3)); }); });
}
}
}
(void)({ const Value t247961 = p_97046; ({ const Value t247962[] = {Value(G.D0_4996), Value(G.FLOOR2_4999), Value(({ double t247963 = G.D1_4997; (t247963 - G.D0_4996); })), Value(({ double t247964 = G.DH_4998; (t247964 - G.FLOOR2_4999); })), TX(6697), Value(0.0)}; invoke(t247961, NM(108), SITE(162457), t247962, uint32_t(6)); }); });
(void)({ const Value t247965[] = {p_97046, Value(G.D0_4996), Value(0.3), Value(({ double t247966 = G.D1_4997; (t247966 - G.D0_4996); })), Value((G.DH_4998 - 0.3)), Value(0.19), TX(15360), R3_97048, Value(0.26)}; call(G.planks2_4982, undefined, t247965, uint32_t(9)); });
(void)({ const Value t247967 = p_97046; ({ const Value t247968[] = {Value(G.D0_4996), Value(G.FLOOR2_4999), Value(({ double t247969 = G.D1_4997; (t247969 - G.D0_4996); })), Value(0.48), ({ const Value t247970 = p_97046; ({ const Value t247971[] = {Value(0.0), Value(0.32), Value(0.0), Value(G.FLOOR2_4999), listed({Value(0.0), TX(15361)}), listed({Value(1.0), TX(15362)})}; invoke(t247970, NM(201), SITE(162458), t247971, uint32_t(6)); }); }), Value(0.0)}; invoke(t247967, NM(108), SITE(162459), t247968, uint32_t(6)); }); });
{ double i_97060 = 0.0;
for (; (i_97060 < 190.0); (i_97060 = (i_97060 + 1.0))) {
{
Value a2_97061 = ({ const Value t247973[] = {Value(G.D0_4996), Value(G.D1_4997), call(R3_97048, undefined, nullptr, uint32_t(0))}; call(G.mix34_4969, undefined, t247973, uint32_t(3)); }); double y_97062 = ({ double t247974 = G.FLOOR2_4999; (t247974 + (num(call(R3_97048, undefined, nullptr, uint32_t(0))) * 0.44)); }); double d_97063 = ((num(call(R3_97048, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5);
(void)({ const Value t247975 = p_97046; ({ const Value t247976[] = {listed({listed({a2_97061, Value(y_97062)}), listed({add(a2_97061, Value((0.13 * std::cos(d_97063)))), Value((y_97062 + (0.03 * std::sin((d_97063 * 5.0)))))})}), ({ Value t247977 = listed({TX(15363), TX(15364), TX(15365)}); element(t247977, double(i32((num(call(R3_97048, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); }), Value(0.009)}; invoke(t247975, NM(168), SITE(162460), t247976, uint32_t(3)); }); });
}
} }
(void)({ const Value t247978 = p_97046; ({ const Value t247979[] = {Value(G.D0_4996), Value(1.86), Value(({ double t247980 = G.D1_4997; (t247980 - G.D0_4996); })), Value(0.13), TX(15366)}; invoke(t247978, NM(108), SITE(162461), t247979, uint32_t(5)); }); });
for (Walk t247981(listed({Value((-1.5)), Value(1.2)})); t247981.next();) { Value a2_97064 = t247981.now();
{
(void)({ const Value t247982 = p_97046; ({ const Value t247983[] = {a2_97064, Value(0.3), Value(0.15), Value(2.6), TX(15367)}; invoke(t247982, NM(108), SITE(162462), t247983, uint32_t(5)); }); });
(void)({ const Value t247984 = p_97046; ({ const Value t247985[] = {listed({listed({add(a2_97064, Value(0.15)), Value(1.9)}), listed({add(a2_97064, Value(0.6)), Value(2.6)})}), TX(15367), Value(0.1)}; invoke(t247984, NM(168), SITE(162463), t247985, uint32_t(3)); }); });
}
}
(void)({ const Value t247986 = p_97046; ({ const Value t247987[] = {Value((-2.45)), Value(1.99), Value(0.8), Value(0.05), TX(15368)}; invoke(t247986, NM(108), SITE(162464), t247987, uint32_t(5)); }); });
if (truthy(G.tins_1382)) { (void)({ const Value t247988 = p_97046; ({ const Value t247989[] = {Value((-2.4)), Value(2.04), Value(function(w18283, "", 1, {}, 2))}; invoke(t247988, NM(410), SITE(162465), t247989, uint32_t(3)); }); });
 }
(void)({ const Value t247990 = p_97046; ({ const Value t247991[] = {listed({listed({Value((-0.72)), Value(1.96)}), listed({Value((-0.72)), Value(1.25)})}), TX(15369), Value(0.035)}; invoke(t247990, NM(168), SITE(162466), t247991, uint32_t(3)); }); });
for (Walk t247992(listed({Value((-0.09)), Value((-0.03)), Value(0.03), Value(0.09)})); t247992.next();) { Value d_97066 = t247992.now();
(void)({ const Value t247993 = p_97046; ({ const Value t247994[] = {listed({listed({Value(((-0.72) + (num(d_97066) * 0.7))), Value(1.27)}), listed({add(Value((-0.72)), d_97066), Value(0.98)})}), TX(6516), Value(0.014)}; invoke(t247993, NM(168), SITE(162467), t247994, uint32_t(3)); }); });
}
(void)({ const Value t247995 = p_97046; ({ const Value t247996[] = {listed({listed({Value((-0.81)), Value(1.26)}), listed({Value((-0.63)), Value(1.26)})}), TX(6516), Value(0.022)}; invoke(t247995, NM(168), SITE(162468), t247996, uint32_t(3)); }); });
(void)({ const Value t247997 = p_97046; ({ const Value t247998[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU80_4966, TX(15370), Value(0.06)}; invoke(t247997, NM(158), SITE(162469), t247998, uint32_t(7)); }); });
(void)({ const Value t247999 = p_97046; ({ const Value t248000[] = {Value(0.62), Value(2.28), Value(0.17), Value(0.0), G.TAU80_4966, TX(6697), Value(0.03)}; invoke(t247999, NM(158), SITE(162470), t248000, uint32_t(7)); }); });
(void)({ const Value t248001 = p_97046; ({ const Value t248002[] = {Value(2.35), Value(2.22), Value(function(w18284, "", 1, {}, 2))}; invoke(t248001, NM(410), SITE(162471), t248002, uint32_t(3)); }); });

(void)f18285(2.72, 0.2, p_97046, R3_97048);
(void)f18285(2.82, 0.66, p_97046, R3_97048);
(void)f18285(1.95, 0.22, p_97046, R3_97048);
(void)({ const Value t248003 = p_97046; ({ const Value t248004[] = {Value((G.D0_4996 - 3.3)), Value((G.DH_4998 + 0.1)), Value((({ double t248005 = G.D1_4997; (t248005 - G.D0_4996); }) + 6.6)), Value(0.09), TX(12992)}; invoke(t248003, NM(108), SITE(162472), t248004, uint32_t(5)); }); });
for (Walk t248006(listed({listed({Value((G.D0_4996 - 3.25)), Value(3.15)}), listed({Value((G.D1_4997 + 0.1)), Value(3.15)})})); t248006.next();) { const Value t248007 = listOf(t248006.now()); Value a2_97074 = element(t248007, 0.0); Value w_97075 = element(t248007, 1.0);
{
(void)({ const Value t248008[] = {p_97046, a2_97074, Value((G.FLOOR2_4999 + 0.08)), w_97075, Value((G.DH_4998 - 0.02)), Value(0.24), TX(15371), R3_97048, Value(0.25)}; call(G.planks2_4982, undefined, t248008, uint32_t(9)); });
for (Walk t248009(listed({listed({Value(0.06), Value(0.16), Value((num(w_97075) - 0.06)), Value(1.42)}), listed({Value(0.06), Value(1.5), Value((num(w_97075) - 0.06)), Value(2.76)})})); t248009.next();) { const Value t248010 = listOf(t248009.now()); Value c2_97076 = element(t248010, 0.0); Value d_97077 = element(t248010, 1.0); Value e_97078 = element(t248010, 2.0); Value f3_97079 = element(t248010, 3.0);
(void)({ const Value t248011 = p_97046; ({ const Value t248012[] = {listed({listed({add(a2_97074, c2_97076), d_97077}), listed({add(a2_97074, e_97078), f3_97079})}), TX(15372), Value(0.11)}; invoke(t248011, NM(168), SITE(162473), t248012, uint32_t(3)); }); });
}
for (Walk t248013(listed({Value(0.02), Value(1.46), Value(2.78)})); t248013.next();) { Value y_97080 = t248013.now();
(void)({ const Value t248014 = p_97046; ({ const Value t248015[] = {a2_97074, Value((num(y_97080) - 0.05)), w_97075, Value(0.13), TX(15372), TX(15373), Value(0.0), Value(0.01)}; invoke(t248014, NM(108), SITE(162474), t248015, uint32_t(8)); }); });
}
for (Walk t248016(listed({Value(0.5), Value((num(w_97075) - 0.5))})); t248016.next();) { Value q2_97081 = t248016.now();
{
(void)({ const Value t248017 = p_97046; ({ const Value t248018[] = {Value((num(add(a2_97074, q2_97081)) - 0.03)), Value((G.DH_4998 - 0.08)), Value(0.06), Value(0.24), TX(3726)}; invoke(t248017, NM(108), SITE(162475), t248018, uint32_t(5)); }); });
(void)({ const Value t248019 = p_97046; ({ const Value t248020[] = {add(a2_97074, q2_97081), Value((G.DH_4998 + 0.16)), Value(0.07), TX(1618)}; invoke(t248019, NM(94), SITE(162476), t248020, uint32_t(4)); }); });
}
}
}
}
for (Walk t248021(listed({Value((G.D0_4996 - 0.1)), Value((G.D1_4997 - 0.04))})); t248021.next();) { Value a2_97082 = t248021.now();
(void)({ const Value t248022 = p_97046; ({ const Value t248023[] = {a2_97082, Value(G.FLOOR2_4999), Value(0.14), Value((G.DH_4998 + 0.16)), TX(15374)}; invoke(t248022, NM(108), SITE(162477), t248023, uint32_t(5)); }); });
}
(void)({ const Value t248024 = p_97046; ({ const Value t248025[] = {Value((G.D0_4996 - 0.1)), Value((G.DH_4998 - 0.02)), Value((({ double t248026 = G.D1_4997; (t248026 - G.D0_4996); }) + 0.2)), Value(0.14), TX(15374)}; invoke(t248024, NM(108), SITE(162478), t248025, uint32_t(5)); }); });
(void)({ const Value t248027[] = {p_97046, b_97047, Value(G.FLOOR2_4999), TX(15375), TX(15376), R3_97048, Value(20.0)}; call(G.wet5_4984, undefined, t248027, uint32_t(7)); });
for (Walk t248028(listed({Value((-0.62)), Value((-1.35)), Value((-2.3))})); t248028.next();) { Value y_97083 = t248028.now();
(void)({ const Value t248029 = p_97046; ({ const Value t248030[] = {({ const Value t248031 = global(NM(136), SITE(162479)); ({ const Value t248032[] = {made(SHAPE(10), {Value(24.0)}), Value(function(w18286, "", 2, {b_97047, y_97083}, 2))}; invoke(t248031, NM(80), SITE(162480), t248032, uint32_t(2)); }); }), TX(15377), Value(0.1)}; invoke(t248029, NM(168), SITE(162481), t248030, uint32_t(3)); }); });
}
(void)({ const Value t248033[] = {p_97046, listed({listed({Value((-1.3)), Value((-0.85)), Value(0.72)}), listed({Value(2.3), Value((-1.25)), Value(1.05)}), listed({Value((-5.0)), Value((-0.8)), Value(0.8)}), listed({Value(6.4), Value((-0.75)), Value(0.9)})})}; call(G.pools3_4985, undefined, t248033, uint32_t(2)); });
if (less(element(b_97047, 1.0), Value(9.0), 1)) {
{
(void)({ const Value t248034 = p_97046; ({ const Value t248035[] = {Value(8.75), Value((-0.35)), Value(function(w18287, "", 1, {}, 2))}; invoke(t248034, NM(410), SITE(162482), t248035, uint32_t(3)); }); });
}
}
if (less(element(b_97047, 0.0), Value((-7.0)), 0)) {
{
for (Walk t248036(listed({Value(0.35), Value(0.75), Value(1.1)})); t248036.next();) { Value y_97087 = t248036.now();
(void)({ const Value t248037 = p_97046; ({ const Value t248038[] = {Value((-10.6)), y_97087, Value(4.1), Value(0.08), TX(15378)}; invoke(t248037, NM(108), SITE(162483), t248038, uint32_t(5)); }); });
}
for (Walk t248039(listed({Value((-10.2)), Value((-8.6)), Value((-6.7))})); t248039.next();) { Value a2_97088 = t248039.now();
(void)({ const Value t248040 = p_97046; ({ const Value t248041[] = {a2_97088, Value((-0.2)), Value(0.12), Value(1.5), TX(15378)}; invoke(t248040, NM(108), SITE(162484), t248041, uint32_t(5)); }); });
}
}
}
return undefined;
}
// end 156251
Value w18304(const Call& c) { (void)c;     Value l_97168 = c[0]; 
return ({ Value t248195 = get(({ const Value t248191 = l_97168; ({ const Value t248192[] = {Value((-1.0))}; invoke(t248191, NM(6), SITE(162565), t248192, uint32_t(1)); }); }), NM(200), SITE(162566)); add(t248195, Value((num(lengthOf(get(({ const Value t248193 = l_97168; ({ const Value t248194[] = {Value((-1.0))}; invoke(t248193, NM(6), SITE(162567), t248194, uint32_t(1)); }); }), NM(1369), SITE(162568)), SITE(162569))) / 2.0))); });
}
// function 156335
Value w18323(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_97223 = c.fn->held_()[0];  Value v_97238 = c[0]; Value i_97239 = c[1]; 
return Value(double(i32(num(({ const Value t248403[] = {Value((num(v_97238) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_97239)))), v_97238, G15_97223}; call(G.mix34_4969, undefined, t248403, uint32_t(3)); }))) | i32(0.0)));
}
// splash 158385
Value w18580(const Call& c) { (void)c;     Value p_98336 = c[0]; Value t_98337 = c[1]; Value w_98338 = c[2]; Value n3_98339 = c[3]; Value t251295 = c[4]; if (t251295.undef()) t251295 = Value(5.0); Value seed2_98340 = t251295; 
{ double i_98341 = 0.0;
for (; less(Value(i_98341), n3_98339, 0); (i_98341 = (i_98341 + 1.0))) {
{
const Value t251297 = listOf(f48(t_98337, Value(2.1), Value(i_98341), seed2_98340)); Value u_98342 = element(t251297, 0.0); Value r_98343 = element(t251297, 1.0);
(void)({ const Value t251298 = p_98336; ({ const Value t251299[] = {Value((num(({ const Value t251300[] = {Value(1.0)}; call(r_98343, undefined, t251300, uint32_t(1)); })) * num(w_98338))), Value(((-0.02) - (0.24 * num(({ const Value t251301[] = {Value(2.0)}; call(r_98343, undefined, t251301, uint32_t(1)); }))))), Value((0.015 + (0.06 * num(u_98342)))), Value((0.004 + (0.012 * num(u_98342)))), Value(0.0), glue({TX(15711), Value((0.42 * (1.0 - num(u_98342)))), TX(76)}), Value(0.006)}; invoke(t251298, NM(599), SITE(164940), t251299, uint32_t(7)); }); });
}
} }
return undefined;
}
// starter 158628
Value w18611(const Call& c) { (void)c;     Value q2_98508 = c[0]; 
return made(SHAPE(2562), {Value(10.5), Value(8.4), listed({TX(3093), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(617), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(617), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(617), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4122), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1210), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4340), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w18612, "back", 1, {}, 2)), Value(function(w18613, "live", 2, {}, 2))});
}
// function 158755
Value w18631(const Call& c) { Globals& G = *now_; (void)c;     Value p3_98553 = c[0]; 
return ({ const Value t251849[] = {p3_98553, Value(0.0), Value(0.0), Value(function(w18632, "", 0, {}, 2))}; call(G.px2_4978, undefined, t251849, uint32_t(4)); });
}
// live 158774
Value w18636(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98557 = c.fn->held_()[0];  Value p_98558 = c[0]; Value t_98559 = c[1]; 
if (!truthy(get(q2_98557, NM(1695), SITE(165150)))) {
(void)({ const Value t251852[] = {p_98558, get(q2_98557, NM(825), SITE(165151)), Value(6.6), Value(1.0)}; call(G.auto_5109, undefined, t251852, uint32_t(4)); });
}
(void)({ const Value t251853[] = {p_98558, Value(1.9), ({ const Value t251854 = get(q2_98557, NM(1), SITE(165152)); truthy(t251854) ? t251854 : TX(15817); }), made(SHAPE(2573), {t_98559, TX(48)})}; call(G.man2_5105, undefined, t251853, uint32_t(4)); });
(void)({ const Value t251855[] = {p_98558, Value(3.1), TX(2726), made(SHAPE(2574), {add(t_98559, Value(2.0)), Value((-1.0)), TX(664), TX(613), TX(3818)})}; call(G.man2_5105, undefined, t251855, uint32_t(4)); });
return undefined;
}
// film 159263
Value w18722(const Call& c) { (void)c;     Value q2_98767 = c[0]; 
return made(SHAPE(2595), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4153), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1122), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1122), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4144), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w18723, "back", 3, {}, 2)), Value(function(w18725, "live", 2, {}, 2))});
}
// function 159415
Value w18747(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98844 = c[0]; 
(void)({ const Value t252666 = p2_98844; ({ const Value t252667[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(15924), G.INK21_5095, Value(0.01)}; invoke(t252666, NM(108), SITE(165454), t252667, uint32_t(7)); }); });
(void)({ const Value t252668 = p2_98844; ({ const Value t252669[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(3908), G.INK21_5095, Value(0.008)}; invoke(t252668, NM(108), SITE(165455), t252669, uint32_t(7)); }); });
return undefined;
}
// pics 160127
Value w18860(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253592 = ({ const Value t253590 = get(self, NM(298), SITE(166305)); ({ const Value t253591[] = {TX(16020)}; invoke(t253590, NM(2267), SITE(166306), t253591, uint32_t(1)); }); }); ({ const Value t253593[] = {Value(function(w18861, "", 1, {}, 2))}; invoke(t253592, NM(12), SITE(166307), t253593, uint32_t(1)); }); });
return undefined;
}
// function 161125
Value w19038(const Call& c) { (void)c;   Box* id_99414 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_99411 = c.fn->held_()[1]; const Value up6_99413 = c.fn->held_()[2];  Value e_99417 = c[0]; 
if (({ Value t254857 = get(e_99417, NM(2252), SITE(167539)); equal(t254857, id_99414->v); })) {
{
(void)(id_99414->v = null);
(void)({ const Value t254858 = get(el2_99411, NM(43), SITE(167540)); ({ const Value t254859[] = {TX(4453)}; invoke(t254858, NM(2272), SITE(167541), t254859, uint32_t(1)); }); });
(void)({ Value t254861; t254861 = ({ const Value t254862 = up6_99413; if (t254862.none()) goto L254860; call(t254862, undefined, nullptr, uint32_t(0)); }); L254860: t254861; });
}
}
return undefined;
}
// handUp 161187
Value w19049(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(G.handOff_5235) && (({ Value t254902 = ({ const Value t254901 = global(NM(1009), SITE(167592)); invoke(t254901, NM(919), SITE(167593), nullptr, uint32_t(0)); }); (num(t254902) - num(G.handAt_5234)); }) > 350.0))) {
(void)({ const Value t254903[] = {Value(false)}; call(G.hand4_5237, undefined, t254903, uint32_t(1)); });
}
return undefined;
}
// function 161376
Value w19092(const Call& c) { (void)c;      
return undefined;
}
// function 161398
Value w19099(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_99449 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_99447 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_99448 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_99451 = c[0]; 
if (((({ Value t255064 = ({ const Value t255063 = global(NM(1009), SITE(167741)); invoke(t255063, NM(919), SITE(167742), nullptr, uint32_t(0)); }); (num(t255064) - num(t0_99449->v)); }) < 300.0) && (({ double t255067 = ({ Value t255065 = get(e_99451, NM(2426), SITE(167743)); (num(t255065) - num(x02_99447->v)); }); Jhypot(t255067, ({ Value t255066 = get(e_99451, NM(2250), SITE(167744)); (num(t255066) - num(y02_99448->v)); })); }) < 8.0))) {
(void)call(G.peek_5278, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// race 161678
Value w19155(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_5175, NM(2191), SITE(168009)))) {
return glue({TX(16409), ({ const Value t255324 = G.U_107; ({ const Value t255325[] = {TX(2401), get(({ const Value t255326[] = {get(G.S36_5175, NM(92), SITE(168010))}; call(G.track2_5178, undefined, t255326, uint32_t(1)); }), NM(2236), SITE(168011))}; invoke(t255324, NM(64), SITE(168012), t255325, uint32_t(2)); }); }), TX(13415)});
}
Value tr_99521 = ({ const Value t255327[] = {get(G.S36_5175, NM(92), SITE(168013))}; call(G.track2_5178, undefined, t255327, uint32_t(1)); }); Value b_99522 = ({ const Value t255328[] = {get(G.S36_5175, NM(92), SITE(168014))}; call(G.best_5199, undefined, t255328, uint32_t(1)); }); Value bk_99523 = ({ Value t255329 = G.SKILL_5202; element(t255329, get(G.S36_5175, NM(2238), SITE(168015))); });
return glue({({ const Value t255330[] = {TX(2401), TX(16410), ({ const Value t255331 = G.DIST2_110; ({ const Value t255332[] = {Value(function(w19156, "", 1, {}, 2))}; invoke(t255331, NM(41), SITE(168016), t255332, uint32_t(1)); }); }), get(G.S36_5175, NM(1320), SITE(168017))}; call(G.ask_5314, undefined, t255330, uint32_t(4)); }), ({ const Value t255333[] = {TX(2646), TX(16411), ({ Arr* t255334 = array(3); spread(t255334, (truthy(b_99522) ? listed({listed({TX(4388), TX(4389)})}) : Value(array()))); t255334->push(listed({TX(16412), TX(4390)})); t255334->push(listed({TX(3020), TX(16413)})); Value{t255334}; }), ((equal(get(G.S36_5175, NM(1718), SITE(168019)), TX(4388)) && !truthy(b_99522)) ? TX(16412) : get(G.S36_5175, NM(1718), SITE(168018)))}; call(G.ask_5314, undefined, t255333, uint32_t(4)); }), ({ const Value t255335[] = {TX(16331), TX(16414), listed({TX(16415), TX(16370), TX(16416)}), get(G.S36_5175, NM(2238), SITE(168020))}; call(G.ask_5314, undefined, t255335, uint32_t(4)); }), ({ const Value t255336[] = {TX(3113), TX(16417), listed({TX(16418), TX(16419)}), get(G.S36_5175, NM(1699), SITE(168021)), (truthy(get(G.S36_5175, NM(1699), SITE(168022))) ? TX(16420) : TX(16421))}; call(G.ask_5314, undefined, t255336, uint32_t(5)); }), ({ const Value t255337[] = {TX(16422), TX(16423), element(({ const Value t255338 = G.RULES_3781; ({ const Value t255339[] = {Value(function(w19157, "", 1, {}, 2))}; invoke(t255338, NM(332), SITE(168023), t255339, uint32_t(1)); }); }), 2.0), get(get(G.S36_5175, NM(2217), SITE(168024)), NM(2219), SITE(168025)), TX(16424)}; call(G.ask_5314, undefined, t255337, uint32_t(5)); }), ({ const Value t255340[] = {TX(16363), TX(16364), G.HOURS2_4284, get(get(G.tour_5348, NM(162), SITE(168026)), NM(82), SITE(168027))}; call(G.ask_5314, undefined, t255340, uint32_t(4)); }), ({ const Value t255341[] = {TX(16360), TX(16361), G.SKIES2_4286, get(get(G.tour_5348, NM(162), SITE(168028)), NM(389), SITE(168029)), TX(16425)}; call(G.ask_5314, undefined, t255341, uint32_t(5)); }), TX(16426), (truthy(get(get(G.S36_5175, NM(2217), SITE(168039)), NM(420), SITE(168040))) ? ({ const Value t255342[] = {TX(17), TX(13427), get(get(get(G.S36_5175, NM(910), SITE(168030)), NM(2018), SITE(168031)), NM(420), SITE(168032)), get(get(get(G.S36_5175, NM(910), SITE(168033)), NM(1973), SITE(168034)), NM(260), SITE(168035)), glue({TX(16427), ({ const Value t255343 = G.U_107; ({ const Value t255344[] = {TX(4724), get(tr_99521, NM(1299), SITE(168036)), Value((less(get(tr_99521, NM(1299), SITE(168037)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t255343, NM(64), SITE(168038), t255344, uint32_t(3)); }); }), TX(16428)})}; call(G.slide2_5317, undefined, t255342, uint32_t(5)); }) : TX(26)), TX(16429), ({ const Value t255345 = Value((num(get(tr_99521, NM(1811), SITE(168041))) / num(bk_99523))); ({ const Value t255346[] = {Value(2.0)}; invoke(t255345, NM(157), SITE(168042), t255346, uint32_t(1)); }); }), TX(13446), ({ const Value t255347 = G.U_107; ({ const Value t255348[] = {Value((num(get(tr_99521, NM(1907), SITE(168043))) * num(bk_99523)))}; invoke(t255347, NM(150), SITE(168044), t255348, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(168045)), TX(4438), (truthy(({ const Value t255352[] = {get(G.S36_5175, NM(92), SITE(168049))}; call(G.oldBest_5200, undefined, t255352, uint32_t(1)); })) ? glue({TX(16430), ({ const Value t255350 = get(({ const Value t255349[] = {get(G.S36_5175, NM(92), SITE(168046))}; call(G.oldBest_5200, undefined, t255349, uint32_t(1)); }), NM(1954), SITE(168047)); ({ const Value t255351[] = {Value(2.0)}; invoke(t255350, NM(157), SITE(168048), t255351, uint32_t(1)); }); }), TX(16431)}) : TX(26)), TX(16432), ({ const Value t255353[] = {get(G.S36_5175, NM(401), SITE(168050)), call(G.ruled_5226, undefined, nullptr, uint32_t(0))}; call(G.levelName_3786, undefined, t255353, uint32_t(2)); }), TX(4435), (truthy(b_99522) ? glue({({ const Value t255354 = get(b_99522, NM(1954), SITE(168051)); ({ const Value t255355[] = {Value(2.0)}; invoke(t255354, NM(157), SITE(168052), t255355, uint32_t(1)); }); }), TX(13446), ({ const Value t255356 = G.U_107; ({ const Value t255357[] = {get(b_99522, NM(1907), SITE(168053))}; invoke(t255356, NM(150), SITE(168054), t255357, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(168055))}) : TX(13414)), TX(13448), ({ const Value t255358 = G.U_107; ({ const Value t255359[] = {TX(2401), get(tr_99521, NM(2236), SITE(168056))}; invoke(t255358, NM(64), SITE(168057), t255359, uint32_t(2)); }); }), TX(13415)});
}
// function 161702
Value w19173(const Call& c) { (void)c;     Value a2_99542 = c[0]; 
return element(a2_99542, 1.0);
}
// function 161798
Value w19207(const Call& c) { Globals& G = *now_; (void)c;     Value k_99596 = c[0]; 
return ({ const Value t255660 = ({ const Value t255657 = G.SKYSET_5337; ({ const Value t255658[] = {k_99596}; invoke(t255657, NM(249), SITE(168308), t255658, uint32_t(1)); }); }); truthy(t255660) ? t255660 : Value(({ Value t255659 = element(get(G.tour_5348, NM(162), SITE(168309)), k_99596); equal(t255659, element(G.TOUR_4279, k_99596)); })); });
}
// function 161801
Value w19218(const Call& c) { Globals& G = *now_; (void)c;     Value k_99603 = c[0]; 
return Value(({ Value t255697 = element(get(G.S36_5175, NM(562), SITE(168347)), k_99603); equal(t255697, element(G.MIX2_5171, k_99603)); }));
}
// function 162062
Value w19248(const Call& c) { Globals& G = *now_; (void)c;      
Value b_99638 = ({ const Value t255966 = G.shEl_5307; ({ const Value t255967[] = {TX(16713)}; invoke(t255966, NM(2264), SITE(168587), t255967, uint32_t(1)); }); });
if (truthy(({ const Value t255969 = b_99638; !truthy(t255969) ? t255969 : ({ Value t255968 = G.isStd_5341; element(t255968, G.sheet8_5305); }); }))) {
(void)({ const Value t255972 = ({ const Value t255970 = G.isStd_5341; const Value t255971 = element(t255970, G.sheet8_5305); call(t255971, t255970, nullptr, uint32_t(0)); }); set(b_99638, NM(2285), t255972, SITE(168588)); t255972; });
}
return undefined;
}
// alive 162245
Value w19287(const Call& c) { Globals& G = *now_; (void)c;      
return Value(equal(({ Value t256056; t256056 = ({ const Value t256057 = get(G.host3_5156, NM(3433), SITE(168679)); if (t256057.none()) goto L256055; get(t256057, NM(499), SITE(168680)); }); L256055: t256056; }), TX(13545)));
}
void endOf33() {}
extern const Place PLACES33[] = {{(const void*)w104, "germanykit.js:16 roof"},
{(const void*)w235, "window.js:22 function"},
{(const void*)w276, "road.js:72 function"},
{(const void*)w303, "road.js:138 function"},
{(const void*)f337, "road.js:31 near13"},
{(const void*)w345, "road.js:38 function"},
{(const void*)w400, "road.js:208 function"},
{(const void*)w574, "figure.js:197 cuffs"},
{(const void*)w578, "figure.js:197 tray"},
{(const void*)w592, "figure.js:199 plug"},
{(const void*)f614, "fauna.js:154 neck"},
{(const void*)f639, "fauna.js:196 on13"},
{(const void*)f656, "fauna.js:283 leg3"},
{(const void*)f713, "roadyard.js:32 drive2"},
{(const void*)f801, "restplace.js:22 slab2"}, {(const void*)w801, "restplace.js:22 slab2"},
{(const void*)w828, "restplace.js:49 function"},
{(const void*)f836, "restplace.js:62 fill"},
{(const void*)w876, "stationlocal.js:61 function"},
{(const void*)g1018, "stationlocal.js:149 function"}, {(const void*)w1018, "stationlocal.js:149 function"},
{(const void*)g1025, "stationlocal.js:156 function"}, {(const void*)w1025, "stationlocal.js:156 function"},
{(const void*)g1050, "stationwild.js:11 cuff"}, {(const void*)w1050, "stationwild.js:11 cuff"},
{(const void*)w1060, "stationwild.js:17 function"},
{(const void*)w1093, "stationwild.js:30 function"},
{(const void*)g1096, "stationwild.js:31 function"}, {(const void*)w1096, "stationwild.js:31 function"},
{(const void*)g1132, "stationwild.js:49 function"}, {(const void*)w1132, "stationwild.js:49 function"},
{(const void*)w1174, "stationwild.js:61 function"},
{(const void*)w1181, "stationwild.js:62 function"},
{(const void*)w1380, "stationmoon.js:25 function"},
{(const void*)g1392, "stationmoon.js:31 function"}, {(const void*)w1392, "stationmoon.js:31 function"},
{(const void*)f1501, "bodylight.js:54 pic2"},
{(const void*)w1594, "carart.js:1343 function"},
{(const void*)g1659, "cloudpaint.js:188 shape4"}, {(const void*)w1659, "cloudpaint.js:188 shape4"},
{(const void*)w1721, "shopwrecks.js:25 function"},
{(const void*)f1741, "roadcut.js:17 band5"},
{(const void*)w1806, "roadpaint.js:36 function"},
{(const void*)w2111, "roadview.js:625 function"},
{(const void*)f2122, "roadview.js:657 veh"}, {(const void*)w2122, "roadview.js:657 veh"},
{(const void*)w2131, "roadview.js:662 function"},
{(const void*)f2476, "nevadacity.js:125 corner"},
{(const void*)f2517, "africahouses.js:24 q2"},
{(const void*)w2579, "stalls.js:27 function"},
{(const void*)f2637, "asiaview.js:114 terraces"},
{(const void*)f2642, "asiaview.js:118 flush2"},
{(const void*)f2698, "asiaplaces.js:40 shrine"},
{(const void*)w2711, "asiaplaces.js:59 function"},
{(const void*)f2746, "asiaplaces.js:139 r"}, {(const void*)w2746, "asiaplaces.js:139 r"},
{(const void*)f2828, "floridaview.js:301 dress2"}, {(const void*)w2828, "floridaview.js:301 dress2"},
{(const void*)f2911, "moonlock.js:33 P14"},
{(const void*)f2973, "mooncity.js:52 line8"},
{(const void*)f3067, "mooncity.js:164 basalt"},
{(const void*)f3249, "dreamview.js:50 el2"},
{(const void*)w3302, "japankit.js:155 function"},
{(const void*)w3394, "japantokyo.js:164 function"},
{(const void*)f3412, "japantokyo.js:189 ok2"},
{(const void*)f3472, "japansights.js:18 store3"},
{(const void*)f3505, "japansights.js:84 cranes"}, {(const void*)w3505, "japansights.js:84 cranes"},
{(const void*)f3544, "japancars.js:22 r"},
{(const void*)f3594, "coarse.js:46 r"},
{(const void*)w3659, "bridges.js:16 function"},
{(const void*)f3693, "fans.js:19 x"},
{(const void*)f3696, "fans.js:28 frameOf"},
{(const void*)f3728, "mend.js:16 lines3"},
{(const void*)w3806, "form3.js:124 function"},
{(const void*)f3865, "form3.js:151 root"},
{(const void*)f3971, "meet.js:51 tower5"},
{(const void*)f3993, "meet.js:81 P14"},
{(const void*)f4019, "lines.js:26 s2"},
{(const void*)f4025, "tokyo.js:18 seg2"},
{(const void*)w4109, "skin.js:22 function"},
{(const void*)w4112, "skin.js:24 function"},
{(const void*)f4230, "solid.js:72 edge5"}, {(const void*)w4230, "solid.js:72 edge5"},
{(const void*)f4299, "traffic.js:22 who2"},
{(const void*)w4325, "traffic.js:151 function"},
{(const void*)w4415, "sides.js:10 function"},
{(const void*)f4436, "scene.js:194 bone"}, {(const void*)w4436, "scene.js:194 bone"},
{(const void*)w4484, "garage.js:12 function"},
{(const void*)f4582, "builder.js:15 target"},
{(const void*)f4634, "builder.js:95 seen2"}, {(const void*)w4634, "builder.js:95 seen2"},
{(const void*)w4767, "career.js:671 function"},
{(const void*)w4797, "career.js:749 function"},
{(const void*)f4841, "career.js:848 car3"}, {(const void*)w4841, "career.js:848 car3"},
{(const void*)w4917, "shoprudy.js:33 function"},
{(const void*)w4947, "shoprudy.js:48 function"},
{(const void*)f5054, "shopollie.js:88 garden2"},
{(const void*)w5083, "shopollie.js:144 function"},
{(const void*)f5087, "shopollie.js:152 engine2"}, {(const void*)w5087, "shopollie.js:152 engine2"},
{(const void*)w5202, "shophome.js:110 function"},
{(const void*)f5213, "shopshed.js:11 X"},
{(const void*)f5312, "shopshed.js:229 leaves3"}, {(const void*)w5312, "shopshed.js:229 leaves3"},
{(const void*)w5333, "shopshed.js:254 function"},
{(const void*)w5391, "shopshed.js:301 function"},
{(const void*)w5440, "shopacts.js:46 view"},
{(const void*)f5669, "main.js:164 card2"},
{(const void*)w5866, "tune.js:18 dynoGrid"},
{(const void*)w5903, "draw.js:111 function"},
{(const void*)w5906, "draw.js:119 function"},
{(const void*)w6017, "dials2.js:93 live"},
{(const void*)w6064, "dials2.js:223 live"},
{(const void*)w6080, "dials2.js:269 live"},
{(const void*)w6235, "dials.js:161 live"},
{(const void*)w6266, "dials.js:248 live"},
{(const void*)w6310, "dials.js:336 live"},
{(const void*)w6313, "dials.js:339 back"},
{(const void*)w6358, "dials.js:386 X"},
{(const void*)w6388, "dials.js:428 constructor"},
{(const void*)w6460, "form.js:21 less"},
{(const void*)w6542, "germanyview.js:86 VINES"},
{(const void*)w6592, "germanchurches.js:54 paintChurch"},
{(const void*)w6650, "germanydom.js:101 day"},
{(const void*)w6694, "alpsview.js:71 skislope"},
{(const void*)f6695, "alpsview.js:72 P14"},
{(const void*)w6722, "alpsview.js:124 chamois"},
{(const void*)f6811, "germanysights.js:97 top2"},
{(const void*)w6862, "germanyland.js:12 share"},
{(const void*)w7046, "europe.js:56 species"},
{(const void*)w7060, "road.js:246 slip"},
{(const void*)w7077, "roadcars.js:15 function"},
{(const void*)w7091, "roadcars.js:82 bikes"},
{(const void*)w7173, "roadfast.js:77 function"},
{(const void*)w7205, "roadclose.js:53 function"},
{(const void*)w7231, "roadsolid.js:37 turn"},
{(const void*)w7256, "roadroom.js:45 dirt"},
{(const void*)w7371, "figure.js:19 wave"},
{(const void*)w7436, "figure.js:85 fill"},
{(const void*)w7460, "figure.js:109 juggle"},
{(const void*)w7472, "figure.js:121 pray"},
{(const void*)w7584, "roadside.js:83 spot"},
{(const void*)w7641, "stationroom.js:26 spot"},
{(const void*)w7844, "stationplays.js:99 when"},
{(const void*)w7922, "stationlife.js:71 constructor"},
{(const void*)w7975, "stationlife.js:125 function"},
{(const void*)w7997, "stationlife.js:156 start"},
{(const void*)w8070, "stationlife.js:240 function"},
{(const void*)w8151, "roadsky.js:71 hang"},
{(const void*)w8301, "carart.js:1332 function"},
{(const void*)w8322, "shopthings.js:1 SIZE"},
{(const void*)w8420, "roadage.js:85 marks"},
{(const void*)w8467, "roadage.js:149 function"},
{(const void*)w8505, "cloudpaint.js:125 len"},
{(const void*)w8609, "wild.js:13 when"},
{(const void*)w8631, "wild.js:57 seat"},
{(const void*)w8765, "shopthings.js:22 in"},
{(const void*)w8771, "shopthings.js:27 tube"},
{(const void*)w8902, "shopwrecks.js:88 function"},
{(const void*)w8978, "light.js:144 stutter"},
{(const void*)w9002, "stills.js:24 draw"},
{(const void*)w9005, "shelter.js:11 den"},
{(const void*)w9018, "roadview.js:58 open"},
{(const void*)w9023, "roadview.js:84 tan"},
{(const void*)f9046, "roadview.js:115 arm3"},
{(const void*)w9075, "alpssights.js:8 wake3"},
{(const void*)w9093, "alpssights.js:37 isola"},
{(const void*)w9162, "alpsvillage.js:24 r"},
{(const void*)w9182, "alpsvillage.js:69 function"},
{(const void*)w9217, "alpsland.js:25 function"},
{(const void*)w9250, "alpsregions.js:8 regions4"},
{(const void*)w9270, "alpslittles.js:5 umbrella2"},
{(const void*)w9291, "alpslittles.js:40 function"},
{(const void*)w9348, "tow.js:6 function"},
{(const void*)w9362, "nevadaview.js:14 box"},
{(const void*)w9418, "nevadaview.js:200 planes"},
{(const void*)w9509, "nevadaview.js:342 Y"},
{(const void*)w9536, "nevadaland.js:26 group5"},
{(const void*)w9541, "nevadaland.js:30 utah"},
{(const void*)w9694, "nevadasights.js:68 castlepark"},
{(const void*)w9728, "nevadasights.js:110 oldlodge"},
{(const void*)w9940, "nevadacity.js:8 function"},
{(const void*)w9949, "nevadacity.js:15 pool2"},
{(const void*)w10202, "africaview.js:6 wide2"},
{(const void*)w10531, "asiaview.js:336 ricedry"},
{(const void*)w10566, "asiaview.js:425 B3"},
{(const void*)w10694, "africaplaces.js:24 lakes"},
{(const void*)w10766, "africaplaces.js:182 rockart"},
{(const void*)w10840, "africa.js:72 dry"},
{(const void*)w10885, "asiabazaar.js:17 function"},
{(const void*)w10932, "asiabazaar.js:71 wat"},
{(const void*)w11083, "floridaview.js:194 watertank"},
{(const void*)w11181, "floridaview.js:350 shade"},
{(const void*)w11224, "floridaplaces.js:151 gantries"},
{(const void*)w11314, "floridaplaces.js:238 function"},
{(const void*)w11320, "floridaplaces.js:240 function"},
{(const void*)w11378, "floridacity.js:23 function"},
{(const void*)w11440, "florida.js:76 function"},
{(const void*)w11442, "florida.js:81 function"},
{(const void*)w11665, "mooncity.js:15 hallPlace"},
{(const void*)w11795, "moonsights.js:15 printer"},
{(const void*)w11797, "moonsights.js:15 function"},
{(const void*)w11837, "moonstation.js:71 shop"},
{(const void*)w11839, "moonstation.js:71 function"},
{(const void*)w11843, "moonrest.js:7 glowAt"},
{(const void*)w11900, "dreamview.js:136 hopper"},
{(const void*)w12016, "japankit.js:116 grow2"},
{(const void*)w12149, "japanplaces.js:56 campers"},
{(const void*)w12150, "japanplaces.js:58 seatorii"},
{(const void*)w12188, "japanplaces.js:99 fire3"},
{(const void*)w12219, "japanlittles.js:40 rail"},
{(const void*)w12265, "japanlittles.js:90 function"},
{(const void*)w12274, "japanlittles.js:100 oden"},
{(const void*)w12507, "rails.js:74 function"},
{(const void*)w12569, "sites.js:64 straw"},
{(const void*)w12588, "sites.js:106 up"},
{(const void*)w12609, "stop.js:7 bay3"},
{(const void*)w12700, "moon.js:60 veil"},
{(const void*)w12730, "moon.js:71 function"},
{(const void*)w12757, "moon.js:100 function"},
{(const void*)w12899, "moon.js:193 measure"},
{(const void*)w12999, "lineup.js:28 go"},
{(const void*)w13015, "loose.js:29 tail"},
{(const void*)w13069, "scene.js:29 dry"},
{(const void*)w13134, "scene.js:91 function"},
{(const void*)w13153, "scene.js:103 function"},
{(const void*)f13340, "sky.js:65 map"},
{(const void*)w13346, "sky.js:73 bolt"},
{(const void*)w13470, "traffic.js:177 back"},
{(const void*)w13494, "traffic.js:228 nose"},
{(const void*)w13636, "traffic.js:467 nose"},
{(const void*)w13771, "traffic.js:670 back"},
{(const void*)w13819, "eight.js:297 rear"},
{(const void*)w13926, "young.js:384 rear"},
{(const void*)w14031, "street.js:475 draw"},
{(const void*)w14089, "icons.js:360 dash"},
{(const void*)f14137, "cars3.js:98 p"},
{(const void*)w14195, "cars2.js:180 function"},
{(const void*)w14223, "groupc.js:5 bulb"},
{(const void*)w14382, "maker.js:5 constructor"},
{(const void*)w14411, "mirror.js:10 constructor"},
{(const void*)w14421, "mirror.js:21 function"},
{(const void*)w14522, "yard.js:17 list"},
{(const void*)w14537, "others.js:12 stands2"},
{(const void*)w14547, "others.js:37 function"},
{(const void*)w14586, "view.js:9 stamp"},
{(const void*)w14602, "view.js:29 sure"},
{(const void*)w14635, "view.js:85 function"},
{(const void*)w14711, "clocks.js:186 on"},
{(const void*)w14788, "room.js:28 ring"},
{(const void*)w14898, "cars2.js:33 door"},
{(const void*)w14935, "cab.js:43 wheelAt"},
{(const void*)f14983, "scene.js:87 m3"},
{(const void*)w14986, "scene.js:87 function"},
{(const void*)w15088, "scene.js:401 kicked"},
{(const void*)f15188, "crash.js:95 sh3"},
{(const void*)w15276, "order.js:3 inPlay"},
{(const void*)w15283, "order.js:4 function"},
{(const void*)w15408, "crowd.js:143 crashed"},
{(const void*)w15443, "crowd.js:241 function"},
{(const void*)w15469, "crowd.js:278 function"},
{(const void*)w15493, "surroundlife.js:13 function"},
{(const void*)w15657, "surroundlife.js:185 function"},
{(const void*)w15819, "surround.js:145 function"},
{(const void*)w15838, "surround.js:162 function"},
{(const void*)w15930, "surround.js:288 function"},
{(const void*)w16053, "radio.js:18 lim6"},
{(const void*)w16089, "announcer.js:38 function"},
{(const void*)w16125, "announcer.js:75 function"},
{(const void*)w16242, "venue.js:52 slow"},
{(const void*)w16294, "venue.js:122 text"},
{(const void*)w16323, "roadfeel.js:8 fresh"},
{(const void*)w16332, "tour.js:22 id"},
{(const void*)w16376, "tour.js:97 note2"},
{(const void*)w16479, "rumble.js:12 still"},
{(const void*)w16495, "career.js:13 r3"},
{(const void*)w16574, "career.js:257 function"},
{(const void*)w16592, "career.js:296 learn"},
{(const void*)w16607, "career.js:320 landOf3"},
{(const void*)w16652, "career.js:455 function"},
{(const void*)w16670, "career.js:460 title"},
{(const void*)w16717, "career.js:517 function"},
{(const void*)w16730, "career.js:520 function"},
{(const void*)w16758, "career.js:545 bottle"},
{(const void*)w16993, "career.js:969 function"},
{(const void*)w17022, "careerrun.js:50 tick"},
{(const void*)w17195, "shopollie.js:1 LIVE"},
{(const void*)w17279, "shopollie.js:100 function"},
{(const void*)w17377, "shopollie.js:187 at"},
{(const void*)w17479, "shophome.js:12 has7"},
{(const void*)w17523, "shophome.js:89 function"},
{(const void*)w17531, "shophome.js:93 function"},
{(const void*)f17813, "shoplife.js:28 far6"},
{(const void*)w18034, "shop.js:64 S37"},
{(const void*)w18037, "shop.js:67 layout"},
{(const void*)w18176, "shopdeal.js:81 leads"},
{(const void*)w18198, "shopbig.js:38 sec5"},
{(const void*)w18268, "firstplaces.js:29 box"},
{(const void*)w18269, "firstplaces.js:29 cam"},
{(const void*)w18282, "firstplaces.js:62 base"},
{(const void*)w18304, "firstplaces.js:103 end"},
{(const void*)w18323, "firstplaces.js:122 function"},
{(const void*)w18580, "weekcard.js:29 splash"},
{(const void*)w18611, "weekcard.js:73 starter"},
{(const void*)w18631, "weekcard.js:92 function"},
{(const void*)w18636, "weekcard.js:95 live"},
{(const void*)w18722, "weekcard.js:148 film"},
{(const void*)w18747, "weekcard.js:168 function"},
{(const void*)w18860, "careerview.js:134 pics"},
{(const void*)w19038, "main.js:207 function"},
{(const void*)w19049, "main.js:222 handUp"},
{(const void*)w19092, "main.js:247 function"},
{(const void*)w19099, "main.js:247 function"},
{(const void*)w19155, "main.js:309 race"},
{(const void*)w19173, "main.js:321 function"},
{(const void*)w19207, "main.js:353 function"},
{(const void*)w19218, "main.js:353 function"},
{(const void*)w19248, "main.js:389 function"},
{(const void*)w19287, "main.js:420 alive"},
{(const void*)endOf33, nullptr}};
extern const size_t PLACED33 = sizeof PLACES33 / sizeof(Place);
