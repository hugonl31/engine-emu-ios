#include "game.hpp"
// function 12620
Value w219(const Call& c) { (void)c;   const double mid5_8738 = num(c.fn->held_()[0]); const double o_8739 = num(c.fn->held_()[1]); const double b_8740 = num(c.fn->held_()[2]);  Value d_8753 = c[0]; 
return listed({Value((mid5_8738 + ((num(d_8753) * o_8739) * 0.56))), Value(b_8740), Value((o_8739 * 0.13)), Value(15.0)});
}
// function 26257
Value w655(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_11128 = c.fn->held_()[0]; const Value elb_11129 = c.fn->held_()[1]; const Value q2_11078 = c.fn->held_()[2]; const Value leap3_11113 = c.fn->held_()[3]; const bool step4_11086 = truthy(c.fn->held_()[4]); const double ph_11112 = num(c.fn->held_()[5]); const Value OFF5_11115 = c.fn->held_()[6]; const Value o_11077 = c.fn->held_()[7]; const Value duty_11116 = c.fn->held_()[8]; const double down5_11118 = num(c.fn->held_()[9]); const bool fine_11087 = truthy(c.fn->held_()[10]); const Value id_11084 = c.fn->held_()[11]; const double rise_11120 = num(c.fn->held_()[12]); const Value sit2_11121 = c.fn->held_()[13]; const Value itch_11104 = c.fn->held_()[14]; const Value T4_11085 = c.fn->held_()[15];  Value i_11170 = c[0]; 
bool hind_11171 = less(i_11170, Value(2.0), 0); bool far7_11172 = !truthy(double(i32(num(i_11170)) & i32(1.0)));
Value top2_11173 = (hind_11171 ? hip_11128 : elb_11129);
Value rest5_11174 = (hind_11171 ? get(q2_11078, NM(548), SITE(5591)) : get(q2_11078, NM(767), SITE(5592))); Value H6_11175 = element(rest5_11174, 1.0); Value X02_11176 = add(add(element(rest5_11174, 0.0), Value((hind_11171 ? (-0.05) : 0.01))), Value((far7_11172 ? (hind_11171 ? 0.07 : (-0.06)) : 0.0))); Value w_11177 = (hind_11171 ? get(q2_11078, NM(768), SITE(5593)) : get(q2_11078, NM(264), SITE(5594)));
Value fx2_11178 = X02_11176; Value fy2_11179 = Value(0.0);
if (truthy(leap3_11113)) {
{
double e_11186 = (far7_11172 ? 0.06 : 0.0);
if (hind_11171) {
{
(void)(fx2_11178 = ({ Value t8588 = fx2_11178; add(t8588, Value((num(({ const Value t8587[] = {Value((-0.36)), Value(0.16), leap3_11113}; call(G.mix3_223, undefined, t8587, uint32_t(3)); })) - e_11186))); }));
(void)(fy2_11179 = Value((num(({ const Value t8589[] = {Value(0.04), Value(0.3), leap3_11113}; call(G.mix3_223, undefined, t8589, uint32_t(3)); })) * num(H6_11175))));
}
} else {
{
(void)(fx2_11178 = ({ Value t8591 = fx2_11178; add(t8591, add(({ const Value t8590[] = {Value(0.02), Value(0.26), leap3_11113}; call(G.mix3_223, undefined, t8590, uint32_t(3)); }), Value(e_11186))); }));
(void)(fy2_11179 = Value((num(({ const Value t8592[] = {Value(0.42), Value(0.06), leap3_11113}; call(G.mix3_223, undefined, t8592, uint32_t(3)); })) * num(H6_11175))));
}
}
}
} else {
if (step4_11086) {
{
Value f3_11187 = ({ const Value t8593[] = {add(Value(ph_11112), element(OFF5_11115, i_11170)), ({ const Value t8594[] = {q2_11078, get(o_11077, NM(336), SITE(5595)), duty_11116}; call(G.reach__903, undefined, t8594, uint32_t(3)); }), duty_11116, Value(((hind_11171 ? 0.1 : 0.13) * (truthy(get(o_11077, NM(336), SITE(5596))) ? 1.7 : 1.0)))}; call(G.foot__906, undefined, t8593, uint32_t(4)); });
(void)(fx2_11178 = ({ Value t8595 = fx2_11178; add(t8595, element(f3_11187, 0.0)); }));
(void)(fy2_11179 = ({ Value t8596 = fy2_11179; add(t8596, element(f3_11187, 1.0)); }));
(void)(top2_11173 = listed({({ Value t8597 = element(top2_11173, 0.0); add(t8597, Value((num(element(f3_11187, 0.0)) * (hind_11171 ? 0.12 : 0.3)))); }), element(top2_11173, 1.0)}));
}
} else {
if ((!truthy(down5_11118) && fine_11087)) {
(void)(fx2_11178 = ({ Value t8599 = fx2_11178; add(t8599, Value(((num(({ const Value t8598[] = {id_11084, add(Value(60.0), i_11170)}; call(G.hash_226, undefined, t8598, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t8600 = !hind_11171; !t8600 ? Value(t8600) : Value(rise_11120); }))) {
{
(void)(fy2_11179 = add(fy2_11179, Value(rise_11120)));
(void)(fx2_11178 = add(fx2_11178, Value(0.06)));
}
}
if (truthy(({ const Value t8601 = get(o_11077, NM(762), SITE(5597)); !truthy(t8601) ? t8601 : Value(hind_11171); }))) {
(void)(fx2_11178 = ({ Value t8602 = fx2_11178; add(t8602, Value((0.16 * num(get(o_11077, NM(762), SITE(5598)))))); }));
}
if (truthy(({ const Value t8603 = sit2_11121; !truthy(t8603) ? t8603 : Value(hind_11171); }))) {
{
Value hk_11188 = listed({add(add(element(top2_11173, 0.0), Value(0.06)), Value((far7_11172 ? 0.07 : 0.0))), Value((num(element(w_11177, 2.0)) * 1.3))}); Value kn2_11189 = listed({add(({ Value t8604 = element(top2_11173, 0.0); add(t8604, Value((0.36 * num(H6_11175)))); }), Value((far7_11172 ? 0.06 : 0.0))), ({ Value t8605 = element(top2_11173, 1.0); add(t8605, Value((0.28 * num(H6_11175)))); })});
return made(SHAPE(87), {Value(far7_11172), Value(hind_11171), listed({top2_11173, kn2_11189, hk_11188, listed({({ Value t8606 = element(hk_11188, 0.0); add(t8606, Value((0.14 * num(H6_11175)))); }), element(w_11177, 2.0)}), listed({({ Value t8607 = element(hk_11188, 0.0); add(t8607, Value((0.34 * num(H6_11175)))); }), Value((num(element(w_11177, 3.0)) * 0.8))})}), listed({Value((num(element(w_11177, 0.0)) * 1.15)), Value((num(element(w_11177, 1.0)) * 1.7)), Value((num(element(w_11177, 2.0)) * 1.2)), element(w_11177, 2.0), element(w_11177, 3.0)})});
}
}
if (truthy(down5_11118)) {
{
if (hind_11171) {
{
Value hk_11191 = listed({Value((num(add(element(get(q2_11078, NM(548), SITE(5599)), 0.0), Value(0.02))) - (far7_11172 ? (-0.08) : 0.0))), add(element(w_11177, 2.0), Value(0.01))});
return made(SHAPE(87), {Value(far7_11172), Value(hind_11171), listed({top2_11173, ({ const Value t8608[] = {element(top2_11173, 0.0), element(top2_11173, 1.0), element(hk_11191, 0.0), element(hk_11191, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_900, undefined, t8608, uint32_t(7)); }), hk_11191, listed({({ Value t8609 = element(hk_11191, 0.0); add(t8609, Value((num(H6_11175) * 0.36))); }), element(w_11177, 2.0)}), listed({({ Value t8610 = element(hk_11191, 0.0); add(t8610, Value((num(H6_11175) * 0.42))); }), Value((num(element(w_11177, 3.0)) * 0.8))})}), listed({Value((num(element(w_11177, 0.0)) * 1.1)), Value((num(element(w_11177, 1.0)) * 1.2)), element(w_11177, 2.0), element(w_11177, 2.0), element(w_11177, 3.0)})});
}
}
Value kn2_11190 = listed({add(({ Value t8611 = element(get(q2_11078, NM(767), SITE(5600)), 0.0); add(t8611, Value((num(H6_11175) * 0.34))); }), Value((far7_11172 ? 0.1 : 0.0))), add(element(w_11177, 2.0), Value(0.01))});
return made(SHAPE(87), {Value(far7_11172), Value(hind_11171), listed({top2_11173, listed({({ const Value t8612[] = {element(top2_11173, 0.0), element(kn2_11190, 0.0), Value(0.55)}; call(G.mix3_223, undefined, t8612, uint32_t(3)); }), ({ const Value t8613[] = {element(top2_11173, 1.0), element(kn2_11190, 1.0), Value(0.7)}; call(G.mix3_223, undefined, t8613, uint32_t(3)); })}), kn2_11190, listed({Value(({ Value t8614 = element(kn2_11190, 0.0); (num(t8614) - (num(H6_11175) * 0.3)); })), Value((num(element(w_11177, 2.0)) * 0.9))}), listed({Value(({ Value t8615 = element(kn2_11190, 0.0); (num(t8615) - (num(H6_11175) * 0.36)); })), Value((num(element(w_11177, 3.0)) * 0.7))})}), listed({element(w_11177, 0.0), element(w_11177, 1.0), Value((num(element(w_11177, 1.0)) * 0.9)), element(w_11177, 2.0), element(w_11177, 3.0)})});
}
}
double turn5_11180 = 0.0;
if (truthy(({ const Value t8616 = get(o_11077, NM(645), SITE(5601)); !truthy(t8616) ? t8616 : Value(equal(i_11170, Value(1.0))); }))) {
{
(void)(fx2_11178 = Value(({ Value t8617 = element(get(q2_11078, NM(548), SITE(5602)), 0.0); (num(t8617) - (0.62 * num(H6_11175))); })));
(void)(fy2_11179 = Value((num(H6_11175) * 0.78)));
(void)(turn5_11180 = 1.35);
}
}
if (truthy(({ const Value t8618 = itch_11104; !truthy(t8618) ? t8618 : Value(equal(i_11170, Value(1.0))); }))) {
{
(void)(fx2_11178 = ({ const Value t8619[] = {fx2_11178, add(element(get(q2_11078, NM(767), SITE(5603)), 0.0), Value(0.12)), itch_11104}; call(G.mix3_223, undefined, t8619, uint32_t(3)); }));
(void)(fy2_11179 = ({ const Value t8620[] = {fy2_11179, Value((0.86 + (0.05 * num(({ const Value t8621[] = {Value((num(T4_11085) * 40.0))}; call(G.sin3_868, undefined, t8621, uint32_t(1)); }))))), itch_11104}; call(G.mix3_223, undefined, t8620, uint32_t(3)); }));
(void)(turn5_11180 = ((-1.2) * num(itch_11104)));
}
}
double pn_11181 = (truthy(get(q2_11078, NM(766), SITE(5604))) ? 0.085 : 0.075); double up6_11182 = ({ Value t8623 = fy2_11179; (num(t8623) - (truthy(({ const double t8622 = rise_11120; !truthy(t8622) ? Value(t8622) : Value(!hind_11171); })) ? rise_11120 : 0.0)); });
if (hind_11171) {
{
Value lean5_11192 = ({ Value t8625 = add(({ const Value t8624[] = {Value(((num(X02_11176) - num(fx2_11178)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_222, undefined, t8624, uint32_t(3)); }), Value((up6_11182 * 1.6))); add(t8625, Value(turn5_11180)); }); double Mt_11193 = (num(H6_11175) * (truthy(get(q2_11078, NM(766), SITE(5605))) ? 0.3 : 0.33)); Value ft2_11194 = listed({Value(((num(fx2_11178) - 0.02) - (0.25 * up6_11182))), add(fy2_11179, Value(pn_11181))}); Value hk_11195 = listed({Value(({ Value t8628 = ({ Value t8627 = element(ft2_11194, 0.0); add(t8627, Value((num(({ const Value t8626[] = {lean5_11192}; call(G.sin3_868, undefined, t8626, uint32_t(1)); })) * Mt_11193))); }); (num(t8628) - (truthy(get(q2_11078, NM(766), SITE(5606))) ? 0.045 : 0.02)); })), ({ Value t8630 = element(ft2_11194, 1.0); add(t8630, Value((num(({ const Value t8629[] = {lean5_11192}; call(G.cos3_869, undefined, t8629, uint32_t(1)); })) * Mt_11193))); })}); Value d2_11196 = ({ const Value t8631[] = {Value(((num(element(get(q2_11078, NM(548), SITE(5607)), 0.0)) - num(X02_11176)) + 0.02)), Value(((num(H6_11175) - pn_11181) - Mt_11193))}; call(G.hypot3_875, undefined, t8631, uint32_t(2)); }); double la_11197 = (num(d2_11196) * 0.56); double lb_11198 = (num(d2_11196) * 0.54);
return made(SHAPE(87), {Value(far7_11172), Value(hind_11171), listed({top2_11173, ({ const Value t8632[] = {element(top2_11173, 0.0), element(top2_11173, 1.0), element(hk_11195, 0.0), element(hk_11195, 1.0), Value(la_11197), Value(lb_11198), Value(1.0)}; call(G.bend_900, undefined, t8632, uint32_t(7)); }), hk_11195, ft2_11194, listed({({ Value t8633 = fx2_11178; add(t8633, Value((truthy(get(q2_11078, NM(766), SITE(5608))) ? 0.03 : 0.012))); }), add(fy2_11179, Value(0.02))})}), listed({element(w_11177, 0.0), Value((num(element(w_11177, 1.0)) * 1.45)), Value((num(element(w_11177, 1.0)) * 0.8)), element(w_11177, 2.0), element(w_11177, 3.0)})});
}
}
Value ft_11183 = listed({Value(((num(fx2_11178) - 0.012) - (0.5 * up6_11182))), add(fy2_11179, Value(pn_11181))}); double d_11184 = (num(H6_11175) - pn_11181); Value kn_11185 = ({ const Value t8634[] = {element(top2_11173, 0.0), element(top2_11173, 1.0), element(ft_11183, 0.0), element(ft_11183, 1.0), Value((d_11184 * 0.52)), Value((d_11184 * 0.492)), Value(1.0)}; call(G.bend_900, undefined, t8634, uint32_t(7)); });
return made(SHAPE(87), {Value(far7_11172), Value(hind_11171), listed({top2_11173, listed({({ const Value t8635[] = {element(top2_11173, 0.0), element(kn_11185, 0.0), Value(0.5)}; call(G.mix3_223, undefined, t8635, uint32_t(3)); }), ({ const Value t8636[] = {element(top2_11173, 1.0), element(kn_11185, 1.0), Value(0.5)}; call(G.mix3_223, undefined, t8636, uint32_t(3)); })}), kn_11185, ft_11183, listed({({ Value t8637 = fx2_11178; add(t8637, Value((truthy(get(q2_11078, NM(766), SITE(5609))) ? 0.03 : 0.012))); }), add(fy2_11179, Value(0.02))})}), listed({element(w_11177, 0.0), Value((num(element(w_11177, 1.0)) * 1.12)), Value((num(element(w_11177, 1.0)) * 0.88)), element(w_11177, 2.0), element(w_11177, 3.0)})});
}
// tail3 27574
Value f701(Value q2_11438, Value flare_11470, Value fly3_11451, Value a2_11466, Value b_11467, Value w_11450, Value tilt2_11472, Value c2_11432, Value name_11433, Value base10_11458, Value tipc_11460, Value back5_11459, bool near13_11446, double lw_11448, Value bx2_11464, Value ct_11473, Value st4_11474, double by3_11471, bool fine_11445, Value al_11488, Value line8_11449) { Globals& G = *now_; 
const Value t10419 = listOf(get(q2_11438, NM(534), SITE(6737))); Value tl_11561 = element(t10419, 0.0); Value tw_11562 = element(t10419, 1.0); double fan3_11563 = (num(tw_11562) * ({ double t10420 = (1.0 + (1.5 * num(flare_11470))); (t10420 + (0.4 * num(fly3_11451))); })); Value p_11564 = ({ double t10421 = ((-num(a2_11466)) * 0.85); f696(Value(t10421), Value((num(b_11467) * 0.15)), bx2_11464, ct_11473, st4_11474, by3_11471); }); double up6_11565 = (truthy(({ const Value t10424 = get(q2_11438, NM(635), SITE(6740)); !truthy(t10424) ? t10424 : Value(!truthy(w_11450)); })) ? 0.9 : (truthy(({ const Value t10423 = ({ const Value t10422 = get(q2_11438, NM(562), SITE(6738)); !truthy(t10422) ? t10422 : Value(!truthy(get(q2_11438, NM(822), SITE(6739)))); }); !truthy(t10423) ? t10423 : Value(!truthy(w_11450)); })) ? 0.5 : 0.0)); double d_11566 = ({ double t10426 = ({ double t10425 = ((num(add(tilt2_11472, G.PI4_877)) - ((up6_11565 * (-1.0)) * (-1.0))) - 0.05); (t10425 + (truthy(get(q2_11438, NM(822), SITE(6741))) ? 0.1 : 0.0)); }); (t10426 + (truthy(flare_11470) ? (((-0.35) * num(flare_11470)) * (-1.0)) : 0.0)); }); Value ux_11567 = ({ const Value t10427[] = {Value(d_11566)}; call(G.cos3_869, undefined, t10427, uint32_t(1)); }); Value uy_11568 = ({ const Value t10428[] = {Value(d_11566)}; call(G.sin3_868, undefined, t10428, uint32_t(1)); }); Value e_11569 = listed({({ Value t10429 = element(p_11564, 0.0); add(t10429, Value((num(ux_11567) * num(tl_11561)))); }), ({ Value t10430 = element(p_11564, 1.0); add(t10430, Value((num(uy_11568) * num(tl_11561)))); })});
(void)({ const Value t10431 = c2_11432; invoke(t10431, NM(159), SITE(6742), nullptr, uint32_t(0)); });
(void)({ const Value t10432 = c2_11432; ({ const Value t10433[] = {Value(({ Value t10434 = element(p_11564, 0.0); (num(t10434) - ((num(uy_11568) * num(b_11467)) * 0.3)); })), ({ Value t10435 = element(p_11564, 1.0); add(t10435, Value((((num(ux_11567) * num(b_11467)) * 0.3) * 1.0))); })}; invoke(t10432, NM(166), SITE(6743), t10433, uint32_t(2)); }); });
(void)({ const Value t10436 = c2_11432; ({ const Value t10437[] = {Value(({ Value t10438 = element(e_11569, 0.0); (num(t10438) - (num(uy_11568) * fan3_11563)); })), ({ Value t10439 = element(e_11569, 1.0); add(t10439, Value((num(ux_11567) * fan3_11563))); })}; invoke(t10436, NM(165), SITE(6744), t10437, uint32_t(2)); }); });
(void)({ const Value t10440[] = {c2_11432, ({ Value t10441 = element(e_11569, 0.0); add(t10441, Value(((num(ux_11567) * num(tw_11562)) * 0.5))); }), ({ Value t10442 = element(e_11569, 1.0); add(t10442, Value(((num(uy_11568) * num(tw_11562)) * 0.5))); }), listed({({ Value t10443 = element(e_11569, 0.0); add(t10443, Value((num(uy_11568) * fan3_11563))); }), Value(({ Value t10444 = element(e_11569, 1.0); (num(t10444) - (num(ux_11567) * fan3_11563)); }))})}; call(G.curveTo_918, undefined, t10440, uint32_t(4)); });
(void)({ const Value t10445 = c2_11432; ({ const Value t10446[] = {({ Value t10447 = element(p_11564, 0.0); add(t10447, Value(((num(uy_11568) * num(b_11467)) * 0.4))); }), Value(({ Value t10448 = element(p_11564, 1.0); (num(t10448) - ((num(ux_11567) * num(b_11467)) * 0.4)); }))}; invoke(t10445, NM(165), SITE(6745), t10446, uint32_t(2)); }); });
(void)({ const Value t10449 = c2_11432; invoke(t10449, NM(164), SITE(6746), nullptr, uint32_t(0)); });
(void)f698(2.0, fine_11445, al_11488, c2_11432, line8_11449, lw_11448);
(void)({ const Value t10454 = (truthy(({ const Value t10453 = get(q2_11438, NM(826), SITE(6750)); truthy(t10453) ? t10453 : Value(equal(name_11433, TX(563))); })) ? base10_11458 : (truthy(({ const Value t10452 = ({ const Value t10451 = get(q2_11438, NM(824), SITE(6747)); truthy(t10451) ? t10451 : get(q2_11438, NM(635), SITE(6748)); }); truthy(t10452) ? t10452 : get(q2_11438, NM(825), SITE(6749)); })) ? tipc_11460 : ({ const Value t10450[] = {back5_11459, tipc_11460, Value(0.35)}; call(G.blend3_882, undefined, t10450, uint32_t(3)); }))); set(c2_11432, NM(25), t10454, SITE(6751)); t10454; });
(void)({ const Value t10455 = c2_11432; invoke(t10455, NM(161), SITE(6752), nullptr, uint32_t(0)); });
if (truthy(({ const bool t10458 = near13_11446; !t10458 ? Value(t10458) : ({ const Value t10457 = ({ const Value t10456 = flare_11470; truthy(t10456) ? t10456 : get(q2_11438, NM(635), SITE(6753)); }); truthy(t10457) ? t10457 : get(q2_11438, NM(825), SITE(6754)); }); }))) {
{
(void)({ const Value t10459 = c2_11432; invoke(t10459, NM(159), SITE(6755), nullptr, uint32_t(0)); });
for (Walk t10460(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t10460.next();) { Value s2_11570 = t10460.now();
{
(void)({ const Value t10461 = c2_11432; ({ const Value t10462[] = {element(p_11564, 0.0), element(p_11564, 1.0)}; invoke(t10461, NM(166), SITE(6756), t10462, uint32_t(2)); }); });
(void)({ const Value t10463 = c2_11432; ({ const Value t10464[] = {Value(({ Value t10465 = element(e_11569, 0.0); (num(t10465) - ((num(uy_11568) * fan3_11563) * num(s2_11570))); })), ({ Value t10466 = element(e_11569, 1.0); add(t10466, Value(((num(ux_11567) * fan3_11563) * num(s2_11570)))); })}; invoke(t10463, NM(165), SITE(6757), t10464, uint32_t(2)); }); });
}
}
(void)({ const Value t10467 = TX(564); set(c2_11432, NM(158), t10467, SITE(6758)); t10467; });
(void)({ const double t10468 = lw_11448; set(c2_11432, NM(162), Value(t10468), SITE(6759)); t10468; });
(void)({ const Value t10469 = c2_11432; invoke(t10469, NM(163), SITE(6760), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t10470 = get(q2_11438, NM(829), SITE(6761)); !truthy(t10470) ? t10470 : Value(!truthy(w_11450)); }))) {
{
(void)({ const Value t10471 = c2_11432; invoke(t10471, NM(159), SITE(6762), nullptr, uint32_t(0)); });
(void)({ const Value t10472 = c2_11432; ({ const Value t10473[] = {Value((num(element(p_11564, 0.0)) - 0.03)), Value((num(element(p_11564, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU16_867)}; invoke(t10472, NM(160), SITE(6763), t10473, uint32_t(7)); }); });
(void)({ const Value t10474 = back5_11459; set(c2_11432, NM(25), t10474, SITE(6764)); t10474; });
(void)({ const Value t10475 = c2_11432; invoke(t10475, NM(161), SITE(6765), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 29898
Value w776(const Call& c) { (void)c;     Value v_12226 = c[0]; 
return Value((num(v_12226) * 0.8));
}
// function 31484
Value w900(const Call& c) { (void)c;   const Value S37_12866 = c.fn->held_()[0];  Value a2_12872 = c[0]; Value i_12873 = c[1]; 
return ({ const Value t14024 = a2_12872; ({ const Value t14025[] = {Value(({ Value t14026 = add(get(S37_12866, NM(7), SITE(8906)), Value(2.4)); (num(t14026) - (num(i_12873) * 1.5)); })), get(a2_12872, NM(108), SITE(8907)), made(SHAPE(181), {Value(0.95)})}; invoke(t14024, NM(918), SITE(8908), t14025, uint32_t(3)); }); });
}
// function 31647
Value w925(const Call& c) { (void)c;   const Value v_12930 = c.fn->held_()[0]; const Value S37_12929 = c.fn->held_()[1];  Value a2_12932 = c[0]; Value i_12933 = c[1]; 
return ({ const Value t14380 = a2_12932; ({ const Value t14381[] = {({ Value t14382 = add(get(v_12930, NM(7), SITE(9137)), Value(1.0)); add(t14382, Value((num(i_12933) * 0.75))); }), Value(({ Value t14383 = get(v_12930, NM(84), SITE(9138)); (num(t14383) - (equal(get(get(S37_12929, NM(929), SITE(9139)), NM(56), SITE(9140)), TX(41)) ? 0.95 : 0.35)); })), made(SHAPE(191), {Value(less(get(a2_12932, NM(135), SITE(9141)), Value(0.8), 0))})}; invoke(t14380, NM(918), SITE(9142), t14381, uint32_t(3)); }); });
}
// function 31801
static Sleeper g960(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12993 = c[0]; 
Value s2_12994 = ({ const Value t14678 = S37_12993; ({ const Value t14679[] = {TX(985), null, made(SHAPE(197), {add(get(S37_12993, NM(7), SITE(9339)), Value(1.2)), get(S37_12993, NM(108), SITE(9340))})}; invoke(t14678, NM(921), SITE(9341), t14679, uint32_t(3)); }); }); Value a2_12995 = ({ const Value t14680 = S37_12993; ({ const Value t14681[] = {TX(684), TX(12)}; invoke(t14680, NM(920), SITE(9342), t14681, uint32_t(2)); }); });
(void)({ const double t14682 = (-1.0); set(s2_12994, NM(114), Value(t14682), SITE(9343)); t14682; });
(void)(co_await Each{({ const Value t14683 = a2_12995; ({ const Value t14684[] = {get(S37_12993, NM(7), SITE(9344)), get(S37_12993, NM(108), SITE(9345))}; invoke(t14683, NM(918), SITE(9346), t14684, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14685 = S37_12993; ({ const Value t14686[] = {Value(0.5)}; invoke(t14685, NM(856), SITE(9347), t14686, uint32_t(1)); }); })});
(void)({ const Value t14687 = S37_12993; ({ const Value t14688[] = {TX(986), Value((-14.0)), a2_12995}; invoke(t14687, NM(902), SITE(9348), t14688, uint32_t(3)); }); });
(void)({ const Value t14689 = TX(950); set(a2_12995, NM(113), t14689, SITE(9349)); t14689; });
(void)(co_await Each{({ const Value t14690 = S37_12993; ({ const Value t14691[] = {Value(1.3)}; invoke(t14690, NM(856), SITE(9350), t14691, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14692 = a2_12995; ({ const Value t14693[] = {Value((num(get(S37_12993, NM(7), SITE(9351))) - 1.6)), get(S37_12993, NM(108), SITE(9352)), made(SHAPE(191), {Value(true)})}; invoke(t14692, NM(918), SITE(9353), t14693, uint32_t(3)); }); })});
(void)({ const double t14694 = 1.0; set(a2_12995, NM(114), Value(t14694), SITE(9354)); t14694; });
(void)(co_await Each{({ const Value t14695 = a2_12995; ({ const Value t14696[] = {TX(470), Value(2.0)}; invoke(t14695, NM(922), SITE(9355), t14696, uint32_t(2)); }); })});
Value b_12996 = ({ const Value t14697 = S37_12993; ({ const Value t14698[] = {TX(759), TX(9)}; invoke(t14697, NM(920), SITE(9356), t14698, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14699 = b_12996; ({ const Value t14700[] = {add(get(S37_12993, NM(7), SITE(9357)), Value(2.3)), get(S37_12993, NM(108), SITE(9358))}; invoke(t14699, NM(918), SITE(9359), t14700, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14701 = b_12996; ({ const Value t14702[] = {TX(789), Value(2.5), made(SHAPE(183), {Value((-1.0))})}; invoke(t14701, NM(922), SITE(9360), t14702, uint32_t(3)); }); })});
(void)({ const bool t14703 = true; set(s2_12994, NM(928), Value(t14703), SITE(9361)); t14703; });
(void)({ const Value t14704 = TX(680); set(b_12996, NM(57), t14704, SITE(9362)); t14704; });
(void)(co_await Each{({ const Value t14705 = S37_12993; ({ const Value t14706[] = {({ const Value t14707 = b_12996; ({ const Value t14708[] = {TX(762), Value(3.0)}; invoke(t14707, NM(922), SITE(9363), t14708, uint32_t(2)); }); }), ({ const Value t14709 = a2_12995; ({ const Value t14710[] = {TX(926), Value(3.0)}; invoke(t14709, NM(922), SITE(9364), t14710, uint32_t(2)); }); })}; invoke(t14705, NM(270), SITE(9365), t14706, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14711 = b_12996; ({ const Value t14712[] = {Value(1.0)}; invoke(t14711, NM(924), SITE(9366), t14712, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14713 = a2_12995; ({ const Value t14714[] = {TX(686), Value(1.5)}; invoke(t14713, NM(922), SITE(9367), t14714, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14715 = a2_12995; ({ const Value t14716[] = {Value((-1.0))}; invoke(t14715, NM(924), SITE(9368), t14716, uint32_t(1)); }); })});
co_return undefined;
}
Value w960(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g960(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32253
Value w1034(const Call& c) { (void)c;     Value S37_13146 = c[0]; 
return ({ Obj* t15644 = object(3); copyInto(t15644, ({ const Value t15645 = S37_13146; ({ const Value t15646[] = {TX(718)}; invoke(t15645, NM(909), SITE(10019), t15646, uint32_t(1)); }); })); t15644->put(NM(143), Value(4.0)); t15644->put(NM(144), ({ const Value t15647 = S37_13146; ({ const Value t15648[] = {TX(838), TX(940), TX(837)}; invoke(t15647, NM(919), SITE(10020), t15648, uint32_t(3)); }); })); Value{t15644}; });
}
// function 32313
Value w1046(const Call& c) { (void)c;   const Value S37_13162 = c.fn->held_()[0];  Value a2_13168 = c[0]; Value i_13169 = c[1]; 
return ({ const Value t15825 = a2_13168; ({ const Value t15826[] = {Value(({ Value t15827 = add(get(S37_13162, NM(7), SITE(10140)), Value(1.2)); (num(t15827) - (num(i_13169) * 0.8)); })), get(S37_13162, NM(108), SITE(10141))}; invoke(t15825, NM(918), SITE(10142), t15826, uint32_t(2)); }); });
}
// function 32551
static Sleeper g1089(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_12853 = c.fn->held_()[0]; Value S37_13256 = c[0]; 
Value a2_13257 = ({ const Value t16390 = S37_13256; ({ const Value t16391[] = {TX(672), TX(12)}; invoke(t16390, NM(920), SITE(10503), t16391, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16392[] = {S37_13256, a2_13257, get(S37_13256, NM(7), SITE(10504))}; call(moonhop_12853, undefined, t16392, uint32_t(3)); })});
(void)(co_await Each{({ const Value t16393 = a2_13257; ({ const Value t16394[] = {TX(959), Value(3.0)}; invoke(t16393, NM(922), SITE(10505), t16394, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16395[] = {S37_13256, a2_13257, add(element(get(S37_13256, NM(322), SITE(10506)), 1.0), Value(2.0))}; call(moonhop_12853, undefined, t16395, uint32_t(3)); })});
(void)({ const bool t16396 = true; set(a2_13257, NM(928), Value(t16396), SITE(10507)); t16396; });
co_return undefined;
}
Value w1089(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1089(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33649
Value w1212(const Call& c) { (void)c;   const Value S37_13531 = c.fn->held_()[0];  Value a2_13536 = c[0]; Value i_13537 = c[1]; 
return ({ const Value t18766 = a2_13536; ({ const Value t18767[] = {({ Value t18768 = add(get(S37_13531, NM(7), SITE(12140)), Value(3.4)); add(t18768, Value((num(i_13537) * 0.8))); }), get(S37_13531, NM(108), SITE(12141))}; invoke(t18766, NM(918), SITE(12142), t18767, uint32_t(2)); }); });
}
// function 33991
Value w1251(const Call& c) { (void)c;   const Value S37_13623 = c.fn->held_()[0]; const Value k_13626 = c.fn->held_()[1]; const Value T4_13625 = c.fn->held_()[2];  Value q2_13629 = c[0]; Value i_13630 = c[1]; 
return ({ const Value t19325 = S37_13623; ({ const Value t19326[] = {({ const Value t19327 = Value(function(w1252, "", 0, {k_13626, q2_13629, i_13630, S37_13623, T4_13625}, 0)); call(t19327, undefined, nullptr, uint32_t(0)); })}; invoke(t19325, NM(317), SITE(12492), t19326, uint32_t(1)); }); });
}
// function 34100
static Sleeper g1264(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13666 = c[0]; 
Value a2_13667 = ({ const Value t19527 = S37_13666; ({ const Value t19528[] = {TX(684), ({ const Value t19529 = S37_13666; ({ const Value t19530[] = {TX(12), TX(9)}; invoke(t19529, NM(919), SITE(12623), t19530, uint32_t(2)); }); })}; invoke(t19527, NM(920), SITE(12624), t19528, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19531 = a2_13667; ({ const Value t19532[] = {({ Value t19535 = get(G.WC_1085, NM(861), SITE(12625)); add(t19535, Value((num(({ const Value t19533 = S37_13666; ({ const Value t19534[] = {Value((-1.0)), Value(1.0)}; invoke(t19533, NM(919), SITE(12626), t19534, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_1127, NM(341), SITE(12627)), made(SHAPE(191), {({ const Value t19536 = S37_13666; ({ const Value t19537[] = {Value(0.4)}; invoke(t19536, NM(221), SITE(12628), t19537, uint32_t(1)); }); })})}; invoke(t19531, NM(918), SITE(12629), t19532, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19538[] = {S37_13666, a2_13667}; call(G.toilet_6068, undefined, t19538, uint32_t(2)); })});
if (truthy(({ const Value t19539 = S37_13666; ({ const Value t19540[] = {Value(0.4)}; invoke(t19539, NM(221), SITE(12630), t19540, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19541 = a2_13667; ({ const Value t19542[] = {TX(730), Value(3.0)}; invoke(t19541, NM(922), SITE(12631), t19542, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19543 = a2_13667; invoke(t19543, NM(924), SITE(12632), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1264(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1264(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34208
Value w1284(const Call& c) { (void)c;     Value a2_13713 = c[0]; 
return ({ const Value t19821 = a2_13713; ({ const Value t19822[] = {Value((-1.0)), made(SHAPE(191), {Value(true)})}; invoke(t19821, NM(924), SITE(12797), t19822, uint32_t(2)); }); });
}
// function 34549
static Sleeper g1319(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13810 = c.fn->held_()[0]; const Value k_13811 = c.fn->held_()[1]; const Value l_13814 = c.fn->held_()[2];  
{ double i_13817 = 0.0;
for (; (i_13817 < 4.0); (i_13817 = (i_13817 + 1.0))) {
{
(void)(co_await Each{({ const Value t20553 = S37_13810; ({ const Value t20554[] = {({ const Value t20555 = S37_13810; ({ const Value t20556[] = {Value(4.0), Value(8.0)}; invoke(t20555, NM(115), SITE(13298), t20556, uint32_t(2)); }); })}; invoke(t20553, NM(856), SITE(13299), t20554, uint32_t(1)); }); })});
(void)({ const Value t20557 = S37_13810; ({ const Value t20558[] = {k_13811, Value((-18.0)), ({ const Value t20559 = S37_13810; ({ const Value t20560[] = {l_13814}; invoke(t20559, NM(919), SITE(13300), t20560, uint32_t(1)); }); })}; invoke(t20557, NM(902), SITE(13301), t20558, uint32_t(3)); }); });
}
} }
co_return undefined;
}
Value w1319(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1319(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34911
Value w1360(const Call& c) { (void)c;     Value a2_13955 = c[0]; 
return ({ const Value t21392 = a2_13955; ({ const Value t21393[] = {TX(731), Value(2.4)}; invoke(t21392, NM(922), SITE(13809), t21393, uint32_t(2)); }); });
}
// function 36678
Value w1442(const Call& c) { (void)c;     Value a2_14215 = c[0]; Value i_14216 = c[1]; 
return ({ const Value t22973 = a2_14215; ({ const Value t22974[] = {(truthy(double(i32(num(i_14216)) & i32(1.0))) ? TX(620) : TX(60)), Value(7.0), made(SHAPE(104), {(truthy(double(i32(num(i_14216)) & i32(1.0))) ? TX(624) : ({ 0.0; undefined; }))})}; invoke(t22973, NM(922), SITE(14855), t22974, uint32_t(3)); }); });
}
// function 44858
Value w1642(const Call& c) { (void)c;     Value h4_15655 = c[0]; 
return ({ const Value t26202[] = {h4_15655, Value(16.0)}; call(global(NM(1106), SITE(17269)), undefined, t26202, uint32_t(2)); });
}
// mistOf 54216
Value f1960(Value K_18393) { Globals& G = *now_; 
const Value t31833 = K_18393; needObject(t31833); Value L3_18394 = get(t31833, NM(171), SITE(20429)); Value here3_18395 = get(t31833, NM(120), SITE(20430)); Value world_18396 = get(t31833, NM(119), SITE(20431)); Value st4_18397 = get(t31833, NM(121), SITE(20432)); double die2_18398 = ((num(({ const Value t31834[] = {get(world_18396, NM(106), SITE(20433)), Value(887.0), Value(((num(get(st4_18397, NM(122), SITE(20434))) / 24.0) + 0.3))}; call(G.noise_227, undefined, t31834, uint32_t(3)); })) * 0.5) + 0.5); double still12_18399 = (1.0 - num(({ const Value t31835[] = {Value(std::fabs(num(({ const Value t31836 = get(here3_18395, NM(273), SITE(20435)); truthy(t31836) ? t31836 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_225, undefined, t31835, uint32_t(3)); }))); double dawn_18400 = ({ Value t31839 = ({ const Value t31837[] = {get(L3_18394, NM(324), SITE(20436)), Value((-12.0)), Value((-3.0))}; call(G.ease_225, undefined, t31837, uint32_t(3)); }); (num(t31839) * (1.0 - num(({ const Value t31838[] = {get(L3_18394, NM(324), SITE(20437)), Value(4.0), Value(11.0)}; call(G.ease_225, undefined, t31838, uint32_t(3)); })))); });
return ({ const Value t31840[] = {Value(({ double t31851 = ({ double t31849 = ({ double t31847 = ({ double t31845 = (({ double t31844 = (dawn_18400 * num(({ const Value t31841[] = {Value(0.2), Value(1.0), ({ const Value t31842[] = {Value((-num(get(L3_18394, NM(345), SITE(20438))))), Value((-0.3)), Value(0.3)}; call(G.ease_225, undefined, t31842, uint32_t(3)); })}; call(G.mix3_223, undefined, t31841, uint32_t(3)); }))); (t31844 * (1.0 - (0.7 * num(({ const Value t31843[] = {get(here3_18395, NM(186), SITE(20439)), Value(0.3), Value(0.9)}; call(G.ease_225, undefined, t31843, uint32_t(3)); }))))); }) * still12_18399); (t31845 * (1.0 - num(get(here3_18395, NM(103), SITE(20440))))); }); (t31847 * (1.0 - num(({ const Value t31846 = get(here3_18395, NM(189), SITE(20441)); truthy(t31846) ? t31846 : Value(0.0); })))); }); (t31849 * num(({ const Value t31848[] = {Value((die2_18398 + (0.35 * num(get(here3_18395, NM(488), SITE(20442)))))), Value(0.12), Value(0.62)}; call(G.ease_225, undefined, t31848, uint32_t(3)); }))); }); (t31851 * (truthy(get(({ Value t31850 = get(K_18393, NM(372), SITE(20443)); element(t31850, get(here3_18395, NM(376), SITE(20444))); }), NM(478), SITE(20445))) ? 0.1 : 1.0)); }))}; call(G.clamp4_222, undefined, t31840, uint32_t(1)); });
}
// function 55985
Value w2006(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34069 = c2_18573->v; invoke(t34069, NM(161), SITE(22008), nullptr, uint32_t(0)); });
}
// thing2 56681
Value f2065(Value i_19567, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* airy2_18670, Box* tone3_18672, Box* L3_18630, Value MATS_18659, Value line__18669, Box* win3_18652, Box* c2_18573, Box* time_18588, Box* bot_18607, Box* big3_18676, Box* here3_18601, Box* land_18591, Box* turn5_18590, Value box10_18574, Box* right_18608, Box* hour_18648, Box* k_18593, Box* carX_18604, Box* s2_18596, Value st4_18576, Box* yh_18606, Box* H0_18603, Box* ground5_18665, Box* gone__18589, Box* keep4_18683, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Box* v_18583, Box* vel_18582, Box* X02_18707, Box* X12_18708, Box* line8_18668, Box* pale2_18667, Box* white2_18624, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* RG_18587, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* frost_18662, Box* dry6_18663, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* veh_18823, Box* folk3_18777, Box* lives_18773, Box* herd_18781, Box* animal_18779, Box* stroll2_18778, Box* looks_18776, Box* dust2_18782, Box* blinkOn_18783, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679) { Globals& G = *now_; 
double m3_19568 = (num(f3_18594->v) / num(add(get(i_19567, NM(108), SITE(22637)), dz_18586->v)));
Box* X_19569 = box(({ Value t35183 = get(i_19567, NM(77), SITE(22638)); f2216(t35183, get(i_19567, NM(108), SITE(22639)), carX_18604, s2_18596, f3_18594, dz_18586); })); Box* y_19570 = box(Value(({ Value t35192 = (truthy(({ Value t35189; t35189 = ({ const Value t35190 = get(get(world_18575, NM(78), SITE(22645)), NM(1425), SITE(22646)); if (t35190.none()) goto L35188; ({ const Value t35191[] = {get(i_19567, NM(85), SITE(22647))}; invoke(t35190, NM(57), SITE(22648), t35191, uint32_t(1)); }); }); L35188: t35189; })) ? ({ const Value t35184 = world_18575; ({ const Value t35185[] = {get(i_19567, NM(77), SITE(22640))}; invoke(t35184, NM(40), SITE(22641), t35185, uint32_t(1)); }); }) : ({ Value t35186 = get(i_19567, NM(85), SITE(22642)); Value t35187 = get(i_19567, NM(77), SITE(22643)); f2064(t35186, t35187, get(i_19567, NM(108), SITE(22644)), st4_18576, land_18591); })); f2217(t35192, get(i_19567, NM(108), SITE(22649)), yh_18606, H0_18603, f3_18594, dz_18586); })));
Value r_19571 = Value(function(w2066, "r", 1, {i_19567}, 2)); double haze2_19572 = f2234(get(i_19567, NM(108), SITE(22650)), st4_18576, here3_18601); Value mat5_19573 = Value(function(w2067, "mat5", 1, {Value(reinterpret_cast<uint64_t>(tone3_18672), 0), i_19567, Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); Value sunny_19574 = ({ const Value t35193 = Value(function(w2068, "", 1, {Value(reinterpret_cast<uint64_t>(tone3_18672), 0), i_19567, Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(reinterpret_cast<uint64_t>(ground5_18665), 0), Value(reinterpret_cast<uint64_t>(airy2_18670), 0), st4_18576, Value(reinterpret_cast<uint64_t>(here3_18601), 0)}, 2)); set(mat5_19573, NM(262), t35193, SITE(22651)); t35193; }); Value col_19575 = (truthy(element(MATS_18659, get(i_19567, NM(85), SITE(22655)))) ? f2067(element(MATS_18659, get(i_19567, NM(85), SITE(22652))), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601) : ({ const Value t35194[] = {({ const Value t35195[] = {f2236(get(i_19567, NM(108), SITE(22653)), undefined, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601), get(L3_18630->v, NM(78), SITE(22654)), Value(0.5)}; call(G.mixc2_1629, undefined, t35195, uint32_t(3)); })}; call(G.css2_1628, undefined, t35194, uint32_t(1)); })); Value soil_19576 = ({ const Value t35196[] = {f2236(get(i_19567, NM(108), SITE(22656)), undefined, ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601)}; call(G.css2_1628, undefined, t35196, uint32_t(1)); }); Value line9_19577 = ({ const Value t35197[] = {({ const Value t35198[] = {line__18669, get(L3_18630->v, NM(274), SITE(22657)), Value(haze2_19572)}; call(G.mixc2_1629, undefined, t35198, uint32_t(3)); }), Value((0.72 - (0.3 * haze2_19572)))}; call(G.css2_1628, undefined, t35197, uint32_t(2)); }); Value lit6_19578 = Value(function(w2069, "lit6", 0, {Value(reinterpret_cast<uint64_t>(L3_18630), 0), r_19571, Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(haze2_19572), i_19567}, 2)); Value flood__19579 = ({ const Value t35199 = L3_18630->v; ({ const Value t35200[] = {f2066(Value(59.0), undefined, i_19567)}; invoke(t35199, NM(264), SITE(22658), t35200, uint32_t(1)); }); }); Value box__19580 = Value(function(w2070, "box_", 4, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X_19569), 0), Value(m3_19568), Value(reinterpret_cast<uint64_t>(y_19570), 0)}, 2));
(void)({ const double t35201 = 0.8; set(c2_18573->v, NM(162), Value(t35201), SITE(22659)); t35201; });
(void)({ const Value t35202 = line9_19577; set(c2_18573->v, NM(158), t35202, SITE(22660)); t35202; });
(void)({ const Value t35203 = col_19575; set(c2_18573->v, NM(25), t35203, SITE(22661)); t35203; });
Value done2_19581 = Value(function(w2071, "done2", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2)); double blink2_19582 = ((std::sin(((num(time_18588->v) * G.TAU33_1691) / 3.0)) > 0.2) ? 1.0 : 0.15); Value red_19583 = Value(function(w2072, "red", 2, {Value(reinterpret_cast<uint64_t>(L3_18630), 0), Value(m3_19568), Value(haze2_19572), Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X_19569), 0), Value(reinterpret_cast<uint64_t>(y_19570), 0)}, 2));
if ((({ Value t35204 = y_19570->v; less(t35204, add(bot_18607->v, Value(60.0)), 1); }) && !equal(get(i_19567, NM(85), SITE(22662)), TX(1775)))) {
return undefined;
}
{ const Value t35205 = get(i_19567, NM(85), SITE(22663)); int t35206 = -1; if (t35206 < 0 && equal(t35205, TX(182))) t35206 = 0; if (t35206 < 0 && equal(t35205, TX(1776))) t35206 = 1; if (t35206 < 0 && equal(t35205, TX(1777))) t35206 = 2; if (t35206 < 0 && equal(t35205, TX(184))) t35206 = 3; if (t35206 < 0 && equal(t35205, TX(1778))) t35206 = 4; if (t35206 < 0 && equal(t35205, TX(1779))) t35206 = 5; if (t35206 < 0 && equal(t35205, TX(1780))) t35206 = 6; if (t35206 < 0 && equal(t35205, TX(1781))) t35206 = 7; if (t35206 < 0 && equal(t35205, TX(1782))) t35206 = 8; if (t35206 < 0 && equal(t35205, TX(1291))) t35206 = 9; if (t35206 < 0 && equal(t35205, TX(1783))) t35206 = 10; if (t35206 < 0 && equal(t35205, TX(1784))) t35206 = 11; if (t35206 < 0 && equal(t35205, TX(1785))) t35206 = 12; if (t35206 < 0 && equal(t35205, TX(1775))) t35206 = 13; if (t35206 < 0 && equal(t35205, TX(186))) t35206 = 14; if (t35206 < 0 && equal(t35205, TX(1786))) t35206 = 15; if (t35206 < 0 && equal(t35205, TX(1787))) t35206 = 16; if (t35206 < 0 && equal(t35205, TX(1788))) t35206 = 17; if (t35206 < 0 && equal(t35205, TX(181))) t35206 = 18; if (t35206 < 0) t35206 = 19; switch (t35206) {
case 0: {
}
case 1: {
}
case 2: {
{
double n3_19599 = (equal(get(i_19567, NM(85), SITE(22665)), TX(182)) ? (9.0 + double(i32((num(f2066(Value(1.0), undefined, i_19567)) * 7.0)) | i32(0.0))) : (equal(get(i_19567, NM(85), SITE(22664)), TX(1777)) ? 2.0 : 1.0)); Value g_19600 = f2237(Value(0.42), Value(m3_19568), undefined, st4_18576, f3_18594); Value win4_19601 = Value(array());
{ double j_19602 = 0.0;
for (; (j_19602 < n3_19599); (j_19602 = (j_19602 + 1.0))) {
{
double a2_19603 = ({ double t35208 = (((j_19602 - (n3_19599 / 2.0)) * 15.0) * num(g_19600)); (t35208 + ((num(f2066(Value(2.0), Value(j_19602), i_19567)) * 9.0) * num(g_19600))); }); double W8_19604 = ((9.0 + (6.0 * num(f2066(Value(3.0), Value(j_19602), i_19567)))) * num(g_19600)); double hh_19605 = ((4.0 + (2.5 * num(f2066(Value(4.0), Value(j_19602), i_19567)))) * num(g_19600)); double rf_19606 = (3.2 * num(g_19600)); double up6_19607 = ((num(f2066(Value(5.0), Value(j_19602), i_19567)) * 5.0) * num(g_19600));
if (((std::fabs(a2_19603) < (9.0 * num(g_19600))) && (n3_19599 > 4.0))) {
continue;
}
(void)({ const Value t35209 = c2_18573->v; invoke(t35209, NM(159), SITE(22666), nullptr, uint32_t(0)); });
(void)({ const Value t35210 = c2_18573->v; ({ const Value t35211[] = {add(X_19569->v, Value((a2_19603 * m3_19568))), add(y_19570->v, Value(3.0))}; invoke(t35210, NM(166), SITE(22667), t35211, uint32_t(2)); }); });
(void)({ const Value t35212 = c2_18573->v; ({ const Value t35213[] = {add(X_19569->v, Value((a2_19603 * m3_19568))), Value((num(y_19570->v) - ((up6_19607 + hh_19605) * m3_19568)))}; invoke(t35212, NM(165), SITE(22668), t35213, uint32_t(2)); }); });
(void)({ const Value t35214 = c2_18573->v; ({ const Value t35215[] = {add(X_19569->v, Value(((a2_19603 + (W8_19604 * 0.5)) * m3_19568))), Value((num(y_19570->v) - (((up6_19607 + hh_19605) + rf_19606) * m3_19568)))}; invoke(t35214, NM(165), SITE(22669), t35215, uint32_t(2)); }); });
(void)({ const Value t35216 = c2_18573->v; ({ const Value t35217[] = {add(X_19569->v, Value(((a2_19603 + W8_19604) * m3_19568))), Value((num(y_19570->v) - ((up6_19607 + hh_19605) * m3_19568)))}; invoke(t35216, NM(165), SITE(22670), t35217, uint32_t(2)); }); });
(void)({ const Value t35218 = c2_18573->v; ({ const Value t35219[] = {add(X_19569->v, Value(((a2_19603 + W8_19604) * m3_19568))), add(y_19570->v, Value(3.0))}; invoke(t35218, NM(165), SITE(22671), t35219, uint32_t(2)); }); });
(void)f2071(c2_18573);
if (less(get(L3_18630->v, NM(263), SITE(22672)), Value(0.1), 1)) {
{
(void)({ const Value t35220 = c2_18573->v; invoke(t35220, NM(159), SITE(22673), nullptr, uint32_t(0)); });
(void)({ const Value t35221 = c2_18573->v; ({ const Value t35222[] = {add(X_19569->v, Value(((a2_19603 - 0.4) * m3_19568))), Value((num(y_19570->v) - ((up6_19607 + hh_19605) * m3_19568)))}; invoke(t35221, NM(166), SITE(22674), t35222, uint32_t(2)); }); });
(void)({ const Value t35223 = c2_18573->v; ({ const Value t35224[] = {add(X_19569->v, Value(((a2_19603 + (W8_19604 * 0.5)) * m3_19568))), Value((num(y_19570->v) - (((up6_19607 + hh_19605) + rf_19606) * m3_19568)))}; invoke(t35223, NM(165), SITE(22675), t35224, uint32_t(2)); }); });
(void)({ const Value t35225 = c2_18573->v; ({ const Value t35226[] = {add(X_19569->v, Value((((a2_19603 + W8_19604) + 0.4) * m3_19568))), Value((num(y_19570->v) - ((up6_19607 + hh_19605) * m3_19568)))}; invoke(t35225, NM(165), SITE(22676), t35226, uint32_t(2)); }); });
(void)({ const Value t35227 = c2_18573->v; invoke(t35227, NM(164), SITE(22677), nullptr, uint32_t(0)); });
(void)({ Value t35230 = c2_18573->v; ({ const Value t35229 = ({ const Value t35228[] = {(equal(get(i_19567, NM(85), SITE(22678)), TX(1777)) ? listed({Value(92.0), Value(84.0), Value(78.0)}) : (truthy(Jmod(j_19602, 3.0)) ? G.ROOF_1708 : listed({Value(120.0), Value(92.0), Value(80.0)})))}; call(sunny_19574, undefined, t35228, uint32_t(1)); }); set(t35230, NM(25), t35229, SITE(22679)); t35229; }); });
(void)f2071(c2_18573);
(void)({ const Value t35231 = col_19575; set(c2_18573->v, NM(25), t35231, SITE(22680)); t35231; });
}
}
if (less(f2066(Value(6.0), Value(j_19602), i_19567), Value(0.7), 0)) {
(void)({ const Value t35232 = win4_19601; ({ const Value t35233[] = {listed({Value((a2_19603 + (W8_19604 * (0.2 + (0.5 * num(f2066(Value(7.0), Value(j_19602), i_19567))))))), Value((up6_19607 + (hh_19605 * 0.45)))})}; invoke(t35232, NM(2), SITE(22681), t35233, uint32_t(1)); }); });
}
}
} }
if (!equal(get(i_19567, NM(85), SITE(22682)), TX(1777))) {
{
double q2_19608 = (equal(get(i_19567, NM(85), SITE(22683)), TX(182)) ? (num(g_19600) * (1.0 + (0.3 * num(f2066(Value(8.0), undefined, i_19567))))) : 1.1);
(void)({ const Value t35234 = c2_18573->v; invoke(t35234, NM(159), SITE(22684), nullptr, uint32_t(0)); });
(void)f2070(Value(0.0), Value(0.0), Value((13.0 * q2_19608)), Value((8.0 * q2_19608)), c2_18573, X_19569, m3_19568, y_19570);
(void)f2070(Value(((-5.0) * q2_19608)), Value(0.0), Value((5.0 * q2_19608)), Value((17.0 * q2_19608)), c2_18573, X_19569, m3_19568, y_19570);
(void)f2071(c2_18573);
(void)({ const Value t35235 = c2_18573->v; invoke(t35235, NM(159), SITE(22685), nullptr, uint32_t(0)); });
(void)({ Value t35237 = c2_18573->v; ({ const Value t35236 = f2067(listed({Value(96.0), Value(98.0), Value(104.0)}), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35237, NM(25), t35236, SITE(22686)); t35236; }); });
(void)({ const Value t35238 = c2_18573->v; ({ const Value t35239[] = {Value((num(X_19569->v) - ((5.6 * q2_19608) * m3_19568))), Value((num(y_19570->v) - ((17.0 * q2_19608) * m3_19568)))}; invoke(t35238, NM(166), SITE(22687), t35239, uint32_t(2)); }); });
(void)({ const Value t35240 = c2_18573->v; ({ const Value t35241[] = {Value((num(X_19569->v) - ((2.5 * q2_19608) * m3_19568))), Value(({ Value t35242 = y_19570->v; (num(t35242) - (((less(f2066(Value(9.0), undefined, i_19567), Value(0.6), 0) ? 33.0 : 25.0) * q2_19608) * m3_19568)); }))}; invoke(t35240, NM(165), SITE(22688), t35241, uint32_t(2)); }); });
(void)({ const Value t35243 = c2_18573->v; ({ const Value t35244[] = {add(X_19569->v, Value(((0.6 * q2_19608) * m3_19568))), Value((num(y_19570->v) - ((17.0 * q2_19608) * m3_19568)))}; invoke(t35243, NM(165), SITE(22689), t35244, uint32_t(2)); }); });
(void)f2071(c2_18573);
(void)({ Value t35246 = c2_18573->v; ({ const Value t35245 = f2067(G.ROOF_1708, undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35246, NM(25), t35245, SITE(22690)); t35245; }); });
(void)({ const Value t35247 = c2_18573->v; invoke(t35247, NM(159), SITE(22691), nullptr, uint32_t(0)); });
(void)({ const Value t35248 = c2_18573->v; ({ const Value t35249[] = {X_19569->v, Value((num(y_19570->v) - ((8.0 * q2_19608) * m3_19568)))}; invoke(t35248, NM(166), SITE(22692), t35249, uint32_t(2)); }); });
(void)({ const Value t35250 = c2_18573->v; ({ const Value t35251[] = {add(X_19569->v, Value(((6.5 * q2_19608) * m3_19568))), Value((num(y_19570->v) - ((13.0 * q2_19608) * m3_19568)))}; invoke(t35250, NM(165), SITE(22693), t35251, uint32_t(2)); }); });
(void)({ const Value t35252 = c2_18573->v; ({ const Value t35253[] = {add(X_19569->v, Value(((13.0 * q2_19608) * m3_19568))), Value((num(y_19570->v) - ((8.0 * q2_19608) * m3_19568)))}; invoke(t35252, NM(165), SITE(22694), t35253, uint32_t(2)); }); });
(void)f2071(c2_18573);
(void)({ const Value t35254 = win4_19601; ({ const Value t35255[] = {listed({Value((5.0 * q2_19608)), Value((4.0 * q2_19608))})}; invoke(t35254, NM(2), SITE(22695), t35255, uint32_t(1)); }); });
}
}
(void)({ const Value t35256 = win4_19601; ({ const Value t35257[] = {Value(function(w2073, "", 2, {Value(m3_19568), lit6_19578, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X_19569), 0), Value(reinterpret_cast<uint64_t>(y_19570), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), r_19571, Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(haze2_19572), i_19567}, 2))}; invoke(t35256, NM(21), SITE(22696), t35257, uint32_t(1)); }); });
break;
}
}
case 3: {
{
double q2_19613 = 1.5;
(void)({ const Value t35258 = soil_19576; set(c2_18573->v, NM(25), t35258, SITE(22697)); t35258; });
(void)({ const Value t35259 = c2_18573->v; invoke(t35259, NM(159), SITE(22698), nullptr, uint32_t(0)); });
(void)({ const Value t35260 = c2_18573->v; ({ const Value t35261[] = {Value((num(X_19569->v) - (95.0 * m3_19568))), add(y_19570->v, Value(4.0))}; invoke(t35260, NM(166), SITE(22699), t35261, uint32_t(2)); }); });
(void)({ const Value t35262 = c2_18573->v; ({ const Value t35263[] = {Value((num(X_19569->v) - (45.0 * m3_19568))), Value((num(y_19570->v) - (22.0 * m3_19568))), Value((num(X_19569->v) - (34.0 * m3_19568))), Value((num(y_19570->v) - (26.0 * m3_19568)))}; invoke(t35262, NM(212), SITE(22700), t35263, uint32_t(4)); }); });
(void)({ const Value t35264 = c2_18573->v; ({ const Value t35265[] = {add(X_19569->v, Value((40.0 * m3_19568))), Value((num(y_19570->v) - (26.0 * m3_19568)))}; invoke(t35264, NM(165), SITE(22701), t35265, uint32_t(2)); }); });
(void)({ const Value t35266 = c2_18573->v; ({ const Value t35267[] = {add(X_19569->v, Value((60.0 * m3_19568))), Value((num(y_19570->v) - (18.0 * m3_19568))), add(X_19569->v, Value((105.0 * m3_19568))), add(y_19570->v, Value(4.0))}; invoke(t35266, NM(212), SITE(22702), t35267, uint32_t(4)); }); });
(void)f2071(c2_18573);
(void)(y_19570->v = Value((num(y_19570->v) - (25.0 * m3_19568))));
(void)({ Value t35275 = c2_18573->v; ({ const Value t35274 = ({ const Value t35268[] = {({ const Value t35269[] = {({ const Value t35270[] = {({ Value t35273 = get(i_19567, NM(108), SITE(22703)); f2236(t35273, ({ const Value t35271 = L3_18630->v; ({ const Value t35272[] = {get(MATS_18659, NM(1426), SITE(22704))}; invoke(t35271, NM(267), SITE(22705), t35272, uint32_t(1)); }); }), ground5_18665, L3_18630, airy2_18670, st4_18576, here3_18601); }), get(L3_18630->v, NM(78), SITE(22706)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22707))))))}; call(G.mixc2_1629, undefined, t35270, uint32_t(3)); }), G.WARM8_1701, Value((0.16 * num(flood__19579)))}; call(G.mixc2_1629, undefined, t35269, uint32_t(3)); })}; call(G.css2_1628, undefined, t35268, uint32_t(1)); }); set(t35275, NM(25), t35274, SITE(22708)); t35274; }); });
(void)({ const Value t35276 = c2_18573->v; invoke(t35276, NM(159), SITE(22709), nullptr, uint32_t(0)); });
for (Walk t35277(listed({listed({Value((-30.0)), Value(11.0), Value(60.0)}), listed({Value((-34.0)), Value(22.0), Value(9.0)}), listed({Value(18.0), Value(17.0), Value(8.0)}), listed({Value((-8.0)), Value(30.0), Value(10.0)})})); t35277.next();) { const Value t35278 = listOf(t35277.now()); Value a2_19614 = element(t35278, 0.0); Value b_19615 = element(t35278, 1.0); Value W8_19616 = element(t35278, 2.0);
(void)({ double t35279 = ((num(a2_19614) * q2_19613) * 0.8); double t35280 = ((num(W8_19616) * q2_19613) * 0.8); f2070(Value(t35279), Value(0.0), Value(t35280), Value(((num(b_19615) * q2_19613) * 0.8)), c2_18573, X_19569, m3_19568, y_19570); });
}
(void)f2071(c2_18573);
(void)({ Value t35282 = c2_18573->v; ({ const Value t35281 = f2067(G.ROOF_1708, undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35282, NM(25), t35281, SITE(22710)); t35281; }); });
(void)({ const Value t35283 = c2_18573->v; invoke(t35283, NM(159), SITE(22711), nullptr, uint32_t(0)); });
(void)({ const Value t35284 = c2_18573->v; ({ const Value t35285[] = {Value((num(X_19569->v) - ((34.5 * 1.2) * m3_19568))), Value((num(y_19570->v) - ((22.0 * 1.2) * m3_19568)))}; invoke(t35284, NM(166), SITE(22712), t35285, uint32_t(2)); }); });
(void)({ const Value t35286 = c2_18573->v; ({ const Value t35287[] = {Value((num(X_19569->v) - ((29.5 * 1.2) * m3_19568))), Value((num(y_19570->v) - ((32.0 * 1.2) * m3_19568)))}; invoke(t35286, NM(165), SITE(22713), t35287, uint32_t(2)); }); });
(void)({ const Value t35288 = c2_18573->v; ({ const Value t35289[] = {Value((num(X_19569->v) - ((24.5 * 1.2) * m3_19568))), Value((num(y_19570->v) - ((22.0 * 1.2) * m3_19568)))}; invoke(t35288, NM(165), SITE(22714), t35289, uint32_t(2)); }); });
(void)f2071(c2_18573);
(void)({ const Value t35290 = listed({listed({Value((-3.0)), Value(24.0)}), listed({Value((-31.0)), Value(16.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(20.0), Value(11.0)})}); ({ const Value t35291[] = {Value(function(w2074, "", 2, {lit6_19578, Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X_19569), 0), Value(m3_19568), Value(reinterpret_cast<uint64_t>(y_19570), 0), Value(reinterpret_cast<uint64_t>(L3_18630), 0), r_19571, Value(reinterpret_cast<uint64_t>(win3_18652), 0), Value(haze2_19572), i_19567}, 2))}; invoke(t35290, NM(21), SITE(22715), t35291, uint32_t(1)); }); });
break;
}
}
case 4: {
{
double n3_19620 = (3.0 + double(i32((num(f2066(Value(1.0), undefined, i_19567)) * 5.0)) | i32(0.0))); Value wind_19621 = get(here3_18601->v, NM(319), SITE(22716));
{ double j_19622 = 0.0;
for (; (j_19622 < n3_19620); (j_19622 = (j_19622 + 1.0))) {
{
double zz_19623 = ({ Value t35293 = get(i_19567, NM(108), SITE(22717)); (num(t35293) * (1.0 + (0.35 * num(f2066(Value(2.0), Value(j_19622), i_19567))))); }); double mm_19624 = (num(f3_18594->v) / num(add(Value(zz_19623), dz_18586->v))); Value gx_19625 = f2216(({ Value t35295 = ({ Value t35294 = get(i_19567, NM(77), SITE(22718)); add(t35294, Value(((j_19622 - (n3_19620 / 2.0)) * 430.0))); }); add(t35295, Value((num(f2066(Value(3.0), Value(j_19622), i_19567)) * 160.0))); }), Value(zz_19623), carX_18604, s2_18596, f3_18594, dz_18586); double gy_19626 = (less(get(i_19567, NM(108), SITE(22721)), Value(4500.0), 1) ? f2217(Value(0.0), Value(zz_19623), yh_18606, H0_18603, f3_18594, dz_18586) : f2217(({ const Value t35296 = land_18591->v; ({ const Value t35297[] = {({ Value t35298 = get(i_19567, NM(77), SITE(22719)); add(t35298, Value(((j_19622 - (n3_19620 / 2.0)) * 430.0))); }), Value(zz_19623)}; invoke(t35296, NM(53), SITE(22720), t35297, uint32_t(2)); }); }), Value(zz_19623), yh_18606, H0_18603, f3_18594, dz_18586)); double hub2_19627 = ((105.0 + (25.0 * num(f2066(Value(4.0), undefined, i_19567)))) * mm_19624); double R3_19628 = ((56.0 + (10.0 * num(f2066(Value(4.0), undefined, i_19567)))) * mm_19624); double a2_19629 = ({ double t35302 = ({ Value t35300 = f2215(TX(1789), Value((num(({ const Value t35299[] = {wind_19621, Value(3.0), Value(11.0)}; call(G.clamp4_222, undefined, t35299, uint32_t(3)); })) * 0.115)), gone__18589); (num(t35300) * (0.9 + (0.2 * num(f2066(Value(6.0), Value(j_19622), i_19567))))); }); (t35302 + ({ Value t35301 = f2066(Value(5.0), Value(j_19622), i_19567); (num(t35301) * G.TAU33_1691); })); });
if ((less(gx_19625, Value((num(get(box10_18574, NM(7), SITE(22722))) - 60.0)), 0) || less(gx_19625, add(right_18608->v, Value(60.0)), 1))) {
continue;
}
(void)({ Value t35307 = c2_18573->v; ({ const Value t35306 = ({ const Value t35303[] = {({ const Value t35304[] = {({ const Value t35305[] = {get(L3_18630->v, NM(48), SITE(22723)), G.WHITE8_1702, Value(0.12)}; call(G.mixc2_1629, undefined, t35305, uint32_t(3)); }), get(L3_18630->v, NM(274), SITE(22724)), Value(f2234(Value(zz_19623), st4_18576, here3_18601))}; call(G.mixc2_1629, undefined, t35304, uint32_t(3)); }), Value(0.95)}; call(G.css2_1628, undefined, t35303, uint32_t(2)); }); set(t35307, NM(158), t35306, SITE(22725)); t35306; }); });
(void)({ Value t35310 = c2_18573->v; ({ const Value t35309 = ({ const Value t35308[] = {Value((3.4 * mm_19624)), Value(0.9), Value(1.8)}; call(G.clamp4_222, undefined, t35308, uint32_t(3)); }); set(t35310, NM(162), t35309, SITE(22726)); t35309; }); });
(void)({ const Value t35311 = c2_18573->v; invoke(t35311, NM(159), SITE(22727), nullptr, uint32_t(0)); });
(void)({ const Value t35312 = c2_18573->v; ({ const Value t35313[] = {gx_19625, Value((gy_19626 + 2.0))}; invoke(t35312, NM(166), SITE(22728), t35313, uint32_t(2)); }); });
(void)({ const Value t35314 = c2_18573->v; ({ const Value t35315[] = {gx_19625, Value((gy_19626 - hub2_19627))}; invoke(t35314, NM(165), SITE(22729), t35315, uint32_t(2)); }); });
(void)({ const Value t35316 = c2_18573->v; invoke(t35316, NM(163), SITE(22730), nullptr, uint32_t(0)); });
(void)({ Value t35319 = c2_18573->v; ({ const Value t35318 = ({ const Value t35317[] = {Value((2.0 * mm_19624)), Value(0.7), Value(1.3)}; call(G.clamp4_222, undefined, t35317, uint32_t(3)); }); set(t35319, NM(162), t35318, SITE(22731)); t35318; }); });
(void)({ const Value t35320 = c2_18573->v; invoke(t35320, NM(159), SITE(22732), nullptr, uint32_t(0)); });
{ double b_19630 = 0.0;
for (; (b_19630 < 3.0); (b_19630 = (b_19630 + 1.0))) {
{
(void)({ const Value t35322 = c2_18573->v; ({ const Value t35323[] = {gx_19625, Value((gy_19626 - hub2_19627))}; invoke(t35322, NM(166), SITE(22733), t35323, uint32_t(2)); }); });
(void)({ const Value t35324 = c2_18573->v; ({ const Value t35325[] = {add(gx_19625, Value((std::sin((a2_19629 + (({ double t35326 = b_19630; (t35326 * G.TAU33_1691); }) / 3.0))) * R3_19628))), Value(((gy_19626 - hub2_19627) - (std::cos((a2_19629 + (({ double t35327 = b_19630; (t35327 * G.TAU33_1691); }) / 3.0))) * R3_19628)))}; invoke(t35324, NM(165), SITE(22734), t35325, uint32_t(2)); }); });
}
} }
(void)({ const Value t35328 = c2_18573->v; invoke(t35328, NM(163), SITE(22735), nullptr, uint32_t(0)); });
(void)(X_19569->v = gx_19625);
(void)(y_19570->v = Value(gy_19626));
if (less(get(L3_18630->v, NM(203), SITE(22736)), Value(0.02), 1)) {
{
(void)({ Value t35332 = c2_18573->v; ({ const Value t35331 = ({ const Value t35329[] = {G.RED7_1703, Value(({ double t35330 = (num(get(L3_18630->v, NM(203), SITE(22737))) * blink2_19582); (t35330 * (0.95 - (0.5 * f2234(Value(zz_19623), st4_18576, here3_18601)))); }))}; call(G.css2_1628, undefined, t35329, uint32_t(2)); }); set(t35332, NM(25), t35331, SITE(22738)); t35331; }); });
(void)({ const Value t35333 = c2_18573->v; ({ const Value t35334[] = {Value((num(gx_19625) - 1.0)), Value(((gy_19626 - hub2_19627) - 1.0)), Value(2.2), Value(2.2)}; invoke(t35333, NM(44), SITE(22739), t35334, uint32_t(4)); }); });
}
}
}
} }
break;
}
}
case 5: {
{
double T5_19631 = (150.0 + (90.0 * num(f2066(Value(1.0), undefined, i_19567))));
(void)({ const Value t35335 = c2_18573->v; invoke(t35335, NM(159), SITE(22740), nullptr, uint32_t(0)); });
(void)({ const Value t35336 = c2_18573->v; ({ const Value t35337[] = {Value((num(X_19569->v) - (1.4 * m3_19568))), add(y_19570->v, Value(2.0))}; invoke(t35336, NM(166), SITE(22741), t35337, uint32_t(2)); }); });
(void)({ const Value t35338 = c2_18573->v; ({ const Value t35339[] = {X_19569->v, Value((num(y_19570->v) - (T5_19631 * m3_19568)))}; invoke(t35338, NM(165), SITE(22742), t35339, uint32_t(2)); }); });
(void)({ const Value t35340 = c2_18573->v; ({ const Value t35341[] = {add(X_19569->v, Value((1.4 * m3_19568))), add(y_19570->v, Value(2.0))}; invoke(t35340, NM(165), SITE(22743), t35341, uint32_t(2)); }); });
(void)({ const Value t35342 = c2_18573->v; ({ const Value t35343[] = {X_19569->v, Value((num(y_19570->v) - ((T5_19631 * 0.9) * m3_19568)))}; invoke(t35342, NM(166), SITE(22744), t35343, uint32_t(2)); }); });
(void)({ const Value t35344 = c2_18573->v; ({ const Value t35345[] = {Value((num(X_19569->v) - ((T5_19631 * 0.4) * m3_19568))), y_19570->v}; invoke(t35344, NM(165), SITE(22745), t35345, uint32_t(2)); }); });
(void)({ const Value t35346 = c2_18573->v; ({ const Value t35347[] = {X_19569->v, Value((num(y_19570->v) - ((T5_19631 * 0.9) * m3_19568)))}; invoke(t35346, NM(166), SITE(22746), t35347, uint32_t(2)); }); });
(void)({ const Value t35348 = c2_18573->v; ({ const Value t35349[] = {add(X_19569->v, Value(((T5_19631 * 0.4) * m3_19568))), y_19570->v}; invoke(t35348, NM(165), SITE(22747), t35349, uint32_t(2)); }); });
(void)({ const Value t35350 = c2_18573->v; invoke(t35350, NM(31), SITE(22748), nullptr, uint32_t(0)); });
(void)({ const double t35351 = 0.55; set(c2_18573->v, NM(45), Value(t35351), SITE(22749)); t35351; });
(void)({ const Value t35352 = c2_18573->v; invoke(t35352, NM(163), SITE(22750), nullptr, uint32_t(0)); });
(void)({ const Value t35353 = c2_18573->v; invoke(t35353, NM(38), SITE(22751), nullptr, uint32_t(0)); });
(void)({ const Value t35354 = c2_18573->v; invoke(t35354, NM(159), SITE(22752), nullptr, uint32_t(0)); });
(void)({ const Value t35355 = c2_18573->v; ({ const Value t35356[] = {X_19569->v, y_19570->v}; invoke(t35355, NM(166), SITE(22753), t35356, uint32_t(2)); }); });
(void)({ const Value t35357 = c2_18573->v; ({ const Value t35358[] = {X_19569->v, Value((num(y_19570->v) - (T5_19631 * m3_19568)))}; invoke(t35357, NM(165), SITE(22754), t35358, uint32_t(2)); }); });
(void)({ const Value t35359 = c2_18573->v; invoke(t35359, NM(163), SITE(22755), nullptr, uint32_t(0)); });
(void)f2072(Value(0.0), Value(T5_19631), Value(blink2_19582), L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
(void)f2072(Value(0.0), Value((T5_19631 * 0.66)), undefined, L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
(void)f2072(Value(0.0), Value((T5_19631 * 0.33)), undefined, L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
break;
}
}
case 6: {
{
(void)({ const Value t35360 = c2_18573->v; invoke(t35360, NM(159), SITE(22756), nullptr, uint32_t(0)); });
{ double j_19632 = 0.0;
for (; (j_19632 < 5.0); (j_19632 = (j_19632 + 1.0))) {
(void)f2070(Value((j_19632 * 9.0)), Value(0.0), Value(8.4), Value(24.0), c2_18573, X_19569, m3_19568, y_19570);
} }
(void)f2070(Value(9.0), Value(24.0), Value(12.0), Value(8.0), c2_18573, X_19569, m3_19568, y_19570);
(void)f2070(Value(46.0), Value(0.0), Value(22.0), Value(9.0), c2_18573, X_19569, m3_19568, y_19570);
(void)f2071(c2_18573);
(void)({ Value t35363 = c2_18573->v; ({ const Value t35362 = f2069(Value(0.8), undefined, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35363, NM(25), t35362, SITE(22757)); t35362; }); });
(void)({ const Value t35364 = c2_18573->v; ({ const Value t35365[] = {add(X_19569->v, Value((50.0 * m3_19568))), Value((num(y_19570->v) - (5.0 * m3_19568))), Value(1.6), Value(1.4)}; invoke(t35364, NM(44), SITE(22758), t35365, uint32_t(4)); }); });
(void)f2072(Value(15.0), Value(33.0), undefined, L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
break;
}
}
case 7: {
{
(void)({ const Value t35366 = c2_18573->v; invoke(t35366, NM(159), SITE(22759), nullptr, uint32_t(0)); });
(void)({ const Value t35367 = c2_18573->v; ({ const Value t35368[] = {Value((num(X_19569->v) - (6.0 * m3_19568))), add(y_19570->v, Value(2.0))}; invoke(t35367, NM(166), SITE(22760), t35368, uint32_t(2)); }); });
(void)({ const Value t35369 = c2_18573->v; ({ const Value t35370[] = {Value((num(X_19569->v) - (4.5 * m3_19568))), Value((num(y_19570->v) - (24.0 * m3_19568)))}; invoke(t35369, NM(165), SITE(22761), t35370, uint32_t(2)); }); });
(void)({ const Value t35371 = c2_18573->v; ({ const Value t35372[] = {add(X_19569->v, Value((6.0 * m3_19568))), add(y_19570->v, Value(2.0))}; invoke(t35371, NM(166), SITE(22762), t35372, uint32_t(2)); }); });
(void)({ const Value t35373 = c2_18573->v; ({ const Value t35374[] = {add(X_19569->v, Value((4.5 * m3_19568))), Value((num(y_19570->v) - (24.0 * m3_19568)))}; invoke(t35373, NM(165), SITE(22763), t35374, uint32_t(2)); }); });
(void)({ const Value t35375 = c2_18573->v; ({ const Value t35376[] = {X_19569->v, add(y_19570->v, Value(2.0))}; invoke(t35375, NM(166), SITE(22764), t35376, uint32_t(2)); }); });
(void)({ const Value t35377 = c2_18573->v; ({ const Value t35378[] = {X_19569->v, Value((num(y_19570->v) - (24.0 * m3_19568)))}; invoke(t35377, NM(165), SITE(22765), t35378, uint32_t(2)); }); });
(void)({ const Value t35379 = c2_18573->v; ({ const Value t35380[] = {Value((num(X_19569->v) - (5.4 * m3_19568))), Value((num(y_19570->v) - (9.0 * m3_19568)))}; invoke(t35379, NM(166), SITE(22766), t35380, uint32_t(2)); }); });
(void)({ const Value t35381 = c2_18573->v; ({ const Value t35382[] = {add(X_19569->v, Value((5.4 * m3_19568))), Value((num(y_19570->v) - (9.0 * m3_19568)))}; invoke(t35381, NM(165), SITE(22767), t35382, uint32_t(2)); }); });
(void)({ const Value t35383 = c2_18573->v; invoke(t35383, NM(163), SITE(22768), nullptr, uint32_t(0)); });
(void)({ const Value t35384 = c2_18573->v; invoke(t35384, NM(159), SITE(22769), nullptr, uint32_t(0)); });
(void)({ const Value t35385 = c2_18573->v; ({ const Value t35386[] = {Value((num(X_19569->v) - (7.0 * m3_19568))), Value((num(y_19570->v) - (24.0 * m3_19568)))}; invoke(t35385, NM(166), SITE(22770), t35386, uint32_t(2)); }); });
(void)({ const Value t35387 = c2_18573->v; ({ const Value t35388[] = {Value((num(X_19569->v) - (7.0 * m3_19568))), Value((num(y_19570->v) - (33.0 * m3_19568)))}; invoke(t35387, NM(165), SITE(22771), t35388, uint32_t(2)); }); });
(void)({ const Value t35389 = c2_18573->v; ({ const Value t35390[] = {X_19569->v, Value((num(y_19570->v) - (38.0 * m3_19568)))}; invoke(t35389, NM(165), SITE(22772), t35390, uint32_t(2)); }); });
(void)({ const Value t35391 = c2_18573->v; ({ const Value t35392[] = {add(X_19569->v, Value((7.0 * m3_19568))), Value((num(y_19570->v) - (33.0 * m3_19568)))}; invoke(t35391, NM(165), SITE(22773), t35392, uint32_t(2)); }); });
(void)({ const Value t35393 = c2_18573->v; ({ const Value t35394[] = {add(X_19569->v, Value((7.0 * m3_19568))), Value((num(y_19570->v) - (24.0 * m3_19568)))}; invoke(t35393, NM(165), SITE(22774), t35394, uint32_t(2)); }); });
(void)({ const Value t35395 = c2_18573->v; ({ const Value t35396[] = {X_19569->v, Value((num(y_19570->v) - (20.0 * m3_19568))), Value((num(X_19569->v) - (7.0 * m3_19568))), Value((num(y_19570->v) - (24.0 * m3_19568)))}; invoke(t35395, NM(212), SITE(22775), t35396, uint32_t(4)); }); });
(void)f2071(c2_18573);
(void)f2072(Value(0.0), Value(39.0), undefined, L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
break;
}
}
case 8: {
{
const Value t35397 = f63(i_19567, time_18588->v); needObject(t35397); Value X03_19633 = get(t35397, NM(7), SITE(22776)); Value dir_19634 = get(t35397, NM(114), SITE(22777)); Value n3_19635 = get(t35397, NM(115), SITE(22778)); double L1_19636 = 26.0;
{ double j_19637 = 0.0;
for (; less(Value(j_19637), n3_19635, 0); (j_19637 = (j_19637 + 1.0))) {
{
double wx_19638 = (num(X03_19633) - ((num(dir_19634) * j_19637) * (L1_19636 + 1.0))); double q2_19639 = (1.0 - num(({ const Value t35399[] = {Value(std::fabs((wx_19638 - num(get(i_19567, NM(77), SITE(22779)))))), Value(2500.0), Value(2900.0)}; call(G.ease_225, undefined, t35399, uint32_t(3)); }))); Value xa_19640 = f2216(Value(wx_19638), get(i_19567, NM(108), SITE(22780)), carX_18604, s2_18596, f3_18594, dz_18586); double W8_19641 = (L1_19636 * m3_19568);
if ((((q2_19639 <= 0.0) || less(xa_19640, Value((num(get(box10_18574, NM(7), SITE(22781))) - W8_19641)), 0)) || less(xa_19640, add(right_18608->v, Value(W8_19641)), 1))) {
continue;
}
double yy_19642 = (({ Value t35402 = ({ const Value t35400 = land_18591->v; ({ const Value t35401[] = {Value(wx_19638), get(i_19567, NM(108), SITE(22782))}; invoke(t35400, NM(53), SITE(22783), t35401, uint32_t(2)); }); }); f2217(t35402, get(i_19567, NM(108), SITE(22784)), yh_18606, H0_18603, f3_18594, dz_18586); }) - (2.2 * m3_19568)); double hh_19643 = (3.7 * m3_19568);
(void)({ const double t35403 = q2_19639; set(c2_18573->v, NM(45), Value(t35403), SITE(22785)); t35403; });
(void)({ const Value t35404 = col_19575; set(c2_18573->v, NM(25), t35404, SITE(22786)); t35404; });
(void)({ const Value t35405 = line9_19577; set(c2_18573->v, NM(158), t35405, SITE(22787)); t35405; });
(void)({ const Value t35406 = c2_18573->v; invoke(t35406, NM(159), SITE(22788), nullptr, uint32_t(0)); });
if (truthy(j_19637)) {
(void)({ const Value t35407 = c2_18573->v; ({ const Value t35408[] = {Value((num(xa_19640) - (W8_19641 / 2.0))), Value((yy_19642 - hh_19643)), Value(W8_19641), Value(hh_19643)}; invoke(t35407, NM(214), SITE(22789), t35408, uint32_t(4)); }); });
} else {
{
(void)({ const Value t35409 = c2_18573->v; ({ const Value t35410[] = {Value((num(xa_19640) - ((num(dir_19634) * W8_19641) / 2.0))), Value(yy_19642)}; invoke(t35409, NM(166), SITE(22790), t35410, uint32_t(2)); }); });
(void)({ const Value t35411 = c2_18573->v; ({ const Value t35412[] = {Value((num(xa_19640) - ((num(dir_19634) * W8_19641) / 2.0))), Value((yy_19642 - hh_19643))}; invoke(t35411, NM(165), SITE(22791), t35412, uint32_t(2)); }); });
(void)({ const Value t35413 = c2_18573->v; ({ const Value t35414[] = {add(xa_19640, Value(((num(dir_19634) * W8_19641) * 0.28))), Value((yy_19642 - hh_19643))}; invoke(t35413, NM(165), SITE(22792), t35414, uint32_t(2)); }); });
(void)({ const Value t35415 = c2_18573->v; ({ const Value t35416[] = {add(xa_19640, Value(((num(dir_19634) * W8_19641) / 2.0))), Value((yy_19642 - (hh_19643 * 0.25)))}; invoke(t35415, NM(165), SITE(22793), t35416, uint32_t(2)); }); });
(void)({ const Value t35417 = c2_18573->v; ({ const Value t35418[] = {add(xa_19640, Value(((num(dir_19634) * W8_19641) / 2.0))), Value(yy_19642)}; invoke(t35417, NM(165), SITE(22794), t35418, uint32_t(2)); }); });
(void)({ const Value t35419 = c2_18573->v; invoke(t35419, NM(164), SITE(22795), nullptr, uint32_t(0)); });
}
}
(void)f2071(c2_18573);
double wins2_19644 = Jmax(3.0, Jmin(8.0, double(i32((W8_19641 / 3.4)) | i32(0.0))));
(void)({ Value t35424 = c2_18573->v; ({ const Value t35423 = ({ const Value t35420[] = {({ const Value t35421[] = {get(L3_18630->v, NM(274), SITE(22796)), G.WARM8_1701, ({ const Value t35422[] = {get(L3_18630->v, NM(203), SITE(22797)), Value(0.15), Value(0.8)}; call(G.ease_225, undefined, t35422, uint32_t(3)); })}; call(G.mixc2_1629, undefined, t35421, uint32_t(3)); }), Value((0.8 + (0.05 * num(get(L3_18630->v, NM(203), SITE(22798))))))}; call(G.css2_1628, undefined, t35420, uint32_t(2)); }); set(t35424, NM(25), t35423, SITE(22799)); t35423; }); });
{ double e_19645 = 0.0;
for (; (e_19645 < wins2_19644); (e_19645 = (e_19645 + 1.0))) {
(void)({ const Value t35426 = c2_18573->v; ({ const Value t35427[] = {Value(({ double t35429 = (num(xa_19640) - (W8_19641 * 0.42)); (t35429 + ({ double t35428 = (((e_19645 * W8_19641) * 0.84) / wins2_19644); (t35428 * (truthy(j_19637) ? 1.0 : 0.7)); })); })), Value((yy_19642 - (hh_19643 * 0.72))), Value((((W8_19641 * 0.84) / wins2_19644) * 0.6)), Value(Jmax(1.0, (hh_19643 * 0.3)))}; invoke(t35426, NM(44), SITE(22800), t35427, uint32_t(4)); }); });
} }
if (!truthy(j_19637)) {
{
(void)({ Value t35432 = c2_18573->v; ({ const Value t35431 = ({ const Value t35430[] = {G.LAMP2_1704, Value((0.4 + (0.5 * num(get(L3_18630->v, NM(203), SITE(22801))))))}; call(G.css2_1628, undefined, t35430, uint32_t(2)); }); set(t35432, NM(25), t35431, SITE(22802)); t35431; }); });
(void)({ const Value t35433 = c2_18573->v; ({ const Value t35434[] = {Value((num(add(xa_19640, Value(((num(dir_19634) * W8_19641) / 2.0)))) - 1.0)), Value((yy_19642 - 1.6)), Value(2.0), Value(1.6)}; invoke(t35433, NM(44), SITE(22803), t35434, uint32_t(4)); }); });
}
}
}
} }
(void)({ const double t35435 = 1.0; set(c2_18573->v, NM(45), Value(t35435), SITE(22804)); t35435; });
break;
}
}
case 9: {
{
double float2_19646 = ({ double t35438 = (1.0 - num(({ const Value t35436[] = {get(L3_18630->v, NM(203), SITE(22805)), Value(0.35), Value(0.8)}; call(G.ease_225, undefined, t35436, uint32_t(3)); }))); (t35438 * (1.0 - num(({ const Value t35437[] = {get(here3_18601->v, NM(103), SITE(22806)), Value(0.05), Value(0.14)}; call(G.ease_225, undefined, t35437, uint32_t(3)); })))); });
if ((float2_19646 <= 0.0)) {
break;
}
(void)({ const double t35439 = float2_19646; set(c2_18573->v, NM(45), Value(t35439), SITE(22807)); t35439; });
double Y02_19647 = ({ double t35442 = ({ Value t35440 = y_19570->v; (num(t35440) - ((90.0 + (120.0 * num(f2066(Value(1.0), undefined, i_19567)))) * m3_19568)); }); (t35442 - (std::sin(num(({ double t35441 = (num(time_18588->v) * 0.07); add(Value(t35441), get(i_19567, NM(106), SITE(22808))); }))) * 6.0)); }); Value x12_19648 = ({ Value t35444 = X_19569->v; add(t35444, Value(((140.0 * std::sin(num(({ double t35443 = (num(time_18588->v) * 0.009); add(Value(t35443), get(i_19567, NM(106), SITE(22809))); })))) * m3_19568))); }); double R3_19649 = ((9.5 * m3_19568) * 1.4);
(void)({ const Value t35445 = c2_18573->v; invoke(t35445, NM(159), SITE(22810), nullptr, uint32_t(0)); });
(void)({ const Value t35446 = c2_18573->v; ({ const Value t35447[] = {x12_19648, Value(Y02_19647), Value(R3_19649), Value((M_PI * 0.88)), Value((M_PI * 0.12))}; invoke(t35446, NM(175), SITE(22811), t35447, uint32_t(5)); }); });
(void)({ const Value t35448 = c2_18573->v; ({ const Value t35449[] = {add(x12_19648, Value((R3_19649 * 0.5))), Value((Y02_19647 + (R3_19649 * 1.1))), add(x12_19648, Value((R3_19649 * 0.16))), Value((Y02_19647 + (R3_19649 * 1.45)))}; invoke(t35448, NM(212), SITE(22812), t35449, uint32_t(4)); }); });
(void)({ const Value t35450 = c2_18573->v; ({ const Value t35451[] = {Value((num(x12_19648) - (R3_19649 * 0.16))), Value((Y02_19647 + (R3_19649 * 1.45)))}; invoke(t35450, NM(165), SITE(22813), t35451, uint32_t(2)); }); });
(void)({ const Value t35452 = c2_18573->v; ({ const Value t35453[] = {Value((num(x12_19648) - (R3_19649 * 0.5))), Value((Y02_19647 + (R3_19649 * 1.1))), Value((num(x12_19648) - (R3_19649 * 0.93))), Value((Y02_19647 + (R3_19649 * 0.36)))}; invoke(t35452, NM(212), SITE(22814), t35453, uint32_t(4)); }); });
(void)f2071(c2_18573);
(void)({ const Value t35454 = c2_18573->v; invoke(t35454, NM(159), SITE(22815), nullptr, uint32_t(0)); });
(void)({ const Value t35455 = c2_18573->v; ({ const Value t35456[] = {x12_19648, Value(Y02_19647), Value((R3_19649 * 0.42)), Value(R3_19649), Value(0.0), Value(0.0), Value(G.TAU33_1691)}; invoke(t35455, NM(160), SITE(22816), t35456, uint32_t(7)); }); });
(void)({ Value t35458 = c2_18573->v; ({ const Value t35457 = f2067(listed({Value(222.0), Value(194.0), Value(104.0)}), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35458, NM(25), t35457, SITE(22817)); t35457; }); });
(void)({ const Value t35459 = c2_18573->v; invoke(t35459, NM(161), SITE(22818), nullptr, uint32_t(0)); });
(void)({ const Value t35460 = c2_18573->v; ({ const Value t35461[] = {x12_19648, Value((Y02_19647 - R3_19649))}; invoke(t35460, NM(166), SITE(22819), t35461, uint32_t(2)); }); });
(void)({ const Value t35462 = c2_18573->v; ({ const Value t35463[] = {x12_19648, Value((Y02_19647 + (R3_19649 * 1.4)))}; invoke(t35462, NM(165), SITE(22820), t35463, uint32_t(2)); }); });
(void)({ const Value t35464 = c2_18573->v; ({ const Value t35465[] = {Value((num(x12_19648) - 1.4)), Value((Y02_19647 + (R3_19649 * 1.75))), Value(2.8), Value(2.0)}; invoke(t35464, NM(214), SITE(22821), t35465, uint32_t(4)); }); });
(void)({ const Value t35466 = c2_18573->v; invoke(t35466, NM(163), SITE(22822), nullptr, uint32_t(0)); });
(void)({ const double t35467 = 1.0; set(c2_18573->v, NM(45), Value(t35467), SITE(22823)); t35467; });
break;
}
}
case 10: {
}
case 11: {
{
if (equal(get(i_19567, NM(85), SITE(22824)), TX(1784))) {
{
(void)({ const Value t35468 = c2_18573->v; invoke(t35468, NM(159), SITE(22825), nullptr, uint32_t(0)); });
(void)f2070(Value((-60.0)), Value(0.0), Value(70.0), Value(16.0), c2_18573, X_19569, m3_19568, y_19570);
(void)f2070(Value(10.0), Value(0.0), Value(45.0), Value(24.0), c2_18573, X_19569, m3_19568, y_19570);
(void)f2070(Value((-30.0)), Value(16.0), Value(16.0), Value(10.0), c2_18573, X_19569, m3_19568, y_19570);
(void)f2071(c2_18573);
for (Walk t35469(listed({listed({Value(62.0), Value(72.0)}), listed({Value(76.0), Value(88.0)})})); t35469.next();) { const Value t35470 = listOf(t35469.now()); Value a2_19653 = element(t35470, 0.0); Value T5_19654 = element(t35470, 1.0);
{
(void)({ const Value t35471 = col_19575; set(c2_18573->v, NM(25), t35471, SITE(22826)); t35471; });
(void)({ const Value t35472 = c2_18573->v; invoke(t35472, NM(159), SITE(22827), nullptr, uint32_t(0)); });
(void)({ const Value t35473 = c2_18573->v; ({ const Value t35474[] = {({ Value t35475 = X_19569->v; add(t35475, Value(((num(a2_19653) - 2.8) * m3_19568))); }), y_19570->v}; invoke(t35473, NM(166), SITE(22828), t35474, uint32_t(2)); }); });
(void)({ const Value t35476 = c2_18573->v; ({ const Value t35477[] = {({ Value t35478 = X_19569->v; add(t35478, Value(((num(a2_19653) - 1.7) * m3_19568))); }), Value(({ Value t35479 = y_19570->v; (num(t35479) - (num(T5_19654) * m3_19568)); }))}; invoke(t35476, NM(165), SITE(22829), t35477, uint32_t(2)); }); });
(void)({ const Value t35480 = c2_18573->v; ({ const Value t35481[] = {({ Value t35482 = X_19569->v; add(t35482, Value((num(add(a2_19653, Value(1.7))) * m3_19568))); }), Value(({ Value t35483 = y_19570->v; (num(t35483) - (num(T5_19654) * m3_19568)); }))}; invoke(t35480, NM(165), SITE(22830), t35481, uint32_t(2)); }); });
(void)({ const Value t35484 = c2_18573->v; ({ const Value t35485[] = {({ Value t35486 = X_19569->v; add(t35486, Value((num(add(a2_19653, Value(2.8))) * m3_19568))); }), y_19570->v}; invoke(t35484, NM(165), SITE(22831), t35485, uint32_t(2)); }); });
(void)f2071(c2_18573);
{ double e_19655 = 0.0;
for (; (e_19655 < 14.0); (e_19655 = (e_19655 + 1.0))) {
{
Value u_19656 = f58(time_18588->v, 0.05, e_19655, Value(14.0), undefined);
(void)({ Value t35495 = c2_18573->v; Value t35496 = ({ Value t35490 = ({ Value t35488 = X_19569->v; add(t35488, Value((num(a2_19653) * m3_19568))); }); add(t35490, Value(({ double t35489 = (num(u_19656) * 46.0); (t35489 * Jsign((num(get(here3_18601->v, NM(319), SITE(22832))) - 0.0))); }))); }); double t35497 = (({ double t35492 = ({ Value t35491 = y_19570->v; (num(t35491) - (num(T5_19654) * m3_19568)); }); (t35492 - (num(u_19656) * 13.0)); }) - 1.0); double t35498 = (1.6 + (num(u_19656) * 7.0)); Value t35499 = ({ const Value t35493[] = {get(L3_18630->v, NM(274), SITE(22833)), G.WHITE8_1702, Value(0.3)}; call(G.mixc2_1629, undefined, t35493, uint32_t(3)); }); double t35500 = ({ double t35494 = (0.55 * (1.0 - num(u_19656))); (t35494 * Jmin(1.0, ((num(u_19656) * 9.0) + 0.4))); }); f66(t35495, t35496, Value(t35497), t35498, t35499, Value(t35500), Value(e_19655)); });
}
} }
(void)f2072(a2_19653, T5_19654, undefined, L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
}
}
{ double e_19657 = 0.0;
for (; (e_19657 < 12.0); (e_19657 = (e_19657 + 1.0)), (void)({ Value t35502 = c2_18573->v; ({ const Value t35501 = f2069(Value((0.8 * (truthy(Jmod(e_19657, 3.0)) ? 1.0 : 0.8))), undefined, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35502, NM(25), t35501, SITE(22834)); t35501; }); })) {
(void)({ const Value t35504 = c2_18573->v; ({ const Value t35505[] = {({ Value t35506 = X_19569->v; add(t35506, Value((((-55.0) + (e_19657 * 9.0)) * m3_19568))); }), Value(({ Value t35507 = y_19570->v; (num(t35507) - ((6.0 + (8.0 * num(f2066(Value(3.0), Value(e_19657), i_19567)))) * m3_19568)); })), Value(1.4), Value(1.2)}; invoke(t35504, NM(44), SITE(22835), t35505, uint32_t(4)); }); });
} }
break;
}
}
double n3_19650 = 22.0; Value q2_19651 = f2237(Value(0.17), Value(m3_19568), undefined, st4_18576, f3_18594); Value win4_19652 = Value(array());
(void)({ const Value t35508 = c2_18573->v; invoke(t35508, NM(159), SITE(22836), nullptr, uint32_t(0)); });
{ double j_19658 = 0.0;
for (; (j_19658 < n3_19650); (j_19658 = (j_19658 + 1.0))) {
{
double a2_19659 = ({ double t35510 = ((j_19658 - (n3_19650 / 2.0)) * 46.0); (t35510 + (num(f2066(Value(1.0), Value(j_19658), i_19567)) * 24.0)); }); double mid5_19660 = (1.0 - (std::fabs((j_19658 - (n3_19650 / 2.0))) / (n3_19650 / 2.0))); double hh_19661 = (({ double t35511 = (14.0 + (26.0 * num(f2066(Value(2.0), Value(j_19658), i_19567)))); (t35511 + (((90.0 * mid5_19660) * mid5_19660) * num(f2066(Value(3.0), Value(j_19658), i_19567)))); }) * num(q2_19651)); double W8_19662 = ((22.0 + (26.0 * num(f2066(Value(4.0), Value(j_19658), i_19567)))) * num(q2_19651));
(void)f2070(Value(a2_19659), Value(0.0), Value(W8_19662), Value(hh_19661), c2_18573, X_19569, m3_19568, y_19570);
{ double e_19663 = 0.0;
for (; (e_19663 < 9.0); (e_19663 = (e_19663 + 1.0))) {
if (less(({ double t35513 = (20.0 + e_19663); f2066(Value(t35513), Value(j_19658), i_19567); }), Value(0.55), 0)) {
(void)({ const Value t35514 = win4_19652; ({ const Value t35515[] = {listed({Value(((a2_19659 + ((W8_19662 * num(({ double t35516 = (30.0 + e_19663); f2066(Value(t35516), Value(j_19658), i_19567); }))) * 0.85)) + 2.0)), Value((hh_19661 * (0.12 + (0.8 * num(({ double t35517 = (40.0 + e_19663); f2066(Value(t35517), Value(j_19658), i_19567); }))))))})}; invoke(t35514, NM(2), SITE(22837), t35515, uint32_t(1)); }); });
}
} }
if ((hh_19661 > (85.0 * num(q2_19651)))) {
(void)f2072(Value((a2_19659 + (W8_19662 / 2.0))), Value((hh_19661 + 2.0)), Value(0.9), L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
}
(void)({ const Value t35518 = col_19575; set(c2_18573->v, NM(25), t35518, SITE(22838)); t35518; });
}
} }
(void)f2071(c2_18573);
{ double e_19664 = 0.0;
for (; (e_19664 < 5.0); (e_19664 = (e_19664 + 1.0))) {
{
(void)({ Value t35524 = c2_18573->v; ({ const Value t35523 = ({ const Value t35520[] = {G.WARM8_1701, Value(((({ Value t35522 = ({ const Value t35521[] = {get(L3_18630->v, NM(352), SITE(22839)), Value(((e_19664 + 0.5) / 5.0)), Value(1.0), Value((-4.0)), Value(0.8)}; call(G.lampAt_1664, undefined, t35521, uint32_t(5)); }); (num(t35522) * (less(hour_18648->v, Value(5.0), 0) ? 0.6 : 1.0)); }) * (1.0 - (0.55 * haze2_19572))) * 0.8))}; call(G.css2_1628, undefined, t35520, uint32_t(2)); }); set(t35524, NM(25), t35523, SITE(22840)); t35523; }); });
{ double j_19665 = e_19664;
for (; ({ double t35526 = j_19665; less(Value(t35526), lengthOf(win4_19652, SITE(22841)), 0); }); (void)(j_19665 = (j_19665 + 5.0))) {
(void)({ const Value t35527 = c2_18573->v; ({ const Value t35528[] = {({ Value t35529 = X_19569->v; add(t35529, Value((num(element(element(win4_19652, j_19665), 0.0)) * m3_19568))); }), Value(({ Value t35530 = y_19570->v; (num(t35530) - (num(element(element(win4_19652, j_19665), 1.0)) * m3_19568)); })), Value(1.1), Value(1.1)}; invoke(t35527, NM(44), SITE(22842), t35528, uint32_t(4)); }); });
} }
}
} }
break;
}
}
case 12: {
{
double gy_19666 = ({ Value t35531 = y_19570->v; Jmin(num(t35531), f2217(Value(6.0), get(i_19567, NM(108), SITE(22843)), yh_18606, H0_18603, f3_18594, dz_18586)); }); double T5_19667 = 34.0; Value tw_19668 = X_19569->v; double ty_19669 = gy_19666;
(void)(y_19570->v = Value(gy_19666));
(void)({ const Value t35532 = soil_19576; set(c2_18573->v, NM(25), t35532, SITE(22844)); t35532; });
(void)({ const Value t35533 = c2_18573->v; invoke(t35533, NM(159), SITE(22845), nullptr, uint32_t(0)); });
(void)({ const Value t35534 = c2_18573->v; ({ const Value t35535[] = {Value((num(X_19569->v) - (95.0 * m3_19568))), add(y_19570->v, Value((7.0 * m3_19568)))}; invoke(t35534, NM(166), SITE(22846), t35535, uint32_t(2)); }); });
(void)({ const Value t35536 = c2_18573->v; ({ const Value t35537[] = {Value((num(X_19569->v) - (40.0 * m3_19568))), Value((num(y_19570->v) - (1.0 * m3_19568))), X_19569->v, y_19570->v}; invoke(t35536, NM(212), SITE(22847), t35537, uint32_t(4)); }); });
(void)({ const Value t35538 = c2_18573->v; ({ const Value t35539[] = {add(X_19569->v, Value((60.0 * m3_19568))), y_19570->v, add(X_19569->v, Value((120.0 * m3_19568))), add(y_19570->v, Value((7.0 * m3_19568)))}; invoke(t35538, NM(212), SITE(22848), t35539, uint32_t(4)); }); });
(void)f2071(c2_18573);
(void)({ const Value t35540 = col_19575; set(c2_18573->v, NM(25), t35540, SITE(22849)); t35540; });
(void)({ const Value t35541 = c2_18573->v; invoke(t35541, NM(159), SITE(22850), nullptr, uint32_t(0)); });
(void)({ const Value t35542 = c2_18573->v; ({ const Value t35543[] = {Value((num(X_19569->v) - (3.6 * m3_19568))), y_19570->v}; invoke(t35542, NM(166), SITE(22851), t35543, uint32_t(2)); }); });
(void)({ const Value t35544 = c2_18573->v; ({ const Value t35545[] = {Value((num(X_19569->v) - (2.2 * m3_19568))), Value((num(y_19570->v) - (T5_19667 * m3_19568)))}; invoke(t35544, NM(165), SITE(22852), t35545, uint32_t(2)); }); });
(void)({ const Value t35546 = c2_18573->v; ({ const Value t35547[] = {add(X_19569->v, Value((2.2 * m3_19568))), Value((num(y_19570->v) - (T5_19667 * m3_19568)))}; invoke(t35546, NM(165), SITE(22853), t35547, uint32_t(2)); }); });
(void)({ const Value t35548 = c2_18573->v; ({ const Value t35549[] = {add(X_19569->v, Value((3.6 * m3_19568))), y_19570->v}; invoke(t35548, NM(165), SITE(22854), t35549, uint32_t(2)); }); });
(void)f2071(c2_18573);
(void)({ Value t35551 = c2_18573->v; ({ const Value t35550 = f2067(listed({Value(176.0), Value(58.0), Value(50.0)}), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35551, NM(25), t35550, SITE(22855)); t35550; }); });
(void)({ const Value t35552 = c2_18573->v; invoke(t35552, NM(159), SITE(22856), nullptr, uint32_t(0)); });
for (Walk t35553(listed({Value(0.24), Value(0.62)})); t35553.next();) { Value u_19670 = t35553.now();
{
double a2_19671 = (3.6 - (1.4 * num(u_19670))); double b_19672 = (3.6 - (1.4 * num(add(u_19670, Value(0.19)))));
(void)({ const Value t35554 = c2_18573->v; ({ const Value t35555[] = {Value((num(X_19569->v) - (a2_19671 * m3_19568))), Value(({ Value t35556 = y_19570->v; (num(t35556) - ((T5_19667 * num(u_19670)) * m3_19568)); }))}; invoke(t35554, NM(166), SITE(22857), t35555, uint32_t(2)); }); });
(void)({ const Value t35557 = c2_18573->v; ({ const Value t35558[] = {Value((num(X_19569->v) - (b_19672 * m3_19568))), Value(({ Value t35559 = y_19570->v; (num(t35559) - ((T5_19667 * num(add(u_19670, Value(0.19)))) * m3_19568)); }))}; invoke(t35557, NM(165), SITE(22858), t35558, uint32_t(2)); }); });
(void)({ const Value t35560 = c2_18573->v; ({ const Value t35561[] = {add(X_19569->v, Value((b_19672 * m3_19568))), Value(({ Value t35562 = y_19570->v; (num(t35562) - ((T5_19667 * num(add(u_19670, Value(0.19)))) * m3_19568)); }))}; invoke(t35560, NM(165), SITE(22859), t35561, uint32_t(2)); }); });
(void)({ const Value t35563 = c2_18573->v; ({ const Value t35564[] = {add(X_19569->v, Value((a2_19671 * m3_19568))), Value(({ Value t35565 = y_19570->v; (num(t35565) - ((T5_19667 * num(u_19670)) * m3_19568)); }))}; invoke(t35563, NM(165), SITE(22860), t35564, uint32_t(2)); }); });
}
}
(void)({ const Value t35566 = c2_18573->v; invoke(t35566, NM(161), SITE(22861), nullptr, uint32_t(0)); });
(void)({ const Value t35567 = c2_18573->v; invoke(t35567, NM(159), SITE(22862), nullptr, uint32_t(0)); });
(void)f2070(Value((-1.8)), Value(T5_19667), Value(3.6), Value(3.6), c2_18573, X_19569, m3_19568, y_19570);
(void)f2070(Value(5.0), Value(0.0), Value(12.0), Value(5.0), c2_18573, X_19569, m3_19568, y_19570);
(void)f2071(c2_18573);
if (less(get(L3_18630->v, NM(203), SITE(22863)), Value(0.02), 1)) {
{
Value a2_19673 = ({ double t35568 = ((num(time_18588->v) * G.TAU33_1691) / 10.0); add(Value(t35568), get(i_19567, NM(106), SITE(22864))); }); double A4_19674 = ({ Value t35570 = ({ const Value t35569[] = {get(L3_18630->v, NM(352), SITE(22865)), Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; call(G.lampAt_1664, undefined, t35569, uint32_t(5)); }); (num(t35570) * (1.0 - (0.3 * num(get(here3_18601->v, NM(186), SITE(22866)))))); });
for (Walk t35571(listed({Value(0.0), Value(M_PI)})); t35571.next();) { Value q2_19676 = t35571.now();
{
double reach7_19677 = std::cos(num(add(a2_19673, q2_19676))); double len3_19678 = (((190.0 * std::fabs(reach7_19677)) * num(k_18593->v)) / 6.0); double to_19679 = std::sin(num(add(a2_19673, q2_19676)));
Value gg_19680 = ({ const Value t35572 = c2_18573->v; ({ const Value t35573[] = {tw_19668, Value(0.0), add(tw_19668, Value((Jsign(reach7_19677) * Jmax(8.0, len3_19678)))), Value(0.0)}; invoke(t35572, NM(265), SITE(22867), t35573, uint32_t(4)); }); });
(void)({ const Value t35574 = gg_19680; ({ const Value t35575[] = {Value(0.0), ({ const Value t35576[] = {G.LAMP2_1704, Value(((A4_19674 * (0.1 + (0.62 * (1.0 - std::exp((((-3.912) / Jmax(60.0, num(get(here3_18601->v, NM(184), SITE(22868))))) * 900.0)))))) * (1.0 - (0.6 * std::fabs(to_19679)))))}; call(G.css2_1628, undefined, t35576, uint32_t(2)); })}; invoke(t35574, NM(43), SITE(22869), t35575, uint32_t(2)); }); });
(void)({ const Value t35577 = gg_19680; ({ const Value t35578[] = {Value(1.0), ({ const Value t35579[] = {G.LAMP2_1704, Value(0.0)}; call(G.css2_1628, undefined, t35579, uint32_t(2)); })}; invoke(t35577, NM(43), SITE(22870), t35578, uint32_t(2)); }); });
(void)({ const Value t35580 = gg_19680; set(c2_18573->v, NM(25), t35580, SITE(22871)); t35580; });
(void)({ const Value t35581 = c2_18573->v; invoke(t35581, NM(159), SITE(22872), nullptr, uint32_t(0)); });
(void)({ const Value t35582 = c2_18573->v; ({ const Value t35583[] = {tw_19668, Value((ty_19669 - ((T5_19667 + 1.8) * m3_19568)))}; invoke(t35582, NM(166), SITE(22873), t35583, uint32_t(2)); }); });
(void)({ const Value t35584 = c2_18573->v; ({ const Value t35585[] = {add(tw_19668, Value((Jsign(reach7_19677) * len3_19678))), Value((((ty_19669 - ((T5_19667 + 1.8) * m3_19568)) - 5.0) - (to_19679 * 3.0)))}; invoke(t35584, NM(165), SITE(22874), t35585, uint32_t(2)); }); });
(void)({ const Value t35586 = c2_18573->v; ({ const Value t35587[] = {add(tw_19668, Value((Jsign(reach7_19677) * len3_19678))), Value((((ty_19669 - ((T5_19667 + 1.8) * m3_19568)) + 5.0) - (to_19679 * 3.0)))}; invoke(t35586, NM(165), SITE(22875), t35587, uint32_t(2)); }); });
(void)({ const Value t35588 = c2_18573->v; invoke(t35588, NM(161), SITE(22876), nullptr, uint32_t(0)); });
}
}
double flash4_19675 = (Jpow(Jmax(0.0, std::sin(num(a2_19673))), 24.0) + Jpow(Jmax(0.0, (-std::sin(num(a2_19673)))), 24.0));
(void)({ Value t35591 = c2_18573->v; ({ const Value t35590 = ({ const Value t35589[] = {G.LAMP2_1704, Value((A4_19674 * (0.45 + (0.55 * flash4_19675))))}; call(G.css2_1628, undefined, t35589, uint32_t(2)); }); set(t35591, NM(25), t35590, SITE(22877)); t35590; }); });
(void)({ const Value t35592 = c2_18573->v; invoke(t35592, NM(159), SITE(22878), nullptr, uint32_t(0)); });
(void)({ const Value t35593 = c2_18573->v; ({ const Value t35594[] = {tw_19668, Value((ty_19669 - ((T5_19667 + 1.8) * m3_19568))), Value((1.4 + (2.4 * flash4_19675))), Value(0.0), Value(G.TAU33_1691)}; invoke(t35593, NM(175), SITE(22879), t35594, uint32_t(5)); }); });
(void)({ const Value t35595 = c2_18573->v; invoke(t35595, NM(161), SITE(22880), nullptr, uint32_t(0)); });
}
}
break;
}
}
case 13: {
{
double u_19681 = ((less(f2066(Value(1.0), undefined, i_19567), Value(0.5), 0) ? 1.0 : (-1.0)) * 7.0); Value x12_19682 = ({ Value t35597 = ({ Value t35596 = get(i_19567, NM(77), SITE(22881)); add(t35596, Value(((Jmod(num(time_18588->v), 3600.0) * u_19681) * 0.5))); }); f2216(t35597, get(i_19567, NM(108), SITE(22882)), carX_18604, s2_18596, f3_18594, dz_18586); }); double W8_19683 = Jmax((210.0 * m3_19568), 13.0); double y02_19684 = f2217(Value(0.0), get(i_19567, NM(108), SITE(22883)), yh_18606, H0_18603, f3_18594, dz_18586); double d_19685 = Jsign(u_19681); double q2_19686 = (W8_19683 / 210.0);
if (less(Value(y02_19684), bot_18607->v, 1)) {
break;
}
(void)(X_19569->v = x12_19682);
(void)({ const Value t35598 = c2_18573->v; invoke(t35598, NM(159), SITE(22884), nullptr, uint32_t(0)); });
(void)({ const Value t35599 = c2_18573->v; ({ const Value t35600[] = {Value((num(X_19569->v) - ((d_19685 * W8_19683) / 2.0))), Value(y02_19684)}; invoke(t35599, NM(166), SITE(22885), t35600, uint32_t(2)); }); });
(void)({ const Value t35601 = c2_18573->v; ({ const Value t35602[] = {Value((num(X_19569->v) - ((d_19685 * W8_19683) * 0.53))), Value((y02_19684 - (14.0 * q2_19686)))}; invoke(t35601, NM(165), SITE(22886), t35602, uint32_t(2)); }); });
(void)({ const Value t35603 = c2_18573->v; ({ const Value t35604[] = {add(X_19569->v, Value(((d_19685 * W8_19683) * 0.56))), Value((y02_19684 - (16.0 * q2_19686)))}; invoke(t35603, NM(165), SITE(22887), t35604, uint32_t(2)); }); });
(void)({ const Value t35605 = c2_18573->v; ({ const Value t35606[] = {add(X_19569->v, Value(((d_19685 * W8_19683) / 2.0))), Value(y02_19684)}; invoke(t35605, NM(165), SITE(22888), t35606, uint32_t(2)); }); });
(void)({ const Value t35607 = c2_18573->v; invoke(t35607, NM(164), SITE(22889), nullptr, uint32_t(0)); });
(void)f2071(c2_18573);
(void)({ Value t35609 = c2_18573->v; ({ const Value t35608 = f2067(listed({Value(204.0), Value(204.0), Value(196.0)}), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35609, NM(25), t35608, SITE(22890)); t35608; }); });
(void)({ const Value t35610 = c2_18573->v; invoke(t35610, NM(159), SITE(22891), nullptr, uint32_t(0)); });
(void)({ const Value t35611 = c2_18573->v; ({ const Value t35612[] = {Value(({ double t35613 = (num(X_19569->v) - ((d_19685 * W8_19683) * 0.47)); Jmin(t35613, (num(X_19569->v) - ((d_19685 * W8_19683) * 0.36))); })), Value((y02_19684 - (38.0 * q2_19686))), Value((W8_19683 * 0.11)), Value((24.0 * q2_19686))}; invoke(t35611, NM(214), SITE(22892), t35612, uint32_t(4)); }); });
if (less(f2066(Value(2.0), undefined, i_19567), Value(0.6), 0)) {
{ double e_19687 = 0.0;
for (; (e_19687 < 6.0); (e_19687 = (e_19687 + 1.0))) {
(void)({ const Value t35615 = c2_18573->v; ({ const Value t35616[] = {Value((num(({ Value t35617 = X_19569->v; add(t35617, Value(((d_19685 * W8_19683) * ((-0.3) + (e_19687 * 0.125))))); })) - (W8_19683 * 0.05))), Value((y02_19684 - ((22.0 + (9.0 * num(f2066(Value(3.0), Value(e_19687), i_19567)))) * q2_19686))), Value((W8_19683 * 0.1)), Value(((8.0 + (9.0 * num(f2066(Value(3.0), Value(e_19687), i_19567)))) * q2_19686))}; invoke(t35615, NM(214), SITE(22893), t35616, uint32_t(4)); }); });
} }
}
(void)f2071(c2_18573);
(void)({ Value t35619 = c2_18573->v; ({ const Value t35618 = f2069(Value(0.9), undefined, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35619, NM(25), t35618, SITE(22894)); t35618; }); });
(void)({ const Value t35620 = c2_18573->v; ({ const Value t35621[] = {Value((num(X_19569->v) - ((d_19685 * W8_19683) * 0.43))), Value((y02_19684 - (33.0 * q2_19686))), Value(1.4), Value(1.2)}; invoke(t35620, NM(44), SITE(22895), t35621, uint32_t(4)); }); });
(void)({ Value t35624 = c2_18573->v; ({ const Value t35623 = ({ const Value t35622[] = {G.WHITE8_1702, Value((num(get(L3_18630->v, NM(326), SITE(22896))) * 0.8))}; call(G.css2_1628, undefined, t35622, uint32_t(2)); }); set(t35624, NM(25), t35623, SITE(22897)); t35623; }); });
(void)({ const Value t35625 = c2_18573->v; ({ const Value t35626[] = {add(X_19569->v, Value(((d_19685 * W8_19683) * 0.46))), Value((y02_19684 - (30.0 * q2_19686))), Value(1.2), Value(1.2)}; invoke(t35625, NM(44), SITE(22898), t35626, uint32_t(4)); }); });
break;
}
}
case 14: {
{
(void)(y_19570->v = Value(f2217(Value(3.0), get(i_19567, NM(108), SITE(22899)), yh_18606, H0_18603, f3_18594, dz_18586)));
(void)({ const double t35627 = Jmax(1.0, (1.5 * m3_19568)); set(c2_18573->v, NM(162), Value(t35627), SITE(22900)); t35627; });
(void)({ Value t35629 = c2_18573->v; ({ const Value t35628 = f2067(listed({Value(96.0), Value(128.0), Value(150.0)}), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35629, NM(158), t35628, SITE(22901)); t35628; }); });
(void)({ const Value t35630 = c2_18573->v; invoke(t35630, NM(159), SITE(22902), nullptr, uint32_t(0)); });
(void)f2070(Value((-160.0)), Value((-3.0)), Value(330.0), Value(4.0), c2_18573, X_19569, m3_19568, y_19570);
(void)f2071(c2_18573);
for (Walk t35631(listed({Value((-110.0)), Value((-40.0)), Value(45.0), Value(110.0)})); t35631.next();) { Value a2_19688 = t35631.now();
{
double up6_19689 = (less(f2066(Value(1.0), add(a2_19688, Value(200.0)), i_19567), Value(0.4), 0) ? 1.0 : 0.0);
(void)({ const Value t35632 = c2_18573->v; invoke(t35632, NM(159), SITE(22903), nullptr, uint32_t(0)); });
(void)({ const Value t35633 = c2_18573->v; ({ const Value t35634[] = {({ Value t35635 = X_19569->v; add(t35635, Value(((num(a2_19688) - 9.0) * m3_19568))); }), y_19570->v}; invoke(t35633, NM(166), SITE(22904), t35634, uint32_t(2)); }); });
(void)({ const Value t35636 = c2_18573->v; ({ const Value t35637[] = {({ Value t35638 = X_19569->v; add(t35638, Value(((num(a2_19688) - 7.0) * m3_19568))); }), Value((num(y_19570->v) - (42.0 * m3_19568)))}; invoke(t35636, NM(165), SITE(22905), t35637, uint32_t(2)); }); });
(void)({ const Value t35639 = c2_18573->v; ({ const Value t35640[] = {({ Value t35641 = X_19569->v; add(t35641, Value((num(add(a2_19688, Value(9.0))) * m3_19568))); }), Value((num(y_19570->v) - (42.0 * m3_19568)))}; invoke(t35639, NM(165), SITE(22906), t35640, uint32_t(2)); }); });
(void)({ const Value t35642 = c2_18573->v; ({ const Value t35643[] = {({ Value t35644 = X_19569->v; add(t35644, Value((num(add(a2_19688, Value(11.0))) * m3_19568))); }), y_19570->v}; invoke(t35642, NM(165), SITE(22907), t35643, uint32_t(2)); }); });
(void)({ const Value t35645 = c2_18573->v; ({ const Value t35646[] = {({ Value t35647 = X_19569->v; add(t35647, Value(((num(a2_19688) - 30.0) * m3_19568))); }), Value((num(y_19570->v) - (42.0 * m3_19568)))}; invoke(t35645, NM(166), SITE(22908), t35646, uint32_t(2)); }); });
(void)({ const Value t35648 = c2_18573->v; ({ const Value t35649[] = {({ Value t35650 = X_19569->v; add(t35650, Value((num(add(a2_19688, Value(9.0))) * m3_19568))); }), Value((num(y_19570->v) - (42.0 * m3_19568)))}; invoke(t35648, NM(165), SITE(22909), t35649, uint32_t(2)); }); });
(void)({ const Value t35651 = c2_18573->v; ({ const Value t35652[] = {({ Value t35653 = X_19569->v; add(t35653, Value((num(add(a2_19688, Value((truthy(up6_19689) ? 26.0 : 58.0)))) * m3_19568))); }), Value((num(y_19570->v) - ((truthy(up6_19689) ? 88.0 : 42.0) * m3_19568)))}; invoke(t35651, NM(165), SITE(22910), t35652, uint32_t(2)); }); });
(void)({ const Value t35654 = c2_18573->v; ({ const Value t35655[] = {({ Value t35656 = X_19569->v; add(t35656, Value((num(add(a2_19688, Value(1.0))) * m3_19568))); }), Value((num(y_19570->v) - (42.0 * m3_19568)))}; invoke(t35654, NM(166), SITE(22911), t35655, uint32_t(2)); }); });
(void)({ const Value t35657 = c2_18573->v; ({ const Value t35658[] = {({ Value t35659 = X_19569->v; add(t35659, Value((num(add(a2_19688, Value(3.0))) * m3_19568))); }), Value((num(y_19570->v) - (62.0 * m3_19568)))}; invoke(t35657, NM(165), SITE(22912), t35658, uint32_t(2)); }); });
(void)({ const Value t35660 = c2_18573->v; ({ const Value t35661[] = {({ Value t35662 = X_19569->v; add(t35662, Value((num(add(a2_19688, Value((truthy(up6_19689) ? 20.0 : 40.0)))) * m3_19568))); }), Value((num(y_19570->v) - ((truthy(up6_19689) ? 72.0 : 42.0) * m3_19568)))}; invoke(t35660, NM(165), SITE(22913), t35661, uint32_t(2)); }); });
(void)({ const Value t35663 = c2_18573->v; invoke(t35663, NM(163), SITE(22914), nullptr, uint32_t(0)); });
(void)f2072(add(a2_19688, Value(3.0)), Value(63.0), Value(0.8), L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
}
}
(void)({ Value t35665 = c2_18573->v; ({ const Value t35664 = f2069(Value(0.85), undefined, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35665, NM(25), t35664, SITE(22915)); t35664; }); });
{ double e_19690 = 0.0;
for (; (e_19690 < 16.0); (e_19690 = (e_19690 + 1.0))) {
(void)({ const Value t35667 = c2_18573->v; ({ const Value t35668[] = {({ Value t35669 = X_19569->v; add(t35669, Value((((-150.0) + (e_19690 * 20.0)) * m3_19568))); }), Value(({ Value t35670 = y_19570->v; (num(t35670) - ((4.0 + (9.0 * num(f2066(Value(5.0), Value(e_19690), i_19567)))) * m3_19568)); })), Value(1.3), Value(1.2)}; invoke(t35667, NM(44), SITE(22916), t35668, uint32_t(4)); }); });
} }
break;
}
}
case 15: {
{
Value M0_19691 = listed({Value((num(X_19569->v) - (130.0 * m3_19568))), Value((num(y_19570->v) - (20.0 * m3_19568)))}); double gy_19692 = ({ Value t35673 = ({ const Value t35671 = land_18591->v; ({ const Value t35672[] = {add(get(i_19567, NM(77), SITE(22917)), Value(190.0)), get(i_19567, NM(108), SITE(22918))}; invoke(t35671, NM(53), SITE(22919), t35672, uint32_t(2)); }); }); f2217(t35673, get(i_19567, NM(108), SITE(22920)), yh_18606, H0_18603, f3_18594, dz_18586); }); Value M1_19693 = listed({add(X_19569->v, Value((190.0 * m3_19568))), Value(Jmin((gy_19692 - (46.0 * m3_19568)), (num(y_19570->v) - (60.0 * m3_19568))))}); Value M22_19694 = listed({add(X_19569->v, Value((520.0 * m3_19568))), Value((num(element(M1_19693, 1.0)) - (250.0 * m3_19568)))}); Value ga0_19696 = get(c2_18573->v, NM(45), SITE(22921));
(void)({ const Value t35674 = c2_18573->v; invoke(t35674, NM(159), SITE(22922), nullptr, uint32_t(0)); });
for (Walk t35675(listed({Value((-3.4)), Value(3.4)})); t35675.next();) { Value e_19703 = t35675.now();
{
(void)({ const Value t35676 = c2_18573->v; ({ const Value t35677[] = {({ Value t35678 = element(M1_19693, 0.0); add(t35678, Value((num(e_19703) * m3_19568))); }), Value((gy_19692 + (2.0 * m3_19568)))}; invoke(t35676, NM(166), SITE(22923), t35677, uint32_t(2)); }); });
(void)({ const Value t35679 = c2_18573->v; ({ const Value t35680[] = {add(element(M1_19693, 0.0), Value(((Jsign(num(e_19703)) * 0.9) * m3_19568))), Value((num(element(M1_19693, 1.0)) - (2.0 * m3_19568)))}; invoke(t35679, NM(165), SITE(22924), t35680, uint32_t(2)); }); });
}
}
{ double e_19704 = 0.0;
for (; (e_19704 < 5.0); (e_19704 = (e_19704 + 1.0))) {
{
double k0_19707 = (e_19704 / 5.0); double k1_19708 = ((e_19704 + 1.0) / 5.0);
(void)({ const Value t35682 = c2_18573->v; ({ const Value t35683[] = {Value(({ Value t35684 = element(M1_19693, 0.0); (num(t35684) - f2076(k0_19707, m3_19568)); })), Value(f2077(k0_19707, gy_19692, M1_19693))}; invoke(t35682, NM(166), SITE(22925), t35683, uint32_t(2)); }); });
(void)({ const Value t35685 = c2_18573->v; ({ const Value t35686[] = {({ Value t35687 = element(M1_19693, 0.0); add(t35687, Value(f2076(k1_19708, m3_19568))); }), Value(f2077(k1_19708, gy_19692, M1_19693))}; invoke(t35685, NM(165), SITE(22926), t35686, uint32_t(2)); }); });
(void)({ const Value t35688 = c2_18573->v; ({ const Value t35689[] = {({ Value t35690 = element(M1_19693, 0.0); add(t35690, Value(f2076(k0_19707, m3_19568))); }), Value(f2077(k0_19707, gy_19692, M1_19693))}; invoke(t35688, NM(166), SITE(22927), t35689, uint32_t(2)); }); });
(void)({ const Value t35691 = c2_18573->v; ({ const Value t35692[] = {Value(({ Value t35693 = element(M1_19693, 0.0); (num(t35693) - f2076(k1_19708, m3_19568)); })), Value(f2077(k1_19708, gy_19692, M1_19693))}; invoke(t35691, NM(165), SITE(22928), t35692, uint32_t(2)); }); });
}
} }
(void)({ const Value t35694 = c2_18573->v; ({ const Value t35695[] = {Value((num(element(M1_19693, 0.0)) - (4.0 * m3_19568))), element(M1_19693, 1.0)}; invoke(t35694, NM(166), SITE(22929), t35695, uint32_t(2)); }); });
(void)({ const Value t35696 = c2_18573->v; ({ const Value t35697[] = {add(element(M1_19693, 0.0), Value((4.0 * m3_19568))), element(M1_19693, 1.0)}; invoke(t35696, NM(165), SITE(22930), t35697, uint32_t(2)); }); });
(void)({ const Value t35698 = c2_18573->v; invoke(t35698, NM(163), SITE(22931), nullptr, uint32_t(0)); });
(void)({ const Value t35699 = c2_18573->v; invoke(t35699, NM(159), SITE(22932), nullptr, uint32_t(0)); });
{ double e_19711 = 0.0;
for (; (e_19711 <= 10.0); (e_19711 = (e_19711 + 1.0))) {
(void)({ const Value t35701 = c2_18573->v; ({ Arr* t35702 = array(1); spread(t35702, f2075(M0_19691, M1_19693, 12.0, (e_19711 / 10.0), m3_19568)); const Value t35702r = invoke(t35701, NM(165), SITE(22933), t35702->a, uint32_t(t35702->n)); keep(t35702); t35702r; }); });
} }
(void)({ const Value t35703 = c2_18573->v; invoke(t35703, NM(163), SITE(22934), nullptr, uint32_t(0)); });
{ double e_19712 = 0.0;
for (; (e_19712 < 12.0); (e_19712 = (e_19712 + 1.0))) {
{
(void)({ Value t35706 = c2_18573->v; ({ const double t35705 = (num(ga0_19696) * (1.0 - ((e_19712 + 0.5) / 12.0))); set(t35706, NM(45), Value(t35705), SITE(22935)); t35705; }); });
(void)({ const Value t35707 = c2_18573->v; invoke(t35707, NM(159), SITE(22936), nullptr, uint32_t(0)); });
(void)({ const Value t35708 = c2_18573->v; ({ Arr* t35709 = array(1); spread(t35709, f2075(M1_19693, M22_19694, 20.0, (e_19712 / 12.0), m3_19568)); const Value t35709r = invoke(t35708, NM(166), SITE(22937), t35709->a, uint32_t(t35709->n)); keep(t35709); t35709r; }); });
(void)({ const Value t35710 = c2_18573->v; ({ Arr* t35711 = array(1); spread(t35711, f2075(M1_19693, M22_19694, 20.0, ((e_19712 + 1.0) / 12.0), m3_19568)); const Value t35711r = invoke(t35710, NM(165), SITE(22938), t35711->a, uint32_t(t35711->n)); keep(t35711); t35711r; }); });
(void)({ const Value t35712 = c2_18573->v; invoke(t35712, NM(163), SITE(22939), nullptr, uint32_t(0)); });
}
} }
for (Walk t35713(listed({Value(0.0), Value(0.5)})); t35713.next();) { Value p_19713 = t35713.now();
{
double u_19714 = std::fabs(((Jmod(num(add(Value((num(time_18588->v) / 240.0)), p_19713)), 1.0) * 2.0) - 1.0)); const Value t35714 = listOf(((u_19714 < 0.5) ? f2075(M0_19691, M1_19693, 12.0, (u_19714 * 2.0), m3_19568) : f2075(M1_19693, M22_19694, 20.0, ((u_19714 * 2.0) - 1.0), m3_19568))); Value gx_19715 = element(t35714, 0.0); Value g1_19716 = element(t35714, 1.0);
(void)({ Value t35717 = c2_18573->v; ({ const double t35716 = (num(ga0_19696) * (1.0 - num(({ const Value t35715[] = {Value(u_19714), Value(0.5), Value(0.9)}; call(G.ease_225, undefined, t35715, uint32_t(3)); })))); set(t35717, NM(45), Value(t35716), SITE(22940)); t35716; }); });
if (less(get(c2_18573->v, NM(45), SITE(22941)), Value(0.03), 0)) {
continue;
}
(void)({ const Value t35718 = col_19575; set(c2_18573->v, NM(25), t35718, SITE(22942)); t35718; });
(void)({ const Value t35719 = c2_18573->v; invoke(t35719, NM(159), SITE(22943), nullptr, uint32_t(0)); });
(void)({ const Value t35720 = c2_18573->v; ({ const Value t35721[] = {gx_19715, g1_19716}; invoke(t35720, NM(166), SITE(22944), t35721, uint32_t(2)); }); });
(void)({ const Value t35722 = c2_18573->v; ({ const Value t35723[] = {gx_19715, add(g1_19716, Value(4.0))}; invoke(t35722, NM(165), SITE(22945), t35723, uint32_t(2)); }); });
(void)({ const Value t35724 = c2_18573->v; ({ const Value t35725[] = {Value((num(gx_19715) - 3.0)), add(g1_19716, Value(4.0)), Value(6.0), Value(4.0)}; invoke(t35724, NM(214), SITE(22946), t35725, uint32_t(4)); }); });
(void)f2071(c2_18573);
(void)({ Value t35727 = c2_18573->v; ({ const Value t35726 = f2069(Value(0.9), undefined, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35727, NM(25), t35726, SITE(22947)); t35726; }); });
(void)({ const Value t35728 = c2_18573->v; ({ const Value t35729[] = {Value((num(gx_19715) - 2.0)), add(g1_19716, Value(5.0)), Value(4.0), Value(1.4)}; invoke(t35728, NM(44), SITE(22948), t35729, uint32_t(4)); }); });
}
}
(void)({ const Value t35730 = ga0_19696; set(c2_18573->v, NM(45), t35730, SITE(22949)); t35730; });
{
double yb_19717 = (({ double t35734 = ({ Value t35733 = ({ const Value t35731 = land_18591->v; ({ const Value t35732[] = {Value((num(get(i_19567, NM(77), SITE(22950))) - 131.0)), get(i_19567, NM(108), SITE(22951))}; invoke(t35731, NM(53), SITE(22952), t35732, uint32_t(2)); }); }); f2217(t35733, get(i_19567, NM(108), SITE(22953)), yh_18606, H0_18603, f3_18594, dz_18586); }); (t35734 - num(y_19570->v)); }) + 2.0);
(void)({ const Value t35735 = c2_18573->v; invoke(t35735, NM(159), SITE(22954), nullptr, uint32_t(0)); });
(void)({ Value t35737 = c2_18573->v; ({ const Value t35736 = f2067(listed({Value(170.0), Value(164.0), Value(152.0)}), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35737, NM(25), t35736, SITE(22955)); t35736; }); });
(void)f2070(Value((-142.0)), Value(((-yb_19717) / m3_19568)), Value(24.0), Value((17.0 + (yb_19717 / m3_19568))), c2_18573, X_19569, m3_19568, y_19570);
(void)f2071(c2_18573);
(void)({ const Value t35738 = c2_18573->v; invoke(t35738, NM(159), SITE(22956), nullptr, uint32_t(0)); });
(void)({ const Value t35739 = c2_18573->v; ({ const Value t35740[] = {Value((num(X_19569->v) - (145.0 * m3_19568))), Value((num(y_19570->v) - (17.0 * m3_19568)))}; invoke(t35739, NM(166), SITE(22957), t35740, uint32_t(2)); }); });
(void)({ const Value t35741 = c2_18573->v; ({ const Value t35742[] = {Value((num(X_19569->v) - (139.0 * m3_19568))), Value((num(y_19570->v) - (24.0 * m3_19568)))}; invoke(t35741, NM(165), SITE(22958), t35742, uint32_t(2)); }); });
(void)({ const Value t35743 = c2_18573->v; ({ const Value t35744[] = {Value((num(X_19569->v) - (115.0 * m3_19568))), Value((num(y_19570->v) - (21.0 * m3_19568)))}; invoke(t35743, NM(165), SITE(22959), t35744, uint32_t(2)); }); });
(void)({ const Value t35745 = c2_18573->v; ({ const Value t35746[] = {Value((num(X_19569->v) - (115.0 * m3_19568))), Value((num(y_19570->v) - (17.0 * m3_19568)))}; invoke(t35745, NM(165), SITE(22960), t35746, uint32_t(2)); }); });
(void)({ Value t35748 = c2_18573->v; ({ const Value t35747 = f2067(get(G.MAT_1707, NM(1427), SITE(22961)), undefined, tone3_18672, i_19567, L3_18630, ground5_18665, airy2_18670, st4_18576, here3_18601); set(t35748, NM(25), t35747, SITE(22962)); t35747; }); });
(void)f2071(c2_18573);
(void)({ Value t35750 = c2_18573->v; ({ const Value t35749 = f2069(Value(0.8), undefined, L3_18630, r_19571, win3_18652, haze2_19572, i_19567); set(t35750, NM(25), t35749, SITE(22963)); t35749; }); });
{ double e_19718 = 0.0;
for (; (e_19718 < 4.0); (e_19718 = (e_19718 + 1.0))) {
(void)({ const Value t35752 = c2_18573->v; ({ const Value t35753[] = {Value(({ Value t35754 = X_19569->v; (num(t35754) - ((138.0 - (e_19718 * 5.0)) * m3_19568)); })), Value((num(y_19570->v) - (8.0 * m3_19568))), Value((2.6 * m3_19568)), Value((2.4 * m3_19568))}; invoke(t35752, NM(44), SITE(22964), t35753, uint32_t(4)); }); });
} }
}
break;
}
}
case 16: {
{
double W8_19719 = (260.0 + (420.0 * num(f2066(Value(1.0), undefined, i_19567)))); double T5_19720 = ({ double t35755 = (150.0 + (130.0 * num(f2066(Value(2.0), undefined, i_19567)))); (t35755 * (less(f2066(Value(3.0), undefined, i_19567), Value(0.5), 0) ? 1.0 : 0.8)); }); Value l_19721 = listed({listed({Value((-1.5)), Value((-0.05))}), listed({Value((-1.0)), Value(0.3)}), listed({Value((-0.86)), Value(0.42)}), listed({Value((-0.8)), Value(0.92)}), listed({Value((-0.55)), Value(1.0)}), listed({Value((-0.1)), Value(0.97)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.62), Value(0.96)}), listed({Value(0.7), Value(0.62)}), listed({Value(0.8), Value(0.55)}), listed({Value(0.86), Value(0.36)}), listed({Value(1.1), Value(0.22)}), listed({Value(1.6), Value((-0.05))})});
(void)({ const Value t35756 = c2_18573->v; invoke(t35756, NM(159), SITE(22965), nullptr, uint32_t(0)); });
(void)({ const Value t35757 = l_19721; ({ const Value t35758[] = {Value(function(w2078, "", 2, {Value(reinterpret_cast<uint64_t>(c2_18573), 0), Value(reinterpret_cast<uint64_t>(X_19569), 0), Value(W8_19719), Value(m3_19568), Value(reinterpret_cast<uint64_t>(y_19570), 0), Value(T5_19720)}, 2))}; invoke(t35757, NM(21), SITE(22966), t35758, uint32_t(1)); }); });
(void)f2071(c2_18573);
(void)({ const Value t35759 = c2_18573->v; invoke(t35759, NM(31), SITE(22967), nullptr, uint32_t(0)); });
(void)({ const double t35760 = 0.4; set(c2_18573->v, NM(45), Value(t35760), SITE(22968)); t35760; });
(void)({ const Value t35761 = c2_18573->v; invoke(t35761, NM(159), SITE(22969), nullptr, uint32_t(0)); });
(void)({ const Value t35762 = c2_18573->v; ({ const Value t35763[] = {Value((num(X_19569->v) - (((0.8 * W8_19719) * 0.5) * m3_19568))), Value((num(y_19570->v) - ((0.8 * T5_19720) * m3_19568)))}; invoke(t35762, NM(166), SITE(22970), t35763, uint32_t(2)); }); });
(void)({ const Value t35764 = c2_18573->v; ({ const Value t35765[] = {add(X_19569->v, Value((((0.66 * W8_19719) * 0.5) * m3_19568))), Value((num(y_19570->v) - ((0.79 * T5_19720) * m3_19568)))}; invoke(t35764, NM(165), SITE(22971), t35765, uint32_t(2)); }); });
{ double e_19725 = 0.0;
for (; (e_19725 < 7.0); (e_19725 = (e_19725 + 1.0))) {
{
double a2_19726 = ((-0.7) + (1.3 * num(f2066(Value(5.0), Value(e_19725), i_19567))));
(void)({ const Value t35767 = c2_18573->v; ({ const Value t35768[] = {add(X_19569->v, Value((((a2_19726 * W8_19719) * 0.5) * m3_19568))), Value((num(y_19570->v) - ((0.78 * T5_19720) * m3_19568)))}; invoke(t35767, NM(166), SITE(22972), t35768, uint32_t(2)); }); });
(void)({ const Value t35769 = c2_18573->v; ({ const Value t35770[] = {add(X_19569->v, Value((((a2_19726 * W8_19719) * 0.5) * m3_19568))), Value(({ Value t35771 = y_19570->v; (num(t35771) - (((0.45 + (0.15 * num(f2066(Value(6.0), Value(e_19725), i_19567)))) * T5_19720) * m3_19568)); }))}; invoke(t35769, NM(165), SITE(22973), t35770, uint32_t(2)); }); });
}
} }
(void)({ const Value t35772 = c2_18573->v; invoke(t35772, NM(163), SITE(22974), nullptr, uint32_t(0)); });
(void)({ const Value t35773 = c2_18573->v; invoke(t35773, NM(38), SITE(22975), nullptr, uint32_t(0)); });
break;
}
}
case 17: {
{
{ double j_19727 = 0.0;
for (; (j_19727 < 4.0); (j_19727 = (j_19727 + 1.0))) {
{
double a2_19728 = ((j_19727 - 1.5) * 70.0); double R3_19729 = (12.5 * m3_19568);
(void)({ const Value t35775 = c2_18573->v; invoke(t35775, NM(159), SITE(22976), nullptr, uint32_t(0)); });
(void)({ const Value t35776 = c2_18573->v; ({ const Value t35777[] = {add(X_19569->v, Value(((a2_19728 - 5.0) * m3_19568))), add(y_19570->v, Value(2.0))}; invoke(t35776, NM(166), SITE(22977), t35777, uint32_t(2)); }); });
(void)({ const Value t35778 = c2_18573->v; ({ const Value t35779[] = {add(X_19569->v, Value((a2_19728 * m3_19568))), Value((num(y_19570->v) - (13.0 * m3_19568)))}; invoke(t35778, NM(165), SITE(22978), t35779, uint32_t(2)); }); });
(void)({ const Value t35780 = c2_18573->v; ({ const Value t35781[] = {add(X_19569->v, Value(((a2_19728 + 5.0) * m3_19568))), add(y_19570->v, Value(2.0))}; invoke(t35780, NM(165), SITE(22979), t35781, uint32_t(2)); }); });
(void)({ const Value t35782 = c2_18573->v; invoke(t35782, NM(163), SITE(22980), nullptr, uint32_t(0)); });
(void)({ const Value t35783 = c2_18573->v; invoke(t35783, NM(159), SITE(22981), nullptr, uint32_t(0)); });
(void)({ const Value t35784 = c2_18573->v; ({ const Value t35785[] = {add(X_19569->v, Value((a2_19728 * m3_19568))), Value((num(y_19570->v) - (17.0 * m3_19568))), Value(R3_19729), Value((R3_19729 * 0.42)), Value((-0.75)), Value(0.0), Value(M_PI)}; invoke(t35784, NM(160), SITE(22982), t35785, uint32_t(7)); }); });
(void)({ const Value t35786 = c2_18573->v; invoke(t35786, NM(164), SITE(22983), nullptr, uint32_t(0)); });
(void)f2071(c2_18573);
(void)({ const Value t35787 = c2_18573->v; invoke(t35787, NM(159), SITE(22984), nullptr, uint32_t(0)); });
(void)({ const Value t35788 = c2_18573->v; ({ const Value t35789[] = {add(X_19569->v, Value((a2_19728 * m3_19568))), Value((num(y_19570->v) - (17.0 * m3_19568)))}; invoke(t35788, NM(166), SITE(22985), t35789, uint32_t(2)); }); });
(void)({ const Value t35790 = c2_18573->v; ({ const Value t35791[] = {add(X_19569->v, Value(((a2_19728 - 7.0) * m3_19568))), Value((num(y_19570->v) - (25.0 * m3_19568)))}; invoke(t35790, NM(165), SITE(22986), t35791, uint32_t(2)); }); });
(void)({ const Value t35792 = c2_18573->v; invoke(t35792, NM(163), SITE(22987), nullptr, uint32_t(0)); });
}
} }
(void)f2072(Value((-105.0)), Value(30.0), undefined, L3_18630, m3_19568, haze2_19572, c2_18573, X_19569, y_19570);
break;
}
}
case 18: {
break;
}
case 19: {
(void)({ Value t35794; t35794 = ({ const Value t35795 = get(get(world_18575, NM(78), SITE(22988)), NM(1361), SITE(22989)); if (t35795.none()) goto L35793; const Value t35796 = element(t35795, get(i_19567, NM(85), SITE(22990))); if (t35796.none()) goto L35793; ({ const Value t35797[] = {f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), i_19567, made(SHAPE(389), {X_19569->v, y_19570->v, Value(m3_19568), r_19571, Value(haze2_19572), mat5_19573, line9_19577, soil_19576, lit6_19578, done2_19581, red_19583, box__19580, Value(blink2_19582)})}; call(t35796, t35795, t35797, uint32_t(3)); }); }); L35793: t35794; });
}
} }
return undefined;
}
// lives 57221
Value f2086(Value q2_19769, Box* note2_18677, Box* rests_18577, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* land_18591, Box* line8_18668, Box* airy2_18670, Box* tone3_18672, Box* L3_18630, Box* c2_18573, Box* SOFT8_18633, Box* herd_18781, Box* time_18588, Box* here3_18601, Box* dust2_18782, Box* veh_18823, Box* turn5_18590, Box* white2_18624, Box* blinkOn_18783, Box* folk3_18777, Box* looks_18776, Box* RG_18587, Box* v_18583, Box* s2_18596, Box* frost_18662, Box* LEAFS2_18657, Box* stroll2_18778, Value st4_18576, Box* carX_18604, Box* yh_18606, Box* H0_18603, Box* keep4_18683, Box* big3_18676, Box* sunX_18615, Box* view10_18611, Box* along3_18784, Box* inTunnel_18689, Value box10_18574, Box* right_18608, Box* vel_18582, Box* k_18593, Box* bot_18607, Box* X02_18707, Box* X12_18708, Box* pale2_18667, Box* here__18628, Box* sky2_18612, Box* lamps3_18643, Box* lampK_18640, Box* glare_18647, Box* thick_18649, Box* win3_18652, Box* hour_18648, Box* dew_18675, Box* doy_18619, Box* sunEl_18613, Box* bare6_18621, Box* autumn2_18620, Box* snow2_18622, Box* ra_18625, Box* rb_18626, Box* rt_18627, Box* now4_18654, Box* own8_18581, Box* len2_18592, Box* water5_18688, Box* seaNow_18697, Box* FARS2_18702, Box* motor_18703, Box* across2_18743, Box* dry6_18663, Box* ground5_18665, Box* rock3_18666, Box* smear_18673, Box* ride5_18821, Box* lives_18773, Box* animal_18779, Box* headlamp_18825, Box* near13_18715, Box* clearOf_18722, Box* kit__18679, Box* WX_18631, Box* gone__18589, Box* snowy7_18661, Box* mo_18580, Box* need3_18638, Box* facing_18617, Box* w_18578) { 
Value l_19770 = (note2_18677->v = Value(array()));
{ Finally fin_36004([&] {
(void)(note2_18677->v = null);
});
{
(void)f2087(q2_19769, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
}
return l_19770;
}
Value w2086(const Call& c) { (void)c; Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value world_18575 = c.fn->held_()[6]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* LEAFS2_18657 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[29].b); const Value st4_18576 = c.fn->held_()[30]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[39].b); const Value box10_18574 = c.fn->held_()[40]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__18589 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2086(c[0], note2_18677, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578)); }
// fronts3 60800
Value f2382(Value K_21478) { Globals& G = *now_; 
(void)({ const Value t39687[] = {K_21478}; call(G.squares2_1808, undefined, t39687, uint32_t(1)); });
const Value t39688 = K_21478; needObject(t39688); Value world_21479 = get(t39688, NM(119), SITE(25419)); Value items_21480 = get(t39688, NM(197), SITE(25420)); Value f3_21481 = get(t39688, NM(181), SITE(25421)); Value dz_21482 = get(t39688, NM(285), SITE(25422)); double z_21483 = 60.0; double m3_21484 = (num(f3_21481) / num(add(Value(z_21483), dz_21482))); Value sd_21485 = get(world_21479, NM(106), SITE(25423)); double G16_21486 = 60.0; Value towns2_21487 = ({ const Value t39689 = items_21480; ({ const Value t39690[] = {Value(function(w2383, "", 1, {}, 2))}; invoke(t39689, NM(52), SITE(25424), t39690, uint32_t(1)); }); });
if (!truthy(lengthOf(towns2_21487, SITE(25425)))) {
return undefined;
}
Value looks_21488 = ({ const Value t39691 = towns2_21487; ({ const Value t39692[] = {Value(function(w2384, "", 1, {world_21479}, 2))}; invoke(t39691, NM(16), SITE(25426), t39692, uint32_t(1)); }); });
if (truthy(({ const Value t39693 = looks_21488; ({ const Value t39694[] = {Value(function(w2385, "", 1, {}, 2))}; invoke(t39693, NM(304), SITE(25427), t39694, uint32_t(1)); }); }))) {
{
if (!truthy(get(K_21478, NM(388), SITE(25428)))) {
for (Walk t39695(towns2_21487); t39695.next();) { Value t_21494 = t39695.now();
(void)f2379(K_21478, t_21494);
}
}
return ({ const Value t39696 = G.view2_559; ({ const Value t39697[] = {K_21478}; invoke(t39696, NM(1367), SITE(25429), t39697, uint32_t(1)); }); });
}
}
if (!truthy(get(K_21478, NM(388), SITE(25430)))) {
for (Walk t39698(towns2_21487); t39698.next();) { Value t_21495 = t39698.now();
(void)f2379(K_21478, t_21495);
}
}
double a2_21489 = std::floor(((({ Value t39700 = get(K_21478, NM(77), SITE(25431)); (num(t39700) - (({ Value t39699 = get(K_21478, NM(77), SITE(25432)); (num(t39699) - num(get(K_21478, NM(117), SITE(25433)))); }) * 1.4)); }) - 40.0) / G16_21486)); double b_21490 = std::ceil((num(({ Value t39702 = get(K_21478, NM(77), SITE(25434)); add(t39702, Value((({ Value t39701 = get(K_21478, NM(118), SITE(25435)); (num(t39701) - num(get(K_21478, NM(77), SITE(25436)))); }) * 1.4))); })) / G16_21486));
{ Box* g_21496 = box(Value(a2_21489));
for (bool t39703 = false;; t39703 = true) { if (t39703) { g_21496 = box(g_21496->v); (g_21496->v = Value((num(g_21496->v) + 1.0)));
 } if (!less(g_21496->v, Value(b_21490), 2)) break;
{
double A3_21497 = (num(g_21496->v) * G16_21486); Value j_21498 = ({ const Value t39704 = towns2_21487; ({ const Value t39705[] = {({ const Value t39706[] = {K_21478, Value(A3_21497), Value((A3_21497 + G16_21486))}; call(G.homeAt_310, undefined, t39706, uint32_t(3)); })}; invoke(t39704, NM(357), SITE(25437), t39705, uint32_t(1)); }); }); Value t_21499 = element(towns2_21487, j_21498); Value look7_21500 = element(looks_21488, j_21498);
if ((!truthy(t_21499) || !truthy(({ const Value t39707 = K_21478; ({ const Value t39708[] = {Value((A3_21497 + (G16_21486 / 2.0))), Value(46.0)}; invoke(t39707, NM(305), SITE(25438), t39708, uint32_t(2)); }); })))) {
continue;
}
Value ski_21502 = ({ const Value t39711 = get(({ Value t39709 = get(K_21478, NM(372), SITE(25439)); element(t39709, get(K_21478, NM(373), SITE(25440))); }), NM(1510), SITE(25441)); truthy(t39711) ? t39711 : get(({ Value t39710 = get(K_21478, NM(372), SITE(25442)); element(t39710, get(K_21478, NM(375), SITE(25443))); }), NM(1510), SITE(25444)); });
double mid5_21503 = Jround(((num(({ Value t39712 = get(t_21499, NM(77), SITE(25445)); add(t39712, get(t_21499, NM(75), SITE(25446))); })) / 2.0) / G16_21486)); bool dense_21504 = equal(look7_21500, TX(1875));
if ((!truthy(ski_21502) && equal(g_21496->v, Value(mid5_21503)))) {
continue;
}
double at14_21506 = (A3_21497 + (dense_21504 ? 0.0 : (3.0 * num(f2388(3.0, sd_21485, g_21496))))); Box* e_21507 = box(Value(0.0));
while ((at14_21506 < ((A3_21497 + G16_21486) - 7.0))) {
{
Value r_21511 = Value(function(w2389, "r", 1, {sd_21485, Value(reinterpret_cast<uint64_t>(g_21496), 0), Value(reinterpret_cast<uint64_t>(e_21507), 0)}, 2)); bool big3_21512 = equal(look7_21500, TX(1876)); double w_21513 = ({ double t39715 = ((A3_21497 + G16_21486) - at14_21506); Jmin(t39715, ({ double t39714 = (truthy(ski_21502) ? 10.0 : (big3_21512 ? 14.0 : (dense_21504 ? 7.6 : (equal(look7_21500, TX(1877)) ? 11.5 : 9.0)))); (t39714 + ({ double t39713 = ((big3_21512 && !truthy(ski_21502)) ? 8.0 : 4.6); (t39713 * num(f2389(Value(2.0), sd_21485, g_21496, e_21507))); })); })); }); Value x_21514 = ({ const Value t39716 = K_21478; ({ const Value t39717[] = {Value(at14_21506), Value(z_21483)}; invoke(t39716, NM(296), SITE(25447), t39717, uint32_t(2)); }); }); Value y_21515 = add(({ const Value t39718 = K_21478; ({ const Value t39719[] = {({ const Value t39720 = world_21479; ({ const Value t39721[] = {Value((at14_21506 + (w_21513 / 2.0)))}; invoke(t39720, NM(40), SITE(25448), t39721, uint32_t(1)); }); }), Value(z_21483)}; invoke(t39718, NM(297), SITE(25449), t39719, uint32_t(2)); }); }), Value(2.0));
if ((w_21513 < 6.4)) {
break;
}
(e_21507->v = Value((num(e_21507->v) + 1.0)));
double gap3_21516 = (dense_21504 ? (less(f2389(Value(3.0), sd_21485, g_21496, e_21507), Value(0.1), 0) ? 8.0 : 0.0) : (truthy(ski_21502) ? (0.9 + ({ double t39722 = (less(f2389(Value(3.0), sd_21485, g_21496, e_21507), Value(0.16), 0) ? 6.0 : 1.4); (t39722 * num(f2389(Value(4.0), sd_21485, g_21496, e_21507))); })) : (1.6 + (4.0 * num(f2389(Value(4.0), sd_21485, g_21496, e_21507)))))); Value seed2_21517 = add(Value(({ double t39723 = (num(g_21496->v) * 31.0); (t39723 + (num(e_21507->v) * 7.0)); })), sd_21485);
(void)(at14_21506 = (at14_21506 + (w_21513 + gap3_21516)));
if (truthy(({ const bool t39725 = (less(x_21514, add(get(K_21478, NM(300), SITE(25450)), Value(10.0)), 1) || ({ Value t39724 = add(x_21514, Value(((w_21513 + 4.0) * m3_21484))); less(t39724, Value((num(get(get(K_21478, NM(82), SITE(25451)), NM(7), SITE(25452))) - 10.0)), 0); })); t39725 ? Value(t39725) : f2386(((at14_21506 - gap3_21516) - (w_21513 / 2.0)), items_21480); }))) {
continue;
}

if (equal(look7_21500, TX(1877))) {
(void)({ const Value t39726[] = {K_21478, x_21514, y_21515, Value(m3_21484), made(SHAPE(417), {Value(w_21513), seed2_21517, ({ double t39727 = (num(g_21496->v) * 5.0); add(Value(t39727), e_21507->v); }), Value(less(f2389(Value(8.0), sd_21485, g_21496, e_21507), Value(0.3), 0))})}; call(G.engadin_1833, undefined, t39726, uint32_t(5)); });
} else {
if (big3_21512) {
{
(void)f231(K_21478, x_21514, y_21515, Value(m3_21484), made(SHAPE(31), {Value(w_21513), Value((2.0 + double(i32((num(f2389(Value(1.0), sd_21485, g_21496, e_21507)) * 2.6)) | i32(0.0)))), seed2_21517, Value(({ Value t39728 = f2389(Value(7.0), sd_21485, g_21496, e_21507); less(t39728, Value((truthy(ski_21502) ? 0.88 : 0.8)), 0); })), Value(less(f2389(Value(8.0), sd_21485, g_21496, e_21507), Value(0.6), 0))}));
if (less(f2389(Value(8.0), sd_21485, g_21496, e_21507), Value(0.6), 0)) {
{
Value l_21520 = get(get(G.DIALECT_613, NM(1511), SITE(25453)), NM(1512), SITE(25454)); Value t2_21521 = element(l_21520, ({ Value t39732 = ({ double t39731 = ({ Value t39730 = ({ double t39729 = (num(g_21496->v) * 6.0); add(Value(t39729), e_21507->v); }); Jmod(num(t39730), num(lengthOf(l_21520, SITE(25455)))); }); add(Value(t39731), lengthOf(l_21520, SITE(25456))); }); Jmod(num(t39732), num(lengthOf(l_21520, SITE(25457)))); }));
(void)({ const Value t39733[] = {K_21478, f2390(K_21478, x_21514, y_21515, m3_21484, r_21511), t2_21521, Value(w_21513), Value(2.5)}; call(G.sign2_1832, undefined, t39733, uint32_t(5)); });
if (truthy(({ const Value t39736 = ski_21502; !truthy(t39736) ? t39736 : ({ const Value t39734 = regex(TX(1878), ""); ({ const Value t39735[] = {t2_21521}; invoke(t39734, NM(210), SITE(25458), t39735, uint32_t(1)); }); }); }))) {
(void)({ const Value t39737[] = {K_21478, f2390(K_21478, x_21514, y_21515, m3_21484, r_21511), Value(w_21513), r_21511}; call(G.outside3_1809, undefined, t39737, uint32_t(4)); });
}
}
}
if ((less(get(get(K_21478, NM(171), SITE(25459)), NM(203), SITE(25460)), Value(0.01), 1) && less(get(K_21478, NM(332), SITE(25461)), Value(0.5), 1))) {
{
Value Q2_21522 = f2390(K_21478, x_21514, y_21515, m3_21484, r_21511);
{ double q2_21523 = 0.0;
for (; (q2_21523 <= 14.0); (q2_21523 = (q2_21523 + 1.0))) {
(void)({ const Value t39739 = Q2_21522; ({ const Value t39740[] = {Value(((w_21513 * q2_21523) / 14.0)), Value((3.0 - (0.3 * std::sin((q2_21523 * 1.05))))), Value(1.5), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.9), Value(0.5)}; invoke(t39739, NM(257), SITE(25462), t39740, uint32_t(6)); }); });
} }
}
}
}
} else {
if ((equal(look7_21500, TX(89)) && less(f2389(Value(7.0), sd_21485, g_21496, e_21507), Value(0.45), 0))) {
{
Value Q2_21524 = f2390(K_21478, x_21514, y_21515, m3_21484, r_21511);
(void)({ const Value t39741 = Q2_21524; ({ const Value t39742[] = {Value(0.6), Value(0.9), Value((w_21513 - 1.2)), Value(5.4), listed({Value(104.0), Value(74.0), Value(54.0)})}; invoke(t39741, NM(82), SITE(25463), t39742, uint32_t(5)); }); });
for (Walk t39743(listed({Value(0.9), Value((w_21513 * 0.5)), Value((w_21513 - 1.2))})); t39743.next();) { Value u_21525 = t39743.now();
{
(void)({ const Value t39744 = Q2_21524; ({ const Value t39745[] = {Value((num(u_21525) - 0.15)), Value(0.0), Value(0.3), Value(0.6), listed({Value(150.0), Value(144.0), Value(134.0)})}; invoke(t39744, NM(82), SITE(25464), t39745, uint32_t(5)); }); });
(void)({ const Value t39746 = Q2_21524; ({ const Value t39747[] = {Value((num(u_21525) - 0.55)), Value(0.6), Value(1.1), Value(0.3), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t39746, NM(82), SITE(25465), t39747, uint32_t(5)); }); });
}
}
(void)({ const Value t39748 = Q2_21524; ({ const Value t39749[] = {({ const Value t39750 = global(NM(154), SITE(25466)); ({ const Value t39751[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w2391, "", 2, {Value(w_21513)}, 2))}; invoke(t39750, NM(100), SITE(25467), t39751, uint32_t(2)); }); }), ({ const Value t39752 = K_21478; ({ const Value t39753[] = {G.BLACK2_395, Value(0.3)}; invoke(t39752, NM(233), SITE(25468), t39753, uint32_t(2)); }); }), Value(0.6)}; invoke(t39748, NM(246), SITE(25469), t39749, uint32_t(3)); }); });
(void)({ const Value t39754 = Q2_21524; ({ const Value t39755[] = {listed({listed({Value(0.0), Value(6.0)}), listed({Value((w_21513 / 2.0)), Value((6.0 + (w_21513 * 0.24)))}), listed({Value(w_21513), Value(6.0)}), listed({Value((w_21513 + 0.7)), Value(6.1)}), listed({Value((w_21513 / 2.0)), Value((6.8 + (w_21513 * 0.24)))}), listed({Value((-0.7)), Value(6.1)})}), ({ const Value t39756 = Q2_21524; ({ const Value t39757[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t39756, NM(249), SITE(25470), t39757, uint32_t(1)); }); })}; invoke(t39754, NM(245), SITE(25471), t39755, uint32_t(2)); }); });
(void)({ const Value t39758 = Q2_21524; ({ const Value t39759[] = {Value((w_21513 * 0.25)), Value(3.0), Value(2.0), Value(1.0), Value((w_21513 * 0.3)), Value(0.0), Value(0.8), Value(0.9), seed2_21517}; invoke(t39758, NM(254), SITE(25472), t39759, uint32_t(9)); }); });
}
} else {
if (equal(look7_21500, TX(1879))) {
(void)f231(K_21478, x_21514, y_21515, Value(m3_21484), made(SHAPE(418), {Value(w_21513), Value((1.0 + (less(f2389(Value(1.0), sd_21485, g_21496, e_21507), Value(0.5), 0) ? 1.0 : 0.0))), seed2_21517, Value(less(f2389(Value(7.0), sd_21485, g_21496, e_21507), Value(0.6), 0))}));
} else {
(void)f280(K_21478, x_21514, y_21515, m3_21484, made(SHAPE(419), {(equal(look7_21500, TX(89)) ? TX(1880) : look7_21500), Value((w_21513 - (dense_21504 ? 0.0 : 0.2))), Value((dense_21504 ? (3.0 + double(i32((num(f2389(Value(1.0), sd_21485, g_21496, e_21507)) * 2.0)) | i32(0.0))) : (2.0 + double(i32((num(f2389(Value(1.0), sd_21485, g_21496, e_21507)) * 2.0)) | i32(0.0))))), seed2_21517, ({ double t39760 = (num(g_21496->v) * 7.0); add(Value(t39760), e_21507->v); }), ({ Value t39762 = element(made(SHAPE(420), {listed({TX(163), TX(1881), TX(163), TX(162)}), listed({TX(158), TX(1881), TX(159), TX(158)}), listed({TX(158), TX(1881)})}), look7_21500); element(t39762, double(i32(({ Value t39761 = f2389(Value(7.0), sd_21485, g_21496, e_21507); (num(t39761) * (equal(look7_21500, TX(89)) ? 2.0 : 4.0)); })) | i32(0.0))); }), Value(less(f2389(Value(8.0), sd_21485, g_21496, e_21507), Value((dense_21504 ? 0.6 : 0.34)), 0)), Value(0.85), (dense_21504 ? add(Value(1.5), f2389(Value(3.0), sd_21485, g_21496, e_21507)) : Value(0.0))}));
}
}
}
}
if (((gap3_21516 > 3.0) && less(f2389(Value(9.0), sd_21485, g_21496, e_21507), Value(0.7), 0))) {
{
Value Q2_21528 = ({ const Value t39763 = global(NM(50), SITE(25473)); ({ const Value t39764[] = {f2390(K_21478, x_21514, y_21515, m3_21484, r_21511), made(SHAPE(421), {K_21478})}; invoke(t39763, NM(427), SITE(25474), t39764, uint32_t(2)); }); });
if (equal(look7_21500, TX(1875))) {
(void)({ const Value t39765[] = {Q2_21528, Value((w_21513 + (gap3_21516 / 2.0))), Value(0.0), Value(13.0), e_21507->v}; call(G.cypress_1772, undefined, t39765, uint32_t(5)); });
} else {
if ((equal(look7_21500, TX(1877)) || big3_21512)) {
(void)({ const Value t39766 = Q2_21528; ({ const Value t39767[] = {Value((w_21513 + (gap3_21516 / 2.0))), Value(0.0), Value((8.0 + (4.0 * num(f2389(Value(1.0), sd_21485, g_21496, e_21507))))), TX(105), e_21507->v}; invoke(t39766, NM(261), SITE(25475), t39767, uint32_t(5)); }); });
} else {
(void)({ const Value t39768 = Q2_21528; ({ const Value t39769[] = {Value((w_21513 + (gap3_21516 / 2.0))), Value(0.0), Value((6.0 + (4.0 * num(f2389(Value(1.0), sd_21485, g_21496, e_21507))))), TX(82), e_21507->v}; invoke(t39768, NM(261), SITE(25476), t39769, uint32_t(5)); }); });
}
}
}
}
}
}
}
} }
return undefined;
}
Value w2382(const Call& c) { (void)c;  return Value(f2382(c[0])); }
// shop2 63668
Value f2449(double a2_21931, double w_21932, double u_21933, Value P14_21900, Value K_21899, Value L3_21904, Value r_21901, bool all6_21911) { Globals& G = *now_; 
(void)({ const Value t40742 = P14_21900; ({ const Value t40743[] = {Value(a2_21931), Value(0.7), Value(w_21932), Value(1.7), ({ const Value t40744 = K_21899; ({ const Value t40745[] = {({ const Value t40746 = K_21899; ({ const Value t40747[] = {({ const Value t40748 = L3_21904; ({ const Value t40749[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t40748, NM(267), SITE(26062), t40749, uint32_t(1)); }); }), G.WARM9_1886, Value(({ double t40751 = (less(({ const Value t40750[] = {Value(u_21933)}; call(r_21901, undefined, t40750, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t40751 * num(get(L3_21904, NM(203), SITE(26063)))); }))}; invoke(t40746, NM(234), SITE(26064), t40747, uint32_t(3)); }); })}; invoke(t40744, NM(233), SITE(26065), t40745, uint32_t(1)); }); })}; invoke(t40742, NM(82), SITE(26066), t40743, uint32_t(5)); }); });
if (all6_21911) {
(void)({ const Value t40752 = P14_21900; ({ const Value t40753[] = {listed({listed({listed({Value((a2_21931 + (w_21932 / 2.0))), Value(0.7)}), listed({Value((a2_21931 + (w_21932 / 2.0))), Value(2.4)})})}), ({ const Value t40754 = K_21899; ({ const Value t40755[] = {G.BLACK8_1887, Value(0.35)}; invoke(t40754, NM(233), SITE(26067), t40755, uint32_t(2)); }); }), Value(0.7)}; invoke(t40752, NM(246), SITE(26068), t40753, uint32_t(3)); }); });
}
return undefined;
}
// has 64647
Value w2527(const Call& c) { (void)c;     Value R3_22475 = c[0]; 
return get(R3_22475, NM(577), SITE(26669));
}
// function 69292
Value w2584(const Call& c) { (void)c;   const double Xa_22866 = num(c.fn->held_()[0]); const Value Xb_22867 = c.fn->held_()[1];  Value q3_22881 = c[0]; 
return Value((((equal(get(q3_22881, NM(56), SITE(27268)), TX(52)) && !truthy(get(q3_22881, NM(94), SITE(27269)))) && less(get(q3_22881, NM(75), SITE(27270)), Value(Xa_22866), 1)) && less(get(q3_22881, NM(77), SITE(27271)), Xb_22867, 0)));
}
// function 72705
Value w2692(const Call& c) { (void)c;   const Value w_23641 = c.fn->held_()[0];  Value __23676 = c[0]; Value e_23677 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_23641, Value(0.8))) * num(e_23677)) / 17.0))), Value(2.72)}), listed({Value(((num(w_23641) * num(e_23677)) / 17.0)), Value(3.28)})});
}
// function 73443
Value w2738(const Call& c) { (void)c;     Value q2_24015 = c[0]; 
return (({ Value t45090 = get(q2_24015, NM(75), SITE(28740)); !equal(t45090, ({ 0.0; undefined; })); }) ? listed({get(q2_24015, NM(77), SITE(28734)), get(q2_24015, NM(75), SITE(28735))}) : listed({Value(({ Value t45088 = get(q2_24015, NM(77), SITE(28736)); (num(t45088) - (equal(get(q2_24015, NM(56), SITE(28737)), TX(40)) ? 70.0 : 16.0)); })), ({ Value t45089 = get(q2_24015, NM(77), SITE(28738)); add(t45089, Value((equal(get(q2_24015, NM(56), SITE(28739)), TX(40)) ? 70.0 : 16.0))); })}));
}
// path4 73610
Value f2761(double up6_24163, Value c2_24155, Value N8_24146, Value i0_24145, Value dx_24148, Value x02_24147, Value SP_24149, Value Y_24150, double m3_24158, Value K_24142) { 
bool p_24164 = false;
(void)({ const Value t45292 = c2_24155; invoke(t45292, NM(159), SITE(28874), nullptr, uint32_t(0)); });
{ double i_24165 = 0.0;
for (; less(Value(i_24165), N8_24146, 0); (i_24165 = (i_24165 + 1.0))) {
{
if (!f2759((num(add(i0_24145, Value(i_24165))) * num(dx_24148)), K_24142)) {
{
(void)(p_24164 = false);
continue;
}
}
(void)({ const Value t45294 = c2_24155; const Value t45295 = element(t45294, (p_24164 ? TX(102) : TX(103))); ({ const Value t45296[] = {add(x02_24147, Value((i_24165 * num(SP_24149)))), Value((num(element(Y_24150, i_24165)) - (up6_24163 * m3_24158)))}; call(t45295, t45294, t45296, uint32_t(2)); }); });
(void)(p_24164 = true);
}
} }
return undefined;
}
// function 76041
Value w2828(const Call& c) { (void)c;   const Value c2_24830 = c.fn->held_()[0]; const Value PX_24834 = c.fn->held_()[1]; const double z_24839 = num(c.fn->held_()[2]); const double m3_24840 = num(c.fn->held_()[3]); const Value PY_24835 = c.fn->held_()[4]; const Value world_24833 = c.fn->held_()[5];  Value X_24879 = c[0]; Value i_24880 = c[1]; 
return ({ const Value t46991 = c2_24830; const Value t46992 = element(t46991, (truthy(i_24880) ? TX(102) : TX(103))); ({ const Value t46993[] = {({ const Value t46994[] = {X_24879, Value(z_24839)}; call(PX_24834, undefined, t46994, uint32_t(2)); }), Value((f2826(X_24879, PY_24835, world_24833, z_24839, m3_24840) + (0.35 * m3_24840)))}; call(t46992, t46991, t46993, uint32_t(2)); }); });
}
// function 87421
Value w3021(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26633 = c.fn->held_()[0];  Value e_26636 = c[0]; 
return ({ Obj* t50840 = object(3); copyInto(t50840, e_26636); t50840->put(NM(741), ({ const Value t50841[] = {Value(((num(get(e_26636, NM(53), SITE(31965))) - num(s2_26633)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_222, undefined, t50841, uint32_t(3)); })); t50840->put(NM(903), Value(({ Value t50842 = get(e_26636, NM(903), SITE(31966)); (num(t50842) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_26636, NM(53), SITE(31967))) - num(s2_26633)))) / 8.0)))); }))); Value{t50840}; });
}
// lift2 88963
Value f3049(Value K_26825, double X_26826, Value z_26827, Value g_26828, double h4_26829, Value r_26830) { Globals& G = *now_; 
if (truthy(get(K_26825, NM(1595), SITE(32214)))) {
return undefined;
}
double u_26831 = ({ double t51193 = ({ Value t51192 = get(K_26825, NM(123), SITE(32215)); (num(t51192) * (0.05 + (0.04 * num(r_26830)))); }); (t51193 + (num(r_26830) * 9.0)); }); double q2_26832 = Jmod((Jmod(u_26831, 2.0) + 2.0), 2.0); double y_26833 = (h4_26829 * num(({ const Value t51194[] = {Value(((q2_26832 < 1.0) ? q2_26832 : (2.0 - q2_26832))), Value(0.12), Value(0.88)}; call(G.ease_225, undefined, t51194, uint32_t(3)); }))); double m3_26834 = ({ Value t51195 = get(K_26825, NM(181), SITE(32216)); (num(t51195) / num(add(z_26827, get(K_26825, NM(285), SITE(32217))))); }); Value x_26835 = ({ const Value t51196 = K_26825; ({ const Value t51197[] = {Value(X_26826), z_26827}; invoke(t51196, NM(296), SITE(32218), t51197, uint32_t(2)); }); }); Value Y_26836 = ({ const Value t51198 = K_26825; ({ const Value t51199[] = {add(g_26828, Value(y_26833)), z_26827}; invoke(t51198, NM(297), SITE(32219), t51199, uint32_t(2)); }); }); double e_26837 = Jmax(1.6, (2.4 * m3_26834));
(void)({ Value t51203 = get(K_26825, NM(128), SITE(32221)); ({ const Value t51202 = ({ const Value t51200 = K_26825; ({ const Value t51201[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t51200, NM(233), SITE(32220), t51201, uint32_t(2)); }); }); set(t51203, NM(25), t51202, SITE(32222)); t51202; }); });
(void)({ const Value t51204 = get(K_26825, NM(128), SITE(32223)); ({ const Value t51205[] = {Value((num(x_26835) - (e_26837 / 2.0))), Value((num(Y_26836) - e_26837)), Value(e_26837), Value(e_26837)}; invoke(t51204, NM(44), SITE(32224), t51205, uint32_t(4)); }); });
(void)({ const Value t51206[] = {K_26825, x_26835, Value((num(Y_26836) - (e_26837 / 2.0))), Value((3.2 * e_26837)), G.WARM18_2683, Value(0.45)}; call(G.glow2_2242, undefined, t51206, uint32_t(6)); });
return undefined;
}
// thing2 89379
Value f3088(Value k_27142, Value X_27143, Value z_27144, Value w_27145, Value h4_27146, Value sd_27147, Value draw4_27148, Value seen2_27123, Value K_27113, Value Q2_27114) { Globals& G = *now_; 
if (f3085(X_27143, z_27144, w_27145, K_27113, Q2_27114)) {
(void)({ const Value t51947[] = {K_27113, glue({k_27142, TX(488), w_27145, TX(488), h4_27146, TX(488), sd_27147}), Value((num(w_27145) * 1.5)), Value((-0.3)), Value(((num(h4_27146) * 1.25) + 1.0)), ({ const Value t51948 = K_27113; ({ const Value t51949[] = {X_27143, z_27144}; invoke(t51948, NM(296), SITE(32726), t51949, uint32_t(2)); }); }), ({ const Value t51950 = K_27113; ({ const Value t51951[] = {add(({ const Value t51952 = Q2_27114; ({ const Value t51953[] = {X_27143}; invoke(t51952, NM(364), SITE(32727), t51953, uint32_t(1)); }); }), Value(0.3)), z_27144}; invoke(t51950, NM(297), SITE(32728), t51951, uint32_t(2)); }); }), Value(({ Value t51954 = get(K_27113, NM(181), SITE(32729)); (num(t51954) / num(add(z_27144, get(K_27113, NM(285), SITE(32730))))); })), Value(function(w3089, "", 1, {draw4_27148, w_27145, h4_27146, sd_27147}, 2))}; call(G.lay_6361, undefined, t51947, uint32_t(9)); });
}
return undefined;
}
Value w3088(const Call& c) { (void)c; const Value seen2_27123 = c.fn->held_()[0]; const Value K_27113 = c.fn->held_()[1]; const Value Q2_27114 = c.fn->held_()[2]; return Value(f3088(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_27123, K_27113, Q2_27114)); }
// function 89456
Value w3095(const Call& c) { Globals& G = *now_; (void)c;   const Value X_27192 = c.fn->held_()[0]; const Value d_27193 = c.fn->held_()[1]; const Value a2_27184 = c.fn->held_()[2]; const Value Q2_27114 = c.fn->held_()[3]; const double z_27183 = num(c.fn->held_()[4]); const Value K_27113 = c.fn->held_()[5]; const Value j_27194 = c.fn->held_()[6]; const double zz_27195 = num(c.fn->held_()[7]); const Value L3_27117 = c.fn->held_()[8]; const double m3_27185 = num(c.fn->held_()[9]);   
{ Box* e_27196 = box(Value(0.0));
for (bool t52053 = false;; t52053 = true) { if (t52053) { e_27196 = box(e_27196->v); (e_27196->v = Value((num(e_27196->v) + 1.0)));
 } if (!less(e_27196->v, Value(3.0), 0)) break;
{
double C5_27197 = (num(X_27192) - ((num(d_27193) * num(e_27196->v)) * 9.7));
if (((C5_27197 < (num(a2_27184) - 2.0)) || less(Value(C5_27197), add(({ const Value t52054 = Q2_27114; ({ const Value t52055[] = {Value(z_27183)}; invoke(t52054, NM(96), SITE(32775), t52055, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t52056[] = {K_27113, glue({TX(2126), Value((equal(e_27196->v, Value(0.0)) ? 1.0 : (equal(e_27196->v, Value(2.0)) ? 2.0 : 0.0))), TX(488), j_27194}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t52057 = K_27113; ({ const Value t52058[] = {Value(C5_27197), Value(zz_27195)}; invoke(t52057, NM(296), SITE(32776), t52058, uint32_t(2)); }); }), ({ const Value t52059 = K_27113; ({ const Value t52060[] = {add(({ const Value t52061 = Q2_27114; ({ const Value t52062[] = {Value(C5_27197)}; invoke(t52061, NM(364), SITE(32777), t52062, uint32_t(1)); }); }), Value(0.3)), Value(zz_27195)}; invoke(t52059, NM(297), SITE(32778), t52060, uint32_t(2)); }); }), Value(({ Value t52063 = get(K_27113, NM(181), SITE(32779)); (num(t52063) / num(add(Value(zz_27195), get(K_27113, NM(285), SITE(32780))))); })), Value(function(w3096, "", 1, {Value(reinterpret_cast<uint64_t>(e_27196), 0), j_27194}, 2)), get(L3_27117, NM(203), SITE(32781)), made(SHAPE(464), {Value(less(d_27193, Value(0.0), 0))})}; call(G.lay_6361, undefined, t52056, uint32_t(11)); });
}
} }
(void)({ m3_27185; undefined; });
return undefined;
}
// clear2 90263
bool f3193(double X_27746, Value t_27729) { 
return !truthy(({ const Value t53533 = get(t_27729, NM(76), SITE(33604)); ({ const Value t53534[] = {Value(function(w3194, "", 1, {Value(X_27746)}, 2))}; invoke(t53533, NM(55), SITE(33605), t53534, uint32_t(1)); }); }));
}
// function 90603
Value w3240(const Call& c) { (void)c;   const Value cl_27984 = c.fn->held_()[0];  Value x_27994 = c[0]; Value e_27995 = c[1]; Value y_27996 = c[2]; 
return ({ const Value t54019 = ({ const Value t54018[] = {x_27994, e_27995, y_27996}; call(cl_27984, undefined, t54018, uint32_t(3)); }); ({ const Value t54020[] = {Value(function(w3241, "", 0, {e_27995}, 2))}; invoke(t54019, NM(16), SITE(33968), t54020, uint32_t(1)); }); });
}
// h4 90862
Value f3258(double i_28166, Value C5_28139) { Globals& G = *now_; 
return ({ const Value t54292[] = {get(C5_28139, NM(49), SITE(34159)), Value(i_28166)}; call(G.hash_226, undefined, t54292, uint32_t(2)); });
}
// fit3 91334
Value f3269(Value t_28341, double h5_28342, Value q__28343, Value P14_28327, Value K_28316) { Globals& G = *now_; 
return ({ const Value t54700 = P14_28327; ({ const Value t54701[] = {t_28341, Value((-1.65)), Value(3.7), Value(Jmin(h5_28342, (4.5 / (num(lengthOf(t_28341, SITE(34388))) * 0.44)))), ({ const Value t54702[] = {K_28316, q__28343, Value(0.95)}; call(G.lit4_2816, undefined, t54702, uint32_t(3)); })}; invoke(t54700, NM(37), SITE(34389), t54701, uint32_t(5)); }); });
}
// r 92827
Value f3336(double q2_28853, Value sd_28768, Value n3_28741, Box* e_28845, Box* i_28844) { Globals& G = *now_; 
return ({ const Value t55867[] = {sd_28768, add(({ double t55868 = (3030.0 + (num(n3_28741) * 4.0)); add(Value(t55868), e_28845->v); }), Value((q2_28853 * 50.0))), i_28844->v}; call(G.hash_226, undefined, t55867, uint32_t(3)); });
}
// shrine2 96162
Value f3554(Value K_30399, Value P14_30400, double x_30401, double w_30402, Value o_30403) { Globals& G = *now_; if (missing(o_30403)) o_30403 = Value(object()); 
Value f3_30404 = ({ const Value t59419[] = {K_30399}; call(G.near6_2238, undefined, t59419, uint32_t(1)); }); Value s2_30405 = ({ const Value t59420 = get(o_30403, NM(77), SITE(37025)); truthy(t59420) ? t59420 : Value(1.0); }); Value red_30406 = get(o_30403, NM(1097), SITE(37026)); Value wood4_30407 = ({ const Value t59421[] = {(truthy(red_30406) ? G.VERM_2950 : listed({Value(140.0), Value(110.0), Value(82.0)}))}; call(f3_30404, undefined, t59421, uint32_t(1)); }); Value top2_30408 = ({ const Value t59422[] = {({ const Value t59425 = get(o_30403, NM(249), SITE(37027)); truthy(t59425) ? t59425 : ({ Value t59424 = listed({listed({Value(98.0), Value(82.0), Value(66.0)}), G.COPPER3_3063, listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t59424, ({ const Value t59423[] = {s2_30405, Value(3.0)}; call(G.mod2_3019, undefined, t59423, uint32_t(2)); })); }); })}; call(f3_30404, undefined, t59422, uint32_t(1)); }); double h4_30409 = (w_30402 * 0.3);
(void)({ const Value t59426 = P14_30400; ({ const Value t59427[] = {Value(((x_30401 - (w_30402 / 2.0)) - 0.6)), Value(0.0), Value((w_30402 + 1.2)), Value(0.8), ({ const Value t59428[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30404, undefined, t59428, uint32_t(1)); })}; invoke(t59426, NM(82), SITE(37028), t59427, uint32_t(5)); }); });
(void)({ const Value t59429 = P14_30400; ({ const Value t59430[] = {listed({listed({Value((x_30401 - (w_30402 * 0.18))), Value(0.0)}), listed({Value((x_30401 - (w_30402 * 0.16))), Value(0.8)}), listed({Value((x_30401 + (w_30402 * 0.16))), Value(0.8)}), listed({Value((x_30401 + (w_30402 * 0.18))), Value(0.0)})}), ({ const Value t59431[] = {listed({Value(190.0), Value(186.0), Value(174.0)})}; call(f3_30404, undefined, t59431, uint32_t(1)); })}; invoke(t59429, NM(245), SITE(37029), t59430, uint32_t(2)); }); });
(void)({ const Value t59432[] = {K_30399, P14_30400, Value(x_30401), Value(w_30402), Value(0.8), Value(h4_30409), Value(5.0), red_30406, s2_30405}; call(G.bays_3068, undefined, t59432, uint32_t(9)); });
(void)({ const Value t59433[] = {K_30399, P14_30400, Value(x_30401), Value(w_30402), Value((h4_30409 + 0.8)), Value((w_30402 * 0.32)), top2_30408, made(SHAPE(547), {TX(158), Value((w_30402 * 0.1)), Value(0.6), Value(0.4)})}; call(G.roof2_2974, undefined, t59433, uint32_t(8)); });
(void)({ const Value t59434[] = {K_30399, P14_30400, Value(x_30401), Value((w_30402 * 0.52)), Value(((h4_30409 + 0.8) + (w_30402 * 0.32))), wood4_30407, Value((w_30402 * 0.07))}; call(G.chigi_2975, undefined, t59434, uint32_t(7)); });
(void)({ const Value t59435 = P14_30400; ({ const Value t59436[] = {listed({listed({Value((x_30401 - (w_30402 * 0.24))), Value((h4_30409 + 1.0))}), listed({Value((x_30401 - (w_30402 * 0.02))), Value(((h4_30409 + 1.0) + (w_30402 * 0.12)))}), listed({Value(x_30401), Value(((h4_30409 + 1.1) + (w_30402 * 0.13)))}), listed({Value((x_30401 + (w_30402 * 0.02))), Value(((h4_30409 + 1.0) + (w_30402 * 0.12)))}), listed({Value((x_30401 + (w_30402 * 0.24))), Value((h4_30409 + 1.0))})}), top2_30408}; invoke(t59435, NM(245), SITE(37030), t59436, uint32_t(2)); }); });
(void)({ const Value t59437[] = {K_30399, P14_30400, Value((x_30401 - (w_30402 * 0.2))), Value((x_30401 + (w_30402 * 0.2))), Value((h4_30409 + 0.9)), Value(0.5)}; call(G.rope_2977, undefined, t59437, uint32_t(6)); });
(void)({ const Value t59438 = P14_30400; ({ const Value t59439[] = {Value((x_30401 - 0.8)), Value(0.8), Value(1.6), Value(0.7), ({ const Value t59440[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_30404, undefined, t59440, uint32_t(1)); })}; invoke(t59438, NM(82), SITE(37031), t59439, uint32_t(5)); }); });
(void)({ const Value t59441 = P14_30400; ({ const Value t59442[] = {listed({listed({listed({Value(x_30401), Value((h4_30409 + 0.8))}), listed({Value((x_30401 + (0.04 * std::sin(num(get(K_30399, NM(123), SITE(37032))))))), Value(1.8)})})}), ({ const Value t59443[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(f3_30404, undefined, t59443, uint32_t(1)); }), Value(Jmax(1.0, (0.14 * num(get(P14_30400, NM(235), SITE(37033))))))}; invoke(t59441, NM(246), SITE(37034), t59442, uint32_t(3)); }); });
if (!equal(get(o_30403, NM(1605), SITE(37035)), Value(false))) {
{
(void)({ const Value t59444[] = {K_30399, P14_30400, Value((x_30401 - (w_30402 * 0.62))), Value(1.0)}; call(G.komainu_3067, undefined, t59444, uint32_t(4)); });
(void)({ const Value t59445[] = {K_30399, P14_30400, Value((x_30401 + (w_30402 * 0.62))), Value((-1.0))}; call(G.komainu_3067, undefined, t59445, uint32_t(4)); });
}
}
return undefined;
}
// farm 97003
Value f3615(Value K_30942, Value P14_30943, double x_30944, Value s2_30945, Value o_30946) { Globals& G = *now_; if (missing(o_30946)) o_30946 = Value(object()); 
Value f3_30947 = ({ const Value t61153[] = {K_30942}; call(G.near6_2238, undefined, t61153, uint32_t(1)); }); Value tile_30949 = ({ const Value t61154[] = {({ Value t61156 = G.TILE5_3060; element(t61156, ({ const Value t61155[] = {s2_30945, Value(3.0)}; call(G.mod2_3019, undefined, t61155, uint32_t(2)); })); })}; call(f3_30947, undefined, t61154, uint32_t(1)); }); Value wood4_30950 = ({ const Value t61157[] = {({ Value t61159 = G.WOOD4_3061; element(t61159, ({ const Value t61158[] = {add(s2_30945, Value(1.0)), Value(3.0)}; call(G.mod2_3019, undefined, t61158, uint32_t(2)); })); })}; call(f3_30947, undefined, t61157, uint32_t(1)); }); double w_30951 = 15.0;
(void)({ const Value t61160 = P14_30943; ({ const Value t61161[] = {Value((x_30944 - (w_30951 / 2.0))), Value(0.0), Value(w_30951), Value(3.4), ({ const Value t61162[] = {G.PLASTER3_3062}; call(f3_30947, undefined, t61162, uint32_t(1)); })}; invoke(t61160, NM(82), SITE(37805), t61161, uint32_t(5)); }); });
(void)({ const Value t61163[] = {K_30942, P14_30943, Value((x_30944 - (w_30951 * 0.44))), Value(0.7), Value((w_30951 * 0.42)), Value(1.9), Value(6.0), s2_30945, wood4_30950}; call(G.shoji_3064, undefined, t61163, uint32_t(9)); });
(void)({ const Value t61164[] = {K_30942, P14_30943, Value((x_30944 + (w_30951 * 0.04))), Value(0.7), Value((w_30951 * 0.26)), Value(1.9), Value(4.0), add(s2_30945, Value(1.0)), wood4_30950}; call(G.shoji_3064, undefined, t61164, uint32_t(9)); });
(void)({ const Value t61165 = P14_30943; ({ const Value t61166[] = {Value((x_30944 + (w_30951 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_30950}; invoke(t61165, NM(82), SITE(37806), t61166, uint32_t(5)); }); });
(void)({ const Value t61167 = P14_30943; ({ const Value t61168[] = {Value((x_30944 - (w_30951 / 2.0))), Value(0.0), Value(w_30951), Value(0.6), wood4_30950, Value(false)}; invoke(t61167, NM(82), SITE(37807), t61168, uint32_t(6)); }); });
(void)({ const Value t61169[] = {K_30942, P14_30943, Value(x_30944), Value(w_30951), Value(3.3), Value(2.2), tile_30949, made(SHAPE(563), {Value(1.3), TX(163), Value(false)})}; call(G.roof2_2974, undefined, t61169, uint32_t(8)); });
(void)({ const Value t61170 = P14_30943; ({ const Value t61171[] = {Value((x_30944 - (w_30951 * 0.27))), Value(4.9), Value((w_30951 * 0.54)), Value(1.7), ({ const Value t61172[] = {G.PLASTER3_3062}; call(f3_30947, undefined, t61172, uint32_t(1)); })}; invoke(t61170, NM(82), SITE(37808), t61171, uint32_t(5)); }); });
(void)({ const Value t61173[] = {K_30942, P14_30943, Value((x_30944 - (w_30951 * 0.22))), Value(5.2), Value((w_30951 * 0.44)), Value(1.1), Value(6.0), add(s2_30945, Value(2.0)), wood4_30950}; call(G.shoji_3064, undefined, t61173, uint32_t(9)); });
(void)({ const Value t61174[] = {K_30942, P14_30943, Value(x_30944), Value((w_30951 * 0.54)), Value(6.5), Value(2.4), tile_30949, made(SHAPE(538), {Value(1.0)})}; call(G.roof2_2974, undefined, t61174, uint32_t(8)); });
(void)({ const Value t61175[] = {K_30942, P14_30943, Value((x_30944 + (w_30951 * 0.72))), Value(6.0), add(s2_30945, Value(1.0))}; call(G.storehouse_3071, undefined, t61175, uint32_t(5)); });
(void)({ const Value t61176 = P14_30943; ({ const Value t61177[] = {Value(((x_30944 - w_30951) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t61178[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_30947, undefined, t61178, uint32_t(1)); })}; invoke(t61176, NM(82), SITE(37809), t61177, uint32_t(5)); }); });
(void)({ const Value t61179 = P14_30943; ({ const Value t61180[] = {Value(((x_30944 - w_30951) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t61181[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_30947, undefined, t61181, uint32_t(1)); })}; invoke(t61179, NM(82), SITE(37810), t61180, uint32_t(5)); }); });
(void)({ const Value t61182 = P14_30943; ({ const Value t61183[] = {listed({listed({Value(((x_30944 - w_30951) - 3.6)), Value(3.1)}), listed({Value(((x_30944 - w_30951) - 3.0)), Value(4.2)}), listed({Value(((x_30944 - w_30951) + 5.0)), Value(4.4)}), listed({Value(((x_30944 - w_30951) + 5.6)), Value(3.1)})}), ({ const Value t61184[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_30947, undefined, t61184, uint32_t(1)); })}; invoke(t61182, NM(245), SITE(37811), t61183, uint32_t(2)); }); });
(void)({ const Value t61185[] = {K_30942, P14_30943, Value((x_30944 - (w_30951 * 0.56))), Value(4.4), TX(2356), ({ const Value t61186[] = {s2_30945, Value(6.0)}; call(G.mod2_3019, undefined, t61186, uint32_t(2)); })}; call(G.grow2_3006, undefined, t61185, uint32_t(6)); });
(void)({ const Value t61187[] = {K_30942, P14_30943, Value((x_30944 + (w_30951 * 1.24))), Value(5.4), TX(2254), ({ const Value t61188[] = {add(s2_30945, Value(2.0)), Value(6.0)}; call(G.mod2_3019, undefined, t61188, uint32_t(2)); })}; call(G.grow2_3006, undefined, t61187, uint32_t(6)); });
if (truthy(({ const Value t61193 = ({ const bool t61192 = !equal(get(o_30946, NM(1657), SITE(37812)), Value(false)); !t61192 ? Value(t61192) : ({ const Value t61189 = G.WHEN_2958; ({ const Value t61190[] = {({ const Value t61191[] = {K_30942}; call(G.dayOf2_2953, undefined, t61191, uint32_t(1)); })}; invoke(t61189, NM(1657), SITE(37813), t61190, uint32_t(1)); }); }); }); !truthy(t61193) ? t61193 : Value(less(f3616(5.0, s2_30945), Value(0.55), 0)); }))) {
(void)f3617(K_30942, P14_30943, (x_30944 - (w_30951 * 0.8)), 11.0, s2_30945);
}
return undefined;
}
// function 101272
Value w3694(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_31597 = c.fn->held_()[0];  Value v_31608 = c[0]; Value k2_31609 = c[1]; 
return ({ const Value t62351[] = {Value((num(v_31608) / Jmax(0.04, num(element(lit6_31597, k2_31609))))), Value(0.4), Value(2.5)}; call(G.clamp4_222, undefined, t62351, uint32_t(3)); });
}
// ro 101349
Value f3700(Value p_31660) { 
return add(get(p_31660, NM(1678), SITE(38455)), Value(1.15));
}
Value w3700(const Call& c) { (void)c;  return Value(f3700(c[0])); }
// function 105447
Value w3917(const Call& c) { (void)c;     Value q2_33372 = c[0]; 
return Value(equal(Value(kindOf(element(q2_33372, 0.0))), TX(100)));
}
// function 107685
Value w4000(const Call& c) { (void)c;   Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_33825 = c[0]; 
return listed({element(q2_33825, 0.0), element(q2_33825, 1.0), add(B12_33600->v, D9_33601->v)});
}
// function 107692
Value w4008(const Call& c) { (void)c;     Value q2_33842 = c[0]; 
return get(q2_33842, NM(222), SITE(40778));
}
// above2 107704
Value f4014(Value q2_33855, Value h4_33856, double up6_33857) { Globals& G = *now_; 
Value out10_33858 = Value(array());
{ double i_33859 = 0.0; double j_33860 = (num(lengthOf(q2_33855, SITE(40779))) - 1.0);
for (; ({ double t66132 = i_33859; less(Value(t66132), lengthOf(q2_33855, SITE(40780)), 0); }); (void)(j_33860 = ({ const double t66130 = i_33859; i_33859 = (t66130 + 1.0); t66130; }))) {
{
double e2_33861 = ((num(element(element(q2_33855, j_33860), 1.0)) - num(h4_33856)) * up6_33857); double g_33862 = ((num(element(element(q2_33855, i_33859), 1.0)) - num(h4_33856)) * up6_33857);
if (!((e2_33861 >= 0.0) == (g_33862 >= 0.0))) {
{
double t_33863 = (e2_33861 / (e2_33861 - g_33862));
(void)({ const Value t66133 = out10_33858; ({ const Value t66134[] = {listed({element(element(q2_33855, i_33859), 0.0), h4_33856, ({ const Value t66135[] = {element(element(q2_33855, j_33860), 2.0), element(element(q2_33855, i_33859), 2.0), Value(t_33863)}; call(G.mix3_223, undefined, t66135, uint32_t(3)); })})}; invoke(t66133, NM(2), SITE(40781), t66134, uint32_t(1)); }); });
}
}
if ((g_33862 >= 0.0)) {
(void)({ const Value t66136 = out10_33858; ({ const Value t66137[] = {element(q2_33855, i_33859)}; invoke(t66136, NM(2), SITE(40782), t66137, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_33858, SITE(40783)), Value(2.0), 1) ? out10_33858 : null);
}
// sheet 108162
Value w4080(const Call& c) { (void)c;   const Value f3_34183 = c.fn->held_()[0]; const Value lots_34211 = c.fn->held_()[1]; const Value out10_34179 = c.fn->held_()[2]; const Value X_34202 = c.fn->held_()[3]; const Value ex_34208 = c.fn->held_()[4]; const Value eb_34209 = c.fn->held_()[5]; const Value Z6_34203 = c.fn->held_()[6]; const Value swim2_34182 = c.fn->held_()[7]; const Value sc_34177 = c.fn->held_()[8]; const Value i_34178 = c.fn->held_()[9]; const Value sg_34185 = c.fn->held_()[10]; const double cs2_34194 = num(c.fn->held_()[11]); const double sn_34195 = num(c.fn->held_()[12]);  Value x_34255 = c[0]; Value b_34256 = c[1]; Value low9_34257 = c[2]; 
Value q3_34258 = f4076(x_34255, b_34256, X_34202, ex_34208, eb_34209, Z6_34203);
Value y_34259 = Value(0.0);
if (truthy(low9_34257)) {
(void)(y_34259 = f4075(x_34255, b_34256, swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195));
} else {
{
Value s2_34260 = null;
for (Walk t66710(get(f3_34183, NM(183), SITE(41244))); t66710.next();) { Value e_34261 = t66710.now();
if (((less(x_34255, Value((num(get(e_34261, NM(222), SITE(41245))) - 1.0)), 1) && less(x_34255, add(get(e_34261, NM(223), SITE(41246)), Value(1.0)), 0)) && !truthy(({ const Value t66712 = s2_34260; !truthy(t66712) ? t66712 : Value(({ Value t66711 = get(s2_34260, NM(225), SITE(41247)); less(t66711, get(e_34261, NM(225), SITE(41248)), 1); })); })))) {
(void)(s2_34260 = e_34261);
}
}
(void)(y_34259 = ({ const Value t66719 = ({ const Value t66718 = s2_34260; !truthy(t66718) ? t66718 : ({ Value t66714; t66714 = ({ const Value t66717 = ({ const Value t66715 = lots_34211; ({ const Value t66716[] = {get(s2_34260, NM(1730), SITE(41249))}; invoke(t66715, NM(176), SITE(41250), t66716, uint32_t(1)); }); }); if (t66717.none()) goto L66713; element(t66717, 2.0); }); L66713: t66714; }); }); truthy(t66719) ? t66719 : f4075(x_34255, b_34256, swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); }));
}
}
return listed({element(q3_34258, 0.0), Value(({ Value t66720 = y_34259; (num(t66720) - num(get(out10_34179, NM(8), SITE(41251)))); })), element(q3_34258, 1.0)});
}
// tone3 108522
Value w4122(const Call& c) { (void)c;     Value q2_34514 = c[0]; 
return q2_34514;
}
// function 108534
Value w4124(const Call& c) { (void)c;   const Value c2_34510 = c.fn->held_()[0];  Value q2_34526 = c[0]; Value i_34527 = c[1]; 
return ({ const Value t67176 = c2_34510; const Value t67177 = element(t67176, (truthy(i_34527) ? TX(102) : TX(103))); ({ const Value t67178[] = {element(q2_34526, 0.0), element(q2_34526, 1.0)}; call(t67177, t67176, t67178, uint32_t(2)); }); });
}
// fr 109401
Value f4191(Value q2_34891, Value sc_34762) { 
return ({ const Value t68088 = sc_34762; ({ const Value t68089[] = {q2_34891, Value(0.8)}; invoke(t68088, NM(281), SITE(42111), t68089, uint32_t(2)); }); });
}
// function 109558
Value w4197(const Call& c) { Globals& G = *now_; (void)c;   const Value out10_34764 = c.fn->held_()[0]; const Value cache2_34769 = c.fn->held_()[1]; const Value sc_34762 = c.fn->held_()[2]; const Value S03_34766 = c.fn->held_()[3];  Value v_34955 = c[0]; 
return ({ Value t68100 = element(v_34955, 0.0); double t68101 = ({ double t68099 = (G.EL2_3504 - 0.15); (t68099 - num(element(v_34955, 2.0))); }); f4188(t68100, Value(t68101), element(v_34955, 1.0), out10_34764, cache2_34769, sc_34762, S03_34766); });
}
// feet 109694
Value f4204(Value A3_35044, Value st4_35045) { Globals& G = *now_; 
Value m3_35046 = get(get(A3_35044, NM(4), SITE(42162)), NM(92), SITE(42163)); double d_35047 = ({ Value t68174 = get(m3_35046, NM(77), SITE(42164)); (num(t68174) - num(get(st4_35045, NM(77), SITE(42165)))); });
if (((d_35047 < (-8.0)) || (d_35047 > 60.0))) {
return undefined;
}
Value g_35048 = get(get(A3_35044, NM(312), SITE(42166)), NM(236), SITE(42167)); Value l_35049 = ({ const Value t68176 = A3_35044; Value t68175 = get(t68176, NM(1753), SITE(42168)); if (!truthy(t68175)) { t68175 = ({ const Value t68177[] = {Value((num(lengthOf(G.BOXES3_3503, SITE(42170))) * 54.0))}; construct(global(NM(510), SITE(42171)), t68177, uint32_t(1)); }); set(t68176, NM(1753), t68175, SITE(42169)); } t68175; }); Value e_35050 = get(A3_35044, NM(805), SITE(42172));
double j_35051 = 0.0;
for (Walk t68178(G.BOXES3_3503); t68178.next();) { Value o_35052 = t68178.now();
for (Walk t68179(G.CORNER2_3502); t68179.next();) { const Value t68180 = listOf(t68179.now()); Value u_35053 = element(t68180, 0.0); Value v_35054 = element(t68180, 1.0);
{
Value p_35055 = ({ const Value t68181 = get(A3_35044, NM(1433), SITE(42173)); ({ const Value t68182[] = {({ Value t68184 = ({ Value t68183 = get(m3_35046, NM(77), SITE(42174)); add(t68183, Value((G.FIRST3_3448 / 2.0))); }); add(t68184, Value((num(v_35054) * 0.36))); }), add(o_35052, Value((num(u_35053) * 0.27))), Value(0.012)}; invoke(t68181, NM(826), SITE(42175), t68182, uint32_t(3)); }); });
(void)({ double t68188 = ({ const double t68186 = j_35051; j_35051 = (t68186 + 1.0); t68186; }); ({ const double t68187 = ({ Value t68185 = element(p_35055, 0.0); (num(t68185) - num(element(e_35050, 0.0))); }); put(l_35049, Value(t68188), Value(t68187)); t68187; }); });
(void)({ double t68192 = ({ const double t68190 = j_35051; j_35051 = (t68190 + 1.0); t68190; }); ({ const double t68191 = ({ Value t68189 = element(p_35055, 1.0); (num(t68189) - num(element(e_35050, 1.0))); }); put(l_35049, Value(t68192), Value(t68191)); t68191; }); });
(void)({ double t68196 = ({ const double t68194 = j_35051; j_35051 = (t68194 + 1.0); t68194; }); ({ const double t68195 = ({ Value t68193 = element(p_35055, 2.0); (num(t68193) - num(element(e_35050, 2.0))); }); put(l_35049, Value(t68196), Value(t68195)); t68195; }); });
(void)({ const Value t68198 = u_35053; put(l_35049, Value(({ const double t68197 = j_35051; j_35051 = (t68197 + 1.0); t68197; })), t68198); t68198; });
(void)({ const Value t68200 = v_35054; put(l_35049, Value(({ const double t68199 = j_35051; j_35051 = (t68199 + 1.0); t68199; })), t68200); t68200; });
(void)({ const double t68202 = 0.02; put(l_35049, Value(({ const double t68201 = j_35051; j_35051 = (t68201 + 1.0); t68201; })), Value(t68202)); t68202; });
(void)({ const double t68204 = 0.022; put(l_35049, Value(({ const double t68203 = j_35051; j_35051 = (t68203 + 1.0); t68203; })), Value(t68204)); t68204; });
(void)({ const double t68206 = 0.025; put(l_35049, Value(({ const double t68205 = j_35051; j_35051 = (t68205 + 1.0); t68205; })), Value(t68206)); t68206; });
(void)({ const double t68208 = 0.62; put(l_35049, Value(({ const double t68207 = j_35051; j_35051 = (t68207 + 1.0); t68207; })), Value(t68208)); t68208; });
}
}
}
(void)({ const Value t68209 = g_35048; ({ const Value t68210[] = {get(g_35048, NM(1673), SITE(42176))}; invoke(t68209, NM(1674), SITE(42177), t68210, uint32_t(1)); }); });
(void)({ const Value t68211 = g_35048; ({ const Value t68212[] = {Value(false)}; invoke(t68211, NM(1675), SITE(42178), t68212, uint32_t(1)); }); });
(void)({ const Value t68213 = get(A3_35044, NM(312), SITE(42179)); ({ const Value t68214[] = {TX(2379)}; invoke(t68213, NM(599), SITE(42180), t68214, uint32_t(1)); }); });
(void)({ const Value t68215 = g_35048; ({ const Value t68216[] = {element(get(get(get(get(get(A3_35044, NM(312), SITE(42181)), NM(221), SITE(42182)), NM(857), SITE(42183)), NM(853), SITE(42184)), NM(53), SITE(42185)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t68215, NM(1676), SITE(42186), t68216, uint32_t(4)); }); });
(void)({ const Value t68217 = get(A3_35044, NM(312), SITE(42187)); ({ const Value t68218[] = {TX(2379), l_35049, Value(j_35051)}; invoke(t68217, NM(790), SITE(42188), t68218, uint32_t(3)); }); });
(void)({ const Value t68219 = g_35048; ({ const Value t68220[] = {Value(true)}; invoke(t68219, NM(1675), SITE(42189), t68220, uint32_t(1)); }); });
return undefined;
}
Value w4204(const Call& c) { (void)c;  return Value(f4204(c[0], c[1])); }
// O2 110152
double f4269(Value p_35453) { 
return ((-num(get(p_35453, NM(1665), SITE(42705)))) - 3.2);
}
// function 110221
Value w4276(const Call& c) { (void)c;   const Value w_35496 = c.fn->held_()[0]; const Value name_35499 = c.fn->held_()[1];  Value p_35502 = c[0]; 
return ({ const Value t68985 = w_35496; ({ const Value t68986[] = {get(p_35502, NM(77), SITE(42763)), Value(function(w4277, "", 1, {name_35499}, 2))}; invoke(t68985, NM(302), SITE(42764), t68986, uint32_t(2)); }); });
}
// has9 110267
Value f4295(Value X_35614, Value k_35615, Value w_35575) { 
return ({ const Value t69127 = w_35575; ({ const Value t69128[] = {X_35614, Value(function(w4296, "", 1, {k_35615}, 2))}; invoke(t69127, NM(302), SITE(42834), t69128, uint32_t(2)); }); });
}
// sy 112763
double f4331(Value y_35810, Value A3_35777) { 
return ({ Value t69444 = get(A3_35777, NM(8), SITE(43003)); (num(t69444) - (num(y_35810) * num(get(A3_35777, NM(135), SITE(43004))))); });
}
// add10 112847
Value f4346(double i_35890, Value w_35891, Value d_35892, Value n3_35893, Value p_35894, Value more7_35895, double least_35896, Value one8_35805, Value D9_35793) { if (missing(more7_35895)) more7_35895 = one8_35805; if (missing(least_35896)) least_35896 = 0.16; 
if ((less(w_35891, Value(0.01), 0) || less(element(D9_35793, (i_35890 + 3.0)), Value(200.0), 0))) {
return undefined;
}
double k_35897 = (f4334(Value(i_35890), p_35894, Value(least_35896), D9_35793) * num(w_35891));
if ((k_35897 < 0.01)) {
return undefined;
}
double x_35898 = (num(element(element(d_35892, 0.0), n3_35893)) * k_35897); double y_35899 = (num(element(element(d_35892, 1.0), n3_35893)) * k_35897); double z_35900 = (num(element(element(d_35892, 2.0), n3_35893)) * k_35897);
{ double e_35901 = 0.0;
for (; ({ double t69494 = e_35901; less(Value(t69494), lengthOf(more7_35895, SITE(43018)), 0); }); (e_35901 = (e_35901 + 1.0))) {
{
Value o_35902 = add(Value(i_35890), element(more7_35895, e_35901));
(void)({ const Value t69495 = D9_35793; const Value t69496 = o_35902; const Value t69497 = element(t69495, t69496); const Value t69498 = add(t69497, Value(x_35898)); put(t69495, t69496, t69498); t69498; });
(void)({ const Value t69499 = D9_35793; const Value t69500 = add(o_35902, Value(1.0)); const Value t69501 = element(t69499, t69500); const Value t69502 = add(t69501, Value(y_35899)); put(t69499, t69500, t69502); t69502; });
(void)({ const Value t69503 = D9_35793; const Value t69504 = add(o_35902, Value(2.0)); const Value t69505 = element(t69503, t69504); const Value t69506 = add(t69505, Value(z_35900)); put(t69503, t69504, t69506); t69506; });
}
} }
return undefined;
}
// draw 112965
Value w4362(const Call& c) { Globals& G = *now_; (void)c;   const Value o_36002 = c.fn->held_()[0]; const Value A3_36010 = c.fn->held_()[1];  Value c2_36013 = c[0]; Value k_36014 = c[1]; Value alone_36015 = c[2]; 
(void)({ const Value t69539 = c2_36013; invoke(t69539, NM(31), SITE(43081), nullptr, uint32_t(0)); });
(void)({ Value t69544 = get(o_36002, NM(1393), SITE(43082)); double t69545 = (((-num(get(A3_36010, NM(534), SITE(43083)))) * 100.0) * num(k_36014)); double t69546 = (100.0 * num(k_36014)); f1633(c2_36013, t69544, Value(t69545), Value(0.0), Value(t69546), made(SHAPE(644), {Value(1.0), get(o_36002, NM(267), SITE(43084)), Value(function(w4363, "tone", 1, {}, 2)), TX(294), ({ const Value t69542 = ({ const Value t69541 = ({ const Value t69540 = get(A3_36010, NM(371), SITE(43085)); truthy(t69540) ? t69540 : get(A3_36010, NM(1092), SITE(43086)); }); !truthy(t69541) ? t69541 : Value(!truthy(get(o_36002, NM(540), SITE(43087)))); }); !truthy(t69542) ? t69542 : Value(!truthy(alone_36015)); }), (truthy(get(o_36002, NM(1784), SITE(43091))) ? ({ const Value t69543[] = {get(o_36002, NM(1393), SITE(43088)), get(get(o_36002, NM(267), SITE(43089)), NM(128), SITE(43090))}; call(G.racer_1336, undefined, t69543, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t69547 = c2_36013; invoke(t69547, NM(38), SITE(43092), nullptr, uint32_t(0)); });
return undefined;
}
// hub2 113379
Value f4440(double z_36433, double y_36434, Value open11_36363) { 
return ({ const Value t70741 = open11_36363; ({ const Value t70742[] = {Value(function(w4441, "", 1, {Value(z_36433), Value(y_36434)}, 2))}; invoke(t70741, NM(355), SITE(43747), t70742, uint32_t(1)); }); });
}
// f3 113447
Value w4458(const Call& c) { (void)c;   const double tw_36116 = num(c.fn->held_()[0]); const double kE_36118 = num(c.fn->held_()[1]); const double S37_36106 = num(c.fn->held_()[2]); const double sideY_36115 = num(c.fn->held_()[3]); const double th2_36117 = num(c.fn->held_()[4]); const double TT_36108 = num(c.fn->held_()[5]);  Value p_36508 = c[0]; 
return ({ double t70867 = (-num(element(p_36508, 0.0))); f4421(Value(t70867), element(p_36508, 1.0), Value(1.0), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// function 116366
Value w4597(const Call& c) { Globals& G = *now_; (void)c;   const double o_37244 = num(c.fn->held_()[0]); const Value P14_37243 = c.fn->held_()[1];  const Value t71752 = listOf(c[0]); Value y_37246 = element(t71752, 0.0); Value r_37247 = element(t71752, 1.0); Value n3_37248 = element(t71752, 2.0); Value j_37249 = c[1]; 
{ double i_37250 = 0.0;
for (; less(Value(i_37250), n3_37248, 0); (i_37250 = (i_37250 + 1.0))) {
{
double h4_37251 = (Jmod((({ double t71754 = (i_37250 * 37.0); (t71754 + (num(j_37249) * 53.0)); }) + (o_37244 * 11.0)), 17.0) / 17.0); double w_37252 = (equal(n3_37248, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t71755[] = {P14_37243, add(({ const Value t71756[] = {Value((-w_37252)), Value(w_37252), Value(({ double t71757 = i_37250; (t71757 / (num(n3_37248) - 1.0)); }))}; call(G.I_3626, undefined, t71756, uint32_t(3)); }), Value((3.0 * (h4_37251 - 0.5)))), add(y_37246, Value((4.0 * (h4_37251 - 0.5)))), Value((num(r_37247) * (0.84 + (0.2 * h4_37251)))), Value((({ double t71758 = i_37250; (t71758 + (num(j_37249) * 3.0)); }) + o_37244))}; call(G.LOG_3711, undefined, t71755, uint32_t(5)); });
}
} }
return undefined;
}
// cabface 116426
Value f4601(Value P14_37273, Value q2_37274) { Globals& G = *now_; 
const Value t71834 = q2_37274; needObject(t71834); Value x_37275 = get(t71834, NM(7), SITE(44228)); Value foot8_37276 = get(t71834, NM(188), SITE(44229)); Value scr_37277 = get(t71834, NM(1811), SITE(44230)); Value c2_37278 = ({ const Value t71836 = get(q2_37274, NM(537), SITE(44231)); truthy(t71836) ? t71836 : ({ const Value t71835[] = {listed({Value(((-num(x_37275)) + 3.0)), foot8_37276, Value(4.0)}), listed({Value((num(x_37275) - 3.0)), foot8_37276, Value(4.0)}), listed({x_37275, add(foot8_37276, Value(24.0)), Value(8.0)}), listed({x_37275, Value((num(element(scr_37277, 0.0)) - 6.0)), Value(12.0)}), listed({Value((num(x_37275) - 5.0)), add(element(scr_37277, 2.0), Value(8.0)), Value(14.0)}), listed({Value((num(x_37275) - 13.0)), get(q2_37274, NM(13), SITE(44232)), Value(12.0)}), listed({Value(((-num(x_37275)) + 13.0)), get(q2_37274, NM(13), SITE(44233)), Value(12.0)}), listed({Value(((-num(x_37275)) + 5.0)), add(element(scr_37277, 2.0), Value(8.0)), Value(14.0)}), listed({Value((-num(x_37275))), Value((num(element(scr_37277, 0.0)) - 6.0)), Value(12.0)}), listed({Value((-num(x_37275))), add(foot8_37276, Value(24.0)), Value(8.0)})}; call(G.pp_3627, undefined, t71835, uint32_t(10)); }); }); Value col_37279 = ({ const Value t71837 = get(q2_37274, NM(267), SITE(44234)); truthy(t71837) ? t71837 : TX(1446); });
if (!equal(get(q2_37274, NM(537), SITE(44235)), Value(0.0))) {
{
(void)({ const Value t71838 = P14_37273; ({ const Value t71839[] = {c2_37278, col_37279}; invoke(t71838, NM(181), SITE(44236), t71839, uint32_t(2)); }); });
(void)({ const Value t71840 = P14_37273; ({ const Value t71841[] = {c2_37278, foot8_37276, get(q2_37274, NM(13), SITE(44237)), listed({listed({Value(0.0), G.SH_3636, Value(0.5)}), listed({Value(0.3), G.SH_3636, Value(0.05)}), listed({Value(0.42), G.SH_3636, Value(0.0)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71840, NM(236), SITE(44238), t71841, uint32_t(4)); }); });
(void)({ const Value t71842 = P14_37273; ({ const Value t71843[] = {c2_37278, Value((-num(x_37275))), x_37275, listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.08), G.SH_3636, Value(0.08)}), listed({Value(0.16), G.SH_3636, Value(0.0)}), listed({Value(0.84), G.SH_3636, Value(0.0)}), listed({Value(0.92), G.SH_3636, Value(0.08)}), listed({Value(1.0), G.SH_3636, Value(0.4)})})}; invoke(t71842, NM(1804), SITE(44239), t71843, uint32_t(4)); }); });
(void)({ const Value t71844 = P14_37273; ({ const Value t71845[] = {c2_37278, Value(0.6), TX(2505), Value(0.6)}; invoke(t71844, NM(183), SITE(44240), t71845, uint32_t(4)); }); });
}
}
(void)({ const Value t71846 = P14_37273; ({ const Value t71847[] = {({ const Value t71848[] = {Value((num(element(scr_37277, 0.0)) - 13.0)), Value((num(element(scr_37277, 1.0)) - 1.0)), Value((num(element(scr_37277, 0.0)) - 1.0)), add(element(scr_37277, 1.0), Value(1.0)), Value(3.0)}; call(G.pan2_3630, undefined, t71848, uint32_t(5)); }), listed({Value(22.0), Value(25.0), Value(28.0)}), Value(0.95)}; invoke(t71846, NM(181), SITE(44241), t71847, uint32_t(3)); }); });
(void)({ Value t71853 = ({ const Value t71849 = get(q2_37274, NM(84), SITE(44242)); truthy(t71849) ? t71849 : TX(12); }); f4585(P14_37273, scr_37277, t71853, made(SHAPE(665), {({ const Value t71851 = get(q2_37274, NM(805), SITE(44243)); !t71851.none() ? t71851 : ({ const Value t71850[] = {element(scr_37277, 0.0), element(scr_37277, 2.0), Value(0.5)}; call(G.I_3626, undefined, t71850, uint32_t(3)); }); }), Value((num(element(scr_37277, 1.0)) * 0.56)), ({ const Value t71852 = get(q2_37274, NM(1659), SITE(44244)); truthy(t71852) ? t71852 : Value(1.15); }), Value(0.0), Value(2.4)})); });
if (truthy(get(q2_37274, NM(20), SITE(44245)))) {
(void)({ const Value t71854 = P14_37273; ({ const Value t71855[] = {glue({TX(2527), element(scr_37277, 0.0), TX(2530), element(scr_37277, 2.0)}), Value(2.6), TX(1424), Value(1.0)}; invoke(t71854, NM(183), SITE(44246), t71855, uint32_t(4)); }); });
}
for (Walk t71856(listed({Value((-0.95)), Value((-0.28)), Value(0.38)})); t71856.next();) { Value a2_37286 = t71856.now();
(void)({ const Value t71857 = P14_37273; ({ const Value t71858[] = {glue({TX(1643), ({ const Value t71859[] = {Value((num(element(scr_37277, 1.0)) * num(a2_37286)))}; call(G.N4_3625, undefined, t71859, uint32_t(1)); }), TX(1), Value((num(element(scr_37277, 0.0)) - 5.0)), TX(2502), ({ const Value t71860[] = {Value(({ Value t71861 = element(scr_37277, 1.0); (num(t71861) * num(add(a2_37286, Value(0.52)))); }))}; call(G.N4_3625, undefined, t71860, uint32_t(1)); }), TX(1), add(element(scr_37277, 0.0), Value(3.0))}), Value(1.2), TX(1424), Value(0.95)}; invoke(t71857, NM(183), SITE(44247), t71858, uint32_t(4)); }); });
}
if (truthy(get(q2_37274, NM(1820), SITE(44248)))) {
{
const Value t71862 = listOf(get(q2_37274, NM(1820), SITE(44249))); Value y02_37287 = element(t71862, 0.0); Value y12_37288 = element(t71862, 1.0); Value w0_37289 = element(t71862, 2.0); Value w1_37290 = element(t71862, 3.0); Value t71863 = element(t71862, 4.0); if (t71863.undef()) t71863 = Value(4.0); Value n3_37291 = t71863; Value d_37292 = ({ const Value t71864[] = {y02_37287, w0_37289, y12_37288, w1_37290, Value(5.0)}; call(G.pan2_3630, undefined, t71864, uint32_t(5)); });
(void)({ const Value t71865[] = {P14_37273, d_37292, y02_37287, y12_37288}; call(G.hole2_3653, undefined, t71865, uint32_t(4)); });
{ double i_37293 = 0.0;
for (; less(Value(i_37293), n3_37291, 0); (i_37293 = (i_37293 + 1.0))) {
{
Value y_37294 = ({ const Value t71867[] = {y02_37287, y12_37288, Value(((i_37293 + 0.5) / num(n3_37291)))}; call(G.I_3626, undefined, t71867, uint32_t(3)); }); double h4_37295 = (((num(y12_37288) - num(y02_37287)) / num(n3_37291)) * 0.3); double w_37296 = (num(({ const Value t71868[] = {w0_37289, w1_37290, Value(((i_37293 + 0.5) / num(n3_37291)))}; call(G.I_3626, undefined, t71868, uint32_t(3)); })) - 3.0); Value b_37297 = ({ const Value t71869[] = {Value((-w_37296)), Value((num(y_37294) - h4_37295)), Value(w_37296), add(y_37294, Value(h4_37295)), Value(1.5)}; call(G.bx_3628, undefined, t71869, uint32_t(5)); });
(void)({ const Value t71870 = P14_37273; ({ const Value t71871[] = {b_37297, ({ const Value t71872 = get(q2_37274, NM(1821), SITE(44250)); truthy(t71872) ? t71872 : TX(2510); })}; invoke(t71870, NM(181), SITE(44251), t71871, uint32_t(2)); }); });
(void)({ const Value t71873 = P14_37273; ({ const Value t71874[] = {b_37297, Value((num(y_37294) - h4_37295)), add(y_37294, Value(h4_37295)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t71873, NM(236), SITE(44252), t71874, uint32_t(4)); }); });
}
} }
(void)({ const Value t71875 = P14_37273; ({ const Value t71876[] = {d_37292, Value(0.8), TX(1424), Value(0.7)}; invoke(t71875, NM(183), SITE(44253), t71876, uint32_t(4)); }); });
}
}
const Value t71877 = listOf(get(q2_37274, NM(1080), SITE(44254))); Value b0_37280 = element(t71877, 0.0); Value b1_37281 = element(t71877, 1.0); Value t71878 = element(t71877, 2.0); if (t71878.undef()) t71878 = TX(2510); Value kind3_37282 = t71878; Value B12_37283 = ({ const Value t71879[] = {Value(((-num(x_37275)) - 1.0)), b0_37280, add(x_37275, Value(1.0)), b1_37281, Value(6.0)}; call(G.bx_3628, undefined, t71879, uint32_t(5)); }); const Value t71880 = listOf(element(G.COLB_3641, kind3_37282)); Value lo_37284 = element(t71880, 0.0); Value hi_37285 = element(t71880, 1.0);
if (equal(kind3_37282, TX(1446))) {
(void)({ const Value t71881 = P14_37273; ({ const Value t71882[] = {B12_37283, col_37279}; invoke(t71881, NM(181), SITE(44255), t71882, uint32_t(2)); }); });
} else {
(void)({ const Value t71883 = P14_37273; ({ const Value t71884[] = {B12_37283, lo_37284}; invoke(t71883, NM(181), SITE(44256), t71884, uint32_t(2)); }); });
}
(void)({ const Value t71885 = P14_37273; ({ const Value t71886[] = {B12_37283, b0_37280, b1_37281, (equal(kind3_37282, TX(1423)) ? listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.35), TX(1424), Value(0.1)}), listed({Value(0.55), hi_37285, Value(0.9)}), listed({Value(0.8), hi_37285, Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.8)})}) : listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(0.8), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})}))}; invoke(t71885, NM(236), SITE(44257), t71886, uint32_t(4)); }); });
(void)({ const Value t71887 = P14_37273; ({ const Value t71888[] = {B12_37283, Value((-num(x_37275))), x_37275, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.08), TX(1424), Value(0.0)}), listed({Value(0.92), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.4)})})}; invoke(t71887, NM(1804), SITE(44258), t71888, uint32_t(4)); }); });
(void)({ const Value t71889 = P14_37273; ({ const Value t71890[] = {B12_37283, Value(0.6), TX(1424), Value(0.6)}; invoke(t71889, NM(183), SITE(44259), t71890, uint32_t(4)); }); });
(void)({ const Value t71891 = q2_37274; ({ const Value t71892[] = {P14_37273}; invoke(t71891, NM(258), SITE(44260), t71892, uint32_t(1)); }); });
if (!equal(get(q2_37274, NM(1813), SITE(44261)), Value(0.0))) {
(void)({ const Value t71893[] = {P14_37273, add(b0_37280, Value(9.0)), ({ const Value t71894 = get(q2_37274, NM(1813), SITE(44262)); truthy(t71894) ? t71894 : TX(1830); })}; call(G.plate4_6677, undefined, t71893, uint32_t(3)); });
}
if (truthy(get(q2_37274, NM(1822), SITE(44263)))) {
{
Value d_37298 = ({ const Value t71895[] = {Value((num(element(scr_37277, 2.0)) - 12.0)), add(element(scr_37277, 1.0), Value(1.0)), add(element(scr_37277, 2.0), Value(8.0)), Value((num(element(scr_37277, 1.0)) - 2.0)), Value(4.0), Value((-2.0)), Value(2.0)}; call(G.pan2_3630, undefined, t71895, uint32_t(7)); });
(void)({ const Value t71896 = P14_37273; ({ const Value t71897[] = {d_37298, listed({Value(18.0), Value(21.0), Value(24.0)}), Value(0.93)}; invoke(t71896, NM(181), SITE(44264), t71897, uint32_t(3)); }); });
(void)({ const Value t71898 = P14_37273; ({ const Value t71899[] = {d_37298, Value((num(element(scr_37277, 2.0)) - 12.0)), add(element(scr_37277, 2.0), Value(10.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t71898, NM(236), SITE(44265), t71899, uint32_t(4)); }); });
}
}
return undefined;
}
// function 135116
Value w4684(const Call& c) { (void)c;   const Value a2_37792 = c.fn->held_()[0]; const Value n3_37794 = c.fn->held_()[1]; const Value e_37793 = c.fn->held_()[2];  Value p_37795 = c[0]; Value i_37796 = c[1]; 
Value b_37797 = element(a2_37792, Jmod(num(add(i_37796, Value(1.0))), num(n3_37794))); Value c2_37798 = element(a2_37792, Jmod((num(add(i_37796, n3_37794)) - 1.0), num(n3_37794))); double x_37799 = ({ Value t73037 = element(b_37797, 0.0); (num(t73037) - num(element(c2_37798, 0.0))); }); double y_37800 = ({ Value t73038 = element(b_37797, 1.0); (num(t73038) - num(element(c2_37798, 1.0))); }); double l_37801 = ({ const double t73039 = Jhypot(x_37799, y_37800); truthy(t73039) ? t73039 : 1.0; });
return listed({Value(({ Value t73040 = element(p_37795, 0.0); (num(t73040) - ((y_37800 / l_37801) * num(e_37793))); })), ({ Value t73041 = element(p_37795, 1.0); add(t73041, Value(((x_37799 / l_37801) * num(e_37793)))); })});
}
// function 153472
Value w5048(const Call& c) { Globals& G = *now_; (void)c;     Value i_39401 = c[0]; 
return made(SHAPE(778), {i_39401, ({ const Value t76774[] = {Value(((num(get(element(G.CARS4_4615, i_39401), NM(2016), SITE(48028))) * 0.0075) + 45.0))}; call(G.round52_4605, undefined, t76774, uint32_t(1)); }), ({ const Value t76775[] = {Value(Jmax(150.0, (num(get(element(G.CARS4_4615, i_39401), NM(2016), SITE(48029))) * 0.12)))}; call(G.round52_4605, undefined, t76775, uint32_t(1)); })});
}
// function 153505
Value w5054(const Call& c) { (void)c;     Value x_39422 = c[0]; Value y_39423 = c[1]; 
return Value(({ double t76828 = f4986(x_39422, undefined, undefined); (t76828 - f4986(y_39423, undefined, undefined)); }));
}
// function 155610
Value w5190(const Call& c) { (void)c;     Value x_39917 = c[0]; Value y_39918 = c[1]; 
return Value(({ const double t78994 = ({ bool t78992 = !!truthy(get(x_39917, NM(854), SITE(50258))); (double(t78992) - double(!!truthy(get(y_39918, NM(854), SITE(50259))))); }); truthy(t78994) ? t78994 : ({ Value t78993 = get(y_39918, NM(2164), SITE(50260)); (num(t78993) - num(get(x_39917, NM(2164), SITE(50261)))); }); }));
}
// function 155612
Value w5193(const Call& c) { (void)c;     Value r_39925 = c[0]; 
return Value(!truthy(get(r_39925, NM(854), SITE(50271))));
}
// function 155616
Value w5195(const Call& c) { (void)c;     Value g_39927 = c[0]; 
return ({ const Value t78997 = get(g_39927, NM(1939), SITE(50272)); ({ const Value t78998[] = {TX(3660)}; invoke(t78997, NM(354), SITE(50273), t78998, uint32_t(1)); }); });
}
// function 157250
Value w5312(const Call& c) { (void)c;   const Value P14_40334 = c.fn->held_()[0];  Value p2_40350 = c[0]; 
return ({ const Value t79958 = p2_40350; ({ const Value t79959[] = {Value((-0.05)), Value(0.0), add(get(get(get(P14_40334, NM(53), SITE(50938)), NM(528), SITE(50939)), NM(4), SITE(50940)), Value(0.1)), Value(0.05), TX(3908)}; invoke(t79958, NM(126), SITE(50941), t79959, uint32_t(5)); }); });
}
// function 157982
Value w5375(const Call& c) { (void)c;     Value p2_40591 = c[0]; 
(void)({ const Value t80441 = p2_40591; ({ const Value t80442[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(3988)}; invoke(t80441, NM(126), SITE(51209), t80442, uint32_t(5)); }); });
(void)({ const Value t80443 = p2_40591; ({ const Value t80444[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(3989)}; invoke(t80443, NM(126), SITE(51210), t80444, uint32_t(5)); }); });
return undefined;
}
// function 158092
Value w5393(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40634 = c[0]; 
return ({ const Value t80611[] = {p2_40634, made(SHAPE(863), {TX(4050), TX(4051)})}; call(G.under8_4976, undefined, t80611, uint32_t(2)); });
}
// function 160324
Value w5563(const Call& c) { Globals& G = *now_; (void)c;     Value i_41174 = c[0]; 
return listed({Value((std::cos(((num(i_41174) * num(G.TAU74_5086)) / 6.0)) * 0.024)), Value((std::sin(((num(i_41174) * num(G.TAU74_5086)) / 6.0)) * 0.024))});
}
// function 161934
Value w5852(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_42177 = num(c.fn->held_()[0]); const double y02_42163 = num(c.fn->held_()[1]); const double y12_42164 = num(c.fn->held_()[2]); const Value t_42170 = c.fn->held_()[3]; const Value y_42175 = c.fn->held_()[4]; const double F6_42161 = num(c.fn->held_()[5]);  Value p2_42181 = c[0]; 
return ({ const Value t84161[] = {p2_42181, Value((num((truthy(jack2_42177) ? ({ const Value t84162[] = {Value(y02_42163), Value(y12_42164), ({ const Value t84163[] = {t_42170, Value(7.9), Value(8.4)}; call(G.S21_5146, undefined, t84163, uint32_t(3)); })}; call(G.mix27_5142, undefined, t84162, uint32_t(3)); }) : y_42175)) - F6_42161))}; call(G.boxjack_1524, undefined, t84161, uint32_t(2)); });
}
// function 161951
Value w5855(const Call& c) { (void)c;     Value l_42188 = c[0]; 
return Value(!equal(element(l_42188, 1.0), TX(2880)));
}
// at 164391
Value w5894(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_42387 = c.fn->held_()[0]; const Value y_42380 = c.fn->held_()[1]; const Value back5_42383 = c.fn->held_()[2]; const Value a2_42377 = c.fn->held_()[3]; const Value q2_42376 = c.fn->held_()[4]; const Value kick_42382 = c.fn->held_()[5]; const Value c2_42372 = c.fn->held_()[6]; const Value G16_42375 = c.fn->held_()[7]; const Value d_42373 = c.fn->held_()[8]; const Value A3_42384 = c.fn->held_()[9]; const Value B12_42385 = c.fn->held_()[10]; const Value f3_42378 = c.fn->held_()[11];  Value t_42391 = c[0]; 
Value m3_42392 = (less(t_42391, D9_42387, 0) ? ({ const Value t84553 = y_42380; ({ const Value t84554[] = {Value(Jmin(num(t_42391), num(back5_42383)))}; invoke(t84553, NM(53), SITE(53611), t84554, uint32_t(1)); }); }) : made(SHAPE(921), {TX(2880), a2_42377, Value(1.0), (less(t_42391, add(D9_42387, Value(1.7)), 0) ? TX(941) : TX(988)), Value((num(t_42391) - num(D9_42387)))})); Value s2_42393 = ({ Obj* t84555 = object(7); t84555->put(NM(909), get(q2_42376, NM(909), SITE(53612))); t84555->put(NM(7), add(a2_42377, Value(1.0))); t84555->put(NM(114), Value((-1.0))); t84555->put(NM(113), (truthy(({ const Value t84556[] = {t_42391, add(kick_42382, Value(0.2)), add(kick_42382, Value(2.6))}; call(G.on10_5233, undefined, t84556, uint32_t(3)); })) ? get(q2_42376, NM(2271), SITE(53613)) : get(q2_42376, NM(458), SITE(53614)))); t84555->put(NM(122), t_42391); copyInto(t84555, (truthy(get(q2_42376, NM(499), SITE(53617))) ? made(SHAPE(107), {get(q2_42376, NM(499), SITE(53615)), get(q2_42376, NM(149), SITE(53616))}) : Value(0.0))); copyInto(t84555, (truthy(get(q2_42376, NM(667), SITE(53618))) ? made(SHAPE(259), {Value(1.0)}) : Value(0.0))); Value{t84555}; }); Value o_42394 = ({ const Value t84557[] = {q2_42376, c2_42372, t_42391, kick_42382}; call(G.props_5241, undefined, t84557, uint32_t(4)); }); Value z_42395 = ({ const Value t84558[] = {G16_42375, get(d_42373, NM(235), SITE(53619)), t_42391}; call(G.see2_5246, undefined, t84558, uint32_t(3)); });
if (truthy(({ const Value t84560 = ({ const Value t84559[] = {t_42391, A3_42384, D9_42387}; call(G.on10_5233, undefined, t84559, uint32_t(3)); }); !truthy(t84560) ? t84560 : m3_42392; }))) {
(void)({ const double t84561 = 1.0; set(m3_42392, NM(928), Value(t84561), SITE(53620)); t84561; });
}
return made(SHAPE(1003), {made(SHAPE(1004), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_42391) - num(kick_42382))) * 0.06))))}), ({ Arr* t84562 = array(3); spread(t84562, get(o_42394, NM(2190), SITE(53621))); t84562->push(s2_42393); spread(t84562, (truthy(({ const Value t84563 = m3_42392; !truthy(t84563) ? t84563 : Value(!truthy(get(m3_42392, NM(928), SITE(53622)))); })) ? listed({m3_42392}) : Value(array()))); Value{t84562}; }), get(o_42394, NM(533), SITE(53623)), get(z_42395, NM(450), SITE(53624)), ({ Arr* t84564 = array(3); spread(t84564, get(z_42395, NM(479), SITE(53625))); spread(t84564, (truthy(({ const Value t84565[] = {t_42391, A3_42384, B12_42385}; call(G.on10_5233, undefined, t84565, uint32_t(3)); })) ? listed({Value(function(w5895, "", 1, {f3_42378, d_42373}, 2))}) : Value(array()))); spread(t84564, get(o_42394, NM(359), SITE(53626))); Value{t84564}; })});
}
// front5 174619
Value f6063() { Globals& G = *now_; 
(void)({ Value t86267 = ({ const Value t86265[] = {TX(4842)}; call(G.__5557, undefined, t86265, uint32_t(1)); }); ({ const Value t86266 = get(get(G.drivers_4341, NM(939), SITE(55217)), NM(64), SITE(55218)); set(t86267, NM(2317), t86266, SITE(55219)); t86266; }); });
return undefined;
}
// placeOn 174774
Value f6072() { Globals& G = *now_; 
if (truthy(({ const bool t86438 = equal(get(G.S36_5584, NM(322), SITE(55381)), TX(2787)); !t86438 ? Value(t86438) : get(G.tour_5829, NM(924), SITE(55382)); }))) {
{
(void)({ const Value t86439 = get(G.tour_5829, NM(873), SITE(55383)); invoke(t86439, NM(447), SITE(55384), nullptr, uint32_t(0)); });
return ({ const Value t86440[] = {Value(10.0)}; call(G.buzz_5622, undefined, t86440, uint32_t(1)); });
}
}
if (truthy(({ const bool t86441 = equal(get(G.S36_5584, NM(322), SITE(55385)), TX(2787)); !t86441 ? Value(t86441) : get(G.tour_5829, NM(2380), SITE(55386)); }))) {
{
(void)({ const Value t86442[] = {G.holdOut_5832}; call(global(NM(1214), SITE(55387)), undefined, t86442, uint32_t(1)); });
(void)(G.holdOut_5832 = ({ const Value t86443[] = {Value(function(w6073, "", 0, {}, 2)), Value(450.0)}; call(global(NM(1030), SITE(55388)), undefined, t86443, uint32_t(2)); }));
return undefined;
}
}
(void)f6069();
return undefined;
}
// max 1753
Value w6311(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 4549
Value w6545(const Call& c) { (void)c;     Value q2_45571 = c[0]; Value i_45572 = c[1]; 
return Value((truthy(double(i32(num(i_45572)) & i32(1.0))) ? (num(q2_45571) * 0.945) : ((-40.0) + (num(add(q2_45571, Value(40.0))) * 0.945))));
}
// back 5009
Value w6576(const Call& c) { Globals& G = *now_; (void)c;     Value p_45746 = c[0]; Value S37_45747 = c[1]; Value D9_45748 = c[2]; 
(void)({ const Value t93499 = p_45746; ({ const Value t93500[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5420), TX(5523), Value(1.4)}; invoke(t93499, NM(278), SITE(60614), t93500, uint32_t(5)); }); });
(void)({ const Value t93501 = p_45746; ({ const Value t93502[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(5958)}; invoke(t93501, NM(278), SITE(60615), t93502, uint32_t(3)); }); });
(void)({ const Value t93503 = p_45746; ({ const Value t93504[] = {Value(50.0), Value(3.0), Value(87.0), TX(5959)}; invoke(t93503, NM(231), SITE(60616), t93504, uint32_t(4)); }); });
(void)({ const Value t93505 = p_45746; ({ const Value t93506[] = {Value(50.0), Value(3.0), Value(85.6), TX(5960), TX(5220)}; invoke(t93505, NM(683), SITE(60617), t93506, uint32_t(5)); }); });
(void)({ const Value t93507 = p_45746; ({ const Value t93508[] = {S37_45747, Value(83.0), made(SHAPE(1111), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(5961), TX(5961), TX(5962)}), TX(5229)})}; invoke(t93507, NM(2509), SITE(60618), t93508, uint32_t(3)); }); });
(void)({ const Value t93509 = p_45746; ({ const Value t93510[] = {S37_45747, get(S37_45747, NM(1097), SITE(60619)), get(S37_45747, NM(288), SITE(60620)), Value(84.2), Value(2.6), TX(5229)}; invoke(t93509, NM(901), SITE(60621), t93510, uint32_t(6)); }); });
(void)({ const Value t93511 = p_45746; ({ const Value t93512[] = {S37_45747, Value(60.0), Value(13.5), TX(5961), made(SHAPE(1112), {made(SHAPE(1085), {Value(0.72), Value(0.13), Value(0.5)}), TX(5963)})}; invoke(t93511, NM(2510), SITE(60622), t93512, uint32_t(5)); }); });
(void)({ const Value t93513 = p_45746; ({ const Value t93514[] = {add(TX(5436), get(S37_45747, NM(2511), SITE(60623))), Value(50.0), Value(32.0), Value(8.0), TX(5964)}; invoke(t93513, NM(596), SITE(60624), t93514, uint32_t(5)); }); });
(void)({ const Value t93515 = p_45746; ({ const Value t93516[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(5965), TX(5966)}; invoke(t93515, NM(269), SITE(60625), t93516, uint32_t(7)); }); });
for (Walk t93517(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t93519[] = {D9_45748}; call(G.two_122, undefined, t93519, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(3837)}), listed({Value((-109.0)), Value(27.0), TX(5132)}), listed({Value((-61.0)), Value(27.0), TX(5131)})})); t93517.next();) { const Value t93518 = listOf(t93517.now()); Value px3_45749 = element(t93518, 0.0); Value py2_45750 = element(t93518, 1.0); Value n3_45751 = element(t93518, 2.0);
(void)({ const Value t93520 = p_45746; ({ const Value t93521[] = {px3_45749, py2_45750, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1165), {Value(4.0), n3_45751, TX(5961), TX(5959), Value(1.2), (equal(n3_45751, TX(5132)) ? TX(5229) : null), Value(8.4), Value(0.56)})}; invoke(t93520, NM(1133), SITE(60626), t93521, uint32_t(6)); }); });
}
return undefined;
}
// live 5967
Value w6664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46185 = c[0]; Value S37_46186 = c[1]; Value D9_46187 = c[2]; Value v_46188 = c[3]; 
Value x_46189 = get(p_46185, NM(7), SITE(61516));
if (truthy(get(v_46188, NM(101), SITE(61517)))) {
{
(void)({ const double t94930 = Jmod(num(({ Value t94929 = ({ const Value t94926 = get(D9_46187, NM(519), SITE(61518)); truthy(t94926) ? t94926 : Value(0.0); }); add(t94929, Value(({ Value t94928 = ({ const Value t94927[] = {Value((num(get(v_46188, NM(1830), SITE(61519))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_98, undefined, t94927, uint32_t(3)); }); (num(t94928) * num(get(v_46188, NM(2413), SITE(61520)))); }))); })), 1.0); set(D9_46187, NM(519), Value(t94930), SITE(61521)); t94930; });
{ double i_46191 = 0.0;
for (; (i_46191 < 4.0); (i_46191 = (i_46191 + 1.0))) {
{
double f3_46192 = Jpow((num(({ double t94932 = i_46191; add(Value(t94932), get(D9_46187, NM(519), SITE(61522))); })) / 4.0), 2.0); double y_46193 = ((-32.0) + (122.0 * f3_46192)); double h4_46194 = (2.0 + (15.0 * f3_46192));
(void)({ const Value t94933 = p_46185; ({ const Value t94934[] = {Value(((-0.6) - (2.0 * f3_46192))), Value(y_46193), Value((1.2 + (4.0 * f3_46192))), Value(Jmin(h4_46194, (89.0 - y_46193))), TX(6209)}; invoke(t94933, NM(214), SITE(61523), t94934, uint32_t(5)); }); });
}
} }
(void)({ const Value t94935 = p_46185; ({ const Value t94936[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6201), TX(6205), Value(1.8)}; invoke(t94935, NM(278), SITE(61524), t94936, uint32_t(5)); }); });
(void)({ const Value t94937 = p_46185; ({ const Value t94938[] = {TX(6205), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t94937, NM(48), SITE(61525), t94938, uint32_t(6)); }); });
for (Walk t94939(listed({Value((-1.0)), Value(1.0)})); t94939.next();) { Value m3_46195 = t94939.now();
{
(void)({ const Value t94940 = p_46185; ({ const Value t94941[] = {Value(((num(m3_46195) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_46188, NM(122), SITE(61526)), NM(535), SITE(61527)), Value(0.05), 1) ? TX(6210) : TX(6205))}; invoke(t94940, NM(214), SITE(61528), t94941, uint32_t(5)); }); });
(void)({ const Value t94942 = p_46185; ({ const Value t94943[] = {Value(((num(m3_46195) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6205)}; invoke(t94942, NM(214), SITE(61529), t94943, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t94944[] = {Value(26.0), Value(function(w6665, "", 2, {v_46188, S37_46186, p_46185, self}, 2))}; call(G.rowOf_137, undefined, t94944, uint32_t(2)); });
Value b_46190 = (truthy(get(v_46188, NM(210), SITE(61532))) ? Value(1.0) : (truthy(get(v_46188, NM(101), SITE(61531))) ? ({ const Value t94945[] = {({ const Value t94946[] = {get(v_46188, NM(122), SITE(61530)), D9_46187}; call(G.press_120, undefined, t94946, uint32_t(2)); })}; call(G.clamp2_98, undefined, t94945, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t94947[] = {Value(14.0), Value(function(w6666, "", 2, {b_46190, p_46185, self}, 2))}; call(G.rowOf_137, undefined, t94947, uint32_t(2)); });
(void)({ const Value t94948 = p_46185; ({ const Value t94949[] = {get(v_46188, NM(2539), SITE(61533)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6211), TX(6212), made(SHAPE(1116), {Value(4.0), Value(60.0)})}; invoke(t94948, NM(2516), SITE(61534), t94949, uint32_t(7)); }); });
(void)({ const Value t94950 = p_46185; ({ const Value t94951[] = {get(v_46188, NM(899), SITE(61535)), Value(30.0), Value((-69.0)), Value(27.0), TX(6211), TX(6212), made(SHAPE(1116), {Value(3.0), Value(58.0)})}; invoke(t94950, NM(2516), SITE(61536), t94951, uint32_t(7)); }); });
(void)({ const Value t94952 = p_46185; ({ const Value t94953[] = {get(v_46188, NM(2517), SITE(61537)), Value(75.0), Value((-60.0)), Value(8.4), TX(6206), made(SHAPE(1115), {Value(26.0)})}; invoke(t94952, NM(37), SITE(61538), t94953, uint32_t(6)); }); });
(void)({ const Value t94954 = p_46185; ({ const Value t94955[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6213), TX(6202), Value(1.2)}; invoke(t94954, NM(82), SITE(61539), t94955, uint32_t(8)); }); });
(void)({ const Value t94956 = p_46185; ({ const Value t94957[] = {get(v_46188, NM(35), SITE(61540)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t94958 = v_46188; ({ const Value t94959[] = {TX(6211), TX(6214)}; invoke(t94958, NM(239), SITE(61541), t94959, uint32_t(2)); }); }), TX(6208), made(SHAPE(1115), {Value(28.0)})}; invoke(t94956, NM(2516), SITE(61542), t94957, uint32_t(7)); }); });
return undefined;
}
// lit 6621
Value w6731(const Call& c) { (void)c;   const bool on13_46465 = truthy(c.fn->held_()[0]); const bool test_46478 = truthy(c.fn->held_()[1]); const double rpm_46479 = num(c.fn->held_()[2]);  Value f3_46509 = c[0]; 
return Value((on13_46465 && (test_46478 || less(Value(rpm_46479), f3_46509, 3))));
}
// function 8367
Value w6946(const Call& c) { (void)c;     Value a2_47401 = c[0]; const Value t98029 = listOf(c[1]); Value v_47402 = element(t98029, 1.0); Value g_47403 = element(t98029, 2.0); 
return add(a2_47401, Value((num(v_47402) * num(g_47403))));
}
// pools 8897
Value w7000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47659 = c[0]; Value q2_47660 = c[1]; 
for (Walk t98589(get(K_47659, NM(197), SITE(64786))); t98589.next();) { Value u_47661 = t98589.now();
{
if (((!equal(get(u_47661, NM(56), SITE(64787)), TX(47)) || ({ Value t98590 = get(u_47661, NM(75), SITE(64788)); less(t98590, get(K_47659, NM(117), SITE(64789)), 0); })) || ({ Value t98591 = get(u_47661, NM(77), SITE(64790)); less(t98591, get(K_47659, NM(118), SITE(64791)), 1); }))) {
continue;
}
const Value t98592 = K_47659; needObject(t98592); Value c2_47662 = get(t98592, NM(128), SITE(64792)); Value f3_47663 = get(t98592, NM(181), SITE(64793)); Value dz_47664 = get(t98592, NM(285), SITE(64794)); Value PX_47665 = get(t98592, NM(296), SITE(64795)); Value PY_47666 = get(t98592, NM(297), SITE(64796)); Value world_47667 = get(t98592, NM(119), SITE(64797)); double m3_47668 = (num(f3_47663) / num(add(Value(31.0), dz_47664))); double v_47669 = std::fabs(num(get(K_47659, NM(167), SITE(64798)))); double W8_47670 = ((3.0 + (v_47669 * 0.034)) * m3_47668); double H6_47671 = (({ double t98593 = ((1.5 * num(f3_47663)) * 3.4); (t98593 / Jpow(num(add(Value(31.0), dz_47664)), 2.0)); }) * 1.6); double a2_47672 = ({ double t98595 = (0.15 * num(q2_47660)); (t98595 * (1.0 - (0.5 * num(({ const Value t98594[] = {Value(v_47669), Value(20.0), Value(75.0)}; call(G.ease_225, undefined, t98594, uint32_t(3)); }))))); });
{ double X_47673 = ({ double t98597 = (std::ceil((num(get(u_47661, NM(77), SITE(64799))) / 12.0)) * 12.0); Jmax(t98597, (std::floor((num(get(K_47659, NM(117), SITE(64800))) / 12.0)) * 12.0)); });
for (; ({ double t98599 = X_47673; (t98599 < ({ Value t98598 = get(u_47661, NM(75), SITE(64801)); Jmin(num(t98598), num(get(K_47659, NM(118), SITE(64802)))); })); }); (void)(X_47673 = (X_47673 + 12.0))) {
{
Value x_47674 = ({ const Value t98600[] = {Value(X_47673), Value(31.0)}; call(PX_47665, undefined, t98600, uint32_t(2)); }); Value y_47675 = ({ const Value t98601[] = {({ const Value t98602 = world_47667; ({ const Value t98603[] = {Value(X_47673)}; invoke(t98602, NM(40), SITE(64803), t98603, uint32_t(1)); }); }), Value(31.0)}; call(PY_47666, undefined, t98601, uint32_t(2)); });
if ((({ Value t98604 = add(x_47674, Value(W8_47670)); less(t98604, get(get(K_47659, NM(82), SITE(64804)), NM(7), SITE(64805)), 0); }) || ({ double t98605 = (num(x_47674) - W8_47670); less(Value(t98605), get(K_47659, NM(300), SITE(64806)), 1); }))) {
continue;
}
(void)({ const Value t98606 = c2_47662; invoke(t98606, NM(31), SITE(64807), nullptr, uint32_t(0)); });
(void)({ const Value t98607 = c2_47662; ({ const Value t98608[] = {x_47674, y_47675}; invoke(t98607, NM(180), SITE(64808), t98608, uint32_t(2)); }); });
(void)({ const Value t98609 = c2_47662; ({ const Value t98610[] = {Value(W8_47670), Value(H6_47671)}; invoke(t98609, NM(155), SITE(64809), t98610, uint32_t(2)); }); });
Value g_47676 = ({ const Value t98611 = c2_47662; ({ const Value t98612[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t98611, NM(42), SITE(64810), t98612, uint32_t(6)); }); });
(void)({ const Value t98613 = g_47676; ({ const Value t98614[] = {Value(0.0), ({ const Value t98615 = K_47659; ({ const Value t98616[] = {get(K_47659, NM(622), SITE(64811)), Value(a2_47672)}; invoke(t98615, NM(233), SITE(64812), t98616, uint32_t(2)); }); })}; invoke(t98613, NM(43), SITE(64813), t98614, uint32_t(2)); }); });
(void)({ const Value t98617 = g_47676; ({ const Value t98618[] = {Value(1.0), ({ const Value t98619 = K_47659; ({ const Value t98620[] = {get(K_47659, NM(622), SITE(64814)), Value(0.0)}; invoke(t98619, NM(233), SITE(64815), t98620, uint32_t(2)); }); })}; invoke(t98617, NM(43), SITE(64816), t98618, uint32_t(2)); }); });
(void)({ const Value t98621 = g_47676; set(c2_47662, NM(25), t98621, SITE(64817)); t98621; });
(void)({ const Value t98622 = c2_47662; ({ const Value t98623[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t98622, NM(44), SITE(64818), t98623, uint32_t(4)); }); });
(void)({ const Value t98624 = c2_47662; invoke(t98624, NM(38), SITE(64819), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// clear 9274
Value w7031(const Call& c) { (void)c;     Value l_47958 = c[0]; Value X_47959 = c[1]; Value r_47960 = c[2]; 
return Value(!truthy(({ const Value t99047 = l_47958; ({ const Value t99048[] = {Value(function(w7032, "", 1, {X_47959, r_47960}, 2))}; invoke(t99047, NM(55), SITE(65199), t99048, uint32_t(1)); }); })));
}
// area 9976
Value w7069(const Call& c) { (void)c;     Value l_48085 = c[0]; 
double a2_48086 = 0.0;
{ double i_48087 = 0.0; double j_48088 = (num(lengthOf(l_48085, SITE(65324))) - 1.0);
for (; ({ double t99224 = i_48087; less(Value(t99224), lengthOf(l_48085, SITE(65325)), 0); }); (void)(j_48088 = ({ const double t99222 = i_48087; i_48087 = (t99222 + 1.0); t99222; }))) {
(void)(a2_48086 = ({ double t99228 = a2_48086; (t99228 + ({ double t99227 = ({ Value t99225 = element(element(l_48085, j_48088), 0.0); (num(t99225) * num(element(element(l_48085, i_48087), 1.0))); }); (t99227 - ({ Value t99226 = element(element(l_48085, i_48087), 0.0); (num(t99226) * num(element(element(l_48085, j_48088), 1.0))); })); })); }));
} }
return Value((std::fabs(a2_48086) / 2.0));
}
// snowOn 10415
Value w7081(const Call& c) { (void)c;     Value K_48141 = c[0]; 
return (less(get(K_48141, NM(332), SITE(65362)), Value(0.4), 1) ? ({ const Value t99309 = K_48141; ({ const Value t99310[] = {({ const Value t99311 = K_48141; ({ const Value t99312[] = {get(get(K_48141, NM(171), SITE(65356)), NM(78), SITE(65357)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_48141, NM(171), SITE(65358)), NM(263), SITE(65359))))))}; invoke(t99311, NM(234), SITE(65360), t99312, uint32_t(3)); }); })}; invoke(t99309, NM(233), SITE(65361), t99310, uint32_t(1)); }); }) : null);
}
// wake 11945
Value w7172(const Call& c) { Globals& G = *now_; (void)c;     Value K_48610 = c[0]; Value x_48611 = c[1]; Value y_48612 = c[2]; Value m3_48613 = c[3]; Value dir_48614 = c[4]; Value n3_48615 = c[5]; 
const Value t100383 = K_48610; needObject(t100383); Value c2_48616 = get(t100383, NM(128), SITE(66156));
(void)({ const Value t100384 = c2_48616; invoke(t100384, NM(159), SITE(66157), nullptr, uint32_t(0)); });
{ double e_48617 = 0.0;
for (; (e_48617 < 3.0); (e_48617 = (e_48617 + 1.0))) {
{
(void)({ const Value t100386 = c2_48616; ({ const Value t100387[] = {x_48611, add(y_48612, Value((e_48617 * 0.9)))}; invoke(t100386, NM(166), SITE(66158), t100387, uint32_t(2)); }); });
(void)({ const Value t100388 = c2_48616; ({ const Value t100389[] = {Value((num(x_48611) - ({ double t100390 = ((num(dir_48614) * num(n3_48615)) * num(m3_48613)); (t100390 * (1.0 - (e_48617 * 0.25))); }))), ({ Value t100391 = add(y_48612, Value(0.6)); add(t100391, Value((e_48617 * 1.5))); })}; invoke(t100388, NM(165), SITE(66159), t100389, uint32_t(2)); }); });
}
} }
(void)({ const Value t100396 = ({ const Value t100392 = K_48610; ({ const Value t100393[] = {({ const Value t100394 = K_48610; ({ const Value t100395[] = {get(get(K_48610, NM(171), SITE(66160)), NM(48), SITE(66161)), G.WHITE4_461, Value((0.5 * num(get(get(K_48610, NM(171), SITE(66162)), NM(263), SITE(66163)))))}; invoke(t100394, NM(234), SITE(66164), t100395, uint32_t(3)); }); }), Value(0.4)}; invoke(t100392, NM(233), SITE(66165), t100393, uint32_t(2)); }); }); set(c2_48616, NM(158), t100396, SITE(66166)); t100396; });
(void)({ const double t100397 = 0.8; set(c2_48616, NM(162), Value(t100397), SITE(66167)); t100397; });
(void)({ const Value t100398 = c2_48616; invoke(t100398, NM(163), SITE(66168), nullptr, uint32_t(0)); });
return undefined;
}
// draw 12430
Value w7219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48876 = c[0]; Value r_48877 = c[1]; Value s2_48878 = c[2]; 
(void)({ const Value t100970 = P14_48876; ({ const Value t100971[] = {listed({listed({Value(14.0), Value((-2.0))}), listed({Value(14.0), Value(11.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(46.0), Value(11.0)}), listed({Value(46.0), Value((-2.0))})}), listed({Value(168.0), Value(104.0), Value(84.0)})}; invoke(t100970, NM(245), SITE(66505), t100971, uint32_t(2)); }); });
(void)({ const Value t100972 = P14_48876; ({ const Value t100973[] = {listed({listed({Value(13.0), Value(10.6)}), listed({Value(30.0), Value(17.0)}), listed({Value(47.0), Value(10.6)}), listed({Value(47.0), Value(11.6)}), listed({Value(30.0), Value(18.0)}), listed({Value(13.0), Value(11.6)})}), ({ const Value t100974 = P14_48876; ({ const Value t100975[] = {listed({Value(110.0), Value(112.0), Value(114.0)})}; invoke(t100974, NM(249), SITE(66506), t100975, uint32_t(1)); }); })}; invoke(t100972, NM(245), SITE(66507), t100973, uint32_t(2)); }); });
(void)({ const Value t100976 = P14_48876; ({ const Value t100977[] = {Value(18.0), Value(1.0), Value(7.0), Value(4.0), Value(3.6), Value(2.7), Value(2.7), Value(2.1), s2_48878, made(SHAPE(1236), {Value(1.0), Value(0.34), listed({Value(86.0), Value(104.0), Value(128.0)}), listed({Value(255.0), Value(176.0), Value(120.0)})})}; invoke(t100976, NM(254), SITE(66508), t100977, uint32_t(10)); }); });
for (Walk t100978(listed({Value(2.0), Value(6.6)})); t100978.next();) { Value a2_48879 = t100978.now();
(void)({ const Value t100979 = P14_48876; ({ const Value t100980[] = {a2_48879, Value((-2.0)), Value(1.5), Value(33.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100979, NM(82), SITE(66509), t100980, uint32_t(5)); }); });
}
for (Walk t100981(listed({Value(9.0), Value(18.0)})); t100981.next();) { Value b_48880 = t100981.now();
(void)({ const Value t100982 = P14_48876; ({ const Value t100983[] = {Value(3.5), b_48880, Value(3.1), Value(0.8), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100982, NM(82), SITE(66510), t100983, uint32_t(5)); }); });
}
(void)({ const Value t100984 = P14_48876; ({ const Value t100985[] = {Value(3.6), Value(22.0), Value(2.9), Value(7.0), listed({Value(70.0), Value(68.0), Value(66.0)}), Value(false)}; invoke(t100984, NM(82), SITE(66511), t100985, uint32_t(6)); }); });
(void)({ const Value t100986 = P14_48876; ({ const Value t100987[] = {Value(5.0), Value(24.6), Value(1.1), listed({Value(120.0), Value(96.0), Value(62.0)})}; invoke(t100986, NM(231), SITE(66512), t100987, uint32_t(4)); }); });
(void)({ const Value t100988 = P14_48876; ({ const Value t100989[] = {Value(1.6), Value(30.0), Value(7.0), Value(1.2), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100988, NM(82), SITE(66513), t100989, uint32_t(5)); }); });
(void)({ const Value t100990[] = {P14_48876, Value(5.0), Value(31.2), Value(3.4)}; call(G.cross_492, undefined, t100990, uint32_t(4)); });
(void)({ const Value t100991 = P14_48876; ({ const Value t100992[] = {Value(8.0), Value((-2.0)), Value(6.4), Value(6.0), listed({Value(196.0), Value(192.0), Value(182.0)})}; invoke(t100991, NM(82), SITE(66514), t100992, uint32_t(5)); }); });
(void)({ const Value t100993[] = {P14_48876, Value(9.0), Value(1.0), Value(3.0), Value(1.7), Value(1.2), Value(2.0), add(s2_48878, Value(1.0)), Value(0.5)}; call(G.win_491, undefined, t100993, uint32_t(9)); });
return undefined;
}
// oldfront 12747
Value w7245(const Call& c) { Globals& G = *now_; (void)c;     Value K_48993 = c[0]; Value l_48994 = c[1]; Value T4_48995 = c[2]; 
Value p_48996 = element(l_48994, 0.0); Value P14_48997 = f126(K_48993, made(SHAPE(33), {get(p_48996, NM(7), SITE(66682)), get(p_48996, NM(8), SITE(66683)), get(T4_48995, NM(235), SITE(66684)), ({ const Value t101279[] = {K_48993, get(T4_48995, NM(108), SITE(66685))}; call(G.matAt_513, undefined, t101279, uint32_t(2)); }), get(T4_48995, NM(239), SITE(66686)), get(T4_48995, NM(126), SITE(66687))}), undefined); double G16_48998 = 58.0;
double a2_48999 = 0.0; Box* e_49000 = box(Value(0.0));
if (less(({ const Value t101280 = T4_48995; ({ const Value t101281[] = {Value(3.0)}; invoke(t101280, NM(126), SITE(66688), t101281, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t101282 = P14_48997; ({ const Value t101283[] = {Value(8.0), Value(0.0), Value(15.0), TX(82), Value(2.0)}; invoke(t101282, NM(261), SITE(66689), t101283, uint32_t(5)); }); });
(void)({ const Value t101284 = P14_48997; ({ const Value t101285[] = {Value(20.0), Value(0.0), Value(17.0), TX(82), Value(5.0)}; invoke(t101284, NM(261), SITE(66690), t101285, uint32_t(5)); }); });
(void)({ const Value t101286 = P14_48997; ({ const Value t101287[] = {Value(34.0), Value(0.0), Value(14.0), TX(82), Value(1.0)}; invoke(t101286, NM(261), SITE(66691), t101287, uint32_t(5)); }); });
(void)({ const Value t101288 = P14_48997; ({ const Value t101289[] = {Value(48.0), Value(0.0), Value(16.0), TX(82), Value(3.0)}; invoke(t101288, NM(261), SITE(66692), t101289, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_48999 < (G16_48998 - 6.0))) {
{
double w_49002 = ({ double t101290 = (G16_48998 - a2_48999); Jmin(t101290, (5.6 + (3.0 * num(f7246(1.0, T4_48995, e_49000))))); });
if (less(f7246(5.0, T4_48995, e_49000), Value(0.13), 0)) {
{
(void)({ double t101292 = a2_48999; double t101293 = Jmin((G16_48998 - a2_48999), 14.0); double t101294 = (15.0 + (4.0 * num(f7246(2.0, T4_48995, e_49000)))); double t101295 = double(i32(num(({ double t101291 = (num(get(T4_48995, NM(236), SITE(66693))) * 9.0); add(Value(t101291), e_49000->v); }))) & i32(1023.0)); f226(P14_48997, t101292, t101293, t101294, t101295, get(T4_48995, NM(235), SITE(66694)), undefined); });
(void)(a2_48999 = ({ double t101296 = a2_48999; (t101296 + Jmin((G16_48998 - a2_48999), 14.0)); }));
}
} else {
{
(void)({ double t101299 = a2_48999; double t101300 = (13.0 + (5.5 * num(f7246(2.0, T4_48995, e_49000)))); Value t101301 = ({ Value t101297 = G.TINTS_521; element(t101297, double(i32((num(f7246(3.0, T4_48995, e_49000)) * 9.0)) | i32(0.0))); }); double t101302 = double(i32(num(({ double t101298 = (num(get(T4_48995, NM(236), SITE(66695))) * 13.0); add(Value(t101298), e_49000->v); }))) & i32(4095.0)); f224(P14_48997, t101299, w_49002, t101300, t101301, t101302, get(T4_48995, NM(235), SITE(66696))); });
(void)(a2_48999 = (a2_48999 + w_49002));
}
}
(e_49000->v = Value((num(e_49000->v) + 1.0)));
}
}
(void)({ const Value t101303 = P14_48997; ({ const Value t101304[] = {Value((-1.0)), Value((-6.0)), Value((G16_48998 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t101303, NM(82), SITE(66697), t101304, uint32_t(5)); }); });
(void)({ const Value t101305 = P14_48997; ({ const Value t101306[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_394, Value(0.2)}; invoke(t101305, NM(259), SITE(66698), t101306, uint32_t(5)); }); });
{ double q2_49004 = 0.0;
for (; (q2_49004 < 6.0); (q2_49004 = (q2_49004 + 1.0))) {
(void)({ const Value t101308 = P14_48997; ({ const Value t101309[] = {Value((3.0 + (q2_49004 * 10.0))), Value(2.6), Value(1.6), G.WARM4_394, Value(0.9), Value((0.2 + (0.1 * q2_49004)))}; invoke(t101308, NM(257), SITE(66699), t101309, uint32_t(6)); }); });
} }
return undefined;
}
// rib 12901
Value f7275(Value X_49129, Value col_49130, double w_49131, Value cut3_49113, double N8_49115, Value H6_49103, Value c2_49098, double z0_49101, Value B12_49100, Value K_49094) { Globals& G = *now_; 
{ double a2_49132 = 0.0;
for (; (a2_49132 < 3.0); (a2_49132 = (a2_49132 + 1.0))) {
{
Value u0_49133 = element(cut3_49113, a2_49132); Value u1_49134 = element(cut3_49113, (a2_49132 + 1.0)); double rise_49135 = ((a2_49132 == 1.0) ? 15.0 : 11.0); Value up6_49136 = Value(array()); Value lo_49137 = Value(array()); Value bars5_49138 = Value(array());
{ double e_49139 = 0.0;
for (; (e_49139 <= N8_49115); (e_49139 = (e_49139 + 1.0))) {
{
double v_49140 = (e_49139 / N8_49115); Value z_49141 = f7274(({ const Value t101641[] = {u0_49133, u1_49134, Value(v_49140)}; call(G.mix3_223, undefined, t101641, uint32_t(3)); }), z0_49101, B12_49100); double h4_49142 = (((4.0 * v_49140) * (1.0 - v_49140)) * rise_49135);
(void)({ const Value t101642 = up6_49136; ({ const Value t101643[] = {f7271(X_49129, add(add(H6_49103, Value(h4_49142)), Value(1.6)), z_49141, K_49094)}; invoke(t101642, NM(2), SITE(66930), t101643, uint32_t(1)); }); });
(void)({ const Value t101644 = lo_49137; ({ const Value t101645[] = {f7271(X_49129, Value((num(add(H6_49103, Value((h4_49142 * 0.9)))) - 0.2)), z_49141, K_49094)}; invoke(t101644, NM(2), SITE(66931), t101645, uint32_t(1)); }); });
if (truthy(({ const double t101646 = e_49139; !truthy(t101646) ? Value(t101646) : Value((e_49139 < N8_49115)); }))) {
(void)({ const Value t101647 = bars5_49138; ({ const Value t101648[] = {listed({f7271(X_49129, H6_49103, z_49141, K_49094), f7271(X_49129, add(H6_49103, Value(h4_49142)), z_49141, K_49094)})}; invoke(t101647, NM(2), SITE(66932), t101648, uint32_t(1)); }); });
}
}
} }
(void)f7272(({ Arr* t101649 = array(2); spread(t101649, up6_49136); spread(t101649, ({ const Value t101650 = lo_49137; invoke(t101650, NM(201), SITE(66933), nullptr, uint32_t(0)); })); Value{t101649}; }), col_49130, undefined, c2_49098, K_49094);
(void)({ const Value t101651 = c2_49098; invoke(t101651, NM(159), SITE(66934), nullptr, uint32_t(0)); });
for (Walk t101652(bars5_49138); t101652.next();) { const Value t101653 = listOf(t101652.now()); Value s2_49143 = element(t101653, 0.0); Value t_49144 = element(t101653, 1.0);
{
(void)({ const Value t101654 = c2_49098; ({ Arr* t101655 = array(1); spread(t101655, s2_49143); const Value t101655r = invoke(t101654, NM(166), SITE(66935), t101655->a, uint32_t(t101655->n)); keep(t101655); t101655r; }); });
(void)({ const Value t101656 = c2_49098; ({ Arr* t101657 = array(1); spread(t101657, t_49144); const Value t101657r = invoke(t101656, NM(165), SITE(66936), t101657->a, uint32_t(t101657->n)); keep(t101657); t101657r; }); });
}
}
(void)({ const Value t101658 = col_49130; set(c2_49098, NM(158), t101658, SITE(66937)); t101658; });
(void)({ const double t101659 = w_49131; set(c2_49098, NM(162), Value(t101659), SITE(66938)); t101659; });
(void)({ const Value t101660 = c2_49098; invoke(t101660, NM(163), SITE(66939), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// P14 13744
Value f7327(double t_49525, Value z_49519, double z2_49521, Value i_49514, double up6_49520, Value K_49513, double w_49522) { Globals& G = *now_; 
Value Z6_49526 = ({ const Value t102634[] = {z_49519, Value(z2_49521), Value(t_49525)}; call(G.mix3_223, undefined, t102634, uint32_t(3)); }); Value X_49527 = ({ Value t102635 = add(get(i_49514, NM(77), SITE(67619)), Value(((up6_49520 * 150.0) * t_49525))); add(t102635, Value(((26.0 * std::sin(num(add(Value((t_49525 * 7.0)), get(i_49514, NM(106), SITE(67620)))))) * t_49525))); });
return listed({({ const Value t102636 = K_49513; ({ const Value t102637[] = {X_49527, Z6_49526}; invoke(t102636, NM(296), SITE(67621), t102637, uint32_t(2)); }); }), ({ const Value t102638 = K_49513; ({ const Value t102639[] = {add(({ const Value t102640 = get(K_49513, NM(78), SITE(67622)); ({ const Value t102641[] = {X_49527, Z6_49526}; invoke(t102640, NM(53), SITE(67623), t102641, uint32_t(2)); }); }), Value(1.0)), Z6_49526}; invoke(t102638, NM(297), SITE(67624), t102639, uint32_t(2)); }); }), Value((({ double t102642 = (w_49522 * num(get(K_49513, NM(181), SITE(67625)))); (t102642 / num(add(Z6_49526, get(K_49513, NM(285), SITE(67626))))); }) * (0.7 + (0.3 * std::cos((t_49525 * 5.0))))))});
}
// painter 14846
Value w7393(const Call& c) { (void)c;     Value K_50018 = c[0]; Value q2_50019 = c[1]; Value T4_50020 = c[2]; 
const Value t104261 = K_50018; needObject(t104261); Value c2_50021 = get(t104261, NM(128), SITE(68854)); const Value t104262 = T4_50020; needObject(t104262); Value x_50022 = get(t104262, NM(7), SITE(68855)); Value y_50023 = get(t104262, NM(8), SITE(68856)); Value m3_50024 = get(t104262, NM(235), SITE(68857));
(void)({ const Value t104263 = get(T4_50020, NM(239), SITE(68858)); set(c2_50021, NM(158), t104263, SITE(68859)); t104263; });
(void)({ const double t104264 = 1.0; set(c2_50021, NM(162), Value(t104264), SITE(68860)); t104264; });
(void)({ const Value t104265 = c2_50021; invoke(t104265, NM(159), SITE(68861), nullptr, uint32_t(0)); });
(void)({ const Value t104266 = c2_50021; ({ const Value t104267[] = {Value((num(x_50022) - (0.5 * num(m3_50024)))), y_50023}; invoke(t104266, NM(166), SITE(68862), t104267, uint32_t(2)); }); });
(void)({ const Value t104268 = c2_50021; ({ const Value t104269[] = {x_50022, Value((num(y_50023) - (1.8 * num(m3_50024))))}; invoke(t104268, NM(165), SITE(68863), t104269, uint32_t(2)); }); });
(void)({ const Value t104270 = c2_50021; ({ const Value t104271[] = {add(x_50022, Value((0.5 * num(m3_50024)))), y_50023}; invoke(t104270, NM(165), SITE(68864), t104271, uint32_t(2)); }); });
(void)({ const Value t104272 = c2_50021; invoke(t104272, NM(163), SITE(68865), nullptr, uint32_t(0)); });
(void)({ const Value t104275 = ({ const Value t104273 = T4_50020; ({ const Value t104274[] = {listed({Value(228.0), Value(224.0), Value(210.0)})}; invoke(t104273, NM(161), SITE(68866), t104274, uint32_t(1)); }); }); set(c2_50021, NM(25), t104275, SITE(68867)); t104275; });
(void)({ const Value t104276 = c2_50021; invoke(t104276, NM(159), SITE(68868), nullptr, uint32_t(0)); });
(void)({ const Value t104277 = c2_50021; ({ const Value t104278[] = {Value((num(x_50022) - (0.5 * num(m3_50024)))), Value((num(y_50023) - (1.6 * num(m3_50024)))), Value((1.0 * num(m3_50024))), Value((0.75 * num(m3_50024)))}; invoke(t104277, NM(214), SITE(68869), t104278, uint32_t(4)); }); });
(void)({ const Value t104279 = c2_50021; invoke(t104279, NM(161), SITE(68870), nullptr, uint32_t(0)); });
(void)({ const Value t104280 = c2_50021; invoke(t104280, NM(163), SITE(68871), nullptr, uint32_t(0)); });
(void)({ const Value t104283 = ({ const Value t104281 = T4_50020; ({ const Value t104282[] = {listed({Value(110.0), Value(140.0), Value(160.0)})}; invoke(t104281, NM(161), SITE(68872), t104282, uint32_t(1)); }); }); set(c2_50021, NM(25), t104283, SITE(68873)); t104283; });
(void)({ const Value t104284 = c2_50021; ({ const Value t104285[] = {Value((num(x_50022) - (0.44 * num(m3_50024)))), Value((num(y_50023) - (1.54 * num(m3_50024)))), Value((0.88 * num(m3_50024))), Value((0.3 * num(m3_50024)))}; invoke(t104284, NM(44), SITE(68874), t104285, uint32_t(4)); }); });
(void)({ const Value t104288 = ({ const Value t104286 = T4_50020; ({ const Value t104287[] = {listed({Value(106.0), Value(122.0), Value(82.0)})}; invoke(t104286, NM(161), SITE(68875), t104287, uint32_t(1)); }); }); set(c2_50021, NM(25), t104288, SITE(68876)); t104288; });
(void)({ const Value t104289 = c2_50021; ({ const Value t104290[] = {Value((num(x_50022) - (0.44 * num(m3_50024)))), Value((num(y_50023) - (1.24 * num(m3_50024)))), Value((0.88 * num(m3_50024))), Value((0.33 * num(m3_50024)))}; invoke(t104289, NM(44), SITE(68877), t104290, uint32_t(4)); }); });
(void)({ const Value t104291 = K_50018; ({ const Value t104292[] = {add(get(q2_50019, NM(77), SITE(68878)), Value(1.1)), get(q2_50019, NM(108), SITE(68879)), ({ Obj* t104293 = object(5); copyInto(t104293, ({ const Value t104294 = K_50018; ({ const Value t104295[] = {get(q2_50019, NM(110), SITE(68880))}; invoke(t104294, NM(353), SITE(68881), t104295, uint32_t(1)); }); })); t104293->put(NM(113), TX(657)); t104293->put(NM(114), Value((-1.0))); t104293->put(NM(143), Value(2.0)); t104293->put(NM(144), TX(6537)); Value{t104293}; })}; invoke(t104291, NM(125), SITE(68882), t104292, uint32_t(3)); }); });
return undefined;
}
// skirt 15236
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value K_50119 = c[0]; Value P14_50120 = c[1]; Value w_50121 = c[2]; Value h4_50122 = c[3]; Value seed2_50123 = c[4]; 
Value wood4_50124 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_50125 = listed({listed({Value((-num(w_50121))), Value((-8.0))})});
{ double e_50126 = 0.0;
for (; (e_50126 <= 22.0); (e_50126 = (e_50126 + 1.0))) {
{
double u_50127 = (e_50126 / 22.0); double a2_50128 = ({ double t104540 = (-num(w_50121)); (t104540 + ((2.0 * num(w_50121)) * u_50127)); }); double b_50129 = ({ double t104542 = (num(h4_50122) * Jpow(std::sin((M_PI * u_50127)), 0.6)); (t104542 * (0.8 + (0.4 * num(({ const Value t104541[] = {seed2_50123, Value(e_50126)}; call(G.hash_226, undefined, t104541, uint32_t(2)); }))))); });
(void)({ const Value t104543 = l_50125; ({ const Value t104544[] = {listed({Value(a2_50128), Value((b_50129 + (5.0 * double(i32(e_50126) & i32(1.0)))))}), listed({Value((a2_50128 + (num(w_50121) / 22.0))), Value(b_50129)})}; invoke(t104543, NM(2), SITE(69059), t104544, uint32_t(2)); }); });
}
} }
(void)({ const Value t104545 = l_50125; ({ const Value t104546[] = {listed({w_50121, Value((-8.0))})}; invoke(t104545, NM(2), SITE(69060), t104546, uint32_t(1)); }); });
(void)({ const Value t104547 = P14_50120; ({ const Value t104548[] = {l_50125, wood4_50124}; invoke(t104547, NM(245), SITE(69061), t104548, uint32_t(2)); }); });
{ double e_50130 = 0.0;
for (; (e_50130 < 9.0); (e_50130 = (e_50130 + 1.0))) {
(void)({ const Value t104550 = P14_50120; ({ const Value t104551[] = {Value(({ double t104555 = ({ double t104553 = ((-num(w_50121)) * 0.86); (t104553 + (({ double t104552 = (num(w_50121) * 1.72); (t104552 * e_50130); }) / 8.0)); }); (t104555 + (6.0 * num(({ const Value t104554[] = {seed2_50123, Value(e_50130), Value(3.0)}; call(G.hash_226, undefined, t104554, uint32_t(3)); })))); })), Value(({ double t104556 = (num(h4_50122) * 0.28); (t104556 * std::sin(((M_PI * (e_50130 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t104557[] = {seed2_50123, Value(e_50130), Value(4.0)}; call(G.hash_226, undefined, t104557, uint32_t(3)); }))))), TX(105), Value(e_50130)}; invoke(t104550, NM(261), SITE(69062), t104551, uint32_t(5)); }); });
} }
return undefined;
}
// function 16391
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value K_50781 = c[0]; Value i_50782 = c[1]; Value T4_50783 = c[2]; 
Value P14_50784 = f126(K_50781, T4_50783, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106656 = T4_50783; ({ const Value t106657[] = {Value(1.0)}; invoke(t106656, NM(126), SITE(70325), t106657, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50785 = (less(({ const Value t106658 = T4_50783; ({ const Value t106659[] = {Value(2.0)}; invoke(t106658, NM(126), SITE(70326), t106659, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_396 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t106660(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t106662 = T4_50783; ({ const Value t106663[] = {Value(3.0)}; invoke(t106662, NM(126), SITE(70327), t106663, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t106664 = T4_50783; ({ const Value t106665[] = {Value(4.0)}; invoke(t106664, NM(126), SITE(70328), t106665, uint32_t(1)); }); }))))), Value(5.6)})})); t106660.next();) { const Value t106661 = listOf(t106660.now()); Value a2_50786 = element(t106661, 0.0); Value h4_50787 = element(t106661, 1.0); Value w_50788 = element(t106661, 2.0);
{
(void)({ const Value t106666 = P14_50784; ({ const Value t106667[] = {Value((num(a2_50786) - (num(w_50788) / 2.0))), Value(0.0), w_50788, h4_50787, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_50788) * 0.62))}; invoke(t106666, NM(255), SITE(70329), t106667, uint32_t(6)); }); });
(void)({ const Value t106668 = P14_50784; ({ const Value t106669[] = {Value((num(a2_50786) - (num(w_50788) * 0.33))), Value((num(h4_50787) - 3.0)), Value((num(w_50788) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t106668, NM(82), SITE(70330), t106669, uint32_t(6)); }); });
(void)({ const Value t106670 = P14_50784; ({ const Value t106671[] = {a2_50786, add(h4_50787, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t106670, NM(257), SITE(70331), t106671, uint32_t(6)); }); });
}
}
(void)({ const Value t106672 = P14_50784; ({ const Value t106673[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t106674 = T4_50783; ({ const Value t106675[] = {Value(4.0)}; invoke(t106674, NM(126), SITE(70332), t106675, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t106672, NM(260), SITE(70333), t106673, uint32_t(7)); }); });
for (Walk t106676(listed({Value(30.0), Value(38.0)})); t106676.next();) { Value a2_50789 = t106676.now();
{
(void)({ const Value t106677 = P14_50784; ({ const Value t106678[] = {a2_50789, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t106677, NM(255), SITE(70334), t106678, uint32_t(5)); }); });
(void)({ const Value t106679 = P14_50784; ({ const Value t106680[] = {add(a2_50789, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t106679, NM(248), SITE(70335), t106680, uint32_t(5)); }); });
}
}
{ double e_50790 = 0.0;
for (; (e_50790 < 6.0); (e_50790 = (e_50790 + 1.0))) {
{
double a2_50791 = ((-62.0) + (e_50790 * 11.4));
(void)({ const Value t106682 = P14_50784; ({ const Value t106683[] = {listed({listed({Value(a2_50791), Value(9.6)}), listed({Value(a2_50791), Value(15.0)}), listed({Value((a2_50791 + 11.4)), Value(9.6)})}), ({ const Value t106684 = P14_50784; ({ const Value t106685[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t106684, NM(249), SITE(70336), t106685, uint32_t(1)); }); })}; invoke(t106682, NM(245), SITE(70337), t106683, uint32_t(2)); }); });
(void)({ const Value t106686 = P14_50784; ({ const Value t106687[] = {Value((a2_50791 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t106686, NM(82), SITE(70338), t106687, uint32_t(6)); }); });
}
} }
(void)({ const Value t106688 = P14_50784; ({ const Value t106689[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall4_50785}; invoke(t106688, NM(82), SITE(70339), t106689, uint32_t(5)); }); });
(void)({ const Value t106690 = P14_50784; ({ const Value t106691[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_50782, NM(106), SITE(70340)), made(SHAPE(1237), {Value(0.95)})}; invoke(t106690, NM(254), SITE(70341), t106691, uint32_t(10)); }); });
(void)({ const Value t106692 = P14_50784; ({ const Value t106693[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t106692, NM(82), SITE(70342), t106693, uint32_t(5)); }); });
(void)({ const Value t106694 = P14_50784; ({ const Value t106695[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall4_50785}; invoke(t106694, NM(82), SITE(70343), t106695, uint32_t(5)); }); });
(void)({ const Value t106696 = P14_50784; ({ const Value t106697[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t106696, NM(82), SITE(70344), t106697, uint32_t(5)); }); });
(void)({ const Value t106698 = P14_50784; ({ const Value t106699[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_50782, NM(106), SITE(70345)), Value(2.0))}; invoke(t106698, NM(254), SITE(70346), t106699, uint32_t(9)); }); });
(void)({ const Value t106700 = P14_50784; ({ const Value t106701[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T4_50783, NM(235), SITE(70347))))))}; invoke(t106700, NM(246), SITE(70348), t106701, uint32_t(3)); }); });
(void)({ const Value t106702 = P14_50784; ({ const Value t106703[] = {({ const Value t106704 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t106705[] = {Value(function(w7482, "", 1, {}, 2))}; invoke(t106704, NM(16), SITE(70349), t106705, uint32_t(1)); }); }), get(P14_50784, NM(239), SITE(70350)), Value(0.6)}; invoke(t106702, NM(246), SITE(70351), t106703, uint32_t(3)); }); });
for (Walk t106706(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t106706.next();) { Value a2_50793 = t106706.now();
(void)({ const Value t106707 = P14_50784; ({ const Value t106708[] = {a2_50793, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t106707, NM(257), SITE(70352), t106708, uint32_t(5)); }); });
}
return undefined;
}
// snackstand 18222
Value w7635(const Call& c) { Globals& G = *now_; (void)c;     Value K_51586 = c[0]; Value q2_51587 = c[1]; Value T4_51588 = c[2]; 
Value P14_51589 = f126(K_51586, T4_51588, undefined);
(void)({ const Value t108404 = T4_51588; ({ const Value t108405[] = {get(T4_51588, NM(7), SITE(71395)), get(T4_51588, NM(8), SITE(71396)), Value(2.6)}; invoke(t108404, NM(315), SITE(71397), t108405, uint32_t(3)); }); });
(void)({ const Value t108406 = P14_51589; ({ const Value t108407[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t108410 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t108410, double(i32((num(({ const Value t108408 = T4_51588; ({ const Value t108409[] = {Value(1.0)}; invoke(t108408, NM(126), SITE(71398), t108409, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t108406, NM(82), SITE(71399), t108407, uint32_t(5)); }); });
(void)({ const Value t108411 = P14_51589; ({ const Value t108412[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t108413 = K_51586; ({ const Value t108414[] = {({ const Value t108415 = K_51586; ({ const Value t108416[] = {({ const Value t108417 = get(K_51586, NM(171), SITE(71400)); ({ const Value t108418[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t108417, NM(267), SITE(71401), t108418, uint32_t(1)); }); }), G.WARM4_394, Value((0.85 * num(({ const Value t108419 = get(K_51586, NM(171), SITE(71402)); ({ const Value t108420[] = {({ const Value t108421 = T4_51588; ({ const Value t108422[] = {Value(2.0)}; invoke(t108421, NM(126), SITE(71403), t108422, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t108419, NM(101), SITE(71404), t108420, uint32_t(4)); }); }))))}; invoke(t108415, NM(234), SITE(71405), t108416, uint32_t(3)); }); })}; invoke(t108413, NM(233), SITE(71406), t108414, uint32_t(1)); }); })}; invoke(t108411, NM(82), SITE(71407), t108412, uint32_t(5)); }); });
(void)({ const Value t108423[] = {P14_51589, K_51586, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_51587, NM(110), SITE(71408))}; call(G.inside3_650, undefined, t108423, uint32_t(7)); });
(void)({ const Value t108424 = P14_51589; ({ const Value t108425[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t108424, NM(82), SITE(71409), t108425, uint32_t(5)); }); });
(void)({ const Value t108426 = P14_51589; ({ const Value t108427[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t108426, NM(82), SITE(71410), t108427, uint32_t(5)); }); });
(void)({ const Value t108428 = P14_51589; ({ const Value t108429[] = {TX(6615), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t108428, NM(37), SITE(71411), t108429, uint32_t(5)); }); });
(void)({ const Value t108430 = P14_51589; ({ const Value t108431[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P14_51589, NM(239), SITE(71412)), Value(1.4)}; invoke(t108430, NM(246), SITE(71413), t108431, uint32_t(3)); }); });
(void)({ const Value t108432 = P14_51589; ({ const Value t108433[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t108432, NM(260), SITE(71414), t108433, uint32_t(7)); }); });
for (Walk t108434(listed({Value(3.4), Value(5.0)})); t108434.next();) { Value a2_51590 = t108434.now();
{
(void)({ const Value t108435 = P14_51589; ({ const Value t108436[] = {listed({listed({listed({a2_51590, Value(0.0)}), listed({a2_51590, Value(1.05)})})}), get(P14_51589, NM(239), SITE(71415)), Value(1.1)}; invoke(t108435, NM(246), SITE(71416), t108436, uint32_t(3)); }); });
(void)({ const Value t108437 = P14_51589; ({ const Value t108438[] = {a2_51590, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t108437, NM(248), SITE(71417), t108438, uint32_t(5)); }); });
}
}
if ((less(get(get(K_51586, NM(171), SITE(71418)), NM(352), SITE(71419)), Value((-12.0)), 1) && less(get(get(K_51586, NM(120), SITE(71420)), NM(103), SITE(71421)), Value(0.4), 0))) {
{ double e_51591 = 0.0;
for (; (e_51591 < 5.0); (e_51591 = (e_51591 + 1.0))) {
(void)({ const Value t108440[] = {K_51586, q2_51587, ({ Value t108441 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t108441, e_51591); }), made(SHAPE(187), {Value((((e_51591 == 0.0) || (e_51591 > 2.0)) ? 1.0 : (-1.0))), ((e_51591 < 3.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_51591)}; call(G.one2_644, undefined, t108440, uint32_t(5)); });
} }
}
return undefined;
}
// countsDown 19688
Value w7695(const Call& c) { (void)c;     Value land_51872 = c[0]; 
return Value(!truthy(({ const Value t109168 = listed({TX(34), TX(33), TX(70), TX(653)}); ({ const Value t109169[] = {get(land_51872, NM(49), SITE(71863))}; invoke(t109168, NM(277), SITE(71864), t109169, uint32_t(1)); }); })));
}
// from 19726
Value w7700(const Call& c) { (void)c;     Value dx_51879 = c[0]; Value dy_51880 = c[1]; Value k_51881 = c[2]; Value c2_51882 = c[3]; 
double l_51883 = ({ const double t109183 = Jhypot(num(dx_51879), num(dy_51880)); truthy(t109183) ? t109183 : 1.0; });
return made(SHAPE(405), {Value((num(dx_51879) / l_51883)), Value((num(dy_51880) / l_51883)), k_51881, c2_51882});
}
// function 20123
Value w7712(const Call& c) { (void)c;   const Value n3_51914 = c.fn->held_()[0];  Value i_51915 = c[0]; 
return Value(equal(Value(Jmod(num(i_51915), 3.0)), n3_51914));
}
// function 20194
Value w7720(const Call& c) { Globals& G = *now_; (void)c;     const Value t109269 = listOf(c[0]); Value p_51931 = element(t109269, 0.0); Value col_51932 = element(t109269, 1.0); Value back5_51933 = element(t109269, 2.0); 
return listed({({ const Value t109270[] = {p_51931}; call(G.P3_714, undefined, t109270, uint32_t(1)); }), col_51932, back5_51933});
}
// honk 20852
Value w7748(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52003 = c[0]; Value how_52004 = c[1]; Value why_52005 = c[2]; 
Value c2_52006 = ({ const Value t109424[] = {o_52003}; call(G.classOf_746, undefined, t109424, uint32_t(1)); });
if (truthy(({ const Value t109425 = G.SILENT_745; ({ const Value t109426[] = {get(o_52003, NM(135), SITE(72016))}; invoke(t109425, NM(57), SITE(72017), t109426, uint32_t(1)); }); }))) {
return Value(false);
}
Value own8_52007 = ({ const Value t109430 = ({ Value t109428; t109428 = ({ const Value t109429 = get(get(self, NM(1154), SITE(72018)), NM(1549), SITE(72019)); if (t109429.none()) goto L109427; element(t109429, c2_52006); }); L109427: t109428; }); truthy(t109430) ? t109430 : element(G.SETS_743, c2_52006); });
Value name_52008 = element(own8_52007, ({ Value t109431 = get(o_52003, NM(49), SITE(72020)); Jmod(num(t109431), num(lengthOf(own8_52007, SITE(72021)))); }));
if (({ Value t109432 = name_52008; equal(t109432, get(self, NM(1271), SITE(72022))); })) {
(void)(name_52008 = element(own8_52007, ({ Value t109433 = add(get(o_52003, NM(49), SITE(72023)), Value(1.0)); Jmod(num(t109433), num(lengthOf(own8_52007, SITE(72024)))); })));
}
if (({ Value t109434 = name_52008; equal(t109434, get(self, NM(1271), SITE(72025))); })) {
return Value(false);
}
if (truthy(({ const Value t109438 = ({ const bool t109437 = (equal(c2_52006, TX(1285)) && equal(how_52004, Value(G.LONG_751))); !t109437 ? Value(t109437) : ({ const Value t109435 = own8_52007; ({ const Value t109436[] = {TX(6653)}; invoke(t109435, NM(277), SITE(72026), t109436, uint32_t(1)); }); }); }); !truthy(t109438) ? t109438 : Value(!equal(get(self, NM(1271), SITE(72027)), TX(6653))); }))) {
(void)(name_52008 = TX(6653));
}
(void)({ const Value t109439 = name_52008; set(self, NM(1271), t109439, SITE(72028)); t109439; });
(void)({ Value t109442 = get(self, NM(2278), SITE(72030)); ({ const Value t109441 = add(({ const Value t109440 = element(get(self, NM(2278), SITE(72029)), why_52005); truthy(t109440) ? t109440 : Value(0.0); }), Value(1.0)); put(t109442, why_52005, t109441); t109441; }); });
(void)({ const Value t109443 = get(self, NM(830), SITE(72031)); ({ const Value t109444[] = {made(SHAPE(1311), {TX(306), ({ Value t109445 = G.number_741; element(t109445, name_52008); }), name_52008, how_52004, Value(({ Value t109446 = get(o_52003, NM(77), SITE(72032)); (num(t109446) - num(get(get(self, NM(830), SITE(72033)), NM(77), SITE(72034)))); })), ({ const Value t109447 = self; ({ const Value t109448[] = {o_52003}; invoke(t109447, NM(84), SITE(72035), t109448, uint32_t(1)); }); }), Value(({ Value t109449 = get(o_52003, NM(167), SITE(72036)); (num(t109449) * num(get(o_52003, NM(114), SITE(72037)))); })), why_52005}), Value(true)}; invoke(t109443, NM(2), SITE(72038), t109444, uint32_t(2)); }); });
return Value(true);
}
// function 23986
Value w8021(const Call& c) { (void)c;   const Value s2_53477 = c.fn->held_()[0];  Value o_53505 = c[0]; 
return Value((!truthy(get(o_53505, NM(523), SITE(77226))) && ({ Value t114165 = get(o_53505, NM(77), SITE(77227)); less(t114165, add(s2_53477, Value(450.0)), 1); })));
}
// grow 27994
Value w8200(const Call& c) { (void)c;     Value l_54067 = c[0]; Value k_54068 = c[1]; Value x_54069 = c[2]; Value y_54070 = c[3]; 
return ({ const Value t115093 = l_54067; ({ const Value t115094[] = {Value(function(w8201, "", 1, {x_54069, k_54068, y_54070}, 2))}; invoke(t115093, NM(16), SITE(77809), t115094, uint32_t(1)); }); });
}
// monkeyWalk 28664
Value w8209(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54102 = c[0]; Value x_54103 = c[1]; Value y_54104 = c[2]; Value m3_54105 = c[3]; Value o_54106 = c[4]; 
return f713(c2_54102, x_54103, y_54104, m3_54105, o_54106, get(G.KINDS3_938, NM(2811), SITE(77847)), 1.0);
}
// railOff 29082
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54177 = c[0]; Value side7_54178 = c[1]; 
return Value(Jmax(1.25, (3.0 - num(({ const Value t115291[] = {q2_54177, side7_54178}; call(G.paved_982, undefined, t115291, uint32_t(2)); })))));
}
// bays 29300
Value w8272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54360 = c[0]; Value b_54361 = c[1]; Value side7_54362 = c[2]; 
Value out10_54363 = Value(array());
for (Walk t115657(listed({listed({Value(G.SPOT_979), Value(false)}), listed({Value(G.TOWN_973), Value(true)})})); t115657.next();) { const Value t115658 = listOf(t115657.now()); Value G16_54364 = element(t115658, 0.0); Value town2_54365 = element(t115658, 1.0);
{ double n3_54366 = std::floor(((num(a2_54360) - 40.0) / num(G16_54364)));
for (; ({ double t115660 = (n3_54366 * num(G16_54364)); less(Value(t115660), add(b_54361, Value(40.0)), 0); }); (n3_54366 = (n3_54366 + 1.0))) {
{
Value q2_54367 = ({ const Value t115661 = self; ({ const Value t115662[] = {Value(n3_54366), side7_54362, town2_54365}; invoke(t115661, NM(826), SITE(78195), t115662, uint32_t(3)); }); });
if (truthy(({ const Value t115664 = ({ const Value t115663 = q2_54367; !truthy(t115663) ? t115663 : Value(less(get(q2_54367, NM(96), SITE(78196)), a2_54360, 1)); }); !truthy(t115664) ? t115664 : Value(less(get(q2_54367, NM(95), SITE(78197)), b_54361, 0)); }))) {
(void)({ const Value t115665 = out10_54363; ({ const Value t115666[] = {q2_54367}; invoke(t115665, NM(2), SITE(78198), t115666, uint32_t(1)); }); });
}
}
} }
}
return out10_54363;
}
// function 30529
Value w8369(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54660 = c[0]; 
return made(SHAPE(1424), {({ const Value t116701[] = {get(a2_54660, NM(77), SITE(79002)), Value((30.0 - num(get(a2_54660, NM(108), SITE(79003))))), Value(0.4), Value(0.4)}; call(G.box3_1014, undefined, t116701, uint32_t(4)); }), Value(true), get(a2_54660, NM(95), SITE(79004))});
}
// past 30688
bool f8394(Value q2_54784, Value hit2_54755, Value g_54734) { 
return (!truthy(get(q2_54784, NM(858), SITE(79592))) || ({ Value t117243 = get(q2_54784, NM(470), SITE(79593)); less(t117243, Value(({ double t117242 = ({ double t117241 = (truthy(hit2_54755) ? ({ Value t117240 = ({ Value t117239 = get(get(hit2_54755, NM(82), SITE(79594)), NM(7), SITE(79595)); add(t117239, get(get(hit2_54755, NM(82), SITE(79596)), NM(95), SITE(79597))); }); (num(t117240) - num(get(g_54734, NM(77), SITE(79598)))); }) : 5.0); (t117241 + (num(get(g_54734, NM(58), SITE(79599))) / 2.0)); }); (t117242 + (truthy(get(get(q2_54784, NM(858), SITE(79600)), NM(341), SITE(79601))) ? 4.0 : 1.0)); })), 1); }));
}
// function 31419
Value w8454(const Call& c) { (void)c;     Value a2_54977 = c[0]; 
return ({ const Value t117930 = a2_54977; ({ const Value t117931[] = {Value(1.0)}; invoke(t117930, NM(924), SITE(80139), t117931, uint32_t(1)); }); });
}
// function 35966
Value w8533(const Call& c) { (void)c;   const Value S37_55200 = c.fn->held_()[0];  Value a2_55205 = c[0]; Value i_55206 = c[1]; 
return ({ const Value t119430 = a2_55205; ({ const Value t119431[] = {Value(({ Value t119432 = get(S37_55200, NM(7), SITE(81210)); (num(t119432) - (num(i_55206) * 0.5)); })), get(S37_55200, NM(108), SITE(81211))}; invoke(t119430, NM(918), SITE(81212), t119431, uint32_t(2)); }); });
}
// function 36120
static Sleeper g8554(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55258 = c[0]; 
Value a2_55259 = ({ const Value t119722 = S37_55258; ({ const Value t119723[] = {TX(684)}; invoke(t119722, NM(920), SITE(81422), t119723, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119724 = a2_55259; ({ const Value t119725[] = {get(S37_55258, NM(7), SITE(81423)), get(S37_55258, NM(108), SITE(81424))}; invoke(t119724, NM(918), SITE(81425), t119725, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119726 = a2_55259; ({ const Value t119727[] = {TX(708), ({ const Value t119728 = S37_55258; ({ const Value t119729[] = {Value(5.0), Value(10.0)}; invoke(t119728, NM(115), SITE(81426), t119729, uint32_t(2)); }); })}; invoke(t119726, NM(922), SITE(81427), t119727, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119730 = a2_55259; ({ const Value t119731[] = {TX(674), Value(8.0), made(SHAPE(104), {TX(623)})}; invoke(t119730, NM(922), SITE(81428), t119731, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119732 = a2_55259; ({ const Value t119733[] = {TX(950), Value(2.0)}; invoke(t119732, NM(922), SITE(81429), t119733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119734 = a2_55259; invoke(t119734, NM(924), SITE(81430), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8554(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8554(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepIn 36925
Value w8583(const Call& c) { Globals& G = *now_; (void)c;     Value L3_55348 = c[0]; Value x_55349 = c[1]; Value z_55350 = c[2]; Value w_55351 = c[3]; Value d_55352 = c[4]; 
return ({ const Value t120223 = ({ const Value t120220 = ({ const Value t120217 = get(L3_55348, NM(846), SITE(81769)); !truthy(t120217) ? t120217 : Value(!equal(get(get(L3_55348, NM(929), SITE(81770)), NM(56), SITE(81771)), TX(41))); }); !truthy(t120220) ? t120220 : Value(({ Value t120219 = ({ const Value t120218[] = {Value((num(x_55349) - num(get(get(L3_55348, NM(846), SITE(81772)), NM(7), SITE(81773)))))}; call(G.abs6_1144, undefined, t120218, uint32_t(1)); }); less(t120219, add(Value((num(get(get(L3_55348, NM(846), SITE(81774)), NM(58), SITE(81775))) / 2.0)), w_55351), 0); })); }); !truthy(t120223) ? t120223 : Value(({ Value t120222 = ({ const Value t120221[] = {Value((num(z_55350) - num(get(get(L3_55348, NM(846), SITE(81776)), NM(108), SITE(81777)))))}; call(G.abs6_1144, undefined, t120221, uint32_t(1)); }); less(t120222, add(Value(0.8), d_55352), 0); })); });
}
// at14 38055
Value w8741(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P14_55876 = c.fn->held_()[0]; const Value K_55874 = c.fn->held_()[1]; const Value out10_55875 = c.fn->held_()[2];  Value a2_55878 = c[0]; 
if (truthy(({ const Value t121867 = ({ const Value t121865 = ({ const Value t121864 = get(a2_55878, NM(952), SITE(83271)); truthy(t121864) ? t121864 : get(a2_55878, NM(928), SITE(83272)); }); truthy(t121865) ? t121865 : get(a2_55878, NM(431), SITE(83273)); }); truthy(t121867) ? t121867 : ({ const Value t121866 = get(a2_55878, NM(977), SITE(83274)); !truthy(t121866) ? t121866 : Value(less(get(a2_55878, NM(108), SITE(83275)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_55879 = ({ Value t121868 = get(P14_55876, NM(77), SITE(83276)); add(t121868, get(a2_55878, NM(7), SITE(83277))); }); double m3_55880 = ({ Value t121870 = get(K_55874, NM(181), SITE(83278)); (num(t121870) / num(({ Value t121869 = get(a2_55878, NM(108), SITE(83279)); add(t121869, get(K_55874, NM(285), SITE(83280))); }))); }); Value x_55881 = ({ const Value t121871 = K_55874; ({ const Value t121872[] = {X_55879, get(a2_55878, NM(108), SITE(83281))}; invoke(t121871, NM(296), SITE(83282), t121872, uint32_t(2)); }); }); Value y_55882 = ({ const Value t121873 = K_55874; ({ const Value t121874[] = {({ Value t121878 = ({ const Value t121875 = get(K_55874, NM(119), SITE(83283)); ({ const Value t121876[] = {X_55879}; invoke(t121875, NM(40), SITE(83284), t121876, uint32_t(1)); }); }); add(t121878, ({ const Value t121877 = get(a2_55878, NM(635), SITE(83285)); truthy(t121877) ? t121877 : Value(0.0); })); }), get(a2_55878, NM(108), SITE(83286))}; invoke(t121873, NM(297), SITE(83287), t121874, uint32_t(2)); }); });
if ((less(x_55881, Value(({ double t121880 = (num(get(get(K_55874, NM(82), SITE(83288)), NM(7), SITE(83289))) - 60.0); (t121880 - (num(({ const Value t121879 = get(a2_55878, NM(299), SITE(83290)); truthy(t121879) ? t121879 : Value(0.0); })) * m3_55880)); })), 0) || less(x_55881, ({ Value t121882 = add(get(K_55874, NM(300), SITE(83291)), Value(60.0)); add(t121882, Value((num(({ const Value t121881 = get(a2_55878, NM(299), SITE(83292)); truthy(t121881) ? t121881 : Value(0.0); })) * m3_55880))); }), 1))) {
return undefined;
}
(void)({ const Value t121883 = out10_55875; ({ const Value t121884[] = {listed({Value(({ Value t121886 = get(a2_55878, NM(108), SITE(83293)); (num(t121886) - num(({ const Value t121885 = get(a2_55878, NM(2469), SITE(83294)); truthy(t121885) ? t121885 : Value(0.0); }))); })), Value(function(w8742, "", 0, {K_55874, a2_55878, x_55881, y_55882, Value(m3_55880), self}, 2))})}; invoke(t121883, NM(2), SITE(83295), t121884, uint32_t(1)); }); });
return undefined;
}
// function 38111
Value w8750(const Call& c) { (void)c;     Value v_55897 = c[0]; 
return ({ const Value t121921 = ({ const Value t121919 = Value(Jround((num(v_55897) * 0.62))); ({ const Value t121920[] = {Value(16.0)}; invoke(t121919, NM(986), SITE(83322), t121920, uint32_t(1)); }); }); ({ const Value t121922[] = {Value(2.0), TX(10)}; invoke(t121921, NM(987), SITE(83323), t121922, uint32_t(2)); }); });
}
// packet 38197
Value w8763(const Call& c) { Globals& G = *now_; (void)c;     Value K_55953 = c[0]; Value a2_55954 = c[1]; Value x_55955 = c[2]; Value y_55956 = c[3]; Value m3_55957 = c[4]; Value t_55958 = c[5]; Value line8_55959 = c[6]; 
Value P14_55960 = ({ const Value t121998[] = {K_55953, a2_55954, x_55955, y_55956, m3_55957, line8_55959}; call(G.pen2_1186, undefined, t121998, uint32_t(6)); });
(void)({ const Value t121999 = P14_55960; ({ const Value t122000[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t122001[] = {({ const Value t122002 = get(a2_55954, NM(149), SITE(83373)); truthy(t122002) ? t122002 : TX(1272); })}; call(t_55958, undefined, t122001, uint32_t(1)); })}; invoke(t121999, NM(82), SITE(83374), t122000, uint32_t(5)); }); });
(void)({ const Value t122003 = P14_55960; ({ const Value t122004[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t122005[] = {TX(339)}; call(t_55958, undefined, t122005, uint32_t(1)); }), Value(false)}; invoke(t122003, NM(82), SITE(83375), t122004, uint32_t(6)); }); });
(void)({ const Value t122006 = P14_55960; ({ const Value t122007[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t122008[] = {TX(339)}; call(t_55958, undefined, t122008, uint32_t(1)); }), Value(0.014)}; invoke(t122006, NM(48), SITE(83376), t122007, uint32_t(3)); }); });
return undefined;
}
// table 38265
Value w8774(const Call& c) { Globals& G = *now_; (void)c;     Value K_56047 = c[0]; Value a2_56048 = c[1]; Value x_56049 = c[2]; Value y_56050 = c[3]; Value m3_56051 = c[4]; Value t_56052 = c[5]; Value line8_56053 = c[6]; 
Value P14_56054 = ({ const Value t122124[] = {K_56047, a2_56048, x_56049, y_56050, m3_56051, line8_56053}; call(G.pen2_1186, undefined, t122124, uint32_t(6)); }); Value w_56055 = ({ const Value t122125[] = {({ const Value t122126 = get(a2_56048, NM(149), SITE(83421)); truthy(t122126) ? t122126 : TX(6802); })}; call(t_56052, undefined, t122125, uint32_t(1)); });
(void)({ const Value t122127 = P14_56054; ({ const Value t122128[] = {Value((-0.9)), Value(0.7), Value(1.8), Value(0.06), w_56055}; invoke(t122127, NM(82), SITE(83422), t122128, uint32_t(5)); }); });
(void)({ const Value t122129 = P14_56054; ({ const Value t122130[] = {listed({listed({Value((-0.55)), Value(0.7)}), listed({Value((-0.8)), Value(0.0)})}), w_56055, Value(0.07)}; invoke(t122129, NM(48), SITE(83423), t122130, uint32_t(3)); }); });
(void)({ const Value t122131 = P14_56054; ({ const Value t122132[] = {listed({listed({Value(0.55), Value(0.7)}), listed({Value(0.8), Value(0.0)})}), w_56055, Value(0.07)}; invoke(t122131, NM(48), SITE(83424), t122132, uint32_t(3)); }); });
(void)({ const Value t122133 = P14_56054; ({ const Value t122134[] = {Value((-0.85)), Value(0.42), Value(1.7), Value(0.05), w_56055}; invoke(t122133, NM(82), SITE(83425), t122134, uint32_t(5)); }); });
if (truthy(get(a2_56048, NM(963), SITE(83426)))) {
for (Walk t122135(({ const Value t122137 = listed({listed({Value((-0.5)), TX(6803), Value(0.07)}), listed({Value((-0.2)), TX(80), Value(0.14)}), listed({Value(0.05), TX(430), Value(0.09)}), listed({Value(0.3), TX(6804), Value(0.06)}), listed({Value(0.55), TX(6563), Value(0.18)})}); ({ const Value t122138[] = {Value(0.0), get(a2_56048, NM(963), SITE(83427))}; invoke(t122137, NM(211), SITE(83428), t122138, uint32_t(2)); }); })); t122135.next();) { const Value t122136 = listOf(t122135.now()); Value u_56056 = element(t122136, 0.0); Value q2_56057 = element(t122136, 1.0); Value h4_56058 = element(t122136, 2.0);
(void)({ const Value t122139 = P14_56054; ({ const Value t122140[] = {u_56056, Value(0.76), Value(0.14), h4_56058, ({ const Value t122141[] = {q2_56057}; call(t_56052, undefined, t122141, uint32_t(1)); })}; invoke(t122139, NM(82), SITE(83429), t122140, uint32_t(5)); }); });
}
}
return undefined;
}
// cart 38438
Value w8807(const Call& c) { Globals& G = *now_; (void)c;     Value K_56316 = c[0]; Value a2_56317 = c[1]; Value x_56318 = c[2]; Value y_56319 = c[3]; Value m3_56320 = c[4]; Value t_56321 = c[5]; Value line8_56322 = c[6]; 
Value P14_56323 = ({ const Value t122448[] = {K_56316, a2_56317, x_56318, y_56319, m3_56320, line8_56322}; call(G.pen2_1186, undefined, t122448, uint32_t(6)); }); Value q2_56324 = ({ const Value t122449[] = {({ const Value t122450 = get(a2_56317, NM(149), SITE(83560)); truthy(t122450) ? t122450 : TX(838); })}; call(t_56321, undefined, t122449, uint32_t(1)); });
(void)({ const Value t122451[] = {P14_56323, t_56321, Value((-0.6)), Value(0.24)}; call(G.wheel2_1187, undefined, t122451, uint32_t(4)); });
(void)({ const Value t122452[] = {P14_56323, t_56321, Value(0.6), Value(0.24)}; call(G.wheel2_1187, undefined, t122452, uint32_t(4)); });
(void)({ const Value t122453 = P14_56323; ({ const Value t122454[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t122455[] = {TX(404)}; call(t_56321, undefined, t122455, uint32_t(1)); })}; invoke(t122453, NM(82), SITE(83561), t122454, uint32_t(5)); }); });
(void)({ const Value t122456 = P14_56323; ({ const Value t122457[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_56324, Value(false)}; invoke(t122456, NM(82), SITE(83562), t122457, uint32_t(6)); }); });
(void)({ const Value t122458 = P14_56323; ({ const Value t122459[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t122460[] = {TX(81)}; call(t_56321, undefined, t122460, uint32_t(1)); })}; invoke(t122458, NM(48), SITE(83563), t122459, uint32_t(2)); }); });
(void)({ const Value t122461 = P14_56323; ({ const Value t122462[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t122463[] = {TX(81)}; call(t_56321, undefined, t122463, uint32_t(1)); })}; invoke(t122461, NM(48), SITE(83564), t122462, uint32_t(2)); }); });
(void)({ const Value t122464 = P14_56323; ({ const Value t122465[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_56324}; invoke(t122464, NM(278), SITE(83565), t122465, uint32_t(2)); }); });
{ double i_56325 = 0.0;
for (; (i_56325 < 4.0); (i_56325 = (i_56325 + 1.0))) {
(void)({ const Value t122467 = P14_56323; ({ const Value t122468[] = {Value(((-0.92) + (i_56325 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t122469[] = {TX(993)}; call(t_56321, undefined, t122469, uint32_t(1)); }), Value(false)}; invoke(t122467, NM(82), SITE(83566), t122468, uint32_t(6)); }); });
} }
{ double i_56326 = 0.0;
for (; (i_56326 < 6.0); (i_56326 = (i_56326 + 1.0))) {
(void)({ const Value t122471 = P14_56323; ({ const Value t122472[] = {Value(((-0.65) + (i_56326 * 0.22))), Value(1.0), Value(0.07), ({ const Value t122473[] = {(truthy(get(a2_56317, NM(912), SITE(83570))) ? ({ Value t122475 = get(a2_56317, NM(912), SITE(83567)); element(t122475, ({ double t122474 = i_56326; Jmod(t122474, num(lengthOf(get(a2_56317, NM(912), SITE(83568)), SITE(83569)))); })); }) : ({ Value t122476 = listed({TX(406), TX(408)}); element(t122476, double(i32(i_56326) & i32(1.0))); }))}; call(t_56321, undefined, t122473, uint32_t(1)); }), Value(false)}; invoke(t122471, NM(231), SITE(83571), t122472, uint32_t(5)); }); });
} }
if (truthy(get(a2_56317, NM(911), SITE(83572)))) {
{
(void)({ const Value t122477 = get(K_56316, NM(128), SITE(83573)); invoke(t122477, NM(31), SITE(83574), nullptr, uint32_t(0)); });
{ double i_56327 = 0.0;
for (; (i_56327 < 4.0); (i_56327 = (i_56327 + 1.0))) {
{
Value u_56328 = ({ Value t122479 = get(K_56316, NM(123), SITE(83575)); f58(t122479, 0.35, i_56327, Value(4.0), undefined); });
(void)({ Value t122481 = get(K_56316, NM(128), SITE(83576)); ({ const double t122480 = (0.28 * (1.0 - num(u_56328))); set(t122481, NM(45), Value(t122480), SITE(83577)); t122480; }); });
(void)({ const Value t122482 = P14_56323; ({ const Value t122483[] = {Value((0.1 + (0.15 * std::sin(({ double t122484 = (num(u_56328) * 6.0); (t122484 + i_56327); }))))), Value((1.1 + (num(u_56328) * 1.1))), Value((0.08 + (0.16 * num(u_56328)))), ({ const Value t122485[] = {TX(6817)}; call(t_56321, undefined, t122485, uint32_t(1)); }), Value(false)}; invoke(t122482, NM(231), SITE(83578), t122483, uint32_t(5)); }); });
}
} }
(void)({ const Value t122486 = get(K_56316, NM(128), SITE(83579)); invoke(t122486, NM(38), SITE(83580), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_56317, NM(37), SITE(83581)))) {
{
(void)({ Value t122491 = get(P14_56323, NM(128), SITE(83583)); ({ const Value t122490 = ({ const Value t122487 = K_56316; ({ const Value t122488[] = {({ const Value t122489[] = {Value(7.0), Value((0.22 * num(m3_56320)))}; call(G.max8_1163, undefined, t122489, uint32_t(2)); }), Value(700.0)}; invoke(t122487, NM(283), SITE(83582), t122488, uint32_t(2)); }); }); set(t122491, NM(24), t122490, SITE(83584)); t122490; }); });
(void)({ const Value t122492 = TX(11); set(get(P14_56323, NM(128), SITE(83585)), NM(28), t122492, SITE(83586)); t122492; });
(void)({ Value t122495 = get(P14_56323, NM(128), SITE(83587)); ({ const Value t122494 = ({ const Value t122493[] = {TX(970)}; call(t_56321, undefined, t122493, uint32_t(1)); }); set(t122495, NM(25), t122494, SITE(83588)); t122494; }); });
(void)({ const Value t122496 = get(P14_56323, NM(128), SITE(83589)); ({ const Value t122497[] = {get(a2_56317, NM(37), SITE(83590)), ({ const Value t122498 = P14_56323; ({ const Value t122499[] = {Value(0.0)}; invoke(t122498, NM(83), SITE(83591), t122499, uint32_t(1)); }); }), ({ const Value t122500 = P14_56323; ({ const Value t122501[] = {Value(0.62)}; invoke(t122500, NM(241), SITE(83592), t122501, uint32_t(1)); }); })}; invoke(t122496, NM(29), SITE(83593), t122497, uint32_t(3)); }); });
(void)({ const Value t122502 = TX(12); set(get(P14_56323, NM(128), SITE(83594)), NM(28), t122502, SITE(83595)); t122502; });
}
}
return undefined;
}
// water 38525
Value w8815(const Call& c) { Globals& G = *now_; (void)c;     Value K_56386 = c[0]; Value a2_56387 = c[1]; Value x_56388 = c[2]; Value y_56389 = c[3]; Value m3_56390 = c[4]; 
Value P14_56391 = ({ const Value t122591[] = {K_56386, a2_56387, x_56388, y_56389, m3_56390}; call(G.pen2_1186, undefined, t122591, uint32_t(5)); }); Value u_56392 = ({ const Value t122592[] = {Value((num(get(a2_56387, NM(122), SITE(83659))) / 0.5))}; call(G.clamp6_1168, undefined, t122592, uint32_t(1)); });
(void)({ const Value t122593 = get(K_56386, NM(128), SITE(83660)); invoke(t122593, NM(31), SITE(83661), nullptr, uint32_t(0)); });
(void)({ const Value t122594 = get(K_56386, NM(128), SITE(83662)); const Value t122596 = get(t122594, NM(45), SITE(83663)); const double t122597 = (num(t122596) * (1.0 - num(({ const Value t122598[] = {Value(((num(get(a2_56387, NM(122), SITE(83664))) - 0.4) / 0.4))}; call(G.clamp6_1168, undefined, t122598, uint32_t(1)); })))); set(t122594, NM(45), Value(t122597), SITE(83665)); t122597; });
{ double i_56393 = 0.0;
for (; (i_56393 < 12.0); (i_56393 = (i_56393 + 1.0))) {
(void)({ const Value t122600 = P14_56391; ({ const Value t122601[] = {Value((0.1 + (num(u_56392) * (1.4 + (Jmod(i_56393, 4.0) * 0.2))))), Value(({ double t122603 = ({ double t122602 = (1.0 + (0.5 * num(u_56392))); (t122602 - ((1.6 * num(u_56392)) * num(u_56392))); }); (t122603 + (Jmod(i_56393, 5.0) * 0.1)); })), Value(0.05), ({ const Value t122604 = K_56386; ({ const Value t122605[] = {listed({Value(168.0), Value(212.0), Value(228.0)}), Value(0.85)}; invoke(t122604, NM(233), SITE(83666), t122605, uint32_t(2)); }); }), Value(false)}; invoke(t122600, NM(231), SITE(83667), t122601, uint32_t(5)); }); });
} }
(void)({ const Value t122606 = get(K_56386, NM(128), SITE(83668)); invoke(t122606, NM(38), SITE(83669), nullptr, uint32_t(0)); });
return undefined;
}
// kite 38532
Value w8816(const Call& c) { Globals& G = *now_; (void)c;     Value K_56394 = c[0]; Value a2_56395 = c[1]; Value x_56396 = c[2]; Value y_56397 = c[3]; Value m3_56398 = c[4]; Value t_56399 = c[5]; Value line8_56400 = c[6]; 
Value P14_56401 = ({ const Value t122607[] = {K_56394, a2_56395, x_56396, y_56397, m3_56398, line8_56400}; call(G.pen2_1186, undefined, t122607, uint32_t(6)); }); double s2_56402 = std::sin((num(get(K_56394, NM(123), SITE(83670))) * 1.4)); double X_56403 = (2.6 + (0.5 * s2_56402)); double Y_56404 = (4.2 + (0.3 * std::cos((num(get(K_56394, NM(123), SITE(83671))) * 1.9))));
(void)({ const Value t122608 = P14_56401; ({ const Value t122609[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_56403), Value(Y_56404)})}), ({ const Value t122610 = K_56394; ({ const Value t122611[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t122610, NM(233), SITE(83672), t122611, uint32_t(2)); }); }), Value(0.008)}; invoke(t122608, NM(48), SITE(83673), t122609, uint32_t(3)); }); });
(void)({ const Value t122612 = P14_56401; ({ const Value t122613[] = {listed({listed({Value(X_56403), Value((Y_56404 + 0.45))}), listed({Value((X_56403 + 0.3)), Value(Y_56404)}), listed({Value(X_56403), Value((Y_56404 - 0.5))}), listed({Value((X_56403 - 0.3)), Value(Y_56404)})}), ({ const Value t122614[] = {TX(838)}; call(t_56399, undefined, t122614, uint32_t(1)); })}; invoke(t122612, NM(278), SITE(83674), t122613, uint32_t(2)); }); });
(void)({ const Value t122615 = P14_56401; ({ const Value t122616[] = {listed({listed({Value(X_56403), Value((Y_56404 - 0.5))}), listed({Value(((X_56403 - 0.25) + (0.1 * s2_56402))), Value((Y_56404 - 0.95))}), listed({Value((X_56403 - 0.1)), Value((Y_56404 - 1.4))})}), ({ const Value t122617[] = {TX(389)}; call(t_56399, undefined, t122617, uint32_t(1)); })}; invoke(t122615, NM(48), SITE(83675), t122616, uint32_t(2)); }); });
return undefined;
}
// spot 39758
Value w8855(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_56620 = c[0]; 
Value q2_56621 = ({ const Value t123363 = get(self, NM(801), SITE(84239)); ({ const Value t123364[] = {n3_56620}; invoke(t123363, NM(176), SITE(84240), t123364, uint32_t(1)); }); });
if (({ Value t123365 = q2_56621; !equal(t123365, ({ 0.0; undefined; })); })) {
return q2_56621;
}
(void)(q2_56621 = null);
Value w_56622 = get(self, NM(4), SITE(84241)); Value H6_56623 = get(get(w_56622, NM(78), SITE(84242)), NM(2729), SITE(84243));
if (truthy(({ const Value t123366 = H6_56623; !truthy(t123366) ? t123366 : Value(less(n3_56620, Value(0.0), 1)); }))) {
{ double i_56627 = 0.0;
for (; ((i_56627 < 5.0) && !truthy(q2_56621)); (i_56627 = (i_56627 + 1.0))) {
{
double s2_56628 = ({ Value t123369 = ({ Value t123368 = add(n3_56620, Value(0.08)); add(t123368, Value((0.84 * num(f8856(1.0, i_56627, w_56622, n3_56620))))); }); (num(t123369) * G.CELL6_1211); }); Value c2_56629 = ({ const Value t123370 = w_56622; ({ const Value t123371[] = {Value(s2_56628)}; invoke(t123370, NM(87), SITE(84244), t123371, uint32_t(1)); }); }); Value R3_56630 = ({ Value t123372 = get(get(w_56622, NM(78), SITE(84245)), NM(392), SITE(84246)); element(t123372, get(c2_56629, NM(89), SITE(84247))); });
if (truthy(({ const bool t123375 = (({ Value t123374 = f8856(2.0, MISSING, w_56622, n3_56620); less(t123374, ({ const Value t123373 = get(R3_56630, NM(467), SITE(84248)); truthy(t123373) ? t123373 : Value(0.0); }), 1); }) || !truthy(element(H6_56623, get(c2_56629, NM(89), SITE(84249))))); t123375 ? Value(t123375) : get(R3_56630, NM(432), SITE(84250)); }))) {
break;
}
if (truthy(({ const Value t123393 = ({ const Value t123388 = ({ const Value t123383 = ({ const Value t123376 = listed({Value(0.0), Value((-400.0)), Value(300.0)}); ({ const Value t123377[] = {Value(function(w8857, "", 1, {w_56622, Value(s2_56628)}, 2))}; invoke(t123376, NM(304), SITE(84251), t123377, uint32_t(1)); }); }); !truthy(t123383) ? t123383 : Value(!truthy(({ Value t123379; t123379 = ({ const Value t123380 = self; const Value t123381 = get(t123380, NM(341), SITE(84252)); if (t123381.none()) goto L123378; ({ const Value t123382[] = {Value((s2_56628 - 45.0)), Value((s2_56628 + 45.0))}; call(t123381, t123380, t123382, uint32_t(2)); }); }); L123378: t123379; }))); }); !truthy(t123388) ? t123388 : Value(!truthy(({ const Value t123386 = ({ const Value t123384 = w_56622; ({ const Value t123385[] = {Value((s2_56628 - 420.0)), Value((s2_56628 + 420.0))}; invoke(t123384, NM(74), SITE(84253), t123385, uint32_t(2)); }); }); ({ const Value t123387[] = {Value(function(w8858, "", 1, {Value(s2_56628)}, 2))}; invoke(t123386, NM(55), SITE(84254), t123387, uint32_t(1)); }); }))); }); !truthy(t123393) ? t123393 : Value(!truthy(({ const Value t123391 = ({ const Value t123389 = w_56622; ({ const Value t123390[] = {Value((s2_56628 - 9000.0)), Value((s2_56628 + 60.0))}; invoke(t123389, NM(74), SITE(84255), t123390, uint32_t(2)); }); }); ({ const Value t123392[] = {Value(function(w8859, "", 1, {Value(s2_56628)}, 2))}; invoke(t123391, NM(55), SITE(84256), t123392, uint32_t(1)); }); }))); }))) {
(void)(q2_56621 = made(SHAPE(1483), {Value(s2_56628), n3_56620, get(c2_56629, NM(89), SITE(84257))}));
}
}
} }
}
if (less(get(get(self, NM(801), SITE(84258)), NM(177), SITE(84259)), Value(400.0), 1)) {
(void)({ const Value t123394 = get(self, NM(801), SITE(84260)); invoke(t123394, NM(178), SITE(84261), nullptr, uint32_t(0)); });
}
(void)({ const Value t123395 = get(self, NM(801), SITE(84262)); ({ const Value t123396[] = {n3_56620, q2_56621}; invoke(t123395, NM(179), SITE(84263), t123396, uint32_t(2)); }); });
return q2_56621;
}
// other 41521
Value w8930(const Call& c) { Globals& G = *now_; (void)c;     Value i_56989 = c[0]; Value t124064 = c[1]; if (t124064.undef()) t124064 = Value(0.0); Value id_56990 = t124064; Value t124065 = c[2]; if (t124065.undef()) t124065 = ({ const Value t124066[] = {i_56989}; call(G.worn_1268, undefined, t124066, uint32_t(1)); }); Value not_56991 = t124065; 
Value l_56992 = element(G.PAINTS_1257, i_56989); Value own8_56993 = ({ Value t124068; t124068 = ({ const Value t124069 = element(G.KNOWN2_1271, id_56990); if (t124069.none()) goto L124067; element(t124069, i_56989); }); L124067: t124068; });
if (!looseEqual(own8_56993, null)) {
return element(l_56992, own8_56993);
}
double n3_56994 = ({ double t124071 = std::fabs((({ double t124070 = (num(id_56990) * 7.0); (t124070 + (num(i_56989) * 3.0)); }) + 1.0)); Jmod(t124071, num(lengthOf(l_56992, SITE(84757)))); });
if (equal(element(l_56992, n3_56994), not_56991)) {
(void)(n3_56994 = ({ double t124072 = (n3_56994 + 1.0); Jmod(t124072, num(lengthOf(l_56992, SITE(84758)))); }));
}
return element(l_56992, n3_56994);
}
// function 41583
Value w8935(const Call& c) { (void)c;     Value q2_57006 = c[0]; 
return ({ const Value t124090 = q2_57006; invoke(t124090, NM(1056), SITE(84765), nullptr, uint32_t(0)); });
}
// function 46357
Value w9124(const Call& c) { (void)c;   const Value k_57357 = c.fn->held_()[0];  Value v_57364 = c[0]; Value i_57365 = c[1]; 
return Value((num(v_57364) / num(element(get(k_57357, NM(291), SITE(85223)), i_57365))));
}
// q2 46702
double f9198(double a2_57735, double b_57736, double dx_57737, double dy_57738, double j_57729, Value P14_57721, double i_57728, Value g_57723) { 
double o_57739 = (({ double t125539 = (Jmod((j_57729 + b_57736), num(P14_57721)) * num(P14_57721)); (t125539 + Jmod((i_57728 + a2_57735), num(P14_57721))); }) * 2.0);
return ({ double t125540 = (num(element(g_57723, o_57739)) * dx_57737); (t125540 + (num(element(g_57723, (o_57739 + 1.0))) * dy_57738)); });
}
// when 49156
Value w9333(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58707 = c[0]; 
return Value(({ Value t127690 = ({ const Value t127688[] = {get(q2_58707, NM(121), SITE(86871)), Value(0.3), Value(0.8)}; call(G.ease_225, undefined, t127688, uint32_t(3)); }); (num(t127690) * num(({ const Value t127689[] = {get(q2_58707, NM(103), SITE(86872)), Value(0.05), Value(0.3)}; call(G.ease_225, undefined, t127689, uint32_t(3)); }))); }));
}
// parasol 49450
Value w9366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58846 = c[0]; Value e_58847 = c[1]; Value c2_58848 = c[2]; Value P14_58849 = c[3]; Value t_58850 = c[4]; 
(void)({ const Value t128131 = c2_58848; ({ const Value t128132[] = {Value(((num(t_58850) * num(get(e_58847, NM(530), SITE(87224)))) * 0.6))}; invoke(t128131, NM(556), SITE(87225), t128132, uint32_t(1)); }); });
(void)({ const Value t128133 = c2_58848; const Value t128135 = get(t128133, NM(162), SITE(87226)); const double t128136 = (num(t128135) * 1.5); set(t128133, NM(162), Value(t128136), SITE(87227)); t128136; });
(void)({ const Value t128137 = c2_58848; invoke(t128137, NM(159), SITE(87228), nullptr, uint32_t(0)); });
(void)({ const Value t128138 = c2_58848; ({ const Value t128139[] = {Value(0.0), Value(0.4)}; invoke(t128138, NM(166), SITE(87229), t128139, uint32_t(2)); }); });
(void)({ const Value t128140 = c2_58848; ({ const Value t128141[] = {Value(0.0), Value((-1.7))}; invoke(t128140, NM(165), SITE(87230), t128141, uint32_t(2)); }); });
(void)({ const Value t128142 = c2_58848; invoke(t128142, NM(163), SITE(87231), nullptr, uint32_t(0)); });
(void)({ const Value t128143[] = {c2_58848, Value(1.25), Value(0.55)}; call(G.awning_1475, undefined, t128143, uint32_t(3)); });
(void)({ const Value t128145 = ({ const Value t128144[] = {(less(get(e_58847, NM(990), SITE(87232)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P14_58849, undefined, t128144, uint32_t(1)); }); set(c2_58848, NM(25), t128145, SITE(87233)); t128145; });
(void)({ const Value t128146 = c2_58848; invoke(t128146, NM(161), SITE(87234), nullptr, uint32_t(0)); });
(void)({ const Value t128147 = c2_58848; invoke(t128147, NM(163), SITE(87235), nullptr, uint32_t(0)); });
return undefined;
}
// dwarf 49501
Value w9370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58867 = c[0]; Value P14_58868 = c[1]; Value y_58869 = c[2]; Value t128206 = c[3]; if (t128206.undef()) t128206 = Value(1.0); Value k_58870 = t128206; 
(void)({ const Value t128207 = c2_58867; invoke(t128207, NM(31), SITE(87267), nullptr, uint32_t(0)); });
(void)({ const Value t128208 = c2_58867; ({ const Value t128209[] = {Value(0.0), y_58869}; invoke(t128208, NM(180), SITE(87268), t128209, uint32_t(2)); }); });
(void)({ const Value t128210 = c2_58867; ({ const Value t128211[] = {k_58870, k_58870}; invoke(t128210, NM(155), SITE(87269), t128211, uint32_t(2)); }); });
(void)({ const Value t128213 = ({ const Value t128212[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P14_58868, undefined, t128212, uint32_t(1)); }); set(c2_58867, NM(25), t128213, SITE(87270)); t128213; });
(void)({ const Value t128214 = c2_58867; invoke(t128214, NM(159), SITE(87271), nullptr, uint32_t(0)); });
(void)({ const Value t128215 = c2_58867; ({ const Value t128216[] = {Value((-0.17)), Value(0.0)}; invoke(t128215, NM(166), SITE(87272), t128216, uint32_t(2)); }); });
(void)({ const Value t128217 = c2_58867; ({ const Value t128218[] = {Value((-0.14)), Value(0.32)}; invoke(t128217, NM(165), SITE(87273), t128218, uint32_t(2)); }); });
(void)({ const Value t128219 = c2_58867; ({ const Value t128220[] = {Value(0.12), Value(0.32)}; invoke(t128219, NM(165), SITE(87274), t128220, uint32_t(2)); }); });
(void)({ const Value t128221 = c2_58867; ({ const Value t128222[] = {Value(0.16), Value(0.0)}; invoke(t128221, NM(165), SITE(87275), t128222, uint32_t(2)); }); });
(void)({ const Value t128223 = c2_58867; invoke(t128223, NM(164), SITE(87276), nullptr, uint32_t(0)); });
(void)({ const Value t128224 = c2_58867; invoke(t128224, NM(161), SITE(87277), nullptr, uint32_t(0)); });
(void)({ const Value t128225 = c2_58867; invoke(t128225, NM(163), SITE(87278), nullptr, uint32_t(0)); });
(void)({ const Value t128227 = ({ const Value t128226[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P14_58868, undefined, t128226, uint32_t(1)); }); set(c2_58867, NM(25), t128227, SITE(87279)); t128227; });
(void)({ const Value t128228 = c2_58867; invoke(t128228, NM(159), SITE(87280), nullptr, uint32_t(0)); });
(void)({ const Value t128229 = c2_58867; ({ const Value t128230[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU26_1471)}; invoke(t128229, NM(175), SITE(87281), t128230, uint32_t(5)); }); });
(void)({ const Value t128231 = c2_58867; invoke(t128231, NM(161), SITE(87282), nullptr, uint32_t(0)); });
(void)({ const Value t128233 = ({ const Value t128232[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P14_58868, undefined, t128232, uint32_t(1)); }); set(c2_58867, NM(25), t128233, SITE(87283)); t128233; });
(void)({ const Value t128234 = c2_58867; invoke(t128234, NM(159), SITE(87284), nullptr, uint32_t(0)); });
(void)({ const Value t128235 = c2_58867; ({ const Value t128236[] = {Value((-0.06)), Value(0.38)}; invoke(t128235, NM(166), SITE(87285), t128236, uint32_t(2)); }); });
(void)({ const Value t128237 = c2_58867; ({ const Value t128238[] = {Value(0.12), Value(0.4)}; invoke(t128237, NM(165), SITE(87286), t128238, uint32_t(2)); }); });
(void)({ const Value t128239 = c2_58867; ({ const Value t128240[] = {Value(0.07), Value(0.2)}; invoke(t128239, NM(165), SITE(87287), t128240, uint32_t(2)); }); });
(void)({ const Value t128241 = c2_58867; invoke(t128241, NM(164), SITE(87288), nullptr, uint32_t(0)); });
(void)({ const Value t128242 = c2_58867; invoke(t128242, NM(161), SITE(87289), nullptr, uint32_t(0)); });
(void)({ const Value t128244 = ({ const Value t128243[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P14_58868, undefined, t128243, uint32_t(1)); }); set(c2_58867, NM(25), t128244, SITE(87290)); t128244; });
(void)({ const Value t128245 = c2_58867; invoke(t128245, NM(159), SITE(87291), nullptr, uint32_t(0)); });
(void)({ const Value t128246 = c2_58867; ({ const Value t128247[] = {Value((-0.12)), Value(0.44)}; invoke(t128246, NM(166), SITE(87292), t128247, uint32_t(2)); }); });
(void)({ const Value t128248 = c2_58867; ({ const Value t128249[] = {Value(0.13), Value(0.44)}; invoke(t128248, NM(165), SITE(87293), t128249, uint32_t(2)); }); });
(void)({ const Value t128250 = c2_58867; ({ const Value t128251[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t128250, NM(212), SITE(87294), t128251, uint32_t(4)); }); });
(void)({ const Value t128252 = c2_58867; invoke(t128252, NM(164), SITE(87295), nullptr, uint32_t(0)); });
(void)({ const Value t128253 = c2_58867; invoke(t128253, NM(161), SITE(87296), nullptr, uint32_t(0)); });
(void)({ const Value t128254 = c2_58867; invoke(t128254, NM(163), SITE(87297), nullptr, uint32_t(0)); });
(void)({ const Value t128255 = c2_58867; invoke(t128255, NM(159), SITE(87298), nullptr, uint32_t(0)); });
(void)({ const Value t128256 = c2_58867; ({ const Value t128257[] = {Value(0.1), Value(0.24)}; invoke(t128256, NM(166), SITE(87299), t128257, uint32_t(2)); }); });
(void)({ const Value t128258 = c2_58867; ({ const Value t128259[] = {Value(0.62), Value(0.56)}; invoke(t128258, NM(165), SITE(87300), t128259, uint32_t(2)); }); });
(void)({ const Value t128260 = c2_58867; ({ const Value t128261[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t128260, NM(212), SITE(87301), t128261, uint32_t(4)); }); });
(void)({ const Value t128262 = c2_58867; invoke(t128262, NM(163), SITE(87302), nullptr, uint32_t(0)); });
(void)({ const Value t128263 = c2_58867; invoke(t128263, NM(38), SITE(87303), nullptr, uint32_t(0)); });
return undefined;
}
// off3 49574
double f9380(double a2_58919, double b_58920, Value v_58921, Value st4_58902) { Globals& G = *now_; if (missing(v_58921)) v_58921 = st4_58902; 
return (1.0 - num(({ const Value t128350[] = {v_58921, Value(a2_58919), Value(b_58920)}; call(G.ease_225, undefined, t128350, uint32_t(3)); })));
}
// pieces 50621
Value w9462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59532 = c[0]; Value A3_59533 = c[1]; 
const Value t129920 = K_59532; needObject(t129920); Value c2_59534 = get(t129920, NM(128), SITE(88674)); Value css12_59535 = get(t129920, NM(233), SITE(88675)); Value mixc16_59536 = get(t129920, NM(234), SITE(88676)); Value L3_59537 = get(t129920, NM(171), SITE(88677)); Value here3_59538 = get(t129920, NM(120), SITE(88678)); Value PX_59539 = get(t129920, NM(296), SITE(88679)); Value PY_59540 = get(t129920, NM(297), SITE(88680)); Value world_59541 = get(t129920, NM(119), SITE(88681)); Value f3_59542 = get(t129920, NM(181), SITE(88682)); Value dz_59543 = get(t129920, NM(285), SITE(88683)); Value time_59544 = get(t129920, NM(123), SITE(88684)); Value LAMP7_59545 = get(t129920, NM(1330), SITE(88685)); Value RED19_59546 = get(t129920, NM(1332), SITE(88686)); Value WHITE32_59547 = get(t129920, NM(1023), SITE(88687)); Value out10_59548 = Value(array()); Value W8_59549 = get(self, NM(770), SITE(88688));
(void)({ const Value t129921 = A3_59533; set(self, NM(1385), t129921, SITE(88689)); t129921; });
if (((less(get(here3_59538, NM(488), SITE(88690)), Value(0.3), 1) && less(get(here3_59538, NM(2906), SITE(88691)), Value(0.5), 0)) || less(get(here3_59538, NM(2906), SITE(88692)), Value(0.3), 1))) {
{
Value cloud2_59550 = ({ const Value t129922[] = {get(L3_59537, NM(274), SITE(88693)), WHITE32_59547, Value((0.3 * num(get(L3_59537, NM(263), SITE(88694)))))}; call(mixc16_59536, undefined, t129922, uint32_t(3)); }); Value wetish_59551 = (less(get(here3_59538, NM(2906), SITE(88696)), Value(0.3), 1) ? Value(0.7) : ({ const Value t129923[] = {get(here3_59538, NM(488), SITE(88695)), Value(0.3), Value(0.9)}; call(G.ease_225, undefined, t129923, uint32_t(3)); }));
for (Walk t129924(get(A3_59533, NM(979), SITE(88697))); t129924.next();) { Value o_59552 = t129924.now();
{
if (less(get(o_59552, NM(167), SITE(88698)), Value(8.0), 0)) {
continue;
}
Value z_59553 = ({ const Value t129925 = A3_59533; ({ const Value t129926[] = {o_59552}; invoke(t129925, NM(1400), SITE(88699), t129926, uint32_t(1)); }); }); double m3_59554 = (num(f3_59542) / num(add(z_59553, dz_59543))); Value x_59555 = ({ const Value t129927[] = {Value(({ Value t129929 = get(o_59552, NM(77), SITE(88700)); (num(t129929) - (({ Value t129928 = get(o_59552, NM(114), SITE(88701)); (num(t129928) * num(get(o_59552, NM(58), SITE(88702)))); }) * 0.4)); })), z_59553}; call(PX_59539, undefined, t129927, uint32_t(2)); }); double big3_59556 = (less(get(o_59552, NM(58), SITE(88703)), Value(9.0), 1) ? 1.9 : 1.0); double a2_59557 = (num(({ const Value t129930[] = {Value((num(get(o_59552, NM(167), SITE(88704))) / 30.0))}; call(G.clamp4_222, undefined, t129930, uint32_t(1)); })) * num(wetish_59551));
if ((less(x_59555, Value((num(get(get(K_59532, NM(82), SITE(88705)), NM(7), SITE(88706))) - 90.0)), 0) || less(x_59555, add(get(K_59532, NM(300), SITE(88707)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t129931 = out10_59548; ({ const Value t129932[] = {listed({Value((num(z_59553) - 0.01)), Value(function(w9463, "", 0, {PY_59540, world_59541, o_59552, z_59553, time_59544, c2_59534, x_59555, Value(m3_59554), Value(big3_59556), cloud2_59550, Value(a2_59557)}, 2))})}; invoke(t129931, NM(2), SITE(88708), t129932, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_59538, NM(488), SITE(88709)), Value(0.25), 1) && less(get(L3_59537, NM(203), SITE(88710)), Value(0.02), 1)) && less(get(here3_59538, NM(2906), SITE(88711)), Value(0.4), 0))) {
for (Walk t129933(get(A3_59533, NM(979), SITE(88712))); t129933.next();) { Value o_59563 = t129933.now();
{
Value z_59564 = ({ const Value t129934 = A3_59533; ({ const Value t129935[] = {o_59563}; invoke(t129934, NM(1400), SITE(88713), t129935, uint32_t(1)); }); }); double m3_59565 = (num(f3_59542) / num(add(z_59564, dz_59543))); Value x_59566 = ({ const Value t129936[] = {get(o_59563, NM(77), SITE(88714)), z_59564}; call(PX_59539, undefined, t129936, uint32_t(2)); });
if (truthy(({ const bool t129937 = (less(x_59566, Value((num(get(get(K_59532, NM(82), SITE(88715)), NM(7), SITE(88716))) - 40.0)), 0) || less(x_59566, add(get(K_59532, NM(300), SITE(88717)), Value(40.0)), 1)); t129937 ? Value(t129937) : get(o_59563, NM(854), SITE(88718)); }))) {
continue;
}
(void)({ const Value t129938 = out10_59548; ({ const Value t129939[] = {listed({Value((num(z_59564) - 0.02)), Value(function(w9464, "", 0, {K_59532, x_59566, o_59563, Value(m3_59565), PY_59540, world_59541, z_59564, self}, 2))})}; invoke(t129938, NM(2), SITE(88719), t129939, uint32_t(1)); }); });
}
}
}
(void)({ const Value t129940 = out10_59548; ({ Arr* t129941 = array(1); spread(t129941, ({ const Value t129942 = get(self, NM(1041), SITE(88720)); ({ const Value t129943[] = {K_59532, A3_59533}; invoke(t129942, NM(1360), SITE(88721), t129943, uint32_t(2)); }); })); const Value t129941r = invoke(t129940, NM(2), SITE(88722), t129941->a, uint32_t(t129941->n)); keep(t129941); t129941r; }); });
if (less(get(get(get(self, NM(770), SITE(88723)), NM(364), SITE(88724)), NM(252), SITE(88725)), Value(3.0), 1)) {
for (Walk t129944(({ const Value t129945 = get(self, NM(2650), SITE(88726)); truthy(t129945) ? t129945 : Value(array()); })); t129944.next();) { Value q2_59567 = t129944.now();
(void)({ const Value t129946 = out10_59548; ({ const Value t129947[] = {listed({Value(33.4), Value(function(w9465, "", 0, {K_59532, q2_59567, self}, 2))})}; invoke(t129946, NM(2), SITE(88727), t129947, uint32_t(1)); }); });
}
}
for (Walk t129948(({ const Value t129949 = get(self, NM(2650), SITE(88728)); truthy(t129949) ? t129949 : Value(array()); })); t129948.next();) { Value q2_59568 = t129948.now();
{
double X_59569 = (num(get(q2_59568, NM(100), SITE(88729))) - 45.0);
if (less(get(get(get(self, NM(770), SITE(88730)), NM(364), SITE(88731)), NM(252), SITE(88732)), Value(3.0), 1)) {
(void)({ const Value t129950 = out10_59548; ({ const Value t129951[] = {listed({Value(26.6), Value(function(w9466, "", 0, {K_59532, Value(X_59569), self}, 2))})}; invoke(t129950, NM(2), SITE(88733), t129951, uint32_t(1)); }); });
}
}
}
return out10_59548;
}
// function 51461
Value w9531(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60204 = c[0]; 
{ double n3_60205 = 0.0;
for (; (n3_60205 < 6.0); (n3_60205 = (n3_60205 + 1.0))) {
(void)({ const Value t131033 = p2_60204; ({ const Value t131034[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::cos((({ double t131035 = n3_60205; (t131035 * G.TAU28_1488); }) / 6.0)) * 0.04)), Value((std::sin((({ double t131036 = n3_60205; (t131036 * G.TAU28_1488); }) / 6.0)) * 0.04))})}), TX(3758), Value(0.008)}; invoke(t131033, NM(183), SITE(89547), t131034, uint32_t(3)); }); });
} }
return undefined;
}
// function 52214
Value w9640(const Call& c) { (void)c;   const double L3_60539 = num(c.fn->held_()[0]); const Value R3_60537 = c.fn->held_()[1];  Value p2_60541 = c[0]; 
{ double a2_60542 = (-0.2);
for (; (a2_60542 < L3_60539); (void)(a2_60542 = (a2_60542 + 0.5))) {
(void)({ const Value t131989 = p2_60541; ({ const Value t131990[] = {Value(a2_60542), Value((0.3 + (num(call(R3_60537, undefined, nullptr, uint32_t(0))) * 0.35))), Value(0.45), TX(7218), Value(0.0)}; invoke(t131989, NM(112), SITE(90079), t131990, uint32_t(5)); }); });
} }
(void)({ const Value t131991 = p2_60541; ({ const Value t131992[] = {Value(0.0), Value(0.0), Value(L3_60539), Value(0.42), TX(7219), Value(0.0)}; invoke(t131991, NM(126), SITE(90080), t131992, uint32_t(6)); }); });
(void)({ const Value t131993 = p2_60541; ({ const Value t131994[] = {Value(0.0), Value(0.1), Value(L3_60539), Value(0.24), TX(1697), Value(0.0)}; invoke(t131993, NM(126), SITE(90081), t131994, uint32_t(6)); }); });
(void)({ const Value t131995 = p2_60541; ({ const Value t131996[] = {Value(0.0), Value(0.16), Value(L3_60539), Value(0.03), TX(1636), Value(0.0)}; invoke(t131995, NM(126), SITE(90082), t131996, uint32_t(6)); }); });
(void)({ const Value t131997 = p2_60541; ({ const Value t131998[] = {Value((L3_60539 * 0.3)), Value(0.3), Value(function(w9641, "", 1, {}, 2))}; invoke(t131997, NM(431), SITE(90083), t131998, uint32_t(3)); }); });
(void)({ const Value t131999 = p2_60541; ({ const Value t132000[] = {Value((L3_60539 - 1.0)), Value(0.3), Value(function(w9642, "", 1, {}, 2))}; invoke(t131999, NM(431), SITE(90084), t132000, uint32_t(3)); }); });
for (Walk t132001(listed({Value(0.4), Value((L3_60539 * 0.55)), Value((L3_60539 - 0.3))})); t132001.next();) { Value a2_60546 = t132001.now();
(void)({ const Value t132002 = p2_60541; ({ const Value t132003[] = {a2_60546, Value(0.3), Value(function(w9643, "", 1, {}, 2))}; invoke(t132002, NM(431), SITE(90085), t132003, uint32_t(3)); }); });
}
return undefined;
}
// g 52923
Value f9680(Value z_60761, Value X_60762) { 
return (equal(Value(kindOf(z_60761)), TX(1754)) ? z_60761 : ({ const Value t132424[] = {X_60762}; call(z_60761, undefined, t132424, uint32_t(1)); }));
}
// limitMag 53948
Value w9717(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60923 = c[0]; 
return Value(({ Value t132660 = ({ const Value t132658[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t132659[] = {get(L3_60923, NM(352), SITE(90467)), Value((-3.5)), Value((-17.0))}; call(G.ease_225, undefined, t132659, uint32_t(3)); })), 0.72))}; call(G.mix3_223, undefined, t132658, uint32_t(3)); }); (num(t132660) - (1.6 * num(get(L3_60923, NM(325), SITE(90468))))); }));
}
// castlehotel 59837
Value w9851(const Call& c) { Globals& G = *now_; (void)c;     Value K_61788 = c[0]; Value i_61789 = c[1]; Value T4_61790 = c[2]; 
Value P14_61791 = ({ const Value t134733[] = {K_61788, T4_61790, made(SHAPE(1274), {({ const Value t134734 = K_61788; ({ const Value t134735[] = {Value(0.6), get(T4_61790, NM(235), SITE(91761))}; invoke(t134734, NM(30), SITE(91762), t134735, uint32_t(2)); }); }), Value((less(({ const Value t134736 = T4_61790; ({ const Value t134737[] = {Value(1.0)}; invoke(t134736, NM(126), SITE(91763), t134737, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t134733, uint32_t(3)); }); Value q2_61792 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_61793 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t134738 = P14_61791; ({ const Value t134739[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T4_61790, NM(1288), SITE(91764))}; invoke(t134738, NM(245), SITE(91765), t134739, uint32_t(2)); }); });
(void)({ const Value t134740 = P14_61791; ({ const Value t134741[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_61792}; invoke(t134740, NM(82), SITE(91766), t134741, uint32_t(5)); }); });
(void)({ const Value t134742 = P14_61791; ({ const Value t134743[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_61789, NM(106), SITE(91767))}; invoke(t134742, NM(254), SITE(91768), t134743, uint32_t(9)); }); });
(void)({ const Value t134744 = P14_61791; ({ const Value t134745[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t134746 = P14_61791; ({ const Value t134747[] = {s2_61793}; invoke(t134746, NM(249), SITE(91769), t134747, uint32_t(1)); }); })}; invoke(t134744, NM(245), SITE(91770), t134745, uint32_t(2)); }); });
for (Walk t134748(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t134748.next();) { const Value t134749 = listOf(t134748.now()); Value a2_61794 = element(t134749, 0.0); Value w_61795 = element(t134749, 1.0); Value h4_61796 = element(t134749, 2.0);
{
(void)({ const Value t134750 = P14_61791; ({ const Value t134751[] = {a2_61794, Value(6.0), w_61795, h4_61796, q2_61792}; invoke(t134750, NM(82), SITE(91771), t134751, uint32_t(5)); }); });
(void)({ const Value t134752 = P14_61791; ({ const Value t134753[] = {add(a2_61794, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_61795) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_61789, NM(106), SITE(91772)), a2_61794)}; invoke(t134752, NM(254), SITE(91773), t134753, uint32_t(9)); }); });
(void)({ const Value t134754 = P14_61791; ({ const Value t134755[] = {listed({listed({Value((num(a2_61794) - 0.6)), add(h4_61796, Value(6.0))}), listed({add(a2_61794, Value((num(w_61795) / 2.0))), add(h4_61796, Value(19.0))}), listed({add(add(a2_61794, w_61795), Value(0.6)), add(h4_61796, Value(6.0))})}), ({ const Value t134756 = P14_61791; ({ const Value t134757[] = {s2_61793}; invoke(t134756, NM(249), SITE(91774), t134757, uint32_t(1)); }); })}; invoke(t134754, NM(245), SITE(91775), t134755, uint32_t(2)); }); });
(void)({ const Value t134758 = P14_61791; ({ const Value t134759[] = {listed({listed({listed({add(a2_61794, Value((num(w_61795) / 2.0))), add(h4_61796, Value(19.0))}), listed({add(a2_61794, Value((num(w_61795) / 2.0))), add(h4_61796, Value(23.0))})})}), get(P14_61791, NM(239), SITE(91776)), Value(0.8)}; invoke(t134758, NM(246), SITE(91777), t134759, uint32_t(3)); }); });
}
}
{ double e_61797 = 0.0;
for (; (e_61797 < 8.0); (e_61797 = (e_61797 + 1.0))) {
{
Value a2_61798 = ({ Value t134761 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t134761, e_61797); });
(void)({ const Value t134762 = P14_61791; ({ const Value t134763[] = {a2_61798, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t134764 = T4_61790; ({ const Value t134765[] = {Value(7.0), Value(e_61797)}; invoke(t134764, NM(126), SITE(91778), t134765, uint32_t(2)); }); }))))), TX(105), Value(e_61797)}; invoke(t134762, NM(261), SITE(91779), t134763, uint32_t(5)); }); });
}
} }
(void)({ const Value t134766 = P14_61791; ({ const Value t134767[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t134766, NM(252), SITE(91780), t134767, uint32_t(3)); }); });
return undefined;
}
// at3 60127
Value w9875(const Call& c) { Globals& G = *now_; (void)c;     Value K_61965 = c[0]; Value X_61966 = c[1]; Value z_61967 = c[2]; Value t135247 = c[3]; if (t135247.undef()) t135247 = Value(0.0); Value seed2_61968 = t135247; 
return f126(K_61965, made(SHAPE(33), {({ const Value t135248 = K_61965; ({ const Value t135249[] = {X_61966, z_61967}; invoke(t135248, NM(296), SITE(92107), t135249, uint32_t(2)); }); }), add(({ const Value t135250 = K_61965; ({ const Value t135251[] = {({ const Value t135252 = get(K_61965, NM(78), SITE(92108)); ({ const Value t135253[] = {X_61966, z_61967}; invoke(t135252, NM(53), SITE(92109), t135253, uint32_t(2)); }); }), z_61967}; invoke(t135250, NM(297), SITE(92110), t135251, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t135254 = get(K_61965, NM(181), SITE(92111)); (num(t135254) / num(add(z_61967, get(K_61965, NM(285), SITE(92112))))); })), ({ const Value t135255[] = {K_61965, z_61967}; call(G.matAt2_1786, undefined, t135255, uint32_t(2)); }), ({ const Value t135256 = K_61965; ({ const Value t135257[] = {({ const Value t135258 = K_61965; ({ const Value t135259[] = {get(K_61965, NM(48), SITE(92113)), get(get(K_61965, NM(171), SITE(92114)), NM(274), SITE(92115)), ({ const Value t135260 = K_61965; ({ const Value t135261[] = {z_61967}; invoke(t135260, NM(292), SITE(92116), t135261, uint32_t(1)); }); })}; invoke(t135258, NM(234), SITE(92117), t135259, uint32_t(3)); }); }), Value(0.55)}; invoke(t135256, NM(233), SITE(92118), t135257, uint32_t(2)); }); }), Value(function(w9876, "r", 1, {seed2_61968}, 2))}), undefined);
}
// dolomites 60536
Value w9934(const Call& c) { Globals& G = *now_; (void)c;     Value X_62224 = c[0]; Value z_62225 = c[1]; Value base10_62226 = c[2]; Value k_62227 = c[3]; Value sd_62228 = c[4]; 
double off3_62229 = Jmax(0.0, (num(z_62225) - 36.0)); Value R3_62230 = ({ const Value t135895[] = {sd_62228, add(Value(1430.0), k_62227), Value((num(X_62224) / ((num(z_62225) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t135895, uint32_t(3)); }); Value q2_62231 = ({ const Value t135896[] = {sd_62228, add(Value(1440.0), k_62227), Value((num(X_62224) / ((num(z_62225) * 0.2) + 60.0)))}; call(G.noise_227, undefined, t135896, uint32_t(3)); });
if (less(z_62225, Value(620.0), 0)) {
return Value(({ Value t135899 = add(base10_62226, Value((off3_62229 * ({ double t135897 = (0.018 + (0.034 * num(R3_62230))); (t135897 + (0.012 * num(q2_62231))); })))); (num(t135899) - (2.4 * num(({ const Value t135898[] = {Value(off3_62229), Value(0.0), Value(30.0)}; call(G.ease_225, undefined, t135898, uint32_t(3)); })))); }));
}
Value M7_62232 = ({ const Value t135900[] = {sd_62228, X_62224, z_62225}; call(G.crag_1819, undefined, t135900, uint32_t(3)); }); Value jag_62233 = ({ const Value t135901[] = {sd_62228, k_62227, X_62224, z_62225}; call(G.jags_1818, undefined, t135901, uint32_t(4)); });
return ({ Value t135904 = add(base10_62226, Value((less(z_62225, Value(1200.0), 0) ? ({ double t135902 = (16.0 + (26.0 * num(R3_62230))); (t135902 + (num(M7_62232) * (40.0 + (46.0 * num(jag_62233))))); }) : ({ double t135903 = (34.0 + (44.0 * num(R3_62230))); (t135903 + (num(M7_62232) * (84.0 + (116.0 * num(jag_62233))))); })))); add(t135904, Value((5.0 * num(q2_62231)))); });
}
// sign2 60739
Value w9964(const Call& c) { (void)c;     Value K_62367 = c[0]; Value P14_62368 = c[1]; Value t_62369 = c[2]; Value w_62370 = c[3]; Value b_62371 = c[4]; Value t136150 = c[5]; if (t136150.undef()) t136150 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_62372 = t136150; 
const Value t136151 = K_62367; needObject(t136151); Value c2_62373 = get(t136151, NM(128), SITE(92658));
(void)({ const Value t136154 = ({ const Value t136152 = K_62367; ({ const Value t136153[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P14_62368, NM(235), SITE(92659))))))), Value(700.0)}; invoke(t136152, NM(283), SITE(92660), t136153, uint32_t(2)); }); }); set(c2_62373, NM(24), t136154, SITE(92661)); t136154; });
Value W8_62374 = add(get(({ const Value t136155 = c2_62373; ({ const Value t136156[] = {t_62369}; invoke(t136155, NM(26), SITE(92662), t136156, uint32_t(1)); }); }), NM(27), SITE(92663)), Value(6.0));
if (less(W8_62374, Value((num(w_62370) * num(get(P14_62368, NM(235), SITE(92664))))), 1)) {
return undefined;
}
(void)({ const Value t136157 = P14_62368; ({ const Value t136158[] = {Value(({ double t136159 = (num(w_62370) / 2.0); (t136159 - ((num(W8_62374) / num(get(P14_62368, NM(235), SITE(92665)))) / 2.0)); })), b_62371, Value((num(W8_62374) / num(get(P14_62368, NM(235), SITE(92666))))), Value(Jmax(0.95, (9.0 / num(get(P14_62368, NM(235), SITE(92667)))))), q2_62372, Value(false)}; invoke(t136157, NM(82), SITE(92668), t136158, uint32_t(6)); }); });
(void)({ const Value t136163 = ({ const Value t136160 = K_62367; ({ const Value t136161[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t136162 = (0.55 + (0.4 * num(get(get(K_62367, NM(171), SITE(92669)), NM(263), SITE(92670))))); (t136162 + (0.3 * num(get(get(K_62367, NM(171), SITE(92671)), NM(203), SITE(92672))))); }))}; invoke(t136160, NM(233), SITE(92673), t136161, uint32_t(2)); }); }); set(c2_62373, NM(25), t136163, SITE(92674)); t136163; });
(void)({ const Value t136164 = TX(11); set(c2_62373, NM(28), t136164, SITE(92675)); t136164; });
(void)({ const Value t136165 = c2_62373; ({ const Value t136166[] = {t_62369, ({ const Value t136167 = P14_62368; ({ const Value t136168[] = {Value((num(w_62370) / 2.0))}; invoke(t136167, NM(83), SITE(92676), t136168, uint32_t(1)); }); }), ({ const Value t136169 = P14_62368; ({ const Value t136170[] = {add(b_62371, Value(0.16))}; invoke(t136169, NM(241), SITE(92677), t136170, uint32_t(1)); }); })}; invoke(t136165, NM(29), SITE(92678), t136166, uint32_t(3)); }); });
(void)({ const Value t136171 = TX(12); set(c2_62373, NM(28), t136171, SITE(92679)); t136171; });
return undefined;
}
// loads 61924
Value w10080(const Call& c) { (void)c;     Value k_62824 = c[0]; Value e_62825 = c[1]; 
return element((less(get(e_62825, NM(332), SITE(93225)), Value(0.3), 1) ? made(SHAPE(1612), {listed({listed({listed({TX(628), Value(5.0)}), listed({TX(51), Value(4.0)}), listed({TX(7394), Value(1.0)}), listed({TX(256), Value((truthy(get(e_62825, NM(1398), SITE(93223))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(51), Value(4.0)}), listed({TX(7394), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(628), Value(5.0)}), listed({TX(51), Value(1.0)}), listed({TX(7394), Value(0.6)}), listed({TX(256), Value((truthy(get(e_62825, NM(1398), SITE(93224))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(7394), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(628), Value(4.0)}), listed({TX(7394), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(628), Value(3.0)}), listed({TX(51), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(628), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(628), Value(1.0)}), listed({TX(51), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(628), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1613), {listed({listed({listed({TX(2578), Value(4.0)}), listed({TX(51), Value(3.0)}), listed({TX(7395), Value(0.6)}), listed({TX(7396), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2578), Value(3.0)}), listed({TX(51), Value(3.0)}), listed({TX(7395), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2578), Value(3.0)}), listed({TX(51), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2578), Value(1.0)}), listed({TX(7396), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(7396), Value(1.0)}), listed({TX(2578), Value(1.0)}), listed({TX(7395), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2578), Value(1.0)}), listed({TX(7396), Value(1.0)}), listed({TX(7395), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2578), Value(1.0)})}), Value(0.12)})})), k_62824);
}
// oldstation 62754
Value w10150(const Call& c) { Globals& G = *now_; (void)c;     Value K_63127 = c[0]; Value i_63128 = c[1]; Value T4_63129 = c[2]; 
const Value t137687 = T4_63129; needObject(t137687); Value r_63130 = get(t137687, NM(126), SITE(93586)); double dir_63131 = (less(({ const Value t137688[] = {Value(1.0)}; call(r_63130, undefined, t137688, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_63132 = ({ const Value t137689[] = {K_63127, get(T4_63129, NM(83), SITE(93587)), add(get(T4_63129, NM(8), SITE(93588)), Value(1.0)), get(T4_63129, NM(235), SITE(93589)), get(T4_63129, NM(48), SITE(93590)), Value(dir_63131)}; call(G.pen4_1892, undefined, t137689, uint32_t(6)); }); Value mat5_63133 = ({ const Value t137690[] = {K_63127}; call(G.near5_1890, undefined, t137690, uint32_t(1)); }); Value wall4_63134 = ({ const Value t137691[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_63133, undefined, t137691, uint32_t(1)); }); Value rust2_63135 = ({ const Value t137692[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_63133, undefined, t137692, uint32_t(1)); }); Value dark5_63136 = ({ const Value t137693[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_63133, undefined, t137693, uint32_t(1)); }); const Value t137694 = K_63127; needObject(t137694); Value c2_63137 = get(t137694, NM(128), SITE(93591));
(void)({ const double t137695 = 1.0; set(c2_63137, NM(162), Value(t137695), SITE(93592)); t137695; });
(void)({ const Value t137696 = P14_63132; ({ const Value t137697[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall4_63134}; invoke(t137696, NM(82), SITE(93593), t137697, uint32_t(5)); }); });
(void)({ const Value t137698 = P14_63132; ({ const Value t137699[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t137700[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_63133, undefined, t137700, uint32_t(1)); })}; invoke(t137698, NM(245), SITE(93594), t137699, uint32_t(2)); }); });
(void)({ const Value t137701 = P14_63132; ({ const Value t137702[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_63136}; invoke(t137701, NM(82), SITE(93595), t137702, uint32_t(5)); }); });
(void)({ const Value t137703 = P14_63132; ({ const Value t137704[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_63136}; invoke(t137703, NM(82), SITE(93596), t137704, uint32_t(5)); }); });
(void)({ const Value t137705 = P14_63132; ({ const Value t137706[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t137707[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_63133, undefined, t137707, uint32_t(1)); }), Value(1.6)}; invoke(t137705, NM(246), SITE(93597), t137706, uint32_t(3)); }); });
(void)({ const Value t137708 = P14_63132; ({ const Value t137709[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_63136}; invoke(t137708, NM(82), SITE(93598), t137709, uint32_t(5)); }); });
if (less(get(T4_63129, NM(235), SITE(93599)), Value(3.4), 1)) {
{
(void)({ const Value t137710 = P14_63132; ({ const Value t137711[] = {TX(4114), Value(6.2), Value(3.35), Value(0.72), ({ const Value t137712 = K_63127; ({ const Value t137713[] = {G.WHITE9_1885, Value(0.42)}; invoke(t137712, NM(233), SITE(93600), t137713, uint32_t(2)); }); })}; invoke(t137710, NM(37), SITE(93601), t137711, uint32_t(5)); }); });
(void)({ const Value t137714 = P14_63132; ({ const Value t137715[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t137716 = K_63127; ({ const Value t137717[] = {G.BLACK8_1887, Value(0.35)}; invoke(t137716, NM(233), SITE(93602), t137717, uint32_t(2)); }); }), Value(0.8)}; invoke(t137714, NM(246), SITE(93603), t137715, uint32_t(3)); }); });
}
}
(void)({ const Value t137718 = P14_63132; ({ const Value t137719[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_63135}; invoke(t137718, NM(245), SITE(93604), t137719, uint32_t(2)); }); });
(void)({ const Value t137720 = P14_63132; ({ const Value t137721[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t137722[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_63133, undefined, t137722, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T4_63129, NM(235), SITE(93605))))))}; invoke(t137720, NM(246), SITE(93606), t137721, uint32_t(3)); }); });
for (Walk t137723(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t137723.next();) { const Value t137724 = listOf(t137723.now()); Value a2_63139 = element(t137724, 0.0); Value col_63140 = element(t137724, 1.0);
{
(void)({ const Value t137725 = P14_63132; ({ const Value t137726[] = {Value((num(a2_63139) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t137727[] = {col_63140}; call(mat5_63133, undefined, t137727, uint32_t(1)); })}; invoke(t137725, NM(82), SITE(93607), t137726, uint32_t(5)); }); });
(void)({ const Value t137728 = P14_63132; ({ const Value t137729[] = {Value((num(a2_63139) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t137730[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_63133, undefined, t137730, uint32_t(1)); })}; invoke(t137728, NM(82), SITE(93608), t137729, uint32_t(5)); }); });
(void)({ const Value t137731 = P14_63132; ({ const Value t137732[] = {a2_63139, Value(2.22), Value(0.28), ({ const Value t137733[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_63133, undefined, t137733, uint32_t(1)); }), Value(true)}; invoke(t137731, NM(231), SITE(93609), t137732, uint32_t(5)); }); });
(void)({ const Value t137734 = P14_63132; ({ const Value t137735[] = {listed({listed({listed({add(a2_63139, Value(0.3)), Value(1.3)}), listed({add(a2_63139, Value(0.62)), Value(0.8)}), listed({add(a2_63139, Value(0.5)), Value(0.25)})})}), dark5_63136, Value(1.0)}; invoke(t137734, NM(246), SITE(93610), t137735, uint32_t(3)); }); });
}
}
Value Q2_63138 = ({ const Value t137736[] = {K_63127, ({ const Value t137737 = P14_63132; ({ const Value t137738[] = {Value((-13.5))}; invoke(t137737, NM(83), SITE(93611), t137738, uint32_t(1)); }); }), ({ const Value t137739 = P14_63132; ({ const Value t137740[] = {Value(0.0)}; invoke(t137739, NM(241), SITE(93612), t137740, uint32_t(1)); }); }), get(T4_63129, NM(235), SITE(93613)), get(T4_63129, NM(48), SITE(93614)), Value(dir_63131)}; call(G.pen4_1892, undefined, t137736, uint32_t(6)); });
(void)({ const Value t137741 = Q2_63138; ({ const Value t137742[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_63135}; invoke(t137741, NM(245), SITE(93615), t137742, uint32_t(2)); }); });
(void)({ const Value t137743 = Q2_63138; ({ const Value t137744[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_63136}; invoke(t137743, NM(245), SITE(93616), t137744, uint32_t(2)); }); });
(void)({ const Value t137745 = Q2_63138; ({ const Value t137746[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t137747[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_63133, undefined, t137747, uint32_t(1)); })}; invoke(t137745, NM(82), SITE(93617), t137746, uint32_t(5)); }); });
(void)({ const Value t137748 = Q2_63138; ({ const Value t137749[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t137750[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_63133, undefined, t137750, uint32_t(1)); })}; invoke(t137748, NM(82), SITE(93618), t137749, uint32_t(5)); }); });
(void)({ const Value t137751 = P14_63132; ({ const Value t137752[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t137753[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_63133, undefined, t137753, uint32_t(1)); })}; invoke(t137751, NM(82), SITE(93619), t137752, uint32_t(5)); }); });
(void)({ const Value t137754 = P14_63132; ({ const Value t137755[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t137756[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_63133, undefined, t137756, uint32_t(1)); })}; invoke(t137754, NM(245), SITE(93620), t137755, uint32_t(2)); }); });
return undefined;
}
// function 63286
Value w10193(const Call& c) { (void)c;   const double breath_63452 = num(c.fn->held_()[0]);  Value p_63461 = c[0]; 
return listed({element(p_63461, 0.0), add(element(p_63461, 1.0), Value(breath_63452))});
}
// function 63855
Value w10261(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_63806 = c.fn->held_()[0]; const Value r_63805 = c.fn->held_()[1];  Value X_63807 = c[0]; Value z_63808 = c[1]; Value base10_63809 = c[2]; Value k_63810 = c[3]; Value sd_63811 = c[4]; 
if (less(z_63808, Value(60.0), 0)) {
return base10_63809;
}
Value q2_63812 = ({ const Value t139859[] = {sd_63811, k_63810, Value((num(X_63807) / ((num(z_63808) * 0.3) + 200.0)))}; call(G.noise_227, undefined, t139859, uint32_t(3)); });
return (less(z_63808, Value(3000.0), 0) ? add(base10_63809, Value(({ double t139861 = (num(rough_63806) * num(q2_63812)); (t139861 * num(({ const Value t139860[] = {z_63808, Value(60.0), Value(400.0)}; call(G.ease_225, undefined, t139860, uint32_t(3)); }))); }))) : (less(z_63808, Value(5000.0), 0) ? ({ Value t139864 = add(base10_63809, Value((num(rough_63806) * num(q2_63812)))); add(t139864, Value((14.0 * num(({ const Value t139862[] = {({ const Value t139863[] = {sd_63811, add(k_63810, Value(185.0)), Value((num(X_63807) / 3400.0))}; call(G.noise_227, undefined, t139863, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t139862, uint32_t(3)); }))))); }) : ({ const Value t139865[] = {X_63807, z_63808, base10_63809, k_63810, sd_63811}; call(r_63805, undefined, t139865, uint32_t(5)); })));
}
// share 64224
Value w10291(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_63939 = c.fn->held_()[0]; const Value K_63930 = c.fn->held_()[1];  Value X_63940 = c[0]; Value zz_63941 = c[1]; 
return Value(({ Value t140028 = ({ const Value t140024[] = {sd_63939, X_63940, zz_63941}; call(G.mesa2_1951, undefined, t140024, uint32_t(3)); }); (num(t140028) * num(({ const Value t140026 = ({ const Value t140025[] = {K_63930, TX(7256)}; call(G.share_1956, undefined, t140025, uint32_t(2)); }); ({ const Value t140027[] = {X_63940}; call(t140026, undefined, t140027, uint32_t(1)); }); }))); }));
}
// dip 65254
Value w10353(const Call& c) { Globals& G = *now_; (void)c;     Value z_64116 = c[0]; 
return Value((232.0 * num(({ const Value t140291[] = {z_64116, Value(5000.0), Value(14500.0)}; call(G.ease_225, undefined, t140291, uint32_t(3)); }))));
}
// function 65931
Value w10411(const Call& c) { (void)c;   const Value a2_64409 = c.fn->held_()[0]; const Value b_64410 = c.fn->held_()[1]; const Value h4_64412 = c.fn->held_()[2];  Value __64413 = c[0]; Value e_64414 = c[1]; 
return listed({listed({({ Value t140868 = add(a2_64409, Value(0.9)); add(t140868, Value((num(e_64414) * 1.6))); }), Value((num(add(b_64410, h4_64412)) - 0.8))}), listed({({ Value t140869 = add(a2_64409, Value(0.9)); add(t140869, Value((num(e_64414) * 1.6))); }), Value((num(add(b_64410, h4_64412)) - 0.55))})});
}
// hoodoos 66018
Value w10419(const Call& c) { Globals& G = *now_; (void)c;     Value K_64457 = c[0]; Value i_64458 = c[1]; Value T4_64459 = c[2]; 
Value P14_64460 = ({ const Value t141006[] = {K_64457, T4_64459}; call(G.kit3_2042, undefined, t141006, uint32_t(2)); }); Value s2_64461 = get(i_64458, NM(106), SITE(95624)); double n3_64462 = 11.0;
(void)({ const Value t141007 = P14_64460; ({ const Value t141008[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t141009 = K_64457; ({ const Value t141010[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t141009, NM(281), SITE(95625), t141010, uint32_t(2)); }); })}; invoke(t141007, NM(245), SITE(95626), t141008, uint32_t(2)); }); });
Value l_64463 = ({ const Value t141013 = ({ const Value t141011 = global(NM(154), SITE(95627)); ({ const Value t141012[] = {made(SHAPE(11), {Value(n3_64462)}), Value(function(w10420, "", 2, {s2_64461}, 2))}; invoke(t141011, NM(100), SITE(95628), t141012, uint32_t(2)); }); }); ({ const Value t141014[] = {Value(function(w10421, "", 2, {}, 2))}; invoke(t141013, NM(67), SITE(95629), t141014, uint32_t(1)); }); });
for (Walk t141015(l_64463); t141015.next();) { const Value t141016 = listOf(t141015.now()); Value a2_64468 = element(t141016, 0.0); Value h4_64469 = element(t141016, 1.0); Value w_64470 = element(t141016, 2.0); Value e_64471 = element(t141016, 3.0);
{
Value L3_64472 = Value(array()); Value R3_64473 = Value(array()); double k_64474 = 6.0;
{ double q2_64475 = 0.0;
for (; (q2_64475 <= k_64474); (q2_64475 = (q2_64475 + 1.0))) {
{
double u_64476 = (q2_64475 / k_64474); double t_64477 = (num(w_64470) * ((0.62 - (0.26 * u_64476)) + (0.16 * std::sin(num(add(Value((q2_64475 * 2.3)), e_64471))))));
(void)({ const Value t141018 = L3_64472; ({ const Value t141019[] = {listed({Value((num(a2_64468) - t_64477)), Value((num(h4_64469) * u_64476))})}; invoke(t141018, NM(2), SITE(95630), t141019, uint32_t(1)); }); });
(void)({ const Value t141020 = R3_64473; ({ const Value t141021[] = {listed({add(a2_64468, Value(t_64477)), Value((num(h4_64469) * u_64476))})}; invoke(t141020, NM(2), SITE(95631), t141021, uint32_t(1)); }); });
}
} }
(void)({ const Value t141022[] = {K_64457, P14_64460, ({ Arr* t141023 = array(2); spread(t141023, L3_64472); spread(t141023, ({ const Value t141024 = R3_64473; invoke(t141024, NM(201), SITE(95632), nullptr, uint32_t(0)); })); Value{t141023}; }), ({ Value t141025 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t141025, Jmod(num(e_64471), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2054, undefined, t141022, uint32_t(6)); });
(void)({ const Value t141026 = P14_64460; ({ const Value t141027[] = {listed({listed({add(a2_64468, Value((num(w_64470) * 0.1))), Value(0.0)}), listed({add(a2_64468, Value((num(w_64470) * 0.1))), h4_64469}), listed({add(a2_64468, Value((num(w_64470) * 0.36))), h4_64469}), listed({add(a2_64468, Value((num(w_64470) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t141026, NM(250), SITE(95633), t141027, uint32_t(2)); }); });
(void)({ const Value t141028 = P14_64460; ({ const Value t141029[] = {listed({listed({Value((num(a2_64468) - (num(w_64470) * 0.7))), h4_64469}), listed({Value((num(a2_64468) - (num(w_64470) * 0.6))), add(h4_64469, Value((num(w_64470) * 0.5)))}), listed({a2_64468, add(h4_64469, Value((num(w_64470) * 0.74)))}), listed({add(a2_64468, Value((num(w_64470) * 0.66))), add(h4_64469, Value((num(w_64470) * 0.46)))}), listed({add(a2_64468, Value((num(w_64470) * 0.74))), h4_64469})}), ({ const Value t141030 = K_64457; ({ const Value t141031[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t141030, NM(281), SITE(95634), t141031, uint32_t(2)); }); })}; invoke(t141028, NM(245), SITE(95635), t141029, uint32_t(2)); }); });
}
}
return undefined;
}
// cliffhouse 66056
Value w10424(const Call& c) { Globals& G = *now_; (void)c;     Value K_64488 = c[0]; Value i_64489 = c[1]; Value T4_64490 = c[2]; 
Value P14_64491 = ({ const Value t141078[] = {K_64488, T4_64490, made(SHAPE(1274), {({ const Value t141079 = K_64488; ({ const Value t141080[] = {Value(0.95), get(T4_64490, NM(235), SITE(95660))}; invoke(t141079, NM(30), SITE(95661), t141080, uint32_t(2)); }); }), Value((less(({ const Value t141081 = T4_64490; ({ const Value t141082[] = {Value(1.0)}; invoke(t141081, NM(126), SITE(95662), t141082, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141078, uint32_t(3)); }); Value s2_64492 = get(i_64489, NM(106), SITE(95663)); Value l_64493 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_64495 = 0.0;
for (; (e_64495 <= 10.0); (e_64495 = (e_64495 + 1.0))) {
(void)({ const Value t141084 = l_64493; ({ const Value t141085[] = {listed({Value(((-66.0) + (e_64495 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t141086[] = {s2_64492, Value(e_64495)}; call(G.hash_226, undefined, t141086, uint32_t(2)); })))))})}; invoke(t141084, NM(2), SITE(95664), t141085, uint32_t(1)); }); });
} }
(void)({ const Value t141087 = l_64493; ({ const Value t141088[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t141087, NM(2), SITE(95665), t141088, uint32_t(7)); }); });
(void)({ const Value t141089[] = {K_64488, P14_64491, l_64493, G.RED9_2044, Value(9.0), Value(0.28)}; call(G.beds_2054, undefined, t141089, uint32_t(6)); });
(void)({ const Value t141090 = P14_64491; ({ const Value t141091[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t141090, NM(245), SITE(95666), t141091, uint32_t(3)); }); });
Value st4_64494 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_64496 = 0.0;
for (; (e_64496 < 9.0); (e_64496 = (e_64496 + 1.0))) {
{
double a2_64497 = ((-40.0) + (e_64496 * 9.4)); double h4_64498 = (4.0 + (6.0 * num(({ const Value t141093[] = {s2_64492, Value(e_64496), Value(4.0)}; call(G.hash_226, undefined, t141093, uint32_t(3)); })))); double w_64499 = (6.0 + (2.6 * num(({ const Value t141094[] = {s2_64492, Value(e_64496), Value(5.0)}; call(G.hash_226, undefined, t141094, uint32_t(3)); }))));
if ((e_64496 == 3.0)) {
{
(void)({ const Value t141095 = P14_64491; ({ const Value t141096[] = {Value(a2_64497), Value(14.0), Value(6.0), Value(13.0), st4_64494, Value(5.0)}; invoke(t141095, NM(255), SITE(95667), t141096, uint32_t(6)); }); });
(void)({ const Value t141097 = P14_64491; ({ const Value t141098[] = {Value((a2_64497 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t141097, NM(254), SITE(95668), t141098, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t141099 = P14_64491; ({ const Value t141100[] = {Value(a2_64497), Value(14.0), Value(w_64499), Value(h4_64498), (truthy(double(i32(e_64496) & i32(1.0))) ? st4_64494 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t141099, NM(82), SITE(95669), t141100, uint32_t(5)); }); });
(void)({ const Value t141101 = P14_64491; ({ const Value t141102[] = {Value((a2_64497 + 1.4)), Value(15.4), Value(2.0), Value(((h4_64498 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t141101, NM(254), SITE(95670), t141102, uint32_t(10)); }); });
}
} }
(void)({ const Value t141103 = P14_64491; ({ const Value t141104[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t141103, NM(246), SITE(95671), t141104, uint32_t(3)); }); });
(void)({ const Value t141105 = P14_64491; ({ const Value t141106[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t141105, NM(252), SITE(95672), t141106, uint32_t(3)); }); });
return undefined;
}
// needle 66166
Value w10433(const Call& c) { Globals& G = *now_; (void)c;     Value K_64558 = c[0]; Value i_64559 = c[1]; Value T4_64560 = c[2]; 
double g_64561 = Jmin(1.0, ((158.0 / num(get(T4_64560, NM(235), SITE(95790)))) / 260.0)); Value P14_64562 = ({ const Value t141277[] = {K_64558, T4_64560, made(SHAPE(807), {Value(g_64561)})}; call(G.kit3_2042, undefined, t141277, uint32_t(3)); }); Value q2_64563 = listed({Value(212.0), Value(208.0), Value(200.0)});
(void)({ const Value t141278 = P14_64562; ({ const Value t141279[] = {listed({listed({Value((-15.0)), Value((-30.0))}), listed({Value((-6.0)), Value(60.0)}), listed({Value((-5.0)), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))})}), q2_64563}; invoke(t141278, NM(245), SITE(95791), t141279, uint32_t(2)); }); });
(void)({ const Value t141280 = P14_64562; ({ const Value t141281[] = {listed({listed({Value(1.0), Value(200.0)}), listed({Value(5.0), Value(200.0)}), listed({Value(6.0), Value(60.0)}), listed({Value(15.0), Value((-30.0))}), listed({Value(4.0), Value((-30.0))})}), Value(0.18)}; invoke(t141280, NM(250), SITE(95792), t141281, uint32_t(2)); }); });
(void)({ const Value t141282 = P14_64562; ({ const Value t141283[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(200.0)})})}), listed({Value(170.0), Value(166.0), Value(160.0)}), Value(0.9)}; invoke(t141282, NM(246), SITE(95793), t141283, uint32_t(3)); }); });
(void)({ const Value t141284 = P14_64562; ({ const Value t141285[] = {listed({listed({Value((-5.0)), Value(196.0)}), listed({Value((-20.0)), Value(210.0)}), listed({Value((-21.0)), Value(222.0)}), listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)}), listed({Value(21.0), Value(222.0)}), listed({Value(20.0), Value(210.0)}), listed({Value(5.0), Value(196.0)})}), listed({Value(190.0), Value(190.0), Value(190.0)})}; invoke(t141284, NM(245), SITE(95794), t141285, uint32_t(2)); }); });
(void)({ const Value t141286 = P14_64562; ({ const Value t141287[] = {Value((-19.0)), Value(212.0), Value(9.0), Value(2.0), Value(4.3), Value(5.0), Value(3.4), Value(3.0), get(i_64559, NM(106), SITE(95795)), made(SHAPE(424), {Value(1.0), Value(0.95)})}; invoke(t141286, NM(254), SITE(95796), t141287, uint32_t(10)); }); });
(void)({ const Value t141288 = P14_64562; ({ const Value t141289[] = {listed({listed({Value((-2.4)), Value(230.0)}), listed({Value((-0.8)), Value(262.0)}), listed({Value(0.8), Value(262.0)}), listed({Value(2.4), Value(230.0)})}), q2_64563}; invoke(t141288, NM(245), SITE(95797), t141289, uint32_t(2)); }); });
if (less(get(get(K_64558, NM(171), SITE(95798)), NM(203), SITE(95799)), Value(0.02), 1)) {
{
Value C5_64564 = ({ const Value t141290[] = {K_64558, Value(3.0), Value(18.0)}; call(G.hue2_1976, undefined, t141290, uint32_t(3)); });
(void)({ const Value t141291 = P14_64562; ({ const Value t141292[] = {listed({listed({listed({Value((-20.0)), Value(210.0)}), listed({Value(20.0), Value(210.0)})}), listed({listed({Value((-12.0)), Value(230.0)}), listed({Value(12.0), Value(230.0)})})}), ({ const Value t141293 = K_64558; ({ const Value t141294[] = {C5_64564, Value((0.9 * num(get(get(K_64558, NM(171), SITE(95800)), NM(203), SITE(95801)))))}; invoke(t141293, NM(233), SITE(95802), t141294, uint32_t(2)); }); }), Value(2.0)}; invoke(t141291, NM(246), SITE(95803), t141292, uint32_t(3)); }); });
(void)({ const Value t141295 = P14_64562; ({ const Value t141296[] = {Value(0.0), Value(218.0), Value(46.0), C5_64564, Value(0.24)}; invoke(t141295, NM(259), SITE(95804), t141296, uint32_t(5)); }); });
}
}
(void)({ const Value t141297 = P14_64562; ({ const Value t141298[] = {Value(0.0), Value(262.0), Value(2.6), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.95)}; invoke(t141297, NM(257), SITE(95805), t141298, uint32_t(5)); }); });
return undefined;
}
// function 66649
Value w10472(const Call& c) { Globals& G = *now_; (void)c;   const double w_64805 = num(c.fn->held_()[0]);  Value __64813 = c[0]; Value e_64814 = c[1]; 
return listed({listed({Value(((-19.6) - (3.0 * std::cos((w_64805 + ((num(e_64814) * G.TAU7_392) / 12.0)))))), Value((2.8 - (3.0 * std::sin((w_64805 + ((num(e_64814) * G.TAU7_392) / 12.0))))))}), listed({Value(((-19.6) + (3.0 * std::cos((w_64805 + ((num(e_64814) * G.TAU7_392) / 12.0)))))), Value((2.8 + (3.0 * std::sin((w_64805 + ((num(e_64814) * G.TAU7_392) / 12.0))))))})});
}
// tent 67246
Value w10541(const Call& c) { (void)c;     Value P14_65223 = c[0]; Value a2_65224 = c[1]; Value w_65225 = c[2]; Value h4_65226 = c[3]; Value q2_65227 = c[4]; 
(void)({ const Value t143176 = P14_65223; ({ const Value t143177[] = {listed({listed({Value((num(a2_65224) - (num(w_65225) / 2.0))), Value(0.0)}), listed({Value((num(a2_65224) - (num(w_65225) * 0.14))), h4_65226}), listed({add(a2_65224, Value((num(w_65225) * 0.16))), h4_65226}), listed({add(a2_65224, Value((num(w_65225) / 2.0))), Value(0.0)})}), q2_65227}; invoke(t143176, NM(245), SITE(96976), t143177, uint32_t(2)); }); });
(void)({ const Value t143178 = P14_65223; ({ const Value t143179[] = {listed({listed({Value((num(a2_65224) - (num(w_65225) * 0.12))), Value(0.0)}), listed({a2_65224, Value((num(h4_65226) * 0.8))}), listed({add(a2_65224, Value((num(w_65225) * 0.14))), Value(0.0)})}), ({ const Value t143180 = q2_65227; ({ const Value t143181[] = {Value(function(w10542, "", 1, {}, 2))}; invoke(t143180, NM(16), SITE(96977), t143181, uint32_t(1)); }); }), Value(false)}; invoke(t143178, NM(245), SITE(96978), t143179, uint32_t(3)); }); });
return undefined;
}
// canyonwalk 67487
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value K_65382 = c[0]; Value q2_65383 = c[1]; Value T4_65384 = c[2]; 
(void)({ const Value t143549[] = {K_65382, q2_65383, Value(2.0), Value(7.0), made(SHAPE(1663), {TX(72), Value(2.0), TX(7509)})}; call(G.walkers_2082, undefined, t143549, uint32_t(5)); });
return undefined;
}
// crowd 67566
Value w10579(const Call& c) { Globals& G = *now_; (void)c;     Value K_65435 = c[0]; Value q2_65436 = c[1]; Value T4_65437 = c[2]; 
double n3_65438 = (less(get(get(K_65435, NM(171), SITE(97288)), NM(203), SITE(97289)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_65435, NM(120), SITE(97290)), NM(103), SITE(97291)), Value(0.5), 1)) {
return ({ const Value t143658[] = {K_65435, q2_65436, Value(1.0), Value(6.0)}; call(G.walkers_2082, undefined, t143658, uint32_t(4)); });
}
(void)({ const Value t143659[] = {K_65435, q2_65436, Value(n3_65438), Value(5.0)}; call(G.walkers_2082, undefined, t143659, uint32_t(4)); });
return undefined;
}
// r 68353
Value w10669(const Call& c) { (void)c;   const Value d_65927 = c.fn->held_()[0];   
return Value((less(d_65927, Value(0.0), 1) ? 0.0 : 0.9));
}
// function 68827
Value w10711(const Call& c) { (void)c;   const Value K_66168 = c.fn->held_()[0]; const Value i_66169 = c.fn->held_()[1];  const Value t145752 = listOf(c[0]); Value a2_66228 = element(t145752, 0.0); Value o_66229 = element(t145752, 1.0); Value e_66230 = c[1]; 
return ({ const Value t145753 = K_66168; ({ const Value t145754[] = {add(get(i_66169, NM(77), SITE(98562)), a2_66228), Value(({ double t145755 = (num(get(i_66169, NM(108), SITE(98563))) - 1.5); (t145755 + (Jmod(num(e_66230), 3.0) * 0.7)); })), ({ Obj* t145756 = object(2); copyInto(t145756, ({ const Value t145757 = K_66168; ({ const Value t145758[] = {({ Value t145759 = get(i_66169, NM(106), SITE(98564)); add(t145759, Value((num(e_66230) * 5.0))); })}; invoke(t145757, NM(353), SITE(98565), t145758, uint32_t(1)); }); })); copyInto(t145756, o_66229); Value{t145756}; })}; invoke(t145753, NM(125), SITE(98566), t145754, uint32_t(3)); }); });
}
// show 69968
Value w10822(const Call& c) { (void)c;     Value K_66694 = c[0]; Value a2_66695 = c[1]; Value f3_66696 = c[2]; 
if (less(a2_66695, Value(0.01), 0)) {
return undefined;
}
const Value t146570 = K_66694; needObject(t146570); Value c2_66697 = get(t146570, NM(128), SITE(98955)); Value o_66698 = get(c2_66697, NM(45), SITE(98956));
(void)({ const double t146571 = (num(o_66698) * num(a2_66695)); set(c2_66697, NM(45), Value(t146571), SITE(98957)); t146571; });
(void)call(f3_66696, undefined, nullptr, uint32_t(0));
(void)({ const Value t146572 = o_66698; set(c2_66697, NM(45), t146572, SITE(98958)); t146572; });
return undefined;
}
// add2 70134
Value w10829(const Call& c) { Globals& G = *now_; (void)c;     Value name_66731 = c[0]; Value q2_66732 = c[1]; 
for (Walk t146619(listed({TX(572), TX(6648), TX(1356), TX(3343), TX(2212), TX(6649), TX(6650)})); t146619.next();) { Value k_66733 = t146619.now();
if (equal(Value(kindOf(element(q2_66732, k_66733))), TX(100))) {
(void)({ const Value t146621 = ({ const Value t146620[] = {element(q2_66732, k_66733)}; call(G.P25_2158, undefined, t146620, uint32_t(1)); }); put(q2_66732, k_66733, t146621); t146621; });
}
}
(void)({ const Value t146623 = G.CARS_725; const Value t146624 = name_66731; Value t146622 = element(t146623, t146624); if (!truthy(t146622)) { t146622 = q2_66732; put(t146623, t146624, t146622); } t146622; });
return undefined;
}
// springboks 70410
Value w10884(const Call& c) { Globals& G = *now_; (void)c;     Value K_66958 = c[0]; Value q2_66959 = c[1]; Value T4_66960 = c[2]; 
Value n3_66961 = ({ const Value t146961[] = {T4_66960, Value(1.0), Value(5.0), Value(12.0)}; call(G.some_2162, undefined, t146961, uint32_t(4)); });
(void)f2609(K_66958, q2_66959, T4_66960, TX(7956), n3_66961, 28.0, undefined);
double t_66962 = Jmod(num(({ double t146964 = (num(get(K_66958, NM(123), SITE(99178))) * 0.045); add(Value(t146964), ({ const Value t146962 = T4_66960; ({ const Value t146963[] = {Value(3.0)}; invoke(t146962, NM(126), SITE(99179), t146963, uint32_t(1)); }); })); })), 1.0);
if ((t_66962 < 0.3)) {
{ double j_66963 = 0.0;
for (; (j_66963 < 3.0); (j_66963 = (j_66963 + 1.0))) {
{
double d_66964 = (less(({ const Value t146966 = T4_66960; ({ const Value t146967[] = {Value(4.0)}; invoke(t146966, NM(126), SITE(99180), t146967, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double a2_66965 = (((t_66962 / 0.3) * 60.0) + (j_66963 * (-3.6))); double h4_66966 = std::fabs(std::sin(({ double t146968 = (num(get(K_66958, NM(123), SITE(99181))) * 3.6); (t146968 + j_66963); })));
if (((a2_66965 > 0.0) && (a2_66965 < 52.0))) {
(void)({ const Value t146969 = K_66958; ({ const Value t146970[] = {TX(7956), add(get(q2_66959, NM(77), SITE(99182)), Value((d_66964 * (a2_66965 - 26.0)))), Value((num(get(q2_66959, NM(108), SITE(99183))) - 1.0)), made(SHAPE(1734), {Value(d_66964), Value((1.5 * h4_66966)), ({ 0.0; undefined; })})}; invoke(t146969, NM(946), SITE(99184), t146970, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 71170
Value w10983(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_67487 = c.fn->held_()[0]; const double x_67491 = num(c.fn->held_()[1]); const double R3_67492 = num(c.fn->held_()[2]); const Value K_67484 = c.fn->held_()[3];   
return ({ const Value t148628 = P14_67487; ({ const Value t148629[] = {listed({listed({Value((x_67491 - (R3_67492 * 0.1))), Value((R3_67492 * 0.8))}), listed({Value((x_67491 - (R3_67492 * 0.05))), Value((R3_67492 * 1.69))}), listed({Value((x_67491 + (R3_67492 * 0.15))), Value((R3_67492 * 1.68))}), listed({Value((x_67491 + (R3_67492 * 0.1))), Value((R3_67492 * 0.8))})}), ({ const Value t148630 = K_67484; ({ const Value t148631[] = {G.BLACK9_2151, Value(0.9)}; invoke(t148630, NM(233), SITE(100265), t148631, uint32_t(2)); }); }), Value(false)}; invoke(t148628, NM(245), SITE(100266), t148629, uint32_t(3)); }); });
}
// function 72033
Value w11033(const Call& c) { (void)c;     Value a2_67816 = c[0]; 
return listed({listed({a2_67816, Value(0.0)}), listed({a2_67816, Value(2.4)})});
}
// shoes 72451
Value w11099(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68029 = c[0]; 
const Value t150274 = S37_68029; needObject(t150274); Value P14_68030 = get(t150274, NM(633), SITE(101370)); Value mat5_68031 = get(t150274, NM(240), SITE(101371)); Value r_68032 = get(t150274, NM(126), SITE(101372));
(void)({ const Value t150275 = P14_68030; ({ const Value t150276[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t150277[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_68031, undefined, t150277, uint32_t(1)); })}; invoke(t150275, NM(245), SITE(101373), t150276, uint32_t(2)); }); });
(void)({ const Value t150278 = S37_68029; ({ const Value t150279[] = {Value(function(w11100, "", 0, {P14_68030, mat5_68031, S37_68029}, 2))}; invoke(t150278, NM(1034), SITE(101374), t150279, uint32_t(1)); }); });
(void)({ const Value t150280[] = {S37_68029, Value((-0.7))}; call(G.seller_2218, undefined, t150280, uint32_t(2)); });
(void)({ const Value t150281[] = {S37_68029, listed({Value(1.2)})}; call(G.buyers_2219, undefined, t150281, uint32_t(2)); });
if (less(({ const Value t150282[] = {Value(9.0)}; call(r_68032, undefined, t150282, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t150283[] = {S37_68029, Value(1.6), ({ const Value t150284 = S37_68029; ({ const Value t150285[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t150284, NM(919), SITE(101375), t150285, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t150283, uint32_t(3)); });
}
return undefined;
}
// X 72961
double f11168(double u_68314, double bend3_68307) { 
return ((bend3_68307 * u_68314) * u_68314);
}
// bank4 73742
Value w11195(const Call& c) { (void)c;     Value q2_68425 = c[0]; Value land_68426 = c[1]; 
return (less(get(q2_68425, NM(108), SITE(101872)), Value(60.0), 0) ? get(q2_68425, NM(108), SITE(101868)) : (less(({ const Value t151198 = land_68426; ({ const Value t151199[] = {get(q2_68425, NM(77), SITE(101870)), Value(95.0)}; invoke(t151198, NM(53), SITE(101871), t151199, uint32_t(2)); }); }), Value(3.4), 1) ? Value(103.0) : get(q2_68425, NM(108), SITE(101869))));
}
// mirrorOf 73798
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value K_68469 = c[0]; Value x_68470 = c[1]; Value y_68471 = c[2]; Value w_68472 = c[3]; Value h4_68473 = c[4]; Value t151254 = c[5]; if (t151254.undef()) t151254 = Value(0.3); Value a2_68474 = t151254; 
const Value t151255 = K_68469; needObject(t151255); Value c2_68475 = get(t151255, NM(128), SITE(101906)); double r_68476 = (num(w_68472) / 2.0);
(void)(h4_68473 = Value(Jmax(1.0, num(h4_68473))));
(void)({ const Value t151260 = ({ const Value t151256 = K_68469; ({ const Value t151257[] = {({ const Value t151258 = K_68469; ({ const Value t151259[] = {get(get(K_68469, NM(171), SITE(101907)), NM(78), SITE(101908)), G.BLACK11_2233, Value(0.2)}; invoke(t151258, NM(234), SITE(101909), t151259, uint32_t(3)); }); }), a2_68474}; invoke(t151256, NM(233), SITE(101910), t151257, uint32_t(2)); }); }); set(c2_68475, NM(25), t151260, SITE(101911)); t151260; });
(void)({ const Value t151261 = c2_68475; invoke(t151261, NM(159), SITE(101912), nullptr, uint32_t(0)); });
(void)({ const Value t151262 = c2_68475; ({ const Value t151263[] = {Value((num(x_68470) - r_68476)), y_68471}; invoke(t151262, NM(166), SITE(101913), t151263, uint32_t(2)); }); });
(void)({ const Value t151264 = c2_68475; ({ const Value t151265[] = {Value((num(x_68470) - (r_68476 * 0.94))), add(y_68471, Value((num(h4_68473) * 0.9))), Value((num(x_68470) - (r_68476 * 0.62))), add(y_68471, h4_68473)}; invoke(t151264, NM(212), SITE(101914), t151265, uint32_t(4)); }); });
(void)({ const Value t151266 = c2_68475; ({ const Value t151267[] = {add(x_68470, Value((r_68476 * 0.62))), add(y_68471, h4_68473)}; invoke(t151266, NM(165), SITE(101915), t151267, uint32_t(2)); }); });
(void)({ const Value t151268 = c2_68475; ({ const Value t151269[] = {add(x_68470, Value((r_68476 * 0.94))), add(y_68471, Value((num(h4_68473) * 0.9))), add(x_68470, Value(r_68476)), y_68471}; invoke(t151268, NM(212), SITE(101916), t151269, uint32_t(4)); }); });
(void)({ const Value t151270 = c2_68475; invoke(t151270, NM(164), SITE(101917), nullptr, uint32_t(0)); });
(void)({ const Value t151271 = c2_68475; invoke(t151271, NM(161), SITE(101918), nullptr, uint32_t(0)); });
return undefined;
}
// underlorry 74660
Value w11263(const Call& c) { Globals& G = *now_; (void)c;     Value K_69098 = c[0]; Value q2_69099 = c[1]; Value T4_69100 = c[2]; 
const Value t153268 = T4_69100; needObject(t153268); Value r_69101 = get(t153268, NM(126), SITE(103215)); Value m3_69102 = get(t153268, NM(235), SITE(103216)); Value P14_69103 = ({ const Value t153269[] = {K_69098, get(T4_69100, NM(7), SITE(103217)), get(T4_69100, NM(8), SITE(103218)), m3_69102, get(T4_69100, NM(239), SITE(103219))}; call(G.pen5_2241, undefined, t153269, uint32_t(5)); }); Value f3_69104 = get(T4_69100, NM(161), SITE(103220)); Value H6_69105 = (less(get(q2_69099, NM(108), SITE(103223)), Value(52.0), 0) ? get(get(K_69098, NM(119), SITE(103221)), NM(40), SITE(103222)) : Value(function(w11264, "", 1, {K_69098, q2_69099}, 2)));
(void)({ const Value t153270 = K_69098; ({ const Value t153271[] = {made(SHAPE(1772), {TX(1997), get(q2_69099, NM(110), SITE(103224)), get(q2_69099, NM(77), SITE(103225)), Value(1.0), Value(0.0), Value(8.3), ({ Value t153272 = listed({TX(8040), TX(8051), TX(8052), TX(8053)}); element(t153272, double(i32(num(get(q2_69099, NM(110), SITE(103226)))) & i32(3.0))); }), TX(8054), Value(0.0), Value(1.0), Value(true)}), get(q2_69099, NM(108), SITE(103227)), H6_69105}; invoke(t153270, NM(1476), SITE(103228), t153271, uint32_t(3)); }); });
double sw_69106 = (0.05 * std::sin((num(get(K_69098, NM(123), SITE(103229))) * 0.8)));
(void)({ const Value t153273 = P14_69103; ({ const Value t153274[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_69106)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_69106)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t153275[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_69104, undefined, t153275, uint32_t(1)); })}; invoke(t153273, NM(481), SITE(103230), t153274, uint32_t(2)); }); });
(void)({ const Value t153276 = P14_69103; ({ const Value t153277[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_69106), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t153278[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_69104, undefined, t153278, uint32_t(1)); })}; invoke(t153276, NM(481), SITE(103231), t153277, uint32_t(3)); }); });
(void)({ const Value t153279 = P14_69103; ({ const Value t153280[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t153281[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_69104, undefined, t153281, uint32_t(1)); })}; invoke(t153279, NM(231), SITE(103232), t153280, uint32_t(4)); }); });
(void)({ const Value t153282 = P14_69103; ({ const Value t153283[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t153284[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_69104, undefined, t153284, uint32_t(1)); })}; invoke(t153282, NM(245), SITE(103233), t153283, uint32_t(2)); }); });
if (less(({ const Value t153285[] = {Value(1.0)}; call(r_69101, undefined, t153285, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153286 = K_69098; ({ const Value t153287[] = {Value((num(get(q2_69099, NM(77), SITE(103234))) - 5.6)), get(q2_69099, NM(108), SITE(103235)), ({ Obj* t153288 = object(3); copyInto(t153288, ({ const Value t153289 = K_69098; ({ const Value t153290[] = {get(q2_69099, NM(110), SITE(103236))}; invoke(t153289, NM(353), SITE(103237), t153290, uint32_t(1)); }); })); t153288->put(NM(113), TX(866)); t153288->put(NM(538), TX(1044)); Value{t153288}; })}; invoke(t153286, NM(125), SITE(103238), t153287, uint32_t(3)); }); });
}
return undefined;
}
// netmenders 74967
Value w11288(const Call& c) { Globals& G = *now_; (void)c;     Value K_69343 = c[0]; Value q2_69344 = c[1]; Value T4_69345 = c[2]; 
Value P14_69346 = ({ const Value t153910[] = {K_69343, get(T4_69345, NM(7), SITE(103708)), get(T4_69345, NM(8), SITE(103709)), get(T4_69345, NM(235), SITE(103710)), get(T4_69345, NM(239), SITE(103711))}; call(G.pen5_2241, undefined, t153910, uint32_t(5)); });
(void)({ const Value t153911 = P14_69346; ({ const Value t153912[] = {listed({listed({Value((-1.6)), Value(0.1)}), listed({Value(0.0), Value(1.1), Value(1.8), Value(0.1)})}), ({ const Value t153913 = T4_69345; ({ const Value t153914[] = {listed({Value(92.0), Value(146.0), Value(150.0)})}; invoke(t153913, NM(161), SITE(103712), t153914, uint32_t(1)); }); })}; invoke(t153911, NM(481), SITE(103713), t153912, uint32_t(2)); }); });
if (less(get(T4_69345, NM(235), SITE(103714)), Value(3.0), 1)) {
{
Value l_69347 = Value(array());
{ double e_69351 = 1.0;
for (; (e_69351 < 14.0); (e_69351 = (e_69351 + 1.0))) {
{
double a2_69352 = ((-1.6) + (e_69351 * 0.243)); Value b_69353 = ({ const Value t153916[] = {Value((a2_69352 + 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_222, undefined, t153916, uint32_t(3)); }); Value d_69354 = ({ const Value t153917[] = {Value((a2_69352 - 0.5)), Value((-1.6)), Value(1.8)}; call(G.clamp4_222, undefined, t153917, uint32_t(3)); });
(void)({ const Value t153918 = l_69347; ({ const Value t153919[] = {listed({listed({Value(a2_69352), Value(0.1)}), listed({Value((num(add(Value(a2_69352), b_69353)) / 2.0)), Value(Jmin(f11289((num(add(Value(a2_69352), b_69353)) / 2.0)), 0.55))})}), listed({listed({Value(a2_69352), Value(0.1)}), listed({Value((num(add(Value(a2_69352), d_69354)) / 2.0)), Value(Jmin(f11289((num(add(Value(a2_69352), d_69354)) / 2.0)), 0.55))})})}; invoke(t153918, NM(2), SITE(103715), t153919, uint32_t(2)); }); });
}
} }
(void)({ const Value t153920 = P14_69346; ({ const Value t153921[] = {l_69347, ({ const Value t153922 = K_69343; ({ const Value t153923[] = {G.BLACK11_2233, Value(0.22)}; invoke(t153922, NM(233), SITE(103716), t153923, uint32_t(2)); }); }), Value(0.6)}; invoke(t153920, NM(246), SITE(103717), t153921, uint32_t(3)); }); });
}
}
for (Walk t153924(listed({Value((-2.2)), Value(2.3)})); t153924.next();) { Value a2_69355 = t153924.now();
(void)({ const Value t153925[] = {K_69343, add(get(q2_69344, NM(77), SITE(103718)), a2_69355), get(q2_69344, NM(108), SITE(103719)), ({ Value t153926 = get(q2_69344, NM(110), SITE(103720)); add(t153926, Value((less(a2_69355, Value(0.0), 1) ? 1.0 : 0.0))); }), made(SHAPE(4), {TX(866), Value((less(a2_69355, Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2285, undefined, t153925, uint32_t(5)); });
}
return undefined;
}
// step4 76574
Value f11376(double a2_69945, double w2_69946, double y2_69947, double h4_69948, Value P14_69931, Value roof4_69935, Value gold_69936, Value T4_69930) { 
(void)({ const Value t155698 = P14_69931; ({ const Value t155699[] = {listed({listed({Value((a2_69945 - w2_69946)), Value(y2_69947)}), listed({Value((a2_69945 - (w2_69946 * 0.78))), Value((y2_69947 + h4_69948))}), listed({Value((a2_69945 + (w2_69946 * 0.78))), Value((y2_69947 + h4_69948))}), listed({Value((a2_69945 + w2_69946)), Value(y2_69947)})}), roof4_69935}; invoke(t155698, NM(245), SITE(104773), t155699, uint32_t(2)); }); });
for (Walk t155700(listed({Value((-1.0)), Value(1.0)})); t155700.next();) { Value d_69949 = t155700.now();
(void)({ const Value t155701 = P14_69931; ({ const Value t155702[] = {listed({listed({Value((a2_69945 + (num(d_69949) * w2_69946))), Value(y2_69947)}), listed({Value((a2_69945 + (num(d_69949) * (w2_69946 + 1.0)))), Value((y2_69947 + 0.2)), Value((a2_69945 + (num(d_69949) * (w2_69946 + 1.2)))), Value((y2_69947 + 1.3))})}), null, gold_69936}; invoke(t155701, NM(481), SITE(104774), t155702, uint32_t(3)); }); });
}
if (less(get(T4_69930, NM(235), SITE(104775)), Value(2.4), 1)) {
(void)({ const Value t155703 = P14_69931; ({ const Value t155704[] = {listed({({ Arr* t155705 = array(1); spread(t155705, ({ const Value t155706 = global(NM(154), SITE(104776)); ({ const Value t155707[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w11377, "", 2, {Value(a2_69945), Value(w2_69946), Value(y2_69947)}, 2))}; invoke(t155706, NM(100), SITE(104777), t155707, uint32_t(2)); }); })); Value{t155705}; })}), gold_69936, Value(1.0)}; invoke(t155703, NM(246), SITE(104778), t155704, uint32_t(3)); }); });
}
return undefined;
}
// sulphur 76850
Value w11400(const Call& c) { Globals& G = *now_; (void)c;     Value K_70148 = c[0]; Value q2_70149 = c[1]; Value T4_70150 = c[2]; 
double n3_70151 = (2.0 + double(i32((num(({ const Value t156282 = T4_70150; ({ const Value t156283[] = {Value(1.0)}; invoke(t156282, NM(126), SITE(105116), t156283, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_70152 = (less(({ const Value t156284 = T4_70150; ({ const Value t156285[] = {Value(2.0)}; invoke(t156284, NM(126), SITE(105117), t156285, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70153 = (Jmod((Jmod(({ double t156288 = (num(get(K_70148, NM(123), SITE(105118))) * 0.9); (t156288 + (num(({ const Value t156286 = T4_70150; ({ const Value t156287[] = {Value(3.0)}; invoke(t156286, NM(126), SITE(105119), t156287, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_70154 = 0.0;
for (; (j_70154 < n3_70151); (j_70154 = (j_70154 + 1.0))) {
{
Value X_70155 = ({ Value t156290 = get(q2_70149, NM(77), SITE(105120)); add(t156290, Value((dir_70152 * (u_70153 - (j_70154 * 3.6))))); }); Value a2_70156 = get(get(K_70148, NM(128), SITE(105121)), NM(45), SITE(105122));
(void)({ Value t156293 = get(K_70148, NM(128), SITE(105123)); ({ const double t156292 = (num(a2_70156) * num(({ const Value t156291[] = {Value(std::fabs(u_70153)), Value(32.0), Value(27.0)}; call(G.ease_225, undefined, t156291, uint32_t(3)); }))); set(t156293, NM(45), Value(t156292), SITE(105124)); t156292; }); });
(void)({ const Value t156294 = K_70148; ({ const Value t156295[] = {X_70155, get(q2_70149, NM(108), SITE(105125)), ({ Obj* t156296 = object(3); copyInto(t156296, ({ const Value t156297 = K_70148; ({ const Value t156298[] = {({ Value t156299 = get(q2_70149, NM(110), SITE(105126)); add(t156299, Value(j_70154)); })}; invoke(t156297, NM(353), SITE(105127), t156298, uint32_t(1)); }); })); t156296->put(NM(111), Value(((u_70153 * 4.0) + j_70154))); t156296->put(NM(114), Value(dir_70152)); Value{t156296}; })}; invoke(t156294, NM(125), SITE(105128), t156295, uint32_t(3)); }); });
const Value t156301 = listOf(({ const Value t156300[] = {K_70148, X_70155, get(q2_70149, NM(108), SITE(105129))}; call(G.foot4_2283, undefined, t156300, uint32_t(3)); })); Value x_70157 = element(t156301, 0.0); Value y_70158 = element(t156301, 1.0); Value m3_70159 = element(t156301, 2.0); Value P14_70160 = ({ const Value t156302[] = {K_70148, x_70157, y_70158, m3_70159, get(T4_70150, NM(239), SITE(105130)), Value(dir_70152)}; call(G.pen5_2241, undefined, t156302, uint32_t(6)); }); double b_70161 = (0.05 * std::sin(((u_70153 * 8.0) + j_70154)));
if (less(m3_70159, Value(3.0), 1)) {
{
(void)({ const Value t156303 = P14_70160; ({ const Value t156304[] = {listed({listed({Value((-1.0)), Value((1.3 + b_70161))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_70161))})}), null, ({ const Value t156305 = T4_70150; ({ const Value t156306[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t156305, NM(161), SITE(105131), t156306, uint32_t(1)); }); })}; invoke(t156303, NM(481), SITE(105132), t156304, uint32_t(3)); }); });
for (Walk t156307(listed({Value((-1.0)), Value(1.0)})); t156307.next();) { Value d_70162 = t156307.now();
{
(void)({ const Value t156308 = P14_70160; ({ const Value t156309[] = {listed({listed({listed({d_70162, Value((1.3 + b_70161))}), listed({Value((num(d_70162) - 0.24)), Value((0.6 + b_70161))})}), listed({listed({d_70162, Value((1.3 + b_70161))}), listed({add(d_70162, Value(0.24)), Value((0.6 + b_70161))})})}), get(T4_70150, NM(239), SITE(105133)), Value(0.7)}; invoke(t156308, NM(246), SITE(105134), t156309, uint32_t(3)); }); });
(void)({ const Value t156310 = P14_70160; ({ const Value t156311[] = {listed({listed({Value((num(d_70162) - 0.3)), Value((0.62 + b_70161))}), listed({Value((num(d_70162) - 0.22)), Value((0.24 + b_70161))}), listed({add(d_70162, Value(0.22)), Value((0.24 + b_70161))}), listed({add(d_70162, Value(0.3)), Value((0.62 + b_70161))})}), ({ const Value t156312 = T4_70150; ({ const Value t156313[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t156312, NM(161), SITE(105135), t156313, uint32_t(1)); }); })}; invoke(t156310, NM(245), SITE(105136), t156311, uint32_t(2)); }); });
(void)({ const Value t156314 = P14_70160; ({ const Value t156315[] = {({ const Value t156316[] = {add(get(q2_70149, NM(110), SITE(105137)), d_70162), d_70162, Value((0.74 + b_70161)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t156316, uint32_t(7)); }), ({ const Value t156317 = T4_70150; ({ const Value t156318[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t156317, NM(161), SITE(105138), t156318, uint32_t(1)); }); })}; invoke(t156314, NM(245), SITE(105139), t156315, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t156319 = a2_70156; set(get(K_70148, NM(128), SITE(105140)), NM(45), t156319, SITE(105141)); t156319; });
}
} }
return undefined;
}
// palmlorry 77022
Value w11411(const Call& c) { Globals& G = *now_; (void)c;     Value K_70262 = c[0]; Value q2_70263 = c[1]; Value T4_70264 = c[2]; 
Value P14_70265 = ({ const Value t156626[] = {K_70262, get(T4_70264, NM(7), SITE(105351)), get(T4_70264, NM(8), SITE(105352)), get(T4_70264, NM(235), SITE(105353)), get(T4_70264, NM(239), SITE(105354))}; call(G.pen5_2241, undefined, t156626, uint32_t(5)); }); Value f3_70266 = get(T4_70264, NM(161), SITE(105355));
(void)({ const Value t156627 = K_70262; ({ const Value t156628[] = {made(SHAPE(1772), {TX(1997), get(q2_70263, NM(110), SITE(105356)), get(q2_70263, NM(77), SITE(105357)), Value(1.0), Value(0.0), Value(8.3), ({ Value t156629 = listed({TX(8040), TX(8051), TX(8053)}); element(t156629, Jmod(double(i32(num(get(q2_70263, NM(110), SITE(105358)))) & i32(255.0)), 3.0)); }), TX(8054), Value(0.0), Value(1.0), Value(true)}), get(q2_70263, NM(108), SITE(105359)), ({ const Value t156630[] = {K_70262, q2_70263}; call(G.verge3_2338, undefined, t156630, uint32_t(2)); })}; invoke(t156627, NM(1476), SITE(105360), t156628, uint32_t(3)); }); });

{ double j_70275 = 0.0;
for (; (j_70275 < 2.0); (j_70275 = (j_70275 + 1.0))) {
{ double e_70276 = 0.0;
for (; ({ double t156633 = e_70276; (t156633 < (15.0 - (j_70275 * 3.0))); }); (e_70276 = (e_70276 + 1.0))) {
(void)({ double t156637 = ({ double t156634 = ((-3.9) + (j_70275 * 0.6)); (t156634 + (e_70276 * 0.4)); }); double t156638 = ({ double t156635 = (2.98 + (j_70275 * 0.3)); (t156635 + (0.06 * double(i32(e_70276) & i32(1.0)))); }); f11412(t156637, t156638, ({ double t156636 = e_70276; (t156636 + (j_70275 * 5.0)); }), q2_70263, P14_70265, f3_70266, T4_70264); });
} }
} }
{ double j_70277 = 0.0;
for (; (j_70277 < 2.0); (j_70277 = (j_70277 + 1.0))) {
{ double e_70278 = 0.0;
for (; ({ double t156641 = e_70278; (t156641 < (7.0 - (j_70277 * 2.0))); }); (e_70278 = (e_70278 + 1.0))) {
(void)({ double t156644 = ({ double t156642 = ((-6.7) + (j_70277 * 0.4)); (t156642 + (e_70278 * 0.4)); }); double t156645 = (0.2 + (j_70277 * 0.32)); f11412(t156644, t156645, (({ double t156643 = e_70278; (t156643 + j_70277); }) + 3.0), q2_70263, P14_70265, f3_70266, T4_70264); });
} }
} }
(void)({ const Value t156646 = K_70262; ({ const Value t156647[] = {Value((num(get(q2_70263, NM(77), SITE(105361))) - 5.0)), Value((num(get(q2_70263, NM(108), SITE(105362))) - 0.3)), ({ Obj* t156648 = object(3); copyInto(t156648, ({ const Value t156649 = K_70262; ({ const Value t156650[] = {get(q2_70263, NM(110), SITE(105363))}; invoke(t156649, NM(353), SITE(105364), t156650, uint32_t(1)); }); })); t156648->put(NM(113), TX(959)); t156648->put(NM(114), Value(1.0)); Value{t156648}; })}; invoke(t156646, NM(125), SITE(105365), t156647, uint32_t(3)); }); });
(void)({ const Value t156651 = K_70262; ({ const Value t156652[] = {Value((num(get(q2_70263, NM(77), SITE(105366))) - 7.4)), Value((num(get(q2_70263, NM(108), SITE(105367))) - 0.3)), ({ Obj* t156653 = object(4); copyInto(t156653, ({ const Value t156654 = K_70262; ({ const Value t156655[] = {add(get(q2_70263, NM(110), SITE(105368)), Value(1.0))}; invoke(t156654, NM(353), SITE(105369), t156655, uint32_t(1)); }); })); t156653->put(NM(113), TX(625)); t156653->put(NM(114), Value(1.0)); t156653->put(NM(57), TX(934)); Value{t156653}; })}; invoke(t156651, NM(125), SITE(105370), t156652, uint32_t(3)); }); });
return undefined;
}
// function 77224
Value w11435(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_70408 = c.fn->held_()[0]; const Value high4_70407 = c.fn->held_()[1];  Value X_70409 = c[0]; Value z_70410 = c[1]; Value base10_70411 = c[2]; Value k_70412 = c[3]; Value sd_70413 = c[4]; 
Value shore5_70414 = ({ const Value t156954[] = {sd_70413, X_70409}; call(G.SHORE_2246, undefined, t156954, uint32_t(2)); }); Value n3_70415 = ({ const Value t156955[] = {sd_70413, k_70412, X_70409, z_70410}; call(G.roll_2357, undefined, t156955, uint32_t(4)); });
if (less(z_70410, shore5_70414, 0)) {
return ({ Value t156960 = ({ const Value t156956[] = {Value((num(base10_70411) - 0.6)), ({ const Value t156957[] = {Value(Jmax(2.2, (num(base10_70411) - 3.4))), Value(0.9), ({ const Value t156958[] = {z_70410, Value(58.0), shore5_70414}; call(G.ease_225, undefined, t156958, uint32_t(3)); })}; call(G.mix3_223, undefined, t156957, uint32_t(3)); }), ({ const Value t156959[] = {z_70410, Value(40.0), Value(57.0)}; call(G.ease_225, undefined, t156959, uint32_t(3)); })}; call(G.mix3_223, undefined, t156956, uint32_t(3)); }); add(t156960, Value((0.2 * num(n3_70415)))); });
}
double c2_70416 = (less(z_70410, far7_70408, 1) ? (num(({ const Value t156961[] = {sd_70413, add(k_70412, Value(200.0)), Value((num(X_70409) / ((num(z_70410) * 0.4) + 900.0)))}; call(G.noise_227, undefined, t156961, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_70416 > 0.0) ? ({ double t156964 = ((1.0 - std::exp(((-c2_70416) * 3.0))) * num(add(high4_70407, Value(((num(z_70410) * num(high4_70407)) * 0.0003))))); (t156964 * ({ double t156963 = (0.55 + (0.5 * num(({ const Value t156962[] = {sd_70413, add(k_70412, Value(60.0)), Value((num(X_70409) / ((num(z_70410) * 0.1) + 300.0)))}; call(G.ridge4_2358, undefined, t156962, uint32_t(3)); })))); (t156963 + (0.3 * num(n3_70415))); })); }) : (-8.0)));
}
// squarefire 78064
Value w11485(const Call& c) { Globals& G = *now_; (void)c;     Value K_70769 = c[0]; Value i_70770 = c[1]; Value T4_70771 = c[2]; 
Value P14_70772 = ({ const Value t157953[] = {K_70769, i_70770, T4_70771}; call(G.PT2_2351, undefined, t157953, uint32_t(3)); }); const Value t157954 = K_70769; needObject(t157954); Value L3_70773 = get(t157954, NM(171), SITE(106088)); Value c2_70774 = get(t157954, NM(128), SITE(106089)); Value time_70775 = get(t157954, NM(123), SITE(106090)); double t_70776 = Jmod((Jmod(num(get(get(K_70769, NM(121), SITE(106091)), NM(122), SITE(106092))), 24.0) + 24.0), 24.0); Value eve6_70777 = ({ Value t157957 = ({ const Value t157955[] = {Value(t_70776), Value(16.5), Value(18.5)}; call(G.ease_225, undefined, t157955, uint32_t(3)); }); add(t157957, Value(((t_70776 < 6.0) ? (1.0 - num(({ const Value t157956[] = {Value(t_70776), Value(0.6), Value(2.0)}; call(G.ease_225, undefined, t157956, uint32_t(3)); }))) : 0.0))); });
{ double y_70778 = 1.0;
for (; (y_70778 >= 0.0); (y_70778 = (y_70778 - 1.0))) {
{ double e_70779 = 0.0;
for (; (e_70779 < 7.0); (e_70779 = (e_70779 + 1.0))) {
{
double a2_70780 = ({ double t157960 = ((-23.0) + (e_70779 * 6.6)); (t157960 + (y_70778 * 3.0)); }); double b_70781 = (y_70778 * 1.5);
(void)({ const Value t157961 = P14_70772; ({ const Value t157962[] = {listed({listed({listed({Value(a2_70780), Value(b_70781)}), listed({Value(a2_70780), Value((b_70781 + 2.4))})}), listed({listed({Value((a2_70780 + 5.0)), Value(b_70781)}), listed({Value((a2_70780 + 5.0)), Value((b_70781 + 2.4))})})}), ({ const Value t157963 = T4_70771; ({ const Value t157964[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t157963, NM(240), SITE(106093), t157964, uint32_t(1)); }); }), Value(1.0)}; invoke(t157961, NM(246), SITE(106094), t157962, uint32_t(3)); }); });
(void)({ const Value t157965 = P14_70772; ({ const Value t157966[] = {listed({listed({Value((a2_70780 - 0.3)), Value((b_70781 + 2.3))}), listed({Value(a2_70780), Value((b_70781 + 3.0))}), listed({Value((a2_70780 + 5.0)), Value((b_70781 + 3.0))}), listed({Value((a2_70780 + 5.3)), Value((b_70781 + 2.3))})}), ({ const Value t157967 = T4_70771; ({ const Value t157968[] = {({ Value t157970 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t157970, Jmod(({ double t157969 = e_70779; (t157969 + y_70778); }), 3.0)); })}; invoke(t157967, NM(240), SITE(106095), t157968, uint32_t(1)); }); })}; invoke(t157965, NM(245), SITE(106096), t157966, uint32_t(2)); }); });
(void)({ const Value t157971 = P14_70772; ({ const Value t157972[] = {Value((a2_70780 + 0.3)), Value(b_70781), Value(4.4), Value(0.9), ({ const Value t157973 = T4_70771; ({ const Value t157974[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t157973, NM(240), SITE(106097), t157974, uint32_t(1)); }); })}; invoke(t157971, NM(82), SITE(106098), t157972, uint32_t(5)); }); });
{ double k_70782 = 0.0;
for (; (k_70782 < 7.0); (k_70782 = (k_70782 + 1.0))) {
(void)({ const Value t157976 = P14_70772; ({ const Value t157977[] = {Value(((a2_70780 + 0.6) + (k_70782 * 0.62))), Value((b_70781 + 1.08)), Value(0.2), ({ const Value t157978 = T4_70771; ({ const Value t157979[] = {({ Value t157981 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t157981, Jmod(({ double t157980 = e_70779; (t157980 + double(i32(k_70782) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t157978, NM(240), SITE(106099), t157979, uint32_t(1)); }); }), Value(false)}; invoke(t157976, NM(231), SITE(106100), t157977, uint32_t(5)); }); });
} }
if (less(get(L3_70773, NM(203), SITE(106101)), Value(0.01), 1)) {
{
(void)({ const Value t157985 = ({ const Value t157982 = K_70769; ({ const Value t157983[] = {G.WARM14_2346, Value(({ double t157984 = (0.3 * num(eve6_70777)); (t157984 * num(get(L3_70773, NM(203), SITE(106102)))); }))}; invoke(t157982, NM(233), SITE(106103), t157983, uint32_t(2)); }); }); set(c2_70774, NM(25), t157985, SITE(106104)); t157985; });
(void)({ const Value t157986 = c2_70774; ({ const Value t157987[] = {({ const Value t157988 = P14_70772; ({ const Value t157989[] = {Value(a2_70780)}; invoke(t157988, NM(83), SITE(106105), t157989, uint32_t(1)); }); }), ({ const Value t157990 = P14_70772; ({ const Value t157991[] = {Value((b_70781 + 2.3))}; invoke(t157990, NM(241), SITE(106106), t157991, uint32_t(1)); }); }), Value((5.0 * num(get(T4_70771, NM(235), SITE(106107))))), Value((2.3 * num(get(T4_70771, NM(235), SITE(106108)))))}; invoke(t157986, NM(44), SITE(106109), t157987, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_70777, Value(0.05), 1)) {
{ double j_70783 = 0.0;
for (; (j_70783 < 4.0); (j_70783 = (j_70783 + 1.0))) {
{ double e_70784 = 0.0;
for (; (e_70784 < 6.0); (e_70784 = (e_70784 + 1.0))) {
{
Value u_70785 = ({ double t157994 = e_70784; f58(time_70775, 0.13, t157994, Value(6.0), Value((j_70783 * 0.1))); });
(void)({ Value t158004 = ({ const Value t157995 = P14_70772; ({ const Value t157996[] = {Value(({ double t157997 = ((-18.0) + (j_70783 * 12.0)); (t157997 + (3.0 * num(u_70785))); }))}; invoke(t157995, NM(83), SITE(106110), t157996, uint32_t(1)); }); }); Value t158005 = ({ const Value t157998 = P14_70772; ({ const Value t157999[] = {Value((2.6 + (9.0 * num(u_70785))))}; invoke(t157998, NM(241), SITE(106111), t157999, uint32_t(1)); }); }); double t158006 = ({ double t158000 = (0.6 + (2.8 * num(u_70785))); (t158000 * num(get(T4_70771, NM(235), SITE(106112)))); }); Value t158007 = ({ const Value t158001 = K_70769; ({ const Value t158002[] = {get(L3_70773, NM(274), SITE(106113)), G.WARM14_2346, Value((0.4 * num(get(L3_70773, NM(203), SITE(106114)))))}; invoke(t158001, NM(234), SITE(106115), t158002, uint32_t(3)); }); }); double t158008 = ({ double t158003 = (0.4 * num(eve6_70777)); (t158003 * (1.0 - num(u_70785))); }); f66(c2_70774, t158004, t158005, t158006, t158007, Value(t158008), Value(e_70784)); });
}
} }
} }
}
{ double e_70786 = 0.0;
for (; (e_70786 < 11.0); (e_70786 = (e_70786 + 1.0))) {
(void)({ double t158016 = ({ double t158012 = ({ double t158010 = (num(get(i_70770, NM(77), SITE(106116))) - 24.0); (t158010 + (e_70786 * 4.8)); }); (t158012 + (1.8 * std::sin(({ double t158011 = (num(time_70775) * 0.14); (t158011 + (e_70786 * 2.0)); })))); }); double t158017 = (num(get(i_70770, NM(108), SITE(106117))) - 2.0); Value t158018 = ({ Value t158013 = get(i_70770, NM(106), SITE(106118)); add(t158013, Value(e_70786)); }); double t158019 = ((std::cos(({ double t158014 = (num(time_70775) * 0.14); (t158014 + (e_70786 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2883(K_70769, Value(t158016), Value(t158017), t158018, Value(t158019), (truthy(Jmod(e_70786, 3.0)) ? Value(({ double t158015 = (num(time_70775) * 2.4); (t158015 + e_70786); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L3_70773, NM(203), SITE(106119)), Value(0.01), 1)) {
{
(void)({ const Value t158020[] = {K_70769, P14_70772, ({ const Value t158021 = global(NM(154), SITE(106120)); ({ const Value t158022[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11486, "", 2, {}, 2))}; invoke(t158021, NM(100), SITE(106121), t158022, uint32_t(2)); }); }), G.WARM14_2346, eve6_70777, Value(2.4)}; call(G.lampRow_2292, undefined, t158020, uint32_t(6)); });
(void)({ const Value t158023[] = {K_70769, ({ const Value t158024 = P14_70772; ({ const Value t158025[] = {Value(0.0)}; invoke(t158024, NM(83), SITE(106122), t158025, uint32_t(1)); }); }), ({ const Value t158026 = P14_70772; ({ const Value t158027[] = {Value(4.0)}; invoke(t158026, NM(241), SITE(106123), t158027, uint32_t(1)); }); }), Value((27.0 * num(get(T4_70771, NM(235), SITE(106124))))), G.WARM14_2346, Value(({ double t158028 = (0.3 * num(eve6_70777)); (t158028 * num(get(L3_70773, NM(203), SITE(106125)))); }))}; call(G.glow2_2242, undefined, t158023, uint32_t(6)); });
}
}
return undefined;
}
// function 78541
Value w11536(const Call& c) { Globals& G = *now_; (void)c;   const double n3_71110 = num(c.fn->held_()[0]); const Value K_71104 = c.fn->held_()[1]; const Value q2_71105 = c.fn->held_()[2]; const double dir_71107 = num(c.fn->held_()[3]); const Value u_71108 = c.fn->held_()[4]; const Value T4_71106 = c.fn->held_()[5];   
{ double j_71116 = 0.0;
for (; (j_71116 < n3_71110); (j_71116 = (j_71116 + 1.0))) {
(void)({ const Value t159027 = K_71104; ({ const Value t159028[] = {TX(1155), ({ Value t159029 = get(q2_71105, NM(77), SITE(106771)); add(t159029, Value((dir_71107 * (num(u_71108) - (j_71116 * 3.0))))); }), ({ Value t159030 = get(q2_71105, NM(108), SITE(106772)); add(t159030, Value((Jmod(j_71116, 2.0) * 1.1))); }), made(SHAPE(1800), {Value(dir_71107), Value(({ double t159031 = (num(u_71108) * 1.6); (t159031 + j_71116); })), ({ Value t159032 = get(K_71104, NM(123), SITE(106773)); add(t159032, Value(j_71116)); }), ({ Value t159034 = listed({TX(8097), TX(7784), TX(8121)}); element(t159034, Jmod(double(i32(num(({ double t159033 = j_71116; add(Value(t159033), get(q2_71105, NM(110), SITE(106774))); }))) & i32(255.0)), 3.0)); }), TX(8098)})}; invoke(t159027, NM(946), SITE(106775), t159028, uint32_t(4)); }); });
} }
double X_71111 = (({ Value t159035 = get(q2_71105, NM(77), SITE(106776)); (num(t159035) - (dir_71107 * ((n3_71110 * 3.0) - num(u_71108)))); }) - (dir_71107 * 0.4));
(void)({ const Value t159036 = K_71104; ({ const Value t159037[] = {Value(X_71111), Value((num(get(q2_71105, NM(108), SITE(106777))) - 0.3)), ({ Obj* t159038 = object(4); copyInto(t159038, ({ const Value t159039 = K_71104; ({ const Value t159040[] = {get(q2_71105, NM(110), SITE(106778))}; invoke(t159039, NM(353), SITE(106779), t159040, uint32_t(1)); }); })); t159038->put(NM(114), Value(dir_71107)); t159038->put(NM(111), Value((num(u_71108) * 4.2))); t159038->put(NM(57), TX(934)); Value{t159038}; })}; invoke(t159036, NM(125), SITE(106780), t159037, uint32_t(3)); }); });
const Value t159042 = listOf(({ const Value t159041[] = {K_71104, Value(X_71111), Value((num(get(q2_71105, NM(108), SITE(106781))) - 0.3))}; call(G.foot4_2283, undefined, t159041, uint32_t(3)); })); Value x_71112 = element(t159042, 0.0); Value y_71113 = element(t159042, 1.0); Value m3_71114 = element(t159042, 2.0); Value P14_71115 = ({ const Value t159043[] = {K_71104, x_71112, y_71113, m3_71114, get(T4_71106, NM(239), SITE(106782)), Value(dir_71107)}; call(G.pen5_2241, undefined, t159043, uint32_t(6)); });
(void)({ const Value t159044 = P14_71115; ({ const Value t159045[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t159046 = T4_71106; ({ const Value t159047[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t159046, NM(161), SITE(106783), t159047, uint32_t(1)); }); })}; invoke(t159044, NM(245), SITE(106784), t159045, uint32_t(2)); }); });
return undefined;
}
// function 80440
Value w11686(const Call& c) { (void)c;     Value e_71622 = c[0]; 
return Value(less(get(e_71622, NM(203), SITE(107407)), Value(0.5), 0));
}
// species 80710
Value w11712(const Call& c) { (void)c;     Value r_71709 = c[0]; 
return (less(r_71709, Value(0.3), 0) ? listed({TX(8153), Value(6.0), Value(12.0)}) : (less(r_71709, Value(0.5), 0) ? listed({TX(1036), Value(2.4), Value(4.4)}) : (less(r_71709, Value(0.9), 0) ? listed({TX(8154), Value(7.0), Value(14.0)}) : listed({TX(8156), Value(1.0), Value(2.0)}))));
}
// w 81986
Value f11786(double y_72005, double H6_72000) { Globals& G = *now_; 
return ({ const Value t160926[] = {Value(3.4), Value(2.1), Value((y_72005 / H6_72000))}; call(G.mix3_223, undefined, t160926, uint32_t(3)); });
}
// q2 82098
Value f11792(double v_72095, double x_72091, double y_72092) { 
double b_72096 = (M_PI * (1.0 - (v_72095 / 6.0)));
return listed({Value((x_72091 + (std::cos(b_72096) * 5.4))), Value(((y_72092 + 6.6) + (std::sin(b_72096) * 4.0)))});
}
// function 82193
Value w11801(const Call& c) { (void)c;     Value __72174 = c[0]; Value e_72175 = c[1]; 
return listed({add(Value((-9.5)), e_72175), Value(3.35)});
}
// function 84867
Value w12001(const Call& c) { (void)c;     Value x_73548 = c[0]; 
return listed({x_73548, Value(3.2)});
}
// function 85038
Value w12019(const Call& c) { (void)c;   const double H6_73683 = num(c.fn->held_()[0]);  Value __73690 = c[0]; Value e_73691 = c[1]; 
return listed({listed({Value((-num(f12016(((num(e_73691) * 5.0) + 5.0), H6_73683)))), Value(((num(e_73691) * 5.0) + 5.0))}), listed({f12016(((num(e_73691) * 5.0) + 5.0), H6_73683), Value(((num(e_73691) * 5.0) + 5.0))})});
}
// boardwalk 85495
Value w12068(const Call& c) { Globals& G = *now_; (void)c;     Value K_74008 = c[0]; Value i_74009 = c[1]; Value T4_74010 = c[2]; 
Value P14_74011 = ({ const Value t167165[] = {K_74008, T4_74010}; call(G.P04_2543, undefined, t167165, uint32_t(2)); }); const Value t167166 = T4_74010; needObject(t167166); Value mat5_74012 = get(t167166, NM(240), SITE(111440)); Value r_74013 = get(t167166, NM(126), SITE(111441)); Value w_74014 = ({ const Value t167167[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_74012, undefined, t167167, uint32_t(1)); });
(void)({ const double t167168 = 0.9; set(get(K_74008, NM(128), SITE(111442)), NM(162), Value(t167168), SITE(111443)); t167168; });
for (Walk t167169(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t167169.next();) { const Value t167170 = listOf(t167169.now()); Value x_74015 = element(t167170, 0.0); Value h4_74016 = element(t167170, 1.0); Value d_74017 = element(t167170, 2.0);
(void)({ Value t167172 = add(get(i_74009, NM(106), SITE(111444)), d_74017); f2912(K_74008, P14_74011, x_74015, h4_74016, t167172, ({ const Value t167171[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_74012, undefined, t167171, uint32_t(1)); }), TX(8367)); });
}
(void)({ const Value t167173 = P14_74011; ({ const Value t167174[] = {({ const Value t167175[] = {P14_74011, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2583, undefined, t167175, uint32_t(6)); }), w_74014, Value(Jmax(1.3, (0.2 * num(get(P14_74011, NM(235), SITE(111445))))))}; invoke(t167173, NM(246), SITE(111446), t167174, uint32_t(3)); }); });
(void)({ const Value t167176 = P14_74011; ({ const Value t167177[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_74014}; invoke(t167176, NM(82), SITE(111447), t167177, uint32_t(5)); }); });
if (truthy(({ const Value t167178[] = {K_74008}; call(G.day13_2548, undefined, t167178, uint32_t(1)); }))) {
{
double n3_74018 = 4.0;
{ double e_74019 = 0.0;
for (; (e_74019 < n3_74018); (e_74019 = (e_74019 + 1.0))) {
{
const Value t167183 = listOf(((e_74019 < 2.0) ? listed({Value(e_74019)}) : ({ const Value t167180[] = {({ Value t167182 = get(K_74008, NM(123), SITE(111448)); add(t167182, Value((num(({ const Value t167181[] = {Value(e_74019)}; call(r_74013, undefined, t167181, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2512, undefined, t167180, uint32_t(3)); }))); Value u_74020 = element(t167183, 0.0); Value a2_74021 = ({ Value t167184 = add(Value((-10.0)), u_74020); add(t167184, Value(((e_74019 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t167185 = P14_74011; ({ const Value t167186[] = {listed({listed({listed({Value((num(a2_74021) - 0.1)), Value(1.05)}), listed({a2_74021, Value(1.8)})}), listed({listed({add(a2_74021, Value(0.12)), Value(1.05)}), listed({a2_74021, Value(1.8)})})}), ({ const Value t167187[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_74012, undefined, t167187, uint32_t(1)); }), Value(1.7)}; invoke(t167185, NM(246), SITE(111449), t167186, uint32_t(3)); }); });
(void)({ const Value t167188 = P14_74011; ({ const Value t167189[] = {Value((num(a2_74021) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t167190[] = {({ Value t167192 = G.SHADE_2475; element(t167192, Jmod(num(({ double t167191 = e_74019; add(Value(t167191), get(i_74009, NM(106), SITE(111450))); })), 6.0)); })}; call(mat5_74012, undefined, t167190, uint32_t(1)); }), Value(false)}; invoke(t167188, NM(82), SITE(111451), t167189, uint32_t(6)); }); });
(void)({ const Value t167193 = P14_74011; ({ const Value t167194[] = {a2_74021, Value(2.72), Value(0.15), ({ const Value t167195[] = {({ Value t167196 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t167196, double(i32(e_74019) & i32(1.0))); })}; call(mat5_74012, undefined, t167195, uint32_t(1)); }), Value(false)}; invoke(t167193, NM(231), SITE(111452), t167194, uint32_t(5)); }); });
(void)({ const Value t167197 = P14_74011; ({ const Value t167198[] = {listed({listed({Value((num(a2_74021) - 0.28)), Value(2.8)}), listed({Value((num(a2_74021) - 0.1)), Value(2.98)}), listed({add(a2_74021, Value(0.12)), Value(2.98)}), listed({add(a2_74021, Value(0.3)), Value(2.8)})}), ({ const Value t167199[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_74012, undefined, t167199, uint32_t(1)); }), Value(false)}; invoke(t167197, NM(245), SITE(111453), t167198, uint32_t(3)); }); });
if ((e_74019 < 2.0)) {
(void)({ const Value t167200 = P14_74011; ({ const Value t167201[] = {listed({listed({listed({add(a2_74021, Value(0.1)), Value(2.4)}), listed({add(a2_74021, Value(0.6)), Value((2.7 + (0.4 * e_74019)))})})}), ({ const Value t167202[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_74012, undefined, t167202, uint32_t(1)); }), Value(1.6)}; invoke(t167200, NM(246), SITE(111454), t167201, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t167203 = P14_74011; ({ const Value t167204[] = {({ Arr* t167205 = array(3); t167205->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t167205->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t167205, ({ const Value t167206[] = {P14_74011, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2583, undefined, t167206, uint32_t(6)); })); Value{t167205}; }), w_74014, Value(1.2)}; invoke(t167203, NM(246), SITE(111455), t167204, uint32_t(3)); }); });
(void)({ const Value t167207 = P14_74011; ({ const Value t167208[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t167209[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_74012, undefined, t167209, uint32_t(1)); })}; invoke(t167207, NM(82), SITE(111456), t167208, uint32_t(5)); }); });
(void)({ const Value t167210 = P14_74011; ({ const Value t167211[] = {TX(8368), Value(23.2), Value(1.9), Value(0.34), ({ const Value t167212 = K_74008; ({ const Value t167213[] = {G.WHITE16_2535, Value(0.9)}; invoke(t167212, NM(233), SITE(111457), t167213, uint32_t(2)); }); })}; invoke(t167210, NM(37), SITE(111458), t167211, uint32_t(5)); }); });
return undefined;
}
// x 85593
double f12080(double u_74093, double a2_74087, double d_74090) { 
return (a2_74087 + (u_74093 * d_74090));
}
// shellpickers 85640
Value w12084(const Call& c) { Globals& G = *now_; (void)c;     Value K_74125 = c[0]; Value q2_74126 = c[1]; Value T4_74127 = c[2]; 
(void)({ const Value t167447 = K_74125; ({ const Value t167448[] = {get(q2_74126, NM(77), SITE(111586)), get(q2_74126, NM(108), SITE(111587)), ({ Obj* t167449 = object(5); copyInto(t167449, ({ const Value t167450 = K_74125; ({ const Value t167451[] = {get(q2_74126, NM(110), SITE(111588))}; invoke(t167450, NM(353), SITE(111589), t167451, uint32_t(1)); }); })); t167449->put(NM(113), TX(625)); t167449->put(NM(114), Value(1.0)); t167449->put(NM(143), Value(1.0)); t167449->put(NM(144), TX(8117)); Value{t167449}; })}; invoke(t167447, NM(125), SITE(111590), t167448, uint32_t(3)); }); });
(void)({ const Value t167452 = K_74125; ({ const Value t167453[] = {add(get(q2_74126, NM(77), SITE(111591)), Value(2.4)), add(get(q2_74126, NM(108), SITE(111592)), Value(1.0)), ({ Obj* t167454 = object(3); copyInto(t167454, ({ const Value t167455 = K_74125; ({ const Value t167456[] = {add(get(q2_74126, NM(110), SITE(111593)), Value(1.0))}; invoke(t167455, NM(353), SITE(111594), t167456, uint32_t(1)); }); })); t167454->put(NM(114), Value((-1.0))); t167454->put(NM(113), TX(959)); Value{t167454}; })}; invoke(t167452, NM(125), SITE(111595), t167453, uint32_t(3)); }); });
(void)({ const Value t167457 = K_74125; ({ const Value t167458[] = {add(get(q2_74126, NM(77), SITE(111596)), Value(4.0)), get(q2_74126, NM(108), SITE(111597)), ({ Obj* t167459 = object(4); copyInto(t167459, ({ const Value t167460 = K_74125; ({ const Value t167461[] = {add(get(q2_74126, NM(110), SITE(111598)), Value(2.0))}; invoke(t167460, NM(353), SITE(111599), t167461, uint32_t(1)); }); })); t167459->put(NM(135), Value(0.6)); t167459->put(NM(113), TX(625)); t167459->put(NM(114), Value((-1.0))); Value{t167459}; })}; invoke(t167457, NM(125), SITE(111600), t167458, uint32_t(3)); }); });
Value P14_74128 = ({ const Value t167462[] = {K_74125, T4_74127}; call(G.S0_2585, undefined, t167462, uint32_t(2)); }); Value f3_74129 = get(T4_74127, NM(161), SITE(111601));
(void)({ const Value t167463 = P14_74128; ({ const Value t167464[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t167465[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_74129, undefined, t167465, uint32_t(1)); })}; invoke(t167463, NM(245), SITE(111602), t167464, uint32_t(2)); }); });
{ double e_74130 = 0.0;
for (; (e_74130 < 8.0); (e_74130 = (e_74130 + 1.0))) {
(void)({ const Value t167467 = P14_74128; ({ const Value t167468[] = {Value(({ double t167471 = ((-3.0) + (e_74130 * 0.5)); (t167471 + (num(({ const Value t167469 = T4_74127; ({ const Value t167470[] = {Value(e_74130)}; invoke(t167469, NM(126), SITE(111603), t167470, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t167472[] = {(truthy(double(i32(e_74130) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_74129, undefined, t167472, uint32_t(1)); }), Value(false)}; invoke(t167467, NM(231), SITE(111604), t167468, uint32_t(5)); }); });
} }
return undefined;
}
// function 86471
Value w12167(const Call& c) { Globals& G = *now_; (void)c;     Value e_74468 = c[0]; 
return ({ const Value t168287 = ({ const Value t168286[] = {e_74468}; call(G.fair3_2620, undefined, t168286, uint32_t(1)); }); !truthy(t168287) ? t168287 : Value((less(get(e_74468, NM(333), SITE(112075)), Value(290.0), 1) || less(get(e_74468, NM(333), SITE(112076)), Value(150.0), 0))); });
}
// crates 87977
Value w12296(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74939 = c[0]; Value w_74940 = c[1]; Value h4_74941 = c[2]; Value sd_74942 = c[3]; 
double W8_74943 = 6.1; double H6_74944 = 2.6;
{ double x_74945 = ((-num(w_74940)) / 2.0); double i_74946 = 0.0;
for (; ({ double t169063 = x_74945; (t169063 < ((num(w_74940) / 2.0) - W8_74943)); }); (void)(x_74945 = (x_74945 + (W8_74943 + 0.3))), (i_74946 = (i_74946 + 1.0))) {
{
double n3_74947 = (1.0 + std::floor(((num(({ const Value t169064[] = {sd_74942, Value(i_74946)}; call(G.hash_226, undefined, t169064, uint32_t(2)); })) * num(h4_74941)) / H6_74944)));
{ double j_74948 = 0.0;
for (; (j_74948 < n3_74947); (j_74948 = (j_74948 + 1.0))) {
{
Value q2_74949 = ({ Value t169067 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t169067, double(i32((num(({ const Value t169066[] = {sd_74942, Value(i_74946), Value(j_74948)}; call(G.hash_226, undefined, t169066, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t169068 = B12_74939; ({ const Value t169069[] = {Value(x_74945), Value((j_74948 * H6_74944)), Value(W8_74943), Value((H6_74944 - 0.1)), q2_74949}; invoke(t169068, NM(82), SITE(112573), t169069, uint32_t(5)); }); });
{ double e_74950 = 1.0;
for (; (e_74950 < 5.0); (e_74950 = (e_74950 + 1.0))) {
(void)({ const Value t169071 = B12_74939; ({ const Value t169072[] = {listed({listed({Value(({ double t169073 = x_74945; (t169073 + ((e_74950 * W8_74943) / 5.0)); })), Value(((j_74948 * H6_74944) + 0.3))}), listed({Value(({ double t169074 = x_74945; (t169074 + ((e_74950 * W8_74943) / 5.0)); })), Value((((j_74948 * H6_74944) + H6_74944) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t169071, NM(48), SITE(112574), t169072, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// wash 88476
Value w12361(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75281 = c[0]; 
(void)({ const Value t169821 = E2_75281; ({ const Value t169822[] = {TX(512), Value(0.0), Value(0.0), Value(5.0), Value(2.4)}; invoke(t169821, NM(448), SITE(112890), t169822, uint32_t(5)); }); });
(void)({ const Value t169823[] = {E2_75281, Value(5.0)}; call(G.cloth2_2727, undefined, t169823, uint32_t(2)); });
if (less(get(E2_75281, NM(923), SITE(112891)), Value(0.4), 1)) {
(void)({ const Value t169824 = E2_75281; ({ const Value t169825[] = {Value(1.0), Value(2.9), made(SHAPE(1840), {TX(790), Value((-1.0)), Value(0.0)})}; invoke(t169824, NM(909), SITE(112892), t169825, uint32_t(3)); }); });
}
return undefined;
}
// function 88767
Value w12394(const Call& c) { (void)c;   const Value e_75410 = c.fn->held_()[0];  Value q2_75412 = c[0]; 
return Value(equal(element(q2_75412, 0.0), e_75410));
}
// tone_ 92703
Value w12599(const Call& c) { (void)c;     Value K_76296 = c[0]; 
return Value(function(w12600, "", 1, {K_76296}, 2));
}
// leap2 92731
Value w12605(const Call& c) { Globals& G = *now_; (void)c;     Value K_76310 = c[0]; Value X_76311 = c[1]; Value seed2_76312 = c[2]; 
double g_76313 = 1.62; double T4_76314 = 1.5; double q2_76315 = ({ double t172436 = (num(get(K_76310, NM(123), SITE(114511))) / T4_76314); (t172436 + (num(seed2_76312) * 7.1)); }); double u_76316 = Jmod(q2_76315, 1.0); Value air_76317 = ({ const Value t172437[] = {Value((u_76316 / 0.82))}; call(G.clamp4_222, undefined, t172437, uint32_t(1)); });
return made(SHAPE(1885), {Value(({ double t172438 = (((g_76313 / 2.0) * Jpow((T4_76314 * 0.82), 2.0)) * num(air_76317)); (t172438 * (1.0 - num(air_76317))); })), Value(((((truthy(double(i32(std::floor(q2_76315)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_76316 * M_PI))) + (truthy(double(i32(std::floor(q2_76315)) & i32(1.0))) ? M_PI : 0.0)))});
}
// blinker 93039
Value w12613(const Call& c) { Globals& G = *now_; (void)c;     Value K_76330 = c[0]; Value P14_76331 = c[1]; Value x_76332 = c[2]; Value y_76333 = c[3]; Value t172456 = c[4]; if (t172456.undef()) t172456 = listed({Value(255.0), Value(74.0), Value(61.0)}); Value col_76334 = t172456; Value t172457 = c[5]; if (t172457.undef()) t172457 = Value(2.6); Value per_76335 = t172457; Value t172458 = c[6]; if (t172458.undef()) t172458 = Value(0.0); Value off3_76336 = t172458; 
double on__76337 = ((Jmod((num(add(get(K_76330, NM(123), SITE(114521)), off3_76336)) / num(per_76335)), 1.0) < 0.18) ? 1.0 : 0.12);
(void)({ const Value t172459[] = {K_76330, P14_76331, x_76332, y_76333, col_76334, Value(on__76337)}; call(G.c4_2919, undefined, t172459, uint32_t(6)); });
return undefined;
}
// footprints 93426
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K_76604 = c[0]; Value q2_76605 = c[1]; Value T4_76606 = c[2]; 
const Value t173208 = K_76604; needObject(t173208); Value c2_76607 = get(t173208, NM(128), SITE(114965)); Value ink_76608 = ({ const Value t173209 = K_76604; ({ const Value t173210[] = {G.BLACK19_2891, Value((0.34 + (0.2 * num(get(get(K_76604, NM(171), SITE(114966)), NM(263), SITE(114967))))))}; invoke(t173209, NM(233), SITE(114968), t173210, uint32_t(2)); }); }); Value rim4_76609 = ({ const Value t173211 = K_76604; ({ const Value t173212[] = {G.WHITE22_2890, Value((0.1 + (0.1 * num(get(get(K_76604, NM(171), SITE(114969)), NM(263), SITE(114970))))))}; invoke(t173211, NM(233), SITE(114971), t173212, uint32_t(2)); }); });
{ double e_76610 = 0.0;
for (; (e_76610 < 17.0); (e_76610 = (e_76610 + 1.0))) {
{
double X_76611 = ({ double t173215 = ({ double t173214 = (num(get(q2_76605, NM(77), SITE(114972))) - 8.0); (t173214 + (e_76610 * 1.12)); }); (t173215 + (truthy(double(i32(e_76610) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_76612 = ({ Value t173217 = ({ Value t173216 = get(q2_76605, NM(108), SITE(114973)); add(t173216, Value((truthy(double(i32(e_76610) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t173217, Value((0.12 * std::sin((e_76610 * 0.7))))); }); Value y_76613 = ({ const Value t173218 = K_76604; ({ const Value t173219[] = {({ const Value t173220 = get(K_76604, NM(119), SITE(114974)); ({ const Value t173221[] = {Value(X_76611)}; invoke(t173220, NM(40), SITE(114975), t173221, uint32_t(1)); }); }), z_76612}; invoke(t173218, NM(297), SITE(114976), t173219, uint32_t(2)); }); }); double m3_76614 = ({ Value t173222 = get(K_76604, NM(181), SITE(114977)); (num(t173222) / num(add(z_76612, get(K_76604, NM(285), SITE(114978))))); }); Value x_76615 = ({ const Value t173223 = K_76604; ({ const Value t173224[] = {Value(X_76611), z_76612}; invoke(t173223, NM(296), SITE(114979), t173224, uint32_t(2)); }); }); double L3_76616 = (0.36 * m3_76614); double h4_76617 = Jmax(1.0, ((0.15 * m3_76614) * 0.42));
(void)({ const Value t173225 = rim4_76609; set(c2_76607, NM(25), t173225, SITE(114980)); t173225; });
(void)({ const Value t173226 = c2_76607; invoke(t173226, NM(159), SITE(114981), nullptr, uint32_t(0)); });
(void)({ const Value t173227 = c2_76607; ({ const Value t173228[] = {x_76615, add(y_76613, Value((h4_76617 * 0.28))), Value((L3_76616 * 0.54)), Value((h4_76617 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t173227, NM(160), SITE(114982), t173228, uint32_t(7)); }); });
(void)({ const Value t173229 = c2_76607; invoke(t173229, NM(161), SITE(114983), nullptr, uint32_t(0)); });
(void)({ const Value t173230 = ink_76608; set(c2_76607, NM(25), t173230, SITE(114984)); t173230; });
(void)({ const Value t173231 = c2_76607; invoke(t173231, NM(159), SITE(114985), nullptr, uint32_t(0)); });
(void)({ const Value t173232 = c2_76607; ({ const Value t173233[] = {add(x_76615, Value((L3_76616 * 0.14))), y_76613, Value((L3_76616 * 0.36)), Value((h4_76617 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t173232, NM(160), SITE(114986), t173233, uint32_t(7)); }); });
(void)({ const Value t173234 = c2_76607; invoke(t173234, NM(161), SITE(114987), nullptr, uint32_t(0)); });
(void)({ const Value t173235 = c2_76607; invoke(t173235, NM(159), SITE(114988), nullptr, uint32_t(0)); });
(void)({ const Value t173236 = c2_76607; ({ const Value t173237[] = {Value((num(x_76615) - (L3_76616 * 0.32))), y_76613, Value((L3_76616 * 0.18)), Value((h4_76617 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t173236, NM(160), SITE(114989), t173237, uint32_t(7)); }); });
(void)({ const Value t173238 = c2_76607; invoke(t173238, NM(161), SITE(114990), nullptr, uint32_t(0)); });
if ((L3_76616 > 13.0)) {
{
(void)({ const Value t173239 = rim4_76609; set(c2_76607, NM(158), t173239, SITE(114991)); t173239; });
(void)({ const double t173240 = Jmax(0.6, (L3_76616 * 0.03)); set(c2_76607, NM(162), Value(t173240), SITE(114992)); t173240; });
(void)({ const Value t173241 = c2_76607; invoke(t173241, NM(159), SITE(114993), nullptr, uint32_t(0)); });
{ double r_76618 = (-1.0);
for (; (r_76618 < 4.0); (r_76618 = (r_76618 + 1.0))) {
{
Value u_76619 = add(x_76615, Value((L3_76616 * (0.02 + (r_76618 * 0.1)))));
(void)({ const Value t173243 = c2_76607; ({ const Value t173244[] = {u_76619, Value((num(y_76613) - (h4_76617 * 0.34)))}; invoke(t173243, NM(166), SITE(114994), t173244, uint32_t(2)); }); });
(void)({ const Value t173245 = c2_76607; ({ const Value t173246[] = {u_76619, add(y_76613, Value((h4_76617 * 0.34)))}; invoke(t173245, NM(165), SITE(114995), t173246, uint32_t(2)); }); });
}
} }
(void)({ const Value t173247 = c2_76607; invoke(t173247, NM(163), SITE(114996), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t173248 = q2_76605; ({ const Value t173249[] = {Value(1.0)}; invoke(t173248, NM(126), SITE(114997), t173249, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t173250[] = {K_76604, add(get(q2_76605, NM(77), SITE(114998)), Value(12.0)), get(q2_76605, NM(108), SITE(114999)), made(SHAPE(1288), {Value(1.0), (less(({ const Value t173251 = q2_76605; ({ const Value t173252[] = {Value(2.0)}; invoke(t173251, NM(126), SITE(115000), t173252, uint32_t(1)); }); }), Value(0.5), 0) ? TX(959) : ({ 0.0; undefined; }))})}; call(G.who_2910, undefined, t173250, uint32_t(4)); });
}
(void)({ T4_76606; undefined; });
return undefined;
}
// townhouse2 95534
Value w12815(const Call& c) { Globals& G = *now_; (void)c;     Value l_77429 = restArgs(c, 0); 
return ({ Arr* t174642 = array(3); t174642->push(TX(8563)); t174642->push(G.townhouse__6496); spread(t174642, l_77429); const Value t174642r = call(G.whole_3023, undefined, t174642->a, uint32_t(t174642->n)); keep(t174642); t174642r; });
}
// surf 97928
Value w12932(const Call& c) { Globals& G = *now_; (void)c;     Value K_78295 = c[0]; Value P14_78296 = c[1]; Value a2_78297 = c[2]; Value b_78298 = c[3]; 
Value col_78299 = ({ const Value t177020 = K_78295; ({ const Value t177021[] = {({ const Value t177022 = K_78295; ({ const Value t177023[] = {get(get(K_78295, NM(171), SITE(116880)), NM(274), SITE(116881)), G.WHITE23_2945, Value(0.6)}; invoke(t177022, NM(234), SITE(116882), t177023, uint32_t(3)); }); }), Value(0.6)}; invoke(t177020, NM(233), SITE(116883), t177021, uint32_t(2)); }); }); double n3_78300 = 7.0;
{ double e_78301 = 0.0;
for (; (e_78301 < n3_78300); (e_78301 = (e_78301 + 1.0))) {
{
double u_78302 = (0.5 + (0.5 * std::sin(({ double t177025 = (num(get(K_78295, NM(123), SITE(116884))) * 0.7); (t177025 + (e_78301 * 1.7)); })))); Value x02_78303 = ({ const Value t177026[] = {a2_78297, b_78298, Value((({ double t177028 = e_78301; (t177028 + (0.3 * num(({ const Value t177027[] = {Value(e_78301), Value(3.0)}; call(G.hash_226, undefined, t177027, uint32_t(2)); })))); }) / n3_78300))}; call(G.mix3_223, undefined, t177026, uint32_t(3)); }); Value x12_78304 = add(x02_78303, Value(({ double t177030 = ((num(b_78298) - num(a2_78297)) / n3_78300); (t177030 * (0.5 + (0.4 * num(({ const Value t177029[] = {Value(e_78301), Value(5.0)}; call(G.hash_226, undefined, t177029, uint32_t(2)); }))))); })));
(void)({ const Value t177031 = P14_78296; ({ const Value t177032[] = {listed({listed({x02_78303, Value((-0.5))}), listed({({ const Value t177033[] = {x02_78303, x12_78304, Value(0.5)}; call(G.mix3_223, undefined, t177033, uint32_t(3)); }), Value((0.05 + ((0.7 * u_78302) * num(({ const Value t177034[] = {Value(e_78301), Value(7.0)}; call(G.hash_226, undefined, t177034, uint32_t(2)); }))))), x12_78304, Value((-0.5))}), listed({({ const Value t177035[] = {x02_78303, x12_78304, Value(0.5)}; call(G.mix3_223, undefined, t177035, uint32_t(3)); }), Value((-0.3)), x02_78303, Value((-0.5))})}), col_78299, Value(false)}; invoke(t177031, NM(481), SITE(116885), t177032, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 100227
Value w13141(const Call& c) { Globals& G = *now_; (void)c;     Value e_79415 = c[0]; 
return ({ const Value t179873 = ({ const Value t179871[] = {e_79415}; call(G.night8_3153, undefined, t179871, uint32_t(1)); }); !truthy(t179873) ? t179873 : Value(!truthy(({ const Value t179872[] = {e_79415}; call(G.white_3156, undefined, t179872, uint32_t(1)); }))); });
}
// function 101440
Value w13226(const Call& c) { (void)c;   const Value G16_79760 = c.fn->held_()[0]; const Value F6_79755 = c.fn->held_()[1];  Value q2_79784 = c[0]; Value i_79785 = c[1]; 
return ({ double t180548 = Jmax(num(q2_79784), num(element(G16_79760, i_79785))); add(Value(t180548), get(F6_79755, NM(635), SITE(118996))); });
}
// tent 102968
Value w13316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80313 = c[0]; Value d_80314 = c[1]; Value w_80315 = c[2]; Value c2_80316 = c[3]; Value t181267 = c[4]; if (t181267.undef()) t181267 = Value(3.0); Value deep4_80317 = t181267; 
(void)({ const Value t181268 = self; ({ const Value t181269[] = {X_80313, d_80314}; invoke(t181268, NM(53), SITE(119461), t181269, uint32_t(2)); }); });
for (Walk t181270(listed({add(X_80313, Value(0.05)), Value((num(add(X_80313, w_80315)) - 0.05))})); t181270.next();) { Value q2_80318 = t181270.now();
for (Walk t181271(listed({d_80314, add(d_80314, deep4_80317)})); t181271.next();) { Value e_80319 = t181271.now();
(void)({ const Value t181272 = self; ({ const Value t181273[] = {q2_80318, e_80319, Value(0.0), Value(2.15), Value(0.05), get(G.C2_3308, NM(1699), SITE(119462))}; invoke(t181272, NM(460), SITE(119463), t181273, uint32_t(6)); }); });
}
}
(void)({ const Value t181274 = self; ({ const Value t181275[] = {Value((num(X_80313) - 0.1)), add(add(X_80313, w_80315), Value(0.1)), Value((num(d_80314) - 0.1)), add(d_80314, Value((num(deep4_80317) / 2.0))), Value(2.15), Value(2.95), c2_80316}; invoke(t181274, NM(418), SITE(119464), t181275, uint32_t(7)); }); });
(void)({ const Value t181276 = self; ({ const Value t181277[] = {Value((num(X_80313) - 0.1)), add(add(X_80313, w_80315), Value(0.1)), add(add(d_80314, deep4_80317), Value(0.1)), add(d_80314, Value((num(deep4_80317) / 2.0))), Value(2.15), Value(2.95), ({ const Value t181278[] = {c2_80316, Value(0.8)}; call(G.dim6_3307, undefined, t181278, uint32_t(2)); })}; invoke(t181276, NM(418), SITE(119465), t181277, uint32_t(7)); }); });
(void)({ const Value t181279 = self; ({ const Value t181280[] = {Value((num(X_80313) - 0.1)), add(add(X_80313, w_80315), Value(0.1)), Value(1.95), Value(2.16), Value((num(d_80314) - 0.1)), ({ const Value t181281[] = {c2_80316, Value(0.88)}; call(G.dim6_3307, undefined, t181281, uint32_t(2)); })}; invoke(t181279, NM(341), SITE(119466), t181280, uint32_t(6)); }); });
for (Walk t181282(listed({Value((num(X_80313) - 0.1)), add(add(X_80313, w_80315), Value(0.1))})); t181282.next();) { Value q2_80320 = t181282.now();
(void)({ const Value t181283 = self; ({ const Value t181284[] = {listed({listed({q2_80320, Value(2.15), Value((num(d_80314) - 0.1))}), listed({q2_80320, Value(2.15), add(add(d_80314, deep4_80317), Value(0.1))}), listed({q2_80320, Value(2.95), add(d_80314, Value((num(deep4_80317) / 2.0)))}), listed({q2_80320, Value(2.95), add(d_80314, Value((num(deep4_80317) / 2.0)))})}), ({ const Value t181285[] = {c2_80316, Value(0.7)}; call(G.dim6_3307, undefined, t181285, uint32_t(2)); })}; invoke(t181283, NM(644), SITE(119467), t181284, uint32_t(2)); }); });
}
return undefined;
}
// function 103633
Value w13390(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80777 = c.fn->held_()[0]; const Value bam_80782 = c.fn->held_()[1];  Value X_80862 = c[0]; Value i_80863 = c[1]; Value h4_80864 = c[2]; 
(void)({ double t182342 = (1.15 + (0.35 * num(call(h4_80864, undefined, nullptr, uint32_t(0))))); f13379(X_80862, 0.2, t182342, (0.1 * (num(({ const Value t182341[] = {Value(1.0)}; call(h4_80864, undefined, t182341, uint32_t(1)); })) - 0.5)), K_80777, bam_80782); });
Value E2_80865 = add(X_80862, Value(2.3));
for (Walk t182343(listed({Value(0.42), Value(0.86)})); t182343.next();) { Value y_80866 = t182343.now();
{
(void)({ const Value t182344 = K_80777; ({ const Value t182345[] = {Value((num(X_80862) - 0.15)), add(y_80866, Value((0.08 * (num(({ const Value t182346[] = {Value(2.0), y_80866}; call(h4_80864, undefined, t182346, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_80865, Value(0.12)), add(y_80866, Value((0.1 * (num(({ const Value t182347[] = {Value(3.0), y_80866}; call(h4_80864, undefined, t182347, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t182348[] = {bam_80782, Value((0.84 + (0.2 * num(({ const Value t182349[] = {Value(4.0), y_80866}; call(h4_80864, undefined, t182349, uint32_t(2)); })))))}; call(G.dim6_3307, undefined, t182348, uint32_t(2)); })}; invoke(t182344, NM(576), SITE(119935), t182345, uint32_t(8)); }); });
}
}
if (less(({ const Value t182350[] = {Value(5.0)}; call(h4_80864, undefined, t182350, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t182351 = K_80777; ({ const Value t182352[] = {X_80862, Value(0.1), Value(0.13), E2_80865, Value(0.82), Value(0.13), Value(0.05), ({ const Value t182353[] = {bam_80782, Value(0.8)}; call(G.dim6_3307, undefined, t182353, uint32_t(2)); })}; invoke(t182351, NM(576), SITE(119936), t182352, uint32_t(8)); }); });
}
for (Walk t182354(listed({Value(0.42), Value(0.86)})); t182354.next();) { Value y_80867 = t182354.now();
(void)({ const Value t182355 = K_80777; ({ const Value t182356[] = {Value((num(X_80862) - 0.06)), add(X_80862, Value(0.07)), Value((num(y_80867) - 0.04)), add(y_80867, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t182355, NM(341), SITE(119937), t182356, uint32_t(6)); }); });
}
if (less(({ const Value t182357[] = {Value(6.0)}; call(h4_80864, undefined, t182357, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t182358 = K_80777; ({ const Value t182359[] = {listed({listed({add(X_80862, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_80862, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_80862, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_80862, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t182360 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t182360, Jmod(num(i_80863), 3.0)); })}; invoke(t182358, NM(644), SITE(119938), t182359, uint32_t(2)); }); });
}
return undefined;
}
// people9 104284
Value f13440(Value a2_81137, double w_81138, double d_81139, double y_81140, Value k2_81141, Value h4_81082, Value near13_81070, Value K_81068) { if (missing(k2_81141)) k2_81141 = Value(0.8); 
{ Value q2_81142 = add(a2_81137, Value(0.5));
for (; ({ Value t183451 = q2_81142; less(t183451, Value((num(add(a2_81137, Value(w_81138))) - 0.4)), 0); }); (void)(q2_81142 = add(q2_81142, Value(0.72)))) {
if (({ Value t183453 = ({ const Value t183452[] = {Value(Jround((num(q2_81142) * 10.0)))}; call(h4_81082, undefined, t183452, uint32_t(1)); }); less(t183453, Value((num(k2_81141) * num(near13_81070))), 0); })) {
(void)({ const Value t183454 = K_81068; ({ const Value t183455[] = {q2_81142, Value((d_81139 + 0.25)), Value(y_81140), Value((less(({ const Value t183456[] = {Value(Jround((num(q2_81142) * 10.0))), Value(1.0)}; call(h4_81082, undefined, t183456, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : 0.0))}; invoke(t183454, NM(1659), SITE(120490), t183455, uint32_t(4)); }); });
}
} }
return undefined;
}
// build 104500
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value K_81195 = c[0]; Value X_81196 = c[1]; Value near13_81197 = c[2]; Value s2_81198 = c[3]; 
Value n3_81199 = get(K_81195, NM(115), SITE(120612)); Value shell5_81200 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_81197, Value(0.3), 1)) {
{
(void)({ const Value t183640 = K_81195; ({ const Value t183641[] = {add(X_81196, Value(12.0)), Value(3.0)}; invoke(t183640, NM(53), SITE(120613), t183641, uint32_t(2)); }); });
(void)({ const Value t183642 = K_81195; ({ const Value t183643[] = {Value((num(X_81196) - 4.0)), add(X_81196, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_81200}; invoke(t183642, NM(82), SITE(120614), t183643, uint32_t(7)); }); });
(void)({ const Value t183644 = K_81195; ({ const Value t183645[] = {Value((num(X_81196) - 4.0)), add(X_81196, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t183644, NM(341), SITE(120615), t183645, uint32_t(6)); }); });
(void)({ const Value t183646 = K_81195; ({ const Value t183647[] = {Value((num(X_81196) - 4.0)), add(X_81196, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t183646, NM(341), SITE(120616), t183647, uint32_t(6)); }); });
(void)({ const Value t183648 = K_81195; ({ const Value t183649[] = {Value((num(X_81196) - 4.0)), add(X_81196, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3308, NM(906), SITE(120617)), Value(2.0)}; invoke(t183648, NM(341), SITE(120618), t183649, uint32_t(7)); }); });
(void)({ const Value t183650 = K_81195; ({ const Value t183651[] = {Value((num(X_81196) - 4.0)), add(X_81196, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t183652[] = {shell5_81200, Value(1.05)}; call(G.dim6_3307, undefined, t183652, uint32_t(2)); })}; invoke(t183650, NM(418), SITE(120619), t183651, uint32_t(7)); }); });
(void)({ const Value t183653 = K_81195; ({ const Value t183654[] = {Value((num(X_81196) - 4.0)), add(X_81196, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t183655[] = {shell5_81200, Value(0.82)}; call(G.dim6_3307, undefined, t183655, uint32_t(2)); })}; invoke(t183653, NM(418), SITE(120620), t183654, uint32_t(7)); }); });
(void)({ const Value t183656 = K_81195; ({ const Value t183657[] = {Value((num(X_81196) - 4.0)), add(X_81196, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_81200}; invoke(t183656, NM(341), SITE(120621), t183657, uint32_t(6)); }); });
(void)({ const Value t183658 = near13_81197; set(K_81195, NM(524), t183658, SITE(120622)); t183658; });
{ double r_81201 = 0.0;
for (; (r_81201 < 2.0); (r_81201 = (r_81201 + 1.0))) {
(void)({ const Value t183660 = K_81195; ({ const Value t183661[] = {Value((num(X_81196) - 3.6)), add(X_81196, Value(29.6)), Value((5.6 - (r_81201 * 1.4))), Value((1.75 - (r_81201 * 0.45)))}; invoke(t183660, NM(3104), SITE(120623), t183661, uint32_t(4)); }); });
} }
(void)({ const double t183662 = 1.0; set(K_81195, NM(524), Value(t183662), SITE(120624)); t183662; });
{ double i_81202 = 0.0;
for (; (i_81202 < 9.0); (i_81202 = (i_81202 + 1.0))) {
{
double a2_81203 = ({ double t183664 = (num(X_81196) - 4.0); (t183664 + (i_81202 * 4.25)); });
(void)({ const Value t183665 = K_81195; ({ const Value t183666[] = {Value((a2_81203 - 0.1)), Value((a2_81203 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_81200}; invoke(t183665, NM(82), SITE(120625), t183666, uint32_t(7)); }); });
}
} }
(void)({ const Value t183667 = get(K_81195, NM(258), SITE(120626)); ({ const Value t183668[] = {made(SHAPE(1942), {add(X_81196, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t183667, NM(2), SITE(120627), t183668, uint32_t(1)); }); });
}
} else {
if (({ double t183669 = Jmod((Jmod(num(n3_81199), 4.0) + 4.0), 4.0); (t183669 == (less(s2_81198, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t183670 = K_81195; ({ const Value t183671[] = {add(X_81196, Value(8.0)), Value(14.0)}; invoke(t183670, NM(53), SITE(120628), t183671, uint32_t(2)); }); });
(void)({ const Value t183672 = K_81195; ({ const Value t183673[] = {add(X_81196, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_81200}; invoke(t183672, NM(460), SITE(120629), t183673, uint32_t(6)); }); });
{ double i_81204 = 0.0;
for (; (i_81204 < 6.0); (i_81204 = (i_81204 + 1.0))) {
{
double t_81205 = (((i_81204 / 6.0) * M_PI) * 2.0); double u_81206 = (t_81205 + (M_PI / 3.0));
(void)({ const Value t183675 = K_81195; ({ const Value t183676[] = {listed({listed({add(add(X_81196, Value(8.0)), Value((3.0 * std::cos(t_81205)))), Value((5.0 + (3.0 * std::sin(t_81205)))), Value((13.0 - 0.4))}), listed({add(add(X_81196, Value(8.0)), Value((3.0 * std::cos(u_81206)))), Value((5.0 + (3.0 * std::sin(u_81206)))), Value((13.0 - 0.4))}), listed({add(X_81196, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_81196, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t183677[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_81204)))}; call(G.dim6_3307, undefined, t183677, uint32_t(2)); })}; invoke(t183675, NM(644), SITE(120630), t183676, uint32_t(2)); }); });
}
} }
(void)({ const Value t183678 = K_81195; ({ const Value t183679[] = {add(X_81196, Value(8.0)), Value(5.0), Value(13.8), add(X_81196, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3308, NM(1699), SITE(120631))}; invoke(t183678, NM(576), SITE(120632), t183679, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_81199), 4.0) == 2.0)) {
{
{ double i_81207 = 0.0;
for (; (i_81207 < 3.0); (i_81207 = (i_81207 + 1.0))) {
{
(void)({ const Value t183681 = K_81195; ({ const Value t183682[] = {({ Value t183683 = add(X_81196, Value(4.0)); add(t183683, Value((i_81207 * 7.0))); }), Value(13.0)}; invoke(t183681, NM(53), SITE(120633), t183682, uint32_t(2)); }); });
(void)({ const Value t183684 = K_81195; ({ const Value t183685[] = {({ Value t183686 = add(X_81196, Value(4.0)); add(t183686, Value((i_81207 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3308, NM(1699), SITE(120634))}; invoke(t183684, NM(460), SITE(120635), t183685, uint32_t(6)); }); });
(void)({ const Value t183687 = K_81195; ({ const Value t183688[] = {({ Value t183689 = add(X_81196, Value(1.2)); add(t183689, Value((i_81207 * 7.0))); }), ({ Value t183690 = add(X_81196, Value(6.8)); add(t183690, Value((i_81207 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t183687, NM(418), SITE(120636), t183688, uint32_t(7)); }); });
{ double j_81208 = 1.0;
for (; (j_81208 < 4.0); (j_81208 = (j_81208 + 1.0))) {
(void)({ const Value t183692 = K_81195; ({ const Value t183693[] = {({ Value t183695 = ({ Value t183694 = add(X_81196, Value(1.2)); add(t183694, Value((i_81207 * 7.0))); }); add(t183695, Value((j_81208 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t183697 = ({ Value t183696 = add(X_81196, Value(1.24)); add(t183696, Value((i_81207 * 7.0))); }); add(t183697, Value((j_81208 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t183692, NM(576), SITE(120637), t183693, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_81199), 2.0) == 0.0)) {
(void)({ const Value t183698 = K_81195; ({ const Value t183699[] = {Value((num(X_81196) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(570), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t183698, NM(894), SITE(120638), t183699, uint32_t(4)); }); });
}
return undefined;
}
// function 105462
Value w13475(const Call& c) { (void)c;     const Value t183867 = listOf(c[0]); Value a2_81324 = element(t183867, 0.0); Value b_81325 = element(t183867, 1.0); Value c2_81326 = element(t183867, 2.0); Value d_81327 = element(t183867, 3.0); 
return listed({a2_81324, b_81325, c2_81326, d_81327, b_81325});
}
// function 106010
Value w13579(const Call& c) { (void)c;     Value f3_81793 = c[0]; 
return add(get(f3_81793, NM(1678), SITE(121384)), Value(0.8));
}
// function 106505
Value w13720(const Call& c) { (void)c;   const Value h4_82505 = c.fn->held_()[0];  Value s2_82514 = c[0]; 
return Value((less(s2_82514, add(get(h4_82505, NM(95), SITE(121896)), Value(8.0)), 1) && less(s2_82514, Value((num(get(h4_82505, NM(96), SITE(121897))) - 8.0)), 0)));
}
// chute 108359
Value w13851(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_6651;
}
// word2 108385
Value w13866(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83114 = c[0]; Value help_83115 = c[1]; Value bike2_83116 = c[2]; Value foot8_83117 = c[3]; 
Value b_83118 = ({ const Value t186601[] = {pos_83114}; call(G.beams2_3452, undefined, t186601, uint32_t(1)); });
if (less(pos_83114, Value(G.ASTRAY_3451), 1)) {
return listed({TX(8787), TX(4967)});
}
if (truthy(get(b_83118, NM(479), SITE(122734)))) {
return listed({glue({(equal(help_83115, Value(2.0)) ? glue({({ const Value t186602 = G.U_21; ({ const Value t186603[] = {TX(2440), pos_83114, Value(1.0)}; invoke(t186602, NM(77), SITE(122735), t186603, uint32_t(3)); }); }), TX(2441)}) : TX(8788)), TX(8789), (truthy(bike2_83116) ? TX(8790) : (truthy(foot8_83117) ? TX(8791) : TX(6655)))}), TX(4967)});
}
if (truthy(get(b_83118, NM(1493), SITE(122736)))) {
return null;
}
if (truthy(get(b_83118, NM(1737), SITE(122737)))) {
return listed({TX(8792), TX(2)});
}
return listed({(equal(help_83115, Value(2.0)) ? glue({TX(8793), ({ const Value t186604 = G.U_21; ({ const Value t186605[] = {TX(2440), Value((-num(pos_83114))), Value(1.0)}; invoke(t186604, NM(77), SITE(122738), t186605, uint32_t(3)); }); })}) : (equal(help_83115, Value(1.0)) ? TX(8794) : TX(8795))), TX(2)});
}
// stands5 109203
Value w13904(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_83299 = c[0]; Value side7_83300 = c[1]; Value t187137 = c[2]; if (t187137.undef()) t187137 = Value(object()); Value o_83301 = t187137; 
return ({ Obj* t187138 = object(6); copyInto(t187138, q2_83299); t187138->put(NM(83), ({ Value t187139 = get(self, NM(53), SITE(123059)); add(t187139, element(get(q2_83299, NM(77), SITE(123060)), 0.0)); })); t187138->put(NM(112), (less(side7_83300, Value(0.0), 1) ? ({ double t187140 = G.ER_3491; add(Value(t187140), element(get(q2_83299, NM(77), SITE(123061)), 1.0)); }) : Value(({ double t187141 = G.EL_3490; (t187141 - num(element(get(q2_83299, NM(77), SITE(123062)), 1.0))); })))); t187138->put(NM(918), Value((-num(side7_83300)))); copyInto(t187138, o_83301); t187138->put(NM(49), ({ const Value t187142 = get(q2_83299, NM(49), SITE(123063)); !t187142.none() ? t187142 : get(o_83301, NM(49), SITE(123064)); })); Value{t187138}; });
}
// near11 109384
Value w13909(const Call& c) { (void)c;     Value w_83315 = c[0]; Value X_83316 = c[1]; 
return Value((less(X_83316, Value((num(get(get(w_83315, NM(92), SITE(123094)), NM(77), SITE(123095))) - 420.0)), 1) && less(X_83316, add(({ Value t187180 = get(get(w_83315, NM(92), SITE(123096)), NM(77), SITE(123097)); add(t187180, get(get(w_83315, NM(92), SITE(123098)), NM(75), SITE(123099))); }), Value(500.0)), 0)));
}
// nevada 110180
Value w13927(const Call& c) { (void)c;     Value K_83371 = c[0]; Value n3_83372 = c[1]; Value z_83373 = c[2]; 
return f2573(K_83371, z_83373);
}
// one8 110694
Value f13981(Value R3_83624, Value m3_83625, Value side7_83615, Value w_83616, Value X_83612, Value z_83613, Value h4_83614, Box* k_83622) { Globals& G = *now_; 
Value F6_83626 = get(R3_83624, NM(655), SITE(123641));
if ((!truthy(F6_83626) || less(m3_83625, Value(0.01), 0))) {
return undefined;
}
double S37_83627 = ((num(side7_83615) * 40.0) + 760.0); Value g_83628 = ({ const Value t187796[] = {get(w_83616, NM(106), SITE(123642)), Value((S37_83627 + 10.0)), Value(({ double t187797 = (num(X_83612) / (90.0 + (num(z_83613) * 0.22))); (t187797 + (num(z_83613) / 700.0)); }))}; call(G.noise_227, undefined, t187796, uint32_t(3)); }); double lo_83629 = ({ Value t187804 = ({ Value t187800 = element(F6_83626, 0.0); add(t187800, Value((46.0 * num(({ const Value t187798[] = {get(w_83616, NM(106), SITE(123643)), Value((S37_83627 + 14.0)), Value(({ double t187799 = (num(X_83612) / 90.0); (t187799 + (num(z_83613) / 160.0)); }))}; call(G.noise_227, undefined, t187798, uint32_t(3)); }))))); }); Jmax(num(t187804), num(({ Value t187803 = add(({ const Value t187801 = w_83616; ({ const Value t187802[] = {X_83612}; invoke(t187801, NM(40), SITE(123644), t187802, uint32_t(1)); }); }), Value(10.0)); add(t187803, Value((50.0 * num(g_83628)))); }))); }); Value hi_83630 = ({ Value t187806 = element(F6_83626, 1.0); add(t187806, Value((110.0 * num(({ const Value t187805[] = {get(w_83616, NM(106), SITE(123645)), Value(S37_83627), Value((num(X_83612) / 220.0))}; call(G.noise_227, undefined, t187805, uint32_t(3)); }))))); });
(void)(k_83622->v = ({ Value t187812 = k_83622->v; add(t187812, Value(({ double t187811 = ({ double t187809 = (num(m3_83625) * num(({ const Value t187807[] = {h4_83614, Value(lo_83629), Value((lo_83629 + 9.0))}; call(G.ease_225, undefined, t187807, uint32_t(3)); }))); (t187809 * (1.0 - num(({ const Value t187808[] = {h4_83614, Value((num(hi_83630) - 30.0)), add(hi_83630, Value(10.0))}; call(G.ease_225, undefined, t187808, uint32_t(3)); })))); }); (t187811 * (1.0 - num(({ const Value t187810[] = {g_83628, Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t187810, uint32_t(3)); })))); }))); }));
return undefined;
}
// function 110720
Value w13988(const Call& c) { (void)c;     Value i_83692 = c[0]; 
return Value(equal(get(i_83692, NM(56), SITE(124045)), TX(47)));
}
// up 111226
Value w14104(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84162 = c.fn->held_()[0];  Value X_84168 = c[0]; 
return ({ const Value t189007[] = {Value((16.0 - std::fabs((num(X_84168) - num(s2_84162))))), Value(0.0), Value(7.0)}; call(G.ease_225, undefined, t189007, uint32_t(3)); });
}
// o 111237
Value w14107(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to_84172 = c.fn->held_()[0]; const Value side7_84155 = c.fn->held_()[1];  Value p_84183 = c[0]; 
double u_84184 = 0.0;
for (Walk t189012(to_84172); t189012.next();) { Value i_84185 = t189012.now();
(void)(u_84184 = ({ double t189018 = u_84184; Jmax(t189018, (1.0 - num(({ const Value t189013[] = {Value((({ Value t189017 = get(p_84183, NM(77), SITE(124751)); less(t189017, get(i_84185, NM(77), SITE(124752)), 0); }) ? ({ Value t189014 = get(i_84185, NM(77), SITE(124745)); (num(t189014) - num(get(p_84183, NM(77), SITE(124746)))); }) : (({ Value t189016 = get(p_84183, NM(77), SITE(124749)); less(t189016, get(i_84185, NM(75), SITE(124750)), 1); }) ? ({ Value t189015 = get(p_84183, NM(77), SITE(124747)); (num(t189015) - num(get(i_84185, NM(75), SITE(124748)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_225, undefined, t189013, uint32_t(3)); })))); }));
}
return Value((num(side7_84155) * num(({ Value t189025 = (less(side7_84155, Value(0.0), 0) ? get(p_84183, NM(1665), SITE(124753)) : get(p_84183, NM(1678), SITE(124754))); add(t189025, ({ const Value t189019[] = {({ const Value t189020[] = {({ const Value t189022 = p_84183; Value t189021 = get(t189022, NM(554), SITE(124755)); if (!truthy(t189021)) { t189021 = ({ const Value t189023 = get(self, NM(4), SITE(124757)); ({ const Value t189024[] = {get(p_84183, NM(77), SITE(124758))}; invoke(t189023, NM(116), SITE(124759), t189024, uint32_t(1)); }); }); set(t189022, NM(554), t189021, SITE(124756)); } t189021; }), side7_84155}; call(G.railOff_983, undefined, t189020, uint32_t(2)); }), Value(0.24), Value(u_84184)}; call(G.mix3_223, undefined, t189019, uint32_t(3)); })); }))));
}
// function 111250
Value w14111(const Call& c) { (void)c;   Box* X_84194 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84196 = c[0]; 
return ({ const Value t189039 = ({ const Value t189037 = get(q2_84196, NM(926), SITE(124768)); !truthy(t189037) ? t189037 : Value(({ Value t189036 = add(X_84194->v, Value(2.6)); less(t189036, get(q2_84196, NM(95), SITE(124769)), 1); })); }); !truthy(t189039) ? t189039 : Value(({ double t189038 = (num(X_84194->v) - 0.9); less(Value(t189038), get(q2_84196, NM(96), SITE(124770)), 0); })); });
}
// free4 111399
Value w14139(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value w_84427 = c.fn->held_()[0]; const Value tun_84423 = c.fn->held_()[1]; const Value bri_84424 = c.fn->held_()[2];  Value X_84440 = c[0]; Value r_84441 = c[1]; 
return Value(((!truthy(({ const Value t189467 = get(self, NM(325), SITE(125160)); !truthy(t189467) ? t189467 : ({ const Value t189466 = ({ const Value t189463[] = {w_84427, X_84440}; call(G.domeAt_2666, undefined, t189463, uint32_t(2)); }); truthy(t189466) ? t189466 : lengthOf(({ const Value t189464 = get(self, NM(325), SITE(125161)); ({ const Value t189465[] = {Value((num(X_84440) - num(r_84441))), add(X_84440, r_84441)}; invoke(t189464, NM(2274), SITE(125162), t189465, uint32_t(2)); }); }), SITE(125163)); }); })) && !truthy(({ const Value t189468 = tun_84423; ({ const Value t189469[] = {Value(function(w14140, "", 1, {X_84440, r_84441}, 2))}; invoke(t189468, NM(55), SITE(125164), t189469, uint32_t(1)); }); }))) && !truthy(({ const Value t189470 = bri_84424; ({ const Value t189471[] = {Value(function(w14141, "", 1, {X_84440, r_84441}, 2))}; invoke(t189470, NM(55), SITE(125165), t189471, uint32_t(1)); }); }))));
}
// function 111614
Value w14172(const Call& c) { (void)c;   const Value w_84532 = c.fn->held_()[0]; const Value X2_84578 = c.fn->held_()[1]; const Value H7_84581 = c.fn->held_()[2];  Value x_84586 = c[0]; 
return Value((num(({ const Value t189976 = w_84532; ({ const Value t189977[] = {add(X2_84578, x_84586)}; invoke(t189976, NM(40), SITE(125841), t189977, uint32_t(1)); }); })) - num(H7_84581)));
}
// throws 111929
Value w14204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84876 = c[0]; Value put6_84877 = c[1]; Value half5_84878 = c[2]; Value lean5_84879 = c[3]; Value deep4_84880 = c[4]; Value u_84881 = c[5]; 
Value c2_84882 = get(i_84876, NM(1729), SITE(126260)); Value T4_84883 = ({ Value t190341; t190341 = ({ const Value t190342 = get(c2_84882, NM(341), SITE(126261)); if (t190342.none()) goto L190340; get(t190342, NM(404), SITE(126262)); }); L190340: t190341; });
if (truthy(({ const bool t190343 = !truthy(T4_84883); t190343 ? Value(t190343) : get(self, NM(325), SITE(126263)); }))) {
return undefined;
}
Value V3_84884 = Value(array()); Value h4_84885 = get(T4_84883, NM(182), SITE(126264)); double n3_84886 = std::ceil((num(half5_84878) / 10.0)); double low9_84887 = Jmax(0.0, num(get(c2_84882, NM(224), SITE(126265)))); double v0_84888 = (less(get(c2_84882, NM(224), SITE(126269)), Value(0.0), 0) ? ({ Value t190345 = get(c2_84882, NM(225), SITE(126266)); (num(t190345) / ({ Value t190344 = get(c2_84882, NM(225), SITE(126267)); (num(t190344) - num(get(c2_84882, NM(224), SITE(126268)))); })); }) : 1.0);
{ double e_84891 = 0.0;
for (; (e_84891 < n3_84886); (e_84891 = (e_84891 + 1.0))) {
{
double a3_84892 = ({ double t190348 = (-num(half5_84878)); (t190348 + (({ double t190347 = (2.0 * num(half5_84878)); (t190347 * e_84891); }) / n3_84886)); }); double b_84893 = (a3_84892 + ((2.0 * num(half5_84878)) / n3_84886));
if ((less(({ const Value t190349[] = {Value(a3_84892)}; call(u_84881, undefined, t190349, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t190350[] = {Value(b_84893)}; call(u_84881, undefined, t190350, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t190351(listed({listed({Value(a3_84892), Value(v0_84888)}), listed({Value(b_84893), Value(v0_84888)}), listed({Value(b_84893), Value(0.0)}), listed({Value(a3_84892), Value(v0_84888)}), listed({Value(b_84893), Value(0.0)}), listed({Value(a3_84892), Value(0.0)})})); t190351.next();) { const Value t190352 = listOf(t190351.now()); Value x_84894 = element(t190352, 0.0); Value v_84895 = element(t190352, 1.0);
(void)({ const Value t190353 = V3_84884; ({ Arr* t190354 = array(6); spread(t190354, ({ const Value t190355[] = {x_84894, Value(0.0)}; call(put6_84877, undefined, t190355, uint32_t(2)); })); t190354->push(({ const Value t190356[] = {x_84894}; call(u_84881, undefined, t190356, uint32_t(1)); })); t190354->push(v_84895); t190354->push(Value(0.0)); t190354->push((truthy(v_84895) ? Value(low9_84887) : get(c2_84882, NM(225), SITE(126270)))); spread(t190354, lean5_84879); const Value t190354r = invoke(t190353, NM(2), SITE(126271), t190354->a, uint32_t(t190354->n)); keep(t190354); t190354r; }); });
}
}
} }
for (Walk t190357(get(T4_84883, NM(344), SITE(126272))); t190357.next();) { const Value t190358 = listOf(t190357.now()); Value m3_84896 = element(t190358, 0.0); Value H6_84897 = element(t190358, 1.0);
{
if (less(Value(std::fabs(num(m3_84896))), half5_84878, 1)) {
continue;
}
Value q2_84898 = ({ const Value t190359[] = {m3_84896, Value(0.0)}; call(put6_84877, undefined, t190359, uint32_t(2)); }); double a3_84899 = ({ Value t190360 = get(c2_84882, NM(222), SITE(126273)); Jmax(num(t190360), (num(m3_84896) - 3.0)); }); double b_84900 = ({ Value t190361 = get(c2_84882, NM(223), SITE(126274)); Jmin(num(t190361), num(add(m3_84896, Value(3.0)))); }); double vt_84901 = Jmax(0.0, ({ double t190363 = ((num(get(c2_84882, NM(225), SITE(126275))) - num(H6_84897)) - 1.0); (t190363 / ({ Value t190362 = get(c2_84882, NM(225), SITE(126276)); (num(t190362) - num(get(c2_84882, NM(224), SITE(126277)))); })); })); double ht_84902 = ({ Value t190365 = get(c2_84882, NM(225), SITE(126278)); (num(t190365) - (vt_84901 * ({ Value t190364 = get(c2_84882, NM(225), SITE(126279)); (num(t190364) - num(get(c2_84882, NM(224), SITE(126280)))); }))); });
for (Walk t190366(listed({listed({Value(a3_84899), Value(1.0)}), listed({Value(b_84900), Value(1.0)}), listed({Value(b_84900), Value(0.0)}), listed({Value(a3_84899), Value(1.0)}), listed({Value(b_84900), Value(0.0)}), listed({Value(a3_84899), Value(0.0)})})); t190366.next();) { const Value t190367 = listOf(t190366.now()); Value x_84903 = element(t190367, 0.0); Value v_84904 = element(t190367, 1.0);
(void)({ const Value t190368 = V3_84884; ({ Arr* t190369 = array(6); spread(t190369, q2_84898); t190369->push(({ const Value t190370[] = {x_84903}; call(u_84881, undefined, t190370, uint32_t(1)); })); t190369->push(Value((truthy(v_84904) ? v0_84888 : vt_84901))); t190369->push(Value((num(x_84903) - num(m3_84896)))); t190369->push(Value((truthy(v_84904) ? low9_84887 : ht_84902))); spread(t190369, lean5_84879); const Value t190369r = invoke(t190368, NM(2), SITE(126281), t190369->a, uint32_t(t190369->n)); keep(t190369); t190369r; }); });
}
}
}

double a2_84890 = 0.0;
{ double e_84911 = 1.0;
for (; ({ double t190372 = e_84911; less(Value(t190372), lengthOf(h4_84885, SITE(126282)), 2); }); (e_84911 = (e_84911 + 1.0))) {
{
if (((({ double t190373 = e_84911; less(Value(t190373), lengthOf(h4_84885, SITE(126283)), 0); }) && (std::fabs(({ Value t190374 = element(h4_84885, e_84911); (num(t190374) - num(element(h4_84885, a2_84890))); })) < 0.5)) && (({ double t190375 = e_84911; (t190375 - a2_84890); }) < 12.0))) {
continue;
}
double m0_84912 = ({ double t190378 = (-num(half5_84878)); Jmax(t190378, num(({ Value t190377 = get(T4_84883, NM(222), SITE(126284)); add(t190377, Value(({ double t190376 = a2_84890; (t190376 * num(get(T4_84883, NM(397), SITE(126285)))); }))); }))); }); double m1_84913 = Jmin(num(half5_84878), num(({ Value t190380 = get(T4_84883, NM(222), SITE(126286)); add(t190380, Value(({ double t190379 = e_84911; (t190379 * num(get(T4_84883, NM(397), SITE(126287)))); }))); }))); Value H6_84914 = element(h4_84885, a2_84890);
if ((less(H6_84914, Value(2.4), 1) && (m1_84913 > m0_84912))) {
{
(void)({ Value t190383 = ({ const Value t190381[] = {Value(m0_84912), Value(0.0)}; call(put6_84877, undefined, t190381, uint32_t(2)); }); f14205(t190383, ({ const Value t190382[] = {Value(m1_84913), Value(0.0)}; call(put6_84877, undefined, t190382, uint32_t(2)); }), H6_84914, H6_84914, V3_84884, lean5_84879); });
for (Walk t190384(listed({listed({Value(m0_84912), element(h4_84885, (a2_84890 - 1.0))}), listed({Value(m1_84913), element(h4_84885, e_84911)})})); t190384.next();) { const Value t190385 = listOf(t190384.now()); Value m3_84915 = element(t190385, 0.0); Value near13_84916 = element(t190385, 1.0);
if (!less(near13_84916, Value((num(H6_84914) - 1.5)), 1)) {
(void)({ Value t190388 = ({ const Value t190386[] = {m3_84915, Value(0.0)}; call(put6_84877, undefined, t190386, uint32_t(2)); }); f14205(t190388, ({ const Value t190387[] = {m3_84915, deep4_84880}; call(put6_84877, undefined, t190387, uint32_t(2)); }), H6_84914, H6_84914, V3_84884, lean5_84879); });
}
}
}
}
(void)(a2_84890 = e_84911);
}
} }
if (truthy(lengthOf(V3_84884, SITE(126288)))) {
(void)({ const Value t190392 = ({ const Value t190389 = get(self, NM(312), SITE(126289)); ({ const Value t190390[] = {TX(1354), ({ const Value t190391[] = {V3_84884}; construct(global(NM(510), SITE(126290)), t190391, uint32_t(1)); })}; invoke(t190389, NM(1733), SITE(126291), t190390, uint32_t(2)); }); }); set(i_84876, NM(1035), t190392, SITE(126292)); t190392; });
}
return undefined;
}
// got 112304
Value w14241(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_85143 = c[0]; Value q2_85144 = c[1]; 
if (equal(n3_85143, get(self, NM(2710), SITE(126887)))) {
{
(void)({ const Value t190926 = q2_85144; set(self, NM(1631), t190926, SITE(126888)); t190926; });
(void)({ const double t190927 = 0.0; set(self, NM(1380), Value(t190927), SITE(126889)); t190927; });
}
}
return undefined;
}
// drive 112412
Value w14248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85172 = c[0]; Value a2_85173 = c[1]; Value dt_85174 = c[2]; 
(void)({ const Value t191077 = s2_85172; set(self, NM(53), t191077, SITE(127054)); t191077; });
(void)({ const Value t191078 = a2_85173; set(self, NM(80), t191078, SITE(127055)); t191078; });
Value F6_85175 = get(self, NM(3215), SITE(127056));
if (!truthy(F6_85175)) {
return undefined;
}
double k_85176 = Jmin(1.0, (num(dt_85174) / 25.0)); double k4_85177 = Jmin(1.0, (num(dt_85174) / 4.0)); double vz_85178 = (num(({ const Value t191082 = ({ Value t191080; t191080 = ({ const Value t191081 = get(self, NM(1256), SITE(127057)); if (t191081.none()) goto L191079; element(t191081, 1.0); }); L191079: t191080; }); truthy(t191082) ? t191082 : Value(0.0); })) * num(dt_85174));
for (Walk t191083(F6_85175); t191083.next();) { const Value t191084 = listOf(t191083.now()); Value id_85179 = element(t191084, 0.0); Value e_85180 = element(t191084, 1.0);
{
(void)({ const Value t191085 = e_85180; const Value t191087 = get(t191085, NM(221), SITE(127058)); const Value t191088 = add(t191087, Value(({ double t191089 = (num(s2_85172) - num(get(e_85180, NM(77), SITE(127059)))); (t191089 / num(get(e_85180, NM(168), SITE(127060)))); }))); set(t191085, NM(221), t191088, SITE(127061)); t191088; });
(void)({ const Value t191091 = ({ const Value t191090[] = {get(e_85180, NM(221), SITE(127062))}; call(G.lifeOf_3598, undefined, t191090, uint32_t(1)); }); set(e_85180, NM(873), t191091, SITE(127063)); t191091; });
(void)({ const Value t191092 = self; ({ const Value t191093[] = {e_85180, Value((num(s2_85172) - num(get(e_85180, NM(77), SITE(127064))))), dt_85174, a2_85173}; invoke(t191092, NM(2504), SITE(127065), t191093, uint32_t(4)); }); });
if (truthy(vz_85178)) {
{
(void)({ const Value t191094 = self; ({ const Value t191095[] = {e_85180, Value(vz_85178), Value(0.0), a2_85173}; invoke(t191094, NM(2504), SITE(127066), t191095, uint32_t(4)); }); });
(void)({ const Value t191096 = s2_85172; set(e_85180, NM(77), t191096, SITE(127067)); t191096; });
}
}
(void)({ const Value t191097 = e_85180; const Value t191099 = get(t191097, NM(1385), SITE(127068)); const Value t191100 = add(t191099, Value((num(get(e_85180, NM(926), SITE(127069))) * k_85176))); set(t191097, NM(1385), t191100, SITE(127070)); t191100; });
(void)({ const Value t191101 = e_85180; const Value t191103 = get(t191101, NM(926), SITE(127071)); const double t191104 = (num(t191103) - (num(get(e_85180, NM(926), SITE(127072))) * k_85176)); set(t191101, NM(926), Value(t191104), SITE(127073)); t191104; });
(void)({ const Value t191105 = e_85180; const Value t191107 = get(t191105, NM(108), SITE(127074)); const Value t191108 = add(t191107, Value((num(get(e_85180, NM(533), SITE(127075))) * k_85176))); set(t191105, NM(108), t191108, SITE(127076)); t191108; });
(void)({ const Value t191109 = e_85180; const Value t191111 = get(t191109, NM(533), SITE(127077)); const double t191112 = (num(t191111) - (num(get(e_85180, NM(533), SITE(127078))) * k_85176)); set(t191109, NM(533), Value(t191112), SITE(127079)); t191112; });
(void)({ const Value t191113 = e_85180; const Value t191115 = get(t191113, NM(4), SITE(127080)); const Value t191116 = add(t191115, Value((({ Value t191117 = get(e_85180, NM(3229), SITE(127081)); (num(t191117) - num(get(e_85180, NM(4), SITE(127082)))); }) * k4_85177))); set(t191113, NM(4), t191116, SITE(127083)); t191116; });
(void)({ const Value t191118 = e_85180; const Value t191120 = get(t191118, NM(182), SITE(127084)); const Value t191121 = add(t191120, Value((({ Value t191122 = get(e_85180, NM(2920), SITE(127085)); (num(t191122) - num(get(e_85180, NM(182), SITE(127086)))); }) * k4_85177))); set(t191118, NM(182), t191121, SITE(127087)); t191121; });
(void)({ const Value t191123 = e_85180; const Value t191125 = get(t191123, NM(1198), SITE(127088)); const Value t191126 = add(t191125, Value((({ Value t191127 = get(e_85180, NM(3230), SITE(127089)); (num(t191127) - num(get(e_85180, NM(1198), SITE(127090)))); }) * k4_85177))); set(t191123, NM(1198), t191126, SITE(127091)); t191126; });
(void)({ const Value t191128 = e_85180; const Value t191130 = get(t191128, NM(112), SITE(127092)); const Value t191131 = add(t191130, Value(({ double t191134 = ((-num(dt_85174)) * 0.16); Jmax(t191134, ({ double t191133 = (num(dt_85174) * 0.16); Jmin(t191133, ({ Value t191132 = get(e_85180, NM(101), SITE(127093)); (num(t191132) - num(get(e_85180, NM(112), SITE(127094)))); })); })); }))); set(t191128, NM(112), t191131, SITE(127095)); t191131; });
if (truthy(({ const Value t191139 = get(e_85180, NM(3228), SITE(127096)); !truthy(t191139) ? t191139 : Value(less(({ const Value t191135 = e_85180; const Value t191137 = get(t191135, NM(235), SITE(127097)); const Value t191138 = add(t191137, Value((num(dt_85174) / 1.8))); set(t191135, NM(235), t191138, SITE(127098)); t191138; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t191140 = get(e_85180, NM(3228), SITE(127099)); set(e_85180, NM(122), t191140, SITE(127100)); t191140; });
(void)({ const Value t191141 = get(e_85180, NM(2198), SITE(127101)); set(e_85180, NM(110), t191141, SITE(127102)); t191141; });
(void)({ const Value t191142 = null; set(e_85180, NM(3228), t191142, SITE(127103)); t191142; });
(void)({ const double t191143 = 0.0; set(e_85180, NM(2198), Value(t191143), SITE(127104)); t191143; });
(void)({ const double t191144 = 0.0; set(e_85180, NM(235), Value(t191144), SITE(127105)); t191144; });
}
}
if (((!truthy(get(e_85180, NM(101), SITE(127106))) && less(get(e_85180, NM(112), SITE(127107)), Value(0.004), 0)) || less(get(e_85180, NM(221), SITE(127108)), Value(1.02), 1))) {
(void)({ const Value t191145 = F6_85175; ({ const Value t191146[] = {id_85179}; invoke(t191145, NM(496), SITE(127109), t191146, uint32_t(1)); }); });
}
}
}
return undefined;
}
// soft8 112702
Value w14294(const Call& c) { Globals& G = *now_; (void)c;     Value t_85382 = c[0]; 
(void)(t_85382 = ({ const Value t191582[] = {t_85382}; call(G.clamp4_222, undefined, t191582, uint32_t(1)); }));
return Value((1.0 - ({ double t191584 = ({ Value t191583 = t_85382; (num(t191583) * num(t_85382)); }); (t191584 * (3.0 - (2.0 * num(t_85382)))); })));
}
// function 115837
Value w14468(const Call& c) { (void)c;   const Value P14_85839 = c.fn->held_()[0];   
for (Walk t193718(listed({Value((-84.0)), Value((-58.0)), Value((-8.0)), Value(20.0), Value(70.0)})); t193718.next();) { Value x_85842 = t193718.now();
(void)f4554(P14_85839, x_85842, Value(186.0), Value(0.9), 0.5);
}
return undefined;
}
// first 116776
Value w14533(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85993 = c[0]; Value back5_85994 = c[1]; 
if (truthy(back5_85994)) {
{
(void)({ const Value t194508 = P14_85993; ({ const Value t194509[] = {({ const Value t194510[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3628, undefined, t194510, uint32_t(5)); }), TX(2562)}; invoke(t194508, NM(181), SITE(128304), t194509, uint32_t(2)); }); });
(void)({ const Value t194511 = P14_85993; ({ const Value t194512[] = {({ const Value t194513[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3628, undefined, t194513, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194511, NM(236), SITE(128305), t194512, uint32_t(4)); }); });
}
}
(void)({ const Value t194514[] = {P14_85993, Value(92.0), Value(118.0)}; call(G.deck3_3712, undefined, t194514, uint32_t(3)); });
(void)({ const Value t194515 = P14_85993; ({ const Value t194516[] = {({ const Value t194517[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3628, undefined, t194517, uint32_t(5)); }), TX(2562)}; invoke(t194515, NM(96), SITE(128306), t194516, uint32_t(2)); }); });
return undefined;
}
// back 117097
Value w14561(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86068 = c[0]; 
(void)({ const Value t194828 = P14_86068; ({ const Value t194829[] = {({ const Value t194830[] = {listed({Value((-114.0)), Value(134.0)}), listed({Value(114.0), Value(134.0)}), listed({Value(122.0), Value(294.0)}), listed({Value((-122.0)), Value(294.0)})}; call(G.pp_3627, undefined, t194830, uint32_t(4)); }), Value(134.0), Value(294.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(1.0), TX(1575), Value(0.06)})})}; invoke(t194828, NM(236), SITE(128407), t194829, uint32_t(4)); }); });
{ double x_86069 = 14.0;
for (; (x_86069 < 116.0); (void)(x_86069 = (x_86069 + 25.0))) {
(void)({ const Value t194832 = P14_86068; ({ const Value t194833[] = {glue({TX(1643), Value(x_86069), TX(9019), ({ const Value t194834[] = {Value((x_86069 * 1.07))}; call(G.N4_3625, undefined, t194834, uint32_t(1)); }), TX(9020)}), Value(3.0), TX(1416), Value(0.8)}; invoke(t194832, NM(1805), SITE(128408), t194833, uint32_t(4)); }); });
(void)({ const Value t194835 = P14_86068; ({ const Value t194836[] = {glue({TX(1643), Value((x_86069 + 1.8)), TX(9019), ({ const Value t194837[] = {Value(((x_86069 * 1.07) + 1.8))}; call(G.N4_3625, undefined, t194837, uint32_t(1)); }), TX(9020)}), Value(0.7), TX(1575), Value(0.35)}; invoke(t194835, NM(1805), SITE(128409), t194836, uint32_t(4)); }); });
} }
(void)({ const Value t194838 = P14_86068; ({ const Value t194839[] = {({ const Value t194840[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3628, undefined, t194840, uint32_t(5)); }), TX(1355)}; invoke(t194838, NM(181), SITE(128410), t194839, uint32_t(2)); }); });
(void)({ const Value t194841 = P14_86068; ({ const Value t194842[] = {({ const Value t194843[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx_3628, undefined, t194843, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t194841, NM(183), SITE(128411), t194842, uint32_t(4)); }); });
(void)({ const Value t194844 = P14_86068; ({ const Value t194845[] = {({ const Value t194846[] = {Value((-46.0)), Value(140.0), Value(46.0), Value(206.0), Value(2.0)}; call(G.bx_3628, undefined, t194846, uint32_t(5)); }), Value(1.0), TX(2505), Value(0.8)}; invoke(t194844, NM(183), SITE(128412), t194845, uint32_t(4)); }); });
(void)f4605(P14_86068, Value(126.0), MISSING);
(void)({ const Value t194847[] = {P14_86068, Value(114.0), Value(131.0), Value(200.0)}; call(G.ustape_3717, undefined, t194847, uint32_t(4)); });
return undefined;
}
// nose 117237
Value w14575(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86101 = c[0]; 
(void)({ Value t195012 = ({ const Value t195011[] = {listed({Value(42.0), Value(60.0), Value(3.0)}), listed({Value(72.0), Value(62.0), Value(5.0)}), listed({Value(77.4), Value(75.0), Value(6.0)}), listed({Value(48.0), Value(74.0), Value(4.0)})}; call(G.pp_3627, undefined, t195011, uint32_t(4)); }); f4565(P14_86101, t195012, Value(60.0), Value(75.0), Value(57.0), Value(67.6), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t195013 = P14_86101; ({ const Value t195014[] = {TX(1857), ({ const Value t195015[] = {listed({Value(72.0), Value(62.0), Value(2.0)}), listed({Value(79.0), Value(65.0), Value(3.0)}), listed({Value(77.6), Value(75.0), Value(3.0)}), listed({Value(73.4), Value(74.4), Value(2.0)})}; call(G.pp_3627, undefined, t195015, uint32_t(4)); })}; invoke(t195013, NM(257), SITE(128462), t195014, uint32_t(2)); }); });
Value d_86102 = ({ const Value t195016[] = {Value(58.0), Value(34.0), Value(67.0), Value(38.0), Value(3.0), Value(0.4), Value(0.8)}; call(G.pan2_3630, undefined, t195016, uint32_t(7)); });
(void)({ const Value t195017[] = {P14_86101, d_86102, Value(58.0), Value(67.0)}; call(G.hole2_3653, undefined, t195017, uint32_t(4)); });
(void)({ const Value t195018[] = {P14_86101, Value(59.0), Value(67.0), Value(2.0), Value(34.0), Value(37.0)}; call(G.slats_3652, undefined, t195018, uint32_t(6)); });
(void)({ const Value t195019[] = {P14_86101, ({ const Value t195020[] = {Value(27.0), Value(40.0), Value(34.0), Value(44.0), Value(3.0)}; call(G.pan2_3630, undefined, t195020, uint32_t(5)); }), Value(27.0), Value(34.0)}; call(G.hole2_3653, undefined, t195019, uint32_t(4)); });
(void)({ const Value t195021 = P14_86101; ({ const Value t195022[] = {({ const Value t195023[] = {Value(24.0), Value(30.0), Value(30.0), Value(40.0), Value(1.0)}; call(G.bx_3628, undefined, t195023, uint32_t(5)); }), TX(2510)}; invoke(t195021, NM(96), SITE(128463), t195022, uint32_t(2)); }); });
(void)({ const Value t195024 = P14_86101; ({ const Value t195025[] = {TX(9028), Value(3.4), TX(2532), Value(1.0)}; invoke(t195024, NM(1805), SITE(128464), t195025, uint32_t(4)); }); });
(void)({ const Value t195026 = P14_86101; ({ const Value t195027[] = {({ const Value t195028[] = {Value((-6.0)), Value(37.0), Value(6.0), Value(47.0), Value(2.0)}; call(G.bx_3628, undefined, t195028, uint32_t(5)); }), TX(2510)}; invoke(t195026, NM(181), SITE(128465), t195027, uint32_t(2)); }); });
(void)({ const Value t195029 = P14_86101; ({ const Value t195030[] = {({ const Value t195031[] = {Value((-24.0)), Value(45.0), Value(24.0), Value(50.0), Value(1.0)}; call(G.bx_3628, undefined, t195031, uint32_t(5)); }), TX(2510)}; invoke(t195029, NM(181), SITE(128466), t195030, uint32_t(2)); }); });
return undefined;
}
// back 118198
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86284 = c[0]; 
(void)({ const Value t196302 = P14_86284; ({ const Value t196303[] = {({ const Value t196304[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3628, undefined, t196304, uint32_t(5)); }), TX(2562), Value(0.8)}; invoke(t196302, NM(181), SITE(128908), t196303, uint32_t(3)); }); });
(void)f4564(P14_86284, TX(46), Value(56.0), 76.0, 10.0, TX(2549), undefined);
(void)f4564(P14_86284, TX(1857), Value(56.0), 56.0, 4.6, TX(2510), undefined);
(void)({ const Value t196305 = P14_86284; ({ const Value t196306[] = {({ const Value t196307[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_3630, undefined, t196307, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t196305, NM(183), SITE(128909), t196306, uint32_t(4)); }); });
(void)({ const Value t196308[] = {P14_86284, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents2_3691, undefined, t196308, uint32_t(6)); });
(void)({ const Value t196309[] = {P14_86284, Value(29.0), Value(42.0), TX(2532), Value(73.0), Value(66.0)}; call(G.bump2_6676, undefined, t196309, uint32_t(6)); });
(void)({ const Value t196310 = P14_86284; ({ const Value t196311[] = {TX(1421), ({ const Value t196312[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx_3628, undefined, t196312, uint32_t(5)); })}; invoke(t196310, NM(257), SITE(128910), t196311, uint32_t(2)); }); });
return undefined;
}
// dust 118395
Value w14650(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86317 = c[0]; Value x02_86318 = c[1]; Value y02_86319 = c[2]; Value x12_86320 = c[3]; Value y12_86321 = c[4]; 
return ({ const Value t196468 = P14_86317; ({ const Value t196469[] = {({ const Value t196470[] = {x02_86318, y02_86319, x12_86320, y12_86321}; call(G.bx_3628, undefined, t196470, uint32_t(4)); }), y02_86319, y12_86321, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t196468, NM(236), SITE(128951), t196469, uint32_t(4)); }); });
}
// back 118547
Value w14664(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86354 = c[0]; 
(void)({ const Value t196638[] = {P14_86354, Value((-128.0)), Value(66.0), Value(128.0), Value(122.0)}; call(G.dust_3750, undefined, t196638, uint32_t(5)); });
(void)({ const Value t196639 = P14_86354; ({ const Value t196640[] = {TX(9137), Value(1.6), TX(1416), Value(0.9)}; invoke(t196639, NM(183), SITE(129005), t196640, uint32_t(4)); }); });
(void)({ const Value t196641[] = {P14_86354, ({ const Value t196642[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0), Value(0.0), Value(1.4)}; call(G.pan2_3630, undefined, t196642, uint32_t(7)); }), Value(232.0), Value(307.0), Value(3.0)}; call(G.one6_3671, undefined, t196641, uint32_t(5)); });
(void)({ const Value t196643[] = {P14_86354, ({ const Value t196644[] = {Value(232.0), Value(88.0), Value(306.0), Value(86.0), Value(14.0)}; call(G.pan2_3630, undefined, t196644, uint32_t(5)); }), Value(function(w14665, "", 0, {P14_86354}, 2))}; call(G.inside9_3635, undefined, t196643, uint32_t(3)); });
(void)({ const Value t196645 = P14_86354; ({ const Value t196646[] = {({ const Value t196647[] = {Value((-84.0)), Value(156.0), Value(84.0), Value(218.0), Value(6.0)}; call(G.bx_3628, undefined, t196647, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.7)}; invoke(t196645, NM(183), SITE(129006), t196646, uint32_t(4)); }); });
(void)({ const Value t196648[] = {P14_86354, Value((-70.0)), Value(70.0), Value(166.0), Value(208.0), Value(6.0)}; call(G.vents2_3691, undefined, t196648, uint32_t(6)); });
(void)({ const Value t196649[] = {P14_86354, TX(46), ({ const Value t196650[] = {Value(108.0), Value(160.0), Value(120.0), Value(214.0), Value(4.0)}; call(G.bx_3628, undefined, t196650, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196649, uint32_t(3)); });
(void)({ const Value t196651[] = {P14_86354, TX(1857), ({ const Value t196652[] = {Value(108.0), Value(152.0), Value(120.0), Value(157.0), Value(2.0)}; call(G.bx_3628, undefined, t196652, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196651, uint32_t(3)); });
(void)({ const Value t196653 = P14_86354; ({ const Value t196654[] = {TX(1421), ({ const Value t196655[] = {Value((-26.0)), Value(316.0), Value(26.0), Value(320.0), Value(1.6)}; call(G.bx_3628, undefined, t196655, uint32_t(5)); })}; invoke(t196653, NM(257), SITE(129007), t196654, uint32_t(2)); }); });
(void)({ const Value t196656[] = {P14_86354, Value(66.0), Value(100.0), TX(2532), Value(125.0), Value(118.0)}; call(G.bump2_6676, undefined, t196656, uint32_t(6)); });
(void)({ const Value t196657 = P14_86354; ({ const Value t196658[] = {TX(2524), ({ const Value t196659[] = {Value(86.0), Value(80.0), Value(106.0), Value(88.0), Value(2.0)}; call(G.bx_3628, undefined, t196659, uint32_t(5)); })}; invoke(t196657, NM(257), SITE(129008), t196658, uint32_t(2)); }); });
(void)({ const Value t196660 = P14_86354; ({ const Value t196661[] = {({ const Value t196662[] = {Value(56.0), Value(40.0), Value(60.0), Value(62.0)}; call(G.bx_3628, undefined, t196662, uint32_t(4)); }), TX(2510)}; invoke(t196660, NM(96), SITE(129009), t196661, uint32_t(2)); }); });
return undefined;
}
// dash 119089
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86479 = c[0]; 
(void)({ const Value t197327 = P14_86479; ({ const Value t197328[] = {({ const Value t197329[] = {TX(9232)}; call(G.s_3757, undefined, t197329, uint32_t(1)); }), TX(2510)}; invoke(t197327, NM(181), SITE(129220), t197328, uint32_t(2)); }); });
(void)({ const Value t197330 = P14_86479; ({ const Value t197331[] = {({ const Value t197332[] = {TX(9233)}; call(G.s_3757, undefined, t197332, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t197330, NM(236), SITE(129221), t197331, uint32_t(4)); }); });
(void)({ const Value t197333 = P14_86479; ({ const Value t197334[] = {({ const Value t197335[] = {TX(9234)}; call(G.s_3757, undefined, t197335, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t197333, NM(181), SITE(129222), t197334, uint32_t(2)); }); });
(void)({ const Value t197336 = P14_86479; ({ const Value t197337[] = {({ const Value t197338[] = {TX(9234)}; call(G.s_3757, undefined, t197338, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t197336, NM(236), SITE(129223), t197337, uint32_t(4)); }); });
(void)({ const Value t197339 = P14_86479; ({ const Value t197340[] = {({ const Value t197341[] = {TX(9235)}; call(G.s_3757, undefined, t197341, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t197339, NM(183), SITE(129224), t197340, uint32_t(4)); }); });
(void)({ const Value t197342 = P14_86479; ({ const Value t197343[] = {({ const Value t197344[] = {TX(9236)}; call(G.s_3757, undefined, t197344, uint32_t(1)); }), TX(2549)}; invoke(t197342, NM(181), SITE(129225), t197343, uint32_t(2)); }); });
for (Walk t197345(listed({Value(28.6), Value(51.8)})); t197345.next();) { Value a2_86481 = t197345.now();
{
(void)({ const Value t197346 = P14_86479; ({ const Value t197347[] = {({ const Value t197348[] = {glue({a2_86481, TX(9237), add(a2_86481, Value(21.8)), TX(9237), add(a2_86481, Value(21.2)), TX(9238), add(a2_86481, Value(1.0)), TX(9239)})}; call(G.s_3757, undefined, t197348, uint32_t(1)); }), TX(1424)}; invoke(t197346, NM(181), SITE(129226), t197347, uint32_t(2)); }); });
{ double y_86482 = (-34.2);
for (; (y_86482 > (-41.0)); (void)(y_86482 = (y_86482 - 2.0))) {
(void)({ const Value t197350 = P14_86479; ({ const Value t197351[] = {glue({TX(1643), add(a2_86481, Value(0.8)), TX(1), Value(y_86482), TX(2502), add(a2_86481, Value(21.0)), TX(1), Value(y_86482)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t197350, NM(183), SITE(129227), t197351, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t197352 = P14_86479; ({ const Value t197353[] = {({ const Value t197354[] = {TX(9240)}; call(G.s_3757, undefined, t197354, uint32_t(1)); }), TX(1424)}; invoke(t197352, NM(181), SITE(129228), t197353, uint32_t(2)); }); });
(void)({ const Value t197355 = P14_86479; ({ const Value t197356[] = {({ const Value t197357[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_3761, undefined, t197357, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t197355, NM(181), SITE(129229), t197356, uint32_t(2)); }); });
(void)({ const Value t197358 = P14_86479; ({ const Value t197359[] = {({ const Value t197360[] = {TX(9241)}; call(G.s_3757, undefined, t197360, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t197358, NM(181), SITE(129230), t197359, uint32_t(2)); }); });
(void)({ const Value t197361 = P14_86479; ({ const Value t197362[] = {({ const Value t197363[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring3_3760, undefined, t197363, uint32_t(3)); }), TX(2549)}; invoke(t197361, NM(181), SITE(129231), t197362, uint32_t(2)); }); });
(void)({ const Value t197364 = P14_86479; ({ const Value t197365[] = {({ const Value t197366[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring3_3760, undefined, t197366, uint32_t(3)); }), TX(1424)}; invoke(t197364, NM(181), SITE(129232), t197365, uint32_t(2)); }); });
for (Walk t197367(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t197367.next();) { Value y_86483 = t197367.now();
(void)({ const Value t197368 = P14_86479; ({ const Value t197369[] = {glue({TX(1643), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_86483, Value(34.0))), 2.0))))), TX(1), y_86483, TX(9242), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_86483, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t197368, NM(183), SITE(129233), t197369, uint32_t(4)); }); });
}
Value F6_86480 = ({ const Value t197370[] = {TX(9243)}; call(G.m_3758, undefined, t197370, uint32_t(1)); });
(void)({ const Value t197371 = P14_86479; ({ const Value t197372[] = {F6_86480, TX(2510)}; invoke(t197371, NM(181), SITE(129234), t197372, uint32_t(2)); }); });
(void)({ const Value t197373 = P14_86479; ({ const Value t197374[] = {F6_86480, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t197373, NM(236), SITE(129235), t197374, uint32_t(4)); }); });
(void)({ const Value t197375 = P14_86479; ({ const Value t197376[] = {F6_86480, Value(0.4), TX(1424), Value(0.6)}; invoke(t197375, NM(183), SITE(129236), t197376, uint32_t(4)); }); });
(void)({ const Value t197377 = P14_86479; ({ const Value t197378[] = {({ const Value t197379[] = {TX(9244)}; call(G.s_3757, undefined, t197379, uint32_t(1)); }), TX(1424)}; invoke(t197377, NM(96), SITE(129237), t197378, uint32_t(2)); }); });
(void)({ const Value t197380 = P14_86479; ({ const Value t197381[] = {({ const Value t197382[] = {TX(9245)}; call(G.s_3757, undefined, t197382, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t197380, NM(181), SITE(129238), t197381, uint32_t(2)); }); });
(void)({ const Value t197383 = P14_86479; ({ const Value t197384[] = {({ const Value t197385[] = {TX(9246)}; call(G.s_3757, undefined, t197385, uint32_t(1)); }), TX(1424)}; invoke(t197383, NM(181), SITE(129239), t197384, uint32_t(2)); }); });
(void)({ const Value t197386 = P14_86479; ({ const Value t197387[] = {({ const Value t197388[] = {TX(9247)}; call(G.s_3757, undefined, t197388, uint32_t(1)); }), TX(1424)}; invoke(t197386, NM(181), SITE(129240), t197387, uint32_t(2)); }); });
(void)({ const Value t197389 = P14_86479; ({ const Value t197390[] = {({ const Value t197391[] = {TX(9248)}; call(G.s_3757, undefined, t197391, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t197389, NM(181), SITE(129241), t197390, uint32_t(2)); }); });
return undefined;
}
// draw 121053
Value w14775(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86963 = c[0]; 
Value R3_86964 = ({ const Value t201379[] = {TX(10040)}; call(G.m_3758, undefined, t201379, uint32_t(1)); });
(void)({ const Value t201380 = P14_86963; ({ const Value t201381[] = {R3_86964, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t201380, NM(183), SITE(130627), t201381, uint32_t(4)); }); });
(void)({ const Value t201382 = P14_86963; ({ const Value t201383[] = {R3_86964, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t201382, NM(183), SITE(130628), t201383, uint32_t(4)); }); });
(void)({ const Value t201384 = P14_86963; ({ const Value t201385[] = {({ const Value t201386[] = {TX(10041)}; call(G.s_3757, undefined, t201386, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t201384, NM(183), SITE(130629), t201385, uint32_t(4)); }); });
(void)({ const Value t201387 = P14_86963; ({ const Value t201388[] = {({ const Value t201389[] = {TX(10042)}; call(G.s_3757, undefined, t201389, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t201387, NM(183), SITE(130630), t201388, uint32_t(4)); }); });
(void)({ const Value t201390 = P14_86963; ({ const Value t201391[] = {({ const Value t201392[] = {TX(10043)}; call(G.s_3757, undefined, t201392, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t201390, NM(183), SITE(130631), t201391, uint32_t(4)); }); });
(void)({ const Value t201393 = P14_86963; ({ const Value t201394[] = {({ const Value t201395[] = {TX(10044)}; call(G.s_3757, undefined, t201395, uint32_t(1)); }), TX(1424)}; invoke(t201393, NM(181), SITE(130632), t201394, uint32_t(2)); }); });
(void)({ const Value t201396 = P14_86963; ({ const Value t201397[] = {({ const Value t201398[] = {TX(10045)}; call(G.s_3757, undefined, t201398, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t201396, NM(1805), SITE(130633), t201397, uint32_t(4)); }); });
(void)({ const Value t201399 = P14_86963; ({ const Value t201400[] = {({ const Value t201401[] = {TX(10046)}; call(G.s_3757, undefined, t201401, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t201399, NM(1805), SITE(130634), t201400, uint32_t(4)); }); });
Value F6_86965 = ({ const Value t201402[] = {TX(10047)}; call(G.s_3757, undefined, t201402, uint32_t(1)); });
(void)({ const Value t201403 = P14_86963; ({ const Value t201404[] = {F6_86965, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t201403, NM(181), SITE(130635), t201404, uint32_t(2)); }); });
(void)({ const Value t201405 = P14_86963; ({ const Value t201406[] = {F6_86965, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(1424), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t201405, NM(236), SITE(130636), t201406, uint32_t(4)); }); });
(void)({ const Value t201407 = P14_86963; ({ const Value t201408[] = {F6_86965, Value(0.3), TX(1424), Value(0.8)}; invoke(t201407, NM(183), SITE(130637), t201408, uint32_t(4)); }); });
(void)({ const Value t201409 = P14_86963; ({ const Value t201410[] = {({ const Value t201411[] = {TX(10048)}; call(G.s_3757, undefined, t201411, uint32_t(1)); }), TX(1424)}; invoke(t201409, NM(96), SITE(130638), t201410, uint32_t(2)); }); });
(void)({ const Value t201412 = P14_86963; ({ const Value t201413[] = {({ const Value t201414[] = {TX(10049)}; call(G.s_3757, undefined, t201414, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t201412, NM(1805), SITE(130639), t201413, uint32_t(4)); }); });
(void)({ const Value t201415 = P14_86963; ({ const Value t201416[] = {({ const Value t201417[] = {TX(10050)}; call(G.s_3757, undefined, t201417, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t201415, NM(96), SITE(130640), t201416, uint32_t(2)); }); });
(void)({ const Value t201418 = P14_86963; ({ const Value t201419[] = {({ const Value t201420[] = {TX(10050)}; call(G.s_3757, undefined, t201420, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t201418, NM(1805), SITE(130641), t201419, uint32_t(4)); }); });
Value A3_86966 = ({ const Value t201421[] = {TX(10051)}; call(G.m_3758, undefined, t201421, uint32_t(1)); });
(void)({ const Value t201422 = P14_86963; ({ const Value t201423[] = {A3_86966, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t201422, NM(181), SITE(130642), t201423, uint32_t(2)); }); });
(void)({ const Value t201424 = P14_86963; ({ const Value t201425[] = {A3_86966, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t201424, NM(236), SITE(130643), t201425, uint32_t(4)); }); });
(void)({ const Value t201426 = P14_86963; ({ const Value t201427[] = {A3_86966, Value(0.35), TX(1424), Value(0.8)}; invoke(t201426, NM(183), SITE(130644), t201427, uint32_t(4)); }); });
(void)({ const Value t201428 = P14_86963; ({ const Value t201429[] = {({ const Value t201430[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring3_3760, undefined, t201430, uint32_t(3)); }), TX(1424)}; invoke(t201428, NM(181), SITE(130645), t201429, uint32_t(2)); }); });
(void)({ const Value t201431 = P14_86963; ({ const Value t201432[] = {({ const Value t201433[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring3_3760, undefined, t201433, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t201431, NM(181), SITE(130646), t201432, uint32_t(2)); }); });
(void)({ const Value t201434 = P14_86963; ({ const Value t201435[] = {({ const Value t201436[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3760, undefined, t201436, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t201434, NM(181), SITE(130647), t201435, uint32_t(2)); }); });
(void)({ const Value t201437 = P14_86963; ({ const Value t201438[] = {({ const Value t201439[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring3_3760, undefined, t201439, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t201437, NM(183), SITE(130648), t201438, uint32_t(4)); }); });
(void)({ const Value t201440 = P14_86963; ({ const Value t201441[] = {({ const Value t201442[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3760, undefined, t201442, uint32_t(3)); }), TX(1424)}; invoke(t201440, NM(181), SITE(130649), t201441, uint32_t(2)); }); });
(void)({ const Value t201443 = P14_86963; ({ const Value t201444[] = {({ const Value t201445[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring3_3760, undefined, t201445, uint32_t(3)); }), Value(0.25), TX(2549), Value(0.7)}; invoke(t201443, NM(183), SITE(130650), t201444, uint32_t(4)); }); });
(void)({ const Value t201446 = P14_86963; ({ const Value t201447[] = {({ const Value t201448[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring3_3760, undefined, t201448, uint32_t(3)); }), TX(1424)}; invoke(t201446, NM(181), SITE(130651), t201447, uint32_t(2)); }); });
(void)({ const Value t201449 = P14_86963; ({ const Value t201450[] = {({ const Value t201451[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring3_3760, undefined, t201451, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t201449, NM(183), SITE(130652), t201450, uint32_t(4)); }); });
(void)({ const Value t201452 = P14_86963; ({ const Value t201453[] = {TX(10052), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t201452, NM(183), SITE(130653), t201453, uint32_t(4)); }); });
(void)({ const Value t201454 = P14_86963; ({ const Value t201455[] = {({ const Value t201456[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box5_3761, undefined, t201456, uint32_t(5)); }), TX(1424)}; invoke(t201454, NM(181), SITE(130654), t201455, uint32_t(2)); }); });
(void)({ const Value t201457 = P14_86963; ({ const Value t201458[] = {TX(10053), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t201457, NM(183), SITE(130655), t201458, uint32_t(4)); }); });
return undefined;
}
// function 121093
Value w14777(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_86967 = c.fn->held_()[0]; const Value f3_86968 = c.fn->held_()[1];  Value s2_86969 = c[0]; 
Value k_86970 = add(n3_86967, s2_86969);
Value v_86971 = ({ const Value t201459 = G.kept12_3776; ({ const Value t201460[] = {k_86970}; invoke(t201459, NM(176), SITE(130656), t201460, uint32_t(1)); }); });
if (({ Value t201461 = v_86971; equal(t201461, ({ 0.0; undefined; })); })) {
(void)({ const Value t201462 = G.kept12_3776; ({ const Value t201463[] = {k_86970, (v_86971 = ({ const Value t201464[] = {s2_86969}; call(f3_86968, undefined, t201464, uint32_t(1)); }))}; invoke(t201462, NM(179), SITE(130657), t201463, uint32_t(2)); }); });
}
return v_86971;
}
// draw 121743
Value w14828(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87252 = c[0]; 
Value c2_87253 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t202786[] = {P14_87252, Value(6.0), Value(23.0)}; call(G.stalks_3796, undefined, t202786, uint32_t(3)); });
for (Walk t202787(listed({Value((-1.0)), Value(1.0)})); t202787.next();) { Value k_87254 = t202787.now();
(void)({ const Value t202788[] = {P14_87252, listed({listed({Value((num(k_87254) * 5.0)), Value(0.6)}), listed({Value((num(k_87254) * 17.0)), Value(2.4)})}), Value(9.6), Value(6.0), c2_87253}; call(G.spoke2_3794, undefined, t202788, uint32_t(5)); });
}
(void)({ const Value t202789[] = {P14_87252, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(10.4), Value(6.4), c2_87253}; call(G.spoke2_3794, undefined, t202789, uint32_t(5)); });
(void)({ const Value t202790[] = {P14_87252, Value(18.2), Value(3.5), c2_87253}; call(G.rim2_3793, undefined, t202790, uint32_t(4)); });
(void)({ const Value t202791 = P14_87252; ({ const Value t202792[] = {({ const Value t202793[] = {Value(0.0), Value(0.0), Value(16.4)}; call(G.ov2_3786, undefined, t202793, uint32_t(3)); }), Value(0.3), listed({Value(222.0), Value(178.0), Value(44.0)}), Value(0.55)}; invoke(t202791, NM(183), SITE(131098), t202792, uint32_t(4)); }); });
(void)({ const Value t202794 = P14_87252; ({ const Value t202795[] = {({ const Value t202796[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3786, undefined, t202796, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t202794, NM(181), SITE(131099), t202795, uint32_t(2)); }); });
(void)({ const Value t202797 = P14_87252; ({ const Value t202798[] = {({ const Value t202799[] = {Value(0.0), Value(0.4), Value(6.0)}; call(G.ov2_3786, undefined, t202799, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202797, NM(183), SITE(131100), t202798, uint32_t(4)); }); });
(void)({ const Value t202800 = P14_87252; ({ const Value t202801[] = {({ const Value t202802[] = {Value(0.0), Value(0.4), Value(5.2)}; call(G.ov2_3786, undefined, t202802, uint32_t(3)); }), Value((-5.0)), Value(5.6), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t202800, NM(236), SITE(131101), t202801, uint32_t(4)); }); });
(void)({ const Value t202803 = P14_87252; ({ const Value t202804[] = {({ const Value t202805[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3786, undefined, t202805, uint32_t(3)); }), listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t202803, NM(181), SITE(131102), t202804, uint32_t(2)); }); });
(void)({ const Value t202806 = P14_87252; ({ const Value t202807[] = {({ const Value t202808[] = {Value(0.0), Value(0.4), Value(2.6)}; call(G.ov2_3786, undefined, t202808, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.8)}; invoke(t202806, NM(183), SITE(131103), t202807, uint32_t(4)); }); });
{ double i_87255 = 0.0;
for (; (i_87255 < 6.0); (i_87255 = (i_87255 + 1.0))) {
{
double a2_87256 = (((i_87255 * M_PI) / 3.0) + 0.5);
(void)({ const Value t202810 = P14_87252; ({ const Value t202811[] = {({ const Value t202812[] = {({ const Value t202813[] = {Value((std::cos(a2_87256) * 7.3))}; call(G.R_3778, undefined, t202813, uint32_t(1)); }), ({ const Value t202814[] = {Value((0.4 + (std::sin(a2_87256) * 5.4)))}; call(G.R_3778, undefined, t202814, uint32_t(1)); }), Value(0.45)}; call(G.ov2_3786, undefined, t202812, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t202810, NM(181), SITE(131104), t202811, uint32_t(2)); }); });
}
} }
return undefined;
}
// draw 124388
Value w14932(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87761 = c[0]; 
(void)({ const Value t207781 = P14_87761; ({ const Value t207782[] = {({ const Value t207783[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_3835, undefined, t207783, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t207781, NM(183), SITE(132850), t207782, uint32_t(4)); }); });
(void)({ const Value t207784 = P14_87761; ({ const Value t207785[] = {({ const Value t207786[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_3835, undefined, t207786, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t207784, NM(183), SITE(132851), t207785, uint32_t(4)); }); });
(void)({ const Value t207787 = P14_87761; ({ const Value t207788[] = {({ const Value t207789[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_3835, undefined, t207789, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t207787, NM(183), SITE(132852), t207788, uint32_t(4)); }); });
for (Walk t207790(listed({Value(10.0), Value(170.0), Value(270.0)})); t207790.next();) { Value a2_87762 = t207790.now();
{
double c2_87763 = std::cos(((num(a2_87762) * M_PI) / 180.0)); double s2_87764 = std::sin(((num(a2_87762) * M_PI) / 180.0));
Value S37_87766 = glue({TX(1643), f14933(Value(3.0), 2.2, c2_87763, s2_87764), TX(2502), f14933(Value(17.8), 2.7, c2_87763, s2_87764), TX(2502), f14933(Value(17.8), (-2.7), c2_87763, s2_87764), TX(2502), f14933(Value(3.0), (-2.2), c2_87763, s2_87764), TX(2503)});
(void)({ const Value t207791 = P14_87761; ({ const Value t207792[] = {S37_87766, TX(2549)}; invoke(t207791, NM(181), SITE(132853), t207792, uint32_t(2)); }); });
(void)({ const Value t207793 = P14_87761; ({ const Value t207794[] = {S37_87766, Value(0.35), TX(2505), Value(0.5)}; invoke(t207793, NM(183), SITE(132854), t207794, uint32_t(4)); }); });
(void)({ const Value t207795 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t207796[] = {Value(function(w14934, "", 1, {P14_87761, Value(c2_87763), Value(s2_87764)}, 2))}; invoke(t207795, NM(21), SITE(132855), t207796, uint32_t(1)); }); });
}
}
(void)({ const Value t207797 = P14_87761; ({ const Value t207798[] = {({ const Value t207799[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3835, undefined, t207799, uint32_t(3)); }), TX(2549)}; invoke(t207797, NM(181), SITE(132856), t207798, uint32_t(2)); }); });
(void)({ const Value t207800 = P14_87761; ({ const Value t207801[] = {({ const Value t207802[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_3835, undefined, t207802, uint32_t(3)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t207800, NM(183), SITE(132857), t207801, uint32_t(4)); }); });
(void)({ const Value t207803 = P14_87761; ({ const Value t207804[] = {({ const Value t207805[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_3835, undefined, t207805, uint32_t(3)); }), TX(1424)}; invoke(t207803, NM(181), SITE(132858), t207804, uint32_t(2)); }); });
(void)({ const Value t207806 = P14_87761; ({ const Value t207807[] = {({ const Value t207808[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_3835, undefined, t207808, uint32_t(3)); }), Value(0.4), TX(2549), Value(0.9)}; invoke(t207806, NM(183), SITE(132859), t207807, uint32_t(4)); }); });
return undefined;
}
// F6 126957
Value f15054(double d_88469) { Globals& G = *now_; 
return ({ const Value t212189[] = {glue({TX(2527), Value((67.4 - d_88469)), TX(12126), Value((67.4 - d_88469)), TX(12127), Value((67.2 - d_88469)), TX(12128), Value((65.4 - d_88469)), TX(12129), Value((65.2 - d_88469)), TX(12130), Value((65.4 - d_88469)), TX(2526), Value((86.0 + d_88469)), TX(1), Value((65.6 - d_88469)), TX(197), Value((88.6 + d_88469)), TX(12131), Value((89.0 + d_88469)), TX(8883), Value((89.2 + d_88469)), TX(12132), Value((89.0 + d_88469)), TX(1), Value((82.6 + d_88469)), TX(197), Value((87.4 + d_88469)), TX(1), Value((83.6 + d_88469)), TX(12133), Value((83.7 + d_88469)), TX(11182), Value((84.3 + d_88469)), TX(9004), Value((84.4 + d_88469)), TX(2557), Value((84.4 + d_88469))})}; call(G.sym_3833, undefined, t212189, uint32_t(1)); });
}
// dash 127290
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88550 = c[0]; 
(void)({ const Value t212729 = P14_88550; ({ const Value t212730[] = {TX(12276), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t212729, NM(181), SITE(134793), t212730, uint32_t(2)); }); });
(void)({ const Value t212731 = P14_88550; ({ const Value t212732[] = {TX(12277), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t212731, NM(236), SITE(134794), t212732, uint32_t(4)); }); });
(void)({ const Value t212733 = P14_88550; ({ const Value t212734[] = {TX(12278), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t212733, NM(236), SITE(134795), t212734, uint32_t(4)); }); });
Value H6_88551 = TX(12279);
(void)({ const Value t212735 = P14_88550; ({ const Value t212736[] = {H6_88551, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t212735, NM(181), SITE(134796), t212736, uint32_t(2)); }); });
(void)({ const Value t212737 = P14_88550; ({ const Value t212738[] = {TX(12280), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t212737, NM(236), SITE(134797), t212738, uint32_t(4)); }); });
(void)({ const Value t212739 = P14_88550; ({ const Value t212740[] = {TX(12281), Value(0.35), TX(1424), Value(0.9)}; invoke(t212739, NM(183), SITE(134798), t212740, uint32_t(4)); }); });
(void)({ const Value t212741 = P14_88550; ({ const Value t212742[] = {TX(12282), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212741, NM(181), SITE(134799), t212742, uint32_t(2)); }); });
for (Walk t212743(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t212743.next();) { const Value t212744 = listOf(t212743.now()); Value x_88554 = element(t212744, 0.0); Value w_88555 = element(t212744, 1.0);
{
(void)({ const Value t212745 = P14_88550; ({ const Value t212746[] = {({ const Value t212747[] = {x_88554, Value((-28.0)), add(w_88555, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_3906, undefined, t212747, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t212745, NM(181), SITE(134800), t212746, uint32_t(2)); }); });
(void)({ const Value t212748 = P14_88550; ({ const Value t212749[] = {({ const Value t212750[] = {x_88554, Value((-28.0)), w_88555, Value(13.4), Value(2.6)}; call(G.oct_3906, undefined, t212750, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t212748, NM(181), SITE(134801), t212749, uint32_t(2)); }); });
(void)({ const Value t212751 = P14_88550; ({ const Value t212752[] = {({ const Value t212753[] = {x_88554, Value((-28.0)), w_88555, Value(13.4), Value(2.6)}; call(G.oct_3906, undefined, t212753, uint32_t(5)); }), Value(0.25), TX(1424), Value(1.0)}; invoke(t212751, NM(183), SITE(134802), t212752, uint32_t(4)); }); });
}
}
(void)({ const Value t212754 = P14_88550; ({ const Value t212755[] = {({ const Value t212756[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t212756, uint32_t(5)); }), TX(1424)}; invoke(t212754, NM(181), SITE(134803), t212755, uint32_t(2)); }); });
(void)({ const Value t212757 = P14_88550; ({ const Value t212758[] = {({ const Value t212759[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t212759, uint32_t(5)); }), TX(1424)}; invoke(t212757, NM(181), SITE(134804), t212758, uint32_t(2)); }); });
for (Walk t212760(listed({Value((-26.0)), Value((-30.6))})); t212760.next();) { Value y_88556 = t212760.now();
{
(void)({ const Value t212761 = P14_88550; ({ const Value t212762[] = {({ const Value t212763[] = {Value((-27.0)), y_88556, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t212763, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t212761, NM(183), SITE(134805), t212762, uint32_t(4)); }); });
(void)({ const Value t212764 = P14_88550; ({ const Value t212765[] = {({ const Value t212766[] = {Value((-27.0)), y_88556, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_3836, undefined, t212766, uint32_t(5)); }), Value((num(y_88556) - 1.2)), add(y_88556, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t212764, NM(236), SITE(134806), t212765, uint32_t(4)); }); });
}
}
(void)({ const Value t212767 = P14_88550; ({ const Value t212768[] = {TX(12283), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t212767, NM(181), SITE(134807), t212768, uint32_t(2)); }); });
(void)({ const Value t212769 = P14_88550; ({ const Value t212770[] = {TX(12284), Value(0.25), TX(2532), Value(0.6)}; invoke(t212769, NM(183), SITE(134808), t212770, uint32_t(4)); }); });
Value O2_88552 = TX(12285);
(void)({ const Value t212771 = P14_88550; ({ const Value t212772[] = {O2_88552, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t212771, NM(181), SITE(134809), t212772, uint32_t(2)); }); });
(void)({ const Value t212773 = P14_88550; ({ const Value t212774[] = {O2_88552, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t212773, NM(183), SITE(134810), t212774, uint32_t(4)); }); });
(void)({ const Value t212775[] = {P14_88550, G.ALFA_3905}; call(G.dark4_3898, undefined, t212775, uint32_t(2)); });
(void)({ const Value t212776 = P14_88550; ({ const Value t212777[] = {({ const Value t212778[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_3835, undefined, t212778, uint32_t(3)); }), TX(1424)}; invoke(t212776, NM(181), SITE(134811), t212777, uint32_t(2)); }); });
{ double i_88557 = 0.0;
for (; (i_88557 < 7.0); (i_88557 = (i_88557 + 1.0))) {
{
double x_88558 = (27.2 + (i_88557 * 2.7)); bool g_88559 = (i_88557 < 3.0);
(void)({ const Value t212780 = P14_88550; ({ const Value t212781[] = {({ const Value t212782[] = {Value(x_88558), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3836, undefined, t212782, uint32_t(5)); }), (g_88559 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t212780, NM(181), SITE(134812), t212781, uint32_t(2)); }); });
if (g_88559) {
{
(void)({ const Value t212783 = P14_88550; ({ const Value t212784[] = {({ const Value t212785[] = {Value(x_88558), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_3836, undefined, t212785, uint32_t(5)); }), (truthy(i_88557) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t212783, NM(181), SITE(134813), t212784, uint32_t(2)); }); });
(void)({ const Value t212786 = P14_88550; ({ const Value t212787[] = {({ const Value t212788[] = {Value(x_88558), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_3836, undefined, t212788, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212786, NM(236), SITE(134814), t212787, uint32_t(4)); }); });
}
} else {
(void)({ const Value t212789 = P14_88550; ({ const Value t212790[] = {({ const Value t212791[] = {Value(x_88558), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3836, undefined, t212791, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t212789, NM(183), SITE(134815), t212790, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t212792 = P14_88550; ({ const Value t212793[] = {TX(12286), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t212792, NM(181), SITE(134816), t212793, uint32_t(2)); }); });
for (Walk t212794(listed({Value(29.0), Value(41.4)})); t212794.next();) { Value x_88560 = t212794.now();
(void)({ const Value t212795[] = {P14_88550, x_88560, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_3862, undefined, t212795, uint32_t(6)); });
}
(void)({ const Value t212796 = P14_88550; ({ const Value t212797[] = {({ const Value t212798[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3836, undefined, t212798, uint32_t(5)); }), TX(1424)}; invoke(t212796, NM(181), SITE(134817), t212797, uint32_t(2)); }); });
(void)({ const Value t212799 = P14_88550; ({ const Value t212800[] = {({ const Value t212801[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3836, undefined, t212801, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t212799, NM(183), SITE(134818), t212800, uint32_t(4)); }); });
(void)({ const Value t212802 = P14_88550; ({ const Value t212803[] = {TX(12287), TX(1424), Value(0.18)}; invoke(t212802, NM(181), SITE(134819), t212803, uint32_t(3)); }); });
for (Walk t212804(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t212804.next();) { const Value t212805 = listOf(t212804.now()); Value x_88561 = element(t212805, 0.0); Value y_88562 = element(t212805, 1.0); Value r_88563 = element(t212805, 2.0);
{
(void)({ const Value t212806 = P14_88550; ({ const Value t212807[] = {({ const Value t212808[] = {x_88561, y_88562, add(r_88563, Value(0.7))}; call(G.ell_3835, undefined, t212808, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t212806, NM(181), SITE(134820), t212807, uint32_t(2)); }); });
(void)({ const Value t212809 = P14_88550; ({ const Value t212810[] = {({ const Value t212811[] = {x_88561, y_88562, r_88563}; call(G.ell_3835, undefined, t212811, uint32_t(3)); }), TX(1424)}; invoke(t212809, NM(181), SITE(134821), t212810, uint32_t(2)); }); });
{ double k_88564 = (-2.0);
for (; (k_88564 < 3.0); (k_88564 = (k_88564 + 1.0))) {
(void)({ const Value t212813 = P14_88550; ({ const Value t212814[] = {glue({TX(1643), Value((num(x_88561) - std::sqrt(({ double t212816 = (num(r_88563) * num(r_88563)); (t212816 - (({ double t212815 = k_88564; (t212815 * k_88564); }) * 1.8)); })))), TX(1), add(y_88562, Value((k_88564 * 1.34))), TX(2502), add(x_88561, Value(std::sqrt(({ double t212818 = (num(r_88563) * num(r_88563)); (t212818 - (({ double t212817 = k_88564; (t212817 * k_88564); }) * 1.8)); })))), TX(1), add(y_88562, Value((k_88564 * 1.34)))}), Value(0.4), TX(2532), Value(0.7)}; invoke(t212813, NM(183), SITE(134822), t212814, uint32_t(4)); }); });
} }
(void)({ const Value t212819 = P14_88550; ({ const Value t212820[] = {({ const Value t212821[] = {x_88561, y_88562, Value(1.0)}; call(G.ell_3835, undefined, t212821, uint32_t(3)); }), TX(2532)}; invoke(t212819, NM(181), SITE(134823), t212820, uint32_t(2)); }); });
}
}
Value G16_88553 = TX(12288);
(void)({ const Value t212822 = P14_88550; ({ const Value t212823[] = {G16_88553, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t212822, NM(236), SITE(134824), t212823, uint32_t(4)); }); });
(void)({ const Value t212824 = P14_88550; ({ const Value t212825[] = {G16_88553, Value(0.4), TX(1424), Value(0.8)}; invoke(t212824, NM(183), SITE(134825), t212825, uint32_t(4)); }); });
(void)({ const Value t212826 = P14_88550; ({ const Value t212827[] = {({ const Value t212828[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_3836, undefined, t212828, uint32_t(5)); }), TX(1424)}; invoke(t212826, NM(181), SITE(134826), t212827, uint32_t(2)); }); });
(void)({ const Value t212829[] = {P14_88550, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_3841, undefined, t212829, uint32_t(5)); });
return undefined;
}
// function 128939
Value w15119(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88960 = c.fn->held_()[0];   
return ({ const Value t215796 = P14_88960; ({ const Value t215797[] = {({ const Value t215798[] = {TX(12860)}; call(G.shut_3784, undefined, t215798, uint32_t(1)); }), Value(83.0), Value(87.0), listed({listed({Value(0.0), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t215796, NM(1806), SITE(135949), t215797, uint32_t(4)); }); });
}
// function 128945
Value w15120(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_88960 = c.fn->held_()[0];   
Value f3_88962 = ({ const Value t215799[] = {TX(12861)}; call(G.shut_3784, undefined, t215799, uint32_t(1)); });
(void)({ const Value t215800 = P14_88960; ({ const Value t215801[] = {f3_88962}; invoke(t215800, NM(96), SITE(135950), t215801, uint32_t(1)); }); });
(void)({ const Value t215802 = P14_88960; ({ const Value t215803[] = {f3_88962, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t215802, NM(1806), SITE(135951), t215803, uint32_t(4)); }); });
return undefined;
}
// function 131568
Value w15349(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_90103 = c[0]; 
(void)({ const Value t220178 = global(NM(2281), SITE(137656)); ({ const Value t220179[] = {TX(13394), get(e_90103, NM(2597), SITE(137657))}; invoke(t220178, NM(36), SITE(137658), t220179, uint32_t(2)); }); });
(void)({ const Value t220180 = self; invoke(t220180, NM(447), SITE(137659), nullptr, uint32_t(0)); });
return undefined;
}
// function 131861
Value w15370(const Call& c) { (void)c;     Value q2_90173 = c[0]; 
return element(q2_90173, 0.0);
}
// function 131955
Value w15394(const Call& c) { Globals& G = *now_; (void)c;   const Value K_90205 = c.fn->held_()[0]; const Value g_90232 = c.fn->held_()[1];   
return f1517(K_90205, ({ Value t220675 = get(g_90232, NM(77), SITE(138111)); (num(t220675) - G.SIGN2_1214); }), g_90232);
}
// function 132071
Value w15409(const Call& c) { (void)c;     Value d_90321 = c[0]; 
return listed({d_90321, Value(false)});
}
// function 133393
Value w15517(const Call& c) { (void)c;   Box* s2_91134 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_91134->v = Value(({ Value t222827 = s2_91134->v; double(i32(num(t222827)) ^ i32(double(int32_t(u32(num(s2_91134->v)) << (u32(13.0) & 31))))); })));
(void)(s2_91134->v = Value(({ Value t222828 = s2_91134->v; double(i32(num(t222828)) ^ i32(double(u32(num(s2_91134->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_91134->v = Value(({ Value t222829 = s2_91134->v; double(i32(num(t222829)) ^ i32(double(int32_t(u32(num(s2_91134->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_91134->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 134021
Value w15573(const Call& c) { (void)c;   const double k__91397 = num(c.fn->held_()[0]); const Value S37_91398 = c.fn->held_()[1]; const Value o_91404 = c.fn->held_()[2];  Value v_91405 = c[0]; Value i_91406 = c[1]; 
return Value(({ double t223432 = (num(v_91405) * (1.0 - (0.6 * k__91397))); (t223432 + ({ double t223431 = (k__91397 * num(element(S37_91398, i_91406))); (t223431 * (0.45 + ((0.55 * num(element(o_91404, i_91406))) / 230.0))); })); }));
}
// front6 134752
Value f15639(Value q2_91853) { 
Value l_91854 = ({ const Value t224908 = ({ Value t224905; t224905 = ({ const Value t224906 = get(get(q2_91853, NM(221), SITE(141821)), NM(359), SITE(141822)); if (t224906.none()) goto L224904; ({ const Value t224907[] = {Value(function(w15640, "", 1, {}, 2))}; invoke(t224906, NM(52), SITE(141823), t224907, uint32_t(1)); }); }); L224904: t224905; }); truthy(t224908) ? t224908 : Value(array()); }); Value low9_91855 = ({ const Value t224911 = ({ const Value t224909 = l_91854; ({ const Value t224910[] = {Value(function(w15641, "", 1, {}, 2))}; invoke(t224909, NM(355), SITE(141824), t224910, uint32_t(1)); }); }); truthy(t224911) ? t224911 : element(l_91854, 0.0); });
return (truthy(low9_91855) ? made(SHAPE(2153), {Value(((std::fabs(num(get(low9_91855, NM(7), SITE(141826)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_91855, NM(7), SITE(141825)))))), get(low9_91855, NM(8), SITE(141827)), Value((num(get(get(q2_91853, NM(221), SITE(141828)), NM(58), SITE(141829))) / 2.0))}) : made(SHAPE(2153), {Value((num(get(get(q2_91853, NM(221), SITE(141830)), NM(4), SITE(141831))) * 0.36)), Value(0.66), Value((num(get(get(q2_91853, NM(221), SITE(141832)), NM(58), SITE(141833))) / 2.0))}));
}
// roll 134990
Value w15681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_92073 = c[0]; Value t225276 = c[1]; if (t225276.undef()) t225276 = Value(4.0); Value h4_92074 = t225276; Value t225277 = c[2]; if (t225277.undef()) t225277 = Value(0.75); Value a2_92075 = t225277; 
(void)({ const Value t225278 = self; ({ const Value t225279[] = {({ const Value t225280 = self; ({ const Value t225281[] = {Value(0.0), h4_92074}; invoke(t225280, NM(1169), SITE(142033), t225281, uint32_t(2)); }); }), listed({listed({Value(0.0), col_92073, Value(0.0)}), listed({Value(0.55), col_92073, Value((num(a2_92075) * 0.35))}), listed({Value(1.0), col_92073, a2_92075})})}; invoke(t225278, NM(236), SITE(142034), t225279, uint32_t(2)); }); });
return undefined;
}
// seatOf 136713
Value w15816(const Call& c) { (void)c;     Value P14_92548 = c[0]; Value i_92549 = c[1]; 
Value h4_92550 = element(made(SHAPE(2178), {listed({Value(31.0), Value((-64.5))}), listed({Value(27.0), Value((-68.0))}), listed({Value(30.0), Value((-72.0))}), listed({Value(26.0), Value((-72.0))})}), i_92549);
if (!truthy(h4_92550)) {
return undefined;
}
const Value t227456 = listOf(h4_92550); Value w_92551 = element(t227456, 0.0); Value y_92552 = element(t227456, 1.0);
(void)({ const Value t227457 = P14_92548; ({ const Value t227458[] = {glue({TX(1643), Value((-num(w_92551))), TX(1), y_92552, TX(2526), Value(((-num(w_92551)) * 0.6)), TX(1), add(y_92552, Value(1.6)), TX(197), Value((num(w_92551) * 0.6)), TX(1), add(y_92552, Value(1.6)), TX(197), w_92551, TX(1), y_92552, TX(2502), add(w_92551, Value(3.0)), TX(13709), Value(((-num(w_92551)) - 3.0)), TX(13710)}), y_92552, Value((num(y_92552) - 14.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(0.18), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(24.0), Value(26.0), Value(28.0)})})})}; invoke(t227457, NM(236), SITE(143149), t227458, uint32_t(4)); }); });
return undefined;
}
// wheelAt 136823
Value w15827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92611 = c[0]; 
Value C5_92612 = get(element(G.ENDS_3971, i_92611), NM(1451), SITE(143263)); Value w_92613 = get(C5_92612, NM(539), SITE(143264));
if (truthy(get(element(G.ENDS_3971, i_92611), NM(637), SITE(143265)))) {
return get(w_92613, NM(8), SITE(143266));
}
Value D9_92614 = ({ const Value t227604[] = {i_92611, C5_92612}; call(G.chief_194, undefined, t227604, uint32_t(2)); });
if (truthy(get(D9_92614, NM(539), SITE(143267)))) {
return Value(({ Value t227607 = get(w_92613, NM(8), SITE(143268)); Jmin(num(t227607), num(({ const Value t227605[] = {i_92611, get(w_92613, NM(7), SITE(143269)), add(get(w_92613, NM(126), SITE(143270)), Value(1.4)), ({ const Value t227606 = get(w_92613, NM(3010), SITE(143271)); truthy(t227606) ? t227606 : Value(1.0); })}; call(G.under_192, undefined, t227605, uint32_t(4)); }))); }));
}
double off3_92615 = std::fabs(({ Value t227608 = get(D9_92614, NM(7), SITE(143272)); (num(t227608) - num(get(w_92613, NM(7), SITE(143273)))); })); double dip2_92616 = ({ Value t227610 = get(w_92613, NM(126), SITE(143274)); (num(t227610) - std::sqrt(Jmax(0.0, (({ Value t227609 = get(w_92613, NM(126), SITE(143275)); (num(t227609) * num(get(w_92613, NM(126), SITE(143276)))); }) - (off3_92615 * off3_92615))))); });
return Value(({ Value t227617 = get(w_92613, NM(8), SITE(143277)); Value t227618 = ({ const Value t227611[] = {i_92611, get(w_92613, NM(7), SITE(143278)), add(get(w_92613, NM(126), SITE(143279)), Value(1.4)), ({ const Value t227612 = get(w_92613, NM(3010), SITE(143280)); truthy(t227612) ? t227612 : Value(1.0); })}; call(G.under_192, undefined, t227611, uint32_t(4)); }); Jmin(Jmin(num(t227617), num(t227618)), num((less(Value(off3_92615), get(w_92613, NM(126), SITE(143286)), 0) ? Value(({ double t227616 = ({ Value t227613 = get(D9_92614, NM(8), SITE(143281)); (num(t227613) - (num(get(D9_92614, NM(126), SITE(143282))) * 1.12)); }); (t227616 + ({ double t227615 = (dip2_92616 - num(get(w_92613, NM(126), SITE(143283)))); (t227615 * num(({ const Value t227614 = get(w_92613, NM(3010), SITE(143284)); truthy(t227614) ? t227614 : Value(1.0); }))); })); })) : get(w_92613, NM(8), SITE(143285))))); }));
}
// step 137414
Value w15872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92817 = c[0]; Value dt_92818 = c[1]; Value wind_92819 = c[2]; 
bool on13_92820 = less(get(t_92817, NM(2322), SITE(143874)), Value(0.0), 1); double want_92821 = (on13_92820 ? ({ double t228220 = (0.75 * num(({ const Value t228218[] = {Value(((num(get(t_92817, NM(3404), SITE(143875))) - 430.0) / 420.0))}; call(G.clamp17_4192, undefined, t228218, uint32_t(1)); }))); (t228220 + (0.25 * num(({ const Value t228219[] = {Value(((num(get(t_92817, NM(2515), SITE(143876))) - 70.0) / 40.0))}; call(G.clamp17_4192, undefined, t228219, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t228221 = self; const Value t228223 = get(t228221, NM(1275), SITE(143877)); const Value t228224 = add(t228223, Value(({ double t228225 = (want_92821 - num(get(self, NM(1275), SITE(143878)))); (t228225 * Jmin(1.0, (num(dt_92818) / (less(Value(want_92821), get(self, NM(1275), SITE(143879)), 1) ? 5.0 : 22.0)))); }))); set(t228221, NM(1275), t228224, SITE(143880)); t228224; });
(void)({ const Value t228226 = self; const Value t228228 = get(t228226, NM(273), SITE(143881)); const Value t228229 = add(t228228, Value(({ double t228230 = (num(wind_92819) - num(get(self, NM(273), SITE(143882)))); (t228230 * Jmin(1.0, (num(dt_92818) * 2.0))); }))); set(t228226, NM(273), t228229, SITE(143883)); t228229; });
(void)({ const Value t228231 = self; const Value t228233 = get(t228231, NM(123), SITE(143884)); const Value t228234 = add(t228233, dt_92818); set(t228231, NM(123), t228234, SITE(143885)); t228234; });
for (Walk t228235(get(self, NM(183), SITE(143886))); t228235.next();) { Value q2_92822 = t228235.now();
(void)({ const Value t228236 = q2_92822; const Value t228238 = get(t228236, NM(1136), SITE(143887)); const Value t228239 = add(t228238, Value((num(dt_92818) * (1.0 + (num(get(self, NM(273), SITE(143888))) * 0.12))))); set(t228236, NM(1136), t228239, SITE(143889)); t228239; });
}
if (truthy(({ const Value t228240 = get(self, NM(183), SITE(143890)); ({ const Value t228241[] = {Value(function(w15873, "", 1, {}, 2))}; invoke(t228240, NM(55), SITE(143891), t228241, uint32_t(1)); }); }))) {
(void)({ const Value t228244 = ({ const Value t228242 = get(self, NM(183), SITE(143892)); ({ const Value t228243[] = {Value(function(w15874, "", 1, {}, 2))}; invoke(t228242, NM(52), SITE(143893), t228243, uint32_t(1)); }); }); set(self, NM(183), t228244, SITE(143894)); t228244; });
}
if (((({ const Value t228245 = self; const Value t228247 = get(t228245, NM(856), SITE(143895)); const double t228248 = (num(t228247) - num(dt_92818)); set(t228245, NM(856), Value(t228248), SITE(143896)); t228248; }) <= 0.0) && less(get(self, NM(1275), SITE(143897)), Value(0.12), 1))) {
{
Value R3_92825 = get(global(NM(14), SITE(143898)), NM(1270), SITE(143899)); Value h4_92826 = get(self, NM(1275), SITE(143900));
if (less(lengthOf(get(self, NM(183), SITE(143901)), SITE(143902)), Value(5.0), 0)) {
(void)({ const Value t228249 = get(self, NM(183), SITE(143903)); ({ const Value t228250[] = {made(SHAPE(2183), {Value(((num(call(R3_92825, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t228252 = (0.13 + ({ double t228251 = (0.22 * num(call(R3_92825, undefined, nullptr, uint32_t(0)))); (t228251 * num(call(R3_92825, undefined, nullptr, uint32_t(0)))); })); (t228252 + (0.06 * num(h4_92826))); })), Value(({ double t228253 = (0.28 + (0.42 * num(call(R3_92825, undefined, nullptr, uint32_t(0))))); (t228253 * (0.6 + (0.5 * num(h4_92826)))); })), Value((0.45 + (0.6 * num(call(R3_92825, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R3_92825, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R3_92825, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t228254 = double(i32(num(add(get(self, NM(115), SITE(143904)), Value(7717.0)))) | i32(0.0)); set(self, NM(115), Value(t228254), SITE(143905)); t228254; }))})}; invoke(t228249, NM(2), SITE(143906), t228250, uint32_t(1)); }); });
}
(void)({ const double t228257 = ({ double t228256 = (0.15 + ({ double t228255 = (0.8 * num(call(R3_92825, undefined, nullptr, uint32_t(0)))); (t228255 * num(call(R3_92825, undefined, nullptr, uint32_t(0)))); })); (t228256 / num(add(Value(0.4), h4_92826))); }); set(self, NM(856), Value(t228257), SITE(143907)); t228257; });
}
}
return undefined;
}
// kneel 137734
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value o_92992 = c[0]; Value u_92993 = c[1]; 
(void)({ const Value t228511[] = {o_92992, Value(0.5), Value(16.0), Value(24.0), TX(13718), TX(180)}; call(G.pose2_4244, undefined, t228511, uint32_t(6)); });
(void)({ const double t228512 = 0.28; put(o_92992, Value(3.0), Value(t228512)); t228512; });
(void)({ const double t228513 = (-0.3); put(o_92992, Value(6.0), Value(t228513)); t228513; });
(void)({ const double t228514 = 0.165; put(o_92992, Value(7.0), Value(t228514)); t228514; });
(void)({ const double t228515 = ((-62.0) * G.D5_4202); put(o_92992, Value(8.0), Value(t228515)); t228515; });
(void)({ const Value t228516 = o_92992; const Value t228517 = Value(11.0); const Value t228518 = element(t228516, t228517); const Value t228519 = add(t228518, Value((0.05 * std::sin((num(u_92993) * 2.2))))); put(t228516, t228517, t228519); t228519; });
return undefined;
}
// kick 137776
Value w15916(const Call& c) { Globals& G = *now_; (void)c;     Value o_93013 = c[0]; Value u_93014 = c[1]; 
(void)({ const Value t228561[] = {o_93013, Value(G.STAND2_4228), Value(0.0), Value(14.0), TX(2111), TX(2111)}; call(G.pose2_4244, undefined, t228561, uint32_t(6)); });
double b_93015 = ({ Value t228564 = ({ const Value t228562[] = {Value((num(u_93014) * 3.4))}; call(G.ease9_4208, undefined, t228562, uint32_t(1)); }); (num(t228564) * (1.0 - num(({ const Value t228563[] = {Value(((num(u_93014) * 6.0) - 2.4))}; call(G.ease9_4208, undefined, t228563, uint32_t(1)); })))); }); double f3_93016 = ({ Value t228567 = ({ const Value t228565[] = {Value(((num(u_93014) * 6.0) - 2.4))}; call(G.ease9_4208, undefined, t228565, uint32_t(1)); }); (num(t228567) * (1.0 - num(({ const Value t228566[] = {Value(((num(u_93014) * 3.0) - 2.0))}; call(G.ease9_4208, undefined, t228566, uint32_t(1)); })))); });
(void)({ const double t228568 = (((6.0 * b_93015) - (9.0 * f3_93016)) * G.D5_4202); put(o_93013, Value(1.0), Value(t228568)); t228568; });
(void)({ const double t228569 = (((-0.34) * b_93015) + (0.5 * f3_93016)); put(o_93013, Value(6.0), Value(t228569)); t228569; });
(void)({ const double t228570 = ((G.AN_4224 + (0.2 * b_93015)) + (0.2 * f3_93016)); put(o_93013, Value(7.0), Value(t228570)); t228570; });
(void)({ const double t228571 = ((((-42.0) * b_93015) + (14.0 * f3_93016)) * G.D5_4202); put(o_93013, Value(8.0), Value(t228571)); t228571; });
(void)({ const double t228572 = (0.05 + (0.22 * f3_93016)); put(o_93013, Value(9.0), Value(t228572)); t228572; });
(void)({ const double t228573 = (0.03 - (0.2 * f3_93016)); put(o_93013, Value(11.0), Value(t228573)); t228573; });
return undefined;
}
// can 137809
Value w15920(const Call& c) { Globals& G = *now_; (void)c;     Value o_93026 = c[0]; Value u_93027 = c[1]; 
(void)({ const Value t228594[] = {o_93026, Value(G.STAND2_4228), Value(3.0), Value(16.0), TX(2111), TX(919)}; call(G.pose2_4244, undefined, t228594, uint32_t(6)); });
(void)({ const Value t228595 = o_93026; const Value t228596 = Value(12.0); const Value t228597 = element(t228595, t228596); const Value t228598 = add(t228597, Value((0.04 * std::sin(((num(u_93027) * G.TAU62_4201) * 2.4))))); put(t228595, t228596, t228598); t228598; });
return undefined;
}
// function 138794
Value w15988(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t229737 = get(self, NM(2408), SITE(144890)); const Value t229739 = get(t229737, NM(3441), SITE(144891)); const double t229740 = (num(t229739) - 0.35); set(t229737, NM(3441), Value(t229740), SITE(144892)); t229740; });
(void)({ const Value t229741 = get(self, NM(2408), SITE(144893)); const Value t229743 = get(t229741, NM(3442), SITE(144894)); const double t229744 = (num(t229743) - 0.3); set(t229741, NM(3442), Value(t229744), SITE(144895)); t229744; });
return undefined;
}
// flames 140211
Value w16066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94033 = c[0]; Value v_94034 = c[1]; 
(void)({ Value t231893 = ({ const Value t231886 = v_94034; ({ const Value t231887[] = {({ Value t231888 = get(self, NM(222), SITE(146810)); add(t231888, get(get(self, NM(128), SITE(146811)), NM(1916), SITE(146812))); })}; invoke(t231886, NM(83), SITE(146813), t231887, uint32_t(1)); }); }); double t231894 = ({ Value t231891 = get(v_94034, NM(8), SITE(146814)); (num(t231891) - ({ double t231890 = ({ double t231889 = (truthy(get(self, NM(1982), SITE(146817))) ? (0.55 - (0.3 * num(get(get(self, NM(1982), SITE(146815)), NM(2895), SITE(146816))))) : 0.62); (t231889 * num(get(get(self, NM(3158), SITE(146818)), NM(428), SITE(146819)))); }); (t231890 * num(get(v_94034, NM(135), SITE(146820)))); })); }); Value t231895 = get(v_94034, NM(135), SITE(146821)); Value t231896 = get(self, NM(1206), SITE(146822)); Value t231897 = get(self, NM(123), SITE(146823)); double t231898 = (num(get(self, NM(273), SITE(146824))) * 0.35); f4126(x_94033, t231893, t231894, t231895, t231896, t231897, t231898, 1.0, ({ const Value t231892 = get(self, NM(167), SITE(146825)); truthy(t231892) ? t231892 : Value(0.0); })); });
return undefined;
}
// P14 140655
Value f16098(double u_94335, double v_94336, double w_94337, Value E12_94338, Value E2_94339, Value E32_94340, double dx_94310, double dy_94311, double dz_94312) { 
return listed({Value(({ double t232639 = ({ double t232638 = (dx_94310 + (num(element(E12_94338, 0.0)) * u_94335)); (t232638 + (num(element(E2_94339, 0.0)) * v_94336)); }); (t232639 + (num(element(E32_94340, 0.0)) * w_94337)); })), Value(({ double t232641 = ({ double t232640 = (dy_94311 + (num(element(E12_94338, 1.0)) * u_94335)); (t232640 + (num(element(E2_94339, 1.0)) * v_94336)); }); (t232641 + (num(element(E32_94340, 1.0)) * w_94337)); })), Value(({ double t232643 = ({ double t232642 = (dz_94312 + (num(element(E12_94338, 2.0)) * u_94335)); (t232642 + (num(element(E2_94339, 2.0)) * v_94336)); }); (t232643 + (num(element(E32_94340, 2.0)) * w_94337)); }))});
}
// lost 140995
Value w16123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_94498 = c[0]; 
(void)({ const Value t232963 = ({ const Value t232961 = ({ const Value t232960 = get(self, NM(1904), SITE(147787)); truthy(t232960) ? t232960 : Value(array()); }); ({ const Value t232962[] = {Value(function(w16124, "", 1, {now4_94498}, 2))}; invoke(t232961, NM(52), SITE(147788), t232962, uint32_t(1)); }); }); set(self, NM(1904), t232963, SITE(147789)); t232963; });
(void)({ const Value t232964 = get(self, NM(1904), SITE(147790)); ({ const Value t232965[] = {now4_94498}; invoke(t232964, NM(2), SITE(147791), t232965, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1904), SITE(147792)), SITE(147793)), Value(2.0), 1)) {
(void)({ const Value t232966 = TX(13771); set(self, NM(2132), t232966, SITE(147794)); t232966; });
}
return undefined;
}
// mine3 141957
Value w16221(const Call& c) { Globals& G = *now_; (void)c;     Value id_94939 = c[0]; Value k_94940 = c[1]; 
return ({ const Value t234439 = ({ const Value t234435 = ({ const Value t234434 = ({ const Value t234431 = k_94940; ({ const Value t234432[] = {({ const Value t234433[] = {id_94939}; call(G.pre_4334, undefined, t234433, uint32_t(1)); })}; invoke(t234431, NM(354), SITE(149304), t234432, uint32_t(1)); }); }); !truthy(t234434) ? t234434 : Value(!equal(k_94940, G.G15_4329)); }); !truthy(t234435) ? t234435 : Value(!equal(k_94940, G.HI_4330)); }); !truthy(t234439) ? t234439 : ({ const Value t234438 = id_94939; truthy(t234438) ? t234438 : Value(!truthy(({ const Value t234436 = regex(TX(13823), ""); ({ const Value t234437[] = {k_94940}; invoke(t234436, NM(210), SITE(149305), t234437, uint32_t(1)); }); }))); }); });
}
// function 142109
Value w16246(const Call& c) { (void)c;     Value c2_94974 = c[0]; 
return glue({TX(13831), ({ const Value t234568 = c2_94974; ({ const Value t234569[] = {Value(0.0)}; invoke(t234568, NM(150), SITE(149413), t234569, uint32_t(1)); }); }), TX(1387)});
}
// again 142374
Value w16288(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t235005 = self; invoke(t235005, NM(84), SITE(149884), nullptr, uint32_t(0)); });
}
// function 142785
Value w16325(const Call& c) { (void)c;     Value p2_95193 = c[0]; 
return get(get(p2_95193, NM(128), SITE(150245)), NM(909), SITE(150246));
}
// function 143558
Value w16405(const Call& c) { (void)c;     Value o_95448 = c[0]; 
return get(o_95448, NM(208), SITE(151305));
}
// function 143738
Value w16436(const Call& c) { Globals& G = *now_; (void)c;     Value e_95517 = c[0]; 
return Value((({ Value t236782 = ({ const double t236779 = ({ Value t236777 = get(e_95517, NM(1620), SITE(151549)); (num(t236777) * double(less(get(e_95517, NM(182), SITE(151550)), Value(1000.0), 0))); }); truthy(t236779) ? Value(t236779) : ({ const Value t236778[] = {e_95517, TX(2022), TX(1875), TX(14003)}; call(G.at12_4391, undefined, t236778, uint32_t(4)); }); }); (num(t236782) * num(({ Value t236781 = ({ Value t236780 = get(e_95517, NM(263), SITE(151551)); add(t236780, get(e_95517, NM(3664), SITE(151552))); }); add(t236781, Value((0.3 * num(get(e_95517, NM(326), SITE(151553)))))); }))); }) * 0.7));
}
// function 143743
Value w16441(const Call& c) { Globals& G = *now_; (void)c;     Value e_95522 = c[0]; 
return Value(({ double t236826 = ({ double t236825 = ({ double t236823 = ({ Value t236820 = ({ const Value t236818[] = {e_95522, TX(14002), TX(14005)}; call(G.at12_4391, undefined, t236818, uint32_t(3)); }); (num(t236820) * num(({ Value t236819 = get(e_95522, NM(326), SITE(151574)); add(t236819, Value((0.7 * num(get(e_95522, NM(3664), SITE(151575)))))); }))); }); (t236823 * num(({ const Value t236821 = e_95522; ({ const Value t236822[] = {Value(105.0), Value(190.0)}; invoke(t236821, NM(395), SITE(151576), t236822, uint32_t(2)); }); }))); }); (t236825 * num(({ const Value t236824[] = {get(e_95522, NM(104), SITE(151577)), Value(8.0), Value(13.0)}; call(G.up3_4389, undefined, t236824, uint32_t(3)); }))); }); (t236826 * (truthy(get(e_95522, NM(1328), SITE(151578))) ? 1.5 : 0.9)); }));
}
// function 144071
Value w16696(const Call& c) { (void)c;     Value e_95785 = c[0]; 
return Value(({ double t238519 = ({ double t238518 = ({ Value t238515 = ({ const Value t238511 = e_95785; ({ const Value t238512[] = {TX(88), TX(7993), TX(1799), TX(182), TX(1903), TX(1746), TX(52)}; invoke(t238511, NM(53), SITE(152386), t238512, uint32_t(7)); }); }); (num(t238515) * (truthy(({ const Value t238513 = e_95785; ({ const Value t238514[] = {TX(1743)}; invoke(t238513, NM(53), SITE(152387), t238514, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t238518 * num(({ const Value t238516 = e_95785; ({ const Value t238517[] = {Value((-3.0)), Value(2.0)}; invoke(t238516, NM(377), SITE(152388), t238517, uint32_t(2)); }); }))); }); (t238519 * (truthy(get(e_95785, NM(3092), SITE(152389))) ? 0.5 : 1.4)); }));
}
// sense 144202
Value w16794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95886 = c[0]; 
const Value t239189 = o_95886; needObject(t239189); Value land_95887 = get(t239189, NM(78), SITE(152790)); Value t239190 = get(t239189, NM(490), SITE(152791)); if (t239190.undef()) t239190 = Value(object()); Value a2_95888 = t239190; Value t239191 = get(t239189, NM(102), SITE(152792)); if (t239191.undef()) t239191 = Value(12.0); Value hour_95889 = t239191; Value t239192 = get(t239189, NM(263), SITE(152793)); if (t239192.undef()) t239192 = Value(160.0); Value day17_95890 = t239192; Value t239193 = get(t239189, NM(395), SITE(152794)); if (t239193.undef()) t239193 = Value(2026.0); Value year_95891 = t239193; Value region2_95892 = (truthy(({ const Value t239198 = get(a2_95888, NM(376), SITE(152796)); !truthy(t239198) ? t239198 : Value(({ Value t239197 = ({ Value t239195; t239195 = ({ const Value t239196 = element(G.TAG_4413, land_95887); if (t239196.none()) goto L239194; element(t239196, get(a2_95888, NM(376), SITE(152797))); }); L239194: t239195; }); !equal(t239197, ({ 0.0; undefined; })); })); })) ? get(a2_95888, NM(376), SITE(152795)) : element(G.HOME5_4414, land_95887)); Value h4_95893 = ({ const Value t239199 = get(a2_95888, NM(40), SITE(152798)); !t239199.none() ? t239199 : Value(300.0); }); Value tags_95894 = ({ const Value t239200[] = {({ const Value t239205 = ({ const Value t239204 = ({ Value t239202; t239202 = ({ const Value t239203 = element(G.TAG_4413, land_95887); if (t239203.none()) goto L239201; element(t239203, region2_95892); }); L239201: t239202; }); truthy(t239204) ? t239204 : TX(2); }); ({ const Value t239206[] = {TX(197)}; invoke(t239205, NM(20), SITE(152799), t239206, uint32_t(1)); }); })}; construct(global(NM(454), SITE(152800)), t239200, uint32_t(1)); });
if ((equal(land_95887, TX(42)) || (equal(region2_95892, TX(175)) && equal(land_95887, TX(35))))) {
{
if (less(h4_95893, Value(1950.0), 1)) {
(void)({ const Value t239207 = tags_95894; ({ const Value t239208[] = {TX(1854)}; invoke(t239207, NM(496), SITE(152801), t239208, uint32_t(1)); }); });
}
if (less(h4_95893, Value(1300.0), 0)) {
(void)({ const Value t239209 = tags_95894; ({ const Value t239210[] = {TX(14007)}; invoke(t239209, NM(496), SITE(152802), t239210, uint32_t(1)); }); });
}
if (less(h4_95893, Value(2300.0), 1)) {
(void)({ const Value t239211 = tags_95894; ({ const Value t239212[] = {TX(1799)}; invoke(t239211, NM(496), SITE(152803), t239212, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t239215 = get(a2_95888, NM(99), SITE(152804)); !truthy(t239215) ? t239215 : Value(!truthy(({ const Value t239213 = tags_95894; ({ const Value t239214[] = {TX(52)}; invoke(t239213, NM(57), SITE(152805), t239214, uint32_t(1)); }); }))); }))) {
(void)({ const Value t239216 = tags_95894; ({ const Value t239217[] = {TX(52)}; invoke(t239216, NM(232), SITE(152806), t239217, uint32_t(1)); }); });
}
double doy_95895 = (Jmod((Jmod((num(add(day17_95890, Value(std::floor((num(hour_95889) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_95896 = Jmod((Jmod(num(hour_95889), 24.0) + 24.0), 24.0); Value sun_95897 = ({ const Value t239224 = get(o_95886, NM(262), SITE(152807)); !t239224.none() ? t239224 : Value((truthy(({ Value t239222; t239222 = ({ const Value t239223 = get(o_95886, NM(119), SITE(152813)); if (t239223.none()) goto L239221; get(t239223, NM(321), SITE(152814)); }); L239221: t239222; })) ? ({ Value t239220 = get(get(({ const Value t239218 = get(o_95886, NM(119), SITE(152808)); ({ const Value t239219[] = {hour_95889}; invoke(t239218, NM(321), SITE(152809), t239219, uint32_t(1)); }); }), NM(262), SITE(152810)), NM(324), SITE(152811)); (num(t239220) * G.DEG2_4412); }) : (less(get(o_95886, NM(203), SITE(152812)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_95898 = (truthy(get(o_95886, NM(282), SITE(152815))) ? (hr_95896 < 12.5) : (hr_95896 < 12.8)); Value rain2_95899 = ({ const Value t239225[] = {((({ Value t239229 = get(a2_95888, NM(491), SITE(152819)); !equal(t239229, ({ 0.0; undefined; })); }) && !truthy(get(a2_95888, NM(453), SITE(152820)))) ? ({ const Value t239226 = get(a2_95888, NM(103), SITE(152816)); !t239226.none() ? t239226 : Value(0.0); }) : ({ const Value t239228 = ({ const Value t239227 = get(a2_95888, NM(103), SITE(152817)); !t239227.none() ? t239227 : get(o_95886, NM(103), SITE(152818)); }); !t239228.none() ? t239228 : Value(0.0); }))}; call(G.lim4_4410, undefined, t239225, uint32_t(1)); });
if (less(rain2_95899, Value(0.08), 1)) {
{
(void)({ const Value t239230 = get(self, NM(122), SITE(152821)); set(self, NM(3669), t239230, SITE(152822)); t239230; });
(void)({ const bool t239231 = true; set(self, NM(3670), Value(t239231), SITE(152823)); t239231; });
}
}
Value S37_95900 = self; Value dayly_95901 = ({ const Value t239232[] = {sun_95897, Value((-3.0)), Value(6.0)}; call(G.up4_4411, undefined, t239232, uint32_t(3)); }); Value E2_95902 = made(SHAPE(2287), {land_95887, region2_95892, tags_95894, Value(doy_95895), Value(hr_95896), sun_95897, Value((am_95898 ? 1.0 : 0.0)), Value((less(sun_95897, Value(38.0), 1) || (((hr_95896 > 11.0) && (hr_95896 < 15.5)) && less(sun_95897, Value(12.0), 1)))), h4_95893, ({ const Value t239234 = ({ const Value t239233 = get(a2_95888, NM(104), SITE(152824)); !t239233.none() ? t239233 : get(o_95886, NM(104), SITE(152825)); }); !t239234.none() ? t239234 : Value(15.0); }), (less(get(a2_95888, NM(889), SITE(152826)), Value(0.5), 1) ? Value(0.0) : rain2_95899), (less(get(a2_95888, NM(889), SITE(152827)), Value(0.5), 1) ? rain2_95899 : Value(0.0)), ({ const Value t239239 = ({ const Value t239237 = ({ const Value t239235 = get(self, NM(3670), SITE(152828)); !truthy(t239235) ? t239235 : Value(less(rain2_95899, Value(0.06), 0)); }); !truthy(t239237) ? t239237 : Value((({ Value t239236 = get(self, NM(122), SITE(152829)); (num(t239236) - num(get(self, NM(3669), SITE(152830)))); }) < 600.0)); }); !truthy(t239239) ? t239239 : Value((({ Value t239238 = get(self, NM(122), SITE(152831)); (num(t239238) - num(get(self, NM(3669), SITE(152832)))); }) > 4.0)); }), ({ const Value t239240[] = {({ const Value t239241 = get(a2_95888, NM(847), SITE(152833)); !t239241.none() ? t239241 : Value(0.0); })}; call(G.lim4_4410, undefined, t239240, uint32_t(1)); }), ({ const Value t239242 = get(a2_95888, NM(319), SITE(152834)); !t239242.none() ? t239242 : Value(3.0); }), ({ const Value t239243[] = {({ const Value t239244 = get(a2_95888, NM(1181), SITE(152835)); !t239244.none() ? t239244 : Value(0.0); })}; call(G.lim4_4410, undefined, t239243, uint32_t(1)); }), ({ const Value t239245[] = {({ const Value t239246 = get(a2_95888, NM(189), SITE(152836)); !t239246.none() ? t239246 : Value(0.0); })}; call(G.lim4_4410, undefined, t239245, uint32_t(1)); }), ({ const Value t239247 = get(a2_95888, NM(1147), SITE(152837)); !t239247.none() ? t239247 : Value(0.0); }), Value((!!truthy(get(a2_95888, NM(453), SITE(152838))) && !(equal(land_95887, TX(1577)) && !equal(({ Value t239249; t239249 = ({ const Value t239251 = ({ const Value t239250 = get(o_95886, NM(119), SITE(152839)); if (t239250.none()) goto L239248; get(t239250, NM(78), SITE(152840)); }); if (t239251.none()) goto L239248; const Value t239252 = get(t239251, NM(1867), SITE(152841)); if (t239252.none()) goto L239248; ({ const Value t239253[] = {get(o_95886, NM(119), SITE(152842)), get(self, NM(1755), SITE(152843))}; call(t239252, t239251, t239253, uint32_t(2)); }); }); L239248: t239249; }), TX(655))))), (equal(land_95887, TX(1577)) ? ({ const Value t239260 = ({ Value t239255; t239255 = ({ const Value t239257 = ({ const Value t239256 = get(o_95886, NM(119), SITE(152844)); if (t239256.none()) goto L239254; get(t239256, NM(78), SITE(152845)); }); if (t239257.none()) goto L239254; const Value t239258 = get(t239257, NM(1867), SITE(152846)); if (t239258.none()) goto L239254; ({ const Value t239259[] = {get(o_95886, NM(119), SITE(152847)), get(self, NM(1755), SITE(152848))}; call(t239258, t239257, t239259, uint32_t(2)); }); }); L239254: t239255; }); truthy(t239260) ? t239260 : TX(2); }) : TX(2)), dayly_95901, ({ const Value t239261[] = {Value((-num(sun_95897))), Value(5.0), Value(11.0)}; call(G.up4_4411, undefined, t239261, uint32_t(3)); }), Value((am_95898 ? 0.0 : ({ Value t239264 = ({ const Value t239262[] = {sun_95897, Value((-10.0)), Value((-3.0))}; call(G.up4_4411, undefined, t239262, uint32_t(3)); }); (num(t239264) * (1.0 - num(({ const Value t239263[] = {sun_95897, Value(5.0), Value(12.0)}; call(G.up4_4411, undefined, t239263, uint32_t(3)); })))); }))), Value((am_95898 ? ({ Value t239267 = ({ const Value t239265[] = {sun_95897, Value((-11.0)), Value((-4.0))}; call(G.up4_4411, undefined, t239265, uint32_t(3)); }); (num(t239267) * (1.0 - num(({ const Value t239266[] = {sun_95897, Value(8.0), Value(18.0)}; call(G.up4_4411, undefined, t239266, uint32_t(3)); })))); }) : 0.0)), ({ const Value t239271 = ({ const Value t239268[] = {({ const Value t239269 = global(NM(511), SITE(152849)); ({ const Value t239270[] = {year_95891, Value(0.0), Value(doy_95895)}; invoke(t239269, NM(512), SITE(152850), t239270, uint32_t(3)); }); })}; construct(global(NM(511), SITE(152851)), t239268, uint32_t(1)); }); invoke(t239271, NM(3675), SITE(152852), nullptr, uint32_t(0)); }), Value(function(w16795, "sees", 2, {S37_95900}, 2)), Value(equal(({ const Value t239275 = ({ const Value t239272[] = {({ const Value t239273 = global(NM(511), SITE(152853)); ({ const Value t239274[] = {year_95891, Value(0.0), Value(doy_95895)}; invoke(t239273, NM(512), SITE(152854), t239274, uint32_t(3)); }); })}; construct(global(NM(511), SITE(152855)), t239272, uint32_t(1)); }); invoke(t239275, NM(3675), SITE(152856), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t239276 = S37_95900; ({ const Value t239277[] = {TX(181), Value(900.0)}; invoke(t239276, NM(3676), SITE(152857), t239277, uint32_t(2)); }); }), Value(function(w16796, "at", 0, {tags_95894}, 2)), Value(function(w16798, "sun_", 2, {sun_95897}, 2)), Value(function(w16799, "year", 2, {Value(doy_95895)}, 2)), Value(function(w16800, "near", 1, {S37_95900}, 2)), Value(function(w16801, "wave", 1, {S37_95900}, 2))});
(void)({ const double t239285 = (truthy(({ const Value t239283 = E2_95902; ({ const Value t239284[] = {TX(2410), TX(1743)}; invoke(t239283, NM(53), SITE(152860), t239284, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t239282 = ({ const Value t239278 = E2_95902; ({ const Value t239279[] = {TX(191), TX(1746)}; invoke(t239278, NM(53), SITE(152858), t239279, uint32_t(2)); }); }); !truthy(t239282) ? t239282 : Value(!truthy(({ const Value t239280 = E2_95902; ({ const Value t239281[] = {TX(52)}; invoke(t239280, NM(53), SITE(152859), t239281, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_95902, NM(540), Value(t239285), SITE(152861)); t239285; });
(void)({ const bool t239286 = less(get(E2_95902, NM(847), SITE(152862)), Value(0.5), 1); set(E2_95902, NM(3677), Value(t239286), SITE(152863)); t239286; });
(void)({ const Value t239309 = (truthy(({ const Value t239307 = tags_95894; ({ const Value t239308[] = {TX(2972)}; invoke(t239307, NM(57), SITE(152872), t239308, uint32_t(1)); }); })) ? TX(2972) : (truthy(({ const Value t239305 = tags_95894; ({ const Value t239306[] = {TX(316)}; invoke(t239305, NM(57), SITE(152871), t239306, uint32_t(1)); }); })) ? TX(316) : (truthy(({ const Value t239303 = tags_95894; ({ const Value t239304[] = {TX(52)}; invoke(t239303, NM(57), SITE(152870), t239304, uint32_t(1)); }); })) ? TX(52) : (truthy(({ const bool t239302 = (equal(land_95887, TX(42)) || (equal(region2_95892, TX(175)) && equal(land_95887, TX(35)))); t239302 ? Value(t239302) : ({ const Value t239300 = tags_95894; ({ const Value t239301[] = {TX(14001)}; invoke(t239300, NM(57), SITE(152869), t239301, uint32_t(1)); }); }); })) ? TX(14014) : (truthy(({ const Value t239298 = tags_95894; ({ const Value t239299[] = {TX(1761)}; invoke(t239298, NM(57), SITE(152868), t239299, uint32_t(1)); }); })) ? TX(1761) : (truthy(({ const Value t239297 = ({ const Value t239294 = ({ const Value t239291 = ({ const Value t239287 = tags_95894; ({ const Value t239288[] = {TX(1854)}; invoke(t239287, NM(57), SITE(152864), t239288, uint32_t(1)); }); }); !truthy(t239291) ? t239291 : Value(!truthy(({ const Value t239289 = tags_95894; ({ const Value t239290[] = {TX(205)}; invoke(t239289, NM(57), SITE(152865), t239290, uint32_t(1)); }); }))); }); truthy(t239294) ? t239294 : ({ const Value t239292 = tags_95894; ({ const Value t239293[] = {TX(8154)}; invoke(t239292, NM(57), SITE(152866), t239293, uint32_t(1)); }); }); }); truthy(t239297) ? t239297 : ({ const Value t239295 = tags_95894; ({ const Value t239296[] = {TX(2047)}; invoke(t239295, NM(57), SITE(152867), t239296, uint32_t(1)); }); }); })) ? TX(1854) : TX(205))))))); set(E2_95902, NM(3678), t239309, SITE(152873)); t239309; });
return E2_95902;
}
// join 144400
Value w16817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95974 = c[0]; Value t239552 = c[1]; if (t239552.undef()) t239552 = null; Value wait_95975 = t239552; 
Value V3_95976 = element(G.VOX_4417, v_95974); Value m3_95977 = element(V3_95976, 7.0); const Value t239553 = listOf(element(V3_95976, 2.0)); Value a2_95978 = element(t239553, 0.0); Value b_95979 = element(t239553, 1.0); Value spot6_95980 = ({ const Value t239558 = get(m3_95977, NM(826), SITE(153111)); !truthy(t239558) ? t239558 : ({ Value t239555; t239555 = element(({ const Value t239556 = get(self, NM(455), SITE(153112)); if (t239556.none()) goto L239554; ({ const Value t239557[] = {Value(function(w16818, "", 1, {m3_95977, b_95979, self}, 2))}; invoke(t239556, NM(52), SITE(153113), t239557, uint32_t(1)); }); }), 0.0); L239554: t239555; }); }); Value home2_95981 = ({ const Value t239561 = get(m3_95977, NM(447), SITE(153114)); !truthy(t239561) ? t239561 : ({ const Value t239559 = get(self, NM(86), SITE(153115)); ({ const Value t239560[] = {Value(function(w16819, "", 1, {b_95979, self}, 2))}; invoke(t239559, NM(52), SITE(153116), t239560, uint32_t(1)); }); }); }); Value at14_95982 = (truthy(({ Value t239565; t239565 = ({ const Value t239566 = home2_95981; if (t239566.none()) goto L239564; lengthOf(t239566, SITE(153119)); }); L239564: t239565; })) ? element(home2_95981, double(i32(({ Value t239563 = ({ const Value t239562 = self; invoke(t239562, NM(1269), SITE(153117), nullptr, uint32_t(0)); }); (num(t239563) * num(lengthOf(home2_95981, SITE(153118)))); })) | i32(0.0))) : null); Value all6_95983 = ({ const Value t239567 = self; ({ const Value t239568[] = {v_95974}; invoke(t239567, NM(2808), SITE(153120), t239568, uint32_t(1)); }); }); Value who4_95984 = (truthy(get(m3_95977, NM(909), SITE(153124))) ? ({ const Value t239573 = ({ Arr* t239569 = array(1); spread(t239569, ({ const Value t239570[] = {({ const Value t239571 = all6_95983; ({ const Value t239572[] = {Value(function(w16820, "", 1, {}, 2))}; invoke(t239571, NM(16), SITE(153121), t239572, uint32_t(1)); }); })}; construct(global(NM(454), SITE(153122)), t239570, uint32_t(1)); })); Value{t239569}; }); ({ const Value t239574[] = {Value(function(w16821, "", 1, {self}, 2))}; invoke(t239573, NM(52), SITE(153123), t239574, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_95977, NM(1915), SITE(153125)))) {
(void)({ const Value t239577 = ({ Value t239576 = add(get(self, NM(122), SITE(153126)), Value(150.0)); add(t239576, Value((150.0 * num(({ const Value t239575 = self; invoke(t239575, NM(1269), SITE(153127), nullptr, uint32_t(0)); }))))); }); set(self, NM(3672), t239577, SITE(153128)); t239577; });
}
Value z_95985 = undefined; Value x_95986 = undefined; double vx_95987 = 0.0;
if (truthy(spot6_95980)) {
{
(void)(z_95985 = Value(({ double t239578 = (num(a2_95978) * 0.6); Jmax(t239578, num(get(spot6_95980, NM(108), SITE(153129)))); })));
(void)(x_95986 = get(spot6_95980, NM(77), SITE(153130)));
}
} else {
if (truthy(at14_95982)) {
{
(void)(z_95985 = Value(({ double t239581 = (num(a2_95978) * 0.6); Jmax(t239581, num(({ Value t239580 = get(at14_95982, NM(108), SITE(153131)); add(t239580, Value((120.0 * (num(({ const Value t239579 = self; invoke(t239579, NM(1269), SITE(153132), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_95986 = ({ Value t239583 = get(at14_95982, NM(77), SITE(153133)); add(t239583, Value((340.0 * (num(({ const Value t239582 = self; invoke(t239582, NM(1269), SITE(153134), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_95985 = Value((num(a2_95978) * ({ double t239585 = (num(b_95979) / num(a2_95978)); Jpow(t239585, num(({ const Value t239584 = self; invoke(t239584, NM(1269), SITE(153135), nullptr, uint32_t(0)); }))); }))));
(void)(x_95986 = ({ Value t239592 = ({ Value t239588 = get(self, NM(1755), SITE(153136)); add(t239588, Value(({ Value t239587 = z_95985; (num(t239587) * ((2.2 * num(({ const Value t239586 = self; invoke(t239586, NM(1269), SITE(153137), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t239592, Value(({ double t239591 = Jmin(400.0, (num(({ const Value t239589 = get(get(self, NM(216), SITE(153138)), NM(1830), SITE(153139)); truthy(t239589) ? t239589 : Value(0.0); })) * 8.0)); (t239591 * num(({ const Value t239590 = self; invoke(t239590, NM(1269), SITE(153140), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_95977, NM(940), SITE(153141)))) {
{
(void)(vx_95987 = ({ Value t239596 = ({ const Value t239593 = self; ({ const Value t239594[] = {get(m3_95977, NM(940), SITE(153142))}; invoke(t239593, NM(1377), SITE(153143), t239594, uint32_t(1)); }); }); (num(t239596) * (less(({ const Value t239595 = self; invoke(t239595, NM(1269), SITE(153144), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_95986 = Value(({ Value t239600 = get(self, NM(1755), SITE(153145)); (num(t239600) - ({ double t239599 = ({ double t239597 = Jsign(vx_95987); (t239597 * num(z_95985)); }); (t239599 * (1.1 + (0.5 * num(({ const Value t239598 = self; invoke(t239598, NM(1269), SITE(153146), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_95988 = ({ const Value t239601 = self; invoke(t239601, NM(1269), SITE(153147), nullptr, uint32_t(0)); }); Value t_95989 = get(self, NM(122), SITE(153148)); Value r_95990 = made(SHAPE(2289), {v_95974, V3_95976, x_95986, z_95985, ({ const Value t239602 = get(m3_95977, NM(182), SITE(153149)); truthy(t239602) ? t239602 : Value(0.0); }), Value(vx_95987), Value((1.0 + ({ double t239604 = (equal(v_95974, TX(14064)) ? 0.1 : (truthy(({ const bool t239603 = equal(v_95974, TX(1038)); t239603 ? Value(t239603) : get(m3_95977, NM(909), SITE(153150)); })) ? 0.05 : 0.035)); (t239604 * ((2.0 * num(sd_95988)) - 1.0)); }))), (truthy(lengthOf(who4_95984, SITE(153153))) ? element(who4_95984, double(i32(({ Value t239606 = ({ const Value t239605 = self; invoke(t239605, NM(1269), SITE(153151), nullptr, uint32_t(0)); }); (num(t239606) * num(lengthOf(who4_95984, SITE(153152)))); })) | i32(0.0))) : null), Value(0.0), add(t_95989, Value((truthy(({ const Value t239608 = get(m3_95977, NM(940), SITE(153155)); !truthy(t239608) ? t239608 : Value((std::fabs(vx_95987) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t239607 = self; invoke(t239607, NM(1269), SITE(153154), nullptr, uint32_t(0)); }))))))), add(t_95989, ({ const Value t239615 = wait_95975; !t239615.none() ? t239615 : Value(({ double t239614 = (less(lengthOf(get(self, NM(790), SITE(153158)), SITE(153159)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t239609 = self; invoke(t239609, NM(1269), SITE(153156), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t239610 = self; invoke(t239610, NM(1269), SITE(153157), nullptr, uint32_t(0)); }))))); (t239614 + ({ Value t239613 = ({ const Value t239611 = get(m3_95977, NM(3687), SITE(153160)); truthy(t239611) ? t239611 : Value(0.0); }); (num(t239613) * (less(get(self, NM(523), SITE(153162)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t239612 = self; invoke(t239612, NM(1269), SITE(153161), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t239616 = get(m3_95977, NM(3687), SITE(153163)); !truthy(t239616) ? t239616 : Value(less(get(self, NM(2818), SITE(153164)), t_95989, 1)); }))) {
(void)({ const double t239620 = ({ Value t239619 = get(r_95990, NM(494), SITE(153165)); Jmax(num(t239619), num(({ Value t239618 = get(self, NM(2818), SITE(153166)); add(t239618, Value((12.0 * num(({ const Value t239617 = self; invoke(t239617, NM(1269), SITE(153167), nullptr, uint32_t(0)); }))))); }))); }); set(r_95990, NM(494), Value(t239620), SITE(153168)); t239620; });
}
(void)({ const Value t239621 = get(self, NM(790), SITE(153169)); ({ const Value t239622[] = {r_95990}; invoke(t239621, NM(2), SITE(153170), t239622, uint32_t(1)); }); });
(void)({ Value t239624; t239624 = ({ const Value t239625 = get(self, NM(112), SITE(153171)); const Value t239626 = get(t239625, NM(508), SITE(153172)); if (t239626.none()) goto L239623; ({ const Value t239627[] = {(truthy(get(r_95990, NM(909), SITE(153174))) ? ({ const Value t239628 = all6_95983; ({ const Value t239629[] = {Value(function(w16823, "", 1, {r_95990}, 2))}; invoke(t239628, NM(52), SITE(153173), t239629, uint32_t(1)); }); }) : all6_95983)}; call(t239626, t239625, t239627, uint32_t(1)); }); }); L239623: t239624; });
(void)({ Value t239631; t239631 = ({ const Value t239632 = self; const Value t239633 = get(t239632, NM(1913), SITE(153175)); if (t239633.none()) goto L239630; ({ const Value t239634[] = {made(SHAPE(2290), {t_95989, v_95974, Value(({ Value t239635 = x_95986; (num(t239635) - num(get(self, NM(1755), SITE(153176)))); })), z_95985})}; call(t239633, t239632, t239634, uint32_t(1)); }); }); L239630: t239631; });
return r_95990;
}
// function 144401
Value w16818(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_95977 = c.fn->held_()[0]; const Value b_95979 = c.fn->held_()[1];  Value i_95991 = c[0]; 
return Value((({ Value t239636 = get(i_95991, NM(85), SITE(153177)); equal(t239636, get(m3_95977, NM(826), SITE(153178))); }) && ({ double t239639 = ({ double t239638 = ({ Value t239637 = get(i_95991, NM(77), SITE(153179)); (num(t239637) - num(get(self, NM(1755), SITE(153180)))); }); Jhypot(t239638, num(get(i_95991, NM(108), SITE(153181)))); }); (t239639 < (num(b_95979) * 1.3)); })));
}
// spread 144686
Value w16858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_96148 = get(self, NM(216), SITE(153656)); Value S37_96149 = ({ const Value t240143 = construct(global(NM(454), SITE(153657)), nullptr, uint32_t(0)); set(self, NM(1125), t240143, SITE(153658)); t240143; }); Value wind_96150 = ({ const Value t240144[] = {get(e_96148, NM(273), SITE(153659)), Value(1.8), Value(5.0)}; call(G.up4_4411, undefined, t240144, uint32_t(3)); });
for (Walk t240145(get(self, NM(3667), SITE(153660))); t240145.next();) { const Value t240146 = listOf(t240145.now()); Value id_96153 = element(t240146, 0.0);
if (truthy(({ const Value t240147 = regex(TX(14078), ""); ({ const Value t240148[] = {id_96153}; invoke(t240147, NM(210), SITE(153661), t240148, uint32_t(1)); }); }))) {
(void)({ const Value t240149 = S37_96149; ({ const Value t240150[] = {id_96153}; invoke(t240149, NM(232), SITE(153662), t240150, uint32_t(1)); }); });
}
}
for (Walk t240151(get(self, NM(455), SITE(153663))); t240151.next();) { Value i_96154 = t240151.now();
{
double d_96155 = ({ double t240153 = ({ Value t240152 = get(i_96154, NM(77), SITE(153664)); (num(t240152) - num(get(self, NM(1755), SITE(153665)))); }); Jhypot(t240153, num(get(i_96154, NM(108), SITE(153666)))); }); Value id_96156 = ({ Value t240154 = get(i_96154, NM(85), SITE(153667)); add(t240154, Value(double(i32(num(get(i_96154, NM(77), SITE(153668)))) | i32(0.0)))); });
if ((d_96155 > 3200.0)) {
continue;
}
{ const Value t240155 = get(i_96154, NM(85), SITE(153669)); int t240156 = -1; if (t240156 < 0 && equal(t240155, TX(1778))) t240156 = 0; if (t240156 < 0 && equal(t240155, TX(7230))) t240156 = 1; if (t240156 < 0 && equal(t240155, TX(14079))) t240156 = 2; if (t240156 < 0 && equal(t240155, TX(14080))) t240156 = 3; if (t240156 < 0 && equal(t240155, TX(14081))) t240156 = 4; if (t240156 < 0 && equal(t240155, TX(8381))) t240156 = 5; if (t240156 < 0 && equal(t240155, TX(14082))) t240156 = 6; if (t240156 < 0 && equal(t240155, TX(14083))) t240156 = 7; if (t240156 < 0 && equal(t240155, TX(14084))) t240156 = 8; if (t240156 < 0 && equal(t240155, TX(14085))) t240156 = 9; if (t240156 < 0 && equal(t240155, TX(7670))) t240156 = 10; if (t240156 < 0 && equal(t240155, TX(14086))) t240156 = 11; if (t240156 < 0 && equal(t240155, TX(7547))) t240156 = 12; if (t240156 < 0 && equal(t240155, TX(14087))) t240156 = 13; if (t240156 < 0 && equal(t240155, TX(186))) t240156 = 14; if (t240156 < 0 && equal(t240155, TX(187))) t240156 = 15; if (t240156 < 0 && equal(t240155, TX(14088))) t240156 = 16; if (t240156 < 0 && equal(t240155, TX(7608))) t240156 = 17; if (t240156 < 0 && equal(t240155, TX(14089))) t240156 = 18; switch (t240156) {
case 0: {
(void)({ const Value t240157 = self; ({ const Value t240158[] = {id_96156, TX(1789), get(i_96154, NM(77), SITE(153670)), get(i_96154, NM(108), SITE(153671)), Value(97.0), Value((num(wind_96150) * double(less(get(e_96148, NM(104), SITE(153672)), Value((-20.0)), 1)))), made(SHAPE(2308), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t240159[] = {get(i_96154, NM(106), SITE(153673)), Value(50.0)}; call(G.hash_226, undefined, t240159, uint32_t(2)); })))))})}; invoke(t240157, NM(3700), SITE(153674), t240158, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t240160 = self; ({ const Value t240161[] = {id_96156, TX(7230), get(i_96154, NM(77), SITE(153675)), get(i_96154, NM(108), SITE(153676)), Value(101.0), Value((less(get(e_96148, NM(104), SITE(153677)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t240160, NM(3700), SITE(153678), t240161, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t240162 = self; ({ const Value t240163[] = {id_96156, TX(3782), get(i_96154, NM(77), SITE(153679)), get(i_96154, NM(108), SITE(153680)), Value(82.0), Value(({ Value t240165 = ({ Value t240164 = get(e_96148, NM(3664), SITE(153681)); add(t240164, get(e_96148, NM(326), SITE(153682))); }); (num(t240165) * double((less(get(e_96148, NM(102), SITE(153683)), Value(4.0), 1) || less(get(e_96148, NM(102), SITE(153684)), Value(1.0), 0)))); })), made(SHAPE(215), {Value(2.0)})}; invoke(t240162, NM(3700), SITE(153685), t240163, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t240166 = self; ({ const Value t240167[] = {id_96156, TX(1911), get(i_96154, NM(77), SITE(153686)), get(i_96154, NM(108), SITE(153687)), Value(78.0), get(e_96148, NM(326), SITE(153688)), made(SHAPE(215), {Value(5.0)})}; invoke(t240166, NM(3700), SITE(153689), t240167, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t240168 = self; ({ const Value t240169[] = {id_96156, TX(1911), get(i_96154, NM(77), SITE(153690)), get(i_96154, NM(108), SITE(153691)), Value(78.0), get(e_96148, NM(326), SITE(153692)), made(SHAPE(215), {Value(5.0)})}; invoke(t240168, NM(3700), SITE(153693), t240169, uint32_t(7)); }); });
if (!equal(get(i_96154, NM(85), SITE(153694)), TX(14082))) {
(void)({ const Value t240170 = self; ({ const Value t240171[] = {add(id_96156, TX(1390)), TX(3782), add(get(i_96154, NM(77), SITE(153695)), Value(14.0)), get(i_96154, NM(108), SITE(153696)), Value(80.0), Value(({ Value t240173 = ({ Value t240172 = get(e_96148, NM(326), SITE(153697)); add(t240172, get(e_96148, NM(3664), SITE(153698))); }); (num(t240173) * double((less(get(e_96148, NM(102), SITE(153699)), Value(4.0), 1) || less(get(e_96148, NM(102), SITE(153700)), Value(1.0), 0)))); })), made(SHAPE(215), {Value(2.0)})}; invoke(t240170, NM(3700), SITE(153701), t240171, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t240174 = self; ({ const Value t240175[] = {id_96156, TX(3782), get(i_96154, NM(77), SITE(153702)), get(i_96154, NM(108), SITE(153703)), Value(80.0), ({ const Value t240176[] = {({ Value t240179 = ({ Value t240177 = get(e_96148, NM(3664), SITE(153704)); add(t240177, Value((num(get(e_96148, NM(263), SITE(153705))) * 0.8))); }); add(t240179, Value(({ Value t240178 = get(e_96148, NM(326), SITE(153706)); (num(t240178) * double(less(get(e_96148, NM(102), SITE(153707)), Value(18.0), 1))); }))); })}; call(G.lim4_4410, undefined, t240176, uint32_t(1)); }), made(SHAPE(215), {Value(2.0)})}; invoke(t240174, NM(3700), SITE(153708), t240175, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t240180 = self; ({ const Value t240181[] = {id_96156, TX(4404), get(i_96154, NM(77), SITE(153709)), get(i_96154, NM(108), SITE(153710)), Value(84.0), Value((num(wind_96150) * (0.4 + (0.6 * num(({ const Value t240182 = e_96148; ({ const Value t240183[] = {Value(9.0)}; invoke(t240182, NM(70), SITE(153711), t240183, uint32_t(1)); }); })))))), made(SHAPE(2309), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t240184[] = {get(i_96154, NM(106), SITE(153712)), Value(51.0)}; call(G.hash_226, undefined, t240184, uint32_t(2)); })))))})}; invoke(t240180, NM(3700), SITE(153713), t240181, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t240185 = self; ({ const Value t240186[] = {id_96156, TX(14090), get(i_96154, NM(77), SITE(153714)), get(i_96154, NM(108), SITE(153715)), Value(88.0), ({ const Value t240187[] = {get(e_96148, NM(273), SITE(153716)), Value(2.5), Value(6.0)}; call(G.up4_4411, undefined, t240187, uint32_t(3)); }), made(SHAPE(2310), {Value(8.0), Value(60.0)})}; invoke(t240185, NM(3700), SITE(153717), t240186, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t240188 = self; ({ const Value t240189[] = {id_96156, TX(14089), get(i_96154, NM(77), SITE(153718)), get(i_96154, NM(108), SITE(153719)), Value(98.0), Value(1.0), made(SHAPE(236), {Value(80.0)})}; invoke(t240188, NM(3700), SITE(153720), t240189, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t240190 = G.SEEN3_4409; element(t240190, get(i_96154, NM(85), SITE(153721))); }))) {
for (Walk t240191(({ Value t240193 = G.SEEN3_4409; element(t240193, get(i_96154, NM(85), SITE(153722))); })); t240191.next();) { const Value t240192 = listOf(t240191.now()); Value k_96157 = element(t240192, 0.0); Value L3_96158 = element(t240192, 1.0); Value on13_96159 = element(t240192, 2.0); Value more7_96160 = element(t240192, 3.0);
(void)({ const Value t240194 = self; ({ const Value t240195[] = {add(add(TX(14091), k_96157), id_96156), k_96157, get(i_96154, NM(77), SITE(153723)), get(i_96154, NM(108), SITE(153724)), L3_96158, ({ const Value t240196[] = {({ const Value t240197[] = {e_96148}; call(on13_96159, undefined, t240197, uint32_t(1)); })}; call(G.lim4_4410, undefined, t240196, uint32_t(1)); }), ({ Obj* t240198 = object(3); t240198->put(NM(182), Value(3.0)); t240198->put(NM(13), Value(33.0)); copyInto(t240198, more7_96160); Value{t240198}; })}; invoke(t240194, NM(3700), SITE(153725), t240195, uint32_t(7)); }); });
}
}
}
}
Value see3_96151 = ({ const Value t240203 = ({ const Value t240201 = ({ Arr* t240199 = array(1); spread(t240199, ({ const Value t240200 = get(self, NM(3667), SITE(153726)); invoke(t240200, NM(1296), SITE(153727), nullptr, uint32_t(0)); })); Value{t240199}; }); ({ const Value t240202[] = {Value(function(w16859, "", 1, {}, 2))}; invoke(t240201, NM(52), SITE(153728), t240202, uint32_t(1)); }); }); ({ const Value t240204[] = {Value(function(w16860, "", 2, {}, 2))}; invoke(t240203, NM(67), SITE(153729), t240204, uint32_t(1)); }); }); Value kinds4_96152 = construct(global(NM(454), SITE(153730)), nullptr, uint32_t(0));
for (Walk t240205(see3_96151); t240205.next();) { Value d_96164 = t240205.now();
{
if (truthy(({ const bool t240208 = less(get(kinds4_96152, NM(177), SITE(153731)), Value(1.0), 1); t240208 ? Value(t240208) : ({ const Value t240206 = kinds4_96152; ({ const Value t240207[] = {get(d_96164, NM(135), SITE(153732))}; invoke(t240206, NM(57), SITE(153733), t240207, uint32_t(1)); }); }); }))) {
(void)({ const Value t240209 = S37_96149; ({ const Value t240210[] = {get(d_96164, NM(49), SITE(153734))}; invoke(t240209, NM(496), SITE(153735), t240210, uint32_t(1)); }); });
} else {
(void)({ const Value t240211 = kinds4_96152; ({ const Value t240212[] = {get(d_96164, NM(135), SITE(153736))}; invoke(t240211, NM(232), SITE(153737), t240212, uint32_t(1)); }); });
}
}
}
for (Walk t240213(({ const Value t240214 = get(self, NM(452), SITE(153738)); truthy(t240214) ? t240214 : Value(array()); })); t240213.next();) { Value i_96165 = t240213.now();
if ((equal(get(e_96148, NM(78), SITE(153739)), TX(35)) || equal(get(e_96148, NM(78), SITE(153740)), TX(42)))) {
(void)({ const Value t240215 = self; ({ const Value t240216[] = {add(TX(1205), Value(double(i32(num(get(i_96165, NM(77), SITE(153741)))) | i32(0.0)))), TX(1205), ({ const Value t240217[] = {get(self, NM(1755), SITE(153742)), get(i_96165, NM(77), SITE(153743)), get(i_96165, NM(75), SITE(153744))}; call(G.lim4_4410, undefined, t240217, uint32_t(3)); }), add(Value(30.0), ({ const Value t240218 = get(i_96165, NM(451), SITE(153745)); truthy(t240218) ? t240218 : Value(12.0); })), Value(84.0), Value((truthy(get(e_96148, NM(3677), SITE(153746))) ? 0.5 : 1.0))}; invoke(t240215, NM(3700), SITE(153747), t240216, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t240221 = ({ const Value t240219 = get(e_96148, NM(3674), SITE(153748)); ({ const Value t240220[] = {TX(57)}; invoke(t240219, NM(57), SITE(153749), t240220, uint32_t(1)); }); }); !truthy(t240221) ? t240221 : Value(equal(get(e_96148, NM(78), SITE(153750)), TX(42))); }))) {
(void)({ const Value t240222 = self; ({ const Value t240223[] = {TX(1205), TX(1205), ({ const Value t240225 = self; Value t240224 = get(t240225, NM(3701), SITE(153751)); if (t240224.none()) { t240224 = get(self, NM(1755), SITE(153753)); set(t240225, NM(3701), t240224, SITE(153752)); } t240224; }), Value(60.0), Value(86.0), Value((truthy(get(e_96148, NM(3677), SITE(153754))) ? 0.5 : 1.0))}; invoke(t240222, NM(3700), SITE(153755), t240223, uint32_t(6)); }); });
}
if (truthy(({ const bool t240229 = (equal(get(e_96148, NM(376), SITE(153756)), TX(155)) && equal(get(e_96148, NM(78), SITE(153757)), TX(35))); t240229 ? Value(t240229) : ({ const bool t240228 = equal(get(e_96148, NM(78), SITE(153758)), TX(33)); !t240228 ? Value(t240228) : ({ const Value t240226 = e_96148; ({ const Value t240227[] = {TX(199)}; invoke(t240226, NM(53), SITE(153759), t240227, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t240230 = self; ({ const Value t240231[] = {TX(14092), TX(14090), Value(((Jround((num(get(self, NM(1755), SITE(153760))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t240234 = ({ const Value t240232[] = {get(e_96148, NM(273), SITE(153761)), Value(3.0), Value(7.0)}; call(G.up4_4411, undefined, t240232, uint32_t(3)); }); (num(t240234) * double(less(({ const Value t240233[] = {Value(Jround((num(get(self, NM(1755), SITE(153762))) / 900.0))), Value(7.0)}; call(G.hash_226, undefined, t240233, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2310), {Value(8.0), Value(50.0)})}; invoke(t240230, NM(3700), SITE(153763), t240231, uint32_t(7)); }); });
}
for (Walk t240235(({ Arr* t240236 = array(1); spread(t240236, ({ const Value t240237 = get(self, NM(3667), SITE(153764)); invoke(t240237, NM(442), SITE(153765), nullptr, uint32_t(0)); })); Value{t240236}; })); t240235.next();) { Value id_96166 = t240235.now();
if (!truthy(({ const Value t240238 = S37_96149; ({ const Value t240239[] = {id_96166}; invoke(t240238, NM(57), SITE(153766), t240239, uint32_t(1)); }); }))) {
(void)({ const Value t240240 = get(self, NM(3667), SITE(153767)); ({ const Value t240241[] = {id_96166}; invoke(t240240, NM(496), SITE(153768), t240241, uint32_t(1)); }); });
}
}
(void)({ const Value t240256 = ({ const Value t240254 = ({ const Value t240252 = ({ const Value t240250 = ({ const Value t240248 = ({ const Value t240246 = ({ const Value t240244 = ({ const Value t240243 = ({ Value t240242 = G.CARPET_4418; element(t240242, get(e_96148, NM(78), SITE(153769))); }); truthy(t240243) ? t240243 : Value(array()); }); ({ const Value t240245[] = {Value(function(w16861, "", 1, {self}, 2))}; invoke(t240244, NM(52), SITE(153770), t240245, uint32_t(1)); }); }); ({ const Value t240247[] = {Value(function(w16862, "", 1, {e_96148}, 2))}; invoke(t240246, NM(16), SITE(153771), t240247, uint32_t(1)); }); }); ({ const Value t240249[] = {Value(function(w16863, "", 1, {}, 2))}; invoke(t240248, NM(52), SITE(153772), t240249, uint32_t(1)); }); }); ({ const Value t240251[] = {Value(function(w16864, "", 2, {}, 2))}; invoke(t240250, NM(67), SITE(153773), t240251, uint32_t(1)); }); }); ({ const Value t240253[] = {Value(0.0), Value(2.0)}; invoke(t240252, NM(211), SITE(153774), t240253, uint32_t(2)); }); }); ({ const Value t240255[] = {Value(function(w16865, "", 1, {}, 2))}; invoke(t240254, NM(16), SITE(153775), t240255, uint32_t(1)); }); }); set(self, NM(3668), t240256, SITE(153776)); t240256; });
return undefined;
}
// stop 144883
Value w16878(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_96214 = c[0]; Value s2_96215 = c[1]; 
return ({ const Value t240410 = self; ({ const Value t240411[] = {v_96214, s2_96215}; invoke(t240410, NM(913), SITE(153946), t240411, uint32_t(2)); }); });
}
// stand 147166
Value w17159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97285 = c[0]; Value c2_97286 = c[1]; Value B12_97287 = c[2]; Value k_97288 = c[3]; Value box10_97289 = c[4]; Value foot8_97290 = c[5]; 
(void)({ const Value t243903[] = {c2_97286, B12_97287, Value((0.6 * num(k_97288)))}; call(foot8_97290, undefined, t243903, uint32_t(3)); });
(void)({ const Value t243904 = G.DARK11_4473; set(x_97285, NM(158), t243904, SITE(157073)); t243904; });
(void)({ const double t243905 = Jmax(1.5, (0.06 * num(k_97288))); set(x_97285, NM(162), Value(t243905), SITE(157074)); t243905; });
(void)({ const Value t243906 = x_97285; invoke(t243906, NM(159), SITE(157075), nullptr, uint32_t(0)); });
(void)({ const Value t243907 = x_97285; ({ const Value t243908[] = {Value((num(c2_97286) - (0.5 * num(k_97288)))), Value((num(B12_97287) - (0.05 * num(k_97288))))}; invoke(t243907, NM(166), SITE(157076), t243908, uint32_t(2)); }); });
(void)({ const Value t243909 = x_97285; ({ const Value t243910[] = {add(c2_97286, Value((0.5 * num(k_97288)))), Value((num(B12_97287) - (0.05 * num(k_97288))))}; invoke(t243909, NM(165), SITE(157077), t243910, uint32_t(2)); }); });
(void)({ const Value t243911 = x_97285; ({ const Value t243912[] = {add(c2_97286, Value((0.4 * num(k_97288)))), Value((num(B12_97287) - (0.05 * num(k_97288))))}; invoke(t243911, NM(166), SITE(157078), t243912, uint32_t(2)); }); });
(void)({ const Value t243913 = x_97285; ({ const Value t243914[] = {add(c2_97286, Value((0.4 * num(k_97288)))), Value((num(B12_97287) - (0.85 * num(k_97288))))}; invoke(t243913, NM(165), SITE(157079), t243914, uint32_t(2)); }); });
(void)({ const Value t243915 = x_97285; ({ const Value t243916[] = {add(c2_97286, Value((0.28 * num(k_97288)))), Value((num(B12_97287) - (0.85 * num(k_97288))))}; invoke(t243915, NM(165), SITE(157080), t243916, uint32_t(2)); }); });
(void)({ const Value t243917 = x_97285; invoke(t243917, NM(163), SITE(157081), nullptr, uint32_t(0)); });
(void)({ const Value t243918 = G.INK7_4469; set(x_97285, NM(25), t243918, SITE(157082)); t243918; });
for (Walk t243919(listed({Value((-0.48)), Value(0.48)})); t243919.next();) { Value d_97291 = t243919.now();
{
(void)({ const Value t243920 = x_97285; invoke(t243920, NM(159), SITE(157083), nullptr, uint32_t(0)); });
(void)({ const Value t243921 = x_97285; ({ const Value t243922[] = {add(c2_97286, Value((num(d_97291) * num(k_97288)))), Value((num(B12_97287) - (0.03 * num(k_97288)))), Value((0.05 * num(k_97288))), Value(0.0), Value(G.TAU65_4467)}; invoke(t243921, NM(175), SITE(157084), t243922, uint32_t(5)); }); });
(void)({ const Value t243923 = x_97285; invoke(t243923, NM(161), SITE(157085), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243924[] = {Value((num(c2_97286) - (0.45 * num(k_97288)))), Value((num(B12_97287) - (1.02 * num(k_97288)))), Value((0.74 * num(k_97288))), Value((0.34 * num(k_97288))), TX(3893), G.INK7_4469, Value(0.9), Value(1.0)}; call(box10_97289, undefined, t243924, uint32_t(8)); });
(void)({ const Value t243925[] = {Value((num(c2_97286) - (0.42 * num(k_97288)))), Value((num(B12_97287) - (0.68 * num(k_97288)))), Value((0.66 * num(k_97288))), Value((0.13 * num(k_97288))), TX(3914), G.INK7_4469, Value(0.8), Value(1.5)}; call(box10_97289, undefined, t243925, uint32_t(8)); });
(void)({ const Value t243926[] = {Value((num(c2_97286) - (0.43 * num(k_97288)))), Value((num(B12_97287) - (1.17 * num(k_97288)))), Value((0.7 * num(k_97288))), Value((0.15 * num(k_97288))), TX(1629), G.INK7_4469, Value(0.8), Value(1.5)}; call(box10_97289, undefined, t243926, uint32_t(8)); });
{ double n3_97292 = 0.0;
for (; (n3_97292 < 6.0); (n3_97292 = (n3_97292 + 1.0))) {
{
(void)({ const Value t243928 = TX(1661); set(x_97285, NM(25), t243928, SITE(157086)); t243928; });
(void)({ const Value t243929 = x_97285; ({ const Value t243930[] = {Value(({ double t243931 = (num(c2_97286) - (0.38 * num(k_97288))); (t243931 + ((n3_97292 * 0.115) * num(k_97288))); })), Value((num(B12_97287) - (1.23 * num(k_97288)))), Value((0.035 * num(k_97288))), Value((0.06 * num(k_97288)))}; invoke(t243929, NM(44), SITE(157087), t243930, uint32_t(4)); }); });
}
} }
(void)({ const Value t243932 = TX(1629); set(x_97285, NM(25), t243932, SITE(157088)); t243932; });
(void)({ const Value t243933 = G.INK7_4469; set(x_97285, NM(158), t243933, SITE(157089)); t243933; });
(void)({ const Value t243934 = x_97285; invoke(t243934, NM(159), SITE(157090), nullptr, uint32_t(0)); });
(void)({ const Value t243935 = x_97285; ({ const Value t243936[] = {Value((num(c2_97286) - (0.47 * num(k_97288)))), Value((num(B12_97287) - (0.78 * num(k_97288)))), Value((0.1 * num(k_97288))), Value(0.0), Value(G.TAU65_4467)}; invoke(t243935, NM(175), SITE(157091), t243936, uint32_t(5)); }); });
(void)({ const Value t243937 = x_97285; invoke(t243937, NM(161), SITE(157092), nullptr, uint32_t(0)); });
(void)({ const Value t243938 = x_97285; invoke(t243938, NM(163), SITE(157093), nullptr, uint32_t(0)); });
return undefined;
}
// P14 147209
Value w17161(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_97305 = c.fn->held_()[0]; const Value w_97297 = c.fn->held_()[1]; const double max12_97303 = num(c.fn->held_()[2]); const double y12_97306 = num(c.fn->held_()[3]); const double H6_97307 = num(c.fn->held_()[4]); const Value tops2_97302 = c.fn->held_()[5];  Value r_97318 = c[0]; Value v_97319 = c[1]; Value n3_97320 = c[2]; 
return listed({add(x02_97305, Value(({ double t244018 = (num(w_97297) - 12.0); (t244018 * num(({ const Value t244017[] = {Value((num(r_97318) / max12_97303))}; call(G.clamp22_4466, undefined, t244017, uint32_t(1)); }))); }))), Value((y12_97306 - (H6_97307 * num(({ const Value t244019[] = {Value(({ Value t244022 = ({ const Value t244020 = G.U_21; ({ const Value t244021[] = {(truthy(n3_97320) ? TX(2672) : TX(2669)), v_97319}; invoke(t244020, NM(302), SITE(157166), t244021, uint32_t(2)); }); }); (num(t244022) / num(element(tops2_97302, n3_97320))); }))}; call(G.clamp22_4466, undefined, t244019, uint32_t(1)); })))))});
}
// function 147242
Value w17170(const Call& c) { (void)c;   const Value n3_97341 = c.fn->held_()[0];  Value m3_97342 = c[0]; Value q2_97343 = c[1]; 
Value v_97344 = (truthy(n3_97341) ? Value(({ Value t244043 = element(q2_97343, 1.0); f17162(t244043, element(q2_97343, 0.0)); })) : element(q2_97343, 1.0));
return (less(v_97344, element(m3_97342, 1.0), 1) ? listed({element(q2_97343, 0.0), v_97344}) : m3_97342);
}
// fresh 149357
Value w17371(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t247108 = Value(object()); set(self, NM(638), t247108, SITE(159891)); t247108; });
(void)({ const double t247109 = 0.0; set(self, NM(2573), Value(t247109), SITE(159892)); t247109; });
(void)({ const double t247110 = 1200.0; set(self, NM(1755), Value(t247110), SITE(159893)); t247110; });
(void)({ const Value t247111 = null; set(self, NM(119), t247111, SITE(159894)); t247111; });
(void)({ const Value t247112 = self; ({ const Value t247113[] = {Value(true)}; invoke(t247112, NM(31), SITE(159895), t247113, uint32_t(1)); }); });
return undefined;
}
// function 150365
Value w17480(const Call& c) { (void)c;     Value q2_98911 = c[0]; 
return ({ const Value t248696[] = {q2_98911, Value(900.0)}; call(global(NM(1030), SITE(161880)), undefined, t248696, uint32_t(2)); });
}
// ask 151561
Value w17561(const Call& c) { (void)c;      
return listed({TX(14369), listed({listed({TX(9), TX(14370), TX(14371)}), listed({TX(14372), TX(14373), TX(14374)})})});
}
// tease 151605
Value w17573(const Call& c) { (void)c;      
return TX(14414);
}
// then 151657
Value w17589(const Call& c) { (void)c;     Value x_99151 = c[0]; Value k_99152 = c[1]; 
return (equal(k_99152, TX(3230)) ? listed({listed({TX(3169), TX(14490), TX(14393)})}) : listed({listed({TX(3169), TX(14491), TX(14492)})}));
}
// act 151707
Value w17606(const Call& c) { (void)c;     Value x_99166 = c[0]; Value k_99167 = c[1]; 
(void)({ const double t249385 = 1.0; set(get(x_99166, NM(181), SITE(162464)), NM(1584), Value(t249385), SITE(162465)); t249385; });
if (equal(k_99167, TX(120))) {
(void)({ const double t249386 = 1.0; set(get(x_99166, NM(181), SITE(162466)), NM(2000), Value(t249386), SITE(162467)); t249386; });
}
return undefined;
}
// lines 152305
Value w17778(const Call& c) { (void)c;     Value x_99337 = c[0]; 
Value e_99338 = get(get(get(x_99337, NM(77), SITE(162712)), NM(1984), SITE(162713)), NM(75), SITE(162714));
return (equal(e_99338, TX(2964)) ? ({ Arr* t249520 = array(5); t249520->push(listed({TX(2453), TX(15248), TX(162)})); t249520->push(listed({TX(1392), TX(2777)})); t249520->push(listed({TX(2), TX(15249)})); t249520->push(listed({TX(2453), TX(15250), TX(162)})); spread(t249520, (truthy(get(get(x_99337, NM(181), SITE(162715)), NM(2002), SITE(162716))) ? listed({listed({TX(2453), TX(15251), TX(162)})}) : Value(array()))); Value{t249520}; }) : (equal(e_99338, TX(2965)) ? listed({listed({TX(2453), TX(15252), TX(162)}), listed({TX(1392), TX(15253)}), listed({TX(2), TX(15254)}), listed({TX(2453), TX(15255), TX(162)})}) : listed({listed({TX(2453), TX(15256), TX(13737)}), listed({TX(2453), TX(15257), TX(13737)}), listed({TX(1392), TX(4574)}), listed({TX(2), TX(15258)})})));
}
// money 152662
Value w17843(const Call& c) { (void)c;     Value v_99401 = c[0]; 
return ({ Value t249579 = add((less(v_99401, Value(0.0), 0) ? TX(4796) : TX(2)), TX(15333)); add(t249579, ({ const Value t249577 = ({ const Value t249576 = Value(std::fabs(Jround(num(v_99401)))); invoke(t249576, NM(986), SITE(162814), nullptr, uint32_t(0)); }); ({ const Value t249578[] = {regex(TX(15334), "g"), TX(1)}; invoke(t249577, NM(1537), SITE(162815), t249578, uint32_t(2)); }); })); });
}
// function 152926
Value w17887(const Call& c) { (void)c;     Value o_99486 = c[0]; const Value t249704 = listOf(c[1]); Value k_99487 = element(t249704, 0.0); Value v_99488 = element(t249704, 1.0); 
return ({ ({ const Value t249706 = add(({ const Value t249705 = element(o_99486, k_99487); truthy(t249705) ? t249705 : Value(0.0); }), v_99488); put(o_99486, k_99487, t249706); t249706; }); (o_99486); });
}
// ok 153610
Value w18054(const Call& c) { (void)c;      
return Value(true);
}
// function 153616
Value w18084(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99763 = c.fn->held_()[0];  Value c2_99764 = c[0]; 
return ({ const Value t250222 = ({ const Value t250219[] = {s2_99763, c2_99764}; call(G.fit_4783, undefined, t250219, uint32_t(2)); }); !truthy(t250222) ? t250222 : ({ const Value t250220 = get(c2_99764, NM(1912), SITE(163266)); ({ const Value t250221[] = {Value(function(w18085, "", 1, {}, 2))}; invoke(t250220, NM(55), SITE(163267), t250221, uint32_t(1)); }); }); });
}
// horn 154005
Value w18142(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99903 = c[0]; Value id_99904 = c[1]; Value n3_99905 = c[2]; 
(void)({ const Value t250704[] = {s2_99903}; call(G.free2_4792, undefined, t250704, uint32_t(1)); });
Value c2_99906 = ({ const Value t250705[] = {s2_99903, id_99904}; call(G.own7_4719, undefined, t250705, uint32_t(2)); }); Value h4_99907 = ({ const Value t250706[] = {Value(num(n3_99905))}; call(G.hornAt_4731, undefined, t250706, uint32_t(1)); });
(void)({ const Value t250707[] = {({ const Value t250711 = ({ const Value t250708 = c2_99906; !truthy(t250708) ? t250708 : Value(!truthy(get(c2_99906, NM(1915), SITE(163629)))); }); !truthy(t250711) ? t250711 : Value(({ Value t250710 = get(c2_99906, NM(924), SITE(163630)); less(t250710, ({ const Value t250709[] = {s2_99903}; call(G.stamp2_4718, undefined, t250709, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250707, uint32_t(2)); });
(void)({ const Value t250712[] = {({ const Value t250716 = h4_99907; !truthy(t250716) ? t250716 : ({ const Value t250714 = ({ const Value t250713[] = {get(c2_99906, NM(110), SITE(163631))}; call(G.hornsFor_4733, undefined, t250713, uint32_t(1)); }); ({ const Value t250715[] = {h4_99907}; invoke(t250714, NM(277), SITE(163632), t250715, uint32_t(1)); }); }); }), TX(15496)}; call(G.need2_4791, undefined, t250712, uint32_t(2)); });
(void)({ const Value t250717[] = {Value(({ Value t250718 = get(c2_99906, NM(787), SITE(163633)); !equal(t250718, get(h4_99907, NM(115), SITE(163634))); })), TX(15497)}; call(G.need2_4791, undefined, t250717, uint32_t(2)); });
(void)({ const Value t250720 = s2_99903; Value t250719 = get(t250720, NM(3115), SITE(163635)); if (!truthy(t250719)) { t250719 = Value(array()); set(t250720, NM(3115), t250719, SITE(163636)); } t250719; });
Value k_99908 = ({ const Value t250721 = get(s2_99903, NM(3115), SITE(163637)); ({ const Value t250722[] = {get(h4_99907, NM(115), SITE(163638))}; invoke(t250721, NM(357), SITE(163639), t250722, uint32_t(1)); }); });
if (less(k_99908, Value(0.0), 0)) {
{
(void)({ const Value t250723[] = {s2_99903, get(h4_99907, NM(477), SITE(163640))}; call(G.cash_4794, undefined, t250723, uint32_t(2)); });
(void)f4981(s2_99903, Value((-num(get(h4_99907, NM(477), SITE(163641))))), TX(2919));
}
} else {
(void)({ const Value t250724 = get(s2_99903, NM(3115), SITE(163642)); ({ const Value t250725[] = {k_99908, Value(1.0)}; invoke(t250724, NM(318), SITE(163643), t250725, uint32_t(2)); }); });
}
if (truthy(({ const Value t250726[] = {c2_99906}; call(G.hornOf_4732, undefined, t250726, uint32_t(1)); }))) {
(void)({ const Value t250727 = get(s2_99903, NM(3115), SITE(163644)); ({ const Value t250728[] = {get(c2_99906, NM(787), SITE(163645))}; invoke(t250727, NM(2), SITE(163646), t250728, uint32_t(1)); }); });
}
(void)({ const Value t250729 = get(h4_99907, NM(115), SITE(163647)); set(c2_99906, NM(787), t250729, SITE(163648)); t250729; });
if (less(k_99908, Value(0.0), 0)) {
(void)({ const Value t250730[] = {s2_99903, (truthy(get(h4_99907, NM(2068), SITE(163657))) ? ({ const Value t250731[] = {s2_99903, TX(15498), listed({glue({get(h4_99907, NM(64), SITE(163649)), TX(15499), ({ const Value t250732[] = {get(c2_99906, NM(110), SITE(163650))}; call(G.the_4625, undefined, t250732, uint32_t(1)); }), TX(2762), ({ const Value t250733[] = {get(h4_99907, NM(477), SITE(163651))}; call(G.money_4604, undefined, t250733, uint32_t(1)); }), TX(15500)}), glue({TX(15501), ({ const Value t250734[] = {get(h4_99907, NM(64), SITE(163652))}; call(G.low6_4679, undefined, t250734, uint32_t(1)); }), TX(15502)})})}; call(G.say2_4613, undefined, t250731, uint32_t(3)); }) : ({ const Value t250735[] = {s2_99903, TX(315), listed({glue({TX(15503), ({ const Value t250736[] = {get(c2_99906, NM(110), SITE(163653))}; call(G.the_4625, undefined, t250736, uint32_t(1)); }), TX(2765), ({ const Value t250737[] = {get(h4_99907, NM(64), SITE(163654))}; call(G.low6_4679, undefined, t250737, uint32_t(1)); }), TX(15504)}), glue({get(h4_99907, NM(64), SITE(163655)), TX(2680), ({ const Value t250738[] = {get(h4_99907, NM(477), SITE(163656))}; call(G.money_4604, undefined, t250738, uint32_t(1)); }), TX(15505)})})}; call(G.say2_4613, undefined, t250735, uint32_t(3)); }))}; call(G.note_4681, undefined, t250730, uint32_t(2)); });
}
return undefined;
}
// function 154387
Value w18179(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99979 = c.fn->held_()[0];  Value c3_100013 = c[0]; 
return Value((!truthy(get(c3_100013, NM(1915), SITE(164026))) && ({ Value t251269 = get(c3_100013, NM(924), SITE(164027)); less(t251269, ({ const Value t251268[] = {s2_99979}; call(G.stamp2_4718, undefined, t251268, uint32_t(1)); }), 2); })));
}
// hopeless 154544
Value w18206(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100083 = c[0]; 
return Value((((!!truthy(get(s2_100083, NM(1960), SITE(164201))) && less(get(get(s2_100083, NM(1960), SITE(164202)), NM(12), SITE(164203)), Value(4000.0), 1)) && ({ Value t251462 = get(get(s2_100083, NM(1960), SITE(164204)), NM(12), SITE(164205)); less(t251462, Value((num(({ const Value t251459[] = {({ const Value t251460 = get(s2_100083, NM(1391), SITE(164206)); ({ const Value t251461[] = {G.worth_6770}; invoke(t251460, NM(16), SITE(164207), t251461, uint32_t(1)); }); })}; call(G.sum3_4603, undefined, t251459, uint32_t(1)); })) * 0.8)), 1); })) && less(get(s2_100083, NM(885), SITE(164208)), Value(300.0), 0)));
}
// riskOf 154601
Value w18224(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100113 = c[0]; Value car3_100114 = c[1]; 
return ({ const Value t251521[] = {Value(Jmax(250.0, ({ double t251522 = f4985(car3_100114); (t251522 * (0.1 + (0.05 * num(get(s2_100113, NM(2028), SITE(164261)))))); })))}; call(G.round52_4605, undefined, t251521, uint32_t(1)); });
}
// function 155693
Value w18289(const Call& c) { (void)c;   const Value s2_100234 = c.fn->held_()[0]; const Value x_100252 = c.fn->held_()[1];  Value r_100253 = c[0]; 
return f5086(s2_100234, get(x_100252, NM(135), SITE(164657)), r_100253);
}
// function 155696
Value w18294(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100234 = c.fn->held_()[0];  Value c2_100258 = c[0]; 
return Value(((equal(({ Value t251901; t251901 = ({ const Value t251902 = get(c2_100258, NM(1915), SITE(164671)); if (t251902.none()) goto L251900; get(t251902, NM(85), SITE(164672)); }); L251900: t251901; }), TX(2742)) && !truthy(get(get(c2_100258, NM(1915), SITE(164673)), NM(12), SITE(164674)))) && ({ Value t251904 = get(c2_100258, NM(924), SITE(164675)); less(t251904, ({ const Value t251903[] = {s2_100234}; call(G.stamp2_4718, undefined, t251903, uint32_t(1)); }), 2); })));
}
// function 155866
Value w18405(const Call& c) { Globals& G = *now_; (void)c;     Value t_100477 = c[0]; 
return glue({get(({ Value t253026 = G.CLASSES_4651; element(t253026, get(t_100477, NM(128), SITE(165814))); }), NM(64), SITE(165815)), TX(16113), get(t_100477, NM(8), SITE(165816))});
}
// over 156074
Value w18457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_100590 = c[0]; Value t_100591 = c[1]; 
return ({ const Value t253373 = ({ const bool t253372 = (!truthy(get(r_100590, NM(412), SITE(166189))) && !!truthy(({ const Value t253370[] = {get(get(r_100590, NM(930), SITE(166190)), NM(110), SITE(166191))}; call(G.doomOf_95, undefined, t253370, uint32_t(1)); }))); !t253372 ? Value(t253372) : ({ const Value t253371[] = {get(get(self, NM(3526), SITE(166192)), NM(601), SITE(166193)), r_100590}; call(G.settled_4880, undefined, t253371, uint32_t(2)); }); }); !truthy(t253373) ? t253373 : Value((less(get(t_100591, NM(1840), SITE(166194)), Value(0.0), 2) || less(get(t_100591, NM(1847), SITE(166195)), Value(0.0), 2))); });
}
// function 156841
Value w18522(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100739 = c.fn->held_()[0];  Value p_100740 = c[0]; 
(void)({ const Value t253773[] = {p_100740, ({ Obj* t253774 = object(4); t253774->put(NM(122), get(c2_100739, NM(122), SITE(166721))); t253774->put(NM(2571), ({ const Value t253775 = get(get(c2_100739, NM(77), SITE(166722)), NM(2571), SITE(166723)); !t253775.none() ? t253775 : Value(0.75); })); t253774->put(NM(854), get(get(c2_100739, NM(77), SITE(166724)), NM(3914), SITE(166725))); copyInto(t253774, ({ const Value t253776 = get(get(c2_100739, NM(77), SITE(166726)), NM(1784), SITE(166727)); truthy(t253776) ? t253776 : Value(object()); })); Value{t253774}; })}; call(G.television_1536, undefined, t253773, uint32_t(2)); });
if (!truthy(get(get(c2_100739, NM(77), SITE(166728)), NM(3914), SITE(166729)))) {
(void)({ const Value t253777 = p_100740; ({ const Value t253778[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t253779 = (0.05 * std::sin((num(get(c2_100739, NM(122), SITE(166730))) * 9.0))); (t253779 * std::sin((num(get(c2_100739, NM(122), SITE(166731))) * 5.3))); })))}; invoke(t253777, NM(314), SITE(166732), t253778, uint32_t(5)); }); });
}
return undefined;
}
// function 157328
Value w18586(const Call& c) { (void)c;   const Value c2_100936 = c.fn->held_()[0];  Value p_100937 = c[0]; 
(void)({ const Value t254296 = p_100937; ({ const Value t254297[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2629), Value(1.0), Value(0.01)}; invoke(t254296, NM(126), SITE(167241), t254297, uint32_t(7)); }); });
(void)({ const Value t254298 = p_100937; ({ const Value t254299[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_100936, NM(122), SITE(167242))), 1.6) < 0.8) ? TX(3911) : TX(16244)), Value(0.0)}; invoke(t254298, NM(112), SITE(167243), t254299, uint32_t(5)); }); });
(void)({ const Value t254300 = p_100937; ({ const Value t254301[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3779), Value(0.012)}; invoke(t254300, NM(183), SITE(167244), t254301, uint32_t(3)); }); });
(void)({ const Value t254302 = p_100937; ({ const Value t254303[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14161), Value(1.0), Value(0.01)}; invoke(t254302, NM(126), SITE(167245), t254303, uint32_t(7)); }); });
return undefined;
}
// lifting 157391
Value w18601(const Call& c) { (void)c;     Value p_100966 = c[0]; Value G16_100967 = c[1]; Value up6_100968 = c[2]; Value near13_100969 = c[3]; 
return f5301(p_100966, G16_100967, up6_100968, near13_100969);
}
// function 158340
Value w18741(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101252 = c.fn->held_()[0];  Value p2_101258 = c[0]; 
(void)({ const Value t255105[] = {p2_101258, made(SHAPE(771), {get(c2_101252, NM(122), SITE(167830))})}; call(G.mouse_1548, undefined, t255105, uint32_t(2)); });
(void)({ const Value t255106 = p2_101258; ({ const Value t255107[] = {Value(0.045), Value(0.012), Value(0.03), Value(0.024), TX(4263), TX(3987), Value(0.003)}; invoke(t255106, NM(126), SITE(167831), t255107, uint32_t(7)); }); });
return undefined;
}
// weeks 158395
Value w18750(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101302 = c[0]; Value s2_101303 = c[1]; Value L3_101304 = c[2]; 
return made(SHAPE(2576), {Value((1.0 + Jmod(num(s2_101303), 5.0))), Value(Jmod(num(s2_101303), num(lengthOf(G.SAID_4979, SITE(167877))))), Value(Jmod(((num(s2_101303) * 7.0) + 3.0), 24.0)), Value(Jmin(20.0, Jmod(num(s2_101303), 20.0))), Value((1.0 + Jmod(num(s2_101303), 14.0))), ({ Value t255167 = listed({TX(2), TX(16358), TX(4310), TX(16359), TX(16360), TX(2)}); element(t255167, Jmod(num(s2_101303), 6.0)); })});
}
// function 158507
Value w18764(const Call& c) { (void)c;   const Value i_101338 = c.fn->held_()[0]; const Value s2_101344 = c.fn->held_()[1];  Value p2_101351 = c[0]; 
return f1767(p2_101351, i_101338, ({ Obj* t255262 = object(2); t255262->put(NM(315), Value(0.0)); copyInto(t255262, s2_101344); Value{t255262}; }));
}
// function 158587
Value w18778(const Call& c) { (void)c;   const double x_101376 = num(c.fn->held_()[0]);  Value p_101380 = c[0]; 
return ({ const Value t255322 = p_101380; ({ const Value t255323[] = {Value((x_101376 + 0.22)), Value(1.24), Value(function(w18779, "", 1, {}, 2))}; invoke(t255322, NM(431), SITE(168005), t255323, uint32_t(3)); }); });
}
// HALF 158745
Value w18849(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_5022);
}
// mowed 159506
Value w18938(const Call& c) { (void)c;     Value p_101661 = c[0]; Value t_101662 = c[1]; Value run9_101663 = c[2]; 
(void)({ const Value t256223 = p_101661; ({ const Value t256224[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t256223, NM(315), SITE(168661), t256224, uint32_t(3)); }); });
double j_101664 = (truthy(run9_101663) ? (std::sin((num(t_101662) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t256225 = p_101661; ({ const Value t256226[] = {Value(0.0), Value(j_101664), Value(function(w18939, "", 1, {}, 2))}; invoke(t256225, NM(431), SITE(168662), t256226, uint32_t(3)); }); });
return undefined;
}
// function 160083
Value w18988(const Call& c) { (void)c;     Value q2_101786 = c[0]; 
return Value((equal(element(q2_101786, 2.0), TX(2750)) || equal(element(q2_101786, 2.0), TX(4084))));
}
// at 160210
Value w19026(const Call& c) { (void)c;   const Value h4_101884 = c.fn->held_()[0]; const Value g_101883 = c.fn->held_()[1];  Value t_101886 = c[0]; 
return made(SHAPE(2590), {({ const Value t256854 = h4_101884; ({ const Value t256855[] = {t_101886}; invoke(t256854, NM(53), SITE(169140), t256855, uint32_t(1)); }); }), listed({({ const Value t256856 = g_101883; ({ const Value t256857[] = {t_101886}; invoke(t256856, NM(53), SITE(169141), t256857, uint32_t(1)); }); })})});
}
// on6 160252
Value w19045(const Call& c) { (void)c;     Value t_101912 = c[0]; Value a2_101913 = c[1]; Value b_101914 = c[2]; 
return Value((less(t_101912, a2_101913, 3) && less(t_101912, b_101914, 0)));
}
// function 160452
Value w19062(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101967 = c[0]; 
for (Walk t257114(listed({Value(0.0), Value(0.42)})); t257114.next();) { Value a2_101968 = t257114.now();
{
(void)({ const Value t257115 = p3_101967; ({ const Value t257116[] = {a2_101968, Value((0.62 - (num(a2_101968) * 0.5))), Value(0.33), Value(0.0), TX(1636), Value(0.02)}; invoke(t257115, NM(112), SITE(169277), t257116, uint32_t(6)); }); });
{ double n3_101969 = 0.0;
for (; (n3_101969 < 9.0); (n3_101969 = (n3_101969 + 1.0))) {
(void)({ const Value t257118 = p3_101967; ({ const Value t257119[] = {listed({listed({a2_101968, Value((0.62 - (num(a2_101968) * 0.5)))}), listed({add(a2_101968, Value((std::cos((({ double t257120 = n3_101969; (t257120 * num(G.TAU74_5086)); }) / 9.0)) * 0.33))), Value(({ double t257122 = (0.62 - (num(a2_101968) * 0.5)); (t257122 + (std::sin((({ double t257121 = n3_101969; (t257121 * num(G.TAU74_5086)); }) / 9.0)) * 0.33)); }))})}), TX(16580), Value(0.005)}; invoke(t257118, NM(183), SITE(169278), t257119, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 162432
Value w19265(const Call& c) { (void)c;   const Value t_102515 = c.fn->held_()[0]; const Value t0_102513 = c.fn->held_()[1]; const double x_102511 = num(c.fn->held_()[2]);  Value p_102516 = c[0]; 
double u_102517 = std::fabs(std::sin(((num(t_102515) - num(t0_102513)) * 3.4)));
(void)({ const Value t258274 = p_102516; ({ const Value t258275[] = {listed({listed({Value((x_102511 + 0.14)), Value(1.9)}), listed({Value((x_102511 + 0.22)), Value((2.55 + (0.12 * u_102517)))})}), TX(2628), Value(0.028)}; invoke(t258274, NM(255), SITE(170053), t258275, uint32_t(3)); }); });
(void)({ const Value t258276 = p_102516; ({ const Value t258277[] = {listed({listed({Value((x_102511 + 0.14)), Value((2.55 + (0.12 * u_102517)))}), listed({Value((x_102511 + 0.32)), Value((2.55 + (0.12 * u_102517)))}), listed({Value((x_102511 + 0.3)), Value((2.72 + (0.12 * u_102517)))}), listed({Value((x_102511 + 0.16)), Value((2.72 + (0.12 * u_102517)))})}), TX(16690)}; invoke(t258276, NM(221), SITE(170054), t258277, uint32_t(2)); }); });
return undefined;
}
// function 162645
Value w19332(const Call& c) { (void)c;      
return Value(1.0);
}
// function 163065
Value w19374(const Call& c) { (void)c;   const Value k_102797 = c.fn->held_()[0];  Value q2_102799 = c[0]; 
return ({ const bool t259060 = equal(q2_102799, k_102797); t259060 ? Value(t259060) : ({ const Value t259059 = ({ const Value t259053 = q2_102799; ({ const Value t259054[] = {k_102797}; invoke(t259053, NM(354), SITE(170703), t259054, uint32_t(1)); }); }); !truthy(t259059) ? t259059 : ({ const Value t259055 = regex(TX(14104), ""); ({ const Value t259056[] = {({ const Value t259057 = q2_102799; ({ const Value t259058[] = {lengthOf(k_102797, SITE(170704))}; invoke(t259057, NM(211), SITE(170705), t259058, uint32_t(1)); }); })}; invoke(t259055, NM(210), SITE(170706), t259056, uint32_t(1)); }); }); }); });
}
// speak 163451
Value w19424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102947 = c[0]; Value id_102948 = c[1]; Value t259603 = c[2]; if (t259603.undef()) t259603 = Value(0.0); Value wait_102949 = t259603; 
(void)({ const Value t259612 = made(SHAPE(2658), {who4_102947, id_102948, ({ const Value t259607 = ({ Value t259605; t259605 = ({ const Value t259606 = element(G.BY_5167, id_102948); if (t259606.none()) goto L259604; element(t259606, 3.0); }); L259604: t259605; }); truthy(t259607) ? t259607 : TX(2); }), Value((-num(wait_102949))), Value((1.5 + (num(lengthOf(({ const Value t259611 = ({ Value t259609; t259609 = ({ const Value t259610 = element(G.BY_5167, id_102948); if (t259610.none()) goto L259608; element(t259610, 3.0); }); L259608: t259609; }); truthy(t259611) ? t259611 : TX(2); }), SITE(171237))) * 0.055)))}); set(self, NM(2039), t259612, SITE(171238)); t259612; });
(void)({ Value t259614; t259614 = ({ const Value t259615 = self; const Value t259616 = get(t259615, NM(2549), SITE(171239)); if (t259616.none()) goto L259613; ({ const Value t259617[] = {id_102948}; call(t259616, t259615, t259617, uint32_t(1)); }); }); L259613: t259614; });
return undefined;
}
// engine 164112
Value w19554(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_103298 = c.fn->held_()[0]; const Value c2_103304 = c.fn->held_()[1];  Value on13_103314 = c[0]; 
return ({ Value t260952; t260952 = ({ const Value t260953 = get(self, NM(3526), SITE(172591)); const Value t260954 = get(t260953, NM(1969), SITE(172592)); if (t260954.none()) goto L260951; ({ const Value t260955[] = {(truthy(on13_103314) ? f5114(next3_103298, c2_103304) : null)}; call(t260954, t260953, t260955, uint32_t(1)); }); }); L260951: t260952; });
}
// on10 164195
Value w19569(const Call& c) { (void)c;     Value t_103357 = c[0]; Value a2_103358 = c[1]; Value b_103359 = c[2]; 
return Value((less(t_103357, a2_103358, 3) && less(t_103357, b_103359, 0)));
}
// low9 164219
double f19573(double n3_103365, Value car3_103360) { Globals& G = *now_; 
return (Jround((num(({ const Value t261108[] = {Value(((n3_103365 - num(get(car3_103360, NM(6), SITE(172744)))) / n3_103365))}; call(G.clamp43_5228, undefined, t261108, uint32_t(1)); })) * 10.0)) / 10.0);
}
// sky 164972
Value w19696(const Call& c) { Globals& G = *now_; (void)c;     Value p_103672 = c[0]; Value b_103673 = c[1]; 
return ({ const Value t261784 = p_103672; ({ const Value t261785[] = {element(b_103673, 0.0), Value(G.DEEP6_5292), Value(({ Value t261786 = element(b_103673, 1.0); (num(t261786) - num(element(b_103673, 0.0))); })), Value(({ double t261787 = G.HIGH9_5291; (t261787 - G.DEEP6_5292); })), ({ const Value t261788 = p_103672; ({ const Value t261789[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH9_5291), listed({Value(0.0), TX(16850)}), listed({Value(0.5), TX(16851)}), listed({Value(1.0), TX(16852)})}; invoke(t261788, NM(236), SITE(173280), t261789, uint32_t(7)); }); }), Value(0.0)}; invoke(t261784, NM(126), SITE(173281), t261785, uint32_t(6)); }); });
}
// tyre2 165003
Value f19703(double a2_103711, double r_103712, double n3_103713, Value p_103706, Value cream_103709, Value red_103708, Value o_103707) { Globals& G = *now_; 
(void)({ const Value t261848 = p_103706; ({ const Value t261849[] = {Value(a2_103711), Value(r_103712), Value(r_103712), TX(5715)}; invoke(t261848, NM(112), SITE(173309), t261849, uint32_t(4)); }); });
(void)({ const Value t261850 = p_103706; ({ const Value t261851[] = {Value(a2_103711), Value(r_103712), Value((r_103712 * 0.62)), cream_103709}; invoke(t261850, NM(112), SITE(173310), t261851, uint32_t(4)); }); });
(void)({ const Value t261852 = p_103706; ({ const Value t261853[] = {Value(a2_103711), Value(r_103712), Value((r_103712 * 0.5)), TX(16865), Value(0.0)}; invoke(t261852, NM(112), SITE(173311), t261853, uint32_t(5)); }); });
(void)({ const Value t261854 = p_103706; ({ const Value t261855[] = {Value(a2_103711), Value(r_103712), Value((r_103712 * 0.2)), red_103708}; invoke(t261854, NM(112), SITE(173312), t261855, uint32_t(4)); }); });
if (!truthy(get(o_103707, NM(107), SITE(173313)))) {
{ double i_103714 = 0.0;
for (; (i_103714 < n3_103713); (i_103714 = (i_103714 + 1.0))) {
{
double e_103715 = ({ double t261857 = (i_103714 / n3_103713); (t261857 * num(G.TAU81_5283)); });
(void)({ const Value t261858 = p_103706; ({ const Value t261859[] = {listed({listed({Value((a2_103711 + ((std::cos(e_103715) * r_103712) * 0.84))), Value((r_103712 + ((std::sin(e_103715) * r_103712) * 0.84)))}), listed({Value((a2_103711 + ((std::cos((e_103715 + 0.12)) * r_103712) * 0.99))), Value((r_103712 + ((std::sin((e_103715 + 0.12)) * r_103712) * 0.99)))})}), TX(16866), Value((r_103712 * 0.07))}; invoke(t261858, NM(183), SITE(173314), t261859, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 165441
Value w19760(const Call& c) { (void)c;   const double o_103999 = num(c.fn->held_()[0]);  Value h4_104001 = c[0]; 
return ({ const Value t262512 = add(TX(10), ({ const Value t262510 = Value(double(i32((num(({ const Value t262509[] = {h4_104001, Value(16.0)}; call(global(NM(1106), SITE(173632)), undefined, t262509, uint32_t(2)); })) * o_103999)) | i32(0.0))); ({ const Value t262511[] = {Value(16.0)}; invoke(t262510, NM(986), SITE(173633), t262511, uint32_t(1)); }); })); ({ const Value t262513[] = {Value((-2.0))}; invoke(t262512, NM(211), SITE(173634), t262513, uint32_t(1)); }); });
}
// way 165601
Value w19770(const Call& c) { Globals& G = *now_; (void)c;     Value c2_104046 = c[0]; 
Value t_104047 = get(c2_104046, NM(122), SITE(173762)); Value A3_104048 = ({ Value t262732 = G.ART_1315; element(t262732, get(get(get(c2_104046, NM(217), SITE(173763)), NM(1960), SITE(173764)), NM(110), SITE(173765))); }); double wb_104049 = ({ Value t262733 = get(element(get(A3_104048, NM(583), SITE(173766)), 1.0), NM(7), SITE(173767)); (num(t262733) - num(get(element(get(A3_104048, NM(583), SITE(173768)), 0.0), NM(7), SITE(173769)))); }); double X12_104050 = ({ Value t262736 = ({ Value t262734 = add(get(G.TRUCK2_5332, NM(999), SITE(173770)), Value(wb_104049)); add(t262734, get(element(get(A3_104048, NM(583), SITE(173771)), 0.0), NM(7), SITE(173772))); }); (num(t262736) - (num(({ Value t262735 = get(A3_104048, NM(534), SITE(173773)); add(t262735, get(A3_104048, NM(532), SITE(173774))); })) / 2.0)); }); double X02_104051 = ((X12_104050 - (num(get(c2_104046, NM(167), SITE(173775))) / 2.0)) - 9.0); Value u_104052 = ({ const Value t262737[] = {Value(({ double t262739 = (num(t_104047) - G.COME_5327); (t262739 / ({ double t262738 = G.STOP2_5328; (t262738 - G.COME_5327); })); }))}; call(G.clamp46_5285, undefined, t262737, uint32_t(1)); }); Value v_104053 = ({ const Value t262740[] = {Value(({ double t262742 = (num(t_104047) - G.GO4_5330); (t262742 / ({ double t262741 = G.OFF2_5331; (t262741 - G.GO4_5330); })); }))}; call(G.clamp46_5285, undefined, t262740, uint32_t(1)); }); Value X_104054 = (less(t_104047, Value(G.GO4_5330), 0) ? ({ const Value t262743[] = {Value(X02_104051), Value(X12_104050), Value((1.0 - Jpow((1.0 - num(u_104052)), 2.3)))}; call(G.mix34_5286, undefined, t262743, uint32_t(3)); }) : Value((X12_104050 + ({ double t262744 = ((num(get(c2_104046, NM(167), SITE(173776))) / 2.0) + 6.0); (t262744 * Jpow(num(v_104053), 2.1)); })))); double lift6_104055 = ((0.34 * (1.0 - num(({ const Value t262745[] = {t_104047, Value((G.STOP2_5328 + 0.35)), Value(G.DOWN2_5329)}; call(G.st_5288, undefined, t262745, uint32_t(3)); })))) + 0.09); double arm3_104056 = ({ double t262747 = (lift6_104055 * (less(t_104047, Value(G.DOWN2_5329), 0) ? 1.0 : 1.0)); (t262747 + (0.12 * num(({ const Value t262746[] = {t_104047, Value((G.GO4_5330 - 0.5)), Value((G.GO4_5330 + 0.3))}; call(G.st_5288, undefined, t262746, uint32_t(3)); })))); });
return made(SHAPE(2704), {A3_104048, Value(wb_104049), X_104054, Value(X12_104050), Value(X02_104051), Value(arm3_104056), Value(Jmax(0.0, (lift6_104055 - 0.09))), Value(less(t_104047, Value(G.DOWN2_5329), 1)), Value((less(t_104047, Value(G.COME_5327), 1) && less(t_104047, Value((G.OFF2_5331 + 0.2)), 0)))});
}
// function 166623
Value w19903(const Call& c) { (void)c;     Value k_104638 = c[0]; 
return listed({k_104638, listed({TX(17159), TX(17160)})});
}
// walk3 167475
Value w20013(const Call& c) { Globals& G = *now_; (void)c;     Value p_105057 = c[0]; Value t_105058 = c[1]; Value who4_105059 = c[2]; Value way3_105060 = c[3]; Value t265372 = c[4]; if (t265372.undef()) t265372 = Value(object()); Value o_105061 = t265372; 
double i_105062 = 0.0;
while ((({ double t265373 = i_105062; (t265373 < (num(lengthOf(way3_105060, SITE(175877))) - 2.0)); }) && less(element(element(way3_105060, (i_105062 + 1.0)), 0.0), t_105058, 2))) {
(i_105062 = (i_105062 + 1.0));
}
const Value t265374 = listOf(listed({element(way3_105060, i_105062), element(way3_105060, (i_105062 + 1.0))})); Value a2_105063 = element(t265374, 0.0); Value b_105064 = element(t265374, 1.0); Value u_105065 = ({ const Value t265375[] = {Value(({ double t265377 = (num(t_105058) - num(element(a2_105063, 0.0))); (t265377 / Jmax(0.001, ({ Value t265376 = element(b_105064, 0.0); (num(t265376) - num(element(a2_105063, 0.0))); }))); }))}; call(G.clamp50_5414, undefined, t265375, uint32_t(1)); }); Value x_105066 = ({ const Value t265378[] = {element(a2_105063, 1.0), element(b_105064, 1.0), u_105065}; call(G.mix38_5415, undefined, t265378, uint32_t(3)); }); bool on13_105067 = ((less(u_105065, Value(0.0), 1) && less(u_105065, Value(1.0), 0)) && (std::fabs(({ Value t265379 = element(a2_105063, 1.0); (num(t265379) - num(element(b_105064, 1.0))); })) > 0.05)); Value dir_105068 = ((((std::fabs(({ Value t265382 = element(a2_105063, 1.0); (num(t265382) - num(element(b_105064, 1.0))); })) > 0.05) && (on13_105067 || less(u_105065, Value(1.0), 3))) && !truthy(({ const bool t265383 = less(u_105065, Value(1.0), 3); !t265383 ? Value(t265383) : get(o_105061, NM(114), SITE(175879)); }))) ? Value(Jsign(({ Value t265380 = element(b_105064, 1.0); (num(t265380) - num(element(a2_105063, 1.0))); }))) : ({ const Value t265381 = get(o_105061, NM(114), SITE(175878)); truthy(t265381) ? t265381 : Value(1.0); }));
(void)({ const Value t265384[] = {p_105057, x_105066, who4_105059, ({ Obj* t265385 = object(4); t265385->put(NM(122), t_105058); copyInto(t265385, o_105061); t265385->put(NM(114), dir_105068); copyInto(t265385, (on13_105067 ? made(SHAPE(2720), {Value(((num(x_105066) * 4.8) * num(dir_105068))), Value((truthy(get(o_105061, NM(57), SITE(175880))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t265385}; })}; call(G.man2_5423, undefined, t265384, uint32_t(4)); });
return x_105066;
}
// function 167516
Value w20024(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105127 = c.fn->held_()[0];  Value p2_105128 = c[0]; 
return ({ const Value t265447[] = {p2_105128, made(SHAPE(570), {c2_105127})}; call(G.mug_1532, undefined, t265447, uint32_t(2)); });
}
// throw 167824
Value w20060(const Call& c) { (void)c;     Value q2_105286 = c[0]; 
return made(SHAPE(2731), {Value(9.4), Value(8.0), listed({TX(3316), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4403), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(693), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(6825), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4593), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w20061, "live", 2, {q2_105286}, 2))});
}
// function 168010
Value w20097(const Call& c) { (void)c;   const double w_105367 = num(c.fn->held_()[0]);  const Value t266093 = listOf(c[0]); Value x_105370 = element(t266093, 0.0); Value l_105371 = tail(t266093, 1); 
return ({ Arr* t266094 = array(2); t266094->push(Value(((num(x_105370) * w_105367) / 10.6))); spread(t266094, l_105371); Value{t266094}; });
}
// function 168389
Value w20160(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105530 = c[0]; 
(void)({ const Value t266567 = p2_105530; ({ const Value t266568[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t266567, NM(315), SITE(176351), t266568, uint32_t(3)); }); });
(void)({ const Value t266569 = p2_105530; ({ const Value t266570[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1679), Value(0.035)}; invoke(t266569, NM(183), SITE(176352), t266570, uint32_t(3)); }); });
(void)({ const Value t266571 = p2_105530; ({ const Value t266572[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1679)}; invoke(t266571, NM(126), SITE(176353), t266572, uint32_t(5)); }); });
(void)({ const Value t266573 = p2_105530; ({ const Value t266574[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(16544), G.INK20_5413, Value(0.02)}; invoke(t266573, NM(126), SITE(176354), t266574, uint32_t(7)); }); });
return undefined;
}
// function 168752
Value w20221(const Call& c) { Globals& G = *now_; (void)c;   const double W8_105670 = num(c.fn->held_()[0]); const double H6_105671 = num(c.fn->held_()[1]);  Value p3_105688 = c[0]; 
(void)({ const Value t267079 = p3_105688; ({ const Value t267080[] = {TX(17513), Value((W8_105670 / 2.0)), Value((H6_105671 - 0.064)), Value(0.044), TX(17495)}; invoke(t267079, NM(122), SITE(176531), t267080, uint32_t(5)); }); });
(void)({ const Value t267081 = p3_105688; ({ const Value t267082[] = {Value(0.02), Value((H6_105671 - 0.078)), Value((W8_105670 - 0.04)), Value(0.002), TX(17307), Value(0.0)}; invoke(t267081, NM(126), SITE(176532), t267082, uint32_t(6)); }); });
(void)({ const Value t267083 = p3_105688; ({ const Value t267084[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(17514), TX(17307), Value(0.0), Value(0.002)}; invoke(t267083, NM(126), SITE(176533), t267084, uint32_t(8)); }); });
(void)({ const Value t267085 = p3_105688; ({ const Value t267086[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(17515), Value(0.0)}; invoke(t267085, NM(221), SITE(176534), t267086, uint32_t(3)); }); });
(void)({ const Value t267087 = p3_105688; ({ const Value t267088[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(17516), G.INK20_5413, Value(0.0), Value(0.002)}; invoke(t267087, NM(126), SITE(176535), t267088, uint32_t(8)); }); });
(void)({ const Value t267089 = p3_105688; ({ const Value t267090[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17278), G.INK20_5413, Value(0.002)}; invoke(t267089, NM(221), SITE(176536), t267090, uint32_t(4)); }); });
(void)({ const Value t267091 = p3_105688; ({ const Value t267092[] = {TX(17517), Value(0.165), Value(0.1), Value(0.026), TX(17495)}; invoke(t267091, NM(122), SITE(176537), t267092, uint32_t(5)); }); });
(void)({ const Value t267093[] = {p3_105688, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines3_5447, undefined, t267093, uint32_t(5)); });
(void)({ const Value t267094[] = {p3_105688, Value(0.335), Value((H6_105671 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines3_5447, undefined, t267094, uint32_t(5)); });
return undefined;
}
// hole4 169271
Value w20274(const Call& c) { (void)c;     Value p_105916 = c[0]; Value a2_105917 = c[1]; Value b_105918 = c[2]; Value fresh4_105919 = c[3]; 
(void)({ const Value t267472 = p_105916; ({ const Value t267473[] = {a2_105917, b_105918, Value(0.05), Value(0.022), (truthy(fresh4_105919) ? TX(234) : TX(17571))}; invoke(t267472, NM(216), SITE(176793), t267473, uint32_t(5)); }); });
if (!truthy(fresh4_105919)) {
(void)({ const Value t267474 = p_105916; ({ const Value t267475[] = {a2_105917, b_105918, Value(0.034), Value(0.013), TX(17572), Value(0.0)}; invoke(t267474, NM(216), SITE(176794), t267475, uint32_t(6)); }); });
} else {
(void)({ const Value t267476 = p_105916; ({ const Value t267477[] = {a2_105917, add(b_105918, Value(0.012)), Value(0.02), TX(1661)}; invoke(t267476, NM(112), SITE(176795), t267477, uint32_t(4)); }); });
}
return undefined;
}
// live 170939
Value w20580(const Call& c) { Globals& G = *now_; (void)c;     Value p_106776 = c[0]; Value t_106777 = c[1]; Value q3_106778 = c[2]; 
(void)({ const Value t269894[] = {p_106776, Value((-0.1)), Value((num(get(q3_106778, NM(200), SITE(177903))) - 0.05)), Value(1.9), Value((num(get(q3_106778, NM(200), SITE(177904))) - 0.1)), Value(0.05), t_106777}; call(G.bunting_5489, undefined, t269894, uint32_t(7)); });
bool chain2_106779 = equal(get(q3_106778, NM(919), SITE(177905)), TX(14904)); bool no_106780 = equal(get(q3_106778, NM(919), SITE(177906)), TX(8781));
(void)({ double t269898 = (num(({ const Value t269895[] = {q3_106778, Value(1.15)}; call(G.pit2_5515, undefined, t269895, uint32_t(2)); })) - 0.1); f5985(p_106776, TX(2480), 0.62, Value(t269898), 1.15, made(SHAPE(2847), {t_106777, TX(919), listed({Value(0.26), Value((chain2_106779 ? (-0.2) : (-0.36)))}), TX(4680), Value(function(w20581, "what", 2, {Value(chain2_106779)}, 2)), ({ const Value t269896 = q3_106778; ({ const Value t269897[] = {TX(2480), t_106777}; invoke(t269896, NM(2286), SITE(177907), t269897, uint32_t(2)); }); }), (equal(get(q3_106778, NM(919), SITE(177908)), TX(3680)) ? TX(4531) : TX(2)), Value((equal(get(q3_106778, NM(919), SITE(177909)), TX(3680)) ? (-0.6) : (no_106780 ? 1.3 : 0.4))), (((no_106780 || chain2_106779) || !truthy(get(q3_106778, NM(919), SITE(177910)))) ? TX(4653) : TX(2))})); });
return undefined;
}
// choose 171352
Value w20664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_107022 = c[0]; 
(void)({ const Value t270500 = k_107022; set(self, NM(919), t270500, SITE(178232)); t270500; });
(void)({ const Value t270501 = get(self, NM(122), SITE(178233)); set(self, NM(4019), t270501, SITE(178234)); t270501; });
(void)({ const Value t270502 = null; set(self, NM(88), t270502, SITE(178235)); t270502; });
(void)({ const bool t270503 = true; set(self, NM(1273), Value(t270503), SITE(178236)); t270503; });
return undefined;
}
// function 171506
Value w20680(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_107088 = c[0]; 
(void)({ const Value t270707 = e_107088; invoke(t270707, NM(3572), SITE(178435), nullptr, uint32_t(0)); });
Value q2_107089 = ({ const Value t270708 = get(e_107088, NM(3548), SITE(178436)); ({ const Value t270709[] = {TX(13838)}; invoke(t270708, NM(3549), SITE(178437), t270709, uint32_t(1)); }); });
if (equal(q2_107089, get(self, NM(7), SITE(178438)))) {
return ({ const Value t270710 = self; invoke(t270710, NM(833), SITE(178439), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t270712; t270712 = get(({ const Value t270713 = q2_107089; if (t270713.none()) goto L270711; get(t270713, NM(2362), SITE(178440)); }), NM(135), SITE(178441)); L270711: t270712; }))) {
return ((({ Value t270717 = ({ const Value t270716 = global(NM(1028), SITE(178445)); invoke(t270716, NM(939), SITE(178446), nullptr, uint32_t(0)); }); (num(t270717) - num(get(self, NM(1964), SITE(178447)))); }) < 350.0) ? Value(0.0) : ({ const Value t270714 = self; ({ const Value t270715[] = {get(get(q2_107089, NM(2362), SITE(178442)), NM(135), SITE(178443))}; invoke(t270714, NM(1902), SITE(178444), t270715, uint32_t(1)); }); }));
}
if (truthy(({ Value t270719; t270719 = get(({ const Value t270720 = q2_107089; if (t270720.none()) goto L270718; get(t270720, NM(2362), SITE(178448)); }), NM(270), SITE(178449)); L270718: t270719; }))) {
return ({ const Value t270721 = self; invoke(t270721, NM(270), SITE(178450), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t270723; t270723 = get(({ const Value t270724 = q2_107089; if (t270724.none()) goto L270722; get(t270724, NM(2362), SITE(178451)); }), NM(75), SITE(178452)); L270722: t270723; }))) {
return ({ const Value t270725 = self; invoke(t270725, NM(833), SITE(178453), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t270732 = ({ const bool t270729 = equal(q2_107089, get(get(self, NM(1393), SITE(178454)), NM(82), SITE(178455))); t270729 ? Value(t270729) : ({ Value t270727; t270727 = get(({ const Value t270728 = q2_107089; if (t270728.none()) goto L270726; get(t270728, NM(2362), SITE(178456)); }), NM(2112), SITE(178457)); L270726: t270727; }); }); truthy(t270732) ? t270732 : ({ const Value t270730 = get(e_107088, NM(3548), SITE(178458)); ({ const Value t270731[] = {TX(18067)}; invoke(t270730, NM(3549), SITE(178459), t270731, uint32_t(1)); }); }); }))) {
(void)({ const Value t270733 = self; invoke(t270733, NM(494), SITE(178460), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 172255
Value w20836(const Call& c) { (void)c;   const Value m3_107381 = c.fn->held_()[0];  Value c2_107384 = c[0]; 
return Value(!equal(c2_107384, m3_107381));
}
// diary 172347
Value w20879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_107491 = c[0]; 
Box* y_107492 = box(Value(0.0));
(void)({ const Value t272328 = Value(array()); set(self, NM(4032), t272328, SITE(180202)); t272328; });
return made(SHAPE(2888), {TX(3655), listed({TX(2892)}), ({ Value t272342 = ({ const Value t272334 = ({ const Value t272332 = ({ const Value t272330 = ({ const Value t272329 = get(v_107491, NM(1956), SITE(180203)); truthy(t272329) ? t272329 : Value(array()); }); ({ const Value t272331[] = {Value(function(w20880, "", 1, {}, 2))}; invoke(t272330, NM(52), SITE(180204), t272331, uint32_t(1)); }); }); ({ const Value t272333[] = {Value(function(w20881, "", 1, {self}, 2))}; invoke(t272332, NM(16), SITE(180205), t272333, uint32_t(1)); }); }); ({ const Value t272335[] = {TX(2)}; invoke(t272334, NM(17), SITE(180206), t272335, uint32_t(1)); }); }); add(t272342, ({ const Value t272340 = ({ const Value t272338 = ({ const Value t272337 = ({ Arr* t272336 = array(1); spread(t272336, get(v_107491, NM(246), SITE(180207))); Value{t272336}; }); invoke(t272337, NM(201), SITE(180208), nullptr, uint32_t(0)); }); ({ const Value t272339[] = {Value(function(w20884, "", 1, {Value(reinterpret_cast<uint64_t>(y_107492), 0), self}, 2))}; invoke(t272338, NM(16), SITE(180209), t272339, uint32_t(1)); }); }); ({ const Value t272341[] = {TX(2)}; invoke(t272340, NM(17), SITE(180210), t272341, uint32_t(1)); }); })); })});
}
// function 172373
Value w20900(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107528 = c[0]; 
return ({ const Value t272460 = self; ({ const Value t272461[] = {c2_107528}; invoke(t272460, NM(1380), SITE(180321), t272461, uint32_t(1)); }); });
}
// garageCars 172494
Value w20931(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Arr* t272701 = array(2); spread(t272701, G.cars5_5562); spread(t272701, ({ const Value t272702[] = {({ const Value t272703 = call(G.built2_5563, undefined, nullptr, uint32_t(0)); ({ const Value t272704[] = {Value(function(w20932, "", 1, {}, 2))}; invoke(t272703, NM(16), SITE(180532), t272704, uint32_t(1)); }); })}; construct(global(NM(454), SITE(180533)), t272702, uint32_t(1)); })); Value{t272701}; });
}
// freshTune 172593
Value w20940(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107600 = c[0]; 
return made(SHAPE(2893), {Value(1.0), Value(1.0), Value(1.0), Value(Jmax(0.3, num(get(c2_107600, NM(2344), SITE(180588))))), Value(0.0), Value(0.0), Value(1.0), get(({ const Value t272749[] = {get(c2_107600, NM(1169), SITE(180589))}; call(G.tankOf_27, undefined, t272749, uint32_t(1)); }), NM(2441), SITE(180590)), ({ const Value t272750 = get(get(c2_107600, NM(1169), SITE(180591)), NM(1865), SITE(180592)); ({ const Value t272751[] = {Value(function(w20941, "", 0, {}, 2))}; invoke(t272750, NM(16), SITE(180593), t272751, uint32_t(1)); }); })});
}
// mutedHere 172787
Value w20965(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5584, NM(322), SITE(180714)), TX(192)) && !truthy(get(G.S36_5584, NM(2336), SITE(180715)))));
}
// next2 173865
Value w21080(const Call& c) { Globals& G = *now_; (void)c;     Value d_107752 = c[0]; 
if (truthy(get(G.S36_5584, NM(1784), SITE(181454)))) {
return undefined;
}
Value l_107753 = ({ const Value t273646[] = {call(G.garageCars_5564, undefined, nullptr, uint32_t(0)), ({ const Value t273647 = G.store4_4339; ({ const Value t273648[] = {TX(13839), TX(2708)}; invoke(t273647, NM(176), SITE(181455), t273648, uint32_t(2)); }); })}; call(G.row4_4328, undefined, t273646, uint32_t(2)); });
(void)({ Value t273654 = G.S36_5584; ({ const Value t273653 = element(l_107753, ({ Value t273652 = ({ Value t273651 = add(({ const Value t273649 = l_107753; ({ const Value t273650[] = {get(G.S36_5584, NM(110), SITE(181456))}; invoke(t273649, NM(357), SITE(181457), t273650, uint32_t(1)); }); }), d_107752); add(t273651, lengthOf(l_107753, SITE(181458))); }); Jmod(num(t273652), num(lengthOf(l_107753, SITE(181459)))); })); set(t273654, NM(110), t273653, SITE(181460)); t273653; }); });
(void)f6017(undefined);
return undefined;
}
// togAbs 174053
Value w21114(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273801[] = {TX(4853)}; call(G.flip3_5765, undefined, t273801, uint32_t(1)); });
}
// function 174589
Value w21240(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_5823 = Value(0.0));
if (truthy(({ const Value t274634 = G.sheet9_5780; !truthy(t274634) ? t274634 : Value(!equal(G.sheet9_5780, TX(2974))); }))) {
(void)f6061(G.sheet9_5780, Value(true));
}
return undefined;
}
// pick 174804
Value w21265(const Call& c) { Globals& G = *now_; (void)c;     Value i_107970 = c[0]; 
(void)({ const Value t274684 = i_107970; set(G.S36_5584, NM(110), t274684, SITE(182435)); t274684; });
(void)f6017(undefined);
(void)f6030();
return undefined;
}
// rebuild 174817
Value w21272(const Call& c) { Globals& G = *now_; (void)c;      
(void)f6024();
if (equal(get(G.S36_5584, NM(1019), SITE(182444)), TX(38))) {
(void)f6044();
}
return undefined;
}
// function 174944
Value w21310(const Call& c) { (void)c;   const Value d_108002 = c.fn->held_()[0];  Value e_108005 = c[0]; 
return ({ const Value t274856 = ({ const Value t274849 = d_108002; !truthy(t274849) ? t274849 : lengthOf(({ const Value t274847 = global(NM(50), SITE(182562)); ({ const Value t274848[] = {d_108002}; invoke(t274847, NM(442), SITE(182563), t274848, uint32_t(1)); }); }), SITE(182564)); }); !truthy(t274856) ? t274856 : Value(({ Value t274855 = ({ const Value t274850 = global(NM(2598), SITE(182565)); ({ const Value t274851[] = {({ Obj* t274852 = object(1); copyInto(t274852, get(e_108005, NM(2362), SITE(182566))); Value{t274852}; })}; invoke(t274850, NM(2599), SITE(182567), t274851, uint32_t(1)); }); }); equal(t274855, ({ const Value t274853 = global(NM(2598), SITE(182568)); ({ const Value t274854[] = {d_108002}; invoke(t274853, NM(2599), SITE(182569), t274854, uint32_t(1)); }); })); })); });
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)w219, "germanydom.js:16 function"},
{(const void*)w655, "fauna.js:140 function"},
{(const void*)f701, "fauna.js:291 tail3"},
{(const void*)w776, "stationroom.js:79 function"},
{(const void*)w900, "stationlocal.js:52 function"},
{(const void*)w925, "stationlocal.js:64 function"},
{(const void*)g960, "stationlocal.js:88 function"}, {(const void*)w960, "stationlocal.js:88 function"},
{(const void*)w1034, "stationlocal.js:130 function"},
{(const void*)w1046, "stationlocal.js:137 function"},
{(const void*)g1089, "stationlocal.js:167 function"}, {(const void*)w1089, "stationlocal.js:167 function"},
{(const void*)w1212, "stationwild.js:59 function"},
{(const void*)w1251, "stationrest.js:45 function"},
{(const void*)g1264, "stationrest.js:52 function"}, {(const void*)w1264, "stationrest.js:52 function"},
{(const void*)w1284, "stationrest.js:59 function"},
{(const void*)g1319, "stationrest.js:74 function"}, {(const void*)w1319, "stationrest.js:74 function"},
{(const void*)w1360, "stationmoonrest.js:40 function"},
{(const void*)w1442, "stationmoon.js:31 function"},
{(const void*)w1642, "carart.js:1361 function"},
{(const void*)f1960, "lightview.js:8 mistOf"},
{(const void*)w2006, "roadview.js:340 function"},
{(const void*)f2065, "roadview.js:444 thing2"},
{(const void*)f2086, "roadview.js:486 lives"}, {(const void*)w2086, "roadview.js:486 lives"},
{(const void*)f2382, "alpsland.js:72 fronts3"}, {(const void*)w2382, "alpsland.js:72 fronts3"},
{(const void*)f2449, "nevadaview.js:319 shop2"},
{(const void*)w2527, "nevadaland.js:165 has"},
{(const void*)w2584, "nevadacity.js:160 function"},
{(const void*)w2692, "africamarket.js:67 function"},
{(const void*)w2738, "asiaview.js:134 function"},
{(const void*)f2761, "asiaview.js:162 path4"},
{(const void*)w2828, "asiaplaces.js:133 function"},
{(const void*)w3021, "moonlock.js:80 function"},
{(const void*)f3049, "mooncity.js:36 lift2"},
{(const void*)f3088, "mooncity.js:95 thing2"}, {(const void*)w3088, "mooncity.js:95 thing2"},
{(const void*)w3095, "mooncity.js:106 function"},
{(const void*)f3193, "mooncity.js:199 clear2"},
{(const void*)w3240, "moonsky.js:16 function"},
{(const void*)f3258, "moonsky.js:68 h4"},
{(const void*)f3269, "moonlockview.js:54 fit3"},
{(const void*)f3336, "dreamview.js:42 r"},
{(const void*)f3554, "japantowns.js:25 shrine2"},
{(const void*)f3615, "japanplaces.js:8 farm"},
{(const void*)w3694, "steam.js:9 function"},
{(const void*)f3700, "gallery.js:15 ro"}, {(const void*)w3700, "gallery.js:15 ro"},
{(const void*)w3917, "stop.js:76 function"},
{(const void*)w4000, "form3.js:120 function"},
{(const void*)w4008, "form3.js:122 function"},
{(const void*)f4014, "form3.js:125 above2"},
{(const void*)w4080, "houses.js:23 sheet"},
{(const void*)w4122, "lineup.js:41 tone3"},
{(const void*)w4124, "lineup.js:42 function"},
{(const void*)f4191, "meet.js:17 fr"},
{(const void*)w4197, "meet.js:56 function"},
{(const void*)f4204, "meet.js:87 feet"}, {(const void*)w4204, "meet.js:87 feet"},
{(const void*)f4269, "tokyo.js:41 O2"},
{(const void*)w4276, "cliffs.js:7 function"},
{(const void*)f4295, "wetland.js:10 has9"},
{(const void*)f4331, "skin.js:18 sy"},
{(const void*)f4346, "skin.js:28 add10"},
{(const void*)w4362, "solid.js:8 draw"},
{(const void*)f4440, "solid.js:67 hub2"},
{(const void*)w4458, "solid.js:75 f3"},
{(const void*)w4597, "traffic.js:376 function"},
{(const void*)f4601, "traffic.js:382 cabface"},
{(const void*)w4684, "room.js:84 function"},
{(const void*)w5048, "career.js:424 function"},
{(const void*)w5054, "career.js:439 function"},
{(const void*)w5190, "career.js:923 function"},
{(const void*)w5193, "career.js:924 function"},
{(const void*)w5195, "career.js:925 function"},
{(const void*)w5312, "shopmarta.js:19 function"},
{(const void*)w5375, "shopollie.js:65 function"},
{(const void*)w5393, "shopollie.js:72 function"},
{(const void*)w5563, "shopshed.js:26 function"},
{(const void*)w5852, "shopacts.js:162 function"},
{(const void*)w5855, "shopacts.js:174 function"},
{(const void*)w5894, "shopdeal.js:66 at"},
{(const void*)f6063, "main.js:444 front5"},
{(const void*)f6072, "main.js:469 placeOn"},
{(const void*)w6311, "dials2.js:137 max"},
{(const void*)w6545, "dials.js:169 function"},
{(const void*)w6576, "dials.js:256 back"},
{(const void*)w6664, "dials.js:414 live"},
{(const void*)w6731, "dials.js:539 lit"},
{(const void*)w6946, "ready.js:21 function"},
{(const void*)w7000, "motion.js:92 pools"},
{(const void*)w7031, "built.js:32 clear"},
{(const void*)w7069, "leafwork.js:10 area"},
{(const void*)w7081, "germanykit.js:5 snowOn"},
{(const void*)w7172, "germanyview.js:82 wake"},
{(const void*)w7219, "germanchurches.js:34 draw"},
{(const void*)w7245, "germanydom.js:36 oldfront"},
{(const void*)f7275, "germanydom.js:67 rib"},
{(const void*)f7327, "alpsview.js:72 P14"},
{(const void*)w7393, "alpsview.js:161 painter"},
{(const void*)w7409, "germanysights.js:14 skirt"},
{(const void*)w7481, "germanysights.js:169 function"},
{(const void*)w7635, "germanylittles.js:76 snackstand"},
{(const void*)w7695, "road.js:247 countsDown"},
{(const void*)w7700, "edgelight.js:7 from"},
{(const void*)w7712, "roadcars.js:10 function"},
{(const void*)w7720, "roadcars.js:67 function"},
{(const void*)w7748, "roadhorn.js:21 honk"},
{(const void*)w8021, "traffic.js:122 function"},
{(const void*)w8200, "wildkin.js:25 grow"},
{(const void*)w8209, "wildkin.js:137 monkeyWalk"},
{(const void*)w8233, "roadside.js:14 railOff"},
{(const void*)w8272, "roadside.js:92 bays"},
{(const void*)w8369, "roadstop.js:116 function"},
{(const void*)f8394, "roadstop.js:159 past"},
{(const void*)w8454, "stationlocal.js:37 function"},
{(const void*)w8533, "stationplays.js:101 function"},
{(const void*)g8554, "stationplays.js:111 function"}, {(const void*)w8554, "stationplays.js:111 function"},
{(const void*)w8583, "stationway.js:47 deepIn"},
{(const void*)w8741, "stationlife.js:223 at14"},
{(const void*)w8750, "stationlife.js:241 function"},
{(const void*)w8763, "stationlife.js:252 packet"},
{(const void*)w8774, "stationlife.js:260 table"},
{(const void*)w8807, "stationlife.js:265 cart"},
{(const void*)w8815, "stationlife.js:266 water"},
{(const void*)w8816, "stationlife.js:266 kite"},
{(const void*)w8855, "roadherd.js:17 spot"},
{(const void*)w8930, "paint.js:102 other"},
{(const void*)w8935, "carvents.js:37 function"},
{(const void*)w9124, "roadage.js:74 function"},
{(const void*)f9198, "cloudpaint.js:10 q2"},
{(const void*)w9333, "wild.js:9 when"},
{(const void*)w9366, "wild.js:69 parasol"},
{(const void*)w9370, "wild.js:74 dwarf"},
{(const void*)f9380, "wild.js:83 off3"},
{(const void*)w9462, "weatherview.js:105 pieces"},
{(const void*)w9531, "shopthings.js:86 function"},
{(const void*)w9640, "shopwrecks.js:110 function"},
{(const void*)f9680, "roadpaint.js:9 g"},
{(const void*)w9717, "light.js:157 limitMag"},
{(const void*)w9851, "alpssights.js:77 castlehotel"},
{(const void*)w9875, "alpsvillage.js:6 at3"},
{(const void*)w9934, "alpsland.js:14 dolomites"},
{(const void*)w9964, "alpsland.js:63 sign2"},
{(const void*)w10080, "alps.js:69 loads"},
{(const void*)w10150, "nevadaview.js:169 oldstation"},
{(const void*)w10193, "nevadaview.js:256 function"},
{(const void*)w10261, "nevadaland.js:9 function"},
{(const void*)w10291, "nevadaland.js:76 share"},
{(const void*)w10353, "nevadacanyon.js:10 dip"},
{(const void*)w10411, "nevadasights.js:40 function"},
{(const void*)w10419, "nevadasights.js:49 hoodoos"},
{(const void*)w10424, "nevadasights.js:53 cliffhouse"},
{(const void*)w10433, "nevadasights.js:64 needle"},
{(const void*)w10472, "nevadasights.js:112 function"},
{(const void*)w10541, "nevadalittles.js:22 tent"},
{(const void*)w10572, "nevadalittles.js:64 canyonwalk"},
{(const void*)w10579, "nevadalittles.js:77 crowd"},
{(const void*)w10669, "nevadalittles.js:181 r"},
{(const void*)w10711, "nevadacity.js:72 function"},
{(const void*)w10822, "africahouses.js:6 show"},
{(const void*)w10829, "africahouses.js:39 add2"},
{(const void*)w10884, "africalittles.js:51 springboks"},
{(const void*)w10983, "africaview.js:44 function"},
{(const void*)w11033, "africaview.js:161 function"},
{(const void*)w11099, "africamarket.js:28 shoes"},
{(const void*)f11168, "asiaview.js:42 X"},
{(const void*)w11195, "asiaview.js:186 bank4"},
{(const void*)w11202, "asiaview.js:199 mirrorOf"},
{(const void*)w11263, "asiaview.js:321 underlorry"},
{(const void*)w11288, "asiaview.js:363 netmenders"},
{(const void*)f11376, "asiaplaces.js:199 step4"},
{(const void*)w11400, "asiaplaces.js:227 sulphur"},
{(const void*)w11411, "asiaplaces.js:243 palmlorry"},
{(const void*)w11435, "africaplaces.js:22 function"},
{(const void*)w11485, "africaplaces.js:162 squarefire"},
{(const void*)w11536, "africaplaces.js:223 function"},
{(const void*)w11686, "asiabazaar.js:82 function"},
{(const void*)w11712, "asia.js:51 species"},
{(const void*)f11786, "floridaview.js:147 w"},
{(const void*)f11792, "floridaview.js:155 q2"},
{(const void*)w11801, "floridaview.js:167 function"},
{(const void*)w12001, "floridaplaces.js:188 function"},
{(const void*)w12019, "floridaplaces.js:206 function"},
{(const void*)w12068, "floridaplaces.js:247 boardwalk"},
{(const void*)f12080, "floridaplaces.js:262 x"},
{(const void*)w12084, "floridaplaces.js:270 shellpickers"},
{(const void*)w12167, "florida.js:51 function"},
{(const void*)w12296, "moonstamp.js:76 crates"},
{(const void*)w12361, "moontown.js:80 wash"},
{(const void*)w12394, "moontown.js:133 function"},
{(const void*)w12599, "dreamview.js:15 tone_"},
{(const void*)w12605, "dreamview.js:25 leap2"},
{(const void*)w12613, "dreamview.js:99 blinker"},
{(const void*)w12650, "dreamview.js:147 footprints"},
{(const void*)w12815, "japantokyo.js:160 townhouse2"},
{(const void*)w12932, "japanplaces.js:99 surf"},
{(const void*)w13141, "japan.js:91 function"},
{(const void*)w13226, "rails.js:15 function"},
{(const void*)w13316, "sites.js:52 tent"},
{(const void*)w13390, "sites.js:144 function"},
{(const void*)f13440, "sites.js:234 people9"},
{(const void*)w13448, "sites.js:277 build"},
{(const void*)w13475, "backs.js:4 function"},
{(const void*)w13579, "moon.js:74 function"},
{(const void*)w13720, "moon.js:162 function"},
{(const void*)w13851, "meet.js:1 chute"},
{(const void*)w13866, "lineup.js:8 word2"},
{(const void*)w13904, "cast.js:33 stands5"},
{(const void*)w13909, "meet.js:14 near11"},
{(const void*)w13927, "skyline.js:8 nevada"},
{(const void*)f13981, "scene.js:90 one8"},
{(const void*)w13988, "scene.js:99 function"},
{(const void*)w14104, "scene.js:179 up"},
{(const void*)w14107, "scene.js:181 o"},
{(const void*)w14111, "scene.js:182 function"},
{(const void*)w14139, "scene.js:221 free4"},
{(const void*)w14172, "scene.js:252 function"},
{(const void*)w14204, "scene.js:310 throws"},
{(const void*)w14241, "sky.js:35 got"},
{(const void*)w14248, "sky.js:52 drive"},
{(const void*)w14294, "skin.js:6 soft8"},
{(const void*)w14468, "traffic.js:294 function"},
{(const void*)w14533, "traffic.js:429 first"},
{(const void*)w14561, "traffic.js:471 back"},
{(const void*)w14575, "traffic.js:497 nose"},
{(const void*)w14631, "traffic.js:605 back"},
{(const void*)w14650, "traffic.js:631 dust"},
{(const void*)w14664, "traffic.js:649 back"},
{(const void*)w14718, "eight.js:80 dash"},
{(const void*)w14775, "v12.js:88 draw"},
{(const void*)w14777, "young.js:5 function"},
{(const void*)w14828, "young.js:206 draw"},
{(const void*)w14932, "street.js:316 draw"},
{(const void*)f15054, "cars3.js:54 F6"},
{(const void*)w15067, "cars3.js:145 dash"},
{(const void*)w15119, "cars2.js:177 function"},
{(const void*)w15120, "cars2.js:180 function"},
{(const void*)w15349, "mirror.js:12 function"},
{(const void*)w15370, "rules.js:38 function"},
{(const void*)w15394, "herd.js:19 function"},
{(const void*)w15409, "moonview.js:10 function"},
{(const void*)w15517, "fall.js:5 function"},
{(const void*)w15573, "view.js:18 function"},
{(const void*)f15639, "view.js:141 front6"},
{(const void*)w15681, "room.js:41 roll"},
{(const void*)w15816, "cab.js:35 seatOf"},
{(const void*)w15827, "cab.js:57 wheelAt"},
{(const void*)w15872, "heat.js:10 step"},
{(const void*)w15908, "scene.js:136 kneel"},
{(const void*)w15916, "scene.js:144 kick"},
{(const void*)w15920, "scene.js:148 can"},
{(const void*)w15988, "scene.js:398 function"},
{(const void*)w16066, "scene.js:687 flames"},
{(const void*)f16098, "crash.js:95 P14"},
{(const void*)w16123, "ride.js:17 lost"},
{(const void*)w16221, "profile.js:4 mine3"},
{(const void*)w16246, "garage.js:13 function"},
{(const void*)w16288, "garage.js:75 again"},
{(const void*)w16325, "crowd.js:67 function"},
{(const void*)w16405, "crowd.js:282 function"},
{(const void*)w16436, "surroundlife.js:24 function"},
{(const void*)w16441, "surroundlife.js:29 function"},
{(const void*)w16696, "surround.js:87 function"},
{(const void*)w16794, "surround.js:181 sense"},
{(const void*)w16817, "surround.js:221 join"},
{(const void*)w16818, "surround.js:222 function"},
{(const void*)w16858, "surround.js:279 spread"},
{(const void*)w16878, "station.js:37 stop"},
{(const void*)w17159, "stage.js:110 stand"},
{(const void*)w17161, "stage.js:117 P14"},
{(const void*)w17170, "stage.js:122 function"},
{(const void*)w17371, "tour.js:30 fresh"},
{(const void*)w17480, "tilt.js:15 function"},
{(const void*)w17561, "story.js:37 ask"},
{(const void*)w17573, "story.js:61 tease"},
{(const void*)w17589, "story.js:93 then"},
{(const void*)w17606, "story.js:122 act"},
{(const void*)w17778, "story.js:419 lines"},
{(const void*)w17843, "career.js:15 money"},
{(const void*)w17887, "career.js:189 function"},
{(const void*)w18054, "career.js:495 ok"},
{(const void*)w18084, "career.js:501 function"},
{(const void*)w18142, "career.js:574 horn"},
{(const void*)w18179, "career.js:618 function"},
{(const void*)w18206, "career.js:645 hopeless"},
{(const void*)w18224, "career.js:671 riskOf"},
{(const void*)w18289, "career.js:966 function"},
{(const void*)w18294, "career.js:967 function"},
{(const void*)w18405, "career.js:1047 function"},
{(const void*)w18457, "careerrun.js:58 over"},
{(const void*)w18522, "shoprudy.js:66 function"},
{(const void*)w18586, "shopmarta.js:37 function"},
{(const void*)w18601, "shopmarta.js:48 lifting"},
{(const void*)w18741, "shopollie.js:110 function"},
{(const void*)w18750, "shopollie.js:119 weeks"},
{(const void*)w18764, "shopollie.js:148 function"},
{(const void*)w18778, "shopollie.js:178 function"},
{(const void*)w18849, "shopdrive.js:1 HALF"},
{(const void*)w18938, "shophome.js:39 mowed"},
{(const void*)w18988, "shophome.js:122 function"},
{(const void*)w19026, "shophome.js:139 at"},
{(const void*)w19045, "shopshed.js:5 on6"},
{(const void*)w19062, "shopshed.js:51 function"},
{(const void*)w19265, "shoplife.js:32 function"},
{(const void*)w19332, "shoplife.js:57 function"},
{(const void*)w19374, "shopsound.js:18 function"},
{(const void*)w19424, "shop.js:25 speak"},
{(const void*)w19554, "shopview.js:38 engine"},
{(const void*)w19569, "shopdeal.js:6 on10"},
{(const void*)f19573, "shopdeal.js:16 low9"},
{(const void*)w19696, "firstplaces.js:15 sky"},
{(const void*)f19703, "firstplaces.js:22 tyre2"},
{(const void*)w19760, "firstplaces.js:124 function"},
{(const void*)w19770, "firstplaces.js:154 way"},
{(const void*)w19903, "tin.js:12 function"},
{(const void*)w20013, "weekcard.js:26 walk3"},
{(const void*)w20024, "weekcard.js:33 function"},
{(const void*)w20060, "weekcard.js:87 throw"},
{(const void*)w20097, "weekcard.js:113 function"},
{(const void*)w20160, "weekcard.js:151 function"},
{(const void*)w20221, "weekcard.js:192 function"},
{(const void*)w20274, "storyart.js:39 hole4"},
{(const void*)w20580, "storyart.js:207 live"},
{(const void*)w20664, "storyart.js:252 choose"},
{(const void*)w20680, "storyview.js:29 function"},
{(const void*)w20836, "careerview.js:198 function"},
{(const void*)w20879, "careerview.js:251 diary"},
{(const void*)w20900, "careerview.js:259 function"},
{(const void*)w20931, "main.js:21 garageCars"},
{(const void*)w20940, "main.js:42 freshTune"},
{(const void*)w20965, "main.js:96 mutedHere"},
{(const void*)w21080, "main.js:297 next2"},
{(const void*)w21114, "main.js:323 togAbs"},
{(const void*)w21240, "main.js:439 function"},
{(const void*)w21265, "main.js:474 pick"},
{(const void*)w21272, "main.js:474 rebuild"},
{(const void*)w21310, "main.js:496 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
