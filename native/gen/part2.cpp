#include "game.hpp"
// function 8613
Value w19(const Call& c) { Globals& G = *now_; (void)c;   const double b_7156 = num(c.fn->held_()[0]); const double a2_7155 = num(c.fn->held_()[1]);  Value i_7161 = c[0]; 
return ({ const Value t219 = ({ const Value t216 = ({ const Value t215 = ({ const Value t214 = ({ const Value t212 = G.HARD_252; ({ const Value t213[] = {get(i_7161, NM(56), SITE(134))}; invoke(t212, NM(57), SITE(135), t213, uint32_t(1)); }); }); truthy(t214) ? t214 : Value(equal(get(i_7161, NM(56), SITE(136)), TX(40))); }); truthy(t215) ? t215 : Value(equal(get(i_7161, NM(56), SITE(137)), TX(41))); }); !truthy(t216) ? t216 : Value(less(get(i_7161, NM(7), SITE(138)), Value((b_7156 + 320.0)), 0)); }); !truthy(t219) ? t219 : Value(less(({ Value t218 = get(i_7161, NM(7), SITE(139)); add(t218, ({ const Value t217 = get(i_7161, NM(58), SITE(140)); truthy(t217) ? t217 : Value(0.0); })); }), Value((a2_7155 - 320.0)), 1)); });
}
// stream 9530
Value f58(Value time_7408, double rate_7409, double j_7410, Value n3_7411, Value off3_7412) { Globals& G = *now_; if (missing(off3_7412)) off3_7412 = Value(0.0); 
double p_7413 = (num(time_7408) * rate_7409); double A3_7414 = Jmin((0.42 / num(n3_7411)), 0.15); double q2_7415 = ((j_7410 * 1.71) + (num(off3_7412) * 5.3));
return ({ const Value t550[] = {add(add(Value((p_7413 + (j_7410 / num(n3_7411)))), off3_7412), Value((A3_7414 * ((0.6 * std::sin(((p_7413 * 3.9) + (q2_7415 * 2.3)))) + (0.4 * std::sin((((p_7413 * 2.3) + (q2_7415 * 4.1)) + 1.0)))))))}; call(G.frac_334, undefined, t550, uint32_t(1)); });
}
// function 11106
Value w168(const Call& c) { (void)c;     Value v_8265 = c[0]; 
return Value(double(i32(num(v_8265)) | i32(0.0)));
}
// P14 14014
Value f243(double t_8963, Value X_8946, double d_8949, double W8_8951, Value m3_8945, Value y_8947, double H6_8952) { 
return listed({add(X_8946, Value((((d_8949 * W8_8951) * t_8963) * num(m3_8945)))), Value((num(y_8947) - ((9.0 + (H6_8952 * Jpow(t_8963, 1.15))) * num(m3_8945))))});
}
// r 14956
Value f251(double n3_9027, Value world_9007, Box* i_9017) { Globals& G = *now_; 
return ({ const Value t3442[] = {get(world_9007, NM(106), SITE(2211)), Value((940.0 + n3_9027)), i_9017->v}; call(G.hash_226, undefined, t3442, uint32_t(3)); });
}
// levelOf2 19050
Value f377(Value c2_9847, Box* REG_9429, Box* seed2_9426) { Globals& G = *now_; 
Value R3_9848 = element(REG_9429->v, get(c2_9847, NM(89), SITE(3195)));
return (truthy(({ const Value t5062 = ({ const Value t5061 = get(R3_9848, NM(417), SITE(3200)); truthy(t5061) ? t5061 : get(R3_9848, NM(421), SITE(3201)); }); truthy(t5062) ? t5062 : get(R3_9848, NM(63), SITE(3202)); })) ? get(R3_9848, NM(422), SITE(3196)) : Value(({ Value t5060 = get(R3_9848, NM(422), SITE(3197)); (num(t5060) * num(({ const Value t5058[] = {Value(0.8), Value(1.25), ({ const Value t5059[] = {seed2_9426->v, Value(31.0), get(c2_9847, NM(356), SITE(3198)), get(c2_9847, NM(110), SITE(3199))}; call(G.hash_226, undefined, t5059, uint32_t(4)); })}; call(G.mix3_223, undefined, t5058, uint32_t(3)); }))); })));
}
// function 25152
Value w531(const Call& c) { (void)c;     Value q2_10891 = c[0]; 
return element(q2_10891, 3.0);
}
// ratchet 25820
Value w612(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t7991 = listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.012))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.008))})}); f556(t7991, 0.034, ({ const Value t7990[] = {TX(75)}; call(tint4_10983, undefined, t7990, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7993 = listed({listed({add(x_10991, Value(0.05)), add(y_10992, Value(0.006))}), listed({add(x_10991, Value(0.17)), add(y_10992, Value(0.028))})}); f556(t7993, 0.02, ({ const Value t7992[] = {TX(395)}; call(tint4_10983, undefined, t7992, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7994[] = {add(x_10991, Value(0.185)), add(y_10992, Value(0.032)), Value(0.026), ({ const Value t7995[] = {TX(394)}; call(tint4_10983, undefined, t7995, uint32_t(1)); })}; call(disc_10987, undefined, t7994, uint32_t(4)); });
return undefined;
}
// gongs 25921
Value w637(const Call& c) { (void)c;   const Value tint4_10983 = c.fn->held_()[0]; const Value disc_10987 = c.fn->held_()[1]; const Value line8_10984 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value w_10981 = c.fn->held_()[4]; const Value area5_10986 = c.fn->held_()[5];   
(void)({ Value t8125 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.2), Value(0.5)})}); f556(t8125, 0.03, ({ const Value t8124[] = {TX(424)}; call(tint4_10983, undefined, t8124, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t8127 = listed({listed({Value(0.66), Value(0.02)}), listed({Value(0.66), Value(0.5)})}); f556(t8127, 0.03, ({ const Value t8126[] = {TX(424)}; call(tint4_10983, undefined, t8126, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)f555(Value(0.12), Value(0.46), 0.62, 0.1, ({ const Value t8128[] = {TX(425)}; call(tint4_10983, undefined, t8128, uint32_t(1)); }), undefined, area5_10986);
{ double i_11049 = 0.0;
for (; (i_11049 < 4.0); (i_11049 = (i_11049 + 1.0))) {
(void)({ const Value t8130[] = {Value((0.2 + (i_11049 * 0.15))), Value(0.6), Value(0.065), ({ const Value t8131[] = {TX(426)}; call(tint4_10983, undefined, t8131, uint32_t(1)); })}; call(disc_10987, undefined, t8130, uint32_t(4)); });
} }
return undefined;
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
// text 30249
Value w819(const Call& c) { (void)c; Value self = c.self;  const Value K_12410 = c.fn->held_()[0]; const double m3_12426 = num(c.fn->held_()[1]); const Value c2_12414 = c.fn->held_()[2];  Value t_12458 = c[0]; Value x_12459 = c[1]; Value y_12460 = c[2]; Value h4_12461 = c[3]; Value col_12462 = c[4]; Value t12856 = c[5]; if (t12856.undef()) t12856 = Value(600.0); Value w_12463 = t12856; Value t12857 = c[6]; if (t12857.undef()) t12857 = TX(12); Value al_12464 = t12857; 
(void)({ const Value t12860 = ({ const Value t12858 = K_12410; ({ const Value t12859[] = {Value(Jmax(7.0, (num(h4_12461) * m3_12426))), w_12463}; invoke(t12858, NM(283), SITE(8232), t12859, uint32_t(2)); }); }); set(c2_12414, NM(24), t12860, SITE(8233)); t12860; });
(void)({ const Value t12861 = al_12464; set(c2_12414, NM(28), t12861, SITE(8234)); t12861; });
(void)({ const Value t12862 = col_12462; set(c2_12414, NM(25), t12862, SITE(8235)); t12862; });
(void)({ const Value t12863 = c2_12414; ({ const Value t12864[] = {t_12458, ({ const Value t12865 = self; ({ const Value t12866[] = {x_12459}; invoke(t12865, NM(83), SITE(8236), t12866, uint32_t(1)); }); }), ({ const Value t12867 = self; ({ const Value t12868[] = {y_12460, x_12459}; invoke(t12867, NM(241), SITE(8237), t12868, uint32_t(2)); }); })}; invoke(t12863, NM(29), SITE(8238), t12864, uint32_t(3)); }); });
(void)({ const Value t12869 = TX(12); set(c2_12414, NM(28), t12869, SITE(8239)); t12869; });
return undefined;
}
// stay 30965
Value f853(Value key7_12652, Value z_12653, double x02_12654, Value x12_12655, double up6_12656, Value draw4_12657, double side7_12658, Value box10_12636, Value out10_12637, Value c2_12628, Value K_12626, Value i_12627, Value ink_12635) { if (missing(side7_12658)) side7_12658 = 0.5; 
Value B12_12659 = ({ const Value t13290[] = {z_12653}; call(box10_12636, undefined, t13290, uint32_t(1)); }); double x_12660 = (num(add(Value(x02_12654), x12_12655)) / 2.0); double w_12661 = (((num(x12_12655) - x02_12654) / 2.0) + side7_12658);
if (truthy(({ const Value t13291 = B12_12659; ({ const Value t13292[] = {Value((x02_12654 - side7_12658)), add(x12_12655, Value(side7_12658))}; invoke(t13291, NM(876), SITE(8558), t13292, uint32_t(2)); }); }))) {
(void)({ const Value t13293 = out10_12637; ({ const Value t13294[] = {listed({z_12653, Value(function(w854, "", 0, {c2_12628, K_12626, i_12627, key7_12652, B12_12659, Value(x_12660), Value(w_12661), Value(up6_12656), draw4_12657, ink_12635, z_12653}, 2))})}; invoke(t13293, NM(2), SITE(8559), t13294, uint32_t(1)); }); });
}
return undefined;
}
// function 31602
Value w918(const Call& c) { (void)c;   const Value S37_12905 = c.fn->held_()[0];  Value a2_12912 = c[0]; 
Value p_12913 = ({ const Value t14289 = S37_12905; ({ const Value t14290[] = {TX(763), TX(731), TX(941), TX(674), TX(58), TX(762)}; invoke(t14289, NM(919), SITE(9078), t14290, uint32_t(6)); }); });
return ({ const Value t14291 = a2_12912; ({ const Value t14292[] = {p_12913, ({ const Value t14293 = S37_12905; ({ const Value t14294[] = {Value(3.0), Value(7.0)}; invoke(t14293, NM(115), SITE(9079), t14294, uint32_t(2)); }); }), made(SHAPE(104), {(equal(p_12913, TX(763)) ? TX(764) : (equal(p_12913, TX(674)) ? TX(623) : ({ 0.0; undefined; })))})}; invoke(t14291, NM(922), SITE(9080), t14292, uint32_t(3)); }); });
}
// function 32980
Value w1137(const Call& c) { (void)c;   const Value S37_13376 = c.fn->held_()[0];  Value a2_13380 = c[0]; Value i_13381 = c[1]; 
return ({ const Value t17366 = a2_13380; ({ const Value t17367[] = {Value(({ double t17368 = (num(get(S37_13376, NM(7), SITE(11134))) - 0.9); (t17368 + (num(i_13381) * 0.9)); })), get(S37_13376, NM(108), SITE(11135))}; invoke(t17366, NM(918), SITE(11136), t17367, uint32_t(2)); }); });
}
// pose3 33872
Value f1244(Value p_13606, Value secs_13607, Value o_13608, Value S37_13594, Value a2_13599) { if (missing(o_13608)) o_13608 = Value(object()); 
Value t0_13609 = get(S37_13594, NM(122), SITE(12457));
return ({ const Value t19204 = a2_13599; ({ const Value t19205[] = {p_13606, Value(function(w1245, "", 0, {S37_13594, t0_13609, secs_13607}, 2)), ({ Obj* t19206 = object(2); t19206->put(NM(3), Value(60.0)); copyInto(t19206, o_13608); Value{t19206}; })}; invoke(t19204, NM(922), SITE(12458), t19205, uint32_t(3)); }); });
}
// function 34787
Value w1339(const Call& c) { (void)c;   const Value l_13907 = c.fn->held_()[0]; const Value S37_13906 = c.fn->held_()[1];  Value a2_13908 = c[0]; Value i_13909 = c[1]; 
return ({ const Value t21028 = Value(function(w1340, "", 0, {a2_13908, i_13909, l_13907, S37_13906}, 0)); call(t21028, undefined, nullptr, uint32_t(0)); });
}
// function 35163
Value w1381(const Call& c) { (void)c;   const Value more7_14026 = c.fn->held_()[0];   
return ({ const Value t21827 = more7_14026; ({ const Value t21828[] = {Value(function(w1382, "", 1, {}, 2))}; invoke(t21827, NM(304), SITE(14107), t21828, uint32_t(1)); }); });
}
// bound 36360
static Sleeper g1388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14074 = c[0]; Value a2_14075 = c[1]; Value x_14076 = c[2]; Value t22170 = c[3]; if (t22170.undef()) t22170 = Value(0.34); Value high4_14077 = t22170; 
double d_14078 = (less(x_14076, get(a2_14075, NM(7), SITE(14327)), 1) ? 1.0 : (-1.0));
(void)({ const double t22171 = d_14078; set(a2_14075, NM(114), Value(t22171), SITE(14328)); t22171; });
while ((((num(x_14076) - num(get(a2_14075, NM(7), SITE(14329)))) * d_14078) > 0.05)) {
{
{ double n3_14083 = 0.0;
for (; truthy(({ const bool t22176 = (n3_14083 < 600.0); !t22176 ? Value(t22176) : ({ const Value t22173 = get(S37_14074, NM(873), SITE(14330)); ({ const Value t22174[] = {({ Value t22175 = get(a2_14075, NM(7), SITE(14331)); add(t22175, Value((d_14078 * Jmin(1.8, (std::fabs((num(x_14076) - num(get(a2_14075, NM(7), SITE(14332))))) + 0.3))))); }), get(a2_14075, NM(108), SITE(14333)), get(a2_14075, NM(7), SITE(14334)), get(a2_14075, NM(108), SITE(14335))}; invoke(t22173, NM(941), SITE(14336), t22174, uint32_t(4)); }); }); })); (n3_14083 = (n3_14083 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_14079 = 0.0;
Value x02_14080 = get(a2_14075, NM(7), SITE(14337)); double w_14081 = Jmin(1.5, std::fabs((num(x_14076) - num(x02_14080)))); double T4_14082 = (2.0 * std::sqrt(((2.0 * num(high4_14077)) / 1.62)));
(void)({ const Value t22177 = TX(950); set(a2_14075, NM(113), t22177, SITE(14338)); t22177; });
while ((t_14079 < 1.0)) {
{
(void)(t_14079 = Jmin(1.0, ({ double t22178 = t_14079; (t22178 + (num((co_await Rest{undefined})) / T4_14082)); })));
(void)({ const Value t22179 = add(x02_14080, Value(((d_14078 * w_14081) * t_14079))); set(a2_14075, NM(7), t22179, SITE(14339)); t22179; });
(void)({ const double t22182 = ({ double t22181 = ({ double t22180 = (4.0 * num(high4_14077)); (t22180 * t_14079); }); (t22181 * (1.0 - t_14079)); }); set(a2_14075, NM(635), Value(t22182), SITE(14340)); t22182; });
}
}
(void)({ const double t22183 = 0.0; set(a2_14075, NM(635), Value(t22183), SITE(14341)); t22183; });
(void)({ const Value t22184 = TX(61); set(a2_14075, NM(113), t22184, SITE(14342)); t22184; });
(void)(co_await Each{({ const Value t22185 = S37_14074; ({ const Value t22186[] = {Value(0.16)}; invoke(t22185, NM(856), SITE(14343), t22186, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36754
Value w1461(const Call& c) { (void)c;     Value a2_14255 = c[0]; 
return ({ const Value t23165 = a2_14255; ({ const Value t23166[] = {Value(0.0)}; invoke(t23165, NM(924), SITE(14977), t23166, uint32_t(1)); }); });
}
// neck 39401
Value f1502(double T4_14553, Value q2_14501, Value o_14500, Value c2_14495) { 
double L3_14554 = (({ Value t23838 = get(q2_14501, NM(1001), SITE(15570)); (num(t23838) - num(element(get(q2_14501, NM(221), SITE(15571)), 1.0))); }) * 0.96); Value e_14555 = ({ const Value t23839 = get(o_14500, NM(761), SITE(15572)); truthy(t23839) ? t23839 : Value(0.0); }); Value a2_14556 = (truthy(get(q2_14501, NM(344), SITE(15573))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_14554 * 0.12))}), listed({Value(0.1), Value((L3_14554 * 0.55))}), listed({Value(0.14), Value((L3_14554 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_14554 * 0.22))}), listed({Value(0.1), Value((L3_14554 * 0.62))}), listed({Value(0.16), Value(L3_14554)})}));
(void)({ const Value t23840 = c2_14495; invoke(t23840, NM(159), SITE(15574), nullptr, uint32_t(0)); });
(void)({ const Value t23841 = c2_14495; ({ Arr* t23842 = array(1); spread(t23842, element(a2_14556, 0.0)); const Value t23842r = invoke(t23841, NM(166), SITE(15575), t23842->a, uint32_t(t23842->n)); keep(t23842); t23842r; }); });
if (truthy(({ const bool t23843 = less(e_14555, Value(0.5), 1); !t23843 ? Value(t23843) : get(q2_14501, NM(344), SITE(15576)); }))) {
{
(void)({ const Value t23844 = c2_14495; ({ const Value t23845[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_14501, NM(221), SITE(15577)), 1.0))) + 0.14))}; invoke(t23844, NM(213), SITE(15578), t23845, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t23846 = c2_14495; ({ const Value t23847[] = {element(element(a2_14556, 1.0), 0.0), element(element(a2_14556, 1.0), 1.0), element(element(a2_14556, 2.0), 0.0), element(element(a2_14556, 2.0), 1.0)}; invoke(t23846, NM(212), SITE(15579), t23847, uint32_t(4)); }); });
(void)({ const Value t23848 = c2_14495; ({ const Value t23849[] = {Value((num(element(element(a2_14556, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_14556, 3.0), 1.0)) * 0.86)), element(element(a2_14556, 3.0), 0.0), element(element(a2_14556, 3.0), 1.0)}; invoke(t23848, NM(212), SITE(15580), t23849, uint32_t(4)); }); });
}
}
(void)({ const double t23850 = T4_14553; set(c2_14495, NM(162), Value(t23850), SITE(15581)); t23850; });
(void)({ const Value t23851 = c2_14495; invoke(t23851, NM(163), SITE(15582), nullptr, uint32_t(0)); });
return (truthy(({ const bool t23852 = less(e_14555, Value(0.5), 1); !t23852 ? Value(t23852) : get(q2_14501, NM(344), SITE(15584)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_14501, NM(221), SITE(15583)), 1.0))) + 0.1))}) : element(a2_14556, 3.0));
}
// function 44843
Value w1637(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_15563 = c.fn->held_()[0]; const Value topL_15594 = c.fn->held_()[1]; const Value footL_15595 = c.fn->held_()[2]; const Value fill_15583 = c.fn->held_()[3]; const Value pale2_15586 = c.fn->held_()[4]; const Value lum2_15584 = c.fn->held_()[5];   
Value g_15639 = ({ const Value t26171 = ctx_15563; ({ const Value t26172[] = {Value(0.0), topL_15594, Value(0.0), footL_15595}; invoke(t26171, NM(265), SITE(17258), t26172, uint32_t(4)); }); }); Value own8_15640 = ({ const Value t26173[] = {fill_15583, pale2_15586, Value(0.1)}; call(G.mix5_1318, undefined, t26173, uint32_t(3)); });
(void)({ const Value t26174 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t26175[] = {Value(function(w1638, "", 2, {g_15639, lum2_15584, fill_15583, pale2_15586, own8_15640}, 2))}; invoke(t26174, NM(21), SITE(17259), t26175, uint32_t(1)); }); });
return g_15639;
}
// function 52966
Value w1846(const Call& c) { (void)c;   const Value X_17566 = c.fn->held_()[0];  Value q2_17567 = c[0]; 
return Value((less(X_17566, get(q2_17567, NM(95), SITE(19794)), 3) && less(X_17566, get(q2_17567, NM(96), SITE(19795)), 0)));
}
// step4 56522
double f2046(double i_19451, Value l_19432) { 
return Jmin(5.0, std::ceil(((num(element(l_19432, (i_19451 + 3.0))) - 28.0) / 4.4)));
}
// function 56571
Value w2052(const Call& c) { (void)c;   const Value l_19432 = c.fn->held_()[0]; Box* i_19476 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_19485 = 9.0; double b2_19486 = (-9.0); double d2_19487 = 9.0; double e2_19488 = (-9.0);
for (Walk t35046(({ const Value t35047 = get(element(l_19432, i_19476->v), NM(208), SITE(22556)); truthy(t35047) ? t35047 : listed({element(l_19432, i_19476->v)}); })); t35046.next();) { Value p_19489 = t35046.now();
for (Walk t35048(p_19489); t35048.next();) { const Value t35049 = listOf(t35048.now()); Value x_19490 = element(t35049, 0.0); Value y_19491 = element(t35049, 1.0);
{
(void)(a3_19485 = Jmin(a3_19485, num(x_19490)));
(void)(b2_19486 = Jmax(b2_19486, num(x_19490)));
(void)(d2_19487 = Jmin(d2_19487, num(y_19491)));
(void)(e2_19488 = Jmax(e2_19488, num(y_19491)));
}
}
}
return listed({Value(a3_19485), Value(b2_19486), Value(d2_19487), Value(e2_19488)});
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
// w2 57894
double f2136(Value X_20092, Value q2_20087) { Globals& G = *now_; 
return ({ Value t36859 = get(G.BAY_972, NM(299), SITE(23597)); (num(t36859) * ({ Value t36858 = ({ const Value t36854[] = {X_20092, get(q2_20087, NM(95), SITE(23598)), ({ Value t36855 = get(q2_20087, NM(95), SITE(23599)); add(t36855, get(G.BAY_972, NM(336), SITE(23600))); })}; call(G.ease_225, undefined, t36854, uint32_t(3)); }); Jmin(num(t36858), (1.0 - num(({ const Value t36856[] = {X_20092, Value(({ Value t36857 = get(q2_20087, NM(96), SITE(23601)); (num(t36857) - num(get(G.BAY_972, NM(336), SITE(23602)))); })), get(q2_20087, NM(96), SITE(23603))}; call(G.ease_225, undefined, t36856, uint32_t(3)); })))); })); });
}
// zOf2 58730
double f2205(double e_20556, double z0_20517) { 
return ((e_20556 < 5.0) ? (z0_20517 - (e_20556 * 1.45)) : ((z0_20517 - 5.8) * Jpow(0.88, (e_20556 - 4.0))));
}
// top2 57604
Value f2302(Value i_21051, Box* X02_18707, double dX_18706, Value A3_18712, Box* seaNow_18697, Value world_18575, Box* PX_18609, Box* PY_18610, Value P14_18710, Value V3_18711, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double X_21052 = num(add(X02_18707->v, Value((num(i_21051) * dX_18706)))); Value z_21053 = ({ Value t38899 = element(A3_18712, i_21051); add(t38899, Value((truthy(seaNow_18697->v) ? (4.2 + (1.2 * num(({ const Value t38898[] = {get(world_18575, NM(106), SITE(24806)), Value(645.0), Value((X_21052 / 9.0))}; call(G.noise_227, undefined, t38898, uint32_t(3)); })))) : 5.0))); });
return listed({f2216(Value(X_21052), z_21053, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(Value(({ Value t38901 = element(P14_18710, i_21051); (num(t38901) - ({ Value t38900 = element(V3_18711, i_21051); (num(t38900) * (less(element(V3_18711, i_21051), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_21053, yh_18606, H0_18603, f3_18594, dz_18586))});
}
// function 57612
Value w2304(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18706 = num(c.fn->held_()[2]); const Value A3_18712 = c.fn->held_()[3]; Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18575 = c.fn->held_()[5]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P14_18710 = c.fn->held_()[8]; const Value V3_18711 = c.fn->held_()[9]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_21056 = c[0]; Value k2_21057 = c[1]; 
return ({ const Value t38903 = c2_18573->v; const Value t38904 = element(t38903, (truthy(k2_21057) ? TX(102) : TX(103))); ({ Arr* t38905 = array(1); spread(t38905, f2302(i_21056, X02_18707, dX_18706, A3_18712, seaNow_18697, world_18575, PX_18609, PY_18610, P14_18710, V3_18711, carX_18604, s2_18596, f3_18594, dz_18586, yh_18606, H0_18603)); const Value t38905r = call(t38904, t38903, t38905->a, uint32_t(t38905->n)); keep(t38905); t38905r; }); });
}
// function 58562
Value w2322(const Call& c) { (void)c;     Value a2_21142 = c[0]; Value b_21143 = c[1]; 
return Value(({ Value t38958 = element(b_21143, 0.0); (num(t38958) - num(element(a2_21142, 0.0))); }));
}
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
// sash 63653
Value f2447(double a2_21922, double b_21923, double w_21924, double h4_21925, double u_21926, Value P14_21900, Value K_21899, Value r_21901, bool all6_21911) { Globals& G = *now_; 
(void)({ const Value t40715 = P14_21900; ({ const Value t40716[] = {Value(a2_21922), Value(b_21923), Value(w_21924), Value(h4_21925), ({ const Value t40717[] = {K_21899, ({ const Value t40718[] = {Value(u_21926)}; call(r_21901, undefined, t40718, uint32_t(1)); })}; call(G.pane2_1891, undefined, t40717, uint32_t(2)); })}; invoke(t40715, NM(82), SITE(26045), t40716, uint32_t(5)); }); });
if (all6_21911) {
(void)({ const Value t40719 = P14_21900; ({ const Value t40720[] = {listed({listed({listed({Value((a2_21922 + (w_21924 / 2.0))), Value(b_21923)}), listed({Value((a2_21922 + (w_21924 / 2.0))), Value((b_21923 + h4_21925))})}), listed({listed({Value(a2_21922), Value((b_21923 + (h4_21925 * 0.5)))}), listed({Value((a2_21922 + w_21924)), Value((b_21923 + (h4_21925 * 0.5)))})})}), ({ const Value t40721 = K_21899; ({ const Value t40722[] = {G.BLACK8_1887, Value(0.3)}; invoke(t40721, NM(233), SITE(26046), t40722, uint32_t(2)); }); }), Value(0.6)}; invoke(t40719, NM(246), SITE(26047), t40720, uint32_t(3)); }); });
}
return undefined;
}
// function 64076
Value w2470(const Call& c) { (void)c;   const Value on13_22093 = c.fn->held_()[0]; const Value i0_22082 = c.fn->held_()[1]; const Value dx_22085 = c.fn->held_()[2];  Value i_22094 = c[0]; 
return Value(less(({ const Value t40957[] = {Value((num(add(i0_22082, i_22094)) * num(dx_22085)))}; call(on13_22093, undefined, t40957, uint32_t(1)); }), Value(0.6), 1));
}
// Yb 64243
double f2491(Value b_22275, Value y_22256, Value m3_22257) { 
return (num(y_22256) - (num(b_22275) * num(m3_22257)));
}
// function 73610
Value w2760(const Call& c) { (void)c;     Value q2_24162 = c[0]; 
return Value((truthy(get(q2_24162, NM(1067), SITE(28873))) ? 1.0 : 0.0));
}
// ok2 75249
Value f2781(double X_24403, Value K_24387) { Globals& G = *now_; 
return ({ const Value t45945 = ({ const Value t45942[] = {K_24387, Value(X_24403)}; call(G.homeAt_310, undefined, t45942, uint32_t(2)); }); !truthy(t45945) ? t45945 : ({ const Value t45943 = K_24387; ({ const Value t45944[] = {Value(X_24403), Value(14.0)}; invoke(t45943, NM(305), SITE(29218), t45944, uint32_t(2)); }); }); });
}
// function 75937
Value w2820(const Call& c) { (void)c;   const double a2_24798 = num(c.fn->held_()[0]); const double w_24797 = num(c.fn->held_()[1]); const double top2_24796 = num(c.fn->held_()[2]);  Value __24801 = c[0]; Value e_24802 = c[1]; 
return listed({listed({Value((a2_24798 + ((w_24797 * num(add(e_24802, Value(1.0)))) / 6.0))), Value(7.0)}), listed({Value((a2_24798 + ((w_24797 * num(add(e_24802, Value(1.0)))) / 6.0))), Value(top2_24796)})});
}
// function 87421
Value w3021(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_26633 = c.fn->held_()[0];  Value e_26636 = c[0]; 
return ({ Obj* t50840 = object(3); copyInto(t50840, e_26636); t50840->put(NM(741), ({ const Value t50841[] = {Value(((num(get(e_26636, NM(53), SITE(31965))) - num(s2_26633)) / 20.0)), Value((-0.8)), Value(0.8)}; call(G.clamp4_222, undefined, t50841, uint32_t(3)); })); t50840->put(NM(903), Value(({ Value t50842 = get(e_26636, NM(903), SITE(31966)); (num(t50842) - (12.0 * std::log10((Jmax(8.0, std::fabs((num(get(e_26636, NM(53), SITE(31967))) - num(s2_26633)))) / 8.0)))); }))); Value{t50840}; });
}
// function 88977
Value w3052(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_26850 = c.fn->held_()[0];  Value B12_26852 = c[0]; 
return ({ const Value t51236 = G.TOWER2_2700; const Value t51237 = element(t51236, get(D9_26850, NM(56), SITE(32248))); ({ const Value t51238[] = {B12_26852, get(D9_26850, NM(4), SITE(32249)), get(D9_26850, NM(182), SITE(32250)), get(D9_26850, NM(1599), SITE(32251))}; call(t51237, t51236, t51238, uint32_t(4)); }); });
}
// side7 90223
Value f3187(Value X_27716, double d_27717, double u_27718, Value l_27711, Value h4_27708, Value world_27701) { Globals& G = *now_; 
(void)({ const Value t53437 = l_27711; ({ const Value t53438[] = {listed({X_27716, Value((num(f3186(X_27716, world_27701)) - 2.0))})}; invoke(t53437, NM(2), SITE(33553), t53438, uint32_t(1)); }); });
(void)({ const Value t53439 = l_27711; ({ const Value t53440[] = {listed({X_27716, add(f3186(X_27716, world_27701), Value(6.2))})}; invoke(t53439, NM(2), SITE(33554), t53440, uint32_t(1)); }); });
{ double e_27719 = 0.0;
for (; (e_27719 <= 12.0); (e_27719 = (e_27719 + 1.0))) {
{
double H6_27720 = (6.2 + (e_27719 * 2.4));
(void)({ const Value t53442 = l_27711; ({ const Value t53443[] = {listed({add(X_27716, Value((d_27717 * ({ double t53445 = ((0.4 + (H6_27720 * 0.16)) + (1.3 * num(({ const Value t53444[] = {get(h4_27708, NM(106), SITE(33555)), Value((7700.0 + u_27718)), Value((H6_27720 / 5.0))}; call(G.noise_227, undefined, t53444, uint32_t(3)); })))); (t53445 - (truthy(e_27719) ? 0.0 : 0.4)); })))), add(f3186(X_27716, world_27701), Value(H6_27720))})}; invoke(t53442, NM(2), SITE(33556), t53443, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 93342
Value w3359(const Call& c) { (void)c;   const Value x_29003 = c.fn->held_()[0]; const double C5_29015 = num(c.fn->held_()[1]); const double S37_29016 = num(c.fn->held_()[2]); const double R3_29005 = num(c.fn->held_()[3]); const double y_29004 = num(c.fn->held_()[4]);  const Value t56209 = listOf(c[0]); Value u_29018 = element(t56209, 0.0); Value v_29019 = element(t56209, 1.0); 
return listed({add(x_29003, Value((({ double t56210 = (num(u_29018) * C5_29015); (t56210 - (num(v_29019) * S37_29016)); }) * R3_29005))), Value((y_29004 + (({ double t56211 = (num(u_29018) * S37_29016); (t56211 + (num(v_29019) * C5_29015)); }) * R3_29005)))});
}
// function 94777
Value w3415(const Call& c) { (void)c;     Value q2_29454 = c[0]; 
return ({ const Value t57075 = get(q2_29454, NM(1558), SITE(35822)); truthy(t57075) ? t57075 : Value(0.0); });
}
// r 95401
Value f3477(double n3_29906, Value s2_29897) { Globals& G = *now_; 
return ({ const Value t58170[] = {s2_29897, Value(n3_29906), Value(37.0)}; call(G.hash_226, undefined, t58170, uint32_t(3)); });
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
// e 102336
Value f3776(double k_32303, Value side7_32299) { 
return Value(function(w3777, "", 1, {side7_32299, Value(k_32303)}, 2));
}
// blob3 102506
Value f3807(double x_32513, double y_32514, double rx_32515, double ry_32516, Value col_32517, Value L3_32482) { 
return ({ const Value t63732 = L3_32482; ({ const Value t63733[] = {listed({Value(1.0), listed({Value(x_32513), Value(y_32514), Value(rx_32515), Value(ry_32516)}), Value(0.0), col_32517})}; invoke(t63732, NM(2), SITE(39108), t63733, uint32_t(1)); }); });
}
// function 104736
Value w3841(const Call& c) { (void)c;   const Value X_32731 = c.fn->held_()[0]; const double n3_32739 = num(c.fn->held_()[1]); const double e_32741 = num(c.fn->held_()[2]); const Value h4_32736 = c.fn->held_()[3]; const Value o_32733 = c.fn->held_()[4]; const double w_32734 = num(c.fn->held_()[5]); const bool whole3_32738 = truthy(c.fn->held_()[6]);  Value u_32751 = c[0]; Value k_32752 = c[1]; 
return listed({({ Value t64105 = add(X_32731, u_32751); add(t64105, Value((equal(k_32752, Value(n3_32739)) ? (-e_32741) : (truthy(k_32752) ? (0.2 * (num(({ const Value t64104[] = {Value(94.0), k_32752}; call(h4_32736, undefined, t64104, uint32_t(2)); })) - 0.5)) : (e_32741 * 0.5))))); }), ({ Value t64106 = add(o_32733, Value(w_32734)); add(t64106, Value(f3839(k_32752, 1.0, whole3_32738, h4_32736, w_32734))); })});
}
// bb 107545
double f3964(Value y_33629, Box* B12_33600, Box* D9_33601, Value o_33615, Value r4_33609, Value rise_33616, Value rear2_33618) { Globals& G = *now_; 
return ({ Value t65974 = add(add(B12_33600->v, D9_33601->v), o_33615); (num(t65974) - (num(({ const Value t65973[] = {Value(((num(y_33629) - num(get(r4_33609, NM(224), SITE(40672)))) / num(rise_33616)))}; call(G.clamp4_222, undefined, t65973, uint32_t(1)); })) * num(rear2_33618))); });
}
Value w3964(const Call& c) { (void)c; Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_33615 = c.fn->held_()[2]; const Value r4_33609 = c.fn->held_()[3]; const Value rise_33616 = c.fn->held_()[4]; const Value rear2_33618 = c.fn->held_()[5]; return Value(f3964(c[0], B12_33600, D9_33601, o_33615, r4_33609, rise_33616, rear2_33618)); }
// function 107852
Value w4047(const Call& c) { (void)c;     Value e_34017 = c[0]; 
return element(e_34017, 1.0);
}
// Y 107965
double f4058(double v_34128, Value card3_34051, double q2_34063, double k_34057) { 
return (num(get(card3_34051, NM(225), SITE(41093))) - ((v_34128 * q2_34063) / k_34057));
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
// P14 109908
Value f4231(Value o_35222, Value g_35223, Value w_35220) { 
return listed({({ Value t68579 = element(o_35222, 0.0); add(t68579, Value((num(element(w_35220, 0.0)) * num(g_35223)))); }), element(o_35222, 1.0), ({ Value t68580 = element(o_35222, 2.0); add(t68580, Value((num(element(w_35220, 2.0)) * num(g_35223)))); })});
}
// mast4 110085
bool f4254(double X_35374, double i0_35333, double G16_35328, double i1_35334) { 
return ((X_35374 > (i0_35333 * G16_35328)) && (X_35374 < (i1_35334 * G16_35328)));
}
// f3 113452
Value w4461(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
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
// o 131223
Value f4628(double R3_37461, Value c2_37462, Value P14_37446) { 
return ({ const Value t72449 = P14_37446; ({ const Value t72450[] = {glue({TX(1643), Value((30.0 - R3_37461)), TX(2594), Value(R3_37461), TX(1), Value(R3_37461), TX(2595), Value((30.0 + R3_37461)), TX(2594), Value(R3_37461), TX(1), Value(R3_37461), TX(2595), Value((30.0 - R3_37461)), TX(2596)}), c2_37462}; invoke(t72449, NM(181), SITE(44492), t72450, uint32_t(2)); }); });
}
// add10 131269
Value f4635(Value side7_37506, Value ends4_37507, Value body4_37508, Value trim_37509, Value o_37510, double mid5_37511, Value n3_37512, Value gl_37497, Value q2_37498, Value out10_37499) { Globals& G = *now_; 
Value sh3_37513 = ({ const Value t72481[] = {gl_37497, made(SHAPE(669), {side7_37506, ends4_37507, body4_37508, trim_37509, get(q2_37498, NM(30), SITE(44525)), o_37510})}; call(G.shape9_6669, undefined, t72481, uint32_t(2)); });
(void)eraseName(sh3_37513, NM(470));
(void)({ const Value t72483 = ({ const Value t72482 = get(get(sh3_37513, NM(1733), SITE(44526)), NM(49), SITE(44527)); !t72482.none() ? t72482 : get(sh3_37513, NM(1733), SITE(44528)); }); set(sh3_37513, NM(1733), t72483, SITE(44529)); t72483; });
(void)({ const Value t72485 = ({ const Value t72484 = get(get(sh3_37513, NM(1321), SITE(44530)), NM(49), SITE(44531)); !t72484.none() ? t72484 : get(sh3_37513, NM(1321), SITE(44532)); }); set(sh3_37513, NM(1321), t72485, SITE(44533)); t72485; });
(void)({ const double t72486 = mid5_37511; set(sh3_37513, NM(553), Value(t72486), SITE(44534)); t72486; });
(void)({ const Value t72487 = n3_37512; set(sh3_37513, NM(115), t72487, SITE(44535)); t72487; });
(void)({ const Value t72488 = get(ends4_37507, NM(576), SITE(44536)); set(sh3_37513, NM(576), t72488, SITE(44537)); t72488; });
(void)({ const Value t72489 = out10_37499; ({ const Value t72490[] = {sh3_37513}; invoke(t72489, NM(2), SITE(44538), t72490, uint32_t(1)); }); });
return undefined;
}
// function 145973
Value w4789(const Call& c) { (void)c;   Box* n3_38481 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g2_38484 = c[0]; 
return Value((((((num(n3_38481->v) - num(g2_38484)) == 0.0) || ((num(n3_38481->v) - num(g2_38484)) == 3.0)) || ((num(n3_38481->v) - num(g2_38484)) == 4.0)) || ((num(n3_38481->v) - num(g2_38484)) > 5.0)));
}
// luck 151394
Value f4827(Value n3_38715, Box* die2_38583, Value s2_38709, Value now4_38710) { 
return ({ const Value t74833[] = {({ const Value t74834 = get(s2_38709, NM(106), SITE(46258)); truthy(t74834) ? t74834 : Value(1.0); }), now4_38710, n3_38715}; call(die2_38583->v, undefined, t74833, uint32_t(3)); });
}
// put6 151055
Value f4856(Value s2_38810, Value k_38811, Value x_38812) { 
(void)({ Value t75080 = ({ const Value t75078 = s2_38810; Value t75077 = get(t75078, NM(1083), SITE(46528)); if (!truthy(t75077)) { t75077 = Value(object()); set(t75078, NM(1083), t75077, SITE(46529)); } t75077; }); ({ const Value t75079 = ({ Arr* t75075 = array(2); spread(t75075, ({ const Value t75076 = element(get(s2_38810, NM(1083), SITE(46527)), k_38811); truthy(t75076) ? t75076 : Value(array()); })); t75075->push(x_38812); Value{t75075}; }); put(t75080, k_38811, t75079); t75079; }); });
return undefined;
}
// function 151142
Value w4882(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38861 = c.fn->held_()[0]; const Value s2_38859 = c.fn->held_()[1];  Value k2_38863 = c[0]; 
return Value(((({ Value t75176 = get(element(G.KITS_92, k2_38863), NM(6), SITE(46624)); equal(t75176, get(c2_38861, NM(110), SITE(46625))); }) && !truthy(element(f4861(s2_38859), k2_38863))) && f4862(s2_38859, k2_38863)));
}
// function 153473
Value w5046(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39387 = c.fn->held_()[0]; const Value s2_39385 = c.fn->held_()[1];  Value i_39398 = c[0]; 
return Value(((!equal(i_39398, Value(15.0)) && ({ Value t76772 = get(element(G.CARS4_4615, i_39398), NM(1948), SITE(48023)); less(t76772, add(t_39387, Value(1.0)), 2); })) && (less(get(element(G.CARS4_4615, i_39398), NM(2016), SITE(48024)), Value(60000.0), 0) || less(get(s2_39385, NM(64), SITE(48025)), Value(35.0), 3))));
}
// mk 153552
Value f5059(Value by3_39442, Value g_39443, double base10_39444, Value s2_39434, double k_39435) { Globals& G = *now_; 
Value o_39445 = ({ const Value t76857 = G.GOALS_4779; const Value t76858 = element(t76857, g_39443); ({ const Value t76859[] = {s2_39434}; call(t76858, t76857, t76859, uint32_t(1)); }); });
return ({ Obj* t76860 = object(6); t76860->put(NM(1506), by3_39442); copyInto(t76860, o_39445); t76860->put(NM(939), Value(0.0)); t76860->put(NM(863), ({ const Value t76861[] = {Value((base10_39444 * k_39435))}; call(G.round52_4605, undefined, t76861, uint32_t(1)); })); t76860->put(NM(635), ({ const Value t76862[] = {Value(((base10_39444 * k_39435) * 0.2))}; call(G.round52_4605, undefined, t76862, uint32_t(1)); })); t76860->put(NM(871), Value(({ double t76864 = G.LAST_RACE_4661; Jmin(t76864, num(({ Value t76863 = get(s2_39434, NM(1901), SITE(48096)); add(t76863, Value((equal(g_39443, TX(3172)) ? 9.0 : 8.0))); }))); }))); Value{t76860}; });
}
// function 154800
Value w5107(const Call& c) { (void)c;   const Value e_39597 = c.fn->held_()[0];  Value k3_39606 = c[0]; 
return Value(({ Value t77511 = ({ Value t77510 = get(e_39597, NM(2101), SITE(48717)); element(t77510, double(i32(num(k3_39606)) ^ i32(1.0))); }); !equal(t77511, get(e_39597, NM(2100), SITE(48718))); }));
}
// x 155168
Value f5134(Value v_39748) { Globals& G = *now_; 
return (looseEqual(v_39748, null) ? TX(3421) : ({ const Value t78105[] = {v_39748, Value(3.0)}; call(G.sec5_4606, undefined, t78105, uint32_t(2)); }));
}
// function 155363
Value w5149(const Call& c) { (void)c;     Value id_39816 = c[0]; 
return id_39816;
}
// function 155608
Value w5180(const Call& c) { (void)c;   const Value s2_39882 = c.fn->held_()[0];  Value k_39903 = c[0]; 
return f5078(s2_39882, k_39903);
}
// function 157275
Value w5320(const Call& c) { (void)c;   const Value u_40358 = c.fn->held_()[0];  Value p2_40360 = c[0]; 
(void)({ const Value t79994 = p2_40360; ({ const Value t79995[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t79996 = p2_40360; ({ const Value t79997[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1636)}), listed({Value(1.0), TX(1632)})}; invoke(t79996, NM(236), SITE(50961), t79997, uint32_t(6)); }); })}; invoke(t79994, NM(126), SITE(50962), t79995, uint32_t(5)); }); });
{ double n3_40361 = 0.0;
for (; (n3_40361 < 6.0); (n3_40361 = (n3_40361 + 1.0))) {
{
(void)({ const Value t79999 = p2_40360; ({ const Value t80000[] = {Value(((-0.27) + (n3_40361 * 0.105))), Value(0.1), Value(0.016), TX(1636), Value(0.0)}; invoke(t79999, NM(112), SITE(50963), t80000, uint32_t(5)); }); });
if (less(u_40358, Value(0.3), 0)) {
(void)({ const Value t80001 = p2_40360; ({ const Value t80002[] = {Value(((-0.31) + (n3_40361 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(3779), Value(0.0)}; invoke(t80001, NM(126), SITE(50964), t80002, uint32_t(6)); }); });
}
}
} }
if (less(u_40358, Value(0.15), 1)) {
(void)({ const Value t80003 = p2_40360; ({ const Value t80004[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1629)}; invoke(t80003, NM(221), SITE(50965), t80004, uint32_t(2)); }); });
}
if (less(u_40358, Value(0.3), 1)) {
(void)({ const Value t80005 = p2_40360; ({ const Value t80006[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1661)}; invoke(t80005, NM(126), SITE(50966), t80006, uint32_t(5)); }); });
}
if (less(u_40358, Value(0.45), 1)) {
{ double n3_40362 = 0.0;
for (; (n3_40362 < 6.0); (n3_40362 = (n3_40362 + 1.0))) {
(void)({ const Value t80008 = p2_40360; ({ const Value t80009[] = {glue({TX(1643), Value(((-0.28) + (n3_40362 * 0.105))), TX(3915), Value(((-0.27) + (n3_40362 * 0.105))), TX(1647), Value(((-0.2) + (n3_40362 * 0.08))), TX(3916)}), Value(0.0), TX(3917), Value(0.03)}; invoke(t80008, NM(217), SITE(50967), t80009, uint32_t(4)); }); });
} }
}
if (less(u_40358, Value(0.6), 1)) {
(void)({ const Value t80010 = p2_40360; ({ const Value t80011[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(3909), Value(1.0), Value(0.025)}; invoke(t80010, NM(126), SITE(50968), t80011, uint32_t(7)); }); });
}
if (less(u_40358, Value(0.72), 1)) {
{ double n3_40363 = 0.0;
for (; (n3_40363 < 6.0); (n3_40363 = (n3_40363 + 1.0))) {
(void)({ const Value t80013 = p2_40360; ({ const Value t80014[] = {Value(((-0.27) + (n3_40363 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(3779), Value(0.0)}; invoke(t80013, NM(126), SITE(50969), t80014, uint32_t(6)); }); });
} }
}
if (less(u_40358, Value(0.85), 1)) {
{
(void)({ const Value t80015 = p2_40360; ({ const Value t80016[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1636)}; invoke(t80015, NM(112), SITE(50970), t80016, uint32_t(4)); }); });
(void)({ const Value t80017 = p2_40360; ({ const Value t80018[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1636)}; invoke(t80017, NM(112), SITE(50971), t80018, uint32_t(4)); }); });
(void)({ const Value t80019 = p2_40360; ({ const Value t80020[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1637), Value(0.014)}; invoke(t80019, NM(183), SITE(50972), t80020, uint32_t(3)); }); });
}
}
return undefined;
}
// box9 158485
Value f5423(Value c2_40714, Value what_40715) { Globals& G = *now_; 
const Value t80793 = c2_40714; needObject(t80793); Value G16_40716 = get(t80793, NM(425), SITE(51392)); double up6_40717 = 1.62; Value X_40718 = ({ const Value t80794[] = {get(G16_40716, NM(82), SITE(51393)), Value((num(get(G16_40716, NM(128), SITE(51394))) - 1.3)), add(get(G16_40716, NM(128), SITE(51395)), Value(1.3))}; call(G.clamp35_4946, undefined, t80794, uint32_t(3)); }); double y02_40719 = (num(add(Value(up6_40717), get(G16_40716, NM(528), SITE(51396)))) - 0.03); double y12_40720 = 1.0; Value mx_40721 = add(X_40718, Value((({ Value t80795 = get(G16_40716, NM(82), SITE(51397)); less(t80795, get(G16_40716, NM(128), SITE(51398)), 1); }) ? (-0.62) : 0.62))); double dir_40722 = Jsign((num(X_40718) - num(mx_40721))); bool clu_40723 = equal(what_40715, TX(2728));
return made(SHAPE(848), {what_40715, listed({X_40718, Value(1.45), Value(1.6)}), Value(4.9), listed({Value(1.3), Value(4.0)}), listed({listed({Value(1.9), TX(2885), what_40715})}), listed({listed({Value(0.02), TX(3932)}), listed({Value(0.86), TX(3933), Value(0.0), Value(0.5), Value(1.75)}), listed({Value(3.5), TX(204)}), listed({Value(3.92), TX(204)}), listed({Value(4.27), TX(3932)})}), Value(function(w5424, "at", 1, {Value(y02_40719), Value(y12_40720), mx_40721, Value(dir_40722), X_40718, Value(up6_40717), G16_40716, Value(clu_40723)}, 0))});
}
// function 158805
Value w5438(const Call& c) { (void)c;     Value q3_40804 = c[0]; 
return listed({get(q3_40804, NM(49), SITE(51467)), q3_40804});
}
// function 160869
Value w5594(const Call& c) { (void)c;   const Value X_41242 = c.fn->held_()[0];  Value p_41249 = c[0]; 
return ({ const Value t82558 = p_41249; ({ const Value t82559[] = {X_41242, Value(0.19), Value(function(w5595, "", 1, {}, 2))}; invoke(t82558, NM(431), SITE(52279), t82559, uint32_t(3)); }); });
}
// function 160952
Value w5612(const Call& c) { (void)c;   const Value p2_41300 = c.fn->held_()[0];  Value s2_41301 = c[0]; Value n3_41302 = c[1]; 
return ({ const Value t82675 = p2_41300; ({ const Value t82676[] = {s2_41301, Value(0.0), Value((0.2 - (num(n3_41302) * 0.045))), Value(0.036), TX(4396)}; invoke(t82675, NM(122), SITE(52376), t82676, uint32_t(5)); }); });
}
// at 161007
Value w5615(const Call& c) { Globals& G = *now_; (void)c;   const double dead2_41308 = num(c.fn->held_()[0]); const Value X_41307 = c.fn->held_()[1]; const Value G16_41306 = c.fn->held_()[2]; const Value d_41304 = c.fn->held_()[3]; const double x02_41309 = num(c.fn->held_()[4]);  Value t_41313 = c[0]; 
Value run9_41314 = ({ const Value t82683[] = {t_41313, Value(0.6), Value(dead2_41308)}; call(G.on6_5089, undefined, t82683, uint32_t(3)); }); double u_41315 = (truthy(run9_41314) ? 1.0 : 0.0); Value bad_41316 = ({ const Value t82684[] = {t_41313, Value((dead2_41308 - 1.4)), Value(dead2_41308)}; call(G.on6_5089, undefined, t82684, uint32_t(3)); }); double hop2_41317 = Jmax(0.0, (1.0 - (std::fabs((num(t_41313) - dead2_41308)) * 7.0))); Value y_41318 = ({ Value t82685 = listed({listed({Value(0.0), add(X_41307, Value(0.1)), TX(762)}), listed({Value((dead2_41308 + 0.5)), add(X_41307, Value(0.1)), TX(61)}), listed({Value(11.0), add(X_41307, Value(0.1)), TX(988)})}); f5322(t_41313, TX(2880), t82685, made(SHAPE(183), {Value((-1.0))})); }); Value z_41319 = ({ Value t82686 = listed({listed({Value(0.0), add(X_41307, Value(0.85)), TX(791)}), listed({Value(3.4), add(X_41307, Value(0.85)), TX(816)}), listed({Value((dead2_41308 - 0.5)), add(X_41307, Value(0.85)), TX(61)}), listed({Value((dead2_41308 + 0.7)), add(X_41307, Value(0.85)), TX(926)}), listed({Value(11.0), add(X_41307, Value(0.85)), TX(792)})}); f5322(t_41313, TX(2795), t82686, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(895), {made(SHAPE(896), {({ const Value t82687[] = {t_41313, Value(6.0), Value(6.8)}; call(G.S19_5088, undefined, t82687, uint32_t(3)); }), run9_41314, Value(({ double t82688 = (u_41315 * (truthy(bad_41316) ? 0.018 : 0.006)); (t82688 * std::sin((num(t_41313) * (truthy(bad_41316) ? 61.0 : 97.0)))); })), Value(((-0.02) * hop2_41317))}), listed({z_41319, y_41318}), made(SHAPE(897), {Value(({ Value t82691 = ({ const Value t82689[] = {t_41313, Value(1.6), Value(3.0)}; call(G.S19_5088, undefined, t82689, uint32_t(3)); }); (num(t82691) * (1.0 - num(({ const Value t82690[] = {t_41313, Value(11.0), Value(12.5)}; call(G.S19_5088, undefined, t82690, uint32_t(3)); })))); }))}), Value(function(w5616, "fx", 2, {t_41313, Value(dead2_41308), G16_41306, d_41304, bad_41316}, 2)), listed({Value(function(w5617, "", 1, {t_41313, Value(x02_41309)}, 2))})});
}
// function 161048
Value w5630(const Call& c) { (void)c;   const bool v_41358 = truthy(c.fn->held_()[0]); const Value t_41367 = c.fn->held_()[1]; const double dead2_41360 = num(c.fn->held_()[2]); const Value G16_41357 = c.fn->held_()[3]; const double dx_41368 = num(c.fn->held_()[4]);  Value p_41371 = c[0]; 
if ((v_41358 && less(t_41367, Value(dead2_41360), 1))) {
{
Value a2_41372 = ({ double t82751 = f5626(Value(dead2_41360)); add(Value(t82751), get(G16_41357, NM(1916), SITE(52435))); });
(void)({ const Value t82752 = p_41371; ({ const Value t82753[] = {listed({listed({a2_41372, Value(0.02)}), listed({add(Value(dx_41368), get(G16_41357, NM(1916), SITE(52436))), Value(0.02)})}), TX(4400), Value(0.02)}; invoke(t82752, NM(183), SITE(52437), t82753, uint32_t(3)); }); });
}
}
return undefined;
}
// roll4 161254
Value f5706(Value n3_41593, Value a2_41594, Value t_41595, Value X_41590, Value P14_41588) { Globals& G = *now_; 
Value u_41596 = ({ const Value t83105[] = {Value(((num(t_41595) - num(a2_41594)) / 5.6))}; call(G.clamp38_5084, undefined, t83105, uint32_t(1)); });
return listed({({ const Value t83106[] = {add(X_41590, Value(4.6)), Value((num(get(P14_41588, NM(12), SITE(52701))) - 0.8)), u_41596}; call(G.mix25_5083, undefined, t83106, uint32_t(3)); }), u_41596});
}
// at 161620
Value w5771(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_41875 = c.fn->held_()[0]; const Value cy_41876 = c.fn->held_()[1]; const Value c2_41873 = c.fn->held_()[2]; const Value mx_41877 = c.fn->held_()[3];  Value t_41878 = c[0]; 
double u_41879 = ({ Value t83655 = ({ const Value t83653[] = {t_41878, Value(0.7), Value(1.2)}; call(G.S21_5146, undefined, t83653, uint32_t(3)); }); (num(t83655) * (1.0 - num(({ const Value t83654[] = {t_41878, Value(2.6), Value(3.1)}; call(G.S21_5146, undefined, t83654, uint32_t(3)); })))); }); Value x_41880 = add(cx_41875, Value((0.13 * u_41879))); Value y_41881 = add(cy_41876, Value((0.05 * u_41879))); Value f3_41882 = ({ const Value t83656[] = {Value(((num(t_41878) - 1.4) / 0.32))}; call(G.clamp40_5143, undefined, t83656, uint32_t(1)); }); Value m3_41883 = ({ Value t83657 = get(c2_41873, NM(909), SITE(53056)); Value t83658 = listed({listed({Value(0.0), mx_41877, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(0.7), mx_41877, TX(3934)}), listed({Value(3.1), mx_41877, TX(4497), made(SHAPE(104), {TX(3932)})}), listed({Value(3.9), mx_41877, TX(3934)})}); f5322(t_41878, t83657, t83658, made(SHAPE(183), {Value((-1.0))})); });
(void)({ Value t83662 = add(x_41880, Value(0.05)); Value t83663 = add(y_41881, Value((less(t_41878, Value(0.7), 0) ? (0.03 * num(({ const Value t83659[] = {t_41878, Value(0.02)}; call(G.swing2_4923, undefined, t83659, uint32_t(2)); }))) : (truthy(({ const Value t83661[] = {t_41878, Value(3.1), Value(3.9)}; call(G.on8_5147, undefined, t83661, uint32_t(3)); })) ? (0.03 * num(({ const Value t83660[] = {t_41878, Value(3.12)}; call(G.swing2_4923, undefined, t83660, uint32_t(2)); }))) : 0.0)))); f5323(m3_41883, t83662, t83663, made(SHAPE(856), {Value(1.0)})); });
return made(SHAPE(857), {listed({m3_41883}), listed({Value(function(w5772, "", 1, {x_41880, y_41881, Value(u_41879), t_41878, f3_41882}, 2))})});
}
// function 161787
Value w5818(const Call& c) { Globals& G = *now_; (void)c;     Value p2_42046 = c[0]; 
return ({ const Value t83947[] = {p2_42046}; call(G.silencer_1520, undefined, t83947, uint32_t(1)); });
}
// function 174650
Value w6065(const Call& c) { Globals& G = *now_; (void)c;     Value b_43045 = c[0]; 
return ({ const Value t86361 = get(b_43045, NM(18), SITE(55302)); ({ const Value t86362[] = {TX(2415), Value(({ Value t86363 = get(get(b_43045, NM(2362), SITE(55303)), NM(918), SITE(55304)); equal(t86363, (truthy(get(G.S36_5584, NM(1784), SITE(55306))) ? TX(4802) : get(G.S36_5584, NM(322), SITE(55305)))); }))}; invoke(t86361, NM(19), SITE(55307), t86362, uint32_t(2)); }); });
}
// getOut 174754
Value f6071(Value kind3_43059) { Globals& G = *now_; 
(void)(G.holdOut_5832 = Value(0.0));
if (truthy(({ const Value t86427 = ({ const Value t86426 = ({ const Value t86425 = get(G.tour_5829, NM(2380), SITE(55371)); !truthy(t86425) ? t86425 : Value(!truthy(get(G.tour_5829, NM(924), SITE(55372)))); }); !truthy(t86426) ? t86426 : get(get(G.host3_5565, NM(939), SITE(55373)), NM(35), SITE(55374)); }); !truthy(t86427) ? t86427 : Value(!truthy(get(get(G.S36_5584, NM(930), SITE(55375)), NM(927), SITE(55376)))); }))) {
{
(void)(G.inD_5833 = ({ const Value t86428 = call(G.auto2_5741, undefined, nullptr, uint32_t(0)); !truthy(t86428) ? t86428 : Value(less(get(get(G.host3_5565, NM(939), SITE(55377)), NM(35), SITE(55378)), Value(0.0), 1)); }));
(void)({ const Value t86429 = G.host3_5565; ({ const Value t86430[] = {TX(4889), made(SHAPE(61), {Value(0.0)})}; invoke(t86429, NM(2318), SITE(55379), t86430, uint32_t(2)); }); });
}
}
(void)({ const Value t86431[] = {Value(0.0)}; call(G.setGas_5642, undefined, t86431, uint32_t(1)); });
(void)({ const Value t86432[] = {Value(0.0)}; call(G.setBrake_5643, undefined, t86432, uint32_t(1)); });
(void)(G.byUp_5663 = (G.byDown_5664 = num((G.byPad_5665 = Value((G.byKey_5666 = 0.0))))));
(void)(G.downFoot_5738 = Value(false));
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
if (!truthy(G.handOn_5673)) {
{
(void)(G.handSelf_5676 = true);
(void)({ const Value t86433[] = {Value(true)}; call(G.hand6_5677, undefined, t86433, uint32_t(1)); });
}
}
(void)call(G.aUp_5723, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5744, undefined, nullptr, uint32_t(0));
(void)f6052(Value(false));
(void)({ const Value t86434[] = {Value(false)}; call(G.horn2_5700, undefined, t86434, uint32_t(1)); });
if (truthy(({ const Value t86435 = G.tour_5829; ({ const Value t86436[] = {kind3_43059}; invoke(t86435, NM(111), SITE(55380), t86436, uint32_t(1)); }); }))) {
(void)({ const Value t86437[] = {Value(15.0)}; call(G.buzz_5622, undefined, t86437, uint32_t(1)); });
}
return undefined;
}
// constructor 438
Value w6157(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t87763 = c[0]; if (t87763.undef()) t87763 = Value(0.7); Value hz_43288 = t87763; Value t87764 = c[1]; if (t87764.undef()) t87764 = Value(6.0); Value follow2_43289 = t87764; Value t87765 = c[2]; if (t87765.undef()) t87765 = Value(60.0); Value every_43290 = t87765; 
(void)({ const Value t87766 = hz_43288; set(self, NM(2466), t87766, SITE(56890)); t87766; });
(void)({ const Value t87767 = follow2_43289; set(self, NM(2467), t87767, SITE(56891)); t87767; });
(void)({ const Value t87768 = every_43290; set(self, NM(304), t87768, SITE(56892)); t87768; });
(void)({ const Value t87769 = Value(object()); set(self, NM(235), t87769, SITE(56893)); t87769; });
return self;
}
// max 3112
Value w6432(const Call& c) { (void)c;     Value r_44941 = c[0]; 
return Value((std::ceil(((num(r_44941) * 1.2) / 1000.0)) * 1000.0));
}
// function 3134
Value w6434(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44942 = c.fn->held_()[1]; const Value W8_44945 = c.fn->held_()[2]; const Value st4_44946 = c.fn->held_()[3];  const Value t91688 = listOf(c[0]); Value X_44957 = element(t91688, 0.0); Value y_44958 = element(t91688, 1.0); Value d_44959 = element(t91688, 2.0); Value a2_44960 = element(t91688, 3.0); Value b_44961 = element(t91688, 4.0); Value n3_44962 = element(t91688, 5.0); Value i_44963 = c[1]; 
{ double k_44964 = 0.0;
for (; (k_44964 <= 8.0); (k_44964 = (k_44964 + 1.0))) {
{
Value w_44965 = ({ const Value t91690[] = {Value((num(d_44959) * ((-6.0) + (12.0 * k_44964))))}; call(clk2_43698, undefined, t91690, uint32_t(1)); }); double c2_44966 = std::cos(num(w_44965)); double s2_44967 = std::sin(num(w_44965)); bool e_44968 = ((k_44964 == 0.0) || (k_44964 == 8.0));
(void)({ const Value t91691 = p_44942; ({ const Value t91692[] = {((truthy(i_44963) ? (k_44964 == 0.0) : (k_44964 == 8.0)) ? TX(5744) : W8_44945), Value((e_44968 ? 2.0 : (truthy(Jmod(k_44964, 4.0)) ? 0.8 : 1.6))), add(X_44957, Value((c2_44966 * 30.0))), add(y_44958, Value((s2_44967 * 30.0))), add(X_44957, Value((c2_44966 * ((e_44968 || (k_44964 == 4.0)) ? 24.0 : 27.0)))), add(y_44958, Value((s2_44967 * ((e_44968 || (k_44964 == 4.0)) ? 24.0 : 27.0))))}; invoke(t91691, NM(48), SITE(59448), t91692, uint32_t(6)); }); });
}
} }
(void)({ const Value t91693 = p_44942; ({ const Value t91694[] = {b_44961, add(X_44957, Value((num(d_44959) * (-1.0)))), Value((num(y_44958) - 36.0)), Value(6.4), W8_44945, st4_44946}; invoke(t91693, NM(2508), SITE(59449), t91694, uint32_t(6)); }); });
(void)({ const Value t91695 = p_44942; ({ const Value t91696[] = {a2_44960, add(X_44957, Value((num(d_44959) * 36.0))), add(y_44958, Value(1.0)), Value(6.4), W8_44945, st4_44946}; invoke(t91695, NM(2508), SITE(59450), t91696, uint32_t(6)); }); });
(void)({ const Value t91697 = p_44942; ({ const Value t91698[] = {n3_44962, X_44957, add(y_44958, Value(16.0)), Value(5.8), TX(5706), made(SHAPE(1115), {Value(28.0)})}; invoke(t91697, NM(596), SITE(59451), t91698, uint32_t(6)); }); });
return undefined;
}
// live 5967
Value w6664(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46185 = c[0]; Value S37_46186 = c[1]; Value D9_46187 = c[2]; Value v_46188 = c[3]; 
Value x_46189 = get(p_46185, NM(7), SITE(61517));
if (truthy(get(v_46188, NM(101), SITE(61518)))) {
{
(void)({ const double t94931 = Jmod(num(({ Value t94930 = ({ const Value t94927 = get(D9_46187, NM(519), SITE(61519)); truthy(t94927) ? t94927 : Value(0.0); }); add(t94930, Value(({ Value t94929 = ({ const Value t94928[] = {Value((num(get(v_46188, NM(1830), SITE(61520))) / 60.0)), Value(0.0), Value(3.0)}; call(G.clamp2_98, undefined, t94928, uint32_t(3)); }); (num(t94929) * num(get(v_46188, NM(2413), SITE(61521)))); }))); })), 1.0); set(D9_46187, NM(519), Value(t94931), SITE(61522)); t94931; });
{ double i_46191 = 0.0;
for (; (i_46191 < 4.0); (i_46191 = (i_46191 + 1.0))) {
{
double f3_46192 = Jpow((num(({ double t94933 = i_46191; add(Value(t94933), get(D9_46187, NM(519), SITE(61523))); })) / 4.0), 2.0); double y_46193 = ((-32.0) + (122.0 * f3_46192)); double h4_46194 = (2.0 + (15.0 * f3_46192));
(void)({ const Value t94934 = p_46185; ({ const Value t94935[] = {Value(((-0.6) - (2.0 * f3_46192))), Value(y_46193), Value((1.2 + (4.0 * f3_46192))), Value(Jmin(h4_46194, (89.0 - y_46193))), TX(6209)}; invoke(t94934, NM(214), SITE(61524), t94935, uint32_t(5)); }); });
}
} }
(void)({ const Value t94936 = p_46185; ({ const Value t94937[] = {row({-19.0, 72.0, -17.0, 58.0, -11.0, 47.0, 11.0, 47.0, 17.0, 58.0, 19.0, 72.0}), Value(3.0), TX(6201), TX(6205), Value(1.8)}; invoke(t94936, NM(278), SITE(61525), t94937, uint32_t(5)); }); });
(void)({ const Value t94938 = p_46185; ({ const Value t94939[] = {TX(6205), Value(1.4), Value((-15.0)), Value(58.0), Value(15.0), Value(58.0)}; invoke(t94938, NM(48), SITE(61526), t94939, uint32_t(6)); }); });
for (Walk t94940(listed({Value((-1.0)), Value(1.0)})); t94940.next();) { Value m3_46195 = t94940.now();
{
(void)({ const Value t94941 = p_46185; ({ const Value t94942[] = {Value(((num(m3_46195) * 13.0) - 3.4)), Value(62.0), Value(6.8), Value(3.6), (less(get(get(v_46188, NM(122), SITE(61527)), NM(535), SITE(61528)), Value(0.05), 1) ? TX(6210) : TX(6205))}; invoke(t94941, NM(214), SITE(61529), t94942, uint32_t(5)); }); });
(void)({ const Value t94943 = p_46185; ({ const Value t94944[] = {Value(((num(m3_46195) * 14.0) - 3.0)), Value(72.0), Value(6.0), Value(5.0), TX(6205)}; invoke(t94943, NM(214), SITE(61530), t94944, uint32_t(5)); }); });
}
}
}
}
(void)({ const Value t94945[] = {Value(26.0), Value(function(w6665, "", 2, {v_46188, S37_46186, p_46185, self}, 2))}; call(G.rowOf_137, undefined, t94945, uint32_t(2)); });
Value b_46190 = (truthy(get(v_46188, NM(210), SITE(61533))) ? Value(1.0) : (truthy(get(v_46188, NM(101), SITE(61532))) ? ({ const Value t94946[] = {({ const Value t94947[] = {get(v_46188, NM(122), SITE(61531)), D9_46187}; call(G.press_120, undefined, t94947, uint32_t(2)); })}; call(G.clamp2_98, undefined, t94946, uint32_t(1)); }) : Value(0.0)));
(void)({ const Value t94948[] = {Value(14.0), Value(function(w6666, "", 2, {b_46190, p_46185, self}, 2))}; call(G.rowOf_137, undefined, t94948, uint32_t(2)); });
(void)({ const Value t94949 = p_46185; ({ const Value t94950[] = {get(v_46188, NM(2539), SITE(61534)), Value((-55.0)), Value((-69.0)), Value(19.0), TX(6211), TX(6212), made(SHAPE(1116), {Value(4.0), Value(60.0)})}; invoke(t94949, NM(2516), SITE(61535), t94950, uint32_t(7)); }); });
(void)({ const Value t94951 = p_46185; ({ const Value t94952[] = {get(v_46188, NM(899), SITE(61536)), Value(30.0), Value((-69.0)), Value(27.0), TX(6211), TX(6212), made(SHAPE(1116), {Value(3.0), Value(58.0)})}; invoke(t94951, NM(2516), SITE(61537), t94952, uint32_t(7)); }); });
(void)({ const Value t94953 = p_46185; ({ const Value t94954[] = {get(v_46188, NM(2517), SITE(61538)), Value(75.0), Value((-60.0)), Value(8.4), TX(6206), made(SHAPE(1115), {Value(26.0)})}; invoke(t94953, NM(37), SITE(61539), t94954, uint32_t(6)); }); });
(void)({ const Value t94955 = p_46185; ({ const Value t94956[] = {Value((-17.0)), Value(4.0), Value(34.0), Value(36.0), Value(4.0), TX(6213), TX(6202), Value(1.2)}; invoke(t94955, NM(82), SITE(61540), t94956, uint32_t(8)); }); });
(void)({ const Value t94957 = p_46185; ({ const Value t94958[] = {get(v_46188, NM(35), SITE(61541)), Value(0.0), Value(22.0), Value(25.0), ({ const Value t94959 = v_46188; ({ const Value t94960[] = {TX(6211), TX(6214)}; invoke(t94959, NM(239), SITE(61542), t94960, uint32_t(2)); }); }), TX(6208), made(SHAPE(1115), {Value(28.0)})}; invoke(t94957, NM(2516), SITE(61543), t94958, uint32_t(7)); }); });
return undefined;
}
// function 6030
Value w6674(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_46220 = c.fn->held_()[0]; const Value S37_46218 = c.fn->held_()[1]; const Value p_46217 = c.fn->held_()[2];  Value i_46221 = c[0]; Value f3_46222 = c[1]; 
if (truthy(({ const Value t95022 = v_46220; ({ const Value t95023[] = {Value((num(f3_46222) * num(get(S37_46218, NM(288), SITE(61589)))))}; invoke(t95022, NM(204), SITE(61590), t95023, uint32_t(1)); }); }))) {
(void)({ const Value t95024 = self; ({ const Value t95025[] = {p_46217, f3_46222, (({ double t95026 = (num(f3_46222) * num(get(S37_46218, NM(288), SITE(61591)))); less(Value(t95026), get(S37_46218, NM(1097), SITE(61592)), 3); }) ? TX(6230) : TX(6231))}; invoke(t95024, NM(1602), SITE(61593), t95025, uint32_t(3)); }); });
}
return undefined;
}
// pos 6079
Value w6680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46239 = c[0]; Value r_46240 = c[1]; 
Value f3_46241 = ({ const Value t95079[] = {Value((num(r_46240) / num(get(S37_46239, NM(288), SITE(61626)))))}; call(G.clamp2_98, undefined, t95079, uint32_t(1)); });
return listed({({ const Value t95080 = self; ({ const Value t95081[] = {f3_46241}; invoke(t95080, NM(83), SITE(61627), t95081, uint32_t(1)); }); }), Value((num(({ const Value t95082 = self; ({ const Value t95083[] = {f3_46241}; invoke(t95082, NM(830), SITE(61628), t95083, uint32_t(1)); }); })) - 4.0)), Value(0.0), Value((-1.0))});
}
// back 6139
Value w6687(const Call& c) { Globals& G = *now_; (void)c;     Value p_46264 = c[0]; Value S37_46265 = c[1]; 
(void)({ const Value t95167 = p_46264; ({ const Value t95168[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t95169 = p_46264; ({ const Value t95170[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5715), TX(5487)}; invoke(t95169, NM(1062), SITE(61689), t95170, uint32_t(6)); }); }), TX(5835), Value(1.4)}; invoke(t95167, NM(82), SITE(61690), t95168, uint32_t(8)); }); });
(void)({ const Value t95171 = p_46264; ({ const Value t95172[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t95173 = p_46264; ({ const Value t95174[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t95173, NM(1047), SITE(61691), t95174, uint32_t(3)); }); })}; invoke(t95171, NM(82), SITE(61692), t95172, uint32_t(6)); }); });
(void)({ const Value t95175 = p_46264; ({ const Value t95176[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5158)}; invoke(t95175, NM(82), SITE(61693), t95176, uint32_t(6)); }); });
for (Walk t95177(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t95177.next();) { const Value t95178 = listOf(t95177.now()); Value y_46266 = element(t95178, 0.0); Value h4_46267 = element(t95178, 1.0);
{
(void)({ const Value t95179 = p_46264; ({ const Value t95180[] = {Value(38.0), y_46266, Value(70.0), h4_46267, Value(8.0), ({ const Value t95181 = p_46264; ({ const Value t95182[] = {Value(73.0), add(y_46266, Value(20.0)), Value(40.0)}; invoke(t95181, NM(1047), SITE(61694), t95182, uint32_t(3)); }); })}; invoke(t95179, NM(82), SITE(61695), t95180, uint32_t(6)); }); });
(void)({ const Value t95183 = p_46264; ({ const Value t95184[] = {Value(42.0), add(y_46266, Value(4.0)), Value(62.0), Value((num(h4_46267) - 8.0)), Value(5.0), TX(5185)}; invoke(t95183, NM(82), SITE(61696), t95184, uint32_t(6)); }); });
}
}
(void)({ const Value t95185 = p_46264; ({ const Value t95186[] = {TX(5372), Value(73.0), Value((-31.0)), Value(7.4), TX(5768), made(SHAPE(1184), {TX(5618), Value(5.0)})}; invoke(t95185, NM(596), SITE(61697), t95186, uint32_t(6)); }); });
(void)({ const Value t95187 = p_46264; ({ const Value t95188[] = {add(TX(5421), get(S37_46265, NM(2511), SITE(61698))), Value(73.0), Value(53.0), Value(8.0), TX(6258), made(SHAPE(1174), {TX(5618), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t95187, NM(596), SITE(61699), t95188, uint32_t(6)); }); });
(void)({ const Value t95189 = p_46264; ({ const Value t95190[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5497)}; invoke(t95189, NM(214), SITE(61700), t95190, uint32_t(5)); }); });
(void)({ const Value t95191 = p_46264; ({ const Value t95192[] = {Value((Jround((num(get(S37_46265, NM(1097), SITE(61701))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6259), ({ Obj* t95193 = object(2); copyInto(t95193, G.SANS_128); t95193->put(NM(2461), Value(60.0)); Value{t95193}; })}; invoke(t95191, NM(2508), SITE(61702), t95192, uint32_t(6)); }); });
return undefined;
}
// pos 6156
Value w6689(const Call& c) { (void)c; Value self = c.self;    Value S37_46272 = c[0]; Value r_46273 = c[1]; Value now4_46274 = c[2]; 
const Value t95198 = listOf(({ const Value t95196 = self; ({ const Value t95197[] = {S37_46272, r_46273, now4_46274}; invoke(t95196, NM(241), SITE(61704), t95197, uint32_t(3)); }); })); Value a2_46275 = element(t95198, 0.0); Value y_46276 = element(t95198, 1.0);
return ((std::fabs(num(a2_46275)) > 1.3) ? null : listed({Value(6.0), y_46276, Value(1.0), Value(0.0)}));
}
// v 6929
Value w6764(const Call& c) { (void)c;     Value t_46667 = c[0]; 
return ({ const Value t96230 = get(t_46667, NM(2515), SITE(62676)); !t96230.none() ? t96230 : Value(20.0); });
}
// V 6944
Value w6773(const Call& c) { (void)c;     Value x_46679 = c[0]; Value y_46680 = c[1]; Value r_46681 = c[2]; Value o_46682 = c[3]; 
return ({ Obj* t96239 = object(5); t96239->put(NM(135), TX(5104)); t96239->put(NM(7), x_46679); t96239->put(NM(8), y_46680); t96239->put(NM(126), r_46681); copyInto(t96239, o_46682); Value{t96239}; });
}
// w 7790
double f6872(double q2_47151, Value r_47140, Value kc_47144) { 
return ({ double t97186 = (num(r_47140) * q2_47151); Jmax(t97186, (0.7 / num(kc_47144))); });
}
// function 8001
Value w6890(const Call& c) { (void)c;     Value p_47274 = c[0]; Value q2_47275 = c[1]; 
return Value((num(p_47274) - num(q2_47275)));
}
// function 8372
Value w6948(const Call& c) { (void)c;     Value p_47407 = c[0]; 
return Value(less(element(p_47407, 1.0), Value(0.999), 0));
}
// pools 8897
Value w7000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47660 = c[0]; Value q2_47661 = c[1]; 
for (Walk t98592(get(K_47660, NM(197), SITE(64795))); t98592.next();) { Value u_47662 = t98592.now();
{
if (((!equal(get(u_47662, NM(56), SITE(64796)), TX(47)) || ({ Value t98593 = get(u_47662, NM(75), SITE(64797)); less(t98593, get(K_47660, NM(117), SITE(64798)), 0); })) || ({ Value t98594 = get(u_47662, NM(77), SITE(64799)); less(t98594, get(K_47660, NM(118), SITE(64800)), 1); }))) {
continue;
}
const Value t98595 = K_47660; needObject(t98595); Value c2_47663 = get(t98595, NM(128), SITE(64801)); Value f3_47664 = get(t98595, NM(181), SITE(64802)); Value dz_47665 = get(t98595, NM(285), SITE(64803)); Value PX_47666 = get(t98595, NM(296), SITE(64804)); Value PY_47667 = get(t98595, NM(297), SITE(64805)); Value world_47668 = get(t98595, NM(119), SITE(64806)); double m3_47669 = (num(f3_47664) / num(add(Value(31.0), dz_47665))); double v_47670 = std::fabs(num(get(K_47660, NM(167), SITE(64807)))); double W8_47671 = ((3.0 + (v_47670 * 0.034)) * m3_47669); double H6_47672 = (({ double t98596 = ((1.5 * num(f3_47664)) * 3.4); (t98596 / Jpow(num(add(Value(31.0), dz_47665)), 2.0)); }) * 1.6); double a2_47673 = ({ double t98598 = (0.15 * num(q2_47661)); (t98598 * (1.0 - (0.5 * num(({ const Value t98597[] = {Value(v_47670), Value(20.0), Value(75.0)}; call(G.ease_225, undefined, t98597, uint32_t(3)); }))))); });
{ double X_47674 = ({ double t98600 = (std::ceil((num(get(u_47662, NM(77), SITE(64808))) / 12.0)) * 12.0); Jmax(t98600, (std::floor((num(get(K_47660, NM(117), SITE(64809))) / 12.0)) * 12.0)); });
for (; ({ double t98602 = X_47674; (t98602 < ({ Value t98601 = get(u_47662, NM(75), SITE(64810)); Jmin(num(t98601), num(get(K_47660, NM(118), SITE(64811)))); })); }); (void)(X_47674 = (X_47674 + 12.0))) {
{
Value x_47675 = ({ const Value t98603[] = {Value(X_47674), Value(31.0)}; call(PX_47666, undefined, t98603, uint32_t(2)); }); Value y_47676 = ({ const Value t98604[] = {({ const Value t98605 = world_47668; ({ const Value t98606[] = {Value(X_47674)}; invoke(t98605, NM(40), SITE(64812), t98606, uint32_t(1)); }); }), Value(31.0)}; call(PY_47667, undefined, t98604, uint32_t(2)); });
if ((({ Value t98607 = add(x_47675, Value(W8_47671)); less(t98607, get(get(K_47660, NM(82), SITE(64813)), NM(7), SITE(64814)), 0); }) || ({ double t98608 = (num(x_47675) - W8_47671); less(Value(t98608), get(K_47660, NM(300), SITE(64815)), 1); }))) {
continue;
}
(void)({ const Value t98609 = c2_47663; invoke(t98609, NM(31), SITE(64816), nullptr, uint32_t(0)); });
(void)({ const Value t98610 = c2_47663; ({ const Value t98611[] = {x_47675, y_47676}; invoke(t98610, NM(180), SITE(64817), t98611, uint32_t(2)); }); });
(void)({ const Value t98612 = c2_47663; ({ const Value t98613[] = {Value(W8_47671), Value(H6_47672)}; invoke(t98612, NM(155), SITE(64818), t98613, uint32_t(2)); }); });
Value g_47677 = ({ const Value t98614 = c2_47663; ({ const Value t98615[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t98614, NM(42), SITE(64819), t98615, uint32_t(6)); }); });
(void)({ const Value t98616 = g_47677; ({ const Value t98617[] = {Value(0.0), ({ const Value t98618 = K_47660; ({ const Value t98619[] = {get(K_47660, NM(622), SITE(64820)), Value(a2_47673)}; invoke(t98618, NM(233), SITE(64821), t98619, uint32_t(2)); }); })}; invoke(t98616, NM(43), SITE(64822), t98617, uint32_t(2)); }); });
(void)({ const Value t98620 = g_47677; ({ const Value t98621[] = {Value(1.0), ({ const Value t98622 = K_47660; ({ const Value t98623[] = {get(K_47660, NM(622), SITE(64823)), Value(0.0)}; invoke(t98622, NM(233), SITE(64824), t98623, uint32_t(2)); }); })}; invoke(t98620, NM(43), SITE(64825), t98621, uint32_t(2)); }); });
(void)({ const Value t98624 = g_47677; set(c2_47663, NM(25), t98624, SITE(64826)); t98624; });
(void)({ const Value t98625 = c2_47663; ({ const Value t98626[] = {Value((-1.0)), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t98625, NM(44), SITE(64827), t98626, uint32_t(4)); }); });
(void)({ const Value t98627 = c2_47663; invoke(t98627, NM(38), SITE(64828), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// inside2 9986
Value w7071(const Call& c) { (void)c;     Value l_48094 = c[0]; Value x_48095 = c[1]; Value y_48096 = c[2]; 
bool q2_48097 = false;
{ double i_48098 = 0.0; double j_48099 = (num(lengthOf(l_48094, SITE(65337))) - 1.0);
for (; ({ double t99245 = i_48098; less(Value(t99245), lengthOf(l_48094, SITE(65338)), 0); }); (void)(j_48099 = ({ const double t99243 = i_48098; i_48098 = (t99243 + 1.0); t99243; }))) {
if ((({ bool t99246 = less(element(element(l_48094, i_48098), 1.0), y_48096, 1); !(t99246 == less(element(element(l_48094, j_48099), 1.0), y_48096, 1)); }) && less(x_48095, ({ double t99251 = ({ double t99250 = ({ double t99248 = ({ Value t99247 = element(element(l_48094, j_48099), 0.0); (num(t99247) - num(element(element(l_48094, i_48098), 0.0))); }); (t99248 * (num(y_48096) - num(element(element(l_48094, i_48098), 1.0)))); }); (t99250 / ({ Value t99249 = element(element(l_48094, j_48099), 1.0); (num(t99249) - num(element(element(l_48094, i_48098), 1.0))); })); }); add(Value(t99251), element(element(l_48094, i_48098), 0.0)); }), 0))) {
(void)(q2_48097 = !q2_48097);
}
} }
return Value(q2_48097);
}
// span2 10001
Value w7073(const Call& c) { (void)c;     Value L3_48108 = c[0]; Value v_48109 = c[1]; Value way3_48110 = c[2]; 
double a2_48111 = 9.0; double b_48112 = (-9.0);
for (Walk t99255(L3_48108); t99255.next();) { Value l_48113 = t99255.now();
{ double i_48114 = 0.0; double j_48115 = (num(lengthOf(l_48113, SITE(65339))) - 1.0);
for (; ({ double t99258 = i_48114; less(Value(t99258), lengthOf(l_48113, SITE(65340)), 0); }); (void)(j_48115 = ({ const double t99256 = i_48114; i_48114 = (t99256 + 1.0); t99256; }))) {
{
Value p_48116 = element(l_48113, j_48115); Value q2_48117 = element(l_48113, i_48114);
if (({ bool t99259 = less(element(p_48116, way3_48110), v_48109, 1); !(t99259 == less(element(q2_48117, way3_48110), v_48109, 1)); })) {
{
Value x_48118 = ({ Value t99264 = element(p_48116, (1.0 - num(way3_48110))); add(t99264, Value(({ double t99263 = ({ double t99261 = ({ Value t99260 = element(q2_48117, (1.0 - num(way3_48110))); (num(t99260) - num(element(p_48116, (1.0 - num(way3_48110))))); }); (t99261 * (num(v_48109) - num(element(p_48116, way3_48110)))); }); (t99263 / ({ Value t99262 = element(q2_48117, way3_48110); (num(t99262) - num(element(p_48116, way3_48110))); })); }))); });
(void)(a2_48111 = Jmin(a2_48111, num(x_48118)));
(void)(b_48112 = Jmax(b_48112, num(x_48118)));
}
}
}
} }
}
return (({ double t99265 = b_48112; (t99265 > a2_48111); }) ? listed({Value(a2_48111), Value(b_48112)}) : null);
}
// hush 10228
Value w7078(const Call& c) { Globals& G = *now_; (void)c;     Value f3_48130 = c[0]; 
Value was_48131 = G.quiet2_387;
(void)(G.quiet2_387 = Value(true));
{ Finally fin_99309([&] {
(void)(G.quiet2_387 = was_48131);
});
{
(void)call(f3_48130, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// PX0 11964
Value w7178(const Call& c) { (void)c;     Value K_48638 = c[0]; Value X_48639 = c[1]; 
return ({ const Value t100413 = K_48638; ({ const Value t100414[] = {X_48639, Value(54.0)}; invoke(t100413, NM(296), SITE(66180), t100414, uint32_t(2)); }); });
}
// h4 11995
Value f7189(double q3_48722, Value world_48660, Box* i_48703, Value n3_48649) { Globals& G = *now_; 
return ({ const Value t100614[] = {get(world_48660, NM(106), SITE(66330)), Value((1400.0 + q3_48722)), i_48703->v, n3_48649}; call(G.hash_226, undefined, t100614, uint32_t(4)); });
}
// day 13148
Value w7282(const Call& c) { (void)c;     Value e_49279 = c[0]; 
return Value(less(get(e_49279, NM(323), SITE(67178)), Value((-4.0)), 1));
}
// q2 13549
Value f7306(Value l_49378, Value f3_49379, Value c2_49371, Value X_49373, Value m3_49372, Value y_49374) { 
(void)({ const Value t102223 = c2_49371; invoke(t102223, NM(159), SITE(67333), nullptr, uint32_t(0)); });
(void)({ const Value t102224 = l_49378; ({ const Value t102225[] = {Value(function(w7307, "", 2, {c2_49371, X_49373, m3_49372, y_49374}, 2))}; invoke(t102224, NM(21), SITE(67334), t102225, uint32_t(1)); }); });
(void)({ const Value t102226 = c2_49371; invoke(t102226, NM(164), SITE(67335), nullptr, uint32_t(0)); });
(void)({ const Value t102227 = f3_49379; set(c2_49371, NM(25), t102227, SITE(67336)); t102227; });
(void)({ const Value t102228 = c2_49371; invoke(t102228, NM(161), SITE(67337), nullptr, uint32_t(0)); });
(void)({ const Value t102229 = c2_49371; invoke(t102229, NM(163), SITE(67338), nullptr, uint32_t(0)); });
return undefined;
}
// foot8 13800
double f7337(Value a2_49585, Value i_49559, Value K_49558, double w_49569) { Globals& G = *now_; 
return (({ double t102834 = f7336(a2_49585, K_49558, i_49559, w_49569); (t102834 + (1.5 * num(({ const Value t102833[] = {get(i_49559, NM(106), SITE(67764)), Value(7.0), Value((num(a2_49585) * 6.0))}; call(G.noise_227, undefined, t102833, uint32_t(3)); })))); }) - 1.0);
}
Value w7337(const Call& c) { (void)c; const Value i_49559 = c.fn->held_()[0]; const Value K_49558 = c.fn->held_()[1]; const double w_49569 = num(c.fn->held_()[2]); return Value(f7337(c[0], i_49559, K_49558, w_49569)); }
// function 16391
Value w7481(const Call& c) { Globals& G = *now_; (void)c;     Value K_50782 = c[0]; Value i_50783 = c[1]; Value T4_50784 = c[2]; 
Value P14_50785 = f126(K_50782, T4_50784, made(SHAPE(1270), {Value(1.0), Value((less(({ const Value t106659 = T4_50784; ({ const Value t106660[] = {Value(1.0)}; invoke(t106659, NM(126), SITE(70334), t106660, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_50786 = (less(({ const Value t106661 = T4_50784; ({ const Value t106662[] = {Value(2.0)}; invoke(t106661, NM(126), SITE(70335), t106662, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_396 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t106663(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t106665 = T4_50784; ({ const Value t106666[] = {Value(3.0)}; invoke(t106665, NM(126), SITE(70336), t106666, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t106667 = T4_50784; ({ const Value t106668[] = {Value(4.0)}; invoke(t106667, NM(126), SITE(70337), t106668, uint32_t(1)); }); }))))), Value(5.6)})})); t106663.next();) { const Value t106664 = listOf(t106663.now()); Value a2_50787 = element(t106664, 0.0); Value h4_50788 = element(t106664, 1.0); Value w_50789 = element(t106664, 2.0);
{
(void)({ const Value t106669 = P14_50785; ({ const Value t106670[] = {Value((num(a2_50787) - (num(w_50789) / 2.0))), Value(0.0), w_50789, h4_50788, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_50789) * 0.62))}; invoke(t106669, NM(255), SITE(70338), t106670, uint32_t(6)); }); });
(void)({ const Value t106671 = P14_50785; ({ const Value t106672[] = {Value((num(a2_50787) - (num(w_50789) * 0.33))), Value((num(h4_50788) - 3.0)), Value((num(w_50789) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t106671, NM(82), SITE(70339), t106672, uint32_t(6)); }); });
(void)({ const Value t106673 = P14_50785; ({ const Value t106674[] = {a2_50787, add(h4_50788, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t106673, NM(257), SITE(70340), t106674, uint32_t(6)); }); });
}
}
(void)({ const Value t106675 = P14_50785; ({ const Value t106676[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t106677 = T4_50784; ({ const Value t106678[] = {Value(4.0)}; invoke(t106677, NM(126), SITE(70341), t106678, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t106675, NM(260), SITE(70342), t106676, uint32_t(7)); }); });
for (Walk t106679(listed({Value(30.0), Value(38.0)})); t106679.next();) { Value a2_50790 = t106679.now();
{
(void)({ const Value t106680 = P14_50785; ({ const Value t106681[] = {a2_50790, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t106680, NM(255), SITE(70343), t106681, uint32_t(5)); }); });
(void)({ const Value t106682 = P14_50785; ({ const Value t106683[] = {add(a2_50790, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t106682, NM(248), SITE(70344), t106683, uint32_t(5)); }); });
}
}
{ double e_50791 = 0.0;
for (; (e_50791 < 6.0); (e_50791 = (e_50791 + 1.0))) {
{
double a2_50792 = ((-62.0) + (e_50791 * 11.4));
(void)({ const Value t106685 = P14_50785; ({ const Value t106686[] = {listed({listed({Value(a2_50792), Value(9.6)}), listed({Value(a2_50792), Value(15.0)}), listed({Value((a2_50792 + 11.4)), Value(9.6)})}), ({ const Value t106687 = P14_50785; ({ const Value t106688[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t106687, NM(249), SITE(70345), t106688, uint32_t(1)); }); })}; invoke(t106685, NM(245), SITE(70346), t106686, uint32_t(2)); }); });
(void)({ const Value t106689 = P14_50785; ({ const Value t106690[] = {Value((a2_50792 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t106689, NM(82), SITE(70347), t106690, uint32_t(6)); }); });
}
} }
(void)({ const Value t106691 = P14_50785; ({ const Value t106692[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall4_50786}; invoke(t106691, NM(82), SITE(70348), t106692, uint32_t(5)); }); });
(void)({ const Value t106693 = P14_50785; ({ const Value t106694[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_50783, NM(106), SITE(70349)), made(SHAPE(1237), {Value(0.95)})}; invoke(t106693, NM(254), SITE(70350), t106694, uint32_t(10)); }); });
(void)({ const Value t106695 = P14_50785; ({ const Value t106696[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t106695, NM(82), SITE(70351), t106696, uint32_t(5)); }); });
(void)({ const Value t106697 = P14_50785; ({ const Value t106698[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall4_50786}; invoke(t106697, NM(82), SITE(70352), t106698, uint32_t(5)); }); });
(void)({ const Value t106699 = P14_50785; ({ const Value t106700[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t106699, NM(82), SITE(70353), t106700, uint32_t(5)); }); });
(void)({ const Value t106701 = P14_50785; ({ const Value t106702[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_50783, NM(106), SITE(70354)), Value(2.0))}; invoke(t106701, NM(254), SITE(70355), t106702, uint32_t(9)); }); });
(void)({ const Value t106703 = P14_50785; ({ const Value t106704[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T4_50784, NM(235), SITE(70356))))))}; invoke(t106703, NM(246), SITE(70357), t106704, uint32_t(3)); }); });
(void)({ const Value t106705 = P14_50785; ({ const Value t106706[] = {({ const Value t106707 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t106708[] = {Value(function(w7482, "", 1, {}, 2))}; invoke(t106707, NM(16), SITE(70358), t106708, uint32_t(1)); }); }), get(P14_50785, NM(239), SITE(70359)), Value(0.6)}; invoke(t106705, NM(246), SITE(70360), t106706, uint32_t(3)); }); });
for (Walk t106709(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t106709.next();) { Value a2_50794 = t106709.now();
(void)({ const Value t106710 = P14_50785; ({ const Value t106711[] = {a2_50794, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t106710, NM(257), SITE(70361), t106711, uint32_t(5)); }); });
}
return undefined;
}
// species 17699
Value w7589(const Call& c) { (void)c;     Value r_51307 = c[0]; 
return (less(r_51307, Value(0.55), 0) ? listed({TX(107), Value(8.0), Value(16.0)}) : (less(r_51307, Value(0.85), 0) ? listed({TX(6576), Value(7.0), Value(13.0)}) : listed({TX(88), Value(0.8), Value(2.4)})));
}
// snackstand 18222
Value w7635(const Call& c) { Globals& G = *now_; (void)c;     Value K_51587 = c[0]; Value q2_51588 = c[1]; Value T4_51589 = c[2]; 
Value P14_51590 = f126(K_51587, T4_51589, undefined);
(void)({ const Value t108407 = T4_51589; ({ const Value t108408[] = {get(T4_51589, NM(7), SITE(71404)), get(T4_51589, NM(8), SITE(71405)), Value(2.6)}; invoke(t108407, NM(315), SITE(71406), t108408, uint32_t(3)); }); });
(void)({ const Value t108409 = P14_51590; ({ const Value t108410[] = {Value((-2.2)), Value(0.3), Value(4.4), Value(2.2), ({ Value t108413 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(196.0), Value(80.0)}), listed({Value(70.0), Value(110.0), Value(130.0)})}); element(t108413, double(i32((num(({ const Value t108411 = T4_51589; ({ const Value t108412[] = {Value(1.0)}; invoke(t108411, NM(126), SITE(71407), t108412, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })}; invoke(t108409, NM(82), SITE(71408), t108410, uint32_t(5)); }); });
(void)({ const Value t108414 = P14_51590; ({ const Value t108415[] = {Value((-1.8)), Value(1.05), Value(3.6), Value(1.1), ({ const Value t108416 = K_51587; ({ const Value t108417[] = {({ const Value t108418 = K_51587; ({ const Value t108419[] = {({ const Value t108420 = get(K_51587, NM(171), SITE(71409)); ({ const Value t108421[] = {listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t108420, NM(267), SITE(71410), t108421, uint32_t(1)); }); }), G.WARM4_394, Value((0.85 * num(({ const Value t108422 = get(K_51587, NM(171), SITE(71411)); ({ const Value t108423[] = {({ const Value t108424 = T4_51589; ({ const Value t108425[] = {Value(2.0)}; invoke(t108424, NM(126), SITE(71412), t108425, uint32_t(1)); }); }), Value(2.0), Value((-2.0)), Value(0.6)}; invoke(t108422, NM(101), SITE(71413), t108423, uint32_t(4)); }); }))))}; invoke(t108418, NM(234), SITE(71414), t108419, uint32_t(3)); }); })}; invoke(t108416, NM(233), SITE(71415), t108417, uint32_t(1)); }); })}; invoke(t108414, NM(82), SITE(71416), t108415, uint32_t(5)); }); });
(void)({ const Value t108426[] = {P14_51590, K_51587, Value((-1.8)), Value(1.05), Value(3.6), Value(1.05), get(q2_51588, NM(110), SITE(71417))}; call(G.inside3_650, undefined, t108426, uint32_t(7)); });
(void)({ const Value t108427 = P14_51590; ({ const Value t108428[] = {Value((-2.6)), Value(2.5), Value(5.2), Value(0.24), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t108427, NM(82), SITE(71418), t108428, uint32_t(5)); }); });
(void)({ const Value t108429 = P14_51590; ({ const Value t108430[] = {Value((-2.0)), Value(2.74), Value(4.0), Value(0.8), listed({Value(120.0), Value(44.0), Value(38.0)})}; invoke(t108429, NM(82), SITE(71419), t108430, uint32_t(5)); }); });
(void)({ const Value t108431 = P14_51590; ({ const Value t108432[] = {TX(6615), Value(0.0), Value(2.94), Value(0.56), listed({Value(246.0), Value(240.0), Value(220.0)})}; invoke(t108431, NM(37), SITE(71420), t108432, uint32_t(5)); }); });
(void)({ const Value t108433 = P14_51590; ({ const Value t108434[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(0.3)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(0.3)})})}), get(P14_51590, NM(239), SITE(71421)), Value(1.4)}; invoke(t108433, NM(246), SITE(71422), t108434, uint32_t(3)); }); });
(void)({ const Value t108435 = P14_51590; ({ const Value t108436[] = {Value(1.5), Value(2.8), Value(0.12), Value(0.8), Value(3.0), Value(0.35), Value(6.0)}; invoke(t108435, NM(260), SITE(71423), t108436, uint32_t(7)); }); });
for (Walk t108437(listed({Value(3.4), Value(5.0)})); t108437.next();) { Value a2_51591 = t108437.now();
{
(void)({ const Value t108438 = P14_51590; ({ const Value t108439[] = {listed({listed({listed({a2_51591, Value(0.0)}), listed({a2_51591, Value(1.05)})})}), get(P14_51590, NM(239), SITE(71424)), Value(1.1)}; invoke(t108438, NM(246), SITE(71425), t108439, uint32_t(3)); }); });
(void)({ const Value t108440 = P14_51590; ({ const Value t108441[] = {a2_51591, Value(1.08), Value(0.5), Value(0.07), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t108440, NM(248), SITE(71426), t108441, uint32_t(5)); }); });
}
}
if ((less(get(get(K_51587, NM(171), SITE(71427)), NM(352), SITE(71428)), Value((-12.0)), 1) && less(get(get(K_51587, NM(120), SITE(71429)), NM(103), SITE(71430)), Value(0.4), 0))) {
{ double e_51592 = 0.0;
for (; (e_51592 < 5.0); (e_51592 = (e_51592 + 1.0))) {
(void)({ const Value t108443[] = {K_51587, q2_51588, ({ Value t108444 = listed({Value(2.9), Value(4.0), Value(5.6), Value((-2.9)), Value((-3.7))}); element(t108444, e_51592); }), made(SHAPE(187), {Value((((e_51592 == 0.0) || (e_51592 > 2.0)) ? 1.0 : (-1.0))), ((e_51592 < 3.0) ? TX(623) : ({ 0.0; undefined; }))}), Value(e_51592)}; call(G.one2_644, undefined, t108443, uint32_t(5)); });
} }
}
return undefined;
}
// function 18629
Value w7673(const Call& c) { (void)c;   const Value h4_51818 = c.fn->held_()[0];  Value s2_51819 = c[0]; 
Value l_51820 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.01)), Value(0.2)})}); double n3_51821 = 17.0; Value L3_51822 = Value(array()); Value R3_51823 = Value(array());
{ double i_51824 = 0.0;
for (; (i_51824 <= n3_51821); (i_51824 = (i_51824 + 1.0))) {
{
double y_51825 = (0.2 + ((0.8 * i_51824) / n3_51821)); double w_51826 = (0.21 * Jpow(std::sin((M_PI * (0.12 + ((0.88 * i_51824) / n3_51821)))), 0.8));
(void)({ const Value t109131 = L3_51822; ({ const Value t109132[] = {listed({Value(((-w_51826) * (0.8 + (0.3 * num(({ const Value t109133[] = {s2_51819, Value(i_51824)}; call(h4_51818, undefined, t109133, uint32_t(2)); })))))), Value((y_51825 - (0.02 * num(({ const Value t109134[] = {s2_51819, Value(i_51824), Value(5.0)}; call(h4_51818, undefined, t109134, uint32_t(3)); })))))})}; invoke(t109131, NM(2), SITE(71857), t109132, uint32_t(1)); }); });
(void)({ const Value t109135 = R3_51823; ({ const Value t109136[] = {listed({Value((w_51826 * (0.8 + (0.3 * num(({ const Value t109137[] = {s2_51819, Value(i_51824), Value(2.0)}; call(h4_51818, undefined, t109137, uint32_t(3)); })))))), Value((y_51825 - (0.03 * num(({ const Value t109138[] = {s2_51819, Value(i_51824), Value(6.0)}; call(h4_51818, undefined, t109138, uint32_t(3)); })))))})}; invoke(t109135, NM(974), SITE(71858), t109136, uint32_t(1)); }); });
}
} }
return ({ Arr* t109139 = array(5); spread(t109139, l_51820); spread(t109139, L3_51822); spread(t109139, R3_51823); t109139->push(listed({Value(0.01), Value(0.2)})); t109139->push(listed({Value(0.012), Value(0.0)})); Value{t109139}; });
}
// PANES 20147
Value w7717(const Call& c) { (void)c;     Value a2_51925 = c[0]; Value b_51926 = c[1]; Value n3_51927 = c[2]; 
return ({ const Value t109261 = ({ const Value t109259 = global(NM(154), SITE(71912)); ({ const Value t109260[] = {made(SHAPE(11), {add(n3_51927, Value(1.0))}), Value(function(w7718, "", 2, {a2_51925, b_51926, n3_51927}, 2))}; invoke(t109259, NM(100), SITE(71913), t109260, uint32_t(2)); }); }); ({ const Value t109262[] = {TX(2)}; invoke(t109261, NM(17), SITE(71914), t109262, uint32_t(1)); }); });
}
// wait 21267
Value w7778(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_52110 = c[0]; 
return Value((3600.0 * num(({ Value t109757 = get(q2_52110, NM(1550), SITE(72393)); add(t109757, Value(({ double t109756 = ({ Value t109754 = get(q2_52110, NM(304), SITE(72394)); (num(t109754) - num(get(q2_52110, NM(1550), SITE(72395)))); }); (t109756 * (-std::log((1.0 - (0.985 * num(({ const Value t109755 = self; invoke(t109755, NM(1269), SITE(72396), nullptr, uint32_t(0)); }))))))); }))); }))));
}
// function 22255
Value w7877(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_52607 = c.fn->held_()[0]; const double u_52617 = num(c.fn->held_()[1]); const double far7_52619 = num(c.fn->held_()[2]); const Value o_52616 = c.fn->held_()[3]; const Value want_52605 = c.fn->held_()[4]; const Value T4_52606 = c.fn->held_()[5]; Box* when_52610 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_52609 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who4_52611 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_52620 = c[0]; Value n3_52621 = c[1]; 
double t0_52622 = Jmax(0.0, (({ double t111120 = ({ double t111119 = ({ Value t111118 = get(b_52620, NM(77), SITE(73848)); (num(t111118) - num(get(b_52620, NM(182), SITE(73849)))); }); (t111119 - num(get(me_52607, NM(77), SITE(73850)))); }); (t111120 - num(get(me_52607, NM(182), SITE(73851)))); }) / u_52617)); double t1_52623 = (num(({ double t111123 = ({ Value t111122 = ({ Value t111121 = get(b_52620, NM(77), SITE(73852)); add(t111121, get(b_52620, NM(182), SITE(73853))); }); (num(t111122) - num(get(me_52607, NM(77), SITE(73854)))); }); add(Value(t111123), get(me_52607, NM(182), SITE(73855))); })) / u_52617);
if (((t0_52622 > far7_52619) || (t1_52623 < 0.0))) {
return undefined;
}
double near13_52624 = ((({ double t111125 = ({ Value t111124 = get(b_52620, NM(77), SITE(73856)); (num(t111124) - num(get(b_52620, NM(182), SITE(73857)))); }); (t111125 - num(get(me_52607, NM(77), SITE(73858)))); }) < 0.0) ? 0.02 : t0_52622); Value y2_52625 = ({ const Value t111126 = self; ({ const Value t111127[] = {o_52616, b_52620, n3_52621, Value(near13_52624), Value(less(get(o_52616, NM(114), SITE(73859)), Value(0.0), 1))}; invoke(t111126, NM(2011), SITE(73860), t111127, uint32_t(5)); }); }); double dy_52626 = (num(({ const Value t111128 = self; ({ const Value t111129[] = {Value(near13_52624)}; invoke(t111128, NM(105), SITE(73861), t111129, uint32_t(1)); }); })) - num(y2_52625)); double p_52627 = (num(({ Value t111131 = ({ Value t111130 = get(b_52620, NM(4), SITE(73862)); add(t111130, get(me_52607, NM(4), SITE(73863))); }); add(t111131, Value(G.AIR3_793)); })) - std::fabs(dy_52626));
if (((p_52627 <= 0.0) || (p_52627 > 2.3))) {
return undefined;
}
double side7_52628 = (((std::fabs(dy_52626) < 0.9) && (std::fabs((num(want_52605) - num(get(T4_52606, NM(924), SITE(73867))))) > 0.3)) ? Jsign((num(get(T4_52606, NM(924), SITE(73864))) - num(want_52605))) : ((std::fabs(dy_52626) > 0.25) ? Jsign(dy_52626) : ({ const double t111133 = Jsign(({ Value t111132 = get(me_52607, NM(8), SITE(73865)); (num(t111132) - num(get(b_52620, NM(8), SITE(73866)))); })); truthy(t111133) ? t111133 : 1.0; })));
if (((t0_52622 < (num(when_52610->v) - 0.05)) || ((std::fabs((t0_52622 - num(when_52610->v))) <= 0.05) && (p_52627 > std::fabs(num(need3_52609->v)))))) {
{
(void)(when_52610->v = Value(t0_52622));
(void)(need3_52609->v = Value((p_52627 * side7_52628)));
(void)(who4_52611->v = o_52616);
}
}
return undefined;
}
// find 22448
Value w7897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52736 = c[0]; Value t_52737 = c[1]; Value me_52738 = c[2]; Value W8_52739 = c[3]; Value t111337 = c[4]; if (t111337.undef()) t111337 = ({ const Value t111338 = self; ({ const Value t111339[] = {o_52736, t_52737, me_52738, W8_52739}; invoke(t111338, NM(74), SITE(74055), t111339, uint32_t(4)); }); }); Value list5_52740 = t111337; 
Value E2_52741 = ({ const Value t111340 = self; ({ const Value t111341[] = {o_52736, W8_52739}; invoke(t111340, NM(1305), SITE(74056), t111341, uint32_t(2)); }); }); Value h4_52742 = ({ const Value t111342[] = {o_52736}; call(G.halfOf_800, undefined, t111342, uint32_t(1)); }); Value z0_52743 = ({ const Value t111343 = self; ({ const Value t111344[] = {o_52736}; invoke(t111343, NM(108), SITE(74057), t111344, uint32_t(1)); }); }); Value lo_52744 = add(add(get(E2_52741, NM(1054), SITE(74058)), h4_52742), Value(0.05)); double hi_52745 = ((num(get(E2_52741, NM(624), SITE(74059))) - num(h4_52742)) - 0.05);
if (less(Value(hi_52745), lo_52744, 0)) {
return null;
}
for (Walk t111345(listed({Value(G.GAP_801), Value(G.TIGHT_802)})); t111345.next();) { Value gap3_52746 = t111345.now();
{
Box* best2_52747 = box(null);
Value at14_52748 = Value(function(w7898, "at14", 2, {lo_52744, Value(hi_52745), o_52736, z0_52743, h4_52742, list5_52740, gap3_52746, E2_52741, me_52738, Value(reinterpret_cast<uint64_t>(best2_52747), 0), self}, 2));
{ double l_52754 = 0.0;
for (; ({ double t111347 = l_52754; (t111347 < std::floor(num(add(get(get(E2_52741, NM(554), SITE(74060)), NM(115), SITE(74061)), Value(0.02))))); }); (l_52754 = (l_52754 + 1.0))) {
(void)({ const Value t111348[] = {Value(({ double t111350 = G.OURS_230; (t111350 + ({ double t111349 = G.LANE_229; (t111349 * l_52754); })); })), Value(0.0)}; call(at14_52748, undefined, t111348, uint32_t(2)); });
} }
{ double l_52755 = 0.0;
for (; ({ double t111352 = l_52755; (t111352 < std::floor(num(add(get(get(E2_52741, NM(554), SITE(74062)), NM(235), SITE(74063)), Value(0.02))))); }); (l_52755 = (l_52755 + 1.0))) {
(void)({ const Value t111353[] = {({ Value t111356 = ({ const Value t111354[] = {get(E2_52741, NM(554), SITE(74064))}; call(G.base_236, undefined, t111354, uint32_t(1)); }); add(t111356, Value(({ double t111355 = G.LANE_229; (t111355 * l_52755); }))); }), Value(0.0)}; call(at14_52748, undefined, t111353, uint32_t(2)); });
} }
(void)({ const Value t111357[] = {z0_52743, Value(0.0)}; call(at14_52748, undefined, t111357, uint32_t(2)); });
(void)({ const Value t111358[] = {lo_52744, Value(0.2)}; call(at14_52748, undefined, t111358, uint32_t(2)); });
(void)({ const Value t111359[] = {Value(hi_52745), Value(0.2)}; call(at14_52748, undefined, t111359, uint32_t(2)); });
for (Walk t111360(list5_52740); t111360.next();) { Value e_52756 = t111360.now();
{
(void)({ const Value t111361[] = {Value(((num(get(e_52756, NM(95), SITE(74065))) - num(h4_52742)) - num(gap3_52746))), Value(0.12)}; call(at14_52748, undefined, t111361, uint32_t(2)); });
(void)({ const Value t111362[] = {add(add(get(e_52756, NM(96), SITE(74066)), h4_52742), gap3_52746), Value(0.12)}; call(at14_52748, undefined, t111362, uint32_t(2)); });
}
}
if (truthy(best2_52747->v)) {
return best2_52747->v;
}
}
}
return null;
}
// over 23656
Value w8005(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_53364 = c[0]; 
return (truthy(({ const Value t113175 = get(self, NM(467), SITE(75942)); !truthy(t113175) ? t113175 : Value(less(out10_53364, Value(0.0), 1)); })) ? Value((num(({ const Value t113174[] = {get(self, NM(467), SITE(75941)), out10_53364}; call(G.oursAt_238, undefined, t113174, uint32_t(2)); })) / 3.7)) : out10_53364);
}
// twist 24945
Value w8087(const Call& c) { Globals& G = *now_; (void)c;     Value t_53799 = c[0]; 
double b_53800 = (num(t_53799) * 6.0);
return made(SHAPE(1380), {Value(0.84), Value((0.05 * num(({ const Value t114659[] = {Value(b_53800)}; call(G.sin2_846, undefined, t114659, uint32_t(1)); })))), Value((-0.06)), listed({Value((0.24 + (0.14 * num(({ const Value t114660[] = {Value(b_53800)}; call(G.sin2_846, undefined, t114660, uint32_t(1)); }))))), Value((-0.24))}), listed({Value((0.24 - (0.14 * num(({ const Value t114661[] = {Value(b_53800)}; call(G.sin2_846, undefined, t114661, uint32_t(1)); }))))), Value((-0.24))}), listed({listed({Value(0.14), Value(0.0)}), listed({Value((-0.06)), Value((0.03 + (0.03 * num(({ const Value t114662[] = {Value(b_53800)}; call(G.sin2_846, undefined, t114662, uint32_t(1)); })))))})})});
}
// jack 25024
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value t_53855 = c[0]; 
Value u_53856 = ({ const Value t114756[] = {({ const Value t114757[] = {Value((num(t_53855) * 4.0))}; call(G.sin2_846, undefined, t114757, uint32_t(1)); })}; call(G.abs_848, undefined, t114756, uint32_t(1)); });
return made(SHAPE(1397), {({ const Value t114758[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_53856}; call(G.mid2_858, undefined, t114758, uint32_t(3)); }), ({ const Value t114759[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_53856}; call(G.mid2_858, undefined, t114759, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_53856)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_53856)))), Value(0.0)})}), Value((0.1 * num(({ const Value t114760[] = {({ const Value t114761[] = {Value((num(t_53855) * 8.0))}; call(G.sin2_846, undefined, t114761, uint32_t(1)); })}; call(G.abs_848, undefined, t114760, uint32_t(1)); }))))});
}
// function 28328
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value X_54093 = c[0]; 
return ({ const Value t115181[] = {G.TOP2_940, X_54093}; call(G.at2_942, undefined, t115181, uint32_t(2)); });
}
// verge_ 29322
Value w8277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54379 = c[0]; Value side7_54380 = c[1]; 
Value v_54381 = ({ const Value t115695 = self; ({ const Value t115696[] = {s2_54379, side7_54380}; invoke(t115695, NM(2816), SITE(78227), t115696, uint32_t(2)); }); });
if (truthy(({ const Value t115697 = get(get(self, NM(4), SITE(78228)), NM(92), SITE(78229)); truthy(t115697) ? t115697 : Value(less(v_54381, Value(0.2), 2)); }))) {
return v_54381;
}
Value r_54382 = ({ const Value t115698 = self; ({ const Value t115699[] = {Value((num(s2_54379) - 5.0)), add(s2_54379, Value(5.0)), side7_54380}; invoke(t115698, NM(2216), SITE(78230), t115699, uint32_t(3)); }); });
return (equal(r_54382, null) ? v_54381 : Value(Jmax(0.2, Jmin(num(v_54381), (num(r_54382) - 0.2)))));
}
// verge 29354
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value d_54397 = c[0]; 
return ({ const Value t115743[] = {d_54397, Value(G.SIDE2_1003)}; call(G.edge_1008, undefined, t115743, uint32_t(2)); });
}
// r 30492
Value w8366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t116625[] = {get(get(self, NM(4), SITE(78920)), NM(106), SITE(78921)), Value(1450.0), ({ const Value t116629 = ({ Value t116627; t116627 = ({ const Value t116628 = get(self, NM(110), SITE(78922)); if (t116628.none()) goto L116626; get(t116628, NM(106), SITE(78923)); }); L116626: t116627; }); truthy(t116629) ? t116629 : Value(0.0); }), Value(({ const Value t116630 = self; const Value t116632 = get(t116630, NM(115), SITE(78924)); const double t116633 = (num(t116632) + 1.0); set(t116630, NM(115), Value(t116633), SITE(78925)); t116633; }))}; call(G.hash_226, undefined, t116625, uint32_t(4)); });
}
// function 31348
Value w8441(const Call& c) { (void)c;   const Value more7_54938 = c.fn->held_()[0];   
return ({ const Value t117762 = more7_54938; ({ const Value t117763[] = {Value(function(w8442, "", 1, {}, 2))}; invoke(t117762, NM(304), SITE(80036), t117763, uint32_t(1)); }); });
}
// function 31412
Value w8451(const Call& c) { (void)c;     Value a2_54975 = c[0]; 
(void)({ const double t117926 = 0.0; set(a2_54975, NM(458), Value(t117926), SITE(80143)); t117926; });
(void)({ const Value t117927 = TX(61); set(a2_54975, NM(113), t117927, SITE(80144)); t117927; });
return undefined;
}
// function 33944
Value w8470(const Call& c) { (void)c;     Value q2_55023 = c[0]; 
return Value(({ const bool t118106 = true; set(q2_55023, NM(928), Value(t118106), SITE(80270)); t118106; }));
}
// function 36047
Value w8543(const Call& c) { (void)c;   const Value S37_55224 = c.fn->held_()[0];  Value b_55239 = c[0]; 
return ({ const Value t119587 = Value(function(w8544, "", 0, {b_55239, S37_55224}, 0)); call(t119587, undefined, nullptr, uint32_t(0)); });
}
// flap 37248
Value w8605(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_55440 = c.fn->held_()[0];  Value dt_55453 = c[0]; 
(void)({ const Value t120564 = self; const Value t120566 = get(t120564, NM(820), SITE(82090)); const Value t120567 = add(t120566, Value(({ double t120571 = ({ double t120570 = ({ double t120568 = (num(dt_55453) * G.TAU19_1167); (t120568 * num(get(q2_55440, NM(2466), SITE(82091)))); }); (t120570 / Jpow(num(({ const Value t120569 = get(self, NM(135), SITE(82092)); truthy(t120569) ? t120569 : Value(1.0); })), 0.5)); }); (t120571 * (less(get(self, NM(474), SITE(82093)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t120564, NM(820), t120567, SITE(82094)); t120567; });
return undefined;
}
// place 37321
Value w8610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(873), SITE(82113)), NM(929), SITE(82114));
}
// snd 37515
Value w8646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55547 = c[0]; Value t120885 = c[1]; if (t120885.undef()) t120885 = Value((-14.0)); Value dB_55548 = t120885; Value t120886 = c[2]; if (t120886.undef()) t120886 = self; Value at14_55549 = t120886; Value t120887 = c[3]; if (t120887.undef()) t120887 = Value(0.0); Value wait_55550 = t120887; 
double dull_55551 = 0.0;
if (truthy(get(get(self, NM(873), SITE(82345)), NM(917), SITE(82346)))) {
{
(void)(dull_55551 = (truthy(({ const Value t120893 = ({ Value t120889; t120889 = ({ const Value t120890 = get(self, NM(890), SITE(82347)); if (t120890.none()) goto L120888; get(t120890, NM(94), SITE(82348)); }); L120888: t120889; }); !truthy(t120893) ? t120893 : ({ const Value t120891 = G.DULL_1175; ({ const Value t120892[] = {k_55547}; invoke(t120891, NM(57), SITE(82349), t120892, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_55551) && !truthy(({ const Value t120894 = G.RADIO_1176; ({ const Value t120895[] = {k_55547}; invoke(t120894, NM(57), SITE(82350), t120895, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_55548 = Value(({ Value t120896 = dB_55548; (num(t120896) - (truthy(dull_55551) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t120897 = get(get(self, NM(873), SITE(82351)), NM(924), SITE(82352)); ({ const Value t120898[] = {made(SHAPE(1456), {k_55547, dB_55548, ({ const Value t120902 = ({ Value t120900; t120900 = ({ const Value t120901 = at14_55549; if (t120901.none()) goto L120899; get(t120901, NM(7), SITE(82353)); }); L120899: t120900; }); !t120902.none() ? t120902 : get(self, NM(7), SITE(82354)); }), ({ const Value t120906 = ({ Value t120904; t120904 = ({ const Value t120905 = at14_55549; if (t120905.none()) goto L120903; get(t120905, NM(108), SITE(82355)); }); L120903: t120904; }); !t120906.none() ? t120906 : get(self, NM(108), SITE(82356)); }), wait_55550, Value(dull_55551)})}; invoke(t120897, NM(2), SITE(82357), t120898, uint32_t(1)); }); });
return undefined;
}
// handcart 38431
Value w8806(const Call& c) { Globals& G = *now_; (void)c;     Value K_56308 = c[0]; Value a2_56309 = c[1]; Value x_56310 = c[2]; Value y_56311 = c[3]; Value m3_56312 = c[4]; Value t_56313 = c[5]; Value line8_56314 = c[6]; 
Value P14_56315 = ({ const Value t122439[] = {K_56308, a2_56309, x_56310, y_56311, m3_56312, line8_56314}; call(G.pen2_1186, undefined, t122439, uint32_t(6)); });
(void)({ const Value t122440 = P14_56315; ({ const Value t122441[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t122442[] = {TX(711)}; call(t_56313, undefined, t122442, uint32_t(1)); }), Value(0.045)}; invoke(t122440, NM(48), SITE(83566), t122441, uint32_t(3)); }); });
(void)({ const Value t122443[] = {P14_56315, t_56313, Value((-0.08)), Value(0.12)}; call(G.wheel2_1187, undefined, t122443, uint32_t(4)); });
{ double i_56316 = 0.0;
for (; ({ double t122446 = i_56316; less(Value(t122446), ({ const Value t122445 = get(a2_56309, NM(115), SITE(83567)); truthy(t122445) ? t122445 : Value(3.0); }), 0); }); (i_56316 = (i_56316 + 1.0))) {
(void)({ const Value t122447 = P14_56315; ({ const Value t122448[] = {Value(((-0.08) + (i_56316 * 0.02))), Value((0.1 + (i_56316 * 0.31))), Value(0.4), Value(0.3), ({ const Value t122449[] = {({ Value t122450 = listed({TX(428), TX(1017), TX(6816)}); element(t122450, Jmod(i_56316, 3.0)); })}; call(t_56313, undefined, t122449, uint32_t(1)); })}; invoke(t122447, NM(82), SITE(83568), t122448, uint32_t(5)); }); });
} }
return undefined;
}
// cart 38438
Value w8807(const Call& c) { Globals& G = *now_; (void)c;     Value K_56317 = c[0]; Value a2_56318 = c[1]; Value x_56319 = c[2]; Value y_56320 = c[3]; Value m3_56321 = c[4]; Value t_56322 = c[5]; Value line8_56323 = c[6]; 
Value P14_56324 = ({ const Value t122451[] = {K_56317, a2_56318, x_56319, y_56320, m3_56321, line8_56323}; call(G.pen2_1186, undefined, t122451, uint32_t(6)); }); Value q2_56325 = ({ const Value t122452[] = {({ const Value t122453 = get(a2_56318, NM(149), SITE(83569)); truthy(t122453) ? t122453 : TX(838); })}; call(t_56322, undefined, t122452, uint32_t(1)); });
(void)({ const Value t122454[] = {P14_56324, t_56322, Value((-0.6)), Value(0.24)}; call(G.wheel2_1187, undefined, t122454, uint32_t(4)); });
(void)({ const Value t122455[] = {P14_56324, t_56322, Value(0.6), Value(0.24)}; call(G.wheel2_1187, undefined, t122455, uint32_t(4)); });
(void)({ const Value t122456 = P14_56324; ({ const Value t122457[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t122458[] = {TX(404)}; call(t_56322, undefined, t122458, uint32_t(1)); })}; invoke(t122456, NM(82), SITE(83570), t122457, uint32_t(5)); }); });
(void)({ const Value t122459 = P14_56324; ({ const Value t122460[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_56325, Value(false)}; invoke(t122459, NM(82), SITE(83571), t122460, uint32_t(6)); }); });
(void)({ const Value t122461 = P14_56324; ({ const Value t122462[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t122463[] = {TX(81)}; call(t_56322, undefined, t122463, uint32_t(1)); })}; invoke(t122461, NM(48), SITE(83572), t122462, uint32_t(2)); }); });
(void)({ const Value t122464 = P14_56324; ({ const Value t122465[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t122466[] = {TX(81)}; call(t_56322, undefined, t122466, uint32_t(1)); })}; invoke(t122464, NM(48), SITE(83573), t122465, uint32_t(2)); }); });
(void)({ const Value t122467 = P14_56324; ({ const Value t122468[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_56325}; invoke(t122467, NM(278), SITE(83574), t122468, uint32_t(2)); }); });
{ double i_56326 = 0.0;
for (; (i_56326 < 4.0); (i_56326 = (i_56326 + 1.0))) {
(void)({ const Value t122470 = P14_56324; ({ const Value t122471[] = {Value(((-0.92) + (i_56326 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t122472[] = {TX(993)}; call(t_56322, undefined, t122472, uint32_t(1)); }), Value(false)}; invoke(t122470, NM(82), SITE(83575), t122471, uint32_t(6)); }); });
} }
{ double i_56327 = 0.0;
for (; (i_56327 < 6.0); (i_56327 = (i_56327 + 1.0))) {
(void)({ const Value t122474 = P14_56324; ({ const Value t122475[] = {Value(((-0.65) + (i_56327 * 0.22))), Value(1.0), Value(0.07), ({ const Value t122476[] = {(truthy(get(a2_56318, NM(912), SITE(83579))) ? ({ Value t122478 = get(a2_56318, NM(912), SITE(83576)); element(t122478, ({ double t122477 = i_56327; Jmod(t122477, num(lengthOf(get(a2_56318, NM(912), SITE(83577)), SITE(83578)))); })); }) : ({ Value t122479 = listed({TX(406), TX(408)}); element(t122479, double(i32(i_56327) & i32(1.0))); }))}; call(t_56322, undefined, t122476, uint32_t(1)); }), Value(false)}; invoke(t122474, NM(231), SITE(83580), t122475, uint32_t(5)); }); });
} }
if (truthy(get(a2_56318, NM(911), SITE(83581)))) {
{
(void)({ const Value t122480 = get(K_56317, NM(128), SITE(83582)); invoke(t122480, NM(31), SITE(83583), nullptr, uint32_t(0)); });
{ double i_56328 = 0.0;
for (; (i_56328 < 4.0); (i_56328 = (i_56328 + 1.0))) {
{
Value u_56329 = ({ Value t122482 = get(K_56317, NM(123), SITE(83584)); f58(t122482, 0.35, i_56328, Value(4.0), undefined); });
(void)({ Value t122484 = get(K_56317, NM(128), SITE(83585)); ({ const double t122483 = (0.28 * (1.0 - num(u_56329))); set(t122484, NM(45), Value(t122483), SITE(83586)); t122483; }); });
(void)({ const Value t122485 = P14_56324; ({ const Value t122486[] = {Value((0.1 + (0.15 * std::sin(({ double t122487 = (num(u_56329) * 6.0); (t122487 + i_56328); }))))), Value((1.1 + (num(u_56329) * 1.1))), Value((0.08 + (0.16 * num(u_56329)))), ({ const Value t122488[] = {TX(6817)}; call(t_56322, undefined, t122488, uint32_t(1)); }), Value(false)}; invoke(t122485, NM(231), SITE(83587), t122486, uint32_t(5)); }); });
}
} }
(void)({ const Value t122489 = get(K_56317, NM(128), SITE(83588)); invoke(t122489, NM(38), SITE(83589), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_56318, NM(37), SITE(83590)))) {
{
(void)({ Value t122494 = get(P14_56324, NM(128), SITE(83592)); ({ const Value t122493 = ({ const Value t122490 = K_56317; ({ const Value t122491[] = {({ const Value t122492[] = {Value(7.0), Value((0.22 * num(m3_56321)))}; call(G.max8_1163, undefined, t122492, uint32_t(2)); }), Value(700.0)}; invoke(t122490, NM(283), SITE(83591), t122491, uint32_t(2)); }); }); set(t122494, NM(24), t122493, SITE(83593)); t122493; }); });
(void)({ const Value t122495 = TX(11); set(get(P14_56324, NM(128), SITE(83594)), NM(28), t122495, SITE(83595)); t122495; });
(void)({ Value t122498 = get(P14_56324, NM(128), SITE(83596)); ({ const Value t122497 = ({ const Value t122496[] = {TX(970)}; call(t_56322, undefined, t122496, uint32_t(1)); }); set(t122498, NM(25), t122497, SITE(83597)); t122497; }); });
(void)({ const Value t122499 = get(P14_56324, NM(128), SITE(83598)); ({ const Value t122500[] = {get(a2_56318, NM(37), SITE(83599)), ({ const Value t122501 = P14_56324; ({ const Value t122502[] = {Value(0.0)}; invoke(t122501, NM(83), SITE(83600), t122502, uint32_t(1)); }); }), ({ const Value t122503 = P14_56324; ({ const Value t122504[] = {Value(0.62)}; invoke(t122503, NM(241), SITE(83601), t122504, uint32_t(1)); }); })}; invoke(t122499, NM(29), SITE(83602), t122500, uint32_t(3)); }); });
(void)({ const Value t122505 = TX(12); set(get(P14_56324, NM(128), SITE(83603)), NM(28), t122505, SITE(83604)); t122505; });
}
}
return undefined;
}
// function 39937
Value w8877(const Call& c) { (void)c;   const Value K_56746 = c.fn->held_()[0]; const double X_56749 = num(c.fn->held_()[1]); const Value g_56748 = c.fn->held_()[2];   
return f1517(K_56746, X_56749, g_56748);
}
// function 44784
Value w9002(const Call& c) { (void)c;   const double t_57199 = num(c.fn->held_()[0]);  Value q2_57202 = c[0]; 
return ({ const Value t124556 = ({ const Value t124554 = Value(Jround(((num(q2_57202) * 255.0) / t_57199))); ({ const Value t124555[] = {Value(16.0)}; invoke(t124554, NM(986), SITE(85039), t124555, uint32_t(1)); }); }); ({ const Value t124557[] = {Value(2.0), TX(10)}; invoke(t124556, NM(987), SITE(85040), t124557, uint32_t(2)); }); });
}
// jack 46183
Value w9067(const Call& c) { Globals& G = *now_; (void)c;      
return G.jack_1510;
}
// gaps 46652
Value w9187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_57700 = c[0]; Value k_57701 = c[1]; 
return ({ const Value t125491 = self; ({ const Value t125492[] = {get(self, NM(633), SITE(85433)), add(Value((num(j_57700) * 16.0)), k_57701), Value(function(w9188, "", 0, {j_57700, k_57701, self}, 2)), Value(700.0)}; invoke(t125491, NM(638), SITE(85434), t125492, uint32_t(4)); }); });
}
// len 47100
Value w9223(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57955 = c[0]; Value seed2_57956 = c[1]; Value ph_57957 = c[2]; 
Value r_57958 = ({ const Value t125867[] = {seed2_57956, Value(16.0)}; call(G.dice3_1384, undefined, t125867, uint32_t(2)); }); Value s2_57959 = ({ const Value t125868[] = {seed2_57956, Value(3.0)}; call(G.hash_226, undefined, t125868, uint32_t(2)); }); Value tilt2_57960 = ({ const Value t125869[] = {Value((-0.07)), Value(0.07)}; call(r_57958, undefined, t125869, uint32_t(2)); }); Value lay3_57961 = ({ const Value t125870[] = {Value(5.0), Value(8.0)}; call(r_57958, undefined, t125870, uint32_t(2)); }); bool cap4_57962 = less(call(r_57958, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_57963 = (num(W8_57955) * num(({ const Value t125871[] = {Value(0.46), Value(0.54)}; call(r_57958, undefined, t125871, uint32_t(2)); }))); double rx_57964 = (num(W8_57955) * num(({ const Value t125872[] = {Value(0.38), Value(0.43)}; call(r_57958, undefined, t125872, uint32_t(2)); }))); Value hi_57965 = ({ const Value t125873[] = {Value(0.24), Value(0.32)}; call(r_57958, undefined, t125873, uint32_t(2)); }); Value lo_57966 = ({ const Value t125874[] = {Value(0.13), Value(0.2)}; call(r_57958, undefined, t125874, uint32_t(2)); }); double off3_57967 = (num(({ const Value t125875[] = {Value((-0.1)), Value(0.1)}; call(r_57958, undefined, t125875, uint32_t(2)); })) * num(W8_57955));
return Value(function(w9224, "", 2, {s2_57959, ph_57957, Value(cx_57963), Value(rx_57964), tilt2_57960, hi_57965, lo_57966, lay3_57961, Value(cap4_57962), Value(off3_57967)}, 2));
}
// nlc 47331
Value w9255(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58311 = c[0]; Value ph_58312 = c[1]; 
Value s0_58313 = ({ const Value t126261[] = {s2_58311, Value(7.0)}; call(G.hash_226, undefined, t126261, uint32_t(2)); }); Value s1_58314 = ({ const Value t126262[] = {s2_58311, Value(8.0)}; call(G.hash_226, undefined, t126262, uint32_t(2)); });
return Value(function(w9256, "", 3, {s0_58313, s1_58314, ph_58312}, 2));
}
// relight 48029
static Sleeper g9283(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;   
for (Walk t126554(({ Arr* t126555 = array(1); spread(t126555, ({ const Value t126556 = get(self, NM(440), SITE(85763)); invoke(t126556, NM(1296), SITE(85764), nullptr, uint32_t(0)); })); Value{t126555}; })); t126554.next();) { Value q2_58424 = t126554.now();
{
if ((((!truthy(get(q2_58424, NM(95), SITE(85765))) || !truthy(get(q2_58424, NM(675), SITE(85766)))) || ({ Value t126557 = get(q2_58424, NM(2877), SITE(85767)); !equal(t126557, get(self, NM(115), SITE(85768))); })) || !truthy(get(q2_58424, NM(271), SITE(85769))))) {
continue;
}
(void)({ const Value t126558 = made(SHAPE(1540), {q2_58424, Value(0.0)}); set(self, NM(2870), t126558, SITE(85770)); t126558; });
(void)({ const Value t126559 = self; ({ const Value t126560[] = {q2_58424}; invoke(t126559, NM(239), SITE(85771), t126560, uint32_t(1)); }); });
Value h4_58425 = get(self, NM(1714), SITE(85772)); Value now4_58426 = ({ Arr* t126561 = array(6); spread(t126561, ({ const Value t126562 = get(self, NM(2873), SITE(85773)); ({ const Value t126563[] = {Value(function(w9284, "", 2, {}, 2))}; invoke(t126562, NM(52), SITE(85774), t126563, uint32_t(1)); }); })); t126561->push(Value((90.0 * num(get(h4_58425, NM(1141), SITE(85775)))))); t126561->push(Value((90.0 * num(get(h4_58425, NM(1142), SITE(85776)))))); t126561->push(Value((90.0 * num(get(h4_58425, NM(1143), SITE(85777)))))); t126561->push(Value((200.0 * num(get(h4_58425, NM(627), SITE(85778)))))); t126561->push(Value((200.0 * num(get(h4_58425, NM(1144), SITE(85779)))))); Value{t126561}; });
if (truthy(({ const Value t126568 = ({ const Value t126565 = get(q2_58424, NM(2879), SITE(85780)); !truthy(t126565) ? t126565 : Value(({ Value t126564 = get(get(q2_58424, NM(2879), SITE(85781)), NM(302), SITE(85782)); equal(t126564, get(q2_58424, NM(95), SITE(85783))); })); }); !truthy(t126568) ? t126568 : ({ const Value t126566 = now4_58426; ({ const Value t126567[] = {Value(function(w9285, "", 2, {q2_58424}, 2))}; invoke(t126566, NM(304), SITE(85784), t126567, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t126569 = null; set(self, NM(2870), t126569, SITE(85785)); t126569; });
continue;
}
}
(void)({ const Value t126570 = now4_58426; set(q2_58424, NM(2879), t126570, SITE(85786)); t126570; });
(void)({ const Value t126571 = get(q2_58424, NM(95), SITE(85787)); set(now4_58426, NM(302), t126571, SITE(85788)); t126571; });
Value img_58427 = ({ const Value t126572 = self; ({ const Value t126573[] = {q2_58424}; invoke(t126572, NM(700), SITE(85789), t126573, uint32_t(1)); }); });
if (truthy(img_58427)) {
{
(void)({ const Value t126574[] = {get(q2_58424, NM(95), SITE(85790)), get(q2_58424, NM(96), SITE(85791)), Value(0.0), get(img_58427, NM(629), SITE(85792)), get(self, NM(2873), SITE(85793)), get(self, NM(1714), SITE(85794)), Value(0.0), Value(({ Value t126575 = get(q2_58424, NM(619), SITE(85795)); (num(t126575) * num(get(q2_58424, NM(1153), SITE(85796)))); }))}; call(G.tint3_6132, undefined, t126574, uint32_t(8)); });
(void)({ const Value t126576 = self; ({ const Value t126577[] = {q2_58424, made(SHAPE(1541), {q2_58424, img_58427, get(get(self, NM(2870), SITE(85797)), NM(115), SITE(85798)), Value(0.0)})}; invoke(t126576, NM(1034), SITE(85799), t126577, uint32_t(2)); }); });
}
}
(void)({ const Value t126578 = null; set(self, NM(2870), t126578, SITE(85800)); t126578; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w9283(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9283(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// under 49042
Value w9327(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58687 = c[0]; 
Value o_58688 = ({ const Value t127615 = get(self, NM(1271), SITE(86813)); truthy(t127615) ? t127615 : Value(object()); });
(void)({ const double t127617 = ({ const double t127616 = 0.0; set(self, NM(2911), Value(t127616), SITE(86814)); t127616; }); set(self, NM(2316), Value(t127617), SITE(86815)); t127617; });
if (truthy(get(o_58688, NM(453), SITE(86816)))) {
return Value(0.0);
}
double mm_58689 = ({ double t127619 = G.DEEP_1459; Jmin(t127619, num(({ const Value t127618 = get(o_58688, NM(1857), SITE(86817)); truthy(t127618) ? t127618 : Value(0.0); }))); });
if (!truthy(get(self, NM(1701), SITE(86818)))) {
{
for (Walk t127620(({ const Value t127621 = self; ({ const Value t127622[] = {Value((num(s2_58687) - 3.0)), add(s2_58687, Value(3.0))}; invoke(t127621, NM(2912), SITE(86819), t127622, uint32_t(2)); }); })); t127620.next();) { Value f3_58690 = t127620.now();
if ((less(s2_58687, get(f3_58690, NM(100), SITE(86820)), 1) && less(s2_58687, get(f3_58690, NM(504), SITE(86821)), 0))) {
(void)(mm_58689 = ({ double t127626 = mm_58689; Jmax(t127626, (({ Value t127625 = get(f3_58690, NM(13), SITE(86822)); (num(t127625) - num(({ const Value t127623 = get(self, NM(119), SITE(86823)); ({ const Value t127624[] = {s2_58687}; invoke(t127623, NM(40), SITE(86824), t127624, uint32_t(1)); }); }))); }) * 1000.0)); }));
}
}
}
}
return Value(mm_58689);
}
// dwarf 49501
Value w9370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58868 = c[0]; Value P14_58869 = c[1]; Value y_58870 = c[2]; Value t128209 = c[3]; if (t128209.undef()) t128209 = Value(1.0); Value k_58871 = t128209; 
(void)({ const Value t128210 = c2_58868; invoke(t128210, NM(31), SITE(87276), nullptr, uint32_t(0)); });
(void)({ const Value t128211 = c2_58868; ({ const Value t128212[] = {Value(0.0), y_58870}; invoke(t128211, NM(180), SITE(87277), t128212, uint32_t(2)); }); });
(void)({ const Value t128213 = c2_58868; ({ const Value t128214[] = {k_58871, k_58871}; invoke(t128213, NM(155), SITE(87278), t128214, uint32_t(2)); }); });
(void)({ const Value t128216 = ({ const Value t128215[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P14_58869, undefined, t128215, uint32_t(1)); }); set(c2_58868, NM(25), t128216, SITE(87279)); t128216; });
(void)({ const Value t128217 = c2_58868; invoke(t128217, NM(159), SITE(87280), nullptr, uint32_t(0)); });
(void)({ const Value t128218 = c2_58868; ({ const Value t128219[] = {Value((-0.17)), Value(0.0)}; invoke(t128218, NM(166), SITE(87281), t128219, uint32_t(2)); }); });
(void)({ const Value t128220 = c2_58868; ({ const Value t128221[] = {Value((-0.14)), Value(0.32)}; invoke(t128220, NM(165), SITE(87282), t128221, uint32_t(2)); }); });
(void)({ const Value t128222 = c2_58868; ({ const Value t128223[] = {Value(0.12), Value(0.32)}; invoke(t128222, NM(165), SITE(87283), t128223, uint32_t(2)); }); });
(void)({ const Value t128224 = c2_58868; ({ const Value t128225[] = {Value(0.16), Value(0.0)}; invoke(t128224, NM(165), SITE(87284), t128225, uint32_t(2)); }); });
(void)({ const Value t128226 = c2_58868; invoke(t128226, NM(164), SITE(87285), nullptr, uint32_t(0)); });
(void)({ const Value t128227 = c2_58868; invoke(t128227, NM(161), SITE(87286), nullptr, uint32_t(0)); });
(void)({ const Value t128228 = c2_58868; invoke(t128228, NM(163), SITE(87287), nullptr, uint32_t(0)); });
(void)({ const Value t128230 = ({ const Value t128229[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P14_58869, undefined, t128229, uint32_t(1)); }); set(c2_58868, NM(25), t128230, SITE(87288)); t128230; });
(void)({ const Value t128231 = c2_58868; invoke(t128231, NM(159), SITE(87289), nullptr, uint32_t(0)); });
(void)({ const Value t128232 = c2_58868; ({ const Value t128233[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU26_1471)}; invoke(t128232, NM(175), SITE(87290), t128233, uint32_t(5)); }); });
(void)({ const Value t128234 = c2_58868; invoke(t128234, NM(161), SITE(87291), nullptr, uint32_t(0)); });
(void)({ const Value t128236 = ({ const Value t128235[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P14_58869, undefined, t128235, uint32_t(1)); }); set(c2_58868, NM(25), t128236, SITE(87292)); t128236; });
(void)({ const Value t128237 = c2_58868; invoke(t128237, NM(159), SITE(87293), nullptr, uint32_t(0)); });
(void)({ const Value t128238 = c2_58868; ({ const Value t128239[] = {Value((-0.06)), Value(0.38)}; invoke(t128238, NM(166), SITE(87294), t128239, uint32_t(2)); }); });
(void)({ const Value t128240 = c2_58868; ({ const Value t128241[] = {Value(0.12), Value(0.4)}; invoke(t128240, NM(165), SITE(87295), t128241, uint32_t(2)); }); });
(void)({ const Value t128242 = c2_58868; ({ const Value t128243[] = {Value(0.07), Value(0.2)}; invoke(t128242, NM(165), SITE(87296), t128243, uint32_t(2)); }); });
(void)({ const Value t128244 = c2_58868; invoke(t128244, NM(164), SITE(87297), nullptr, uint32_t(0)); });
(void)({ const Value t128245 = c2_58868; invoke(t128245, NM(161), SITE(87298), nullptr, uint32_t(0)); });
(void)({ const Value t128247 = ({ const Value t128246[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P14_58869, undefined, t128246, uint32_t(1)); }); set(c2_58868, NM(25), t128247, SITE(87299)); t128247; });
(void)({ const Value t128248 = c2_58868; invoke(t128248, NM(159), SITE(87300), nullptr, uint32_t(0)); });
(void)({ const Value t128249 = c2_58868; ({ const Value t128250[] = {Value((-0.12)), Value(0.44)}; invoke(t128249, NM(166), SITE(87301), t128250, uint32_t(2)); }); });
(void)({ const Value t128251 = c2_58868; ({ const Value t128252[] = {Value(0.13), Value(0.44)}; invoke(t128251, NM(165), SITE(87302), t128252, uint32_t(2)); }); });
(void)({ const Value t128253 = c2_58868; ({ const Value t128254[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t128253, NM(212), SITE(87303), t128254, uint32_t(4)); }); });
(void)({ const Value t128255 = c2_58868; invoke(t128255, NM(164), SITE(87304), nullptr, uint32_t(0)); });
(void)({ const Value t128256 = c2_58868; invoke(t128256, NM(161), SITE(87305), nullptr, uint32_t(0)); });
(void)({ const Value t128257 = c2_58868; invoke(t128257, NM(163), SITE(87306), nullptr, uint32_t(0)); });
(void)({ const Value t128258 = c2_58868; invoke(t128258, NM(159), SITE(87307), nullptr, uint32_t(0)); });
(void)({ const Value t128259 = c2_58868; ({ const Value t128260[] = {Value(0.1), Value(0.24)}; invoke(t128259, NM(166), SITE(87308), t128260, uint32_t(2)); }); });
(void)({ const Value t128261 = c2_58868; ({ const Value t128262[] = {Value(0.62), Value(0.56)}; invoke(t128261, NM(165), SITE(87309), t128262, uint32_t(2)); }); });
(void)({ const Value t128263 = c2_58868; ({ const Value t128264[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t128263, NM(212), SITE(87310), t128264, uint32_t(4)); }); });
(void)({ const Value t128265 = c2_58868; invoke(t128265, NM(163), SITE(87311), nullptr, uint32_t(0)); });
(void)({ const Value t128266 = c2_58868; invoke(t128266, NM(38), SITE(87312), nullptr, uint32_t(0)); });
return undefined;
}
// function 49726
Value w9387(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value c2_58895 = c.fn->held_()[0]; const double side7_58913 = num(c.fn->held_()[1]); const Value st4_58903 = c.fn->held_()[2]; const Value P14_58900 = c.fn->held_()[3]; const bool white2_58910 = truthy(c.fn->held_()[4]); const Value snow2_58911 = c.fn->held_()[5];   
(void)({ const Value t128557 = c2_58895; ({ const Value t128558[] = {Value(((side7_58913 * num(({ const Value t128559[] = {st4_58903, Value(0.3), Value(0.42)}; call(G.ease_225, undefined, t128559, uint32_t(3)); }))) * 1.45))}; invoke(t128557, NM(556), SITE(87519), t128558, uint32_t(1)); }); });
(void)({ const Value t128560 = self; ({ const Value t128561[] = {c2_58895, ({ const Value t128562[] = {listed({Value(58.0), Value(66.0), Value(70.0)})}; call(P14_58900, undefined, t128562, uint32_t(1)); }), Value(0.0), Value(0.0)}; invoke(t128560, NM(2923), SITE(87520), t128561, uint32_t(4)); }); });
if (white2_58910) {
{
(void)({ const Value t128563 = snow2_58911; set(c2_58895, NM(25), t128563, SITE(87521)); t128563; });
(void)({ const Value t128564 = c2_58895; ({ const Value t128565[] = {Value((-0.33)), Value(1.06), Value(0.68), Value(0.14)}; invoke(t128564, NM(44), SITE(87522), t128565, uint32_t(4)); }); });
}
}
return undefined;
}
// pieces 50621
Value w9462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59533 = c[0]; Value A3_59534 = c[1]; 
const Value t129923 = K_59533; needObject(t129923); Value c2_59535 = get(t129923, NM(128), SITE(88683)); Value css12_59536 = get(t129923, NM(233), SITE(88684)); Value mixc16_59537 = get(t129923, NM(234), SITE(88685)); Value L3_59538 = get(t129923, NM(171), SITE(88686)); Value here3_59539 = get(t129923, NM(120), SITE(88687)); Value PX_59540 = get(t129923, NM(296), SITE(88688)); Value PY_59541 = get(t129923, NM(297), SITE(88689)); Value world_59542 = get(t129923, NM(119), SITE(88690)); Value f3_59543 = get(t129923, NM(181), SITE(88691)); Value dz_59544 = get(t129923, NM(285), SITE(88692)); Value time_59545 = get(t129923, NM(123), SITE(88693)); Value LAMP7_59546 = get(t129923, NM(1330), SITE(88694)); Value RED19_59547 = get(t129923, NM(1332), SITE(88695)); Value WHITE32_59548 = get(t129923, NM(1023), SITE(88696)); Value out10_59549 = Value(array()); Value W8_59550 = get(self, NM(770), SITE(88697));
(void)({ const Value t129924 = A3_59534; set(self, NM(1385), t129924, SITE(88698)); t129924; });
if (((less(get(here3_59539, NM(488), SITE(88699)), Value(0.3), 1) && less(get(here3_59539, NM(2907), SITE(88700)), Value(0.5), 0)) || less(get(here3_59539, NM(2907), SITE(88701)), Value(0.3), 1))) {
{
Value cloud2_59551 = ({ const Value t129925[] = {get(L3_59538, NM(274), SITE(88702)), WHITE32_59548, Value((0.3 * num(get(L3_59538, NM(263), SITE(88703)))))}; call(mixc16_59537, undefined, t129925, uint32_t(3)); }); Value wetish_59552 = (less(get(here3_59539, NM(2907), SITE(88705)), Value(0.3), 1) ? Value(0.7) : ({ const Value t129926[] = {get(here3_59539, NM(488), SITE(88704)), Value(0.3), Value(0.9)}; call(G.ease_225, undefined, t129926, uint32_t(3)); }));
for (Walk t129927(get(A3_59534, NM(979), SITE(88706))); t129927.next();) { Value o_59553 = t129927.now();
{
if (less(get(o_59553, NM(167), SITE(88707)), Value(8.0), 0)) {
continue;
}
Value z_59554 = ({ const Value t129928 = A3_59534; ({ const Value t129929[] = {o_59553}; invoke(t129928, NM(1400), SITE(88708), t129929, uint32_t(1)); }); }); double m3_59555 = (num(f3_59543) / num(add(z_59554, dz_59544))); Value x_59556 = ({ const Value t129930[] = {Value(({ Value t129932 = get(o_59553, NM(77), SITE(88709)); (num(t129932) - (({ Value t129931 = get(o_59553, NM(114), SITE(88710)); (num(t129931) * num(get(o_59553, NM(58), SITE(88711)))); }) * 0.4)); })), z_59554}; call(PX_59540, undefined, t129930, uint32_t(2)); }); double big3_59557 = (less(get(o_59553, NM(58), SITE(88712)), Value(9.0), 1) ? 1.9 : 1.0); double a2_59558 = (num(({ const Value t129933[] = {Value((num(get(o_59553, NM(167), SITE(88713))) / 30.0))}; call(G.clamp4_222, undefined, t129933, uint32_t(1)); })) * num(wetish_59552));
if ((less(x_59556, Value((num(get(get(K_59533, NM(82), SITE(88714)), NM(7), SITE(88715))) - 90.0)), 0) || less(x_59556, add(get(K_59533, NM(300), SITE(88716)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t129934 = out10_59549; ({ const Value t129935[] = {listed({Value((num(z_59554) - 0.01)), Value(function(w9463, "", 0, {PY_59541, world_59542, o_59553, z_59554, time_59545, c2_59535, x_59556, Value(m3_59555), Value(big3_59557), cloud2_59551, Value(a2_59558)}, 2))})}; invoke(t129934, NM(2), SITE(88717), t129935, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_59539, NM(488), SITE(88718)), Value(0.25), 1) && less(get(L3_59538, NM(203), SITE(88719)), Value(0.02), 1)) && less(get(here3_59539, NM(2907), SITE(88720)), Value(0.4), 0))) {
for (Walk t129936(get(A3_59534, NM(979), SITE(88721))); t129936.next();) { Value o_59564 = t129936.now();
{
Value z_59565 = ({ const Value t129937 = A3_59534; ({ const Value t129938[] = {o_59564}; invoke(t129937, NM(1400), SITE(88722), t129938, uint32_t(1)); }); }); double m3_59566 = (num(f3_59543) / num(add(z_59565, dz_59544))); Value x_59567 = ({ const Value t129939[] = {get(o_59564, NM(77), SITE(88723)), z_59565}; call(PX_59540, undefined, t129939, uint32_t(2)); });
if (truthy(({ const bool t129940 = (less(x_59567, Value((num(get(get(K_59533, NM(82), SITE(88724)), NM(7), SITE(88725))) - 40.0)), 0) || less(x_59567, add(get(K_59533, NM(300), SITE(88726)), Value(40.0)), 1)); t129940 ? Value(t129940) : get(o_59564, NM(854), SITE(88727)); }))) {
continue;
}
(void)({ const Value t129941 = out10_59549; ({ const Value t129942[] = {listed({Value((num(z_59565) - 0.02)), Value(function(w9464, "", 0, {K_59533, x_59567, o_59564, Value(m3_59566), PY_59541, world_59542, z_59565, self}, 2))})}; invoke(t129941, NM(2), SITE(88728), t129942, uint32_t(1)); }); });
}
}
}
(void)({ const Value t129943 = out10_59549; ({ Arr* t129944 = array(1); spread(t129944, ({ const Value t129945 = get(self, NM(1041), SITE(88729)); ({ const Value t129946[] = {K_59533, A3_59534}; invoke(t129945, NM(1360), SITE(88730), t129946, uint32_t(2)); }); })); const Value t129944r = invoke(t129943, NM(2), SITE(88731), t129944->a, uint32_t(t129944->n)); keep(t129944); t129944r; }); });
if (less(get(get(get(self, NM(770), SITE(88732)), NM(364), SITE(88733)), NM(252), SITE(88734)), Value(3.0), 1)) {
for (Walk t129947(({ const Value t129948 = get(self, NM(2651), SITE(88735)); truthy(t129948) ? t129948 : Value(array()); })); t129947.next();) { Value q2_59568 = t129947.now();
(void)({ const Value t129949 = out10_59549; ({ const Value t129950[] = {listed({Value(33.4), Value(function(w9465, "", 0, {K_59533, q2_59568, self}, 2))})}; invoke(t129949, NM(2), SITE(88736), t129950, uint32_t(1)); }); });
}
}
for (Walk t129951(({ const Value t129952 = get(self, NM(2651), SITE(88737)); truthy(t129952) ? t129952 : Value(array()); })); t129951.next();) { Value q2_59569 = t129951.now();
{
double X_59570 = (num(get(q2_59569, NM(100), SITE(88738))) - 45.0);
if (less(get(get(get(self, NM(770), SITE(88739)), NM(364), SITE(88740)), NM(252), SITE(88741)), Value(3.0), 1)) {
(void)({ const Value t129953 = out10_59549; ({ const Value t129954[] = {listed({Value(26.6), Value(function(w9466, "", 0, {K_59533, Value(X_59570), self}, 2))})}; invoke(t129953, NM(2), SITE(88742), t129954, uint32_t(1)); }); });
}
}
}
return out10_59549;
}
// function 51259
Value w9517(const Call& c) { (void)c;   const Value col_60162 = c.fn->held_()[0];  Value p2_60163 = c[0]; 
(void)({ const Value t130863 = p2_60163; ({ const Value t130864[] = {TX(6974), col_60162}; invoke(t130863, NM(217), SITE(89460), t130864, uint32_t(2)); }); });
(void)({ const Value t130865 = p2_60163; ({ const Value t130866[] = {Value(0.0), Value(0.022), Value(0.009), TX(6975), Value(0.4)}; invoke(t130865, NM(112), SITE(89461), t130866, uint32_t(5)); }); });
(void)({ const Value t130867 = p2_60163; ({ const Value t130868[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(6975), Value(0.4)}; invoke(t130867, NM(112), SITE(89462), t130868, uint32_t(5)); }); });
return undefined;
}
// pegboard 51571
Value w9544(const Call& c) { Globals& G = *now_; (void)c;     Value p_60252 = c[0]; Value t131216 = c[1]; if (t131216.undef()) t131216 = Value(object()); Value s2_60253 = t131216; 
(void)({ const Value t131217 = p_60252; ({ const Value t131218[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(7021)}; invoke(t131217, NM(126), SITE(89643), t131218, uint32_t(5)); }); });
if (less(get(p_60252, NM(135), SITE(89644)), Value(40.0), 1)) {
{ double a2_60254 = 0.06;
for (; (a2_60254 < 1.24); (void)(a2_60254 = (a2_60254 + 0.08))) {
{ double b_60255 = 0.06;
for (; (b_60255 < 0.76); (void)(b_60255 = (b_60255 + 0.08))) {
(void)({ const Value t131221 = p_60252; ({ const Value t131222[] = {Value(a2_60254), Value(b_60255), Value(0.012), Value(0.012), TX(7022), Value(0.0)}; invoke(t131221, NM(126), SITE(89645), t131222, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t131223 = G.SPAN_1529; ({ const Value t131224[] = {Value(function(w9545, "", 2, {s2_60253, p_60252}, 2))}; invoke(t131223, NM(21), SITE(89646), t131224, uint32_t(1)); }); });
(void)({ const Value t131225 = p_60252; ({ const Value t131226[] = {TX(7023), TX(7024), TX(1636), Value(0.02)}; invoke(t131225, NM(217), SITE(89647), t131226, uint32_t(4)); }); });
(void)({ const Value t131227 = p_60252; ({ const Value t131228[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1499, Value(0.03)}; invoke(t131227, NM(183), SITE(89648), t131228, uint32_t(3)); }); });
(void)({ const Value t131229 = p_60252; ({ const Value t131230[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4072), Value(0.035)}; invoke(t131229, NM(183), SITE(89649), t131230, uint32_t(3)); }); });
(void)({ const Value t131231 = p_60252; ({ const Value t131232[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1497, Value(0.014)}; invoke(t131231, NM(183), SITE(89650), t131232, uint32_t(3)); }); });
(void)({ const Value t131233 = p_60252; ({ const Value t131234[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(3975), Value(0.035)}; invoke(t131233, NM(183), SITE(89651), t131234, uint32_t(3)); }); });
(void)({ const Value t131235 = p_60252; ({ const Value t131236[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1497, Value(0.014)}; invoke(t131235, NM(183), SITE(89652), t131236, uint32_t(3)); }); });
(void)({ const Value t131237 = p_60252; ({ const Value t131238[] = {TX(7025), Value(0.0), G.BLACK5_1502, Value(0.02)}; invoke(t131237, NM(217), SITE(89653), t131238, uint32_t(4)); }); });
(void)({ const Value t131239 = p_60252; ({ const Value t131240[] = {TX(7026), Value(0.0), G.STEEL3_1497, Value(0.018)}; invoke(t131239, NM(217), SITE(89654), t131240, uint32_t(4)); }); });
return undefined;
}
// function 52092
Value w9621(const Call& c) { Globals& G = *now_; (void)c;   const Value o_60470 = c.fn->held_()[0];  Value p3_60472 = c[0]; 
return ({ const Value t131849[] = {p3_60472, o_60470}; call(G.hung_1572, undefined, t131849, uint32_t(2)); });
}
// function 52129
Value w9631(const Call& c) { Globals& G = *now_; (void)c;     Value p3_60504 = c[0]; 
(void)({ const Value t131921 = p3_60504; ({ const Value t131922[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), TX(4230), Value(0.03)}; invoke(t131921, NM(183), SITE(90047), t131922, uint32_t(3)); }); });
(void)({ const Value t131923 = p3_60504; ({ const Value t131924[] = {listed({listed({Value(0.0), Value(1.36)}), listed({Value(0.42), Value(1.3)}), listed({Value(0.42), Value(1.22)}), listed({Value(0.0), Value(1.14)})}), TX(1719), G.INK4_1561, Value(0.008)}; invoke(t131923, NM(221), SITE(90048), t131924, uint32_t(4)); }); });
(void)({ const Value t131925 = p3_60504; ({ const Value t131926[] = {listed({listed({Value(0.14), Value(1.342)}), listed({Value(0.28), Value(1.32)}), listed({Value(0.28), Value(1.19)}), listed({Value(0.14), Value(1.165)})}), TX(7198), Value(0.0)}; invoke(t131925, NM(221), SITE(90049), t131926, uint32_t(3)); }); });
return undefined;
}
// near4 53528
Value w9697(const Call& c) { Globals& G = *now_; (void)c;     Value X_60845 = c[0]; Value x_60846 = c[1]; Value w_60847 = c[2]; 
Value n3_60848 = lengthOf(X_60845, SITE(90463));
(void)(x_60846 = ({ const Value t132510[] = {x_60846, element(X_60845, 0.0), element(X_60845, (num(n3_60848) - 1.0))}; call(G.clamp4_222, undefined, t132510, uint32_t(3)); }));
double i_60849 = 0.0;
while ((({ double t132511 = i_60849; (t132511 < (num(n3_60848) - 2.0)); }) && ({ Value t132512 = x_60846; less(t132512, element(X_60845, (i_60849 + 1.0)), 1); }))) {
(i_60849 = (i_60849 + 1.0));
}
double h4_60850 = ({ Value t132513 = element(X_60845, (i_60849 + 1.0)); (num(t132513) - num(element(X_60845, i_60849))); }); double t_60851 = (({ Value t132514 = x_60846; (num(t132514) - num(element(X_60845, i_60849))); }) / h4_60850); double t2_60852 = (t_60851 * t_60851); double t3_60853 = (t2_60852 * t_60851); double a2_60854 = (((2.0 * t3_60853) - (3.0 * t2_60852)) + 1.0); double b_60855 = ((t3_60853 - (2.0 * t2_60852)) + t_60851); double c2_60856 = (((-2.0) * t3_60853) + (3.0 * t2_60852)); double d_60857 = (t3_60853 - t2_60852);
(void)({ const double t132516 = ({ const double t132515 = 0.0; put(w_60847, Value(3.0), Value(t132515)); t132515; }); put(w_60847, Value(0.0), Value(t132516)); t132516; });
(void)({ const double t132517 = a2_60854; put(w_60847, Value(1.0), Value(t132517)); t132517; });
(void)({ const double t132518 = c2_60856; put(w_60847, Value(2.0), Value(t132518)); t132518; });
double p_60858 = ((i_60849 > 0.0) ? (h4_60850 / ({ Value t132519 = element(X_60845, (i_60849 + 1.0)); (num(t132519) - num(element(X_60845, (i_60849 - 1.0)))); })) : 0.0); double q2_60859 = (({ double t132521 = i_60849; (t132521 < (num(n3_60848) - 2.0)); }) ? (h4_60850 / ({ Value t132520 = element(X_60845, (i_60849 + 2.0)); (num(t132520) - num(element(X_60845, i_60849))); })) : 0.0);
if (truthy(p_60858)) {
{
(void)({ const Value t132522 = w_60847; const Value t132523 = Value(0.0); const Value t132524 = element(t132522, t132523); const double t132525 = (num(t132524) - (b_60855 * p_60858)); put(t132522, t132523, Value(t132525)); t132525; });
(void)({ const Value t132526 = w_60847; const Value t132527 = Value(2.0); const Value t132528 = element(t132526, t132527); const Value t132529 = add(t132528, Value((b_60855 * p_60858))); put(t132526, t132527, t132529); t132529; });
}
} else {
{
(void)({ const Value t132530 = w_60847; const Value t132531 = Value(1.0); const Value t132532 = element(t132530, t132531); const double t132533 = (num(t132532) - b_60855); put(t132530, t132531, Value(t132533)); t132533; });
(void)({ const Value t132534 = w_60847; const Value t132535 = Value(2.0); const Value t132536 = element(t132534, t132535); const Value t132537 = add(t132536, Value(b_60855)); put(t132534, t132535, t132537); t132537; });
}
}
if (truthy(q2_60859)) {
{
(void)({ const Value t132538 = w_60847; const Value t132539 = Value(1.0); const Value t132540 = element(t132538, t132539); const double t132541 = (num(t132540) - (d_60857 * q2_60859)); put(t132538, t132539, Value(t132541)); t132541; });
(void)({ const Value t132542 = w_60847; const Value t132543 = Value(3.0); const Value t132544 = element(t132542, t132543); const Value t132545 = add(t132544, Value((d_60857 * q2_60859))); put(t132542, t132543, t132545); t132545; });
}
} else {
{
(void)({ const Value t132546 = w_60847; const Value t132547 = Value(1.0); const Value t132548 = element(t132546, t132547); const double t132549 = (num(t132548) - d_60857); put(t132546, t132547, Value(t132549)); t132549; });
(void)({ const Value t132550 = w_60847; const Value t132551 = Value(2.0); const Value t132552 = element(t132550, t132551); const Value t132553 = add(t132552, Value(d_60857)); put(t132550, t132551, t132553); t132553; });
}
}
return Value(i_60849);
}
// shore 54501
Value w9747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61043 = c[0]; Value z_61044 = c[1]; Value h4_61045 = c[2]; 
Value w_61046 = get(self, NM(4), SITE(90756));
if ((({ Value t132975 = get(self, NM(1141), SITE(90757)); equal(t132975, ({ 0.0; undefined; })); }) || (std::fabs((num(X_61043) - num(get(self, NM(1141), SITE(90758))))) > 2000.0))) {
{
(void)({ const Value t132976 = X_61043; set(self, NM(1141), t132976, SITE(90759)); t132976; });
Value l_61047 = ({ const Value t132977 = w_61046; ({ const Value t132978[] = {Value((num(X_61043) - 5200.0)), add(X_61043, Value(5200.0)), TX(172)}; invoke(t132977, NM(74), SITE(90760), t132978, uint32_t(3)); }); });
(void)({ const Value t132981 = ({ const Value t132979 = l_61047; ({ const Value t132980[] = {Value(function(w9748, "", 1, {}, 2))}; invoke(t132979, NM(52), SITE(90761), t132980, uint32_t(1)); }); }); set(self, NM(1575), t132981, SITE(90762)); t132981; });
(void)({ const Value t132984 = ({ const Value t132982 = l_61047; ({ const Value t132983[] = {Value(function(w9749, "", 1, {}, 2))}; invoke(t132982, NM(52), SITE(90763), t132983, uint32_t(1)); }); }); set(self, NM(178), t132984, SITE(90764)); t132984; });
}
}
if (truthy(({ const bool t132985 = less(z_61044, Value(620.0), 0); !t132985 ? Value(t132985) : get(get(w_61046, NM(78), SITE(90765)), NM(848), SITE(90766)); }))) {
for (Walk t132986(get(self, NM(1575), SITE(90767))); t132986.next();) { Value i_61050 = t132986.now();
{
double q2_61051 = (1.0 - num(({ const Value t132987[] = {Value(std::fabs((num(X_61043) - num(get(i_61050, NM(77), SITE(90768)))))), Value(330.0), Value(760.0)}; call(G.ease_225, undefined, t132987, uint32_t(3)); })));
if ((q2_61051 > 0.0)) {
(void)(h4_61045 = ({ const Value t132988[] = {h4_61045, Value(({ Value t132992 = h4_61045; Jmin(num(t132992), ({ double t132991 = (num(({ const Value t132989 = w_61046; ({ const Value t132990[] = {get(i_61050, NM(77), SITE(90769))}; invoke(t132989, NM(40), SITE(90770), t132990, uint32_t(1)); }); })) - 2.2); (t132991 - (num(z_61044) * 0.0155)); })); })), Value(q2_61051)}; call(G.mix3_223, undefined, t132988, uint32_t(3)); }));
}
}
}
}
return h4_61045;
}
// castlehotel 59837
Value w9851(const Call& c) { Globals& G = *now_; (void)c;     Value K_61789 = c[0]; Value i_61790 = c[1]; Value T4_61791 = c[2]; 
Value P14_61792 = ({ const Value t134736[] = {K_61789, T4_61791, made(SHAPE(1274), {({ const Value t134737 = K_61789; ({ const Value t134738[] = {Value(0.6), get(T4_61791, NM(235), SITE(91770))}; invoke(t134737, NM(30), SITE(91771), t134738, uint32_t(2)); }); }), Value((less(({ const Value t134739 = T4_61791; ({ const Value t134740[] = {Value(1.0)}; invoke(t134739, NM(126), SITE(91772), t134740, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1774, undefined, t134736, uint32_t(3)); }); Value q2_61793 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_61794 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t134741 = P14_61792; ({ const Value t134742[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T4_61791, NM(1288), SITE(91773))}; invoke(t134741, NM(245), SITE(91774), t134742, uint32_t(2)); }); });
(void)({ const Value t134743 = P14_61792; ({ const Value t134744[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_61793}; invoke(t134743, NM(82), SITE(91775), t134744, uint32_t(5)); }); });
(void)({ const Value t134745 = P14_61792; ({ const Value t134746[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_61790, NM(106), SITE(91776))}; invoke(t134745, NM(254), SITE(91777), t134746, uint32_t(9)); }); });
(void)({ const Value t134747 = P14_61792; ({ const Value t134748[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t134749 = P14_61792; ({ const Value t134750[] = {s2_61794}; invoke(t134749, NM(249), SITE(91778), t134750, uint32_t(1)); }); })}; invoke(t134747, NM(245), SITE(91779), t134748, uint32_t(2)); }); });
for (Walk t134751(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t134751.next();) { const Value t134752 = listOf(t134751.now()); Value a2_61795 = element(t134752, 0.0); Value w_61796 = element(t134752, 1.0); Value h4_61797 = element(t134752, 2.0);
{
(void)({ const Value t134753 = P14_61792; ({ const Value t134754[] = {a2_61795, Value(6.0), w_61796, h4_61797, q2_61793}; invoke(t134753, NM(82), SITE(91780), t134754, uint32_t(5)); }); });
(void)({ const Value t134755 = P14_61792; ({ const Value t134756[] = {add(a2_61795, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_61796) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_61790, NM(106), SITE(91781)), a2_61795)}; invoke(t134755, NM(254), SITE(91782), t134756, uint32_t(9)); }); });
(void)({ const Value t134757 = P14_61792; ({ const Value t134758[] = {listed({listed({Value((num(a2_61795) - 0.6)), add(h4_61797, Value(6.0))}), listed({add(a2_61795, Value((num(w_61796) / 2.0))), add(h4_61797, Value(19.0))}), listed({add(add(a2_61795, w_61796), Value(0.6)), add(h4_61797, Value(6.0))})}), ({ const Value t134759 = P14_61792; ({ const Value t134760[] = {s2_61794}; invoke(t134759, NM(249), SITE(91783), t134760, uint32_t(1)); }); })}; invoke(t134757, NM(245), SITE(91784), t134758, uint32_t(2)); }); });
(void)({ const Value t134761 = P14_61792; ({ const Value t134762[] = {listed({listed({listed({add(a2_61795, Value((num(w_61796) / 2.0))), add(h4_61797, Value(19.0))}), listed({add(a2_61795, Value((num(w_61796) / 2.0))), add(h4_61797, Value(23.0))})})}), get(P14_61792, NM(239), SITE(91785)), Value(0.8)}; invoke(t134761, NM(246), SITE(91786), t134762, uint32_t(3)); }); });
}
}
{ double e_61798 = 0.0;
for (; (e_61798 < 8.0); (e_61798 = (e_61798 + 1.0))) {
{
Value a2_61799 = ({ Value t134764 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t134764, e_61798); });
(void)({ const Value t134765 = P14_61792; ({ const Value t134766[] = {a2_61799, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t134767 = T4_61791; ({ const Value t134768[] = {Value(7.0), Value(e_61798)}; invoke(t134767, NM(126), SITE(91787), t134768, uint32_t(2)); }); }))))), TX(105), Value(e_61798)}; invoke(t134765, NM(261), SITE(91788), t134766, uint32_t(5)); }); });
}
} }
(void)({ const Value t134769 = P14_61792; ({ const Value t134770[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t134769, NM(252), SITE(91789), t134770, uint32_t(3)); }); });
return undefined;
}
// function 60150
Value w9885(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_61996 = c.fn->held_()[0];  Value K_61997 = c[0]; Value n3_61998 = c[1]; Value z_61999 = c[2]; Value i0_62000 = c[3]; Value N8_62001 = c[4]; Value x02_62002 = c[5]; Value dx_62003 = c[6]; Value SP_62004 = c[7]; Value Y_62005 = c[8]; 
(void)({ const Value t135295[] = {K_61997, n3_61998, z_61999, i0_62000, N8_62001, x02_62002, dx_62003, SP_62004, Y_62005}; call(first3_61996, undefined, t135295, uint32_t(9)); });
if (((!truthy(get(({ Value t135296 = get(K_61997, NM(372), SITE(92160)); element(t135296, get(K_61997, NM(373), SITE(92161))); }), NM(1510), SITE(92162))) && !truthy(get(({ Value t135297 = get(K_61997, NM(372), SITE(92163)); element(t135297, get(K_61997, NM(375), SITE(92164))); }), NM(1510), SITE(92165)))) || !truthy(element(G.rows_1791, z_61999)))) {
return undefined;
}
for (Walk t135298(element(G.rows_1791, z_61999)); t135298.next();) { Value zz_62006 = t135298.now();
(void)f160(K_61997, made(SHAPE(426), {zz_62006, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_62006, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_62006), Value(10.0), Value(true), Value(function(w9886, "has", 1, {}, 2)), Value(function(w9887, "draw", 3, {}, 2))}));
}
return undefined;
}
// function 60154
Value w9888(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62008 = c.fn->held_()[0];  Value p_62012 = c[0]; 
return Value(!truthy(({ const Value t135302[] = {K2_62008, get(p_62012, NM(83), SITE(92169)), Value(9.0)}; call(G.room2_1793, undefined, t135302, uint32_t(3)); })));
}
// runOf 60219
Value w9897(const Call& c) { (void)c;     Value i_62066 = c[0]; 
double d_62067 = (truthy(double(i32(num(get(i_62066, NM(106), SITE(92254)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_62068 = get(i_62066, NM(106), SITE(92255));
return made(SHAPE(1587), {Value(function(w9898, "X", 1, {i_62066, Value(d_62067), sd_62068}, 2)), Value(function(w9899, "w", 1, {sd_62068}, 2))});
}
// between2 60883
Value w9984(const Call& c) { (void)c;     Value a2_62436 = c[0]; Value b_62437 = c[1]; Value u_62438 = c[2]; 
return ({ const Value t136288 = a2_62436; ({ const Value t136289[] = {Value(function(w9985, "", 2, {b_62437, u_62438}, 2))}; invoke(t136288, NM(16), SITE(92772), t136289, uint32_t(1)); }); });
}
// eisstock 61562
Value w10051(const Call& c) { Globals& G = *now_; (void)c;     Value K_62733 = c[0]; Value q2_62734 = c[1]; Value T4_62735 = c[2]; 
if ((!truthy(({ const Value t136865[] = {K_62733}; call(G.snowy3_1858, undefined, t136865, uint32_t(1)); })) || !truthy(({ const Value t136866[] = {K_62733}; call(G.out4_1856, undefined, t136866, uint32_t(1)); })))) {
return undefined;
}
Value P14_62736 = f126(K_62733, T4_62735, undefined); double u_62737 = Jmod(num(get(K_62733, NM(123), SITE(93144))), 8.0);
(void)({ const Value t136867 = P14_62736; ({ const Value t136868[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t136869 = K_62733; ({ const Value t136870[] = {({ const Value t136871 = K_62733; ({ const Value t136872[] = {get(get(K_62733, NM(171), SITE(93145)), NM(274), SITE(93146)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_62733, NM(171), SITE(93147)), NM(263), SITE(93148))))))}; invoke(t136871, NM(234), SITE(93149), t136872, uint32_t(3)); }); })}; invoke(t136869, NM(233), SITE(93150), t136870, uint32_t(1)); }); })}; invoke(t136867, NM(82), SITE(93151), t136868, uint32_t(5)); }); });

(void)f10052(6.0, P14_62736);
(void)f10052(7.1, P14_62736);
(void)f10052(((-7.0) + (11.6 * num(({ const Value t136873[] = {Value(u_62737), Value(0.8), Value(4.0)}; call(G.ease_225, undefined, t136873, uint32_t(3)); })))), P14_62736);
{ double e_62740 = 0.0;
for (; (e_62740 < 2.0); (e_62740 = (e_62740 + 1.0))) {
(void)({ const Value t136875[] = {K_62733, q2_62734, Value(((-8.0) + (e_62740 * (-1.2)))), made(SHAPE(1603), {Value(1.0), (truthy(({ const double t136876 = e_62740; truthy(t136876) ? Value(t136876) : Value((u_62737 > 1.4)); })) ? TX(61) : TX(625)), Value(3.0), TX(7389)}), Value(e_62740)}; call(G.one3_1859, undefined, t136875, uint32_t(5)); });
} }
{ double e_62741 = 0.0;
for (; (e_62741 < 3.0); (e_62741 = (e_62741 + 1.0))) {
(void)({ const Value t136878[] = {K_62733, q2_62734, Value((8.4 + e_62741)), made(SHAPE(1598), {Value((-1.0)), Value(3.0), TX(7390), ((e_62741 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_62741 + 3.0))}; call(G.one3_1859, undefined, t136878, uint32_t(5)); });
} }
return undefined;
}
// P24 62060
Value w10092(const Call& c) { (void)c;     Value t_62869 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_62869 : ({ const Value t137202[] = {t_62869}; construct(global(NM(369), SITE(93339)), t137202, uint32_t(1)); }));
}
// glow 62117
Value w10104(const Call& c) { (void)c;     Value K_62913 = c[0]; Value x_62914 = c[1]; Value y_62915 = c[2]; Value r_62916 = c[3]; Value col_62917 = c[4]; Value a2_62918 = c[5]; 
if (less(a2_62918, Value(0.02), 0)) {
return undefined;
}
const Value t137265 = K_62913; needObject(t137265); Value c2_62919 = get(t137265, NM(128), SITE(93383)); Value g_62920 = ({ const Value t137266 = c2_62919; ({ const Value t137267[] = {x_62914, y_62915, Value(0.0), x_62914, y_62915, r_62916}; invoke(t137266, NM(42), SITE(93384), t137267, uint32_t(6)); }); });
(void)({ const Value t137268 = g_62920; ({ const Value t137269[] = {Value(0.0), ({ const Value t137270 = K_62913; ({ const Value t137271[] = {col_62917, a2_62918}; invoke(t137270, NM(233), SITE(93385), t137271, uint32_t(2)); }); })}; invoke(t137268, NM(43), SITE(93386), t137269, uint32_t(2)); }); });
(void)({ const Value t137272 = g_62920; ({ const Value t137273[] = {Value(0.4), ({ const Value t137274 = K_62913; ({ const Value t137275[] = {col_62917, Value((num(a2_62918) * 0.34))}; invoke(t137274, NM(233), SITE(93387), t137275, uint32_t(2)); }); })}; invoke(t137272, NM(43), SITE(93388), t137273, uint32_t(2)); }); });
(void)({ const Value t137276 = g_62920; ({ const Value t137277[] = {Value(1.0), ({ const Value t137278 = K_62913; ({ const Value t137279[] = {col_62917, Value(0.0)}; invoke(t137278, NM(233), SITE(93389), t137279, uint32_t(2)); }); })}; invoke(t137276, NM(43), SITE(93390), t137277, uint32_t(2)); }); });
(void)({ const Value t137280 = g_62920; set(c2_62919, NM(25), t137280, SITE(93391)); t137280; });
(void)({ const Value t137281 = c2_62919; ({ const Value t137282[] = {Value((num(x_62914) - num(r_62916))), Value((num(y_62915) - num(r_62916))), Value((num(r_62916) * 2.0)), Value((num(r_62916) * 2.0))}; invoke(t137281, NM(44), SITE(93392), t137282, uint32_t(4)); }); });
return undefined;
}
// ocotillo 62263
Value w10127(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137470[] = {Value(5.0), G.ocotillo_1903}; call(G.set3_1897, undefined, t137470, uint32_t(2)); });
}
// oldstation 62754
Value w10150(const Call& c) { Globals& G = *now_; (void)c;     Value K_63128 = c[0]; Value i_63129 = c[1]; Value T4_63130 = c[2]; 
const Value t137690 = T4_63130; needObject(t137690); Value r_63131 = get(t137690, NM(126), SITE(93595)); double dir_63132 = (less(({ const Value t137691[] = {Value(1.0)}; call(r_63131, undefined, t137691, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_63133 = ({ const Value t137692[] = {K_63128, get(T4_63130, NM(83), SITE(93596)), add(get(T4_63130, NM(8), SITE(93597)), Value(1.0)), get(T4_63130, NM(235), SITE(93598)), get(T4_63130, NM(48), SITE(93599)), Value(dir_63132)}; call(G.pen4_1892, undefined, t137692, uint32_t(6)); }); Value mat5_63134 = ({ const Value t137693[] = {K_63128}; call(G.near5_1890, undefined, t137693, uint32_t(1)); }); Value wall4_63135 = ({ const Value t137694[] = {listed({Value(198.0), Value(176.0), Value(146.0)})}; call(mat5_63134, undefined, t137694, uint32_t(1)); }); Value rust2_63136 = ({ const Value t137695[] = {listed({Value(138.0), Value(78.0), Value(54.0)})}; call(mat5_63134, undefined, t137695, uint32_t(1)); }); Value dark5_63137 = ({ const Value t137696[] = {listed({Value(48.0), Value(42.0), Value(40.0)})}; call(mat5_63134, undefined, t137696, uint32_t(1)); }); const Value t137697 = K_63128; needObject(t137697); Value c2_63138 = get(t137697, NM(128), SITE(93600));
(void)({ const double t137698 = 1.0; set(c2_63138, NM(162), Value(t137698), SITE(93601)); t137698; });
(void)({ const Value t137699 = P14_63133; ({ const Value t137700[] = {Value(2.0), Value(0.0), Value(8.6), Value(3.2), wall4_63135}; invoke(t137699, NM(82), SITE(93602), t137700, uint32_t(5)); }); });
(void)({ const Value t137701 = P14_63133; ({ const Value t137702[] = {listed({listed({Value(1.6), Value(3.1)}), listed({Value(1.9), Value(4.3)}), listed({Value(10.8), Value(4.1)}), listed({Value(11.0), Value(3.0)})}), ({ const Value t137703[] = {listed({Value(152.0), Value(82.0), Value(62.0)})}; call(mat5_63134, undefined, t137703, uint32_t(1)); })}; invoke(t137701, NM(245), SITE(93603), t137702, uint32_t(2)); }); });
(void)({ const Value t137704 = P14_63133; ({ const Value t137705[] = {Value(3.0), Value(0.0), Value(1.1), Value(2.1), dark5_63137}; invoke(t137704, NM(82), SITE(93604), t137705, uint32_t(5)); }); });
(void)({ const Value t137706 = P14_63133; ({ const Value t137707[] = {Value(5.2), Value(0.8), Value(1.9), Value(1.3), dark5_63137}; invoke(t137706, NM(82), SITE(93605), t137707, uint32_t(5)); }); });
(void)({ const Value t137708 = P14_63133; ({ const Value t137709[] = {listed({listed({listed({Value(5.2), Value(0.8)}), listed({Value(7.1), Value(2.1)})}), listed({listed({Value(5.2), Value(1.9)}), listed({Value(6.8), Value(0.9)})})}), ({ const Value t137710[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(mat5_63134, undefined, t137710, uint32_t(1)); }), Value(1.6)}; invoke(t137708, NM(246), SITE(93606), t137709, uint32_t(3)); }); });
(void)({ const Value t137711 = P14_63133; ({ const Value t137712[] = {Value(8.2), Value(0.8), Value(1.5), Value(1.2), dark5_63137}; invoke(t137711, NM(82), SITE(93607), t137712, uint32_t(5)); }); });
if (less(get(T4_63130, NM(235), SITE(93608)), Value(3.4), 1)) {
{
(void)({ const Value t137713 = P14_63133; ({ const Value t137714[] = {TX(4114), Value(6.2), Value(3.35), Value(0.72), ({ const Value t137715 = K_63128; ({ const Value t137716[] = {G.WHITE9_1885, Value(0.42)}; invoke(t137715, NM(233), SITE(93609), t137716, uint32_t(2)); }); })}; invoke(t137713, NM(37), SITE(93610), t137714, uint32_t(5)); }); });
(void)({ const Value t137717 = P14_63133; ({ const Value t137718[] = {listed({listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(1.6)})}), listed({listed({Value(9.9), Value(3.1)}), listed({Value(9.6), Value(2.2)}), listed({Value(10.0), Value(1.4)})})}), ({ const Value t137719 = K_63128; ({ const Value t137720[] = {G.BLACK8_1887, Value(0.35)}; invoke(t137719, NM(233), SITE(93611), t137720, uint32_t(2)); }); }), Value(0.8)}; invoke(t137717, NM(246), SITE(93612), t137718, uint32_t(3)); }); });
}
}
(void)({ const Value t137721 = P14_63133; ({ const Value t137722[] = {listed({listed({Value((-7.6)), Value(3.5)}), listed({Value((-7.7)), Value(3.85)}), listed({Value(2.2), Value(4.1)}), listed({Value(2.2), Value(3.7)})}), rust2_63136}; invoke(t137721, NM(245), SITE(93613), t137722, uint32_t(2)); }); });
(void)({ const Value t137723 = P14_63133; ({ const Value t137724[] = {listed({listed({listed({Value((-6.9)), Value(0.0)}), listed({Value((-7.1)), Value(3.6)})}), listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(3.7)})})}), ({ const Value t137725[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_63134, undefined, t137725, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(T4_63130, NM(235), SITE(93614))))))}; invoke(t137723, NM(246), SITE(93615), t137724, uint32_t(3)); }); });
for (Walk t137726(listed({listed({Value((-5.6)), listed({Value(176.0), Value(66.0), Value(50.0)})}), listed({Value((-4.0)), listed({Value(196.0), Value(186.0), Value(160.0)})})})); t137726.next();) { const Value t137727 = listOf(t137726.now()); Value a2_63140 = element(t137727, 0.0); Value col_63141 = element(t137727, 1.0);
{
(void)({ const Value t137728 = P14_63133; ({ const Value t137729[] = {Value((num(a2_63140) - 0.3)), Value(0.0), Value(0.62), Value(1.45), ({ const Value t137730[] = {col_63141}; call(mat5_63134, undefined, t137730, uint32_t(1)); })}; invoke(t137728, NM(82), SITE(93616), t137729, uint32_t(5)); }); });
(void)({ const Value t137731 = P14_63133; ({ const Value t137732[] = {Value((num(a2_63140) - 0.22)), Value(1.45), Value(0.46), Value(0.5), ({ const Value t137733[] = {listed({Value(210.0), Value(204.0), Value(188.0)})}; call(mat5_63134, undefined, t137733, uint32_t(1)); })}; invoke(t137731, NM(82), SITE(93617), t137732, uint32_t(5)); }); });
(void)({ const Value t137734 = P14_63133; ({ const Value t137735[] = {a2_63140, Value(2.22), Value(0.28), ({ const Value t137736[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_63134, undefined, t137736, uint32_t(1)); }), Value(true)}; invoke(t137734, NM(231), SITE(93618), t137735, uint32_t(5)); }); });
(void)({ const Value t137737 = P14_63133; ({ const Value t137738[] = {listed({listed({listed({add(a2_63140, Value(0.3)), Value(1.3)}), listed({add(a2_63140, Value(0.62)), Value(0.8)}), listed({add(a2_63140, Value(0.5)), Value(0.25)})})}), dark5_63137, Value(1.0)}; invoke(t137737, NM(246), SITE(93619), t137738, uint32_t(3)); }); });
}
}
Value Q2_63139 = ({ const Value t137739[] = {K_63128, ({ const Value t137740 = P14_63133; ({ const Value t137741[] = {Value((-13.5))}; invoke(t137740, NM(83), SITE(93620), t137741, uint32_t(1)); }); }), ({ const Value t137742 = P14_63133; ({ const Value t137743[] = {Value(0.0)}; invoke(t137742, NM(241), SITE(93621), t137743, uint32_t(1)); }); }), get(T4_63130, NM(235), SITE(93622)), get(T4_63130, NM(48), SITE(93623)), Value(dir_63132)}; call(G.pen4_1892, undefined, t137739, uint32_t(6)); });
(void)({ const Value t137744 = Q2_63139; ({ const Value t137745[] = {listed({listed({Value((-2.3)), Value(0.25)}), listed({Value((-2.3)), Value(0.85)}), listed({Value((-1.5)), Value(0.95)}), listed({Value((-0.9)), Value(1.5)}), listed({Value(0.4), Value(1.5)}), listed({Value(0.9), Value(0.95)}), listed({Value(2.2), Value(0.8)}), listed({Value(2.2), Value(0.25)})}), rust2_63136}; invoke(t137744, NM(245), SITE(93624), t137745, uint32_t(2)); }); });
(void)({ const Value t137746 = Q2_63139; ({ const Value t137747[] = {listed({listed({Value((-1.1)), Value(0.98)}), listed({Value((-0.72)), Value(1.38)}), listed({Value(0.26), Value(1.38)}), listed({Value(0.62), Value(0.98)})}), dark5_63137}; invoke(t137746, NM(245), SITE(93625), t137747, uint32_t(2)); }); });
(void)({ const Value t137748 = Q2_63139; ({ const Value t137749[] = {Value((-1.8)), Value(0.0), Value(0.7), Value(0.25), ({ const Value t137750[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_63134, undefined, t137750, uint32_t(1)); })}; invoke(t137748, NM(82), SITE(93626), t137749, uint32_t(5)); }); });
(void)({ const Value t137751 = Q2_63139; ({ const Value t137752[] = {Value(1.1), Value(0.0), Value(0.7), Value(0.25), ({ const Value t137753[] = {listed({Value(130.0), Value(122.0), Value(112.0)})}; call(mat5_63134, undefined, t137753, uint32_t(1)); })}; invoke(t137751, NM(82), SITE(93627), t137752, uint32_t(5)); }); });
(void)({ const Value t137754 = P14_63133; ({ const Value t137755[] = {Value(13.6), Value(0.0), Value(0.24), Value(6.4), ({ const Value t137756[] = {listed({Value(128.0), Value(104.0), Value(84.0)})}; call(mat5_63134, undefined, t137756, uint32_t(1)); })}; invoke(t137754, NM(82), SITE(93628), t137755, uint32_t(5)); }); });
(void)({ const Value t137757 = P14_63133; ({ const Value t137758[] = {listed({listed({Value(11.9), Value(5.0)}), listed({Value(11.9), Value(7.4)}), listed({Value(15.4), Value(7.6)}), listed({Value(15.4), Value(6.3)}), listed({Value(14.3), Value(5.9)}), listed({Value(14.6), Value(5.0)})}), ({ const Value t137759[] = {listed({Value(184.0), Value(150.0), Value(104.0)})}; call(mat5_63134, undefined, t137759, uint32_t(1)); })}; invoke(t137757, NM(245), SITE(93629), t137758, uint32_t(2)); }); });
return undefined;
}
// cliffhouse 66056
Value w10424(const Call& c) { Globals& G = *now_; (void)c;     Value K_64489 = c[0]; Value i_64490 = c[1]; Value T4_64491 = c[2]; 
Value P14_64492 = ({ const Value t141081[] = {K_64489, T4_64491, made(SHAPE(1274), {({ const Value t141082 = K_64489; ({ const Value t141083[] = {Value(0.95), get(T4_64491, NM(235), SITE(95669))}; invoke(t141082, NM(30), SITE(95670), t141083, uint32_t(2)); }); }), Value((less(({ const Value t141084 = T4_64491; ({ const Value t141085[] = {Value(1.0)}; invoke(t141084, NM(126), SITE(95671), t141085, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t141081, uint32_t(3)); }); Value s2_64493 = get(i_64490, NM(106), SITE(95672)); Value l_64494 = listed({listed({Value((-210.0)), Value((-50.0))}), listed({Value((-190.0)), Value((-22.0))}), listed({Value((-150.0)), Value((-8.0))}), listed({Value((-146.0)), Value(8.0)}), listed({Value((-118.0)), Value(14.0)}), listed({Value((-112.0)), Value(30.0)}), listed({Value((-84.0)), Value(35.0)}), listed({Value((-78.0)), Value(42.0)})});
{ double e_64496 = 0.0;
for (; (e_64496 <= 10.0); (e_64496 = (e_64496 + 1.0))) {
(void)({ const Value t141087 = l_64494; ({ const Value t141088[] = {listed({Value(((-66.0) + (e_64496 * 12.6))), Value((44.0 + (5.0 * num(({ const Value t141089[] = {s2_64493, Value(e_64496)}; call(G.hash_226, undefined, t141089, uint32_t(2)); })))))})}; invoke(t141087, NM(2), SITE(95673), t141088, uint32_t(1)); }); });
} }
(void)({ const Value t141090 = l_64494; ({ const Value t141091[] = {listed({Value(72.0), Value(40.0)}), listed({Value(80.0), Value(26.0)}), listed({Value(112.0), Value(22.0)}), listed({Value(120.0), Value(6.0)}), listed({Value(152.0), Value(0.0)}), listed({Value(180.0), Value((-20.0))}), listed({Value(206.0), Value((-50.0))})}; invoke(t141090, NM(2), SITE(95674), t141091, uint32_t(7)); }); });
(void)({ const Value t141092[] = {K_64489, P14_64492, l_64494, G.RED9_2044, Value(9.0), Value(0.28)}; call(G.beds_2054, undefined, t141092, uint32_t(6)); });
(void)({ const Value t141093 = P14_64492; ({ const Value t141094[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), listed({Value(66.0), Value(40.0), Value(38.0)}), Value(false)}; invoke(t141093, NM(245), SITE(95675), t141094, uint32_t(3)); }); });
Value st4_64495 = listed({Value(206.0), Value(168.0), Value(128.0)});
{ double e_64497 = 0.0;
for (; (e_64497 < 9.0); (e_64497 = (e_64497 + 1.0))) {
{
double a2_64498 = ((-40.0) + (e_64497 * 9.4)); double h4_64499 = (4.0 + (6.0 * num(({ const Value t141096[] = {s2_64493, Value(e_64497), Value(4.0)}; call(G.hash_226, undefined, t141096, uint32_t(3)); })))); double w_64500 = (6.0 + (2.6 * num(({ const Value t141097[] = {s2_64493, Value(e_64497), Value(5.0)}; call(G.hash_226, undefined, t141097, uint32_t(3)); }))));
if ((e_64497 == 3.0)) {
{
(void)({ const Value t141098 = P14_64492; ({ const Value t141099[] = {Value(a2_64498), Value(14.0), Value(6.0), Value(13.0), st4_64495, Value(5.0)}; invoke(t141098, NM(255), SITE(95676), t141099, uint32_t(6)); }); });
(void)({ const Value t141100 = P14_64492; ({ const Value t141101[] = {Value((a2_64498 + 2.4)), Value(22.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t141100, NM(254), SITE(95677), t141101, uint32_t(10)); }); });
continue;
}
}
(void)({ const Value t141102 = P14_64492; ({ const Value t141103[] = {Value(a2_64498), Value(14.0), Value(w_64500), Value(h4_64499), (truthy(double(i32(e_64497) & i32(1.0))) ? st4_64495 : listed({Value(190.0), Value(150.0), Value(112.0)}))}; invoke(t141102, NM(82), SITE(95678), t141103, uint32_t(5)); }); });
(void)({ const Value t141104 = P14_64492; ({ const Value t141105[] = {Value((a2_64498 + 1.4)), Value(15.4), Value(2.0), Value(((h4_64499 > 7.0) ? 2.0 : 1.0)), Value(2.8), Value(3.4), Value(0.9), Value(1.3), Value(1.0), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(44.0), Value(34.0), Value(32.0)})})}; invoke(t141104, NM(254), SITE(95679), t141105, uint32_t(10)); }); });
}
} }
(void)({ const Value t141106 = P14_64492; ({ const Value t141107[] = {listed({listed({listed({Value((-14.0)), Value(14.0)}), listed({Value((-12.6)), Value(22.0)})}), listed({listed({Value((-13.0)), Value(14.0)}), listed({Value((-11.6)), Value(22.0)})}), listed({listed({Value(21.0), Value(14.0)}), listed({Value(22.0), Value(20.0)})}), listed({listed({Value(22.0), Value(14.0)}), listed({Value(23.0), Value(20.0)})})}), listed({Value(120.0), Value(88.0), Value(64.0)}), Value(1.0)}; invoke(t141106, NM(246), SITE(95680), t141107, uint32_t(3)); }); });
(void)({ const Value t141108 = P14_64492; ({ const Value t141109[] = {listed({listed({Value((-46.0)), Value(14.0)}), listed({Value((-42.0)), Value(24.0)}), listed({Value((-24.0)), Value(31.0)}), listed({Value(4.0), Value(33.0)}), listed({Value(30.0), Value(30.0)}), listed({Value(46.0), Value(23.0)}), listed({Value(50.0), Value(14.0)})}), Value(0.16), Value(0.3)}; invoke(t141108, NM(252), SITE(95681), t141109, uint32_t(3)); }); });
return undefined;
}
// function 66096
Value w10429(const Call& c) { (void)c;     Value a2_64518 = c[0]; 
return listed({listed({a2_64518, Value(0.0)}), listed({a2_64518, Value(3.0)})});
}
// function 66733
Value w10480(const Call& c) { (void)c;   const double a2_64868 = num(c.fn->held_()[0]);  Value __64872 = c[0]; Value k_64873 = c[1]; 
return listed({listed({Value(((a2_64868 + 10.0) + (num(k_64873) * 6.0))), Value(0.0)}), listed({Value(((a2_64868 + 10.0) + (num(k_64873) * 6.0))), Value(10.0)})});
}
// function 67231
Value w10537(const Call& c) { (void)c;   const Value q2_65200 = c.fn->held_()[0]; const Value K_65199 = c.fn->held_()[1];  Value X_65207 = c[0]; 
return (less(get(q2_65200, NM(108), SITE(96973)), Value(52.0), 0) ? ({ const Value t143160 = get(K_65199, NM(119), SITE(96968)); ({ const Value t143161[] = {X_65207}; invoke(t143160, NM(40), SITE(96969), t143161, uint32_t(1)); }); }) : ({ const Value t143162 = get(K_65199, NM(78), SITE(96970)); ({ const Value t143163[] = {X_65207, get(q2_65200, NM(108), SITE(96971))}; invoke(t143162, NM(53), SITE(96972), t143163, uint32_t(2)); }); }));
}
// straight2 70214
Value w10835(const Call& c) { Globals& G = *now_; (void)c;     Value K_66776 = c[0]; Value q2_66777 = c[1]; Value T4_66778 = c[2]; 
return ({ const Value t146708[] = {K_66776, get(T4_66778, NM(7), SITE(99025)), get(T4_66778, NM(8), SITE(99026)), get(T4_66778, NM(235), SITE(99027)), get(T4_66778, NM(239), SITE(99028))}; call(G.pen4_1892, undefined, t146708, uint32_t(5)); });
}
// pupils 70486
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_67035 = c[0]; Value q2_67036 = c[1]; Value T4_67037 = c[2]; 
const Value t147130 = listOf(({ const Value t147129[] = {K_67035, q2_67036, T4_67037, Value(40.0), Value(1.1)}; call(G.walkOf_2169, undefined, t147129, uint32_t(5)); })); Value X_67038 = element(t147130, 0.0); Value dir_67039 = element(t147130, 1.0); Value walk5_67040 = element(t147130, 2.0); Value col_67041 = ({ Value t147133 = listed({listed({TX(7959), TX(7960)}), listed({TX(7961), TX(7962)}), listed({TX(556), TX(7963)})}); element(t147133, double(i32((num(({ const Value t147131 = T4_67037; ({ const Value t147132[] = {Value(3.0)}; invoke(t147131, NM(126), SITE(99289), t147132, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_67042 = ({ const Value t147134[] = {T4_67037, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_2162, undefined, t147134, uint32_t(4)); });
{ double j_67043 = 0.0;
for (; less(Value(j_67043), n3_67042, 0); (j_67043 = (j_67043 + 1.0))) {
(void)({ const Value t147136 = K_67035; ({ const Value t147137[] = {Value((num(X_67038) - (num(dir_67039) * ({ double t147139 = (j_67043 * 0.95); (t147139 + (({ double t147138 = j_67043; (t147138 == (num(n3_67042) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_67035, NM(123), SITE(99290))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t147140 = get(q2_67036, NM(108), SITE(99291)); add(t147140, Value((0.5 * Jmod(j_67043, 3.0)))); })) - 0.4)), ({ Obj* t147141 = object(8); copyInto(t147141, ({ const Value t147142 = K_67035; ({ const Value t147143[] = {({ Value t147144 = get(q2_67036, NM(110), SITE(99292)); add(t147144, Value(j_67043)); })}; invoke(t147142, NM(353), SITE(99293), t147143, uint32_t(1)); }); })); t147141->put(NM(130), element(col_67041, 0.0)); t147141->put(NM(131), element(col_67041, 1.0)); t147141->put(NM(135), Value((0.66 + (0.18 * num(({ const Value t147145 = T4_67037; ({ const Value t147146[] = {Value((10.0 + j_67043))}; invoke(t147145, NM(126), SITE(99294), t147146, uint32_t(1)); }); })))))); t147141->put(NM(114), dir_67039); t147141->put(NM(111), Value(({ double t147147 = (num(walk5_67040) * 1.35); (t147147 + (j_67043 * 2.0)); }))); t147141->put(NM(57), (truthy(double(i32(j_67043) & i32(1.0))) ? TX(72) : ({ 0.0; undefined; }))); t147141->put(NM(147), TX(7964)); Value{t147141}; })}; invoke(t147136, NM(125), SITE(99295), t147137, uint32_t(3)); }); });
} }
return undefined;
}
// fireside 70577
Value w10911(const Call& c) { Globals& G = *now_; (void)c;     Value K_67099 = c[0]; Value q2_67100 = c[1]; Value T4_67101 = c[2]; 
Value P14_67102 = ({ const Value t147380[] = {K_67099, q2_67100, T4_67101}; call(G.straight2_2161, undefined, t147380, uint32_t(3)); });
(void)({ const Value t147381[] = {K_67099, P14_67102, Value(0.0), Value(1.0), Value(8.0), Value(0.16)}; call(G.smoke2_2157, undefined, t147381, uint32_t(6)); });
{ double j_67103 = 0.0;
for (; (j_67103 < 3.0); (j_67103 = (j_67103 + 1.0))) {
(void)({ const Value t147383 = K_67099; ({ const Value t147384[] = {({ Value t147386 = get(q2_67100, NM(77), SITE(99444)); add(t147386, ({ Value t147385 = listed({Value((-1.9)), Value(1.7), Value(2.7)}); element(t147385, j_67103); })); }), ({ Value t147388 = get(q2_67100, NM(108), SITE(99445)); add(t147388, ({ Value t147387 = listed({Value(0.2), Value(0.3), Value((-0.3))}); element(t147387, j_67103); })); }), ({ Obj* t147389 = object(4); copyInto(t147389, ({ const Value t147390 = K_67099; ({ const Value t147391[] = {({ Value t147392 = get(q2_67100, NM(110), SITE(99446)); add(t147392, Value(j_67103)); })}; invoke(t147390, NM(353), SITE(99447), t147391, uint32_t(1)); }); })); t147389->put(NM(113), TX(866)); t147389->put(NM(538), TX(1976)); t147389->put(NM(114), Value((truthy(j_67103) ? (-1.0) : 1.0))); Value{t147389}; })}; invoke(t147383, NM(125), SITE(99448), t147384, uint32_t(3)); }); });
} }
(void)f2607(K_67099, P14_67102, 0.0, 1.0);
(void)({ const Value t147393 = P14_67102; ({ const Value t147394[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value((-0.3)), Value(1.02)}), listed({Value(0.3), Value(1.02)}), listed({Value(0.4), Value(0.8)}), listed({Value(0.32), Value(0.5)})}), ({ const Value t147395 = K_67099; ({ const Value t147396[] = {G.BLACK9_2151, Value(0.85)}; invoke(t147395, NM(233), SITE(99449), t147396, uint32_t(2)); }); })}; invoke(t147393, NM(245), SITE(99450), t147394, uint32_t(2)); }); });
if (less(({ const Value t147397 = T4_67101; ({ const Value t147398[] = {Value(3.0)}; invoke(t147397, NM(126), SITE(99451), t147398, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t147399 = K_67099; ({ const Value t147400[] = {Value((num(get(q2_67100, NM(77), SITE(99452))) - 2.9)), add(get(q2_67100, NM(108), SITE(99453)), Value(0.3)), ({ Obj* t147401 = object(2); copyInto(t147401, ({ const Value t147402 = K_67099; ({ const Value t147403[] = {add(get(q2_67100, NM(110), SITE(99454)), Value(6.0))}; invoke(t147402, NM(353), SITE(99455), t147403, uint32_t(1)); }); })); t147401->put(NM(113), TX(959)); Value{t147401}; })}; invoke(t147399, NM(125), SITE(99456), t147400, uint32_t(3)); }); });
}
return undefined;
}
// weddingtaxi 70638
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value K_67144 = c[0]; Value q2_67145 = c[1]; Value T4_67146 = c[2]; 
Value P14_67147 = ({ const Value t147545[] = {K_67144, q2_67145, T4_67146}; call(G.straight2_2161, undefined, t147545, uint32_t(3)); });
(void)({ const Value t147546[] = {K_67144, q2_67145, made(SHAPE(1744), {TX(1051), get(q2_67145, NM(77), SITE(99548)), Value(4.9), TX(7978), TX(7979)})}; call(G.van_2175, undefined, t147546, uint32_t(3)); });
{ double e_67148 = 0.0;
for (; (e_67148 < 9.0); (e_67148 = (e_67148 + 1.0))) {
(void)({ const Value t147548 = P14_67147; ({ const Value t147549[] = {Value(((-2.2) + (e_67148 * 0.55))), Value((2.22 + (0.12 * double(i32(e_67148) & i32(1.0))))), Value(0.13), ({ const Value t147550 = T4_67146; ({ const Value t147551[] = {({ Value t147552 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t147552, Jmod(e_67148, 3.0)); })}; invoke(t147550, NM(161), SITE(99549), t147551, uint32_t(1)); }); }), Value(true)}; invoke(t147548, NM(231), SITE(99550), t147549, uint32_t(5)); }); });
} }
{ double j_67149 = 0.0;
for (; (j_67149 < 7.0); (j_67149 = (j_67149 + 1.0))) {
{
Value X_67150 = ({ Value t147554 = add(get(q2_67145, NM(77), SITE(99551)), Value(3.4)); add(t147554, Value((j_67149 * 0.9))); }); double t_67151 = ({ double t147555 = (num(get(K_67144, NM(123), SITE(99552))) * 4.4); (t147555 + j_67149); });
if (truthy(double(i32(j_67149) & i32(1.0)))) { (void)({ const Value t147556 = K_67144; ({ const Value t147557[] = {X_67150, get(q2_67145, NM(108), SITE(99553)), ({ Obj* t147558 = object(4); copyInto(t147558, ({ const Value t147559 = K_67144; ({ const Value t147560[] = {({ Value t147561 = get(q2_67145, NM(110), SITE(99554)); add(t147561, Value(j_67149)); })}; invoke(t147559, NM(353), SITE(99555), t147560, uint32_t(1)); }); })); t147558->put(NM(113), TX(959)); t147558->put(NM(111), ({ 0.0; undefined; })); t147558->put(NM(114), Value(((std::sin((t_67151 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t147558}; })}; invoke(t147556, NM(125), SITE(99556), t147557, uint32_t(3)); }); });
 } else { (void)({ Value t147563 = get(q2_67145, NM(108), SITE(99557)); Value t147564 = ({ Value t147562 = get(q2_67145, NM(110), SITE(99558)); add(t147562, Value(j_67149)); }); f2612(K_67144, X_67150, t147563, t147564, made(SHAPE(1257), {Value(t_67151), Value((truthy(Jmod(j_67149, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// dam 70883
Value w10946(const Call& c) { Globals& G = *now_; (void)c;     Value K_67294 = c[0]; Value P14_67295 = c[1]; Value mat5_67296 = c[2]; Value x_67297 = c[3]; Value w_67298 = c[4]; 
(void)({ const Value t147983 = P14_67295; ({ const Value t147984[] = {x_67297, Value(0.0), w_67298, Value(1.3), ({ const Value t147985[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_67296, undefined, t147985, uint32_t(1)); })}; invoke(t147983, NM(82), SITE(99834), t147984, uint32_t(5)); }); });
if (less(get(P14_67295, NM(235), SITE(99835)), Value(3.0), 1)) {
(void)({ const Value t147986 = P14_67295; ({ const Value t147987[] = {listed({listed({listed({x_67297, Value(0.65)}), listed({add(x_67297, w_67298), Value(0.65)})})}), ({ const Value t147988 = K_67294; ({ const Value t147989[] = {G.BLACK9_2151, Value(0.2)}; invoke(t147988, NM(233), SITE(99836), t147989, uint32_t(2)); }); }), Value(0.7)}; invoke(t147986, NM(246), SITE(99837), t147987, uint32_t(3)); }); });
}
(void)({ const Value t147990 = get(K_67294, NM(128), SITE(99838)); invoke(t147990, NM(159), SITE(99839), nullptr, uint32_t(0)); });
(void)({ const Value t147991 = get(K_67294, NM(128), SITE(99840)); ({ const Value t147992[] = {({ const Value t147993 = P14_67295; ({ const Value t147994[] = {add(x_67297, Value((num(w_67298) / 2.0)))}; invoke(t147993, NM(83), SITE(99841), t147994, uint32_t(1)); }); }), ({ const Value t147995 = P14_67295; ({ const Value t147996[] = {Value(1.3)}; invoke(t147995, NM(241), SITE(99842), t147996, uint32_t(1)); }); }), Value(({ double t147997 = (num(w_67298) / 2.0); (t147997 * num(get(P14_67295, NM(235), SITE(99843)))); })), Value(Jmax(1.0, (0.16 * num(get(P14_67295, NM(235), SITE(99844)))))), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t147991, NM(160), SITE(99845), t147992, uint32_t(7)); }); });
(void)({ Value t148003 = get(K_67294, NM(128), SITE(99852)); ({ const Value t148002 = ({ const Value t147998 = K_67294; ({ const Value t147999[] = {({ const Value t148000 = K_67294; ({ const Value t148001[] = {get(get(K_67294, NM(171), SITE(99846)), NM(274), SITE(99847)), get(get(K_67294, NM(171), SITE(99848)), NM(13), SITE(99849)), Value(0.4)}; invoke(t148000, NM(234), SITE(99850), t148001, uint32_t(3)); }); })}; invoke(t147998, NM(233), SITE(99851), t147999, uint32_t(1)); }); }); set(t148003, NM(25), t148002, SITE(99853)); t148002; }); });
(void)({ const Value t148004 = get(K_67294, NM(128), SITE(99854)); invoke(t148004, NM(161), SITE(99855), nullptr, uint32_t(0)); });
(void)({ const Value t148005 = get(K_67294, NM(128), SITE(99856)); invoke(t148005, NM(163), SITE(99857), nullptr, uint32_t(0)); });
return undefined;
}
// school 71024
Value w10967(const Call& c) { Globals& G = *now_; (void)c;     Value K_67408 = c[0]; Value i_67409 = c[1]; Value T4_67410 = c[2]; 
if (!truthy(({ const Value t148288[] = {K_67408, i_67409, Value((-40.0)), Value(40.0)}; call(G.wide2_2182, undefined, t148288, uint32_t(4)); }))) {
return undefined;
}
Value P14_67411 = ({ const Value t148289[] = {K_67408, i_67409, T4_67410}; call(G.at5_2181, undefined, t148289, uint32_t(3)); }); Value wall4_67412 = element(G.STRONG_2152, 7.0); double lit6_67413 = (num(({ const Value t148290[] = {K_67408}; call(G.lampOn2_2179, undefined, t148290, uint32_t(1)); })) * 0.3);
for (Walk t148291(listed({Value((-22.0)), Value(2.0)})); t148291.next();) { Value x_67414 = t148291.now();
{
(void)({ const Value t148292[] = {K_67408, P14_67411, get(T4_67410, NM(240), SITE(100039)), add(get(i_67409, NM(106), SITE(100040)), x_67414), made(SHAPE(1749), {x_67414, Value(19.0), Value(3.0), wall4_67412, listed({Value(150.0), Value(84.0), Value(62.0)}), Value(lit6_67413), Value(true)})}; call(G.tinhouse_6242, undefined, t148292, uint32_t(5)); });
(void)({ const Value t148293 = P14_67411; ({ const Value t148294[] = {x_67414, Value(0.0), Value(19.0), Value(0.9), ({ const Value t148295 = T4_67410; ({ const Value t148296[] = {listed({Value(84.0), Value(132.0), Value(150.0)})}; invoke(t148295, NM(240), SITE(100041), t148296, uint32_t(1)); }); }), Value(false)}; invoke(t148293, NM(82), SITE(100042), t148294, uint32_t(6)); }); });
}
}
(void)({ const Value t148297 = P14_67411; ({ const Value t148298[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(8.0)})})}), get(T4_67410, NM(48), SITE(100043)), Value(1.2)}; invoke(t148297, NM(246), SITE(100044), t148298, uint32_t(3)); }); });
{
double w_67415 = (num(get(K_67408, NM(123), SITE(100045))) * 3.0); Value l_67416 = listed({listed({Value(24.0), Value(7.9)})});
{ double e_67417 = 0.0;
for (; (e_67417 <= 6.0); (e_67417 = (e_67417 + 1.0))) {
(void)({ const Value t148300 = l_67416; ({ const Value t148301[] = {listed({Value((24.0 + (e_67417 * 0.45))), Value((7.8 + (0.16 * std::sin((w_67415 - e_67417)))))})}; invoke(t148300, NM(2), SITE(100046), t148301, uint32_t(1)); }); });
} }
{ double e_67418 = 6.0;
for (; (e_67418 >= 0.0); (e_67418 = (e_67418 - 1.0))) {
(void)({ const Value t148303 = l_67416; ({ const Value t148304[] = {listed({Value((24.0 + (e_67418 * 0.45))), Value((6.4 + (0.16 * std::sin((w_67415 - e_67418)))))})}; invoke(t148303, NM(2), SITE(100047), t148304, uint32_t(1)); }); });
} }
(void)({ const Value t148305 = P14_67411; ({ const Value t148306[] = {l_67416, ({ const Value t148307 = T4_67410; ({ const Value t148308[] = {listed({Value(228.0), Value(170.0), Value(62.0)})}; invoke(t148307, NM(240), SITE(100048), t148308, uint32_t(1)); }); })}; invoke(t148305, NM(245), SITE(100049), t148306, uint32_t(2)); }); });
}
if (less(({ const Value t148309 = T4_67410; ({ const Value t148310[] = {Value(2.0)}; invoke(t148309, NM(126), SITE(100050), t148310, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t148311 = P14_67411; ({ const Value t148312[] = {TX(7992), Value(11.5), Value(3.2), Value(1.05), ({ const Value t148313 = K_67408; ({ const Value t148314[] = {G.WHITE10_2149, Value(0.85)}; invoke(t148313, NM(233), SITE(100051), t148314, uint32_t(2)); }); })}; invoke(t148311, NM(37), SITE(100052), t148312, uint32_t(5)); }); });
}
(void)f2602(K_67408, P14_67411, get(T4_67410, NM(240), SITE(100053)), (-25.0), 0.8);
(void)({ double t148315 = (num(get(i_67409, NM(77), SITE(100054))) - 1.4); double t148316 = (num(get(i_67409, NM(108), SITE(100055))) - 3.0); Value t148317 = get(i_67409, NM(106), SITE(100056)); f2608(K_67408, TX(1978), Value(t148315), Value(t148316), Value(7.0), t148317, get(T4_67410, NM(240), SITE(100057)), undefined, undefined); });
(void)({ const Value t148318[] = {K_67408, ({ const Value t148319[] = {K_67408, get(i_67409, NM(106), SITE(100058)), Value(1.4)}; call(G.day10_2144, undefined, t148319, uint32_t(3)); }), Value(function(w10968, "", 0, {K_67408, i_67409}, 2))}; call(G.show_2146, undefined, t148318, uint32_t(3)); });
return undefined;
}
// lines 72823
Value w11147(const Call& c) { (void)c;   const Value c2_68174 = c.fn->held_()[0]; const Value X_68175 = c.fn->held_()[1]; const Value Y_68176 = c.fn->held_()[2]; const Value ink_68172 = c.fn->held_()[3]; const Value x_68169 = c.fn->held_()[4]; const Value m3_68171 = c.fn->held_()[5]; const Value dir_68173 = c.fn->held_()[6]; const Value y_68170 = c.fn->held_()[7];  Value l_68183 = c[0]; Value col_68184 = c[1]; Value w_68185 = c[2]; 
(void)({ const Value t150750 = c2_68174; invoke(t150750, NM(159), SITE(101655), nullptr, uint32_t(0)); });
for (Walk t150751(l_68183); t150751.next();) { Value q2_68187 = t150751.now();
{ double i_68188 = 0.0;
for (; ({ double t150753 = i_68188; less(Value(t150753), lengthOf(q2_68187, SITE(101656)), 0); }); (i_68188 = (i_68188 + 1.0))) {
(void)({ const Value t150754 = c2_68174; const Value t150755 = element(t150754, (truthy(i_68188) ? TX(102) : TX(103))); ({ const Value t150756[] = {f11144(element(element(q2_68187, i_68188), 0.0), x_68169, m3_68171, dir_68173), Value(f11145(element(element(q2_68187, i_68188), 1.0), y_68170, m3_68171))}; call(t150755, t150754, t150756, uint32_t(2)); }); });
} }
}
(void)({ const Value t150758 = ({ const Value t150757 = col_68184; truthy(t150757) ? t150757 : ink_68172; }); set(c2_68174, NM(158), t150758, SITE(101657)); t150758; });
Value o_68186 = get(c2_68174, NM(162), SITE(101658));
(void)({ const Value t150760 = ({ const Value t150759 = w_68185; truthy(t150759) ? t150759 : o_68186; }); set(c2_68174, NM(162), t150760, SITE(101659)); t150760; });
(void)({ const Value t150761 = c2_68174; invoke(t150761, NM(163), SITE(101660), nullptr, uint32_t(0)); });
(void)({ const Value t150762 = o_68186; set(c2_68174, NM(162), t150762, SITE(101661)); t150762; });
return undefined;
}
// palm3 72960
Value w11167(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68307 = c[0]; 
double bend3_68308 = ((num(({ const Value t150935[] = {s2_68307, Value(1.0)}; call(G.hash_226, undefined, t150935, uint32_t(2)); })) - 0.5) * 0.5); Value m3_68309 = Value(array()); double n3_68311 = 7.0; Value bark2_68312 = Value(array());
{ double i_68316 = 0.0;
for (; (i_68316 <= n3_68311); (i_68316 = (i_68316 + 1.0))) {
(void)({ const Value t150937 = bark2_68312; ({ const Value t150938[] = {listed({Value(({ double t150939 = f11168((i_68316 / n3_68311), bend3_68308); (t150939 - (truthy(i_68316) ? 0.011 : 0.02)); })), Value(((i_68316 / n3_68311) * 0.8))})}; invoke(t150937, NM(2), SITE(101759), t150938, uint32_t(1)); }); });
} }
{ double i_68317 = n3_68311;
for (; (i_68317 >= 0.0); (i_68317 = (i_68317 - 1.0))) {
(void)({ const Value t150941 = bark2_68312; ({ const Value t150942[] = {listed({Value(({ double t150943 = f11168((i_68317 / n3_68311), bend3_68308); (t150943 + (truthy(i_68317) ? 0.011 : 0.02)); })), Value(((i_68317 / n3_68311) * 0.8))})}; invoke(t150941, NM(2), SITE(101760), t150942, uint32_t(1)); }); });
} }
(void)({ const Value t150944 = m3_68309; ({ const Value t150945[] = {bark2_68312}; invoke(t150944, NM(2), SITE(101761), t150945, uint32_t(1)); }); });
double k_68313 = (9.0 + double(i32((num(({ const Value t150946[] = {s2_68307, Value(2.0)}; call(G.hash_226, undefined, t150946, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_68318 = 0.0;
for (; (i_68318 < k_68313); (i_68318 = (i_68318 + 1.0))) {
{
double u_68319 = (i_68318 / (k_68313 - 1.0)); Value a2_68320 = ({ Value t150950 = ({ const Value t150948[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_68319)}; call(G.mix3_223, undefined, t150948, uint32_t(3)); }); add(t150950, Value((0.14 * (num(({ const Value t150949[] = {s2_68307, Value(i_68318), Value(3.0)}; call(G.hash_226, undefined, t150949, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t150951 = m3_68309; ({ const Value t150952[] = {({ const Value t150953[] = {Value(f11168(1.0, bend3_68308)), Value(0.8), a2_68320, Value((0.27 + (0.06 * num(({ const Value t150954[] = {s2_68307, Value(i_68318), Value(4.0)}; call(G.hash_226, undefined, t150954, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_68320)))))), Value(0.035)}; call(G.frond_2256, undefined, t150953, uint32_t(6)); })}; invoke(t150951, NM(2), SITE(101762), t150952, uint32_t(1)); }); });
}
} }
{ double e_68321 = 0.0;
for (; (e_68321 < 3.0); (e_68321 = (e_68321 + 1.0))) {
(void)({ const Value t150956 = m3_68309; ({ const Value t150957[] = {({ const Value t150958[] = {add(s2_68307, Value(e_68321)), Value(({ double t150959 = f11168(1.0, bend3_68308); (t150959 + ((e_68321 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_2255, undefined, t150958, uint32_t(6)); })}; invoke(t150956, NM(2), SITE(101763), t150957, uint32_t(1)); }); });
} }
Value g_68314 = ({ const Value t150960[] = {m3_68309}; call(G.many3_2251, undefined, t150960, uint32_t(1)); });
(void)({ const Value t150961 = bark2_68312; set(g_68314, NM(209), t150961, SITE(101764)); t150961; });
(void)({ const double t150962 = 14.0; set(g_68314, NM(1420), Value(t150962), SITE(101765)); t150962; });
(void)({ const Value t150963 = listed({listed({Value(((bend3_68308 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f11168(1.0, bend3_68308) - 0.02)), Value(0.72)}), listed({Value((f11168(1.0, bend3_68308) - 0.24)), Value(0.68)}), listed({Value((f11168(1.0, bend3_68308) - 0.2)), Value(0.86)}), listed({Value(f11168(1.0, bend3_68308)), Value(1.0)}), listed({Value((f11168(1.0, bend3_68308) + 0.2)), Value(0.88)}), listed({Value((f11168(1.0, bend3_68308) + 0.25)), Value(0.7)}), listed({Value((f11168(1.0, bend3_68308) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_68314, NM(337), t150963, SITE(101766)); t150963; });
return g_68314;
}
// function 74504
Value w11251(const Call& c) { (void)c;   const Value h4_68989 = c.fn->held_()[0];  Value e_68992 = c[0]; 
return ({ const Value t152944[] = {({ const Value t152945 = h4_68989; ({ const Value t152946[] = {e_68992, add(e_68992, Value(2.0))}; invoke(t152945, NM(211), SITE(102994), t152946, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(102993)), undefined, t152944, uint32_t(2)); });
}
// sulphur 76850
Value w11400(const Call& c) { Globals& G = *now_; (void)c;     Value K_70149 = c[0]; Value q2_70150 = c[1]; Value T4_70151 = c[2]; 
double n3_70152 = (2.0 + double(i32((num(({ const Value t156285 = T4_70151; ({ const Value t156286[] = {Value(1.0)}; invoke(t156285, NM(126), SITE(105125), t156286, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); double dir_70153 = (less(({ const Value t156287 = T4_70151; ({ const Value t156288[] = {Value(2.0)}; invoke(t156287, NM(126), SITE(105126), t156288, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70154 = (Jmod((Jmod(({ double t156291 = (num(get(K_70149, NM(123), SITE(105127))) * 0.9); (t156291 + (num(({ const Value t156289 = T4_70151; ({ const Value t156290[] = {Value(3.0)}; invoke(t156289, NM(126), SITE(105128), t156290, uint32_t(1)); }); })) * 60.0)); }), 64.0) + 64.0), 64.0) - 32.0);
{ double j_70155 = 0.0;
for (; (j_70155 < n3_70152); (j_70155 = (j_70155 + 1.0))) {
{
Value X_70156 = ({ Value t156293 = get(q2_70150, NM(77), SITE(105129)); add(t156293, Value((dir_70153 * (u_70154 - (j_70155 * 3.6))))); }); Value a2_70157 = get(get(K_70149, NM(128), SITE(105130)), NM(45), SITE(105131));
(void)({ Value t156296 = get(K_70149, NM(128), SITE(105132)); ({ const double t156295 = (num(a2_70157) * num(({ const Value t156294[] = {Value(std::fabs(u_70154)), Value(32.0), Value(27.0)}; call(G.ease_225, undefined, t156294, uint32_t(3)); }))); set(t156296, NM(45), Value(t156295), SITE(105133)); t156295; }); });
(void)({ const Value t156297 = K_70149; ({ const Value t156298[] = {X_70156, get(q2_70150, NM(108), SITE(105134)), ({ Obj* t156299 = object(3); copyInto(t156299, ({ const Value t156300 = K_70149; ({ const Value t156301[] = {({ Value t156302 = get(q2_70150, NM(110), SITE(105135)); add(t156302, Value(j_70155)); })}; invoke(t156300, NM(353), SITE(105136), t156301, uint32_t(1)); }); })); t156299->put(NM(111), Value(((u_70154 * 4.0) + j_70155))); t156299->put(NM(114), Value(dir_70153)); Value{t156299}; })}; invoke(t156297, NM(125), SITE(105137), t156298, uint32_t(3)); }); });
const Value t156304 = listOf(({ const Value t156303[] = {K_70149, X_70156, get(q2_70150, NM(108), SITE(105138))}; call(G.foot4_2283, undefined, t156303, uint32_t(3)); })); Value x_70158 = element(t156304, 0.0); Value y_70159 = element(t156304, 1.0); Value m3_70160 = element(t156304, 2.0); Value P14_70161 = ({ const Value t156305[] = {K_70149, x_70158, y_70159, m3_70160, get(T4_70151, NM(239), SITE(105139)), Value(dir_70153)}; call(G.pen5_2241, undefined, t156305, uint32_t(6)); }); double b_70162 = (0.05 * std::sin(((u_70154 * 8.0) + j_70155)));
if (less(m3_70160, Value(3.0), 1)) {
{
(void)({ const Value t156306 = P14_70161; ({ const Value t156307[] = {listed({listed({Value((-1.0)), Value((1.3 + b_70162))}), listed({Value(0.0), Value(1.56), Value(1.0), Value((1.3 + b_70162))})}), null, ({ const Value t156308 = T4_70151; ({ const Value t156309[] = {listed({Value(170.0), Value(136.0), Value(90.0)})}; invoke(t156308, NM(161), SITE(105140), t156309, uint32_t(1)); }); })}; invoke(t156306, NM(481), SITE(105141), t156307, uint32_t(3)); }); });
for (Walk t156310(listed({Value((-1.0)), Value(1.0)})); t156310.next();) { Value d_70163 = t156310.now();
{
(void)({ const Value t156311 = P14_70161; ({ const Value t156312[] = {listed({listed({listed({d_70163, Value((1.3 + b_70162))}), listed({Value((num(d_70163) - 0.24)), Value((0.6 + b_70162))})}), listed({listed({d_70163, Value((1.3 + b_70162))}), listed({add(d_70163, Value(0.24)), Value((0.6 + b_70162))})})}), get(T4_70151, NM(239), SITE(105142)), Value(0.7)}; invoke(t156311, NM(246), SITE(105143), t156312, uint32_t(3)); }); });
(void)({ const Value t156313 = P14_70161; ({ const Value t156314[] = {listed({listed({Value((num(d_70163) - 0.3)), Value((0.62 + b_70162))}), listed({Value((num(d_70163) - 0.22)), Value((0.24 + b_70162))}), listed({add(d_70163, Value(0.22)), Value((0.24 + b_70162))}), listed({add(d_70163, Value(0.3)), Value((0.62 + b_70162))})}), ({ const Value t156315 = T4_70151; ({ const Value t156316[] = {listed({Value(150.0), Value(118.0), Value(80.0)})}; invoke(t156315, NM(161), SITE(105144), t156316, uint32_t(1)); }); })}; invoke(t156313, NM(245), SITE(105145), t156314, uint32_t(2)); }); });
(void)({ const Value t156317 = P14_70161; ({ const Value t156318[] = {({ const Value t156319[] = {add(get(q2_70150, NM(110), SITE(105146)), d_70163), d_70163, Value((0.74 + b_70162)), Value(0.3), Value(0.22), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t156319, uint32_t(7)); }), ({ const Value t156320 = T4_70151; ({ const Value t156321[] = {listed({Value(232.0), Value(214.0), Value(84.0)})}; invoke(t156320, NM(161), SITE(105147), t156321, uint32_t(1)); }); })}; invoke(t156317, NM(245), SITE(105148), t156318, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t156322 = a2_70157; set(get(K_70149, NM(128), SITE(105149)), NM(45), t156322, SITE(105150)); t156322; });
}
} }
return undefined;
}
// lakes 77231
Value w11436(const Call& c) { (void)c;     Value sd_70418 = c[0]; Value X_70419 = c[1]; 
double G16_70420 = 8600.0; double i_70421 = std::floor((num(X_70419) / G16_70420));
return ({ const Value t156970 = ({ const Value t156968 = listed({Value((i_70421 - 1.0)), Value(i_70421), Value((i_70421 + 1.0))}); ({ const Value t156969[] = {Value(function(w11437, "", 1, {sd_70418}, 2))}; invoke(t156968, NM(52), SITE(105575), t156969, uint32_t(1)); }); }); ({ const Value t156971[] = {Value(function(w11438, "", 1, {sd_70418, Value(G16_70420)}, 2))}; invoke(t156970, NM(16), SITE(105576), t156971, uint32_t(1)); }); });
}
// X 77686
Value f11448(double a2_70496, Value K_70486, Value i_70487, Value d_70490) { 
return ({ const Value t157078 = K_70486; ({ const Value t157079[] = {({ Value t157080 = get(i_70487, NM(77), SITE(105604)); add(t157080, Value((num(d_70490) * a2_70496))); }), get(i_70487, NM(108), SITE(105605))}; invoke(t157078, NM(296), SITE(105606), t157079, uint32_t(2)); }); });
}
// squarefire 78064
Value w11485(const Call& c) { Globals& G = *now_; (void)c;     Value K_70770 = c[0]; Value i_70771 = c[1]; Value T4_70772 = c[2]; 
Value P14_70773 = ({ const Value t157956[] = {K_70770, i_70771, T4_70772}; call(G.PT2_2351, undefined, t157956, uint32_t(3)); }); const Value t157957 = K_70770; needObject(t157957); Value L3_70774 = get(t157957, NM(171), SITE(106097)); Value c2_70775 = get(t157957, NM(128), SITE(106098)); Value time_70776 = get(t157957, NM(123), SITE(106099)); double t_70777 = Jmod((Jmod(num(get(get(K_70770, NM(121), SITE(106100)), NM(122), SITE(106101))), 24.0) + 24.0), 24.0); Value eve6_70778 = ({ Value t157960 = ({ const Value t157958[] = {Value(t_70777), Value(16.5), Value(18.5)}; call(G.ease_225, undefined, t157958, uint32_t(3)); }); add(t157960, Value(((t_70777 < 6.0) ? (1.0 - num(({ const Value t157959[] = {Value(t_70777), Value(0.6), Value(2.0)}; call(G.ease_225, undefined, t157959, uint32_t(3)); }))) : 0.0))); });
{ double y_70779 = 1.0;
for (; (y_70779 >= 0.0); (y_70779 = (y_70779 - 1.0))) {
{ double e_70780 = 0.0;
for (; (e_70780 < 7.0); (e_70780 = (e_70780 + 1.0))) {
{
double a2_70781 = ({ double t157963 = ((-23.0) + (e_70780 * 6.6)); (t157963 + (y_70779 * 3.0)); }); double b_70782 = (y_70779 * 1.5);
(void)({ const Value t157964 = P14_70773; ({ const Value t157965[] = {listed({listed({listed({Value(a2_70781), Value(b_70782)}), listed({Value(a2_70781), Value((b_70782 + 2.4))})}), listed({listed({Value((a2_70781 + 5.0)), Value(b_70782)}), listed({Value((a2_70781 + 5.0)), Value((b_70782 + 2.4))})})}), ({ const Value t157966 = T4_70772; ({ const Value t157967[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t157966, NM(240), SITE(106102), t157967, uint32_t(1)); }); }), Value(1.0)}; invoke(t157964, NM(246), SITE(106103), t157965, uint32_t(3)); }); });
(void)({ const Value t157968 = P14_70773; ({ const Value t157969[] = {listed({listed({Value((a2_70781 - 0.3)), Value((b_70782 + 2.3))}), listed({Value(a2_70781), Value((b_70782 + 3.0))}), listed({Value((a2_70781 + 5.0)), Value((b_70782 + 3.0))}), listed({Value((a2_70781 + 5.3)), Value((b_70782 + 2.3))})}), ({ const Value t157970 = T4_70772; ({ const Value t157971[] = {({ Value t157973 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t157973, Jmod(({ double t157972 = e_70780; (t157972 + y_70779); }), 3.0)); })}; invoke(t157970, NM(240), SITE(106104), t157971, uint32_t(1)); }); })}; invoke(t157968, NM(245), SITE(106105), t157969, uint32_t(2)); }); });
(void)({ const Value t157974 = P14_70773; ({ const Value t157975[] = {Value((a2_70781 + 0.3)), Value(b_70782), Value(4.4), Value(0.9), ({ const Value t157976 = T4_70772; ({ const Value t157977[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t157976, NM(240), SITE(106106), t157977, uint32_t(1)); }); })}; invoke(t157974, NM(82), SITE(106107), t157975, uint32_t(5)); }); });
{ double k_70783 = 0.0;
for (; (k_70783 < 7.0); (k_70783 = (k_70783 + 1.0))) {
(void)({ const Value t157979 = P14_70773; ({ const Value t157980[] = {Value(((a2_70781 + 0.6) + (k_70783 * 0.62))), Value((b_70782 + 1.08)), Value(0.2), ({ const Value t157981 = T4_70772; ({ const Value t157982[] = {({ Value t157984 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t157984, Jmod(({ double t157983 = e_70780; (t157983 + double(i32(k_70783) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t157981, NM(240), SITE(106108), t157982, uint32_t(1)); }); }), Value(false)}; invoke(t157979, NM(231), SITE(106109), t157980, uint32_t(5)); }); });
} }
if (less(get(L3_70774, NM(203), SITE(106110)), Value(0.01), 1)) {
{
(void)({ const Value t157988 = ({ const Value t157985 = K_70770; ({ const Value t157986[] = {G.WARM14_2346, Value(({ double t157987 = (0.3 * num(eve6_70778)); (t157987 * num(get(L3_70774, NM(203), SITE(106111)))); }))}; invoke(t157985, NM(233), SITE(106112), t157986, uint32_t(2)); }); }); set(c2_70775, NM(25), t157988, SITE(106113)); t157988; });
(void)({ const Value t157989 = c2_70775; ({ const Value t157990[] = {({ const Value t157991 = P14_70773; ({ const Value t157992[] = {Value(a2_70781)}; invoke(t157991, NM(83), SITE(106114), t157992, uint32_t(1)); }); }), ({ const Value t157993 = P14_70773; ({ const Value t157994[] = {Value((b_70782 + 2.3))}; invoke(t157993, NM(241), SITE(106115), t157994, uint32_t(1)); }); }), Value((5.0 * num(get(T4_70772, NM(235), SITE(106116))))), Value((2.3 * num(get(T4_70772, NM(235), SITE(106117)))))}; invoke(t157989, NM(44), SITE(106118), t157990, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_70778, Value(0.05), 1)) {
{ double j_70784 = 0.0;
for (; (j_70784 < 4.0); (j_70784 = (j_70784 + 1.0))) {
{ double e_70785 = 0.0;
for (; (e_70785 < 6.0); (e_70785 = (e_70785 + 1.0))) {
{
Value u_70786 = ({ double t157997 = e_70785; f58(time_70776, 0.13, t157997, Value(6.0), Value((j_70784 * 0.1))); });
(void)({ Value t158007 = ({ const Value t157998 = P14_70773; ({ const Value t157999[] = {Value(({ double t158000 = ((-18.0) + (j_70784 * 12.0)); (t158000 + (3.0 * num(u_70786))); }))}; invoke(t157998, NM(83), SITE(106119), t157999, uint32_t(1)); }); }); Value t158008 = ({ const Value t158001 = P14_70773; ({ const Value t158002[] = {Value((2.6 + (9.0 * num(u_70786))))}; invoke(t158001, NM(241), SITE(106120), t158002, uint32_t(1)); }); }); double t158009 = ({ double t158003 = (0.6 + (2.8 * num(u_70786))); (t158003 * num(get(T4_70772, NM(235), SITE(106121)))); }); Value t158010 = ({ const Value t158004 = K_70770; ({ const Value t158005[] = {get(L3_70774, NM(274), SITE(106122)), G.WARM14_2346, Value((0.4 * num(get(L3_70774, NM(203), SITE(106123)))))}; invoke(t158004, NM(234), SITE(106124), t158005, uint32_t(3)); }); }); double t158011 = ({ double t158006 = (0.4 * num(eve6_70778)); (t158006 * (1.0 - num(u_70786))); }); f66(c2_70775, t158007, t158008, t158009, t158010, Value(t158011), Value(e_70785)); });
}
} }
} }
}
{ double e_70787 = 0.0;
for (; (e_70787 < 11.0); (e_70787 = (e_70787 + 1.0))) {
(void)({ double t158019 = ({ double t158015 = ({ double t158013 = (num(get(i_70771, NM(77), SITE(106125))) - 24.0); (t158013 + (e_70787 * 4.8)); }); (t158015 + (1.8 * std::sin(({ double t158014 = (num(time_70776) * 0.14); (t158014 + (e_70787 * 2.0)); })))); }); double t158020 = (num(get(i_70771, NM(108), SITE(106126))) - 2.0); Value t158021 = ({ Value t158016 = get(i_70771, NM(106), SITE(106127)); add(t158016, Value(e_70787)); }); double t158022 = ((std::cos(({ double t158017 = (num(time_70776) * 0.14); (t158017 + (e_70787 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f2883(K_70770, Value(t158019), Value(t158020), t158021, Value(t158022), (truthy(Jmod(e_70787, 3.0)) ? Value(({ double t158018 = (num(time_70776) * 2.4); (t158018 + e_70787); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L3_70774, NM(203), SITE(106128)), Value(0.01), 1)) {
{
(void)({ const Value t158023[] = {K_70770, P14_70773, ({ const Value t158024 = global(NM(154), SITE(106129)); ({ const Value t158025[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11486, "", 2, {}, 2))}; invoke(t158024, NM(100), SITE(106130), t158025, uint32_t(2)); }); }), G.WARM14_2346, eve6_70778, Value(2.4)}; call(G.lampRow_2292, undefined, t158023, uint32_t(6)); });
(void)({ const Value t158026[] = {K_70770, ({ const Value t158027 = P14_70773; ({ const Value t158028[] = {Value(0.0)}; invoke(t158027, NM(83), SITE(106131), t158028, uint32_t(1)); }); }), ({ const Value t158029 = P14_70773; ({ const Value t158030[] = {Value(4.0)}; invoke(t158029, NM(241), SITE(106132), t158030, uint32_t(1)); }); }), Value((27.0 * num(get(T4_70772, NM(235), SITE(106133))))), G.WARM14_2346, Value(({ double t158031 = (0.3 * num(eve6_70778)); (t158031 * num(get(L3_70774, NM(203), SITE(106134)))); }))}; call(G.glow2_2242, undefined, t158026, uint32_t(6)); });
}
}
return undefined;
}
// green2 78646
Value w11546(const Call& c) { Globals& G = *now_; (void)c;     Value d_71195 = c[0]; 
return (less(d_71195, Value(105.0), 0) ? Value(1.0) : (less(d_71195, Value(170.0), 0) ? Value((1.0 - num(({ const Value t159255[] = {d_71195, Value(105.0), Value(170.0)}; call(G.ease_225, undefined, t159255, uint32_t(3)); })))) : ({ const Value t159256[] = {d_71195, Value(322.0), Value(362.0)}; call(G.ease_225, undefined, t159256, uint32_t(3)); })));
}
// species 79167
Value w11589(const Call& c) { (void)c;     Value r_71331 = c[0]; 
return (less(r_71331, Value(0.4), 0) ? listed({TX(2037), Value(4.0), Value(7.0)}) : (less(r_71331, Value(0.64), 0) ? listed({TX(1979), Value(5.0), Value(9.0)}) : (less(r_71331, Value(0.84), 0) ? listed({TX(8103), Value(7.0), Value(12.0)}) : listed({TX(1810), Value(0.8), Value(1.8)}))));
}
// fruit 80012
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71394 = c[0]; 
const Value t159507 = S37_71394; needObject(t159507); Value P14_71395 = get(t159507, NM(633), SITE(107031)); Value mat5_71396 = get(t159507, NM(240), SITE(107032)); Value r_71397 = get(t159507, NM(126), SITE(107033));
if (less(({ const Value t159508[] = {Value(1.0)}; call(r_71397, undefined, t159508, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t159509[] = {S37_71394, Value(0.0), ({ const Value t159510 = S37_71394; ({ const Value t159511[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t159510, NM(919), SITE(107034), t159511, uint32_t(2)); }); }), made(SHAPE(1763), {(less(({ const Value t159512[] = {Value(3.0)}; call(r_71397, undefined, t159512, uint32_t(1)); }), Value(0.5), 0) ? G.WHITE11_2201 : ({ 0.0; undefined; }))})}; call(G.sunshade_6264, undefined, t159509, uint32_t(4)); });
} else {
(void)({ const Value t159513[] = {S37_71394, Value(0.0), Value(3.8), Value(2.1), ({ const Value t159514 = S37_71394; ({ const Value t159515[] = {listed({listed({Value(62.0), Value(118.0), Value(170.0)}), listed({Value(206.0), Value(90.0), Value(60.0)}), listed({Value(232.0), Value(224.0), Value(204.0)})}), Value(2.0)}; invoke(t159514, NM(919), SITE(107035), t159515, uint32_t(2)); }); })}; call(G.tarp_6263, undefined, t159513, uint32_t(5)); });
}
(void)({ const Value t159516[] = {S37_71394, Value(0.0), Value(3.4), Value(0.5)}; call(G.board5_2209, undefined, t159516, uint32_t(4)); });
(void)({ const Value t159517 = S37_71394; ({ const Value t159518[] = {Value(function(w11626, "", 0, {S37_71394, r_71397}, 2))}; invoke(t159517, NM(1034), SITE(107036), t159518, uint32_t(1)); }); });
(void)({ const Value t159519[] = {S37_71394, Value(0.4)}; call(G.seller2_2418, undefined, t159519, uint32_t(2)); });
(void)({ const Value t159520[] = {S37_71394, listed({Value((-2.2)), Value(1.8)})}; call(G.buyers2_2419, undefined, t159520, uint32_t(2)); });
(void)({ const Value t159521 = S37_71394; ({ const Value t159522[] = {Value(0.0), Value(1.95)}; invoke(t159521, NM(1548), SITE(107037), t159522, uint32_t(2)); }); });
return undefined;
}
// lorry 80170
Value w11648(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71463 = c[0]; 
const Value t159776 = S37_71463; needObject(t159776); Value K_71464 = get(t159776, NM(988), SITE(107179)); Value P14_71465 = get(t159776, NM(633), SITE(107180));
(void)({ const Value t159777 = K_71464; ({ const Value t159778[] = {made(SHAPE(434), {TX(1284), get(S37_71463, NM(83), SITE(107181)), Value((less(({ const Value t159779 = S37_71463; ({ const Value t159780[] = {Value(4.0)}; invoke(t159779, NM(126), SITE(107182), t159780, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t159781 = listed({TX(8040), TX(8133), TX(8051)}); element(t159781, Jmod(num(get(S37_71463, NM(110), SITE(107183))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_71463, NM(108), SITE(107184)), get(get(K_71464, NM(119), SITE(107185)), NM(40), SITE(107186))}; invoke(t159777, NM(1476), SITE(107187), t159778, uint32_t(3)); }); });
double d_71466 = (less(({ const Value t159782 = S37_71463; ({ const Value t159783[] = {Value(4.0)}; invoke(t159782, NM(126), SITE(107188), t159783, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t159784 = S37_71463; ({ const Value t159785[] = {Value(function(w11649, "", 0, {S37_71463, Value(d_71466)}, 2))}; invoke(t159784, NM(1034), SITE(107189), t159785, uint32_t(1)); }); });
(void)({ const Value t159786[] = {S37_71463, listed({Value((d_71466 * 1.6))})}; call(G.buyers2_2419, undefined, t159786, uint32_t(2)); });
(void)({ P14_71465; undefined; });
return undefined;
}
// share3 81539
Value w11771(const Call& c) { (void)c;     Value K_71898 = c[0]; Value X_71899 = c[1]; Value k_71900 = c[2]; 
return ({ const Value t160578 = get(K_71898, NM(119), SITE(107602)); ({ const Value t160579[] = {X_71899, Value(function(w11772, "", 1, {k_71900}, 2))}; invoke(t160578, NM(302), SITE(107603), t160579, uint32_t(2)); }); });
}
// jogger 82976
Value w11867(const Call& c) { Globals& G = *now_; (void)c;     Value K_72715 = c[0]; Value q2_72716 = c[1]; Value T4_72717 = c[2]; 
const Value t163169 = listOf(({ const Value t163165[] = {({ Value t163168 = get(K_72715, NM(123), SITE(109151)); add(t163168, Value((num(({ const Value t163166 = T4_72717; ({ const Value t163167[] = {Value(2.0)}; invoke(t163166, NM(126), SITE(109152), t163167, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2512, undefined, t163165, uint32_t(3)); })); Value at14_72718 = element(t163169, 0.0); Value dir_72719 = element(t163169, 1.0);
(void)({ const Value t163170[] = {K_72715, add(get(q2_72716, NM(77), SITE(109153)), at14_72718), get(q2_72716, NM(108), SITE(109154)), get(q2_72716, NM(110), SITE(109155)), made(SHAPE(1815), {Value(0.0), Value(1.0), ({ Value t163171 = listed({TX(8294), TX(8295), TX(8296)}); element(t163171, Jmod(double(u32(num(get(q2_72716, NM(110), SITE(109156)))) >> (u32(0.0) & 31)), 3.0)); }), TX(8291), TX(2097), dir_72719, Value((num(get(K_72715, NM(123), SITE(109157))) * 9.5)), Value(1.0)})}; call(G.swim_2486, undefined, t163170, uint32_t(5)); });
return undefined;
}
// cranes 83247
Value w11904(const Call& c) { (void)c;     Value K_72934 = c[0]; Value q2_72935 = c[1]; Value T4_72936 = c[2]; 
double n3_72937 = (2.0 + double(i32((num(({ const Value t163826 = T4_72936; ({ const Value t163827[] = {Value(1.0)}; invoke(t163826, NM(126), SITE(109609), t163827, uint32_t(1)); }); })) * 2.0)) | i32(0.0)));
{ double j_72938 = 0.0;
for (; (j_72938 < n3_72937); (j_72938 = (j_72938 + 1.0))) {
(void)({ const Value t163829 = K_72934; ({ const Value t163830[] = {TX(8328), ({ Value t163833 = ({ Value t163831 = get(q2_72935, NM(77), SITE(109610)); add(t163831, Value((j_72938 * 1.7))); }); add(t163833, Value((0.4 * std::sin(({ double t163832 = (num(get(K_72934, NM(123), SITE(109611))) * 0.25); (t163832 + j_72938); }))))); }), ({ Value t163834 = get(q2_72935, NM(108), SITE(109612)); add(t163834, Value((0.6 * j_72938))); }), made(SHAPE(1625), {Value((less(({ const Value t163835 = T4_72936; ({ const Value t163836[] = {Value(2.0)}; invoke(t163835, NM(126), SITE(109613), t163836, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(8329)})}; invoke(t163829, NM(946), SITE(109614), t163830, uint32_t(4)); }); });
} }
if (less(({ const Value t163837 = T4_72936; ({ const Value t163838[] = {Value(5.0)}; invoke(t163837, NM(126), SITE(109615), t163838, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t163839 = K_72934; ({ const Value t163840[] = {TX(563), add(get(q2_72935, NM(77), SITE(109616)), Value(0.8)), Value((num(get(q2_72935, NM(108), SITE(109617))) - 0.3)), made(SHAPE(1818), {Value(1.0), TX(1167), Value(0.5)})}; invoke(t163839, NM(946), SITE(109618), t163840, uint32_t(4)); }); });
}
return undefined;
}
// lev_ 83356
Value w11916(const Call& c) { (void)c;     Value K_73020 = c[0]; Value X_73021 = c[1]; 
return ({ Value t164104 = ({ const Value t164101 = ({ const Value t164100 = ({ Value t164093; t164093 = ({ const Value t164095 = get(({ Value t164094 = get(K_73020, NM(372), SITE(109809)); element(t164094, get(K_73020, NM(373), SITE(109810))); }), NM(421), SITE(109811)); if (t164095.none()) goto L164092; get(t164095, NM(422), SITE(109812)); }); L164092: t164093; }); truthy(t164100) ? t164100 : ({ Value t164097; t164097 = ({ const Value t164099 = get(({ Value t164098 = get(K_73020, NM(372), SITE(109813)); element(t164098, get(K_73020, NM(375), SITE(109814))); }), NM(421), SITE(109815)); if (t164099.none()) goto L164096; get(t164099, NM(422), SITE(109816)); }); L164096: t164097; }); }); truthy(t164101) ? t164101 : Value(0.0); }); add(t164104, Value(Jmax(0.0, (num(({ const Value t164102 = get(K_73020, NM(119), SITE(109817)); ({ const Value t164103[] = {X_73021}; invoke(t164102, NM(40), SITE(109818), t164103, uint32_t(1)); }); })) - 5.5)))); });
}
// B5 83607
Value w11926(const Call& c) { (void)c;     Value w_73051 = c[0]; Value d_73052 = c[1]; Value h4_73053 = c[2]; Value m3_73054 = restArgs(c, 3); 
return made(SHAPE(1785), {listed({w_73051, d_73052, h4_73053}), m3_73054});
}
// function 84403
Value w11962(const Call& c) { (void)c;     Value x_73242 = c[0]; 
return listed({x_73242, Value(3.0)});
}
// function 84463
Value w11967(const Call& c) { (void)c;     Value __73296 = c[0]; Value e_73297 = c[1]; 
return listed({Value(((-176.0) + (num(e_73297) * 44.0))), Value(20.0)});
}
// function 84552
Value w11977(const Call& c) { Globals& G = *now_; (void)c;     Value __73361 = c[0]; Value e_73362 = c[1]; 
double a2_73363 = ({ double t164963 = (num(e_73362) / 10.0); (t164963 * G.TAU43_2534); });
return listed({listed({Value(((-14.0) + (std::cos(a2_73363) * 1.3))), Value((2.0 + (std::sin(a2_73363) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_73363) * 1.65))), Value((2.0 + (std::sin(a2_73363) * 1.65)))})});
}
// boardwalk 85495
Value w12068(const Call& c) { Globals& G = *now_; (void)c;     Value K_74009 = c[0]; Value i_74010 = c[1]; Value T4_74011 = c[2]; 
Value P14_74012 = ({ const Value t167168[] = {K_74009, T4_74011}; call(G.P04_2543, undefined, t167168, uint32_t(2)); }); const Value t167169 = T4_74011; needObject(t167169); Value mat5_74013 = get(t167169, NM(240), SITE(111449)); Value r_74014 = get(t167169, NM(126), SITE(111450)); Value w_74015 = ({ const Value t167170[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; call(mat5_74013, undefined, t167170, uint32_t(1)); });
(void)({ const double t167171 = 0.9; set(get(K_74009, NM(128), SITE(111451)), NM(162), Value(t167171), SITE(111452)); t167171; });
for (Walk t167172(listed({listed({Value((-17.0)), Value(22.0), Value(0.0)}), listed({Value((-6.0)), Value(27.0), Value(1.0)}), listed({Value(9.0), Value(24.0), Value(2.0)}), listed({Value(20.0), Value(20.0), Value(3.0)})})); t167172.next();) { const Value t167173 = listOf(t167172.now()); Value x_74016 = element(t167173, 0.0); Value h4_74017 = element(t167173, 1.0); Value d_74018 = element(t167173, 2.0);
(void)({ Value t167175 = add(get(i_74010, NM(106), SITE(111453)), d_74018); f2912(K_74009, P14_74012, x_74016, h4_74017, t167175, ({ const Value t167174[] = {listed({Value(106.0), Value(118.0), Value(82.0)})}; call(mat5_74013, undefined, t167174, uint32_t(1)); }), TX(8367)); });
}
(void)({ const Value t167176 = P14_74012; ({ const Value t167177[] = {({ const Value t167178[] = {P14_74012, Value((-30.0)), Value(26.0), Value(14.0), Value((-0.4)), Value(1.0)}; call(G.rows__2583, undefined, t167178, uint32_t(6)); }), w_74015, Value(Jmax(1.3, (0.2 * num(get(P14_74012, NM(235), SITE(111454))))))}; invoke(t167176, NM(246), SITE(111455), t167177, uint32_t(3)); }); });
(void)({ const Value t167179 = P14_74012; ({ const Value t167180[] = {Value((-30.0)), Value(0.8), Value(56.0), Value(0.25), w_74015}; invoke(t167179, NM(82), SITE(111456), t167180, uint32_t(5)); }); });
if (truthy(({ const Value t167181[] = {K_74009}; call(G.day13_2548, undefined, t167181, uint32_t(1)); }))) {
{
double n3_74019 = 4.0;
{ double e_74020 = 0.0;
for (; (e_74020 < n3_74019); (e_74020 = (e_74020 + 1.0))) {
{
const Value t167186 = listOf(((e_74020 < 2.0) ? listed({Value(e_74020)}) : ({ const Value t167183[] = {({ Value t167185 = get(K_74009, NM(123), SITE(111457)); add(t167185, Value((num(({ const Value t167184[] = {Value(e_74020)}; call(r_74014, undefined, t167184, uint32_t(1)); })) * 60.0))); }), Value(0.6), Value(14.0)}; call(G.turn_2512, undefined, t167183, uint32_t(3)); }))); Value u_74021 = element(t167186, 0.0); Value a2_74022 = ({ Value t167187 = add(Value((-10.0)), u_74021); add(t167187, Value(((e_74020 > 1.0) ? 8.0 : 0.0))); });
(void)({ const Value t167188 = P14_74012; ({ const Value t167189[] = {listed({listed({listed({Value((num(a2_74022) - 0.1)), Value(1.05)}), listed({a2_74022, Value(1.8)})}), listed({listed({add(a2_74022, Value(0.12)), Value(1.05)}), listed({a2_74022, Value(1.8)})})}), ({ const Value t167190[] = {listed({Value(120.0), Value(116.0), Value(96.0)})}; call(mat5_74013, undefined, t167190, uint32_t(1)); }), Value(1.7)}; invoke(t167188, NM(246), SITE(111458), t167189, uint32_t(3)); }); });
(void)({ const Value t167191 = P14_74012; ({ const Value t167192[] = {Value((num(a2_74022) - 0.2)), Value(1.75), Value(0.4), Value(0.8), ({ const Value t167193[] = {({ Value t167195 = G.SHADE_2475; element(t167195, Jmod(num(({ double t167194 = e_74020; add(Value(t167194), get(i_74010, NM(106), SITE(111459))); })), 6.0)); })}; call(mat5_74013, undefined, t167193, uint32_t(1)); }), Value(false)}; invoke(t167191, NM(82), SITE(111460), t167192, uint32_t(6)); }); });
(void)({ const Value t167196 = P14_74012; ({ const Value t167197[] = {a2_74022, Value(2.72), Value(0.15), ({ const Value t167198[] = {({ Value t167199 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t167199, double(i32(e_74020) & i32(1.0))); })}; call(mat5_74013, undefined, t167198, uint32_t(1)); }), Value(false)}; invoke(t167196, NM(231), SITE(111461), t167197, uint32_t(5)); }); });
(void)({ const Value t167200 = P14_74012; ({ const Value t167201[] = {listed({listed({Value((num(a2_74022) - 0.28)), Value(2.8)}), listed({Value((num(a2_74022) - 0.1)), Value(2.98)}), listed({add(a2_74022, Value(0.12)), Value(2.98)}), listed({add(a2_74022, Value(0.3)), Value(2.8)})}), ({ const Value t167202[] = {listed({Value(206.0), Value(196.0), Value(160.0)})}; call(mat5_74013, undefined, t167202, uint32_t(1)); }), Value(false)}; invoke(t167200, NM(245), SITE(111462), t167201, uint32_t(3)); }); });
if ((e_74020 < 2.0)) {
(void)({ const Value t167203 = P14_74012; ({ const Value t167204[] = {listed({listed({listed({add(a2_74022, Value(0.1)), Value(2.4)}), listed({add(a2_74022, Value(0.6)), Value((2.7 + (0.4 * e_74020)))})})}), ({ const Value t167205[] = {listed({Value(150.0), Value(120.0), Value(96.0)})}; call(mat5_74013, undefined, t167205, uint32_t(1)); }), Value(1.6)}; invoke(t167203, NM(246), SITE(111463), t167204, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t167206 = P14_74012; ({ const Value t167207[] = {({ Arr* t167208 = array(3); t167208->push(listed({listed({Value((-30.0)), Value(1.9)}), listed({Value(26.0), Value(1.9)})})); t167208->push(listed({listed({Value((-30.0)), Value(1.45)}), listed({Value(26.0), Value(1.45)})})); spread(t167208, ({ const Value t167209[] = {P14_74012, Value((-30.0)), Value(26.0), Value(14.0), Value(1.0), Value(1.9)}; call(G.rows__2583, undefined, t167209, uint32_t(6)); })); Value{t167208}; }), w_74015, Value(1.2)}; invoke(t167206, NM(246), SITE(111464), t167207, uint32_t(3)); }); });
(void)({ const Value t167210 = P14_74012; ({ const Value t167211[] = {Value(22.0), Value(1.0), Value(2.4), Value(1.6), ({ const Value t167212[] = {listed({Value(92.0), Value(112.0), Value(84.0)})}; call(mat5_74013, undefined, t167212, uint32_t(1)); })}; invoke(t167210, NM(82), SITE(111465), t167211, uint32_t(5)); }); });
(void)({ const Value t167213 = P14_74012; ({ const Value t167214[] = {TX(8368), Value(23.2), Value(1.9), Value(0.34), ({ const Value t167215 = K_74009; ({ const Value t167216[] = {G.WHITE16_2535, Value(0.9)}; invoke(t167215, NM(233), SITE(111466), t167216, uint32_t(2)); }); })}; invoke(t167213, NM(37), SITE(111467), t167214, uint32_t(5)); }); });
return undefined;
}
// species 86706
Value w12179(const Call& c) { (void)c;     Value r_74481 = c[0]; 
return (less(r_74481, Value(0.74), 0) ? listed({TX(8367), Value(13.0), Value(26.0)}) : (less(r_74481, Value(0.88), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : listed({TX(8397), Value(1.2), Value(2.2)})));
}
// function 87155
Value w12210(const Call& c) { (void)c;   const Value x_74531 = c.fn->held_()[0]; const Value d_74533 = c.fn->held_()[1];  Value __74534 = c[0]; Value i_74535 = c[1]; 
return add(x_74531, Value((num(i_74535) * num(d_74533))));
}
// column 87868
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74868 = c[0]; Value w_74869 = c[1]; Value h4_74870 = c[2]; Value sd_74871 = c[3]; 
Value l_74873 = Value(array()); double n3_74874 = 26.0;
{ double i_74877 = 0.0;
for (; (i_74877 <= n3_74874); (i_74877 = (i_74877 + 1.0))) {
(void)({ const Value t168917 = l_74873; ({ const Value t168918[] = {listed({Value((-f12287((i_74877 / n3_74874), w_74869))), Value(((num(h4_74870) * i_74877) / n3_74874))})}; invoke(t168917, NM(2), SITE(112519), t168918, uint32_t(1)); }); });
} }
{ double i_74878 = n3_74874;
for (; (i_74878 >= 0.0); (i_74878 = (i_74878 - 1.0))) {
(void)({ const Value t168920 = l_74873; ({ const Value t168921[] = {listed({Value(f12287((i_74878 / n3_74874), w_74869)), Value(((num(h4_74870) * i_74878) / n3_74874))})}; invoke(t168920, NM(2), SITE(112520), t168921, uint32_t(1)); }); });
} }
(void)({ const Value t168922 = B12_74868; ({ const Value t168923[] = {l_74873, ({ Value t168924 = G.STONE3_2690; element(t168924, Jmod(num(sd_74871), 5.0)); })}; invoke(t168922, NM(245), SITE(112521), t168923, uint32_t(2)); }); });
Value c2_74875 = get(B12_74868, NM(128), SITE(112522));
(void)({ const Value t168925 = c2_74875; invoke(t168925, NM(31), SITE(112523), nullptr, uint32_t(0)); });
(void)({ const Value t168926 = B12_74868; ({ const Value t168927[] = {l_74873}; invoke(t168926, NM(244), SITE(112524), t168927, uint32_t(1)); }); });
(void)({ const Value t168928 = c2_74875; invoke(t168928, NM(164), SITE(112525), nullptr, uint32_t(0)); });
(void)({ const Value t168929 = c2_74875; invoke(t168929, NM(290), SITE(112526), nullptr, uint32_t(0)); });
(void)({ const Value t168930 = B12_74868; ({ const Value t168931[] = {Value((-num(w_74869))), w_74869, Value(6.0), Value((num(h4_74870) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_74871, Value(0.62)}; invoke(t168930, NM(1606), SITE(112527), t168931, uint32_t(10)); }); });
{ double y_74879 = 30.0;
for (; less(Value(y_74879), h4_74870, 0); (void)(y_74879 = (y_74879 + 34.0))) {
{
(void)({ const Value t168933 = B12_74868; ({ const Value t168934[] = {Value((-num(w_74869))), Value(y_74879), Value((2.0 * num(w_74869))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t168933, NM(82), SITE(112528), t168934, uint32_t(6)); }); });
(void)({ const Value t168935 = B12_74868; ({ const Value t168936[] = {Value((-num(w_74869))), Value((y_74879 + 0.3)), Value((2.0 * num(w_74869))), Value(3.0), add(sd_74871, Value(y_74879))}; invoke(t168935, NM(71), SITE(112529), t168936, uint32_t(5)); }); });
if (truthy(get(B12_74868, NM(115), SITE(112530)))) {
(void)({ const Value t168937 = B12_74868; ({ const Value t168938[] = {Value(0.0), Value((y_74879 + 3.0)), Value((num(w_74869) * 0.8)), G.WARM18_2683, Value(0.3)}; invoke(t168937, NM(314), SITE(112531), t168938, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168939 = B12_74868; ({ const Value t168940[] = {Value(((-num(w_74869)) * 0.7)), Value(0.0), Value((num(w_74869) * 1.4)), h4_74870, Value(0.5)}; invoke(t168939, NM(15), SITE(112532), t168940, uint32_t(5)); }); });
(void)({ const Value t168941 = c2_74875; invoke(t168941, NM(38), SITE(112533), nullptr, uint32_t(0)); });
(void)({ const Value t168942 = B12_74868; ({ const Value t168943[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_74870, ({ const Value t168944 = B12_74868; ({ const Value t168945[] = {G.COOL2_2684, Value(0.5), Value(0.16)}; invoke(t168944, NM(101), SITE(112534), t168945, uint32_t(3)); }); }), Value(0.0)}; invoke(t168942, NM(82), SITE(112535), t168943, uint32_t(6)); }); });
return undefined;
}
// chess 88330
Value w12337(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75194 = c[0]; 
(void)({ const Value t169597 = B12_75194; ({ const Value t169598[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2690, 2.0)}; invoke(t169597, NM(82), SITE(112785), t169598, uint32_t(5)); }); });
(void)({ const Value t169599 = B12_75194; ({ const Value t169600[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2690, 1.0)}; invoke(t169599, NM(82), SITE(112786), t169600, uint32_t(5)); }); });
{ double i_75195 = 0.0;
for (; (i_75195 < 6.0); (i_75195 = (i_75195 + 1.0))) {
(void)({ const Value t169602 = B12_75194; ({ const Value t169603[] = {Value(((-0.38) + (i_75195 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_75195, 3.0)))), ((i_75195 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t169602, NM(82), SITE(112787), t169603, uint32_t(6)); }); });
} }
for (Walk t169604(listed({Value((-1.0)), Value(1.0)})); t169604.next();) { Value s2_75196 = t169604.now();
(void)({ const Value t169605 = B12_75194; ({ const Value t169606[] = {Value(((num(s2_75196) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2690, 1.0)}; invoke(t169605, NM(82), SITE(112788), t169606, uint32_t(5)); }); });
}
return undefined;
}
// BENCH 89329
Value w12432(const Call& c) { (void)c;     Value B12_75518 = c[0]; 
(void)({ const Value t170343 = B12_75518; ({ const Value t170344[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170343, NM(82), SITE(113287), t170344, uint32_t(5)); }); });
(void)({ const Value t170345 = B12_75518; ({ const Value t170346[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t170345, NM(82), SITE(113288), t170346, uint32_t(5)); }); });
(void)({ const Value t170347 = B12_75518; ({ const Value t170348[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t170347, NM(48), SITE(113289), t170348, uint32_t(3)); }); });
(void)({ const Value t170349 = B12_75518; ({ const Value t170350[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t170349, NM(48), SITE(113290), t170350, uint32_t(3)); }); });
return undefined;
}
// may 90540
Value w12464(const Call& c) { (void)c;   const Value h4_75600 = c.fn->held_()[0]; const Value w_75589 = c.fn->held_()[1];  Value X_75604 = c[0]; Value z_75605 = c[1]; 
return Value((f3023(h4_75600, X_75604, z_75605, get(w_75589, NM(106), SITE(113415))) - 10.0));
}
// hexa 91360
Value w12506(const Call& c) { (void)c;     Value v_75761 = c[0]; 
return (equal(Value(kindOf(v_75761)), TX(100)) ? ({ const Value t170884 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t170885[] = {Value(function(w12507, "", 1, {v_75761}, 2))}; invoke(t170884, NM(16), SITE(113594), t170885, uint32_t(1)); }); }) : v_75761);
}
// mixc 91673
Value w12519(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75807 = c[0]; Value b_75808 = c[1]; Value t_75809 = c[2]; 
return listed({({ const Value t170960[] = {element(a2_75807, 0.0), element(b_75808, 0.0), t_75809}; call(G.mix3_223, undefined, t170960, uint32_t(3)); }), ({ const Value t170961[] = {element(a2_75807, 1.0), element(b_75808, 1.0), t_75809}; call(G.mix3_223, undefined, t170961, uint32_t(3)); }), ({ const Value t170962[] = {element(a2_75807, 2.0), element(b_75808, 2.0), t_75809}; call(G.mix3_223, undefined, t170962, uint32_t(3)); })});
}
// footprints 93426
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K_76605 = c[0]; Value q2_76606 = c[1]; Value T4_76607 = c[2]; 
const Value t173211 = K_76605; needObject(t173211); Value c2_76608 = get(t173211, NM(128), SITE(114974)); Value ink_76609 = ({ const Value t173212 = K_76605; ({ const Value t173213[] = {G.BLACK19_2891, Value((0.34 + (0.2 * num(get(get(K_76605, NM(171), SITE(114975)), NM(263), SITE(114976))))))}; invoke(t173212, NM(233), SITE(114977), t173213, uint32_t(2)); }); }); Value rim4_76610 = ({ const Value t173214 = K_76605; ({ const Value t173215[] = {G.WHITE22_2890, Value((0.1 + (0.1 * num(get(get(K_76605, NM(171), SITE(114978)), NM(263), SITE(114979))))))}; invoke(t173214, NM(233), SITE(114980), t173215, uint32_t(2)); }); });
{ double e_76611 = 0.0;
for (; (e_76611 < 17.0); (e_76611 = (e_76611 + 1.0))) {
{
double X_76612 = ({ double t173218 = ({ double t173217 = (num(get(q2_76606, NM(77), SITE(114981))) - 8.0); (t173217 + (e_76611 * 1.12)); }); (t173218 + (truthy(double(i32(e_76611) & i32(1.0))) ? 0.05 : (-0.04))); }); Value z_76613 = ({ Value t173220 = ({ Value t173219 = get(q2_76606, NM(108), SITE(114982)); add(t173219, Value((truthy(double(i32(e_76611) & i32(1.0))) ? 0.15 : (-0.15)))); }); add(t173220, Value((0.12 * std::sin((e_76611 * 0.7))))); }); Value y_76614 = ({ const Value t173221 = K_76605; ({ const Value t173222[] = {({ const Value t173223 = get(K_76605, NM(119), SITE(114983)); ({ const Value t173224[] = {Value(X_76612)}; invoke(t173223, NM(40), SITE(114984), t173224, uint32_t(1)); }); }), z_76613}; invoke(t173221, NM(297), SITE(114985), t173222, uint32_t(2)); }); }); double m3_76615 = ({ Value t173225 = get(K_76605, NM(181), SITE(114986)); (num(t173225) / num(add(z_76613, get(K_76605, NM(285), SITE(114987))))); }); Value x_76616 = ({ const Value t173226 = K_76605; ({ const Value t173227[] = {Value(X_76612), z_76613}; invoke(t173226, NM(296), SITE(114988), t173227, uint32_t(2)); }); }); double L3_76617 = (0.36 * m3_76615); double h4_76618 = Jmax(1.0, ((0.15 * m3_76615) * 0.42));
(void)({ const Value t173228 = rim4_76610; set(c2_76608, NM(25), t173228, SITE(114989)); t173228; });
(void)({ const Value t173229 = c2_76608; invoke(t173229, NM(159), SITE(114990), nullptr, uint32_t(0)); });
(void)({ const Value t173230 = c2_76608; ({ const Value t173231[] = {x_76616, add(y_76614, Value((h4_76618 * 0.28))), Value((L3_76617 * 0.54)), Value((h4_76618 * 0.62)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t173230, NM(160), SITE(114991), t173231, uint32_t(7)); }); });
(void)({ const Value t173232 = c2_76608; invoke(t173232, NM(161), SITE(114992), nullptr, uint32_t(0)); });
(void)({ const Value t173233 = ink_76609; set(c2_76608, NM(25), t173233, SITE(114993)); t173233; });
(void)({ const Value t173234 = c2_76608; invoke(t173234, NM(159), SITE(114994), nullptr, uint32_t(0)); });
(void)({ const Value t173235 = c2_76608; ({ const Value t173236[] = {add(x_76616, Value((L3_76617 * 0.14))), y_76614, Value((L3_76617 * 0.36)), Value((h4_76618 * 0.5)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t173235, NM(160), SITE(114995), t173236, uint32_t(7)); }); });
(void)({ const Value t173237 = c2_76608; invoke(t173237, NM(161), SITE(114996), nullptr, uint32_t(0)); });
(void)({ const Value t173238 = c2_76608; invoke(t173238, NM(159), SITE(114997), nullptr, uint32_t(0)); });
(void)({ const Value t173239 = c2_76608; ({ const Value t173240[] = {Value((num(x_76616) - (L3_76617 * 0.32))), y_76614, Value((L3_76617 * 0.18)), Value((h4_76618 * 0.42)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t173239, NM(160), SITE(114998), t173240, uint32_t(7)); }); });
(void)({ const Value t173241 = c2_76608; invoke(t173241, NM(161), SITE(114999), nullptr, uint32_t(0)); });
if ((L3_76617 > 13.0)) {
{
(void)({ const Value t173242 = rim4_76610; set(c2_76608, NM(158), t173242, SITE(115000)); t173242; });
(void)({ const double t173243 = Jmax(0.6, (L3_76617 * 0.03)); set(c2_76608, NM(162), Value(t173243), SITE(115001)); t173243; });
(void)({ const Value t173244 = c2_76608; invoke(t173244, NM(159), SITE(115002), nullptr, uint32_t(0)); });
{ double r_76619 = (-1.0);
for (; (r_76619 < 4.0); (r_76619 = (r_76619 + 1.0))) {
{
Value u_76620 = add(x_76616, Value((L3_76617 * (0.02 + (r_76619 * 0.1)))));
(void)({ const Value t173246 = c2_76608; ({ const Value t173247[] = {u_76620, Value((num(y_76614) - (h4_76618 * 0.34)))}; invoke(t173246, NM(166), SITE(115003), t173247, uint32_t(2)); }); });
(void)({ const Value t173248 = c2_76608; ({ const Value t173249[] = {u_76620, add(y_76614, Value((h4_76618 * 0.34)))}; invoke(t173248, NM(165), SITE(115004), t173249, uint32_t(2)); }); });
}
} }
(void)({ const Value t173250 = c2_76608; invoke(t173250, NM(163), SITE(115005), nullptr, uint32_t(0)); });
}
}
}
} }
if (less(({ const Value t173251 = q2_76606; ({ const Value t173252[] = {Value(1.0)}; invoke(t173251, NM(126), SITE(115006), t173252, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t173253[] = {K_76605, add(get(q2_76606, NM(77), SITE(115007)), Value(12.0)), get(q2_76606, NM(108), SITE(115008)), made(SHAPE(1288), {Value(1.0), (less(({ const Value t173254 = q2_76606; ({ const Value t173255[] = {Value(2.0)}; invoke(t173254, NM(126), SITE(115009), t173255, uint32_t(1)); }); }), Value(0.5), 0) ? TX(959) : ({ 0.0; undefined; }))})}; call(G.who_2910, undefined, t173253, uint32_t(4)); });
}
(void)({ T4_76607; undefined; });
return undefined;
}
// rope 94145
Value w12729(const Call& c) { Globals& G = *now_; (void)c;     Value K_76970 = c[0]; Value P14_76971 = c[1]; Value a2_76972 = c[2]; Value b_76973 = c[3]; Value y_76974 = c[4]; Value sag_76975 = c[5]; Value t173926 = c[6]; if (t173926.undef()) t173926 = y_76974; Value y2_76976 = t173926; 
Value f3_76977 = ({ const Value t173927[] = {K_76970}; call(G.near6_2238, undefined, t173927, uint32_t(1)); });
(void)({ const Value t173928 = P14_76971; ({ const Value t173929[] = {listed({listed({a2_76972, y_76974}), listed({Value((num(add(a2_76972, b_76973)) / 2.0)), Value(({ double t173930 = (num(add(y_76974, y2_76976)) / 2.0); (t173930 - (num(sag_76975) * 2.0)); })), b_76973, y2_76976})}), null, ({ const Value t173931[] = {listed({Value(206.0), Value(186.0), Value(136.0)})}; call(f3_76977, undefined, t173931, uint32_t(1)); })}; invoke(t173928, NM(481), SITE(115374), t173929, uint32_t(3)); }); });
Value l_76978 = Value(array());
{ double i_76979 = 1.0;
for (; (i_76979 < 4.0); (i_76979 = (i_76979 + 1.0))) {
{
double u_76980 = (i_76979 / 4.0); Value x_76981 = ({ const Value t173933[] = {a2_76972, b_76973, Value(u_76980)}; call(G.mix3_223, undefined, t173933, uint32_t(3)); }); double t_76982 = ({ Value t173935 = ({ const Value t173934[] = {y_76974, y2_76976, Value(u_76980)}; call(G.mix3_223, undefined, t173934, uint32_t(3)); }); (num(t173935) - (((num(sag_76975) * 4.0) * u_76980) * (1.0 - u_76980))); }); double k_76983 = Jmin(0.5, ((num(b_76973) - num(a2_76972)) * 0.07));
(void)({ const Value t173936 = l_76978; ({ const Value t173937[] = {listed({listed({x_76981, Value(t_76982)}), listed({add(x_76981, Value((k_76983 * 0.4))), Value((t_76982 - (k_76983 * 0.5)))}), listed({Value((num(x_76981) - (k_76983 * 0.1))), Value((t_76982 - (k_76983 * 0.6)))}), listed({add(x_76981, Value((k_76983 * 0.4))), Value((t_76982 - (k_76983 * 1.2)))})})}; invoke(t173936, NM(2), SITE(115375), t173937, uint32_t(1)); }); });
}
} }
(void)({ const Value t173938 = P14_76971; ({ const Value t173939[] = {l_76978, ({ const Value t173940[] = {listed({Value(244.0), Value(242.0), Value(234.0)})}; call(f3_76977, undefined, t173940, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P14_76971, NM(235), SITE(115376))))))}; invoke(t173938, NM(246), SITE(115377), t173939, uint32_t(3)); }); });
return undefined;
}
// neon 95474
Value w12800(const Call& c) { Globals& G = *now_; (void)c;     Value K_77382 = c[0]; Value P14_77383 = c[1]; Value r_77384 = c[2]; Value i_77385 = c[3]; Value G16_77386 = c[4]; Value X_77387 = c[5]; 
Value u_77388 = ({ const Value t174601[] = {Value(1.0)}; call(r_77384, undefined, t174601, uint32_t(1)); }); double n3_77389 = (std::fabs(num(i_77385)) * 4.0);
if (less(u_77388, Value(0.1), 0)) {
{
(void)({ const Value t174602[] = {K_77382, P14_77383, r_77384, i_77385, G16_77386, X_77387}; call(G.cornershrineOr_3049, undefined, t174602, uint32_t(6)); });
return undefined;
}
}
if (less(u_77388, Value(0.24), 0)) {
{
(void)({ const Value t174603[] = {K_77382, P14_77383, Value(0.2), Value((num(G16_77386) - 0.4)), i_77385, X_77387, Value((5.0 + double(i32((num(({ const Value t174604[] = {Value(2.0)}; call(r_77384, undefined, t174604, uint32_t(1)); })) * 5.0)) | i32(0.0))))}; call(G.office_3045, undefined, t174603, uint32_t(7)); });
(void)f3480(K_77382, P14_77383, 2.0, 9.0, (num(G16_77386) - 4.0), 8.5, i_77385);
return undefined;
}
}

if (less(u_77388, Value(0.8), 0)) {
{
double w_77392 = (less(u_77388, Value(0.5), 0) ? 0.42 : 0.5);
(void)({ const Value t174605[] = {K_77382, X_77387, G16_77386, Value(function(w12802, "", 0, {K_77382, P14_77383, G16_77386, Value(w_77392), Value(n3_77389), X_77387}, 2)), Value(function(w12803, "", 0, {K_77382, P14_77383, G16_77386, Value(w_77392), Value(n3_77389), X_77387}, 2))}; call(G.pair_3047, undefined, t174605, uint32_t(5)); });
}
} else {
(void)({ const Value t174606[] = {K_77382, P14_77383, Value(0.0), G16_77386, Value((n3_77389 + 1.0)), X_77387, made(SHAPE(1900), {Value((7.0 + double(i32((num(({ const Value t174607[] = {Value(3.0)}; call(r_77384, undefined, t174607, uint32_t(1)); })) * 6.0)) | i32(0.0))))})}; call(G.pencil_3043, undefined, t174606, uint32_t(7)); });
}
return undefined;
}
// function 98372
Value w12981(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78543 = c.fn->held_()[0]; const Value q2_78544 = c.fn->held_()[1]; const Value T4_78545 = c.fn->held_()[2];  Value X_78546 = c[0]; Value d_78547 = c[1]; Value u_78548 = c[2]; 
(void)({ const Value t177620 = K_78543; ({ const Value t177621[] = {X_78546, get(q2_78544, NM(108), SITE(117226)), ({ Obj* t177622 = object(9); copyInto(t177622, ({ const Value t177623 = K_78543; ({ const Value t177624[] = {get(q2_78544, NM(110), SITE(117227))}; invoke(t177623, NM(353), SITE(117228), t177624, uint32_t(1)); }); })); t177622->put(NM(135), Value(0.84)); t177622->put(NM(113), TX(62)); t177622->put(NM(111), ({ const Value t177625[] = {u_78548}; call(G.step3_3116, undefined, t177625, uint32_t(1)); })); t177622->put(NM(114), d_78547); t177622->put(NM(132), TX(8631)); t177622->put(NM(143), Value(2.0)); t177622->put(NM(144), TX(8632)); t177622->put(NM(130), ({ Value t177626 = listed({TX(8633), TX(8634), TX(8635)}); element(t177626, double(i32(Jmod(num(get(q2_78544, NM(110), SITE(117229))), 3.0)) | i32(0.0))); })); Value{t177622}; })}; invoke(t177620, NM(125), SITE(117230), t177621, uint32_t(3)); }); });
Value P14_78549 = ({ const Value t177627[] = {K_78543, ({ const Value t177628 = K_78543; ({ const Value t177629[] = {X_78546, get(q2_78544, NM(108), SITE(117231))}; invoke(t177628, NM(296), SITE(117232), t177629, uint32_t(2)); }); }), ({ const Value t177630 = K_78543; ({ const Value t177631[] = {({ const Value t177632 = get(K_78543, NM(119), SITE(117233)); ({ const Value t177633[] = {X_78546}; invoke(t177632, NM(40), SITE(117234), t177633, uint32_t(1)); }); }), get(q2_78544, NM(108), SITE(117235))}; invoke(t177630, NM(297), SITE(117236), t177631, uint32_t(2)); }); }), get(T4_78545, NM(235), SITE(117237)), get(T4_78545, NM(239), SITE(117238)), d_78547}; call(G.pen6_2956, undefined, t177627, uint32_t(6)); }); Value f3_78550 = ({ const Value t177634[] = {K_78543}; call(G.near6_2238, undefined, t177634, uint32_t(1)); });
(void)({ const Value t177635 = P14_78549; ({ const Value t177636[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t177637[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_78550, undefined, t177637, uint32_t(1)); })}; invoke(t177635, NM(82), SITE(117239), t177636, uint32_t(5)); }); });
(void)({ const Value t177638 = P14_78549; ({ const Value t177639[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t177640[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_78550, undefined, t177640, uint32_t(1)); }), Value(1.0)}; invoke(t177638, NM(246), SITE(117240), t177639, uint32_t(3)); }); });
(void)({ const Value t177641 = P14_78549; ({ const Value t177642[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t177643[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78550, undefined, t177643, uint32_t(1)); }), Value(false)}; invoke(t177641, NM(231), SITE(117241), t177642, uint32_t(5)); }); });
(void)({ const Value t177644 = P14_78549; ({ const Value t177645[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t177646[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78550, undefined, t177646, uint32_t(1)); }), Value(false)}; invoke(t177644, NM(231), SITE(117242), t177645, uint32_t(5)); }); });
return undefined;
}
// oden 98750
Value w13019(const Call& c) { Globals& G = *now_; (void)c;     Value K_78830 = c[0]; Value q2_78831 = c[1]; Value T4_78832 = c[2]; 
Value P14_78833 = ({ const Value t178511[] = {K_78830, T4_78832}; call(G.at7_3111, undefined, t178511, uint32_t(2)); });
(void)({ const Value t178512 = T4_78832; ({ const Value t178513[] = {get(T4_78832, NM(7), SITE(117734)), get(T4_78832, NM(8), SITE(117735)), Value(1.8)}; invoke(t178512, NM(315), SITE(117736), t178513, uint32_t(3)); }); });
(void)({ const Value t178514[] = {K_78830, P14_78833, Value(3.0), TX(2221), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_78831, NM(110), SITE(117737))}; call(G.stand4_3118, undefined, t178514, uint32_t(7)); });
(void)({ const Value t178515[] = {K_78830, P14_78833, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_2978, undefined, t178515, uint32_t(8)); });
(void)({ const Value t178516[] = {K_78830, P14_78833, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_78831, NM(110), SITE(117738))}; call(G.steam_3014, undefined, t178516, uint32_t(8)); });
(void)({ const Value t178517 = K_78830; ({ const Value t178518[] = {Value((num(get(q2_78831, NM(77), SITE(117739))) - 0.2)), add(get(q2_78831, NM(108), SITE(117740)), Value(0.4)), ({ Obj* t178519 = object(4); copyInto(t178519, ({ const Value t178520 = K_78830; ({ const Value t178521[] = {get(q2_78831, NM(110), SITE(117741))}; invoke(t178520, NM(353), SITE(117742), t178521, uint32_t(1)); }); })); t178519->put(NM(130), TX(2097)); t178519->put(NM(143), Value(1.0)); t178519->put(NM(144), TX(2097)); Value{t178519}; })}; invoke(t178517, NM(125), SITE(117743), t178518, uint32_t(3)); }); });
{ double e_78834 = 0.0;
for (; (e_78834 < 2.0); (e_78834 = (e_78834 + 1.0))) {
(void)({ const Value t178523 = K_78830; ({ const Value t178524[] = {Value(({ double t178525 = (num(get(q2_78831, NM(77), SITE(117744))) - 1.0); (t178525 + (e_78834 * 1.3)); })), Value((num(get(q2_78831, NM(108), SITE(117745))) - 0.4)), ({ Obj* t178526 = object(4); copyInto(t178526, ({ const Value t178527 = K_78830; ({ const Value t178528[] = {({ Value t178529 = add(get(q2_78831, NM(110), SITE(117746)), Value(2.0)); add(t178529, Value(e_78834)); })}; invoke(t178527, NM(353), SITE(117747), t178528, uint32_t(1)); }); })); t178526->put(NM(113), TX(866)); t178526->put(NM(538), TX(1044)); t178526->put(NM(114), Value((truthy(e_78834) ? (-1.0) : 1.0))); Value{t178526}; })}; invoke(t178523, NM(125), SITE(117748), t178524, uint32_t(3)); }); });
} }
return undefined;
}
// hills3 99652
Value w13115(const Call& c) { Globals& G = *now_; (void)c;     Value X_79336 = c[0]; Value z_79337 = c[1]; Value base10_79338 = c[2]; Value k_79339 = c[3]; Value sd_79340 = c[4]; Value w_79341 = c[5]; 
Value n3_79342 = ({ const Value t179793[] = {sd_79340, k_79339, X_79336, Value(((num(z_79337) * 0.4) + 180.0)), Value(((num(z_79337) * 0.15) + 60.0)), Value(((num(z_79337) * 0.05) + 20.0))}; call(G.N34_3159, undefined, t179793, uint32_t(6)); }); double off3_79343 = Jmax(0.0, (num(z_79337) - 42.0)); Value r_79344 = ({ const Value t179794[] = {sd_79340, add(k_79339, Value(100.0)), X_79336, Value(((num(z_79337) * 0.24) + 190.0))}; call(G.ribs2_3161, undefined, t179794, uint32_t(4)); }); Value view10_79345 = ({ const Value t179795[] = {w_79341, X_79336}; call(G.open6_3167, undefined, t179795, uint32_t(2)); }); double side7_79346 = ({ Value t179798 = ({ const Value t179796[] = {({ const Value t179797[] = {sd_79340, Value(610.0), Value((num(X_79336) / 900.0))}; call(G.noise_227, undefined, t179797, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_225, undefined, t179796, uint32_t(3)); }); (num(t179798) * (1.0 - (0.95 * num(view10_79345)))); });
if (less(z_79337, Value(60.0), 0)) {
return add(base10_79338, Value(((off3_79343 * 0.06) * side7_79346)));
}
return ({ Value t179802 = ({ Value t179801 = add(base10_79338, Value((((side7_79346 * Jmin(off3_79343, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_79344)))))); add(t179801, Value(({ double t179800 = (less(z_79337, Value(420.0), 1) ? ({ double t179799 = (60.0 + ((Jmin(num(z_79337), 6000.0) * 0.052) * num(r_79344))); (t179799 + (less(z_79337, Value(8000.0), 1) ? (500.0 * num(r_79344)) : 0.0)); }) : 0.0); (t179800 * (1.0 - (0.9 * num(view10_79345)))); }))); }); add(t179802, Value(((Jmin(off3_79343, 300.0) * 0.04) * num(n3_79342)))); });
}
// function 99693
Value w13124(const Call& c) { Globals& G = *now_; (void)c;     Value e_79397 = c[0]; 
return ({ const Value t179862 = ({ const Value t179860[] = {e_79397}; call(G.night8_3153, undefined, t179860, uint32_t(1)); }); !truthy(t179862) ? t179862 : ({ const Value t179861[] = {e_79397}; call(G.dry4_3157, undefined, t179861, uint32_t(1)); }); });
}
// at 101466
Value w13234(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79810 = c[0]; Value X_79811 = c[1]; Value t180593 = c[2]; if (t180593.undef()) t180593 = TX(1891); Value what_79812 = t180593; 
Value u_79813 = ({ const Value t180594[] = {({ double t180596 = ({ double t180595 = (num(X_79811) - num(get(l_79810, NM(77), SITE(119046)))); (t180595 / G.GAP2_3240); }); add(Value(t180596), get(l_79810, NM(115), SITE(119047))); }), Value(0.0), Value((num(lengthOf(get(l_79810, NM(200), SITE(119048)), SITE(119049))) - 1.001))}; call(G.clamp4_222, undefined, t180594, uint32_t(3)); }); double i_79814 = std::floor(num(u_79813));
return ({ const Value t180597[] = {element(element(l_79810, what_79812), i_79814), element(element(l_79810, what_79812), (i_79814 + 1.0)), Value((num(u_79813) - i_79814))}; call(G.mix3_223, undefined, t180597, uint32_t(3)); });
}
// drums 103608
Value w13385(const Call& c) { (void)c;   const Value lime_80782 = c.fn->held_()[0]; const Value K_80778 = c.fn->held_()[1]; const Value g_80781 = c.fn->held_()[2]; const Value a2_80779 = c.fn->held_()[3]; const Value b_80780 = c.fn->held_()[4]; const Value S37_80784 = c.fn->held_()[5];  Value A3_80839 = c[0]; Value B12_80840 = c[1]; 
return f13376(A3_80839, B12_80840, 1.7, Value(function(w13386, "", 3, {lime_80782, K_80778, B12_80840, g_80781}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// function 103659
Value w13396(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value bam_80783 = c.fn->held_()[1];  Value X_80890 = c[0]; Value i_80891 = c[1]; Value h4_80892 = c[2]; 
Value c2_80893 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_80894 = add(X_80890, Value(1.9));
(void)f13379(X_80890, 0.22, 1.5, 0.04, K_80778, bam_80783);
{ double e_80895 = 0.0;
for (; (e_80895 < 4.0); (e_80895 = (e_80895 + 1.0))) {
{
Value u_80896 = add(X_80890, Value((e_80895 * 0.475))); double y_80897 = (0.12 + (0.06 * std::sin((num(u_80896) * 2.1))));
(void)({ const Value t182394 = K_80778; ({ const Value t182395[] = {listed({listed({u_80896, Value(y_80897), Value((0.2 + (0.05 * double(i32(e_80895) & i32(1.0)))))}), listed({add(u_80896, Value(0.475)), Value((y_80897 + 0.02)), Value((0.25 - (0.05 * double(i32(e_80895) & i32(1.0)))))}), listed({add(u_80896, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_80895) & i32(1.0)))))}), listed({u_80896, Value(1.2), Value((0.2 + (0.05 * double(i32(e_80895) & i32(1.0)))))})}), element(c2_80893, Jmod(({ double t182396 = (num(i_80891) * 4.0); (t182396 + e_80895); }), 4.0))}; invoke(t182394, NM(644), SITE(119952), t182395, uint32_t(2)); }); });
}
} }
(void)({ const Value t182397 = K_80778; ({ const Value t182398[] = {X_80890, E2_80894, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t182397, NM(341), SITE(119953), t182398, uint32_t(6)); }); });
return undefined;
}
// build 103813
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value K_80987 = c[0]; Value X_80988 = c[1]; Value near13_80989 = c[2]; Value s2_80990 = c[3]; 
Value n3_80991 = get(K_80987, NM(115), SITE(120059));
if (equal(n3_80991, Value((less(s2_80990, Value(0.0), 0) ? 1.0 : (-1.0))))) {
{
(void)({ const Value t182595 = K_80987; ({ const Value t182596[] = {add(X_80988, Value(8.0)), Value(7.0)}; invoke(t182595, NM(53), SITE(120060), t182596, uint32_t(2)); }); });
(void)({ const Value t182597 = K_80987; ({ const Value t182598[] = {add(X_80988, Value(2.0)), add(X_80988, Value(15.0)), Value(7.0), Value(14.0), Value(0.0), Value(3.0), Value(2.9), get(G.C2_3308, NM(621), SITE(120061)), listed({Value(92.0), Value(84.0), Value(78.0)}), Value(1.0)}; invoke(t182597, NM(253), SITE(120062), t182598, uint32_t(10)); }); });
(void)({ const Value t182599 = K_80987; ({ const Value t182600[] = {add(X_80988, Value(2.0)), add(X_80988, Value(15.0)), Value(0.0), Value(0.8), Value(6.96), ({ const Value t182601[] = {get(G.C2_3308, NM(3104), SITE(120063)), Value(0.84)}; call(G.dim6_3307, undefined, t182601, uint32_t(2)); })}; invoke(t182599, NM(341), SITE(120064), t182600, uint32_t(6)); }); });
{ double i_80992 = 0.0;
for (; (i_80992 < 3.0); (i_80992 = (i_80992 + 1.0))) {
{
(void)({ const Value t182603 = K_80987; ({ const Value t182604[] = {({ Value t182605 = add(X_80988, Value(3.0)); add(t182605, Value((i_80992 * 4.0))); }), ({ Value t182606 = add(X_80988, Value(4.3)); add(t182606, Value((i_80992 * 4.0))); }), Value(1.3), Value(2.4), Value(6.95), get(G.C2_3308, NM(266), SITE(120065))}; invoke(t182603, NM(341), SITE(120066), t182604, uint32_t(6)); }); });
(void)({ const Value t182607 = K_80987; ({ const Value t182608[] = {({ Value t182609 = add(X_80988, Value(2.9)); add(t182609, Value((i_80992 * 4.0))); }), ({ Value t182610 = add(X_80988, Value(4.4)); add(t182610, Value((i_80992 * 4.0))); }), Value(1.1), Value(1.3), Value(6.8), listed({Value(142.0), Value(62.0), Value(50.0)})}; invoke(t182607, NM(341), SITE(120067), t182608, uint32_t(6)); }); });
for (Walk t182611(listed({Value((-0.5)), Value(1.35)})); t182611.next();) { Value e_80993 = t182611.now();
(void)({ const Value t182612 = K_80987; ({ const Value t182613[] = {add(({ Value t182614 = add(X_80988, Value(3.0)); add(t182614, Value((i_80992 * 4.0))); }), e_80993), add(({ Value t182615 = add(X_80988, Value(3.45)); add(t182615, Value((i_80992 * 4.0))); }), e_80993), Value(1.25), Value(2.45), Value(6.93), listed({Value(84.0), Value(98.0), Value(74.0)})}; invoke(t182612, NM(341), SITE(120068), t182613, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t182616 = K_80987; ({ const Value t182617[] = {add(X_80988, Value(5.2)), add(X_80988, Value(6.3)), Value(0.0), Value(2.2), Value(6.94), ({ const Value t182618[] = {get(G.C2_3308, NM(621), SITE(120069)), Value(0.6)}; call(G.dim6_3307, undefined, t182618, uint32_t(2)); })}; invoke(t182616, NM(341), SITE(120070), t182617, uint32_t(6)); }); });
(void)({ const Value t182619 = K_80987; ({ const Value t182620[] = {add(X_80988, Value(2.2)), add(X_80988, Value(14.8)), Value(2.72), Value(2.78), Value(6.2), get(G.C2_3308, NM(257), SITE(120071)), Value(2.0)}; invoke(t182619, NM(341), SITE(120072), t182620, uint32_t(7)); }); });
(void)({ const Value t182621 = get(K_80987, NM(258), SITE(120073)); ({ const Value t182622[] = {made(SHAPE(1942), {add(X_80988, Value(8.0)), Value(6.4), Value(2.7), Value(3.4), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.4), Value(1.0)})}; invoke(t182621, NM(2), SITE(120074), t182622, uint32_t(1)); }); });
{ double i_80994 = 0.0;
for (; (i_80994 < 3.0); (i_80994 = (i_80994 + 1.0))) {
{
(void)({ const Value t182624 = K_80987; ({ const Value t182625[] = {({ Value t182626 = add(X_80988, Value(4.0)); add(t182626, Value((i_80994 * 4.0))); }), Value(4.4)}; invoke(t182624, NM(53), SITE(120075), t182625, uint32_t(2)); }); });
(void)({ const Value t182627 = K_80987; ({ const Value t182628[] = {({ Value t182629 = add(X_80988, Value(3.0)); add(t182629, Value((i_80994 * 4.0))); }), ({ Value t182630 = add(X_80988, Value(5.2)); add(t182630, Value((i_80994 * 4.0))); }), Value(4.2), Value(5.0), Value(0.68), Value(0.76), get(G.C2_3308, NM(621), SITE(120076))}; invoke(t182627, NM(82), SITE(120077), t182628, uint32_t(7)); }); });
(void)({ const Value t182631 = K_80987; ({ const Value t182632[] = {({ Value t182633 = add(X_80988, Value(3.3)); add(t182633, Value((i_80994 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3308, NM(621), SITE(120078))}; invoke(t182631, NM(460), SITE(120079), t182632, uint32_t(6)); }); });
(void)({ const Value t182634 = K_80987; ({ const Value t182635[] = {({ Value t182636 = add(X_80988, Value(4.9)); add(t182636, Value((i_80994 * 4.0))); }), Value(4.6), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3308, NM(621), SITE(120080))}; invoke(t182634, NM(460), SITE(120081), t182635, uint32_t(6)); }); });
(void)({ const Value t182637 = K_80987; ({ const Value t182638[] = {({ Value t182639 = add(X_80988, Value(3.5)); add(t182639, Value((i_80994 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t182637, NM(1659), SITE(120082), t182638, uint32_t(4)); }); });
(void)({ const Value t182640 = K_80987; ({ const Value t182641[] = {({ Value t182642 = add(X_80988, Value(4.5)); add(t182642, Value((i_80994 * 4.0))); }), Value(5.2), Value(0.45), Value(1.0)}; invoke(t182640, NM(1659), SITE(120083), t182641, uint32_t(4)); }); });
}
} }
(void)({ const Value t182643 = K_80987; ({ const Value t182644[] = {X_80988, add(X_80988, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t182643, NM(1689), SITE(120084), t182644, uint32_t(4)); }); });
}
} else {
if (equal(n3_80991, Value((less(s2_80990, Value(0.0), 0) ? 3.0 : 5.0)))) {
{
(void)({ const Value t182645 = K_80987; ({ const Value t182646[] = {add(X_80988, Value(10.0)), Value(16.0)}; invoke(t182645, NM(53), SITE(120085), t182646, uint32_t(2)); }); });
(void)({ const Value t182647 = K_80987; ({ const Value t182648[] = {X_80988, add(X_80988, Value(20.0)), Value(16.0), Value(30.0), Value(0.0), Value(4.6), Value(2.6), listed({Value(150.0), Value(146.0), Value(134.0)}), listed({Value(120.0), Value(78.0), Value(62.0)}), Value(0.6)}; invoke(t182647, NM(253), SITE(120086), t182648, uint32_t(10)); }); });
(void)({ const Value t182649 = K_80987; ({ const Value t182650[] = {add(X_80988, Value(2.0)), add(X_80988, Value(18.0)), Value(0.0), Value(4.0), Value(15.95), listed({Value(66.0), Value(68.0), Value(68.0)})}; invoke(t182649, NM(341), SITE(120087), t182650, uint32_t(6)); }); });
{ double i_80995 = 0.0;
for (; (i_80995 < 4.0); (i_80995 = (i_80995 + 1.0))) {
(void)({ const Value t182652 = K_80987; ({ const Value t182653[] = {({ Value t182654 = add(X_80988, Value(2.0)); add(t182654, Value((i_80995 * 1.4))); }), ({ Value t182655 = add(X_80988, Value(3.3)); add(t182655, Value((i_80995 * 1.4))); }), Value(0.0), Value(4.0), Value(15.92), listed({Value(140.0), Value(118.0), Value(92.0)})}; invoke(t182652, NM(341), SITE(120088), t182653, uint32_t(6)); }); });
} }
(void)f3820(K_80987, add(X_80988, Value(1.0)), 9.0);
(void)({ const Value t182656 = K_80987; ({ const Value t182657[] = {X_80988, add(X_80988, Value(25.0)), Value(0.8), Value(0.9)}; invoke(t182656, NM(1689), SITE(120089), t182657, uint32_t(4)); }); });
}
} else {
(void)({ const Value t182658[] = {K_80987, X_80988, near13_80989, s2_80990, made(SHAPE(1948), {Value(1.0), Value(1.0)})}; call(G.fields_6593, undefined, t182658, uint32_t(5)); });
}
}
if (((Jmod(num(n3_80991), 4.0) == 2.0) && less(near13_80989, Value(0.6), 0))) {
(void)f3820(K_80987, add(X_80988, Value(6.0)), 9.0);
}
if ((Jmod(num(n3_80991), 2.0) == 0.0)) {
(void)({ const Value t182659 = K_80987; ({ const Value t182660[] = {Value((num(X_80988) - 2.6)), Value(3.0)}; invoke(t182659, NM(3109), SITE(120090), t182660, uint32_t(2)); }); });
}
if ((Jmod(num(n3_80991), 3.0) == 0.0)) {
(void)({ const Value t182661 = K_80987; ({ const Value t182662[] = {add(X_80988, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t182663 = K_80987; ({ const Value t182664[] = {listed({get(G.C2_3308, NM(1097), SITE(120091)), get(G.C2_3308, NM(332), SITE(120092)), get(G.C2_3308, NM(1539), SITE(120093))})}; invoke(t182663, NM(919), SITE(120094), t182664, uint32_t(1)); }); }), get(G.C2_3308, NM(332), SITE(120095))}; invoke(t182661, NM(3110), SITE(120096), t182662, uint32_t(5)); }); });
}
return undefined;
}
// build 104500
Value w13448(const Call& c) { Globals& G = *now_; (void)c;     Value K_81196 = c[0]; Value X_81197 = c[1]; Value near13_81198 = c[2]; Value s2_81199 = c[3]; 
Value n3_81200 = get(K_81196, NM(115), SITE(120621)); Value shell5_81201 = listed({Value(176.0), Value(178.0), Value(180.0)});
if (less(near13_81198, Value(0.3), 1)) {
{
(void)({ const Value t183643 = K_81196; ({ const Value t183644[] = {add(X_81197, Value(12.0)), Value(3.0)}; invoke(t183643, NM(53), SITE(120622), t183644, uint32_t(2)); }); });
(void)({ const Value t183645 = K_81196; ({ const Value t183646[] = {Value((num(X_81197) - 4.0)), add(X_81197, Value(30.0)), Value(3.0), Value(8.0), Value((-0.3)), Value(1.3), shell5_81201}; invoke(t183645, NM(82), SITE(120623), t183646, uint32_t(7)); }); });
(void)({ const Value t183647 = K_81196; ({ const Value t183648[] = {Value((num(X_81197) - 4.0)), add(X_81197, Value(30.0)), Value(1.3), Value(1.42), Value(2.95), listed({Value(196.0), Value(140.0), Value(72.0)})}; invoke(t183647, NM(341), SITE(120624), t183648, uint32_t(6)); }); });
(void)({ const Value t183649 = K_81196; ({ const Value t183650[] = {Value((num(X_81197) - 4.0)), add(X_81197, Value(30.0)), Value(1.4), Value(4.4), Value(7.4), listed({Value(92.0), Value(94.0), Value(98.0)})}; invoke(t183649, NM(341), SITE(120625), t183650, uint32_t(6)); }); });
(void)({ const Value t183651 = K_81196; ({ const Value t183652[] = {Value((num(X_81197) - 4.0)), add(X_81197, Value(30.0)), Value(4.15), Value(4.25), Value(7.2), get(G.C2_3308, NM(906), SITE(120626)), Value(2.0)}; invoke(t183651, NM(341), SITE(120627), t183652, uint32_t(7)); }); });
(void)({ const Value t183653 = K_81196; ({ const Value t183654[] = {Value((num(X_81197) - 4.0)), add(X_81197, Value(30.0)), Value(3.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t183655[] = {shell5_81201, Value(1.05)}; call(G.dim6_3307, undefined, t183655, uint32_t(2)); })}; invoke(t183653, NM(418), SITE(120628), t183654, uint32_t(7)); }); });
(void)({ const Value t183656 = K_81196; ({ const Value t183657[] = {Value((num(X_81197) - 4.0)), add(X_81197, Value(30.0)), Value(8.0), Value(5.4), Value(4.3), Value(5.3), ({ const Value t183658[] = {shell5_81201, Value(0.82)}; call(G.dim6_3307, undefined, t183658, uint32_t(2)); })}; invoke(t183656, NM(418), SITE(120629), t183657, uint32_t(7)); }); });
(void)({ const Value t183659 = K_81196; ({ const Value t183660[] = {Value((num(X_81197) - 4.0)), add(X_81197, Value(30.0)), Value(4.1), Value(4.35), Value(2.95), shell5_81201}; invoke(t183659, NM(341), SITE(120630), t183660, uint32_t(6)); }); });
(void)({ const Value t183661 = near13_81198; set(K_81196, NM(524), t183661, SITE(120631)); t183661; });
{ double r_81202 = 0.0;
for (; (r_81202 < 2.0); (r_81202 = (r_81202 + 1.0))) {
(void)({ const Value t183663 = K_81196; ({ const Value t183664[] = {Value((num(X_81197) - 3.6)), add(X_81197, Value(29.6)), Value((5.6 - (r_81202 * 1.4))), Value((1.75 - (r_81202 * 0.45)))}; invoke(t183663, NM(3105), SITE(120632), t183664, uint32_t(4)); }); });
} }
(void)({ const double t183665 = 1.0; set(K_81196, NM(524), Value(t183665), SITE(120633)); t183665; });
{ double i_81203 = 0.0;
for (; (i_81203 < 9.0); (i_81203 = (i_81203 + 1.0))) {
{
double a2_81204 = ({ double t183667 = (num(X_81197) - 4.0); (t183667 + (i_81203 * 4.25)); });
(void)({ const Value t183668 = K_81196; ({ const Value t183669[] = {Value((a2_81204 - 0.1)), Value((a2_81204 + 0.1)), Value(2.85), Value(3.0), Value(1.3), Value(4.3), shell5_81201}; invoke(t183668, NM(82), SITE(120634), t183669, uint32_t(7)); }); });
}
} }
(void)({ const Value t183670 = get(K_81196, NM(258), SITE(120635)); ({ const Value t183671[] = {made(SHAPE(1942), {add(X_81197, Value(13.0)), Value(3.0), Value(3.8), Value(5.0), listed({Value(0.94), Value(0.97), Value(1.0)}), Value(0.3), Value(2.0), Value(1.0)})}; invoke(t183670, NM(2), SITE(120636), t183671, uint32_t(1)); }); });
}
} else {
if (({ double t183672 = Jmod((Jmod(num(n3_81200), 4.0) + 4.0), 4.0); (t183672 == (less(s2_81199, Value(0.0), 0) ? 1.0 : 3.0)); })) {
{
(void)({ const Value t183673 = K_81196; ({ const Value t183674[] = {add(X_81197, Value(8.0)), Value(14.0)}; invoke(t183673, NM(53), SITE(120637), t183674, uint32_t(2)); }); });
(void)({ const Value t183675 = K_81196; ({ const Value t183676[] = {add(X_81197, Value(8.0)), Value(14.0), Value(0.0), Value(3.4), Value(0.5), shell5_81201}; invoke(t183675, NM(460), SITE(120638), t183676, uint32_t(6)); }); });
{ double i_81205 = 0.0;
for (; (i_81205 < 6.0); (i_81205 = (i_81205 + 1.0))) {
{
double t_81206 = (((i_81205 / 6.0) * M_PI) * 2.0); double u_81207 = (t_81206 + (M_PI / 3.0));
(void)({ const Value t183678 = K_81196; ({ const Value t183679[] = {listed({listed({add(add(X_81197, Value(8.0)), Value((3.0 * std::cos(t_81206)))), Value((5.0 + (3.0 * std::sin(t_81206)))), Value((13.0 - 0.4))}), listed({add(add(X_81197, Value(8.0)), Value((3.0 * std::cos(u_81207)))), Value((5.0 + (3.0 * std::sin(u_81207)))), Value((13.0 - 0.4))}), listed({add(X_81197, Value(8.0)), Value(5.0), Value(14.0)}), listed({add(X_81197, Value(8.0)), Value(5.0), Value(14.0)})}), ({ const Value t183680[] = {listed({Value(204.0), Value(204.0), Value(200.0)}), Value((0.8 + (0.05 * i_81205)))}; call(G.dim6_3307, undefined, t183680, uint32_t(2)); })}; invoke(t183678, NM(644), SITE(120639), t183679, uint32_t(2)); }); });
}
} }
(void)({ const Value t183681 = K_81196; ({ const Value t183682[] = {add(X_81197, Value(8.0)), Value(5.0), Value(13.8), add(X_81197, Value(8.1)), Value(5.0), Value(11.0), Value(0.1), get(G.C2_3308, NM(1699), SITE(120640))}; invoke(t183681, NM(576), SITE(120641), t183682, uint32_t(8)); }); });
}
} else {
if ((Jmod(num(n3_81200), 4.0) == 2.0)) {
{
{ double i_81208 = 0.0;
for (; (i_81208 < 3.0); (i_81208 = (i_81208 + 1.0))) {
{
(void)({ const Value t183684 = K_81196; ({ const Value t183685[] = {({ Value t183686 = add(X_81197, Value(4.0)); add(t183686, Value((i_81208 * 7.0))); }), Value(13.0)}; invoke(t183684, NM(53), SITE(120642), t183685, uint32_t(2)); }); });
(void)({ const Value t183687 = K_81196; ({ const Value t183688[] = {({ Value t183689 = add(X_81197, Value(4.0)); add(t183689, Value((i_81208 * 7.0))); }), Value(14.0), Value(0.0), Value(1.6), Value(0.16), get(G.C2_3308, NM(1699), SITE(120643))}; invoke(t183687, NM(460), SITE(120644), t183688, uint32_t(6)); }); });
(void)({ const Value t183690 = K_81196; ({ const Value t183691[] = {({ Value t183692 = add(X_81197, Value(1.2)); add(t183692, Value((i_81208 * 7.0))); }), ({ Value t183693 = add(X_81197, Value(6.8)); add(t183693, Value((i_81208 * 7.0))); }), Value(12.4), Value(15.6), Value(0.8), Value(3.4), listed({Value(44.0), Value(56.0), Value(84.0)})}; invoke(t183690, NM(418), SITE(120645), t183691, uint32_t(7)); }); });
{ double j_81209 = 1.0;
for (; (j_81209 < 4.0); (j_81209 = (j_81209 + 1.0))) {
(void)({ const Value t183695 = K_81196; ({ const Value t183696[] = {({ Value t183698 = ({ Value t183697 = add(X_81197, Value(1.2)); add(t183697, Value((i_81208 * 7.0))); }); add(t183698, Value((j_81209 * 1.4))); }), Value(0.82), Value(12.38), ({ Value t183700 = ({ Value t183699 = add(X_81197, Value(1.24)); add(t183699, Value((i_81208 * 7.0))); }); add(t183700, Value((j_81209 * 1.4))); }), Value(3.42), Value(15.58), Value(0.03), listed({Value(126.0), Value(136.0), Value(150.0)})}; invoke(t183695, NM(576), SITE(120646), t183696, uint32_t(8)); }); });
} }
}
} }
}
}
}
}
if ((Jmod(num(n3_81200), 2.0) == 0.0)) {
(void)({ const Value t183701 = K_81196; ({ const Value t183702[] = {Value((num(X_81197) - 2.5)), Value(1.6), Value(9.0), made(SHAPE(570), {listed({Value(0.94), Value(0.97), Value(1.0)})})}; invoke(t183701, NM(894), SITE(120647), t183702, uint32_t(4)); }); });
}
return undefined;
}
// a2 105172
Value f13469(Value s2_81297, Value o_81298, Value h4_81299, Value sc_81290, Value out10_81293, Value at14_81292) { 
Value p_81300 = ({ const Value t183841 = sc_81290; ({ const Value t183842[] = {s2_81297, out10_81293}; invoke(t183841, NM(173), SITE(120751), t183842, uint32_t(2)); }); });
return ({ const Value t183843[] = {p_81300, o_81298, add(get(p_81300, NM(200), SITE(120752)), h4_81299)}; call(at14_81292, undefined, t183843, uint32_t(3)); });
}
Value w13469(const Call& c) { (void)c; const Value sc_81290 = c.fn->held_()[0]; const Value out10_81293 = c.fn->held_()[1]; const Value at14_81292 = c.fn->held_()[2]; return Value(f13469(c[0], c[1], c[2], sc_81290, out10_81293, at14_81292)); }
// leave 105881
Value w13542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_81627 = c[0]; 
for (Walk t184450(({ const Value t184451 = get(out10_81627, NM(2577), SITE(121224)); truthy(t184451) ? t184451 : Value(array()); })); t184450.next();) { Value A3_81628 = t184450.now();
if (!truthy(({ const Value t184452 = A3_81628; const Value t184454 = get(t184452, NM(3137), SITE(121225)); const double t184455 = (num(t184454) - 1.0); set(t184452, NM(3137), Value(t184455), SITE(121226)); t184455; }))) {
{
(void)({ const Value t184456 = A3_81628; invoke(t184456, NM(913), SITE(121227), nullptr, uint32_t(0)); });
(void)({ const Value t184457 = get(self, NM(2577), SITE(121228)); ({ const Value t184458[] = {get(A3_81628, NM(49), SITE(121229))}; invoke(t184457, NM(496), SITE(121230), t184458, uint32_t(1)); }); });
}
}
}
(void)({ const Value t184459 = null; set(out10_81627, NM(2577), t184459, SITE(121231)); t184459; });
return undefined;
}
// function 106085
Value w13593(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_81878 = c.fn->held_()[0];  Value i_81879 = c[0]; 
return Value(({ double t184978 = std::fabs((num(get(i_81879, NM(77), SITE(121485))) - num(s2_81878))); less(Value(t184978), add(get(G.STOP_674, NM(100), SITE(121486)), Value(30.0)), 0); }));
}
// quad2 106898
Value f13775(Value p_82832, Value q2_82833, Value r_82834, Value w_82835, Value F6_82817) { 
for (Walk t186201(listed({p_82832, q2_82833, r_82834, p_82832, r_82834, w_82835})); t186201.next();) { Value e2_82836 = t186201.now();
(void)({ Arr* t186202 = array(1); spread(t186202, e2_82836); const Value t186202r = call(F6_82817, undefined, t186202->a, uint32_t(t186202->n)); keep(t186202); t186202r; });
}
return undefined;
}
// taper2 107224
Value w13808(const Call& c) { Globals& G = *now_; (void)c;     Value r_82997 = c[0]; 
Value g_82998 = ({ const Value t186380[] = {get(r_82997, NM(221), SITE(122576)), ({ Value t186381 = get(r_82997, NM(224), SITE(122577)); add(t186381, Value((0.3 * num(get(r_82997, NM(182), SITE(122578)))))); })}; call(G.span5_3406, undefined, t186380, uint32_t(2)); });
return ({ const Value t186384 = g_82998; !truthy(t186384) ? t186384 : Value(({ double t186383 = ({ Value t186382 = element(g_82998, 1.0); (num(t186382) - num(element(g_82998, 0.0))); }); (t186383 < (0.96 * num(get(r_82997, NM(4), SITE(122579))))); })); });
}
// key2 108041
Value w13830(const Call& c) { (void)c;     Value q2_83083 = c[0]; 
return ({ const Value t186559 = ({ const Value t186557 = listed({get(q2_83083, NM(222), SITE(122689)), get(q2_83083, NM(224), SITE(122690)), get(q2_83083, NM(223), SITE(122691)), get(q2_83083, NM(225), SITE(122692))}); ({ const Value t186558[] = {Value(function(w13831, "", 1, {}, 2))}; invoke(t186557, NM(16), SITE(122693), t186558, uint32_t(1)); }); }); invoke(t186559, NM(17), SITE(122694), nullptr, uint32_t(0)); });
}
// step 108501
Value w13871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_83122 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_83128 = c[0]; Value pos_83129 = c[1]; Value phase2_83130 = c[2]; 
if ((less(pos_83129, Value((num(get(self, NM(1200), SITE(122754))) - 3.0)), 0) || less(phase2_83130, get(self, NM(2646), SITE(122755)), 0))) {
(void)({ const Value t186623 = self; invoke(t186623, NM(918), SITE(122756), nullptr, uint32_t(0)); });
}
(void)({ const Value t186624 = pos_83129; set(self, NM(1200), t186624, SITE(122757)); t186624; });
(void)({ const Value t186625 = phase2_83130; set(self, NM(2646), t186625, SITE(122758)); t186625; });
(void)({ const Value t186626 = self; const Value t186628 = get(t186626, NM(122), SITE(122759)); const Value t186629 = add(t186628, dt_83128); set(t186626, NM(122), t186629, SITE(122760)); t186629; });
Value what_83131 = ({ const Value t186631 = ({ const Value t186630[] = {pos_83129, phase2_83130}; call(G.call_3454, undefined, t186630, uint32_t(2)); }); set(self, NM(85), t186631, SITE(122761)); t186631; }); Value Q2_83133 = ({ const Value t186632 = _Helper_83122->v; ({ const Value t186633[] = {what_83131, get(self, NM(122), SITE(122762)), pos_83129}; invoke(t186632, NM(499), SITE(122763), t186633, uint32_t(3)); }); }); Value P14_83134 = ({ const Value t186635 = self; Value t186634 = get(t186635, NM(633), SITE(122764)); if (!truthy(t186634)) { t186634 = Q2_83133; set(t186635, NM(633), t186634, SITE(122765)); } t186634; });
(void)({ const Value t186636 = get(Q2_83133, NM(181), SITE(122766)); set(self, NM(181), t186636, SITE(122767)); t186636; });
(void)({ const Value t186642 = made(SHAPE(1990), {({ const Value t186637 = listed({Value(0.0), Value(1.0)}); ({ const Value t186638[] = {Value(function(w13873, "", 1, {P14_83134, Q2_83133, dt_83128}, 2))}; invoke(t186637, NM(16), SITE(122768), t186638, uint32_t(1)); }); }), ({ const Value t186639 = listed({Value(0.0), Value(1.0)}); ({ const Value t186640[] = {Value(function(w13874, "", 1, {P14_83134, Q2_83133, dt_83128}, 2))}; invoke(t186639, NM(16), SITE(122769), t186640, uint32_t(1)); }); }), ({ const Value t186641[] = {get(P14_83134, NM(217), SITE(122770)), get(Q2_83133, NM(217), SITE(122771)), Value(f13872(8.0, dt_83128))}; call(G.mix8_3445, undefined, t186641, uint32_t(3)); })}); set(self, NM(633), t186642, SITE(122772)); t186642; });
bool flee_83135 = less(pos_83129, Value((num(get(self, NM(77), SITE(122773))) - 1.9)), 1); double so_83136 = ((equal(what_83131, TX(2448)) || flee_83135) ? 2.75 : 1.5); double ss_83137 = Jmax(3.4, num(add(pos_83129, Value(2.9)))); Value mo_83138 = ({ const Value t186643[] = {Value((so_83136 - num(get(self, NM(112), SITE(122774))))), Value(((-1.5) * num(dt_83128))), Value(((flee_83135 ? 3.4 : 1.5) * num(dt_83128)))}; call(G.clamp12_3444, undefined, t186643, uint32_t(3)); }); Value ms_83139 = ({ const Value t186644[] = {Value((ss_83137 - num(get(self, NM(77), SITE(122775))))), Value(((-1.2) * num(dt_83128))), Value((1.8 * num(dt_83128)))}; call(G.clamp12_3444, undefined, t186644, uint32_t(3)); });
(void)({ const Value t186645 = self; const Value t186647 = get(t186645, NM(112), SITE(122776)); const Value t186648 = add(t186647, mo_83138); set(t186645, NM(112), t186648, SITE(122777)); t186648; });
(void)({ const Value t186649 = self; const Value t186651 = get(t186649, NM(77), SITE(122778)); const Value t186652 = add(t186651, ms_83139); set(t186649, NM(77), t186652, SITE(122779)); t186652; });
(void)({ const Value t186655 = (((std::fabs(num(mo_83138)) + std::fabs(num(ms_83139))) > (0.3 * num(dt_83128))) ? ({ Value t186654 = ({ const Value t186653 = get(self, NM(111), SITE(122780)); truthy(t186653) ? t186653 : Value(0.0); }); add(t186654, Value((num(dt_83128) * 8.5))); }) : Value(0.0)); set(self, NM(111), t186655, SITE(122781)); t186655; });
(void)({ const bool t186656 = (std::fabs(num(mo_83138)) > (0.3 * num(dt_83128))); set(self, NM(84), Value(t186656), SITE(122782)); t186656; });
return undefined;
}
// between3 108633
Value w13879(const Call& c) { Globals& G = *now_; (void)c;     Value a2_83149 = c[0]; Value b_83150 = c[1]; 
return add(a2_83149, Value(({ double t186664 = (num(b_83150) - num(a2_83149)); (t186664 * num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)))); })));
}
// go 109125
Value w13898(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value which_83274 = c[0]; 
Value A3_83275 = get(self, NM(1758), SITE(122946)); Value h4_83276 = ({ const Value t187011 = get(self, NM(102), SITE(122947)); !t187011.none() ? t187011 : Value(0.0); }); Value l_83277 = ({ const Value t187016 = ({ const Value t187012 = A3_83275; ({ const Value t187013[] = {Value(function(w13899, "", 1, {which_83274}, 2))}; invoke(t187012, NM(355), SITE(122948), t187013, uint32_t(1)); }); }); truthy(t187016) ? t187016 : ((equal(get(self, NM(929), SITE(122953)), TX(182)) && (less(h4_83276, Value(16.3), 1) && less(h4_83276, Value(17.2), 0))) ? element(A3_83275, 0.0) : element(A3_83275, (equal(get(self, NM(115), SITE(122952)), Value(0.0)) ? 0.0 : double(i32(({ Value t187015 = ({ const Value t187014[] = {get(self, NM(106), SITE(122949)), Value(71.0), get(self, NM(115), SITE(122950))}; call(G.hash_226, undefined, t187014, uint32_t(3)); }); (num(t187015) * num(lengthOf(A3_83275, SITE(122951)))); })) | i32(0.0))))); });
({ const Value t187017 = self; const Value t187019 = get(t187017, NM(115), SITE(122954)); const double t187020 = (num(t187019) + 1.0); set(t187017, NM(115), Value(t187020), SITE(122955)); t187020; });
(void)({ const Value t187024 = ({ Obj* t187021 = object(5); copyInto(t187021, l_83277); t187021->put(NM(122), Value(0.0)); t187021->put(NM(100), ({ const Value t187023 = ({ Value t187022 = get(self, NM(2555), SITE(122956)); element(t187022, get(l_83277, NM(64), SITE(122957))); }); truthy(t187023) ? t187023 : Value(1.0); })); t187021->put(NM(854), Value(false)); t187021->put(NM(1022), Value(0.0)); Value{t187021}; }); set(self, NM(1977), t187024, SITE(122958)); t187024; });
(void)({ const Value t187025 = get(self, NM(1218), SITE(122959)); ({ const Value t187026[] = {TX(5015)}; invoke(t187025, NM(2), SITE(122960), t187026, uint32_t(1)); }); });
return l_83277;
}
// cut3 110817
Value f14007(Value q3_83785, Value r_83786, Value p_83787, double u_83776, double w0_83775, Value at14_83683, Value side7_83721, Value oy_83663) { Globals& G = *now_; 
Value h4_83788 = ({ const Value t188350[] = {get(q3_83785, NM(182), SITE(124181)), get(r_83786, NM(182), SITE(124182)), Value(u_83776)}; call(G.mix3_223, undefined, t188350, uint32_t(3)); });
return ({ Obj* t188351 = object(4); copyInto(t188351, q3_83785); t188351->put(NM(217), Value(w0_83775)); t188351->put(NM(182), h4_83788); t188351->put(NM(221), f14000(p_83787, Value((num(side7_83721) * num(add((less(side7_83721, Value(0.0), 0) ? get(p_83787, NM(1665), SITE(124183)) : get(p_83787, NM(1666), SITE(124184))), Value(w0_83775))))), h4_83788, oy_83663)); Value{t188351}; });
}
// function 111207
Value w14093(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_84129 = c.fn->held_()[0];  Value i_84134 = c[0]; 
return Value(((equal(get(i_84134, NM(56), SITE(124644)), TX(40)) || (equal(get(i_84134, NM(56), SITE(124645)), TX(41)) && ({ Value t188882 = get(i_84134, NM(106), SITE(124646)); !equal(t188882, ({ 0.0; undefined; })); }))) && ({ double t188883 = std::fabs((num(s2_84129) - num(get(i_84134, NM(77), SITE(124647))))); less(Value(t188883), add(get(G.STOP_674, NM(100), SITE(124648)), Value(40.0)), 0); })));
}
// throws 111929
Value w14204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84877 = c[0]; Value put6_84878 = c[1]; Value half5_84879 = c[2]; Value lean5_84880 = c[3]; Value deep4_84881 = c[4]; Value u_84882 = c[5]; 
Value c2_84883 = get(i_84877, NM(1729), SITE(126269)); Value T4_84884 = ({ Value t190344; t190344 = ({ const Value t190345 = get(c2_84883, NM(341), SITE(126270)); if (t190345.none()) goto L190343; get(t190345, NM(404), SITE(126271)); }); L190343: t190344; });
if (truthy(({ const bool t190346 = !truthy(T4_84884); t190346 ? Value(t190346) : get(self, NM(325), SITE(126272)); }))) {
return undefined;
}
Value V3_84885 = Value(array()); Value h4_84886 = get(T4_84884, NM(182), SITE(126273)); double n3_84887 = std::ceil((num(half5_84879) / 10.0)); double low9_84888 = Jmax(0.0, num(get(c2_84883, NM(224), SITE(126274)))); double v0_84889 = (less(get(c2_84883, NM(224), SITE(126278)), Value(0.0), 0) ? ({ Value t190348 = get(c2_84883, NM(225), SITE(126275)); (num(t190348) / ({ Value t190347 = get(c2_84883, NM(225), SITE(126276)); (num(t190347) - num(get(c2_84883, NM(224), SITE(126277)))); })); }) : 1.0);
{ double e_84892 = 0.0;
for (; (e_84892 < n3_84887); (e_84892 = (e_84892 + 1.0))) {
{
double a3_84893 = ({ double t190351 = (-num(half5_84879)); (t190351 + (({ double t190350 = (2.0 * num(half5_84879)); (t190350 * e_84892); }) / n3_84887)); }); double b_84894 = (a3_84893 + ((2.0 * num(half5_84879)) / n3_84887));
if ((less(({ const Value t190352[] = {Value(a3_84893)}; call(u_84882, undefined, t190352, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t190353[] = {Value(b_84894)}; call(u_84882, undefined, t190353, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t190354(listed({listed({Value(a3_84893), Value(v0_84889)}), listed({Value(b_84894), Value(v0_84889)}), listed({Value(b_84894), Value(0.0)}), listed({Value(a3_84893), Value(v0_84889)}), listed({Value(b_84894), Value(0.0)}), listed({Value(a3_84893), Value(0.0)})})); t190354.next();) { const Value t190355 = listOf(t190354.now()); Value x_84895 = element(t190355, 0.0); Value v_84896 = element(t190355, 1.0);
(void)({ const Value t190356 = V3_84885; ({ Arr* t190357 = array(6); spread(t190357, ({ const Value t190358[] = {x_84895, Value(0.0)}; call(put6_84878, undefined, t190358, uint32_t(2)); })); t190357->push(({ const Value t190359[] = {x_84895}; call(u_84882, undefined, t190359, uint32_t(1)); })); t190357->push(v_84896); t190357->push(Value(0.0)); t190357->push((truthy(v_84896) ? Value(low9_84888) : get(c2_84883, NM(225), SITE(126279)))); spread(t190357, lean5_84880); const Value t190357r = invoke(t190356, NM(2), SITE(126280), t190357->a, uint32_t(t190357->n)); keep(t190357); t190357r; }); });
}
}
} }
for (Walk t190360(get(T4_84884, NM(344), SITE(126281))); t190360.next();) { const Value t190361 = listOf(t190360.now()); Value m3_84897 = element(t190361, 0.0); Value H6_84898 = element(t190361, 1.0);
{
if (less(Value(std::fabs(num(m3_84897))), half5_84879, 1)) {
continue;
}
Value q2_84899 = ({ const Value t190362[] = {m3_84897, Value(0.0)}; call(put6_84878, undefined, t190362, uint32_t(2)); }); double a3_84900 = ({ Value t190363 = get(c2_84883, NM(222), SITE(126282)); Jmax(num(t190363), (num(m3_84897) - 3.0)); }); double b_84901 = ({ Value t190364 = get(c2_84883, NM(223), SITE(126283)); Jmin(num(t190364), num(add(m3_84897, Value(3.0)))); }); double vt_84902 = Jmax(0.0, ({ double t190366 = ((num(get(c2_84883, NM(225), SITE(126284))) - num(H6_84898)) - 1.0); (t190366 / ({ Value t190365 = get(c2_84883, NM(225), SITE(126285)); (num(t190365) - num(get(c2_84883, NM(224), SITE(126286)))); })); })); double ht_84903 = ({ Value t190368 = get(c2_84883, NM(225), SITE(126287)); (num(t190368) - (vt_84902 * ({ Value t190367 = get(c2_84883, NM(225), SITE(126288)); (num(t190367) - num(get(c2_84883, NM(224), SITE(126289)))); }))); });
for (Walk t190369(listed({listed({Value(a3_84900), Value(1.0)}), listed({Value(b_84901), Value(1.0)}), listed({Value(b_84901), Value(0.0)}), listed({Value(a3_84900), Value(1.0)}), listed({Value(b_84901), Value(0.0)}), listed({Value(a3_84900), Value(0.0)})})); t190369.next();) { const Value t190370 = listOf(t190369.now()); Value x_84904 = element(t190370, 0.0); Value v_84905 = element(t190370, 1.0);
(void)({ const Value t190371 = V3_84885; ({ Arr* t190372 = array(6); spread(t190372, q2_84899); t190372->push(({ const Value t190373[] = {x_84904}; call(u_84882, undefined, t190373, uint32_t(1)); })); t190372->push(Value((truthy(v_84905) ? v0_84889 : vt_84902))); t190372->push(Value((num(x_84904) - num(m3_84897)))); t190372->push(Value((truthy(v_84905) ? low9_84888 : ht_84903))); spread(t190372, lean5_84880); const Value t190372r = invoke(t190371, NM(2), SITE(126290), t190372->a, uint32_t(t190372->n)); keep(t190372); t190372r; }); });
}
}
}

double a2_84891 = 0.0;
{ double e_84912 = 1.0;
for (; ({ double t190375 = e_84912; less(Value(t190375), lengthOf(h4_84886, SITE(126291)), 2); }); (e_84912 = (e_84912 + 1.0))) {
{
if (((({ double t190376 = e_84912; less(Value(t190376), lengthOf(h4_84886, SITE(126292)), 0); }) && (std::fabs(({ Value t190377 = element(h4_84886, e_84912); (num(t190377) - num(element(h4_84886, a2_84891))); })) < 0.5)) && (({ double t190378 = e_84912; (t190378 - a2_84891); }) < 12.0))) {
continue;
}
double m0_84913 = ({ double t190381 = (-num(half5_84879)); Jmax(t190381, num(({ Value t190380 = get(T4_84884, NM(222), SITE(126293)); add(t190380, Value(({ double t190379 = a2_84891; (t190379 * num(get(T4_84884, NM(397), SITE(126294)))); }))); }))); }); double m1_84914 = Jmin(num(half5_84879), num(({ Value t190383 = get(T4_84884, NM(222), SITE(126295)); add(t190383, Value(({ double t190382 = e_84912; (t190382 * num(get(T4_84884, NM(397), SITE(126296)))); }))); }))); Value H6_84915 = element(h4_84886, a2_84891);
if ((less(H6_84915, Value(2.4), 1) && (m1_84914 > m0_84913))) {
{
(void)({ Value t190386 = ({ const Value t190384[] = {Value(m0_84913), Value(0.0)}; call(put6_84878, undefined, t190384, uint32_t(2)); }); f14205(t190386, ({ const Value t190385[] = {Value(m1_84914), Value(0.0)}; call(put6_84878, undefined, t190385, uint32_t(2)); }), H6_84915, H6_84915, V3_84885, lean5_84880); });
for (Walk t190387(listed({listed({Value(m0_84913), element(h4_84886, (a2_84891 - 1.0))}), listed({Value(m1_84914), element(h4_84886, e_84912)})})); t190387.next();) { const Value t190388 = listOf(t190387.now()); Value m3_84916 = element(t190388, 0.0); Value near13_84917 = element(t190388, 1.0);
if (!less(near13_84917, Value((num(H6_84915) - 1.5)), 1)) {
(void)({ Value t190391 = ({ const Value t190389[] = {m3_84916, Value(0.0)}; call(put6_84878, undefined, t190389, uint32_t(2)); }); f14205(t190391, ({ const Value t190390[] = {m3_84916, deep4_84881}; call(put6_84878, undefined, t190390, uint32_t(2)); }), H6_84915, H6_84915, V3_84885, lean5_84880); });
}
}
}
}
(void)(a2_84891 = e_84912);
}
} }
if (truthy(lengthOf(V3_84885, SITE(126297)))) {
(void)({ const Value t190395 = ({ const Value t190392 = get(self, NM(312), SITE(126298)); ({ const Value t190393[] = {TX(1354), ({ const Value t190394[] = {V3_84885}; construct(global(NM(510), SITE(126299)), t190394, uint32_t(1)); })}; invoke(t190392, NM(1733), SITE(126300), t190393, uint32_t(2)); }); }); set(i_84877, NM(1035), t190395, SITE(126301)); t190395; });
}
return undefined;
}
// function 111993
Value w14213(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value i_84958 = c.fn->held_()[0]; const Value sg_84986 = c.fn->held_()[1]; const Value out10_84959 = c.fn->held_()[2]; const Value off3_84965 = c.fn->held_()[3];  Value m3_84989 = c[0]; Value b_84990 = c[1]; 
Value p_84991 = ({ const Value t190527 = self; ({ const Value t190528[] = {Value(({ Value t190529 = add(get(i_84958, NM(83), SITE(126438)), Value(25.0)); (num(t190529) - (num(sg_84986) * num(m3_84989))); })), out10_84959}; invoke(t190527, NM(173), SITE(126439), t190528, uint32_t(2)); }); }); Value o_84992 = ({ const Value t190530[] = {p_84991, ({ Value t190531 = f14210(p_84991, i_84958, off3_84965); add(t190531, Value((num(sg_84986) * num(b_84990)))); })}; call(G.bow2_3193, undefined, t190530, uint32_t(2)); });
return listed({({ Value t190532 = get(p_84991, NM(7), SITE(126440)); add(t190532, Value((num(get(p_84991, NM(128), SITE(126441))) * num(o_84992)))); }), Value(({ Value t190533 = get(p_84991, NM(200), SITE(126442)); (num(t190533) - num(get(out10_84959, NM(8), SITE(126443)))); })), ({ Value t190534 = get(p_84991, NM(108), SITE(126444)); add(t190534, Value((num(get(p_84991, NM(115), SITE(126445))) * num(o_84992)))); })});
}
// drive 112412
Value w14248(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_85173 = c[0]; Value a2_85174 = c[1]; Value dt_85175 = c[2]; 
(void)({ const Value t191080 = s2_85173; set(self, NM(53), t191080, SITE(127063)); t191080; });
(void)({ const Value t191081 = a2_85174; set(self, NM(80), t191081, SITE(127064)); t191081; });
Value F6_85176 = get(self, NM(3216), SITE(127065));
if (!truthy(F6_85176)) {
return undefined;
}
double k_85177 = Jmin(1.0, (num(dt_85175) / 25.0)); double k4_85178 = Jmin(1.0, (num(dt_85175) / 4.0)); double vz_85179 = (num(({ const Value t191085 = ({ Value t191083; t191083 = ({ const Value t191084 = get(self, NM(1256), SITE(127066)); if (t191084.none()) goto L191082; element(t191084, 1.0); }); L191082: t191083; }); truthy(t191085) ? t191085 : Value(0.0); })) * num(dt_85175));
for (Walk t191086(F6_85176); t191086.next();) { const Value t191087 = listOf(t191086.now()); Value id_85180 = element(t191087, 0.0); Value e_85181 = element(t191087, 1.0);
{
(void)({ const Value t191088 = e_85181; const Value t191090 = get(t191088, NM(221), SITE(127067)); const Value t191091 = add(t191090, Value(({ double t191092 = (num(s2_85173) - num(get(e_85181, NM(77), SITE(127068)))); (t191092 / num(get(e_85181, NM(168), SITE(127069)))); }))); set(t191088, NM(221), t191091, SITE(127070)); t191091; });
(void)({ const Value t191094 = ({ const Value t191093[] = {get(e_85181, NM(221), SITE(127071))}; call(G.lifeOf_3598, undefined, t191093, uint32_t(1)); }); set(e_85181, NM(873), t191094, SITE(127072)); t191094; });
(void)({ const Value t191095 = self; ({ const Value t191096[] = {e_85181, Value((num(s2_85173) - num(get(e_85181, NM(77), SITE(127073))))), dt_85175, a2_85174}; invoke(t191095, NM(2504), SITE(127074), t191096, uint32_t(4)); }); });
if (truthy(vz_85179)) {
{
(void)({ const Value t191097 = self; ({ const Value t191098[] = {e_85181, Value(vz_85179), Value(0.0), a2_85174}; invoke(t191097, NM(2504), SITE(127075), t191098, uint32_t(4)); }); });
(void)({ const Value t191099 = s2_85173; set(e_85181, NM(77), t191099, SITE(127076)); t191099; });
}
}
(void)({ const Value t191100 = e_85181; const Value t191102 = get(t191100, NM(1385), SITE(127077)); const Value t191103 = add(t191102, Value((num(get(e_85181, NM(926), SITE(127078))) * k_85177))); set(t191100, NM(1385), t191103, SITE(127079)); t191103; });
(void)({ const Value t191104 = e_85181; const Value t191106 = get(t191104, NM(926), SITE(127080)); const double t191107 = (num(t191106) - (num(get(e_85181, NM(926), SITE(127081))) * k_85177)); set(t191104, NM(926), Value(t191107), SITE(127082)); t191107; });
(void)({ const Value t191108 = e_85181; const Value t191110 = get(t191108, NM(108), SITE(127083)); const Value t191111 = add(t191110, Value((num(get(e_85181, NM(533), SITE(127084))) * k_85177))); set(t191108, NM(108), t191111, SITE(127085)); t191111; });
(void)({ const Value t191112 = e_85181; const Value t191114 = get(t191112, NM(533), SITE(127086)); const double t191115 = (num(t191114) - (num(get(e_85181, NM(533), SITE(127087))) * k_85177)); set(t191112, NM(533), Value(t191115), SITE(127088)); t191115; });
(void)({ const Value t191116 = e_85181; const Value t191118 = get(t191116, NM(4), SITE(127089)); const Value t191119 = add(t191118, Value((({ Value t191120 = get(e_85181, NM(3230), SITE(127090)); (num(t191120) - num(get(e_85181, NM(4), SITE(127091)))); }) * k4_85178))); set(t191116, NM(4), t191119, SITE(127092)); t191119; });
(void)({ const Value t191121 = e_85181; const Value t191123 = get(t191121, NM(182), SITE(127093)); const Value t191124 = add(t191123, Value((({ Value t191125 = get(e_85181, NM(2921), SITE(127094)); (num(t191125) - num(get(e_85181, NM(182), SITE(127095)))); }) * k4_85178))); set(t191121, NM(182), t191124, SITE(127096)); t191124; });
(void)({ const Value t191126 = e_85181; const Value t191128 = get(t191126, NM(1198), SITE(127097)); const Value t191129 = add(t191128, Value((({ Value t191130 = get(e_85181, NM(3231), SITE(127098)); (num(t191130) - num(get(e_85181, NM(1198), SITE(127099)))); }) * k4_85178))); set(t191126, NM(1198), t191129, SITE(127100)); t191129; });
(void)({ const Value t191131 = e_85181; const Value t191133 = get(t191131, NM(112), SITE(127101)); const Value t191134 = add(t191133, Value(({ double t191137 = ((-num(dt_85175)) * 0.16); Jmax(t191137, ({ double t191136 = (num(dt_85175) * 0.16); Jmin(t191136, ({ Value t191135 = get(e_85181, NM(101), SITE(127102)); (num(t191135) - num(get(e_85181, NM(112), SITE(127103)))); })); })); }))); set(t191131, NM(112), t191134, SITE(127104)); t191134; });
if (truthy(({ const Value t191142 = get(e_85181, NM(3229), SITE(127105)); !truthy(t191142) ? t191142 : Value(less(({ const Value t191138 = e_85181; const Value t191140 = get(t191138, NM(235), SITE(127106)); const Value t191141 = add(t191140, Value((num(dt_85175) / 1.8))); set(t191138, NM(235), t191141, SITE(127107)); t191141; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t191143 = get(e_85181, NM(3229), SITE(127108)); set(e_85181, NM(122), t191143, SITE(127109)); t191143; });
(void)({ const Value t191144 = get(e_85181, NM(2198), SITE(127110)); set(e_85181, NM(110), t191144, SITE(127111)); t191144; });
(void)({ const Value t191145 = null; set(e_85181, NM(3229), t191145, SITE(127112)); t191145; });
(void)({ const double t191146 = 0.0; set(e_85181, NM(2198), Value(t191146), SITE(127113)); t191146; });
(void)({ const double t191147 = 0.0; set(e_85181, NM(235), Value(t191147), SITE(127114)); t191147; });
}
}
if (((!truthy(get(e_85181, NM(101), SITE(127115))) && less(get(e_85181, NM(112), SITE(127116)), Value(0.004), 0)) || less(get(e_85181, NM(221), SITE(127117)), Value(1.02), 1))) {
(void)({ const Value t191148 = F6_85176; ({ const Value t191149[] = {id_85180}; invoke(t191148, NM(496), SITE(127118), t191149, uint32_t(1)); }); });
}
}
}
return undefined;
}
// gb 112618
Value w14278(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85307 = c[0]; Value y02_85308 = c[1]; Value y12_85309 = c[2]; Value stops2_85310 = c[3]; 
(void)({ const Value t191446 = self; ({ const Value t191447[] = {element(({ const Value t191448[] = {d_85307}; call(G.path3_3606, undefined, t191448, uint32_t(1)); }), 1.0), ({ const Value t191449 = get(self, NM(128), SITE(127380)); ({ const Value t191450[] = {Value(0.0), y02_85308, Value(0.0), y12_85309}; invoke(t191449, NM(265), SITE(127381), t191450, uint32_t(4)); }); }), stops2_85310}; invoke(t191446, NM(3240), SITE(127382), t191447, uint32_t(3)); }); });
return undefined;
}
// back 114544
Value w14366(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85612 = c[0]; 
(void)({ const Value t192179[] = {P14_85612, TX(8845)}; call(G.line5_3651, undefined, t192179, uint32_t(2)); });
(void)({ const Value t192180 = P14_85612; ({ const Value t192181[] = {({ const Value t192182[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan2_3630, undefined, t192182, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t192180, NM(183), SITE(127657), t192181, uint32_t(4)); }); });
(void)({ const Value t192183 = P14_85612; ({ const Value t192184[] = {({ const Value t192185[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx_3628, undefined, t192185, uint32_t(5)); }), TX(2510), Value(0.8)}; invoke(t192183, NM(181), SITE(127658), t192184, uint32_t(3)); }); });
(void)({ const Value t192186[] = {P14_85612, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(8846), Value(true), Value(2.2)}; call(G.lam_6673, undefined, t192186, uint32_t(5)); });
(void)({ const Value t192187 = P14_85612; ({ const Value t192188[] = {TX(1421), ({ const Value t192189[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx_3628, undefined, t192189, uint32_t(5)); })}; invoke(t192187, NM(257), SITE(127659), t192188, uint32_t(2)); }); });
(void)({ const Value t192190 = P14_85612; ({ const Value t192191[] = {({ const Value t192192[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx_3628, undefined, t192192, uint32_t(5)); }), TX(8814)}; invoke(t192190, NM(96), SITE(127660), t192191, uint32_t(2)); }); });
return undefined;
}
// pane4 114666
Value w14378(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85627 = c[0]; Value d_85628 = c[1]; Value y02_85629 = c[2]; Value y12_85630 = c[3]; Value t192303 = c[4]; if (t192303.undef()) t192303 = Value(1.2); Value f3_85631 = t192303; 
(void)({ const Value t192304 = P14_85627; ({ const Value t192305[] = {d_85628, Value((2.0 * num(f3_85631))), TX(1424), Value(1.0)}; invoke(t192304, NM(1805), SITE(127695), t192305, uint32_t(4)); }); });
(void)({ const Value t192306 = P14_85627; ({ const Value t192307[] = {d_85628, y02_85629, y12_85630, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3638})})}; invoke(t192306, NM(1806), SITE(127696), t192307, uint32_t(4)); }); });
return undefined;
}
// first 115526
Value w14437(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85782 = c[0]; Value back5_85783 = c[1]; 
Value t_85784 = TX(8939);
if (truthy(back5_85783)) {
(void)({ const Value t193267[] = {P14_85782, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2510), Value(true)}; call(G.ears2_3644, undefined, t193267, uint32_t(7)); });
}
(void)({ const Value t193268 = P14_85782; ({ const Value t193269[] = {TX(8940), Value(2.6), TX(2510), Value(1.0)}; invoke(t193268, NM(1805), SITE(127954), t193269, uint32_t(4)); }); });
Value men_85785 = (truthy(back5_85783) ? listed({listed({Value((-46.0)), Value(200.0), listed({Value(120.0), Value(104.0), Value(74.0)})}), listed({Value(2.0), Value(203.0), listed({Value(92.0), Value(104.0), Value(84.0)})}), listed({Value(48.0), Value(199.0), listed({Value(150.0), Value(132.0), Value(100.0)})})}) : listed({listed({Value((-46.0)), Value(186.0), listed({Value(96.0), Value(106.0), Value(84.0)}), Value(0.0)}), listed({Value(44.0), Value(184.0), listed({Value(122.0), Value(108.0), Value(78.0)}), Value(1.0)}), listed({Value((-2.0)), Value(206.0), listed({Value(150.0), Value(132.0), Value(100.0)}), Value(2.0)})}));
Value hats_85786 = listed({listed({Value(176.0), Value(158.0), Value(112.0)}), listed({Value(110.0), Value(104.0), Value(78.0)}), listed({Value(206.0), Value(196.0), Value(168.0)})});
(void)({ const Value t193270 = men_85785; ({ const Value t193271[] = {Value(function(w14438, "", 2, {P14_85782, back5_85783, hats_85786}, 2))}; invoke(t193270, NM(21), SITE(127955), t193271, uint32_t(1)); }); });
if (truthy(back5_85783)) {
for (Walk t193272(listed({Value((-46.0)), Value(2.0), Value(48.0)})); t193272.next();) { Value x_85792 = t193272.now();
{
(void)({ const Value t193273 = P14_85782; ({ const Value t193274[] = {({ const Value t193275[] = {Value((num(x_85792) - 22.0)), Value(136.0), add(x_85792, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3628, undefined, t193275, uint32_t(5)); }), listed({Value(94.0), Value(72.0), Value(50.0)})}; invoke(t193273, NM(181), SITE(127956), t193274, uint32_t(2)); }); });
(void)({ const Value t193276 = P14_85782; ({ const Value t193277[] = {({ const Value t193278[] = {Value((num(x_85792) - 22.0)), Value(136.0), add(x_85792, Value(22.0)), Value(182.0), Value(6.0)}; call(G.bx_3628, undefined, t193278, uint32_t(5)); }), Value(136.0), Value(182.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t193276, NM(236), SITE(127957), t193277, uint32_t(4)); }); });
}
}
}
(void)({ const Value t193279 = P14_85782; ({ const Value t193280[] = {t_85784, listed({Value(150.0), Value(138.0), Value(104.0)})}; invoke(t193279, NM(181), SITE(127958), t193280, uint32_t(2)); }); });
(void)({ const Value t193281 = P14_85782; ({ const Value t193282[] = {t_85784, Value(256.0), Value(272.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t193281, NM(236), SITE(127959), t193282, uint32_t(4)); }); });
(void)({ const Value t193283 = P14_85782; ({ const Value t193284[] = {t_85784, Value(0.5), TX(1424), Value(0.5)}; invoke(t193283, NM(183), SITE(127960), t193284, uint32_t(4)); }); });
return undefined;
}
// face 115720
Value w14452(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85823 = c[0]; 
(void)({ const Value t193542 = P14_85823; ({ const Value t193543[] = {({ const Value t193544[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3628, undefined, t193544, uint32_t(4)); }), TX(2562)}; invoke(t193542, NM(181), SITE(128035), t193543, uint32_t(2)); }); });
(void)({ const Value t193545 = P14_85823; ({ const Value t193546[] = {({ const Value t193547[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3628, undefined, t193547, uint32_t(4)); }), TX(2562), Value(0.8)}; invoke(t193545, NM(181), SITE(128036), t193546, uint32_t(3)); }); });
return undefined;
}
// face 115827
Value w14465(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85839 = c[0]; 
(void)({ const Value t193686 = P14_85839; ({ const Value t193687[] = {({ const Value t193688[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3628, undefined, t193688, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t193686, NM(181), SITE(128075), t193687, uint32_t(3)); }); });
return undefined;
}
// first 116837
Value w14537(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86005 = c[0]; Value back5_86006 = c[1]; 
if (!truthy(back5_86006)) {
{
Value v_86007 = ({ const Value t194574[] = {listed({Value((-126.0)), Value(304.0), Value(4.0)}), listed({Value(126.0), Value(304.0), Value(4.0)}), listed({Value(140.0), Value(356.0), Value(6.0)}), listed({Value(100.0), Value(392.0), Value(8.0)}), listed({Value((-100.0)), Value(392.0), Value(8.0)}), listed({Value((-140.0)), Value(356.0), Value(6.0)})}; call(G.pp_3627, undefined, t194574, uint32_t(6)); });
(void)({ const Value t194575 = P14_86005; ({ const Value t194576[] = {v_86007, TX(1423)}; invoke(t194575, NM(181), SITE(128336), t194576, uint32_t(2)); }); });
(void)({ const Value t194577 = P14_86005; ({ const Value t194578[] = {v_86007, Value(304.0), Value(392.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.3), TX(1575), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.25)}), listed({Value(0.75), TX(1575), Value(0.3)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t194577, NM(236), SITE(128337), t194578, uint32_t(4)); }); });
(void)({ const Value t194579 = P14_86005; ({ const Value t194580[] = {v_86007, Value(0.8), TX(1424), Value(0.6)}; invoke(t194579, NM(183), SITE(128338), t194580, uint32_t(4)); }); });
}
}
return undefined;
}
// trunk2 117573
Value w14598(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86167 = c[0]; Value y02_86168 = c[1]; Value y12_86169 = c[2]; Value x02_86170 = c[3]; Value x12_86171 = c[4]; Value col_86172 = c[5]; 
Value d_86173 = glue({TX(1643), Value((-num(x02_86170))), TX(1), y02_86168, TX(2526), Value(((-num(x02_86170)) * 0.9)), TX(1), ({ const Value t195415[] = {y02_86168, y12_86169, Value(0.35)}; call(G.I_3626, undefined, t195415, uint32_t(3)); }), TX(197), Value(((-num(x12_86171)) * 0.86)), TX(1), ({ const Value t195416[] = {y02_86168, y12_86169, Value(0.5)}; call(G.I_3626, undefined, t195416, uint32_t(3)); }), TX(197), Value((-num(x12_86171))), TX(1), Value((num(y12_86169) - 9.0)), TX(2526), Value(((-num(x12_86171)) * 0.96)), TX(1), Value((num(y12_86169) - 1.0)), TX(197), Value(((-num(x12_86171)) * 0.5)), TX(1), add(y12_86169, Value(2.0)), TX(2557), add(y12_86169, Value(4.0)), TX(2526), Value((num(x12_86171) * 0.5)), TX(1), add(y12_86169, Value(2.0)), TX(197), Value((num(x12_86171) * 0.96)), TX(1), Value((num(y12_86169) - 1.0)), TX(197), x12_86171, TX(1), Value((num(y12_86169) - 9.0)), TX(2526), Value((num(x12_86171) * 0.86)), TX(1), ({ const Value t195417[] = {y02_86168, y12_86169, Value(0.5)}; call(G.I_3626, undefined, t195417, uint32_t(3)); }), TX(197), Value((num(x02_86170) * 0.9)), TX(1), ({ const Value t195418[] = {y02_86168, y12_86169, Value(0.35)}; call(G.I_3626, undefined, t195418, uint32_t(3)); }), TX(197), x02_86170, TX(1), y02_86168, TX(2503)});
(void)({ const Value t195419 = P14_86167; ({ const Value t195420[] = {d_86173, col_86172}; invoke(t195419, NM(181), SITE(128601), t195420, uint32_t(2)); }); });
(void)({ const Value t195421 = P14_86167; ({ const Value t195422[] = {d_86173, y02_86168, add(y12_86169, Value(4.0)), listed({listed({Value(0.0), TX(1424), Value(0.42)}), listed({Value(0.5), TX(1424), Value(0.08)}), listed({Value(1.0), TX(1575), Value(0.16)})})}; invoke(t195421, NM(236), SITE(128602), t195422, uint32_t(4)); }); });
(void)({ const Value t195423 = P14_86167; ({ const Value t195424[] = {d_86173, Value((-num(x12_86171))), x12_86171, listed({listed({Value(0.0), TX(1424), Value(0.34)}), listed({Value(0.25), TX(1424), Value(0.0)}), listed({Value(0.75), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.34)})})}; invoke(t195423, NM(1804), SITE(128603), t195424, uint32_t(4)); }); });
return d_86173;
}
// first 118483
Value w14658(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86340 = c[0]; Value back5_86341 = c[1]; 
(void)({ const Value t196556[] = {P14_86340, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire2_3743, undefined, t196556, uint32_t(4)); });
(void)({ const Value t196557 = P14_86340; ({ const Value t196558[] = {TX(9130), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t196557, NM(96), SITE(128986), t196558, uint32_t(2)); }); });
(void)({ const Value t196559 = P14_86340; ({ const Value t196560[] = {TX(9131), Value(4.0), TX(2549), Value(1.0)}; invoke(t196559, NM(1805), SITE(128987), t196560, uint32_t(4)); }); });
(void)({ const Value t196561 = P14_86340; ({ const Value t196562[] = {TX(9132), Value(2.6), TX(2549), Value(1.0)}; invoke(t196561, NM(183), SITE(128988), t196562, uint32_t(4)); }); });
Value e_86342 = ({ const Value t196563[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3629, undefined, t196563, uint32_t(4)); });
(void)f14659(P14_86340, e_86342, back5_86341);
(void)({ const Value t196564 = P14_86340; ({ const Value t196565[] = {TX(9133), Value(1.6), TX(2549), Value(1.0)}; invoke(t196564, NM(183), SITE(128989), t196565, uint32_t(4)); }); });
(void)({ const Value t196566 = P14_86340; ({ const Value t196567[] = {({ const Value t196568[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3628, undefined, t196568, uint32_t(5)); }), TX(1575)}; invoke(t196566, NM(181), SITE(128990), t196567, uint32_t(2)); }); });
if (!truthy(back5_86341)) {
{
for (Walk t196569(listed({Value((-34.0)), Value(34.0)})); t196569.next();) { Value x_86346 = t196569.now();
(void)f4613(P14_86340, x_86346, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t196570 = P14_86340; ({ const Value t196571[] = {({ const Value t196572[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3628, undefined, t196572, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t196570, NM(96), SITE(128991), t196571, uint32_t(2)); }); });
(void)({ const Value t196573 = P14_86340; ({ const Value t196574[] = {({ const Value t196575[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3628, undefined, t196575, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t196573, NM(96), SITE(128992), t196574, uint32_t(2)); }); });
(void)({ const Value t196576 = P14_86340; ({ const Value t196577[] = {({ const Value t196578[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3628, undefined, t196578, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t196576, NM(181), SITE(128993), t196577, uint32_t(2)); }); });
(void)({ const Value t196579 = P14_86340; ({ const Value t196580[] = {({ const Value t196581[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3628, undefined, t196581, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t196579, NM(181), SITE(128994), t196580, uint32_t(2)); }); });
}
}
return undefined;
}
// first 118820
Value w14691(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86401 = c[0]; 
for (Walk t196930(listed({Value((-60.0)), Value(60.0)})); t196930.next();) { Value x_86402 = t196930.now();
(void)({ const Value t196931[] = {P14_86401, x_86402, Value(327.0)}; call(G.beacon2_3749, undefined, t196931, uint32_t(3)); });
}
return undefined;
}
// memo 118908
Value w14699(const Call& c) { Globals& G = *now_; (void)c;     Value k_86415 = c[0]; Value f3_86416 = c[1]; 
Value v_86417 = ({ const Value t197002 = G.kept11_3753; ({ const Value t197003[] = {k_86415}; invoke(t197002, NM(176), SITE(129111), t197003, uint32_t(1)); }); });
if (!truthy(v_86417)) {
(void)({ const Value t197004 = G.kept11_3753; ({ const Value t197005[] = {k_86415, (v_86417 = call(f3_86416, undefined, nullptr, uint32_t(0)))}; invoke(t197004, NM(179), SITE(129112), t197005, uint32_t(2)); }); });
}
return v_86417;
}
// dash 119089
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86480 = c[0]; 
(void)({ const Value t197330 = P14_86480; ({ const Value t197331[] = {({ const Value t197332[] = {TX(9232)}; call(G.s_3757, undefined, t197332, uint32_t(1)); }), TX(2510)}; invoke(t197330, NM(181), SITE(129229), t197331, uint32_t(2)); }); });
(void)({ const Value t197333 = P14_86480; ({ const Value t197334[] = {({ const Value t197335[] = {TX(9233)}; call(G.s_3757, undefined, t197335, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t197333, NM(236), SITE(129230), t197334, uint32_t(4)); }); });
(void)({ const Value t197336 = P14_86480; ({ const Value t197337[] = {({ const Value t197338[] = {TX(9234)}; call(G.s_3757, undefined, t197338, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t197336, NM(181), SITE(129231), t197337, uint32_t(2)); }); });
(void)({ const Value t197339 = P14_86480; ({ const Value t197340[] = {({ const Value t197341[] = {TX(9234)}; call(G.s_3757, undefined, t197341, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t197339, NM(236), SITE(129232), t197340, uint32_t(4)); }); });
(void)({ const Value t197342 = P14_86480; ({ const Value t197343[] = {({ const Value t197344[] = {TX(9235)}; call(G.s_3757, undefined, t197344, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t197342, NM(183), SITE(129233), t197343, uint32_t(4)); }); });
(void)({ const Value t197345 = P14_86480; ({ const Value t197346[] = {({ const Value t197347[] = {TX(9236)}; call(G.s_3757, undefined, t197347, uint32_t(1)); }), TX(2549)}; invoke(t197345, NM(181), SITE(129234), t197346, uint32_t(2)); }); });
for (Walk t197348(listed({Value(28.6), Value(51.8)})); t197348.next();) { Value a2_86482 = t197348.now();
{
(void)({ const Value t197349 = P14_86480; ({ const Value t197350[] = {({ const Value t197351[] = {glue({a2_86482, TX(9237), add(a2_86482, Value(21.8)), TX(9237), add(a2_86482, Value(21.2)), TX(9238), add(a2_86482, Value(1.0)), TX(9239)})}; call(G.s_3757, undefined, t197351, uint32_t(1)); }), TX(1424)}; invoke(t197349, NM(181), SITE(129235), t197350, uint32_t(2)); }); });
{ double y_86483 = (-34.2);
for (; (y_86483 > (-41.0)); (void)(y_86483 = (y_86483 - 2.0))) {
(void)({ const Value t197353 = P14_86480; ({ const Value t197354[] = {glue({TX(1643), add(a2_86482, Value(0.8)), TX(1), Value(y_86483), TX(2502), add(a2_86482, Value(21.0)), TX(1), Value(y_86483)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t197353, NM(183), SITE(129236), t197354, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t197355 = P14_86480; ({ const Value t197356[] = {({ const Value t197357[] = {TX(9240)}; call(G.s_3757, undefined, t197357, uint32_t(1)); }), TX(1424)}; invoke(t197355, NM(181), SITE(129237), t197356, uint32_t(2)); }); });
(void)({ const Value t197358 = P14_86480; ({ const Value t197359[] = {({ const Value t197360[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_3761, undefined, t197360, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t197358, NM(181), SITE(129238), t197359, uint32_t(2)); }); });
(void)({ const Value t197361 = P14_86480; ({ const Value t197362[] = {({ const Value t197363[] = {TX(9241)}; call(G.s_3757, undefined, t197363, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t197361, NM(181), SITE(129239), t197362, uint32_t(2)); }); });
(void)({ const Value t197364 = P14_86480; ({ const Value t197365[] = {({ const Value t197366[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring3_3760, undefined, t197366, uint32_t(3)); }), TX(2549)}; invoke(t197364, NM(181), SITE(129240), t197365, uint32_t(2)); }); });
(void)({ const Value t197367 = P14_86480; ({ const Value t197368[] = {({ const Value t197369[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring3_3760, undefined, t197369, uint32_t(3)); }), TX(1424)}; invoke(t197367, NM(181), SITE(129241), t197368, uint32_t(2)); }); });
for (Walk t197370(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t197370.next();) { Value y_86484 = t197370.now();
(void)({ const Value t197371 = P14_86480; ({ const Value t197372[] = {glue({TX(1643), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_86484, Value(34.0))), 2.0))))), TX(1), y_86484, TX(9242), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_86484, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t197371, NM(183), SITE(129242), t197372, uint32_t(4)); }); });
}
Value F6_86481 = ({ const Value t197373[] = {TX(9243)}; call(G.m_3758, undefined, t197373, uint32_t(1)); });
(void)({ const Value t197374 = P14_86480; ({ const Value t197375[] = {F6_86481, TX(2510)}; invoke(t197374, NM(181), SITE(129243), t197375, uint32_t(2)); }); });
(void)({ const Value t197376 = P14_86480; ({ const Value t197377[] = {F6_86481, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t197376, NM(236), SITE(129244), t197377, uint32_t(4)); }); });
(void)({ const Value t197378 = P14_86480; ({ const Value t197379[] = {F6_86481, Value(0.4), TX(1424), Value(0.6)}; invoke(t197378, NM(183), SITE(129245), t197379, uint32_t(4)); }); });
(void)({ const Value t197380 = P14_86480; ({ const Value t197381[] = {({ const Value t197382[] = {TX(9244)}; call(G.s_3757, undefined, t197382, uint32_t(1)); }), TX(1424)}; invoke(t197380, NM(96), SITE(129246), t197381, uint32_t(2)); }); });
(void)({ const Value t197383 = P14_86480; ({ const Value t197384[] = {({ const Value t197385[] = {TX(9245)}; call(G.s_3757, undefined, t197385, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t197383, NM(181), SITE(129247), t197384, uint32_t(2)); }); });
(void)({ const Value t197386 = P14_86480; ({ const Value t197387[] = {({ const Value t197388[] = {TX(9246)}; call(G.s_3757, undefined, t197388, uint32_t(1)); }), TX(1424)}; invoke(t197386, NM(181), SITE(129248), t197387, uint32_t(2)); }); });
(void)({ const Value t197389 = P14_86480; ({ const Value t197390[] = {({ const Value t197391[] = {TX(9247)}; call(G.s_3757, undefined, t197391, uint32_t(1)); }), TX(1424)}; invoke(t197389, NM(181), SITE(129249), t197390, uint32_t(2)); }); });
(void)({ const Value t197392 = P14_86480; ({ const Value t197393[] = {({ const Value t197394[] = {TX(9248)}; call(G.s_3757, undefined, t197394, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t197392, NM(181), SITE(129250), t197393, uint32_t(2)); }); });
return undefined;
}
// p 124393
Value f14933(Value r_87768, double t_87769, double c2_87764, double s2_87765) { 
return glue({({ const Value t207812 = Value(((num(r_87768) * c2_87764) - (t_87769 * s2_87765))); ({ const Value t207813[] = {Value(2.0)}; invoke(t207812, NM(174), SITE(132869), t207813, uint32_t(1)); }); }), TX(1), ({ const Value t207814 = Value(((num(r_87768) * s2_87765) + (t_87769 * c2_87764))); ({ const Value t207815[] = {Value(2.0)}; invoke(t207814, NM(174), SITE(132870), t207815, uint32_t(1)); }); })});
}
// bonnet 124980
Value w14956(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87908 = c[0]; 
Value T4_87909 = (truthy(get(get(P14_87908, NM(112), SITE(133275)), NM(1056), SITE(133276))) ? TX(2562) : TX(1446)); Value N8_87910 = TX(11499);
(void)({ const Value t208794 = P14_87908; ({ const Value t208795[] = {N8_87910}; invoke(t208794, NM(181), SITE(133277), t208795, uint32_t(1)); }); });
(void)({ const Value t208796 = P14_87908; ({ const Value t208797[] = {N8_87910, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t208796, NM(236), SITE(133278), t208797, uint32_t(4)); }); });
(void)({ const Value t208798 = P14_87908; ({ const Value t208799[] = {TX(11500), T4_87909}; invoke(t208798, NM(181), SITE(133279), t208799, uint32_t(2)); }); });
(void)({ const Value t208800 = P14_87908; ({ const Value t208801[] = {TX(11501), T4_87909}; invoke(t208800, NM(181), SITE(133280), t208801, uint32_t(2)); }); });
(void)({ const Value t208802 = P14_87908; ({ const Value t208803[] = {TX(11502), Value(0.4), TX(2505), Value(0.6)}; invoke(t208802, NM(183), SITE(133281), t208803, uint32_t(4)); }); });
for (Walk t208804(listed({Value(34.6), Value((-86.6))})); t208804.next();) { Value x_87911 = t208804.now();
{
(void)({ const Value t208805 = P14_87908; ({ const Value t208806[] = {glue({TX(1643), Value((num(x_87911) - 0.7)), TX(11503), add(x_87911, Value(0.7)), TX(11503), add(x_87911, Value(0.5)), TX(11504), Value((num(x_87911) - 0.5)), TX(11505)})}; invoke(t208805, NM(181), SITE(133282), t208806, uint32_t(1)); }); });
(void)({ const Value t208807 = P14_87908; ({ const Value t208808[] = {({ const Value t208809[] = {x_87911, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3836, undefined, t208809, uint32_t(5)); })}; invoke(t208807, NM(181), SITE(133283), t208808, uint32_t(1)); }); });
(void)({ const Value t208810 = P14_87908; ({ const Value t208811[] = {({ const Value t208812[] = {x_87911, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_3836, undefined, t208812, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t208810, NM(181), SITE(133284), t208811, uint32_t(2)); }); });
(void)({ const Value t208813 = P14_87908; ({ const Value t208814[] = {({ const Value t208815[] = {x_87911, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3836, undefined, t208815, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t208813, NM(183), SITE(133285), t208814, uint32_t(4)); }); });
}
}
(void)({ const Value t208816 = P14_87908; ({ const Value t208817[] = {TX(11506), Value(0.9), TX(1424), Value(1.0)}; invoke(t208816, NM(183), SITE(133286), t208817, uint32_t(4)); }); });
return undefined;
}
// bonnet 126398
Value w15024(const Call& c) { (void)c;     Value P14_88286 = c[0]; 
Value d_88287 = TX(11971);
(void)({ const Value t211277 = P14_88286; ({ const Value t211278[] = {d_88287, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211277, NM(236), SITE(134230), t211278, uint32_t(4)); }); });
(void)({ const Value t211279 = P14_88286; ({ const Value t211280[] = {TX(11972), Value(0.6), TX(1355), Value(0.5)}; invoke(t211279, NM(183), SITE(134231), t211280, uint32_t(4)); }); });
(void)({ const Value t211281 = P14_88286; ({ const Value t211282[] = {TX(11973), Value(0.6), TX(1355), Value(0.5)}; invoke(t211281, NM(183), SITE(134232), t211282, uint32_t(4)); }); });
(void)({ const Value t211283 = P14_88286; ({ const Value t211284[] = {TX(11974), Value(0.8), TX(1424), Value(0.9)}; invoke(t211283, NM(183), SITE(134233), t211284, uint32_t(4)); }); });
return undefined;
}
// dash 127290
Value w15067(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88551 = c[0]; 
(void)({ const Value t212732 = P14_88551; ({ const Value t212733[] = {TX(12276), listed({Value(36.0), Value(38.0), Value(39.0)})}; invoke(t212732, NM(181), SITE(134802), t212733, uint32_t(2)); }); });
(void)({ const Value t212734 = P14_88551; ({ const Value t212735[] = {TX(12277), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.7), TX(1424), Value(0.05)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(112.0)}), Value(0.5)})})}; invoke(t212734, NM(236), SITE(134803), t212735, uint32_t(4)); }); });
(void)({ const Value t212736 = P14_88551; ({ const Value t212737[] = {TX(12278), Value((-48.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(100.0)}), Value(0.5)})})}; invoke(t212736, NM(236), SITE(134804), t212737, uint32_t(4)); }); });
Value H6_88552 = TX(12279);
(void)({ const Value t212738 = P14_88551; ({ const Value t212739[] = {H6_88552, listed({Value(32.0), Value(34.0), Value(35.0)})}; invoke(t212738, NM(181), SITE(134805), t212739, uint32_t(2)); }); });
(void)({ const Value t212740 = P14_88551; ({ const Value t212741[] = {TX(12280), Value((-20.6)), Value((-15.6)), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.5), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(118.0), Value(123.0), Value(126.0)}), Value(0.85)})})}; invoke(t212740, NM(236), SITE(134806), t212741, uint32_t(4)); }); });
(void)({ const Value t212742 = P14_88551; ({ const Value t212743[] = {TX(12281), Value(0.35), TX(1424), Value(0.9)}; invoke(t212742, NM(183), SITE(134807), t212743, uint32_t(4)); }); });
(void)({ const Value t212744 = P14_88551; ({ const Value t212745[] = {TX(12282), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t212744, NM(181), SITE(134808), t212745, uint32_t(2)); }); });
for (Walk t212746(listed({listed({Value((-14.6)), Value(15.0)}), listed({Value(1.4), Value(15.0)}), listed({Value(16.0), Value(12.4)})})); t212746.next();) { const Value t212747 = listOf(t212746.now()); Value x_88555 = element(t212747, 0.0); Value w_88556 = element(t212747, 1.0);
{
(void)({ const Value t212748 = P14_88551; ({ const Value t212749[] = {({ const Value t212750[] = {x_88555, Value((-28.0)), add(w_88556, Value(0.8)), Value(14.2), Value(2.8)}; call(G.oct_3906, undefined, t212750, uint32_t(5)); }), listed({Value(46.0), Value(49.0), Value(51.0)})}; invoke(t212748, NM(181), SITE(134809), t212749, uint32_t(2)); }); });
(void)({ const Value t212751 = P14_88551; ({ const Value t212752[] = {({ const Value t212753[] = {x_88555, Value((-28.0)), w_88556, Value(13.4), Value(2.6)}; call(G.oct_3906, undefined, t212753, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t212751, NM(181), SITE(134810), t212752, uint32_t(2)); }); });
(void)({ const Value t212754 = P14_88551; ({ const Value t212755[] = {({ const Value t212756[] = {x_88555, Value((-28.0)), w_88556, Value(13.4), Value(2.6)}; call(G.oct_3906, undefined, t212756, uint32_t(5)); }), Value(0.25), TX(1424), Value(1.0)}; invoke(t212754, NM(183), SITE(134811), t212755, uint32_t(4)); }); });
}
}
(void)({ const Value t212757 = P14_88551; ({ const Value t212758[] = {({ const Value t212759[] = {Value((-27.0)), Value((-26.0)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t212759, uint32_t(5)); }), TX(1424)}; invoke(t212757, NM(181), SITE(134812), t212758, uint32_t(2)); }); });
(void)({ const Value t212760 = P14_88551; ({ const Value t212761[] = {({ const Value t212762[] = {Value((-27.0)), Value((-30.6)), Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t212762, uint32_t(5)); }), TX(1424)}; invoke(t212760, NM(181), SITE(134813), t212761, uint32_t(2)); }); });
for (Walk t212763(listed({Value((-26.0)), Value((-30.6))})); t212763.next();) { Value y_88557 = t212763.now();
{
(void)({ const Value t212764 = P14_88551; ({ const Value t212765[] = {({ const Value t212766[] = {Value((-27.0)), y_88557, Value(6.0), Value(3.2), Value(0.4)}; call(G.box7_3836, undefined, t212766, uint32_t(5)); }), Value(0.3), listed({Value(150.0), Value(112.0), Value(66.0)}), Value(0.8)}; invoke(t212764, NM(183), SITE(134814), t212765, uint32_t(4)); }); });
(void)({ const Value t212767 = P14_88551; ({ const Value t212768[] = {({ const Value t212769[] = {Value((-27.0)), y_88557, Value(5.0), Value(2.4), Value(0.3)}; call(G.box7_3836, undefined, t212769, uint32_t(5)); }), Value((num(y_88557) - 1.2)), add(y_88557, Value(1.2)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(92.0)})})})}; invoke(t212767, NM(236), SITE(134815), t212768, uint32_t(4)); }); });
}
}
(void)({ const Value t212770 = P14_88551; ({ const Value t212771[] = {TX(12283), listed({Value(30.0), Value(33.0), Value(34.0)})}; invoke(t212770, NM(181), SITE(134816), t212771, uint32_t(2)); }); });
(void)({ const Value t212772 = P14_88551; ({ const Value t212773[] = {TX(12284), Value(0.25), TX(2532), Value(0.6)}; invoke(t212772, NM(183), SITE(134817), t212773, uint32_t(4)); }); });
Value O2_88553 = TX(12285);
(void)({ const Value t212774 = P14_88551; ({ const Value t212775[] = {O2_88553, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t212774, NM(181), SITE(134818), t212775, uint32_t(2)); }); });
(void)({ const Value t212776 = P14_88551; ({ const Value t212777[] = {O2_88553, Value(0.35), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.9)}; invoke(t212776, NM(183), SITE(134819), t212777, uint32_t(4)); }); });
(void)({ const Value t212778[] = {P14_88551, G.ALFA_3905}; call(G.dark4_3898, undefined, t212778, uint32_t(2)); });
(void)({ const Value t212779 = P14_88551; ({ const Value t212780[] = {({ const Value t212781[] = {Value(35.6), Value((-28.9)), Value(0.5)}; call(G.ell_3835, undefined, t212781, uint32_t(3)); }), TX(1424)}; invoke(t212779, NM(181), SITE(134820), t212780, uint32_t(2)); }); });
{ double i_88558 = 0.0;
for (; (i_88558 < 7.0); (i_88558 = (i_88558 + 1.0))) {
{
double x_88559 = (27.2 + (i_88558 * 2.7)); bool g_88560 = (i_88558 < 3.0);
(void)({ const Value t212783 = P14_88551; ({ const Value t212784[] = {({ const Value t212785[] = {Value(x_88559), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3836, undefined, t212785, uint32_t(5)); }), (g_88560 ? listed({Value(150.0), Value(108.0), Value(60.0)}) : listed({Value(20.0), Value(22.0), Value(23.0)}))}; invoke(t212783, NM(181), SITE(134821), t212784, uint32_t(2)); }); });
if (g_88560) {
{
(void)({ const Value t212786 = P14_88551; ({ const Value t212787[] = {({ const Value t212788[] = {Value(x_88559), Value((-32.9)), Value(1.6), Value(3.8), Value(0.2)}; call(G.box7_3836, undefined, t212788, uint32_t(5)); }), (truthy(i_88558) ? listed({Value(24.0), Value(27.0), Value(29.0)}) : listed({Value(84.0), Value(24.0), Value(30.0)}))}; invoke(t212786, NM(181), SITE(134822), t212787, uint32_t(2)); }); });
(void)({ const Value t212789 = P14_88551; ({ const Value t212790[] = {({ const Value t212791[] = {Value(x_88559), Value((-31.9)), Value(1.6), Value(1.8), Value(0.2)}; call(G.box7_3836, undefined, t212791, uint32_t(5)); }), Value((-32.8)), Value((-31.0)), listed({listed({Value(0.0), TX(1575), Value(0.02)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t212789, NM(236), SITE(134823), t212790, uint32_t(4)); }); });
}
} else {
(void)({ const Value t212792 = P14_88551; ({ const Value t212793[] = {({ const Value t212794[] = {Value(x_88559), Value((-32.9)), Value(2.3), Value(4.6), Value(0.2)}; call(G.box7_3836, undefined, t212794, uint32_t(5)); }), Value(0.2), listed({Value(62.0), Value(66.0), Value(68.0)}), Value(0.8)}; invoke(t212792, NM(183), SITE(134824), t212793, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t212795 = P14_88551; ({ const Value t212796[] = {TX(12286), listed({Value(26.0), Value(28.0), Value(29.0)})}; invoke(t212795, NM(181), SITE(134825), t212796, uint32_t(2)); }); });
for (Walk t212797(listed({Value(29.0), Value(41.4)})); t212797.next();) { Value x_88561 = t212797.now();
(void)({ const Value t212798[] = {P14_88551, x_88561, Value((-41.4)), Value(10.8), Value(4.4), Value(3.0)}; call(G.slats2_3862, undefined, t212798, uint32_t(6)); });
}
(void)({ const Value t212799 = P14_88551; ({ const Value t212800[] = {({ const Value t212801[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3836, undefined, t212801, uint32_t(5)); }), TX(1424)}; invoke(t212799, NM(181), SITE(134826), t212800, uint32_t(2)); }); });
(void)({ const Value t212802 = P14_88551; ({ const Value t212803[] = {({ const Value t212804[] = {Value(35.0), Value((-46.8)), Value(20.0), Value(4.8), Value(0.4)}; call(G.box7_3836, undefined, t212804, uint32_t(5)); }), Value(0.3), TX(2532), Value(0.8)}; invoke(t212802, NM(183), SITE(134827), t212803, uint32_t(4)); }); });
(void)({ const Value t212805 = P14_88551; ({ const Value t212806[] = {TX(12287), TX(1424), Value(0.18)}; invoke(t212805, NM(181), SITE(134828), t212806, uint32_t(3)); }); });
for (Walk t212807(listed({listed({Value((-47.0)), Value((-29.4)), Value(4.4)}), listed({Value(104.0), Value((-29.4)), Value(4.2)})})); t212807.next();) { const Value t212808 = listOf(t212807.now()); Value x_88562 = element(t212808, 0.0); Value y_88563 = element(t212808, 1.0); Value r_88564 = element(t212808, 2.0);
{
(void)({ const Value t212809 = P14_88551; ({ const Value t212810[] = {({ const Value t212811[] = {x_88562, y_88563, add(r_88564, Value(0.7))}; call(G.ell_3835, undefined, t212811, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t212809, NM(181), SITE(134829), t212810, uint32_t(2)); }); });
(void)({ const Value t212812 = P14_88551; ({ const Value t212813[] = {({ const Value t212814[] = {x_88562, y_88563, r_88564}; call(G.ell_3835, undefined, t212814, uint32_t(3)); }), TX(1424)}; invoke(t212812, NM(181), SITE(134830), t212813, uint32_t(2)); }); });
{ double k_88565 = (-2.0);
for (; (k_88565 < 3.0); (k_88565 = (k_88565 + 1.0))) {
(void)({ const Value t212816 = P14_88551; ({ const Value t212817[] = {glue({TX(1643), Value((num(x_88562) - std::sqrt(({ double t212819 = (num(r_88564) * num(r_88564)); (t212819 - (({ double t212818 = k_88565; (t212818 * k_88565); }) * 1.8)); })))), TX(1), add(y_88563, Value((k_88565 * 1.34))), TX(2502), add(x_88562, Value(std::sqrt(({ double t212821 = (num(r_88564) * num(r_88564)); (t212821 - (({ double t212820 = k_88565; (t212820 * k_88565); }) * 1.8)); })))), TX(1), add(y_88563, Value((k_88565 * 1.34)))}), Value(0.4), TX(2532), Value(0.7)}; invoke(t212816, NM(183), SITE(134831), t212817, uint32_t(4)); }); });
} }
(void)({ const Value t212822 = P14_88551; ({ const Value t212823[] = {({ const Value t212824[] = {x_88562, y_88563, Value(1.0)}; call(G.ell_3835, undefined, t212824, uint32_t(3)); }), TX(2532)}; invoke(t212822, NM(181), SITE(134832), t212823, uint32_t(2)); }); });
}
}
Value G16_88554 = TX(12288);
(void)({ const Value t212825 = P14_88551; ({ const Value t212826[] = {G16_88554, Value((-42.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(31.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(64.0)})})})}; invoke(t212825, NM(236), SITE(134833), t212826, uint32_t(4)); }); });
(void)({ const Value t212827 = P14_88551; ({ const Value t212828[] = {G16_88554, Value(0.4), TX(1424), Value(0.8)}; invoke(t212827, NM(183), SITE(134834), t212828, uint32_t(4)); }); });
(void)({ const Value t212829 = P14_88551; ({ const Value t212830[] = {({ const Value t212831[] = {Value(76.0), Value((-32.4)), Value(5.0), Value(1.2), Value(0.3)}; call(G.box7_3836, undefined, t212831, uint32_t(5)); }), TX(1424)}; invoke(t212829, NM(181), SITE(134835), t212830, uint32_t(2)); }); });
(void)({ const Value t212832[] = {P14_88551, Value(54.0), Value(19.0), Value(24.0), Value(6.6)}; call(G.mirror7_3841, undefined, t212832, uint32_t(5)); });
return undefined;
}
// bonnet 129529
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89090 = c[0]; 
Value d_89091 = ({ const Value t216936[] = {TX(13068)}; call(G.shut_3784, undefined, t216936, uint32_t(1)); });
(void)({ const Value t216937 = P14_89090; ({ const Value t216938[] = {d_89091}; invoke(t216937, NM(181), SITE(136334), t216938, uint32_t(1)); }); });
(void)({ const Value t216939 = P14_89090; ({ const Value t216940[] = {d_89091, Value((-36.0)), Value((-24.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216939, NM(236), SITE(136335), t216940, uint32_t(4)); }); });
(void)({ const Value t216941 = P14_89090; ({ const Value t216942[] = {({ const Value t216943[] = {TX(13069)}; call(G.run4_3785, undefined, t216943, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216941, NM(183), SITE(136336), t216942, uint32_t(4)); }); });
(void)({ const Value t216944 = P14_89090; ({ const Value t216945[] = {({ const Value t216946[] = {TX(13070)}; call(G.run4_3785, undefined, t216946, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.6)}; invoke(t216944, NM(183), SITE(136337), t216945, uint32_t(4)); }); });
return undefined;
}
// draw 129760
Value w15145(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89139 = c[0]; 
(void)({ const Value t217418[] = {P14_89139, Value(3.6), Value(25.0)}; call(G.stalks_3796, undefined, t217418, uint32_t(3)); });
Value c2_89140 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t217419(listed({Value((-1.0)), Value(1.0)})); t217419.next();) { Value k_89142 = t217419.now();
(void)({ const Value t217420[] = {P14_89139, listed({listed({Value((num(k_89142) * 5.0)), Value(1.4)}), listed({Value((num(k_89142) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_89140}; call(G.spoke2_3794, undefined, t217420, uint32_t(5)); });
}
(void)({ const Value t217421[] = {P14_89139, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_89140}; call(G.spoke2_3794, undefined, t217421, uint32_t(5)); });
(void)({ const Value t217422[] = {P14_89139, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_89140}; call(G.spoke2_3794, undefined, t217422, uint32_t(5)); });
(void)({ const Value t217423[] = {P14_89139, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3793, undefined, t217423, uint32_t(4)); });
Value h4_89141 = ({ const Value t217424[] = {TX(13150)}; call(G.half2_3782, undefined, t217424, uint32_t(1)); });
(void)({ const Value t217425 = P14_89139; ({ const Value t217426[] = {h4_89141, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t217425, NM(236), SITE(136495), t217426, uint32_t(4)); }); });
(void)({ const Value t217427 = P14_89139; ({ const Value t217428[] = {h4_89141, Value(0.45), TX(1424), Value(0.8)}; invoke(t217427, NM(183), SITE(136496), t217428, uint32_t(4)); }); });
(void)({ const Value t217429 = P14_89139; ({ const Value t217430[] = {({ const Value t217431[] = {TX(13151)}; call(G.arch2_3783, undefined, t217431, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t217429, NM(183), SITE(136497), t217430, uint32_t(4)); }); });
return undefined;
}
// draw 130762
Value w15225(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89614 = c[0]; Value L3_89615 = c[1]; Value X_89616 = c[2]; 
const Value t219181 = listOf(({ const Value t219180[] = {P14_89614, L3_89615, X_89616, made(SHAPE(2086), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_3956, undefined, t219180, uint32_t(4)); })); Value x_89617 = element(t219181, 0.0); Value y_89618 = element(t219181, 1.0);
(void)({ const Value t219182[] = {P14_89614, ({ const Value t219183[] = {Value((num(x_89617) * 0.84)), Value(0.0), Value((num(x_89617) * 0.36)), Value((num(y_89618) - 2.0))}; call(G.between4_3967, undefined, t219183, uint32_t(4)); }), Value(0.0), y_89618, Value(0.08)}; call(G.raise_3959, undefined, t219182, uint32_t(5)); });
(void)({ const Value t219184[] = {P14_89614, ({ const Value t219185[] = {Value((num(x_89617) * 0.84)), Value(0.0), Value((num(x_89617) * 0.36)), Value((num(y_89618) - 2.0))}; call(G.two5_3965, undefined, t219185, uint32_t(4)); }), Value(0.34)}; call(G.fold_3958, undefined, t219184, uint32_t(3)); });
for (Walk t219186(listed({Value((-1.0)), Value(1.0)})); t219186.next();) { Value s2_89619 = t219186.now();
(void)({ const Value t219187[] = {P14_89614, listed({listed({Value(((num(s2_89619) * num(x_89617)) * 0.05)), Value((num(L3_89615) * 0.42))}), listed({Value(((num(s2_89619) * num(x_89617)) * 0.46)), Value((num(L3_89615) * 0.36))}), listed({Value(((num(s2_89619) * num(x_89617)) * 0.4)), Value((num(L3_89615) * 0.56))}), listed({Value(((num(s2_89619) * num(x_89617)) * 0.05)), Value((num(L3_89615) * 0.6))})}), made(SHAPE(2105), {Value(1.0), Value(2.0), Value(2.2)})}; call(G.hole3_3960, undefined, t219187, uint32_t(3)); });
}
(void)({ const Value t219188[] = {P14_89614, listed({listed({Value((num(x_89617) * 0.6)), Value((num(L3_89615) * 0.5))}), listed({Value((num(x_89617) * 0.8)), Value((num(L3_89615) * 0.42))}), listed({Value((num(x_89617) * 0.76)), Value((num(L3_89615) * 0.56))})}), made(SHAPE(2106), {Value(1.0), Value(0.3)})}; call(G.hole3_3960, undefined, t219188, uint32_t(3)); });
return undefined;
}
// q2 130795
Value f15234(Value d_89649, Value c2_89650, Value a2_89651, Value P14_89637) { 
return ({ const Value t219292 = P14_89637; ({ const Value t219293[] = {d_89649, c2_89650, a2_89651}; invoke(t219292, NM(96), SITE(137057), t219293, uint32_t(3)); }); });
}
// draw 130900
Value w15246(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89723 = c[0]; Value L3_89724 = c[1]; Value X_89725 = c[2]; 
(void)({ const Value t219455[] = {P14_89723, L3_89724, X_89725, made(SHAPE(2101), {Value(0.86), Value(0.84), Value(7.0), Value(7.0), Value(3.0), Value(0.82), Value(0.56), Value(0.26), Value(14.0)})}; call(G.plain9_3968, undefined, t219455, uint32_t(4)); });
return undefined;
}
// function 131010
Value w15254(const Call& c) { (void)c;   const Value s2_89760 = c.fn->held_()[0];  Value i_89761 = c[0]; 
return ({ const Value t219508[] = {({ const Value t219509 = s2_89760; ({ const Value t219510[] = {i_89761, add(i_89761, Value(2.0))}; invoke(t219509, NM(211), SITE(137087), t219510, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(137086)), undefined, t219508, uint32_t(2)); });
}
// function 131110
Value w15288(const Call& c) { (void)c;   const Value s2_89878 = c.fn->held_()[0];  Value v_89880 = c[0]; 
return Value((num(v_89880) * num(s2_89878)));
}
// skyJob 131504
Value w15340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90090 = c[0]; 
(void)({ const Value t220115 = made(SHAPE(2125), {get(q2_90090, NM(115), SITE(137591)), ({ const Value t220113 = get(self, NM(321), SITE(137592)); ({ const Value t220114[] = {q2_90090}; invoke(t220113, NM(3210), SITE(137593), t220114, uint32_t(1)); }); })}); set(self, NM(1915), t220115, SITE(137594)); t220115; });
return undefined;
}
// function 132120
Value w15418(const Call& c) { (void)c;     Value c2_90417 = c[0]; 
return Value((num(c2_90417) / 255.0));
}
// function 133277
Value w15502(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_91024 = c.fn->held_()[0]; const bool still12_91023 = truthy(c.fn->held_()[1]); const Value o_91018 = c.fn->held_()[2]; const Value t_90989 = c.fn->held_()[3]; const Value i_91017 = c.fn->held_()[4]; const Value l_90990 = c.fn->held_()[5]; const Value s2_90986 = c.fn->held_()[6]; const Value H6_90992 = c.fn->held_()[7]; const Value lie2_91025 = c.fn->held_()[8]; const Value w_90988 = c.fn->held_()[9];  Value p_91026 = c[0]; Value n3_91027 = c[1]; 
Value q2_91028 = ({ const Value t222649 = element(st4_91024, n3_91027); truthy(t222649) ? t222649 : element(st4_91024, 0.0); }); Value X_91029 = (still12_91023 ? get(o_91018, NM(77), SITE(139811)) : ({ Value t222650 = get(q2_91028, NM(83), SITE(139812)); add(t222650, (truthy(get(o_91018, NM(1393), SITE(139814))) ? Value(0.0) : get(p_91026, NM(553), SITE(139813)))); })); Value at14_91030 = ({ const Value t222651 = t_90989; ({ const Value t222652[] = {X_91029, Value(object())}; invoke(t222651, NM(53), SITE(139815), t222652, uint32_t(2)); }); }); Value y_91031 = (still12_91023 ? get(o_91018, NM(854), SITE(139816)) : ({ const Value t222653[] = {Value((num(X_91029) - num(get(i_91017, NM(77), SITE(139817))))), get(o_91018, NM(854), SITE(139818))}; call(G.lat_1007, undefined, t222653, uint32_t(2)); }));
(void)({ const Value t222654 = l_90990; ({ const Value t222655[] = {made(SHAPE(2151), {o_91018, p_91026, n3_91027, Value((num(X_91029) - num(s2_90986))), ({ Value t222656 = get(at14_91030, NM(7), SITE(139819)); add(t222656, Value((std::cos(num(get(at14_91030, NM(95), SITE(139820)))) * num(y_91031)))); }), (still12_91023 ? f15496(get(o_91018, NM(77), SITE(139821)), w_90988) : ({ Value t222658 = get(q2_91028, NM(182), SITE(139822)); add(t222658, Value(({ double t222657 = (num(X_91029) - num(get(q2_91028, NM(83), SITE(139823)))); (t222657 * std::tan(num(get(q2_91028, NM(95), SITE(139824))))); }))); })), ({ Value t222659 = get(at14_91030, NM(108), SITE(139825)); add(t222659, Value((std::sin(num(get(at14_91030, NM(95), SITE(139826)))) * num(y_91031)))); }), ({ Value t222661 = add(get(at14_91030, NM(95), SITE(139827)), lie2_91025); add(t222661, ({ const Value t222660 = get(o_91018, NM(602), SITE(139828)); truthy(t222660) ? t222660 : Value(0.0); })); }), (still12_91023 ? Value(0.0) : get(q2_91028, NM(95), SITE(139829))), Value(0.0)})}; invoke(t222654, NM(2), SITE(139830), t222655, uint32_t(1)); }); });
return undefined;
}
// beam 133317
Value w15510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_91066 = c[0]; Value A3_91067 = c[1]; Value K_91068 = c[2]; Value L3_91069 = c[3]; 
return (truthy(({ const Value t222720 = ({ const Value t222719[] = {o_91066}; call(G.unlit_4067, undefined, t222719, uint32_t(1)); }); truthy(t222720) ? t222720 : Value((less(get(o_91066, NM(122), SITE(139900)), Value(2.0), 1) && !truthy(get(o_91066, NM(928), SITE(139901))))); })) ? Value(0.0) : ({ const Value t222717[] = {L3_91069, ({ const Value t222718[] = {get(get(A3_91067, NM(4), SITE(139896)), NM(106), SITE(139897)), Value(991.0), Value(double(i32(num(get(o_91066, NM(49), SITE(139898)))) | i32(0.0)))}; call(G.hash_226, undefined, t222718, uint32_t(3)); }), get(K_91068, NM(1371), SITE(139899))}; call(G.driver2_1668, undefined, t222717, uint32_t(3)); }));
}
// trail 133514
Value w15528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_91216 = c[0]; Value p_91217 = c[1]; Value v_91218 = c[2]; const Value t223015 = c[3]; needObject(t223015); Value len2_91219 = get(t223015, NM(58), SITE(140153)); Value w_91220 = get(t223015, NM(4), SITE(140154)); Value much2_91221 = get(t223015, NM(218), SITE(140155)); Value col_91222 = get(t223015, NM(173), SITE(140156)); Value time_91223 = get(t223015, NM(123), SITE(140157)); Value wind_91224 = get(t223015, NM(273), SITE(140158)); Value t223016 = get(t223015, NM(428), SITE(140159)); if (t223016.undef()) t223016 = Value(1.0); Value high4_91225 = t223016; Value t223017 = get(t223015, NM(106), SITE(140160)); if (t223017.undef()) t223017 = Value(0.0); Value seed2_91226 = t223017; 
double speed_91227 = ({ Value t223018 = element(v_91218, 0.0); Jhypot(num(t223018), num(element(v_91218, 2.0))); });
if ((less(much2_91221, Value(0.02), 0) || (speed_91227 < 5.0))) {
return undefined;
}
double N8_91228 = 11.0; double life_91229 = (0.95 + (0.35 * num(high4_91225))); double dx_91230 = (num(element(v_91218, 0.0)) / speed_91227); double dz_91231 = (num(element(v_91218, 2.0)) / speed_91227);
{ Box* i_91232 = box(Value(0.0));
for (bool t223019 = false;; t223019 = true) { if (t223019) { i_91232 = box(i_91232->v); (i_91232->v = Value((num(i_91232->v) + 1.0)));
 } if (!less(i_91232->v, Value(N8_91228), 0)) break;
{
double u_91234 = ({ double t223021 = ({ double t223020 = (num(time_91223) / life_91229); (t223020 * (0.85 + (0.3 * f15529(1.0, i_91232, seed2_91226)))); }); (t223021 + f15529(2.0, i_91232, seed2_91226)); }); double k_91235 = std::floor(u_91234); double q2_91236 = (u_91234 - k_91235); Value h22_91237 = ({ const Value t223022 = Value(function(w15530, "", 1, {}, 2)); ({ const Value t223023[] = {Value((std::sin(num(add(Value(((k_91235 * 7.13) + (num(i_91232->v) * 3.1))), seed2_91226))) * 9137.3))}; call(t223022, undefined, t223023, uint32_t(1)); }); }); double age2_91238 = (q2_91236 * life_91229); double back5_91239 = (({ double t223024 = (num(len2_91219) * 0.5); (t223024 * (truthy(Jmod(num(i_91232->v), 3.0)) ? 0.9 : 0.1)); }) + ((speed_91227 * age2_91238) * (1.0 - (0.32 * std::exp(((-age2_91238) * 3.0)))))); double side7_91240 = ({ double t223026 = ({ double t223025 = ((truthy(double(i32(num(i_91232->v)) & i32(1.0))) ? 1.0 : (-1.0)) * num(w_91220)); (t223025 * (0.32 + (0.25 * num(h22_91237)))); }); (t223026 + (((num(h22_91237) - 0.5) * age2_91238) * 2.2)); }); double up6_91241 = (0.12 + ((num(high4_91225) * (0.35 + (0.75 * num(h22_91237)))) * (1.0 - std::exp(((-age2_91238) * 3.2)))));
(void)({ const Value t223027 = self; ({ const Value t223028[] = {Value(({ double t223029 = ((num(element(p_91217, 0.0)) - (dx_91230 * back5_91239)) - (dz_91231 * side7_91240)); (t223029 + ((num(element(wind_91224, 0.0)) * age2_91238) * 0.55)); })), add(element(p_91217, 1.0), Value(up6_91241)), Value(({ double t223030 = ((num(element(p_91217, 2.0)) - (dz_91231 * back5_91239)) + (dx_91230 * side7_91240)); (t223030 + ((num(element(wind_91224, 2.0)) * age2_91238) * 0.55)); })), Value(((0.3 + (1.5 * Jpow(age2_91238, 0.75))) * (0.65 + (0.35 * num(high4_91225))))), col_91222, Value((((num(much2_91221) * 0.3) * Jpow((1.0 - q2_91236), 1.4)) * Jmin(1.0, (q2_91236 * 9.0))))}; invoke(t223027, NM(709), SITE(140161), t223028, uint32_t(6)); }); });
}
} }
(void)({ id_91216; undefined; });
return undefined;
}
// hex9 133544
Value w15532(const Call& c) { (void)c;     Value h4_91247 = c[0]; 
Value v_91248 = ({ const Value t223042[] = {({ const Value t223044 = Value(toStr(({ const Value t223043 = h4_91247; truthy(t223043) ? t223043 : TX(13373); }))); ({ const Value t223045[] = {Value(1.0), Value(7.0)}; invoke(t223044, NM(211), SITE(140176), t223045, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(140175)), undefined, t223042, uint32_t(2)); });
return listed({Value(double(i32(double(i32(num(v_91248)) >> (u32(16.0) & 31))) & i32(255.0))), Value(double(i32(double(i32(num(v_91248)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(v_91248)) & i32(255.0)))});
}
// constructor 137026
Value w15847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t228010 = ({ const Value t228009[] = {Value((G.N6_4175 * 6.0))}; construct(global(NM(510), SITE(143746)), t228009, uint32_t(1)); }); set(self, NM(862), t228010, SITE(143747)); t228010; });
(void)({ const double t228011 = 0.0; set(self, NM(115), Value(t228011), SITE(143748)); t228011; });
(void)({ const double t228012 = 0.0; set(self, NM(2711), Value(t228012), SITE(143749)); t228012; });
(void)({ const double t228013 = 0.0; set(self, NM(53), Value(t228013), SITE(143750)); t228013; });
(void)({ const double t228014 = 0.0; set(self, NM(918), Value(t228014), SITE(143751)); t228014; });
(void)({ const double t228015 = 0.0; set(self, NM(458), Value(t228015), SITE(143752)); t228015; });
(void)({ const double t228016 = 0.0; set(self, NM(488), Value(t228016), SITE(143753)); t228016; });
return self;
}
// step 137414
Value w15872(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92818 = c[0]; Value dt_92819 = c[1]; Value wind_92820 = c[2]; 
bool on13_92821 = less(get(t_92818, NM(2322), SITE(143883)), Value(0.0), 1); double want_92822 = (on13_92821 ? ({ double t228223 = (0.75 * num(({ const Value t228221[] = {Value(((num(get(t_92818, NM(3405), SITE(143884))) - 430.0) / 420.0))}; call(G.clamp17_4192, undefined, t228221, uint32_t(1)); }))); (t228223 + (0.25 * num(({ const Value t228222[] = {Value(((num(get(t_92818, NM(2515), SITE(143885))) - 70.0) / 40.0))}; call(G.clamp17_4192, undefined, t228222, uint32_t(1)); })))); }) : 0.0);
(void)({ const Value t228224 = self; const Value t228226 = get(t228224, NM(1275), SITE(143886)); const Value t228227 = add(t228226, Value(({ double t228228 = (want_92822 - num(get(self, NM(1275), SITE(143887)))); (t228228 * Jmin(1.0, (num(dt_92819) / (less(Value(want_92822), get(self, NM(1275), SITE(143888)), 1) ? 5.0 : 22.0)))); }))); set(t228224, NM(1275), t228227, SITE(143889)); t228227; });
(void)({ const Value t228229 = self; const Value t228231 = get(t228229, NM(273), SITE(143890)); const Value t228232 = add(t228231, Value(({ double t228233 = (num(wind_92820) - num(get(self, NM(273), SITE(143891)))); (t228233 * Jmin(1.0, (num(dt_92819) * 2.0))); }))); set(t228229, NM(273), t228232, SITE(143892)); t228232; });
(void)({ const Value t228234 = self; const Value t228236 = get(t228234, NM(123), SITE(143893)); const Value t228237 = add(t228236, dt_92819); set(t228234, NM(123), t228237, SITE(143894)); t228237; });
for (Walk t228238(get(self, NM(183), SITE(143895))); t228238.next();) { Value q2_92823 = t228238.now();
(void)({ const Value t228239 = q2_92823; const Value t228241 = get(t228239, NM(1136), SITE(143896)); const Value t228242 = add(t228241, Value((num(dt_92819) * (1.0 + (num(get(self, NM(273), SITE(143897))) * 0.12))))); set(t228239, NM(1136), t228242, SITE(143898)); t228242; });
}
if (truthy(({ const Value t228243 = get(self, NM(183), SITE(143899)); ({ const Value t228244[] = {Value(function(w15873, "", 1, {}, 2))}; invoke(t228243, NM(55), SITE(143900), t228244, uint32_t(1)); }); }))) {
(void)({ const Value t228247 = ({ const Value t228245 = get(self, NM(183), SITE(143901)); ({ const Value t228246[] = {Value(function(w15874, "", 1, {}, 2))}; invoke(t228245, NM(52), SITE(143902), t228246, uint32_t(1)); }); }); set(self, NM(183), t228247, SITE(143903)); t228247; });
}
if (((({ const Value t228248 = self; const Value t228250 = get(t228248, NM(856), SITE(143904)); const double t228251 = (num(t228250) - num(dt_92819)); set(t228248, NM(856), Value(t228251), SITE(143905)); t228251; }) <= 0.0) && less(get(self, NM(1275), SITE(143906)), Value(0.12), 1))) {
{
Value R3_92826 = get(global(NM(14), SITE(143907)), NM(1270), SITE(143908)); Value h4_92827 = get(self, NM(1275), SITE(143909));
if (less(lengthOf(get(self, NM(183), SITE(143910)), SITE(143911)), Value(5.0), 0)) {
(void)({ const Value t228252 = get(self, NM(183), SITE(143912)); ({ const Value t228253[] = {made(SHAPE(2183), {Value(((num(call(R3_92826, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0)), Value(({ double t228255 = (0.13 + ({ double t228254 = (0.22 * num(call(R3_92826, undefined, nullptr, uint32_t(0)))); (t228254 * num(call(R3_92826, undefined, nullptr, uint32_t(0)))); })); (t228255 + (0.06 * num(h4_92827))); })), Value(({ double t228256 = (0.28 + (0.42 * num(call(R3_92826, undefined, nullptr, uint32_t(0))))); (t228256 * (0.6 + (0.5 * num(h4_92827)))); })), Value((0.45 + (0.6 * num(call(R3_92826, undefined, nullptr, uint32_t(0)))))), Value((1.3 + (2.6 * num(call(R3_92826, undefined, nullptr, uint32_t(0)))))), Value((0.45 + (0.55 * num(call(R3_92826, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value(({ const double t228257 = double(i32(num(add(get(self, NM(115), SITE(143913)), Value(7717.0)))) | i32(0.0)); set(self, NM(115), Value(t228257), SITE(143914)); t228257; }))})}; invoke(t228252, NM(2), SITE(143915), t228253, uint32_t(1)); }); });
}
(void)({ const double t228260 = ({ double t228259 = (0.15 + ({ double t228258 = (0.8 * num(call(R3_92826, undefined, nullptr, uint32_t(0)))); (t228258 * num(call(R3_92826, undefined, nullptr, uint32_t(0)))); })); (t228259 / num(add(Value(0.4), h4_92827))); }); set(self, NM(856), Value(t228260), SITE(143916)); t228260; });
}
}
return undefined;
}
// ease9 137517
Value w15879(const Call& c) { (void)c;     Value x_92913 = c[0]; 
return Value((less(x_92913, Value(0.0), 2) ? 0.0 : (less(x_92913, Value(1.0), 3) ? 1.0 : ({ double t228364 = (num(x_92913) * num(x_92913)); (t228364 * (3.0 - (2.0 * num(x_92913)))); }))));
}
// run5 138340
Value w15941(const Call& c) { (void)c;     Value x_93120 = c[0]; Value t228886 = c[1]; if (t228886.undef()) t228886 = Value(3.6); Value v_93121 = t228886; 
return made(SHAPE(2189), {TX(62), x_93120, Value(true), v_93121});
}
// suit 138672
Value w15974(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t229381 = object(2); copyInto(t229381, get(G.LOOKS3_4248, NM(1102), SITE(144747))); copyInto(t229381, ({ const Value t229382[] = {get(self, NM(110), SITE(144748)), ({ const Value t229387 = get(self, NM(1631), SITE(144749)); truthy(t229387) ? t229387 : ({ Value t229384; t229384 = ({ const Value t229386 = ({ const Value t229385[] = {get(self, NM(909), SITE(144750))}; call(G.worn_1268, undefined, t229385, uint32_t(1)); }); if (t229386.none()) goto L229383; get(t229386, NM(128), SITE(144751)); }); L229383: t229384; }); })}; call(G.dress_1334, undefined, t229382, uint32_t(2)); })); Value{t229381}; });
}
// function 138779
Value w15985(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_93343 = c[0]; 
return ({ const Value t229734 = self; ({ const Value t229735[] = {s2_93343}; invoke(t229734, NM(3465), SITE(144892), t229735, uint32_t(1)); }); });
}
// function 141085
Value w16138(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94546 = c.fn->held_()[0]; const Value r_94548 = c.fn->held_()[1]; const Value t_94547 = c.fn->held_()[2]; const Value b_94549 = c.fn->held_()[3];  const Value t233078 = listOf(c[0]); Value x_94550 = element(t233078, 0.0); Value y_94551 = element(t233078, 1.0); Value q2_94552 = element(t233078, 2.0); 
return Value(({ double t233082 = ({ double t233081 = (num(({ const Value t233079[] = {x_94550, l_94546, r_94548}; call(G.clamp20_4297, undefined, t233079, uint32_t(3)); })) - num(x_94550)); Jhypot(t233081, (num(({ const Value t233080[] = {y_94551, t_94547, b_94549}; call(G.clamp20_4297, undefined, t233080, uint32_t(3)); })) - num(y_94551))); }); (t233082 < (num(q2_94552) * 0.94)); }));
}
// function 143812
Value w16506(const Call& c) { Globals& G = *now_; (void)c;     Value e_95588 = c[0]; 
return Value((({ Value t237296 = ({ const Value t237295[] = {e_95588, TX(7989), TX(175), TX(14024)}; call(G.at12_4391, undefined, t237295, uint32_t(4)); }); (num(t237296) * num(get(e_95588, NM(326), SITE(151807)))); }) * 0.4));
}
// function 144066
Value w16693(const Call& c) { (void)c;     Value e_95783 = c[0]; 
return Value((({ Value t238499 = ({ Value t238496 = get(e_95783, NM(326), SITE(152382)); add(t238496, Value((0.4 * num(get(e_95783, NM(3665), SITE(152383)))))); }); (num(t238499) * num(add(Value(0.5), ({ const Value t238497 = e_95783; ({ const Value t238498[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t238497, NM(395), SITE(152384), t238498, uint32_t(3)); }); })))); }) * 0.9));
}
// function 144117
Value w16739(const Call& c) { Globals& G = *now_; (void)c;     Value e_95829 = c[0]; 
return Value((({ double t238782 = ({ double t238779 = ({ Value t238776 = ({ const Value t238773 = e_95829; ({ const Value t238774[] = {Value(200.0), Value(256.0), Value(8.0)}; invoke(t238773, NM(395), SITE(152544), t238774, uint32_t(3)); }); }); (num(t238776) * num(({ const Value t238775[] = {get(e_95829, NM(104), SITE(152545)), Value(22.0), Value(27.0)}; call(G.up4_4411, undefined, t238775, uint32_t(3)); }))); }); (t238779 * num(({ const Value t238777 = e_95829; ({ const Value t238778[] = {Value(4.0), Value(14.0)}; invoke(t238777, NM(377), SITE(152546), t238778, uint32_t(2)); }); }))); }); (t238782 * num(({ const Value t238780 = e_95829; ({ const Value t238781[] = {TX(52), TX(182), TX(1854)}; invoke(t238780, NM(53), SITE(152547), t238781, uint32_t(3)); }); }))); }) * 2.0));
}
// sense 144202
Value w16794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_95887 = c[0]; 
const Value t239192 = o_95887; needObject(t239192); Value land_95888 = get(t239192, NM(78), SITE(152799)); Value t239193 = get(t239192, NM(490), SITE(152800)); if (t239193.undef()) t239193 = Value(object()); Value a2_95889 = t239193; Value t239194 = get(t239192, NM(102), SITE(152801)); if (t239194.undef()) t239194 = Value(12.0); Value hour_95890 = t239194; Value t239195 = get(t239192, NM(263), SITE(152802)); if (t239195.undef()) t239195 = Value(160.0); Value day17_95891 = t239195; Value t239196 = get(t239192, NM(395), SITE(152803)); if (t239196.undef()) t239196 = Value(2026.0); Value year_95892 = t239196; Value region2_95893 = (truthy(({ const Value t239201 = get(a2_95889, NM(376), SITE(152805)); !truthy(t239201) ? t239201 : Value(({ Value t239200 = ({ Value t239198; t239198 = ({ const Value t239199 = element(G.TAG_4413, land_95888); if (t239199.none()) goto L239197; element(t239199, get(a2_95889, NM(376), SITE(152806))); }); L239197: t239198; }); !equal(t239200, ({ 0.0; undefined; })); })); })) ? get(a2_95889, NM(376), SITE(152804)) : element(G.HOME5_4414, land_95888)); Value h4_95894 = ({ const Value t239202 = get(a2_95889, NM(40), SITE(152807)); !t239202.none() ? t239202 : Value(300.0); }); Value tags_95895 = ({ const Value t239203[] = {({ const Value t239208 = ({ const Value t239207 = ({ Value t239205; t239205 = ({ const Value t239206 = element(G.TAG_4413, land_95888); if (t239206.none()) goto L239204; element(t239206, region2_95893); }); L239204: t239205; }); truthy(t239207) ? t239207 : TX(2); }); ({ const Value t239209[] = {TX(197)}; invoke(t239208, NM(20), SITE(152808), t239209, uint32_t(1)); }); })}; construct(global(NM(454), SITE(152809)), t239203, uint32_t(1)); });
if ((equal(land_95888, TX(42)) || (equal(region2_95893, TX(175)) && equal(land_95888, TX(35))))) {
{
if (less(h4_95894, Value(1950.0), 1)) {
(void)({ const Value t239210 = tags_95895; ({ const Value t239211[] = {TX(1854)}; invoke(t239210, NM(496), SITE(152810), t239211, uint32_t(1)); }); });
}
if (less(h4_95894, Value(1300.0), 0)) {
(void)({ const Value t239212 = tags_95895; ({ const Value t239213[] = {TX(14007)}; invoke(t239212, NM(496), SITE(152811), t239213, uint32_t(1)); }); });
}
if (less(h4_95894, Value(2300.0), 1)) {
(void)({ const Value t239214 = tags_95895; ({ const Value t239215[] = {TX(1799)}; invoke(t239214, NM(496), SITE(152812), t239215, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t239218 = get(a2_95889, NM(99), SITE(152813)); !truthy(t239218) ? t239218 : Value(!truthy(({ const Value t239216 = tags_95895; ({ const Value t239217[] = {TX(52)}; invoke(t239216, NM(57), SITE(152814), t239217, uint32_t(1)); }); }))); }))) {
(void)({ const Value t239219 = tags_95895; ({ const Value t239220[] = {TX(52)}; invoke(t239219, NM(232), SITE(152815), t239220, uint32_t(1)); }); });
}
double doy_95896 = (Jmod((Jmod((num(add(day17_95891, Value(std::floor((num(hour_95890) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_95897 = Jmod((Jmod(num(hour_95890), 24.0) + 24.0), 24.0); Value sun_95898 = ({ const Value t239227 = get(o_95887, NM(262), SITE(152816)); !t239227.none() ? t239227 : Value((truthy(({ Value t239225; t239225 = ({ const Value t239226 = get(o_95887, NM(119), SITE(152822)); if (t239226.none()) goto L239224; get(t239226, NM(321), SITE(152823)); }); L239224: t239225; })) ? ({ Value t239223 = get(get(({ const Value t239221 = get(o_95887, NM(119), SITE(152817)); ({ const Value t239222[] = {hour_95890}; invoke(t239221, NM(321), SITE(152818), t239222, uint32_t(1)); }); }), NM(262), SITE(152819)), NM(324), SITE(152820)); (num(t239223) * G.DEG2_4412); }) : (less(get(o_95887, NM(203), SITE(152821)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_95899 = (truthy(get(o_95887, NM(282), SITE(152824))) ? (hr_95897 < 12.5) : (hr_95897 < 12.8)); Value rain2_95900 = ({ const Value t239228[] = {((({ Value t239232 = get(a2_95889, NM(491), SITE(152828)); !equal(t239232, ({ 0.0; undefined; })); }) && !truthy(get(a2_95889, NM(453), SITE(152829)))) ? ({ const Value t239229 = get(a2_95889, NM(103), SITE(152825)); !t239229.none() ? t239229 : Value(0.0); }) : ({ const Value t239231 = ({ const Value t239230 = get(a2_95889, NM(103), SITE(152826)); !t239230.none() ? t239230 : get(o_95887, NM(103), SITE(152827)); }); !t239231.none() ? t239231 : Value(0.0); }))}; call(G.lim4_4410, undefined, t239228, uint32_t(1)); });
if (less(rain2_95900, Value(0.08), 1)) {
{
(void)({ const Value t239233 = get(self, NM(122), SITE(152830)); set(self, NM(3670), t239233, SITE(152831)); t239233; });
(void)({ const bool t239234 = true; set(self, NM(3671), Value(t239234), SITE(152832)); t239234; });
}
}
Value S37_95901 = self; Value dayly_95902 = ({ const Value t239235[] = {sun_95898, Value((-3.0)), Value(6.0)}; call(G.up4_4411, undefined, t239235, uint32_t(3)); }); Value E2_95903 = made(SHAPE(2287), {land_95888, region2_95893, tags_95895, Value(doy_95896), Value(hr_95897), sun_95898, Value((am_95899 ? 1.0 : 0.0)), Value((less(sun_95898, Value(38.0), 1) || (((hr_95897 > 11.0) && (hr_95897 < 15.5)) && less(sun_95898, Value(12.0), 1)))), h4_95894, ({ const Value t239237 = ({ const Value t239236 = get(a2_95889, NM(104), SITE(152833)); !t239236.none() ? t239236 : get(o_95887, NM(104), SITE(152834)); }); !t239237.none() ? t239237 : Value(15.0); }), (less(get(a2_95889, NM(889), SITE(152835)), Value(0.5), 1) ? Value(0.0) : rain2_95900), (less(get(a2_95889, NM(889), SITE(152836)), Value(0.5), 1) ? rain2_95900 : Value(0.0)), ({ const Value t239242 = ({ const Value t239240 = ({ const Value t239238 = get(self, NM(3671), SITE(152837)); !truthy(t239238) ? t239238 : Value(less(rain2_95900, Value(0.06), 0)); }); !truthy(t239240) ? t239240 : Value((({ Value t239239 = get(self, NM(122), SITE(152838)); (num(t239239) - num(get(self, NM(3670), SITE(152839)))); }) < 600.0)); }); !truthy(t239242) ? t239242 : Value((({ Value t239241 = get(self, NM(122), SITE(152840)); (num(t239241) - num(get(self, NM(3670), SITE(152841)))); }) > 4.0)); }), ({ const Value t239243[] = {({ const Value t239244 = get(a2_95889, NM(847), SITE(152842)); !t239244.none() ? t239244 : Value(0.0); })}; call(G.lim4_4410, undefined, t239243, uint32_t(1)); }), ({ const Value t239245 = get(a2_95889, NM(319), SITE(152843)); !t239245.none() ? t239245 : Value(3.0); }), ({ const Value t239246[] = {({ const Value t239247 = get(a2_95889, NM(1181), SITE(152844)); !t239247.none() ? t239247 : Value(0.0); })}; call(G.lim4_4410, undefined, t239246, uint32_t(1)); }), ({ const Value t239248[] = {({ const Value t239249 = get(a2_95889, NM(189), SITE(152845)); !t239249.none() ? t239249 : Value(0.0); })}; call(G.lim4_4410, undefined, t239248, uint32_t(1)); }), ({ const Value t239250 = get(a2_95889, NM(1147), SITE(152846)); !t239250.none() ? t239250 : Value(0.0); }), Value((!!truthy(get(a2_95889, NM(453), SITE(152847))) && !(equal(land_95888, TX(1577)) && !equal(({ Value t239252; t239252 = ({ const Value t239254 = ({ const Value t239253 = get(o_95887, NM(119), SITE(152848)); if (t239253.none()) goto L239251; get(t239253, NM(78), SITE(152849)); }); if (t239254.none()) goto L239251; const Value t239255 = get(t239254, NM(1867), SITE(152850)); if (t239255.none()) goto L239251; ({ const Value t239256[] = {get(o_95887, NM(119), SITE(152851)), get(self, NM(1755), SITE(152852))}; call(t239255, t239254, t239256, uint32_t(2)); }); }); L239251: t239252; }), TX(655))))), (equal(land_95888, TX(1577)) ? ({ const Value t239263 = ({ Value t239258; t239258 = ({ const Value t239260 = ({ const Value t239259 = get(o_95887, NM(119), SITE(152853)); if (t239259.none()) goto L239257; get(t239259, NM(78), SITE(152854)); }); if (t239260.none()) goto L239257; const Value t239261 = get(t239260, NM(1867), SITE(152855)); if (t239261.none()) goto L239257; ({ const Value t239262[] = {get(o_95887, NM(119), SITE(152856)), get(self, NM(1755), SITE(152857))}; call(t239261, t239260, t239262, uint32_t(2)); }); }); L239257: t239258; }); truthy(t239263) ? t239263 : TX(2); }) : TX(2)), dayly_95902, ({ const Value t239264[] = {Value((-num(sun_95898))), Value(5.0), Value(11.0)}; call(G.up4_4411, undefined, t239264, uint32_t(3)); }), Value((am_95899 ? 0.0 : ({ Value t239267 = ({ const Value t239265[] = {sun_95898, Value((-10.0)), Value((-3.0))}; call(G.up4_4411, undefined, t239265, uint32_t(3)); }); (num(t239267) * (1.0 - num(({ const Value t239266[] = {sun_95898, Value(5.0), Value(12.0)}; call(G.up4_4411, undefined, t239266, uint32_t(3)); })))); }))), Value((am_95899 ? ({ Value t239270 = ({ const Value t239268[] = {sun_95898, Value((-11.0)), Value((-4.0))}; call(G.up4_4411, undefined, t239268, uint32_t(3)); }); (num(t239270) * (1.0 - num(({ const Value t239269[] = {sun_95898, Value(8.0), Value(18.0)}; call(G.up4_4411, undefined, t239269, uint32_t(3)); })))); }) : 0.0)), ({ const Value t239274 = ({ const Value t239271[] = {({ const Value t239272 = global(NM(511), SITE(152858)); ({ const Value t239273[] = {year_95892, Value(0.0), Value(doy_95896)}; invoke(t239272, NM(512), SITE(152859), t239273, uint32_t(3)); }); })}; construct(global(NM(511), SITE(152860)), t239271, uint32_t(1)); }); invoke(t239274, NM(3676), SITE(152861), nullptr, uint32_t(0)); }), Value(function(w16795, "sees", 2, {S37_95901}, 2)), Value(equal(({ const Value t239278 = ({ const Value t239275[] = {({ const Value t239276 = global(NM(511), SITE(152862)); ({ const Value t239277[] = {year_95892, Value(0.0), Value(doy_95896)}; invoke(t239276, NM(512), SITE(152863), t239277, uint32_t(3)); }); })}; construct(global(NM(511), SITE(152864)), t239275, uint32_t(1)); }); invoke(t239278, NM(3676), SITE(152865), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t239279 = S37_95901; ({ const Value t239280[] = {TX(181), Value(900.0)}; invoke(t239279, NM(3677), SITE(152866), t239280, uint32_t(2)); }); }), Value(function(w16796, "at", 0, {tags_95895}, 2)), Value(function(w16798, "sun_", 2, {sun_95898}, 2)), Value(function(w16799, "year", 2, {Value(doy_95896)}, 2)), Value(function(w16800, "near", 1, {S37_95901}, 2)), Value(function(w16801, "wave", 1, {S37_95901}, 2))});
(void)({ const double t239288 = (truthy(({ const Value t239286 = E2_95903; ({ const Value t239287[] = {TX(2410), TX(1743)}; invoke(t239286, NM(53), SITE(152869), t239287, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t239285 = ({ const Value t239281 = E2_95903; ({ const Value t239282[] = {TX(191), TX(1746)}; invoke(t239281, NM(53), SITE(152867), t239282, uint32_t(2)); }); }); !truthy(t239285) ? t239285 : Value(!truthy(({ const Value t239283 = E2_95903; ({ const Value t239284[] = {TX(52)}; invoke(t239283, NM(53), SITE(152868), t239284, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_95903, NM(540), Value(t239288), SITE(152870)); t239288; });
(void)({ const bool t239289 = less(get(E2_95903, NM(847), SITE(152871)), Value(0.5), 1); set(E2_95903, NM(3678), Value(t239289), SITE(152872)); t239289; });
(void)({ const Value t239312 = (truthy(({ const Value t239310 = tags_95895; ({ const Value t239311[] = {TX(2972)}; invoke(t239310, NM(57), SITE(152881), t239311, uint32_t(1)); }); })) ? TX(2972) : (truthy(({ const Value t239308 = tags_95895; ({ const Value t239309[] = {TX(316)}; invoke(t239308, NM(57), SITE(152880), t239309, uint32_t(1)); }); })) ? TX(316) : (truthy(({ const Value t239306 = tags_95895; ({ const Value t239307[] = {TX(52)}; invoke(t239306, NM(57), SITE(152879), t239307, uint32_t(1)); }); })) ? TX(52) : (truthy(({ const bool t239305 = (equal(land_95888, TX(42)) || (equal(region2_95893, TX(175)) && equal(land_95888, TX(35)))); t239305 ? Value(t239305) : ({ const Value t239303 = tags_95895; ({ const Value t239304[] = {TX(14001)}; invoke(t239303, NM(57), SITE(152878), t239304, uint32_t(1)); }); }); })) ? TX(14014) : (truthy(({ const Value t239301 = tags_95895; ({ const Value t239302[] = {TX(1761)}; invoke(t239301, NM(57), SITE(152877), t239302, uint32_t(1)); }); })) ? TX(1761) : (truthy(({ const Value t239300 = ({ const Value t239297 = ({ const Value t239294 = ({ const Value t239290 = tags_95895; ({ const Value t239291[] = {TX(1854)}; invoke(t239290, NM(57), SITE(152873), t239291, uint32_t(1)); }); }); !truthy(t239294) ? t239294 : Value(!truthy(({ const Value t239292 = tags_95895; ({ const Value t239293[] = {TX(205)}; invoke(t239292, NM(57), SITE(152874), t239293, uint32_t(1)); }); }))); }); truthy(t239297) ? t239297 : ({ const Value t239295 = tags_95895; ({ const Value t239296[] = {TX(8154)}; invoke(t239295, NM(57), SITE(152875), t239296, uint32_t(1)); }); }); }); truthy(t239300) ? t239300 : ({ const Value t239298 = tags_95895; ({ const Value t239299[] = {TX(2047)}; invoke(t239298, NM(57), SITE(152876), t239299, uint32_t(1)); }); }); })) ? TX(1854) : TX(205))))))); set(E2_95903, NM(3679), t239312, SITE(152882)); t239312; });
return E2_95903;
}
// join 144400
Value w16817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95975 = c[0]; Value t239555 = c[1]; if (t239555.undef()) t239555 = null; Value wait_95976 = t239555; 
Value V3_95977 = element(G.VOX_4417, v_95975); Value m3_95978 = element(V3_95977, 7.0); const Value t239556 = listOf(element(V3_95977, 2.0)); Value a2_95979 = element(t239556, 0.0); Value b_95980 = element(t239556, 1.0); Value spot6_95981 = ({ const Value t239561 = get(m3_95978, NM(826), SITE(153120)); !truthy(t239561) ? t239561 : ({ Value t239558; t239558 = element(({ const Value t239559 = get(self, NM(455), SITE(153121)); if (t239559.none()) goto L239557; ({ const Value t239560[] = {Value(function(w16818, "", 1, {m3_95978, b_95980, self}, 2))}; invoke(t239559, NM(52), SITE(153122), t239560, uint32_t(1)); }); }), 0.0); L239557: t239558; }); }); Value home2_95982 = ({ const Value t239564 = get(m3_95978, NM(447), SITE(153123)); !truthy(t239564) ? t239564 : ({ const Value t239562 = get(self, NM(86), SITE(153124)); ({ const Value t239563[] = {Value(function(w16819, "", 1, {b_95980, self}, 2))}; invoke(t239562, NM(52), SITE(153125), t239563, uint32_t(1)); }); }); }); Value at14_95983 = (truthy(({ Value t239568; t239568 = ({ const Value t239569 = home2_95982; if (t239569.none()) goto L239567; lengthOf(t239569, SITE(153128)); }); L239567: t239568; })) ? element(home2_95982, double(i32(({ Value t239566 = ({ const Value t239565 = self; invoke(t239565, NM(1269), SITE(153126), nullptr, uint32_t(0)); }); (num(t239566) * num(lengthOf(home2_95982, SITE(153127)))); })) | i32(0.0))) : null); Value all6_95984 = ({ const Value t239570 = self; ({ const Value t239571[] = {v_95975}; invoke(t239570, NM(2809), SITE(153129), t239571, uint32_t(1)); }); }); Value who4_95985 = (truthy(get(m3_95978, NM(909), SITE(153133))) ? ({ const Value t239576 = ({ Arr* t239572 = array(1); spread(t239572, ({ const Value t239573[] = {({ const Value t239574 = all6_95984; ({ const Value t239575[] = {Value(function(w16820, "", 1, {}, 2))}; invoke(t239574, NM(16), SITE(153130), t239575, uint32_t(1)); }); })}; construct(global(NM(454), SITE(153131)), t239573, uint32_t(1)); })); Value{t239572}; }); ({ const Value t239577[] = {Value(function(w16821, "", 1, {self}, 2))}; invoke(t239576, NM(52), SITE(153132), t239577, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_95978, NM(1915), SITE(153134)))) {
(void)({ const Value t239580 = ({ Value t239579 = add(get(self, NM(122), SITE(153135)), Value(150.0)); add(t239579, Value((150.0 * num(({ const Value t239578 = self; invoke(t239578, NM(1269), SITE(153136), nullptr, uint32_t(0)); }))))); }); set(self, NM(3673), t239580, SITE(153137)); t239580; });
}
Value z_95986 = undefined; Value x_95987 = undefined; double vx_95988 = 0.0;
if (truthy(spot6_95981)) {
{
(void)(z_95986 = Value(({ double t239581 = (num(a2_95979) * 0.6); Jmax(t239581, num(get(spot6_95981, NM(108), SITE(153138)))); })));
(void)(x_95987 = get(spot6_95981, NM(77), SITE(153139)));
}
} else {
if (truthy(at14_95983)) {
{
(void)(z_95986 = Value(({ double t239584 = (num(a2_95979) * 0.6); Jmax(t239584, num(({ Value t239583 = get(at14_95983, NM(108), SITE(153140)); add(t239583, Value((120.0 * (num(({ const Value t239582 = self; invoke(t239582, NM(1269), SITE(153141), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_95987 = ({ Value t239586 = get(at14_95983, NM(77), SITE(153142)); add(t239586, Value((340.0 * (num(({ const Value t239585 = self; invoke(t239585, NM(1269), SITE(153143), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_95986 = Value((num(a2_95979) * ({ double t239588 = (num(b_95980) / num(a2_95979)); Jpow(t239588, num(({ const Value t239587 = self; invoke(t239587, NM(1269), SITE(153144), nullptr, uint32_t(0)); }))); }))));
(void)(x_95987 = ({ Value t239595 = ({ Value t239591 = get(self, NM(1755), SITE(153145)); add(t239591, Value(({ Value t239590 = z_95986; (num(t239590) * ((2.2 * num(({ const Value t239589 = self; invoke(t239589, NM(1269), SITE(153146), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t239595, Value(({ double t239594 = Jmin(400.0, (num(({ const Value t239592 = get(get(self, NM(216), SITE(153147)), NM(1830), SITE(153148)); truthy(t239592) ? t239592 : Value(0.0); })) * 8.0)); (t239594 * num(({ const Value t239593 = self; invoke(t239593, NM(1269), SITE(153149), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_95978, NM(940), SITE(153150)))) {
{
(void)(vx_95988 = ({ Value t239599 = ({ const Value t239596 = self; ({ const Value t239597[] = {get(m3_95978, NM(940), SITE(153151))}; invoke(t239596, NM(1377), SITE(153152), t239597, uint32_t(1)); }); }); (num(t239599) * (less(({ const Value t239598 = self; invoke(t239598, NM(1269), SITE(153153), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_95987 = Value(({ Value t239603 = get(self, NM(1755), SITE(153154)); (num(t239603) - ({ double t239602 = ({ double t239600 = Jsign(vx_95988); (t239600 * num(z_95986)); }); (t239602 * (1.1 + (0.5 * num(({ const Value t239601 = self; invoke(t239601, NM(1269), SITE(153155), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_95989 = ({ const Value t239604 = self; invoke(t239604, NM(1269), SITE(153156), nullptr, uint32_t(0)); }); Value t_95990 = get(self, NM(122), SITE(153157)); Value r_95991 = made(SHAPE(2289), {v_95975, V3_95977, x_95987, z_95986, ({ const Value t239605 = get(m3_95978, NM(182), SITE(153158)); truthy(t239605) ? t239605 : Value(0.0); }), Value(vx_95988), Value((1.0 + ({ double t239607 = (equal(v_95975, TX(14064)) ? 0.1 : (truthy(({ const bool t239606 = equal(v_95975, TX(1038)); t239606 ? Value(t239606) : get(m3_95978, NM(909), SITE(153159)); })) ? 0.05 : 0.035)); (t239607 * ((2.0 * num(sd_95989)) - 1.0)); }))), (truthy(lengthOf(who4_95985, SITE(153162))) ? element(who4_95985, double(i32(({ Value t239609 = ({ const Value t239608 = self; invoke(t239608, NM(1269), SITE(153160), nullptr, uint32_t(0)); }); (num(t239609) * num(lengthOf(who4_95985, SITE(153161)))); })) | i32(0.0))) : null), Value(0.0), add(t_95990, Value((truthy(({ const Value t239611 = get(m3_95978, NM(940), SITE(153164)); !truthy(t239611) ? t239611 : Value((std::fabs(vx_95988) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t239610 = self; invoke(t239610, NM(1269), SITE(153163), nullptr, uint32_t(0)); }))))))), add(t_95990, ({ const Value t239618 = wait_95976; !t239618.none() ? t239618 : Value(({ double t239617 = (less(lengthOf(get(self, NM(790), SITE(153167)), SITE(153168)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t239612 = self; invoke(t239612, NM(1269), SITE(153165), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t239613 = self; invoke(t239613, NM(1269), SITE(153166), nullptr, uint32_t(0)); }))))); (t239617 + ({ Value t239616 = ({ const Value t239614 = get(m3_95978, NM(3688), SITE(153169)); truthy(t239614) ? t239614 : Value(0.0); }); (num(t239616) * (less(get(self, NM(523), SITE(153171)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t239615 = self; invoke(t239615, NM(1269), SITE(153170), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t239619 = get(m3_95978, NM(3688), SITE(153172)); !truthy(t239619) ? t239619 : Value(less(get(self, NM(2819), SITE(153173)), t_95990, 1)); }))) {
(void)({ const double t239623 = ({ Value t239622 = get(r_95991, NM(494), SITE(153174)); Jmax(num(t239622), num(({ Value t239621 = get(self, NM(2819), SITE(153175)); add(t239621, Value((12.0 * num(({ const Value t239620 = self; invoke(t239620, NM(1269), SITE(153176), nullptr, uint32_t(0)); }))))); }))); }); set(r_95991, NM(494), Value(t239623), SITE(153177)); t239623; });
}
(void)({ const Value t239624 = get(self, NM(790), SITE(153178)); ({ const Value t239625[] = {r_95991}; invoke(t239624, NM(2), SITE(153179), t239625, uint32_t(1)); }); });
(void)({ Value t239627; t239627 = ({ const Value t239628 = get(self, NM(112), SITE(153180)); const Value t239629 = get(t239628, NM(508), SITE(153181)); if (t239629.none()) goto L239626; ({ const Value t239630[] = {(truthy(get(r_95991, NM(909), SITE(153183))) ? ({ const Value t239631 = all6_95984; ({ const Value t239632[] = {Value(function(w16823, "", 1, {r_95991}, 2))}; invoke(t239631, NM(52), SITE(153182), t239632, uint32_t(1)); }); }) : all6_95984)}; call(t239629, t239628, t239630, uint32_t(1)); }); }); L239626: t239627; });
(void)({ Value t239634; t239634 = ({ const Value t239635 = self; const Value t239636 = get(t239635, NM(1913), SITE(153184)); if (t239636.none()) goto L239633; ({ const Value t239637[] = {made(SHAPE(2290), {t_95990, v_95975, Value(({ Value t239638 = x_95987; (num(t239638) - num(get(self, NM(1755), SITE(153185)))); })), z_95986})}; call(t239636, t239635, t239637, uint32_t(1)); }); }); L239633: t239634; });
return r_95991;
}
// function 144456
Value w16830(const Call& c) { (void)c;     Value p_96018 = c[0]; Value q2_96019 = c[1]; 
return Value(({ Value t239783 = element(q2_96019, 0.0); (num(t239783) - num(element(p_96018, 0.0))); }));
}
// spread 144686
Value w16858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_96149 = get(self, NM(216), SITE(153665)); Value S37_96150 = ({ const Value t240146 = construct(global(NM(454), SITE(153666)), nullptr, uint32_t(0)); set(self, NM(1125), t240146, SITE(153667)); t240146; }); Value wind_96151 = ({ const Value t240147[] = {get(e_96149, NM(273), SITE(153668)), Value(1.8), Value(5.0)}; call(G.up4_4411, undefined, t240147, uint32_t(3)); });
for (Walk t240148(get(self, NM(3668), SITE(153669))); t240148.next();) { const Value t240149 = listOf(t240148.now()); Value id_96154 = element(t240149, 0.0);
if (truthy(({ const Value t240150 = regex(TX(14078), ""); ({ const Value t240151[] = {id_96154}; invoke(t240150, NM(210), SITE(153670), t240151, uint32_t(1)); }); }))) {
(void)({ const Value t240152 = S37_96150; ({ const Value t240153[] = {id_96154}; invoke(t240152, NM(232), SITE(153671), t240153, uint32_t(1)); }); });
}
}
for (Walk t240154(get(self, NM(455), SITE(153672))); t240154.next();) { Value i_96155 = t240154.now();
{
double d_96156 = ({ double t240156 = ({ Value t240155 = get(i_96155, NM(77), SITE(153673)); (num(t240155) - num(get(self, NM(1755), SITE(153674)))); }); Jhypot(t240156, num(get(i_96155, NM(108), SITE(153675)))); }); Value id_96157 = ({ Value t240157 = get(i_96155, NM(85), SITE(153676)); add(t240157, Value(double(i32(num(get(i_96155, NM(77), SITE(153677)))) | i32(0.0)))); });
if ((d_96156 > 3200.0)) {
continue;
}
{ const Value t240158 = get(i_96155, NM(85), SITE(153678)); int t240159 = -1; if (t240159 < 0 && equal(t240158, TX(1778))) t240159 = 0; if (t240159 < 0 && equal(t240158, TX(7230))) t240159 = 1; if (t240159 < 0 && equal(t240158, TX(14079))) t240159 = 2; if (t240159 < 0 && equal(t240158, TX(14080))) t240159 = 3; if (t240159 < 0 && equal(t240158, TX(14081))) t240159 = 4; if (t240159 < 0 && equal(t240158, TX(8381))) t240159 = 5; if (t240159 < 0 && equal(t240158, TX(14082))) t240159 = 6; if (t240159 < 0 && equal(t240158, TX(14083))) t240159 = 7; if (t240159 < 0 && equal(t240158, TX(14084))) t240159 = 8; if (t240159 < 0 && equal(t240158, TX(14085))) t240159 = 9; if (t240159 < 0 && equal(t240158, TX(7670))) t240159 = 10; if (t240159 < 0 && equal(t240158, TX(14086))) t240159 = 11; if (t240159 < 0 && equal(t240158, TX(7547))) t240159 = 12; if (t240159 < 0 && equal(t240158, TX(14087))) t240159 = 13; if (t240159 < 0 && equal(t240158, TX(186))) t240159 = 14; if (t240159 < 0 && equal(t240158, TX(187))) t240159 = 15; if (t240159 < 0 && equal(t240158, TX(14088))) t240159 = 16; if (t240159 < 0 && equal(t240158, TX(7608))) t240159 = 17; if (t240159 < 0 && equal(t240158, TX(14089))) t240159 = 18; switch (t240159) {
case 0: {
(void)({ const Value t240160 = self; ({ const Value t240161[] = {id_96157, TX(1789), get(i_96155, NM(77), SITE(153679)), get(i_96155, NM(108), SITE(153680)), Value(97.0), Value((num(wind_96151) * double(less(get(e_96149, NM(104), SITE(153681)), Value((-20.0)), 1)))), made(SHAPE(2308), {Value(90.0), Value(600.0), Value((0.9 + (0.2 * num(({ const Value t240162[] = {get(i_96155, NM(106), SITE(153682)), Value(50.0)}; call(G.hash_226, undefined, t240162, uint32_t(2)); })))))})}; invoke(t240160, NM(3701), SITE(153683), t240161, uint32_t(7)); }); });
break;
}
case 1: {
(void)({ const Value t240163 = self; ({ const Value t240164[] = {id_96157, TX(7230), get(i_96155, NM(77), SITE(153684)), get(i_96155, NM(108), SITE(153685)), Value(101.0), Value((less(get(e_96149, NM(104), SITE(153686)), Value((-6.0)), 0) ? 0.2 : 1.0))}; invoke(t240163, NM(3701), SITE(153687), t240164, uint32_t(6)); }); });
break;
}
case 2: {
break;
}
case 3: {
(void)({ const Value t240165 = self; ({ const Value t240166[] = {id_96157, TX(3782), get(i_96155, NM(77), SITE(153688)), get(i_96155, NM(108), SITE(153689)), Value(82.0), Value(({ Value t240168 = ({ Value t240167 = get(e_96149, NM(3665), SITE(153690)); add(t240167, get(e_96149, NM(326), SITE(153691))); }); (num(t240168) * double((less(get(e_96149, NM(102), SITE(153692)), Value(4.0), 1) || less(get(e_96149, NM(102), SITE(153693)), Value(1.0), 0)))); })), made(SHAPE(215), {Value(2.0)})}; invoke(t240165, NM(3701), SITE(153694), t240166, uint32_t(7)); }); });
break;
}
case 4: {
}
case 5: {
(void)({ const Value t240169 = self; ({ const Value t240170[] = {id_96157, TX(1911), get(i_96155, NM(77), SITE(153695)), get(i_96155, NM(108), SITE(153696)), Value(78.0), get(e_96149, NM(326), SITE(153697)), made(SHAPE(215), {Value(5.0)})}; invoke(t240169, NM(3701), SITE(153698), t240170, uint32_t(7)); }); });
break;
}
case 6: {
}
case 7: {
}
case 8: {
(void)({ const Value t240171 = self; ({ const Value t240172[] = {id_96157, TX(1911), get(i_96155, NM(77), SITE(153699)), get(i_96155, NM(108), SITE(153700)), Value(78.0), get(e_96149, NM(326), SITE(153701)), made(SHAPE(215), {Value(5.0)})}; invoke(t240171, NM(3701), SITE(153702), t240172, uint32_t(7)); }); });
if (!equal(get(i_96155, NM(85), SITE(153703)), TX(14082))) {
(void)({ const Value t240173 = self; ({ const Value t240174[] = {add(id_96157, TX(1390)), TX(3782), add(get(i_96155, NM(77), SITE(153704)), Value(14.0)), get(i_96155, NM(108), SITE(153705)), Value(80.0), Value(({ Value t240176 = ({ Value t240175 = get(e_96149, NM(326), SITE(153706)); add(t240175, get(e_96149, NM(3665), SITE(153707))); }); (num(t240176) * double((less(get(e_96149, NM(102), SITE(153708)), Value(4.0), 1) || less(get(e_96149, NM(102), SITE(153709)), Value(1.0), 0)))); })), made(SHAPE(215), {Value(2.0)})}; invoke(t240173, NM(3701), SITE(153710), t240174, uint32_t(7)); }); });
}
break;
}
case 9: {
(void)({ const Value t240177 = self; ({ const Value t240178[] = {id_96157, TX(3782), get(i_96155, NM(77), SITE(153711)), get(i_96155, NM(108), SITE(153712)), Value(80.0), ({ const Value t240179[] = {({ Value t240182 = ({ Value t240180 = get(e_96149, NM(3665), SITE(153713)); add(t240180, Value((num(get(e_96149, NM(263), SITE(153714))) * 0.8))); }); add(t240182, Value(({ Value t240181 = get(e_96149, NM(326), SITE(153715)); (num(t240181) * double(less(get(e_96149, NM(102), SITE(153716)), Value(18.0), 1))); }))); })}; call(G.lim4_4410, undefined, t240179, uint32_t(1)); }), made(SHAPE(215), {Value(2.0)})}; invoke(t240177, NM(3701), SITE(153717), t240178, uint32_t(7)); }); });
break;
}
case 10: {
}
case 11: {
}
case 12: {
}
case 13: {
(void)({ const Value t240183 = self; ({ const Value t240184[] = {id_96157, TX(4404), get(i_96155, NM(77), SITE(153718)), get(i_96155, NM(108), SITE(153719)), Value(84.0), Value((num(wind_96151) * (0.4 + (0.6 * num(({ const Value t240185 = e_96149; ({ const Value t240186[] = {Value(9.0)}; invoke(t240185, NM(70), SITE(153720), t240186, uint32_t(1)); }); })))))), made(SHAPE(2309), {Value(6.0), Value((0.85 + (0.3 * num(({ const Value t240187[] = {get(i_96155, NM(106), SITE(153721)), Value(51.0)}; call(G.hash_226, undefined, t240187, uint32_t(2)); })))))})}; invoke(t240183, NM(3701), SITE(153722), t240184, uint32_t(7)); }); });
break;
}
case 14: {
}
case 15: {
}
case 16: {
}
case 17: {
(void)({ const Value t240188 = self; ({ const Value t240189[] = {id_96157, TX(14090), get(i_96155, NM(77), SITE(153723)), get(i_96155, NM(108), SITE(153724)), Value(88.0), ({ const Value t240190[] = {get(e_96149, NM(273), SITE(153725)), Value(2.5), Value(6.0)}; call(G.up4_4411, undefined, t240190, uint32_t(3)); }), made(SHAPE(2310), {Value(8.0), Value(60.0)})}; invoke(t240188, NM(3701), SITE(153726), t240189, uint32_t(7)); }); });
break;
}
case 18: {
(void)({ const Value t240191 = self; ({ const Value t240192[] = {id_96157, TX(14089), get(i_96155, NM(77), SITE(153727)), get(i_96155, NM(108), SITE(153728)), Value(98.0), Value(1.0), made(SHAPE(236), {Value(80.0)})}; invoke(t240191, NM(3701), SITE(153729), t240192, uint32_t(7)); }); });
break;
}
} }
if (truthy(({ Value t240193 = G.SEEN3_4409; element(t240193, get(i_96155, NM(85), SITE(153730))); }))) {
for (Walk t240194(({ Value t240196 = G.SEEN3_4409; element(t240196, get(i_96155, NM(85), SITE(153731))); })); t240194.next();) { const Value t240195 = listOf(t240194.now()); Value k_96158 = element(t240195, 0.0); Value L3_96159 = element(t240195, 1.0); Value on13_96160 = element(t240195, 2.0); Value more7_96161 = element(t240195, 3.0);
(void)({ const Value t240197 = self; ({ const Value t240198[] = {add(add(TX(14091), k_96158), id_96157), k_96158, get(i_96155, NM(77), SITE(153732)), get(i_96155, NM(108), SITE(153733)), L3_96159, ({ const Value t240199[] = {({ const Value t240200[] = {e_96149}; call(on13_96160, undefined, t240200, uint32_t(1)); })}; call(G.lim4_4410, undefined, t240199, uint32_t(1)); }), ({ Obj* t240201 = object(3); t240201->put(NM(182), Value(3.0)); t240201->put(NM(13), Value(33.0)); copyInto(t240201, more7_96161); Value{t240201}; })}; invoke(t240197, NM(3701), SITE(153734), t240198, uint32_t(7)); }); });
}
}
}
}
Value see3_96152 = ({ const Value t240206 = ({ const Value t240204 = ({ Arr* t240202 = array(1); spread(t240202, ({ const Value t240203 = get(self, NM(3668), SITE(153735)); invoke(t240203, NM(1296), SITE(153736), nullptr, uint32_t(0)); })); Value{t240202}; }); ({ const Value t240205[] = {Value(function(w16859, "", 1, {}, 2))}; invoke(t240204, NM(52), SITE(153737), t240205, uint32_t(1)); }); }); ({ const Value t240207[] = {Value(function(w16860, "", 2, {}, 2))}; invoke(t240206, NM(67), SITE(153738), t240207, uint32_t(1)); }); }); Value kinds4_96153 = construct(global(NM(454), SITE(153739)), nullptr, uint32_t(0));
for (Walk t240208(see3_96152); t240208.next();) { Value d_96165 = t240208.now();
{
if (truthy(({ const bool t240211 = less(get(kinds4_96153, NM(177), SITE(153740)), Value(1.0), 1); t240211 ? Value(t240211) : ({ const Value t240209 = kinds4_96153; ({ const Value t240210[] = {get(d_96165, NM(135), SITE(153741))}; invoke(t240209, NM(57), SITE(153742), t240210, uint32_t(1)); }); }); }))) {
(void)({ const Value t240212 = S37_96150; ({ const Value t240213[] = {get(d_96165, NM(49), SITE(153743))}; invoke(t240212, NM(496), SITE(153744), t240213, uint32_t(1)); }); });
} else {
(void)({ const Value t240214 = kinds4_96153; ({ const Value t240215[] = {get(d_96165, NM(135), SITE(153745))}; invoke(t240214, NM(232), SITE(153746), t240215, uint32_t(1)); }); });
}
}
}
for (Walk t240216(({ const Value t240217 = get(self, NM(452), SITE(153747)); truthy(t240217) ? t240217 : Value(array()); })); t240216.next();) { Value i_96166 = t240216.now();
if ((equal(get(e_96149, NM(78), SITE(153748)), TX(35)) || equal(get(e_96149, NM(78), SITE(153749)), TX(42)))) {
(void)({ const Value t240218 = self; ({ const Value t240219[] = {add(TX(1205), Value(double(i32(num(get(i_96166, NM(77), SITE(153750)))) | i32(0.0)))), TX(1205), ({ const Value t240220[] = {get(self, NM(1755), SITE(153751)), get(i_96166, NM(77), SITE(153752)), get(i_96166, NM(75), SITE(153753))}; call(G.lim4_4410, undefined, t240220, uint32_t(3)); }), add(Value(30.0), ({ const Value t240221 = get(i_96166, NM(451), SITE(153754)); truthy(t240221) ? t240221 : Value(12.0); })), Value(84.0), Value((truthy(get(e_96149, NM(3678), SITE(153755))) ? 0.5 : 1.0))}; invoke(t240218, NM(3701), SITE(153756), t240219, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t240224 = ({ const Value t240222 = get(e_96149, NM(3675), SITE(153757)); ({ const Value t240223[] = {TX(57)}; invoke(t240222, NM(57), SITE(153758), t240223, uint32_t(1)); }); }); !truthy(t240224) ? t240224 : Value(equal(get(e_96149, NM(78), SITE(153759)), TX(42))); }))) {
(void)({ const Value t240225 = self; ({ const Value t240226[] = {TX(1205), TX(1205), ({ const Value t240228 = self; Value t240227 = get(t240228, NM(3702), SITE(153760)); if (t240227.none()) { t240227 = get(self, NM(1755), SITE(153762)); set(t240228, NM(3702), t240227, SITE(153761)); } t240227; }), Value(60.0), Value(86.0), Value((truthy(get(e_96149, NM(3678), SITE(153763))) ? 0.5 : 1.0))}; invoke(t240225, NM(3701), SITE(153764), t240226, uint32_t(6)); }); });
}
if (truthy(({ const bool t240232 = (equal(get(e_96149, NM(376), SITE(153765)), TX(155)) && equal(get(e_96149, NM(78), SITE(153766)), TX(35))); t240232 ? Value(t240232) : ({ const bool t240231 = equal(get(e_96149, NM(78), SITE(153767)), TX(33)); !t240231 ? Value(t240231) : ({ const Value t240229 = e_96149; ({ const Value t240230[] = {TX(199)}; invoke(t240229, NM(53), SITE(153768), t240230, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t240233 = self; ({ const Value t240234[] = {TX(14092), TX(14090), Value(((Jround((num(get(self, NM(1755), SITE(153769))) / 900.0)) * 900.0) + 260.0)), Value(210.0), Value(86.0), Value(({ Value t240237 = ({ const Value t240235[] = {get(e_96149, NM(273), SITE(153770)), Value(3.0), Value(7.0)}; call(G.up4_4411, undefined, t240235, uint32_t(3)); }); (num(t240237) * double(less(({ const Value t240236[] = {Value(Jround((num(get(self, NM(1755), SITE(153771))) / 900.0))), Value(7.0)}; call(G.hash_226, undefined, t240236, uint32_t(2)); }), Value(0.45), 0))); })), made(SHAPE(2310), {Value(8.0), Value(50.0)})}; invoke(t240233, NM(3701), SITE(153772), t240234, uint32_t(7)); }); });
}
for (Walk t240238(({ Arr* t240239 = array(1); spread(t240239, ({ const Value t240240 = get(self, NM(3668), SITE(153773)); invoke(t240240, NM(442), SITE(153774), nullptr, uint32_t(0)); })); Value{t240239}; })); t240238.next();) { Value id_96167 = t240238.now();
if (!truthy(({ const Value t240241 = S37_96150; ({ const Value t240242[] = {id_96167}; invoke(t240241, NM(57), SITE(153775), t240242, uint32_t(1)); }); }))) {
(void)({ const Value t240243 = get(self, NM(3668), SITE(153776)); ({ const Value t240244[] = {id_96167}; invoke(t240243, NM(496), SITE(153777), t240244, uint32_t(1)); }); });
}
}
(void)({ const Value t240259 = ({ const Value t240257 = ({ const Value t240255 = ({ const Value t240253 = ({ const Value t240251 = ({ const Value t240249 = ({ const Value t240247 = ({ const Value t240246 = ({ Value t240245 = G.CARPET_4418; element(t240245, get(e_96149, NM(78), SITE(153778))); }); truthy(t240246) ? t240246 : Value(array()); }); ({ const Value t240248[] = {Value(function(w16861, "", 1, {self}, 2))}; invoke(t240247, NM(52), SITE(153779), t240248, uint32_t(1)); }); }); ({ const Value t240250[] = {Value(function(w16862, "", 1, {e_96149}, 2))}; invoke(t240249, NM(16), SITE(153780), t240250, uint32_t(1)); }); }); ({ const Value t240252[] = {Value(function(w16863, "", 1, {}, 2))}; invoke(t240251, NM(52), SITE(153781), t240252, uint32_t(1)); }); }); ({ const Value t240254[] = {Value(function(w16864, "", 2, {}, 2))}; invoke(t240253, NM(67), SITE(153782), t240254, uint32_t(1)); }); }); ({ const Value t240256[] = {Value(0.0), Value(2.0)}; invoke(t240255, NM(211), SITE(153783), t240256, uint32_t(2)); }); }); ({ const Value t240258[] = {Value(function(w16865, "", 1, {}, 2))}; invoke(t240257, NM(16), SITE(153784), t240258, uint32_t(1)); }); }); set(self, NM(3669), t240259, SITE(153785)); t240259; });
return undefined;
}
// function 145320
Value w16927(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_96411 = c.fn->held_()[0]; const Value c2_96410 = c.fn->held_()[1]; const Value l_96409 = c.fn->held_()[2]; const Value top2_96408 = c.fn->held_()[3]; const Value dB_96407 = c.fn->held_()[4];  Value buf2_96412 = c[0]; 
if (truthy(({ const Value t241153 = ({ const bool t241152 = !truthy(buf2_96412); t241152 ? Value(t241152) : get(b_96411, NM(2132), SITE(154632)); }); truthy(t241153) ? t241153 : Value(!equal(c2_96410, get(self, NM(1992), SITE(154633)))); }))) {
return undefined;
}
Value s2_96413 = ({ const Value t241154 = c2_96410; invoke(t241154, NM(3649), SITE(154634), nullptr, uint32_t(0)); }); Value f3_96414 = ({ const Value t241155 = c2_96410; invoke(t241155, NM(3645), SITE(154635), nullptr, uint32_t(0)); }); Value g_96415 = ({ const Value t241156 = c2_96410; invoke(t241156, NM(3644), SITE(154636), nullptr, uint32_t(0)); }); const Value t241159 = listOf(({ const Value t241158 = get(({ Value t241157 = get(self, NM(3578), SITE(154637)); element(t241157, element(l_96409, 0.0)); }), NM(937), SITE(154638)); truthy(t241158) ? t241158 : listed({Value(0.0), get(buf2_96412, NM(3653), SITE(154639))}); })); Value u_96416 = element(t241159, 0.0); Value v_96417 = element(t241159, 1.0);
(void)({ const Value t241160 = buf2_96412; set(s2_96413, NM(1662), t241160, SITE(154640)); t241160; });
(void)({ const bool t241161 = true; set(s2_96413, NM(937), Value(t241161), SITE(154641)); t241161; });
(void)({ const Value t241162 = u_96416; set(s2_96413, NM(3658), t241162, SITE(154642)); t241162; });
(void)({ const Value t241163 = v_96417; set(s2_96413, NM(3659), t241163, SITE(154643)); t241163; });
(void)({ const Value t241164 = TX(13997); set(f3_96414, NM(89), t241164, SITE(154644)); t241164; });
(void)({ const Value t241165 = top2_96408; set(get(f3_96414, NM(3646), SITE(154645)), NM(495), t241165, SITE(154646)); t241165; });
(void)({ const double t241166 = 0.5; set(get(f3_96414, NM(1154), SITE(154647)), NM(495), Value(t241166), SITE(154648)); t241166; });
(void)({ const double t241167 = 0.0; set(get(g_96415, NM(627), SITE(154649)), NM(495), Value(t241167), SITE(154650)); t241167; });
(void)({ const Value t241168 = get(g_96415, NM(627), SITE(154651)); ({ const Value t241169[] = {Value(({ double t241172 = (({ Value t241171 = ({ const Value t241170[] = {add(dB_96407, Value(20.0))}; call(G.db2_4424, undefined, t241170, uint32_t(1)); }); (num(t241171) * num(get(self, NM(119), SITE(154652)))); }) / 0.8); (t241172 * num(get(self, NM(2329), SITE(154653)))); })), get(c2_96410, NM(3626), SITE(154654)), Value(0.5)}; invoke(t241168, NM(3628), SITE(154655), t241169, uint32_t(3)); }); });
(void)({ const Value t241173 = s2_96413; ({ const Value t241174[] = {f3_96414}; invoke(t241173, NM(3636), SITE(154656), t241174, uint32_t(1)); }); });
(void)({ const Value t241175 = f3_96414; ({ const Value t241176[] = {g_96415}; invoke(t241175, NM(3636), SITE(154657), t241176, uint32_t(1)); }); });
(void)({ const Value t241177 = g_96415; ({ const Value t241178[] = {get(c2_96410, NM(3634), SITE(154658))}; invoke(t241177, NM(3636), SITE(154659), t241178, uint32_t(1)); }); });
(void)({ const Value t241179 = Value(function(w16928, "", 0, {s2_96413, f3_96414, g_96415}, 2)); set(s2_96413, NM(3656), t241179, SITE(154660)); t241179; });
(void)({ const Value t241180 = s2_96413; ({ const Value t241181[] = {Value(0.0), u_96416}; invoke(t241180, NM(932), SITE(154661), t241181, uint32_t(2)); }); });
(void)({ const Value t241182 = s2_96413; set(b_96411, NM(845), t241182, SITE(154662)); t241182; });
(void)({ const Value t241183 = g_96415; set(b_96411, NM(627), t241183, SITE(154663)); t241183; });
return undefined;
}
// function 145353
Value w16932(const Call& c) { (void)c;   const Value p_96419 = c.fn->held_()[0];  Value v2_96424 = c[0]; 
return ({ const bool t241210 = !equal(get(get(v2_96424, NM(221), SITE(154693)), NM(2093), SITE(154694)), TX(204)); !t241210 ? Value(t241210) : ({ const Value t241209 = f16931(p_96419); truthy(t241209) ? t241209 : Value(!truthy(f16931(get(v2_96424, NM(221), SITE(154695))))); }); });
}
// function 145781
Value w16968(const Call& c) { (void)c;   const Value g_96577 = c.fn->held_()[0]; const Value f3_96578 = c.fn->held_()[1]; const Value f22_96579 = c.fn->held_()[2]; const Value n3_96583 = c.fn->held_()[3]; Box* h4_96584 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
for (Walk t241841(listed({g_96577, f3_96578, f22_96579, n3_96583, h4_96584->v})); t241841.next();) { Value q2_96591 = t241841.now();
{ try {
(void)({ Value t241844; t241844 = ({ const Value t241845 = q2_96591; if (t241845.none()) goto L241843; invoke(t241845, NM(3563), SITE(155332), nullptr, uint32_t(0)); }); L241843: t241844; });
}
 catch (Thrown& t241842) { (void)t241842; 
} }
}
return undefined;
}
// function 146531
Value w17109(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_97032 = c[0]; 
return ({ const Value t243139 = self; ({ const Value t243140[] = {k_97032}; invoke(t243139, NM(57), SITE(156401), t243140, uint32_t(1)); }); });
}
// box10 146915
Value f17153(Value a2_97215, Value b_97216, Value c2_97217, Value d_97218, Value f3_97219, Value s3_97220, Value lw_97221, Value r_97222, Value x_97193) { Globals& G = *now_; if (missing(s3_97220)) s3_97220 = G.INK7_4469; if (missing(lw_97221)) lw_97221 = Value(1.0); if (missing(r_97222)) r_97222 = Value(1.5); 
(void)({ const Value t243889 = x_97193; invoke(t243889, NM(159), SITE(157072), nullptr, uint32_t(0)); });
if (truthy(get(x_97193, NM(1508), SITE(157073)))) { (void)({ const Value t243890 = x_97193; ({ const Value t243891[] = {a2_97215, b_97216, c2_97217, d_97218, r_97222}; invoke(t243890, NM(1508), SITE(157074), t243891, uint32_t(5)); }); });
 } else { (void)({ const Value t243892 = x_97193; ({ const Value t243893[] = {a2_97215, b_97216, c2_97217, d_97218}; invoke(t243892, NM(214), SITE(157075), t243893, uint32_t(4)); }); });
 }
if (truthy(f3_97219)) {
{
(void)({ const Value t243894 = f3_97219; set(x_97193, NM(25), t243894, SITE(157076)); t243894; });
(void)({ const Value t243895 = x_97193; invoke(t243895, NM(161), SITE(157077), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_97220)) {
{
(void)({ const Value t243896 = s3_97220; set(x_97193, NM(158), t243896, SITE(157078)); t243896; });
(void)({ const Value t243897 = lw_97221; set(x_97193, NM(162), t243897, SITE(157079)); t243897; });
(void)({ const Value t243898 = x_97193; invoke(t243898, NM(163), SITE(157080), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w17153(const Call& c) { (void)c; const Value x_97193 = c.fn->held_()[0]; return Value(f17153(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_97193)); }
// stand 147166
Value w17159(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97286 = c[0]; Value c2_97287 = c[1]; Value B12_97288 = c[2]; Value k_97289 = c[3]; Value box10_97290 = c[4]; Value foot8_97291 = c[5]; 
(void)({ const Value t243906[] = {c2_97287, B12_97288, Value((0.6 * num(k_97289)))}; call(foot8_97291, undefined, t243906, uint32_t(3)); });
(void)({ const Value t243907 = G.DARK11_4473; set(x_97286, NM(158), t243907, SITE(157082)); t243907; });
(void)({ const double t243908 = Jmax(1.5, (0.06 * num(k_97289))); set(x_97286, NM(162), Value(t243908), SITE(157083)); t243908; });
(void)({ const Value t243909 = x_97286; invoke(t243909, NM(159), SITE(157084), nullptr, uint32_t(0)); });
(void)({ const Value t243910 = x_97286; ({ const Value t243911[] = {Value((num(c2_97287) - (0.5 * num(k_97289)))), Value((num(B12_97288) - (0.05 * num(k_97289))))}; invoke(t243910, NM(166), SITE(157085), t243911, uint32_t(2)); }); });
(void)({ const Value t243912 = x_97286; ({ const Value t243913[] = {add(c2_97287, Value((0.5 * num(k_97289)))), Value((num(B12_97288) - (0.05 * num(k_97289))))}; invoke(t243912, NM(165), SITE(157086), t243913, uint32_t(2)); }); });
(void)({ const Value t243914 = x_97286; ({ const Value t243915[] = {add(c2_97287, Value((0.4 * num(k_97289)))), Value((num(B12_97288) - (0.05 * num(k_97289))))}; invoke(t243914, NM(166), SITE(157087), t243915, uint32_t(2)); }); });
(void)({ const Value t243916 = x_97286; ({ const Value t243917[] = {add(c2_97287, Value((0.4 * num(k_97289)))), Value((num(B12_97288) - (0.85 * num(k_97289))))}; invoke(t243916, NM(165), SITE(157088), t243917, uint32_t(2)); }); });
(void)({ const Value t243918 = x_97286; ({ const Value t243919[] = {add(c2_97287, Value((0.28 * num(k_97289)))), Value((num(B12_97288) - (0.85 * num(k_97289))))}; invoke(t243918, NM(165), SITE(157089), t243919, uint32_t(2)); }); });
(void)({ const Value t243920 = x_97286; invoke(t243920, NM(163), SITE(157090), nullptr, uint32_t(0)); });
(void)({ const Value t243921 = G.INK7_4469; set(x_97286, NM(25), t243921, SITE(157091)); t243921; });
for (Walk t243922(listed({Value((-0.48)), Value(0.48)})); t243922.next();) { Value d_97292 = t243922.now();
{
(void)({ const Value t243923 = x_97286; invoke(t243923, NM(159), SITE(157092), nullptr, uint32_t(0)); });
(void)({ const Value t243924 = x_97286; ({ const Value t243925[] = {add(c2_97287, Value((num(d_97292) * num(k_97289)))), Value((num(B12_97288) - (0.03 * num(k_97289)))), Value((0.05 * num(k_97289))), Value(0.0), Value(G.TAU65_4467)}; invoke(t243924, NM(175), SITE(157093), t243925, uint32_t(5)); }); });
(void)({ const Value t243926 = x_97286; invoke(t243926, NM(161), SITE(157094), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243927[] = {Value((num(c2_97287) - (0.45 * num(k_97289)))), Value((num(B12_97288) - (1.02 * num(k_97289)))), Value((0.74 * num(k_97289))), Value((0.34 * num(k_97289))), TX(3893), G.INK7_4469, Value(0.9), Value(1.0)}; call(box10_97290, undefined, t243927, uint32_t(8)); });
(void)({ const Value t243928[] = {Value((num(c2_97287) - (0.42 * num(k_97289)))), Value((num(B12_97288) - (0.68 * num(k_97289)))), Value((0.66 * num(k_97289))), Value((0.13 * num(k_97289))), TX(3914), G.INK7_4469, Value(0.8), Value(1.5)}; call(box10_97290, undefined, t243928, uint32_t(8)); });
(void)({ const Value t243929[] = {Value((num(c2_97287) - (0.43 * num(k_97289)))), Value((num(B12_97288) - (1.17 * num(k_97289)))), Value((0.7 * num(k_97289))), Value((0.15 * num(k_97289))), TX(1629), G.INK7_4469, Value(0.8), Value(1.5)}; call(box10_97290, undefined, t243929, uint32_t(8)); });
{ double n3_97293 = 0.0;
for (; (n3_97293 < 6.0); (n3_97293 = (n3_97293 + 1.0))) {
{
(void)({ const Value t243931 = TX(1661); set(x_97286, NM(25), t243931, SITE(157095)); t243931; });
(void)({ const Value t243932 = x_97286; ({ const Value t243933[] = {Value(({ double t243934 = (num(c2_97287) - (0.38 * num(k_97289))); (t243934 + ((n3_97293 * 0.115) * num(k_97289))); })), Value((num(B12_97288) - (1.23 * num(k_97289)))), Value((0.035 * num(k_97289))), Value((0.06 * num(k_97289)))}; invoke(t243932, NM(44), SITE(157096), t243933, uint32_t(4)); }); });
}
} }
(void)({ const Value t243935 = TX(1629); set(x_97286, NM(25), t243935, SITE(157097)); t243935; });
(void)({ const Value t243936 = G.INK7_4469; set(x_97286, NM(158), t243936, SITE(157098)); t243936; });
(void)({ const Value t243937 = x_97286; invoke(t243937, NM(159), SITE(157099), nullptr, uint32_t(0)); });
(void)({ const Value t243938 = x_97286; ({ const Value t243939[] = {Value((num(c2_97287) - (0.47 * num(k_97289)))), Value((num(B12_97288) - (0.78 * num(k_97289)))), Value((0.1 * num(k_97289))), Value(0.0), Value(G.TAU65_4467)}; invoke(t243938, NM(175), SITE(157100), t243939, uint32_t(5)); }); });
(void)({ const Value t243940 = x_97286; invoke(t243940, NM(161), SITE(157101), nullptr, uint32_t(0)); });
(void)({ const Value t243941 = x_97286; invoke(t243941, NM(163), SITE(157102), nullptr, uint32_t(0)); });
return undefined;
}
// draw 147684
Value w17189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97511 = c[0]; Value light4_97512 = c[1]; 
if (!truthy(get(get(self, NM(77), SITE(157583)), NM(7), SITE(157584)))) {
return undefined;
}
if (!truthy(get(G.CHIP_43, NM(1923), SITE(157585)))) {
(void)({ Value t244568; t244568 = ({ const Value t244570 = ({ const Value t244569 = get(G.CHIP_43, NM(283), SITE(157586)); if (t244569.none()) goto L244567; get(t244569, NM(2192), SITE(157587)); }); if (t244570.none()) goto L244567; ({ const Value t244571[] = {Value(false)}; invoke(t244570, NM(2414), SITE(157588), t244571, uint32_t(1)); }); }); L244567: t244568; });
}
(void)({ Value t244573; t244573 = ({ const Value t244574 = get(self, NM(77), SITE(157589)); const Value t244575 = get(t244574, NM(2414), SITE(157590)); if (t244575.none()) goto L244572; ({ const Value t244576[] = {get(G.CHIP_43, NM(1923), SITE(157591))}; call(t244575, t244574, t244576, uint32_t(1)); }); }); L244572: t244573; });
{ Finally fin_244577([&] {
(void)({ Value t244579; t244579 = ({ const Value t244580 = get(self, NM(77), SITE(157592)); const Value t244581 = get(t244580, NM(75), SITE(157593)); if (t244581.none()) goto L244578; call(t244581, t244580, nullptr, uint32_t(0)); }); L244578: t244579; });
});
{
(void)({ const Value t244582 = self; ({ const Value t244583[] = {t_97511, light4_97512}; invoke(t244582, NM(267), SITE(157594), t244583, uint32_t(2)); }); });
}
}
return undefined;
}
// lie 147922
Value w17213(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97596 = c[0]; Value pos_97597 = c[1]; 
if (truthy(get(self, NM(3776), SITE(157946)))) {
(void)({ const Value t244962 = get(self, NM(3776), SITE(157947)); set(w_97596, NM(1746), t244962, SITE(157948)); t244962; });
} else {
(void)eraseName(w_97596, NM(1746));
}
(void)({ const Value t244965 = (truthy(get(self, NM(3775), SITE(157950))) ? ({ const Value t244963 = self; ({ const Value t244964[] = {w_97596}; invoke(t244963, NM(2475), SITE(157949), t244964, uint32_t(1)); }); }) : null); set(w_97596, NM(981), t244965, SITE(157951)); t244965; });
Value id_97598 = ({ const Value t244966 = get(self, NM(3776), SITE(157952)); truthy(t244966) ? t244966 : TX(2); });
return Value((Jround((num(({ Value t244968 = f3866(w_97596, pos_97597, ({ const Value t244967[] = {w_97596}; call(G.siteOf_3331, undefined, t244967, uint32_t(1)); })); add(t244968, Value((equal(id_97598, TX(3335)) ? 300.0 : (equal(id_97598, TX(3334)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// day17 148174
Value f17252(Value q2_97826, Value tone3_97760, Value L3_97751, Value lit6_97755, double hazy2_97759) { 
return f17245(q2_97826, undefined, L3_97751, lit6_97755, hazy2_97759);
}
// visit 149415
Value w17375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_98495 = c[0]; 
(void)({ const Value t247183 = self; invoke(t247183, NM(371), SITE(160003), nullptr, uint32_t(0)); });
(void)({ const Value t247185 = self; Value t247184 = get(t247185, NM(447), SITE(160004)); if (t247184.none()) { t247184 = made(SHAPE(2408), {get(self, NM(179), SITE(160006)), get(self, NM(638), SITE(160007)), get(self, NM(1379), SITE(160008)), get(self, NM(1755), SITE(160009)), get(self, NM(2574), SITE(160010)), get(self, NM(904), SITE(160011)), made(SHAPE(2409), {get(self, NM(263), SITE(160012)), get(self, NM(102), SITE(160013)), get(get(self, NM(179), SITE(160014)), NM(410), SITE(160015)), get(get(self, NM(2242), SITE(160016)), NM(939), SITE(160017))})}); set(t247185, NM(447), t247184, SITE(160005)); } t247184; });
Value H6_98496 = get(self, NM(447), SITE(160018)); Value land_98497 = ({ const Value t247186 = get(o_98495, NM(78), SITE(160019)); !t247186.none() ? t247186 : get(get(H6_98496, NM(179), SITE(160020)), NM(78), SITE(160021)); });
Box* n3_98498 = box(Value(0.0));
(void)({ const Value t247189 = ({ Obj* t247187 = object(3); copyInto(t247187, get(H6_98496, NM(179), SITE(160022))); t247187->put(NM(78), land_98497); t247187->put(NM(410), ({ const Value t247188 = get(o_98495, NM(4), SITE(160023)); !t247188.none() ? t247188 : get(get(H6_98496, NM(179), SITE(160024)), NM(410), SITE(160025)); })); Value{t247187}; }); set(self, NM(179), t247189, SITE(160026)); t247189; });
(void)({ const Value t247192 = ({ Obj* t247190 = object(1); copyInto(t247190, (truthy(get(o_98495, NM(53), SITE(160032))) ? Value(object()) : (equal(land_98497, get(get(H6_98496, NM(179), SITE(160030)), NM(78), SITE(160031))) ? get(H6_98496, NM(638), SITE(160027)) : ({ Value t247191 = get(H6_98496, NM(1379), SITE(160028)); element(t247191, get(element(G.LANDS_3187, land_98497), NM(49), SITE(160029))); })))); Value{t247190}; }); set(self, NM(638), t247192, SITE(160033)); t247192; });
if (truthy(get(o_98495, NM(53), SITE(160034)))) {
(void)({ Value t247194 = get(self, NM(638), SITE(160036)); ({ const Value t247193 = get(o_98495, NM(106), SITE(160035)); set(t247194, NM(106), t247193, SITE(160037)); t247193; }); });
} else {
(void)({ const Value t247196 = get(self, NM(638), SITE(160040)); Value t247195 = get(t247196, NM(106), SITE(160038)); if (t247195.none()) { t247195 = get(o_98495, NM(106), SITE(160041)); set(t247196, NM(106), t247195, SITE(160039)); } t247195; });
}
(void)({ const Value t247198 = (truthy(get(o_98495, NM(53), SITE(160047))) ? Value(5000.0) : (equal(land_98497, get(get(H6_98496, NM(179), SITE(160045)), NM(78), SITE(160046))) ? get(H6_98496, NM(1755), SITE(160042)) : ({ const Value t247197 = get(get(self, NM(638), SITE(160043)), NM(77), SITE(160044)); !t247197.none() ? t247197 : Value(1200.0); }))); set(self, NM(1755), t247198, SITE(160048)); t247198; });
(void)({ const Value t247200 = (equal(land_98497, get(get(H6_98496, NM(179), SITE(160052)), NM(78), SITE(160053))) ? get(H6_98496, NM(2574), SITE(160049)) : ({ const Value t247199 = get(get(self, NM(638), SITE(160050)), NM(2574), SITE(160051)); !t247199.none() ? t247199 : Value(0.0); })); set(self, NM(2574), t247200, SITE(160054)); t247200; });
(void)({ const Value t247201 = made(SHAPE(2410), {get(o_98495, NM(263), SITE(160055)), Value(function(w17376, "rnd", 0, {o_98495, Value(reinterpret_cast<uint64_t>(n3_98498), 0)}, 2))}); set(self, NM(910), t247201, SITE(160056)); t247201; });
(void)({ const Value t247202 = null; set(self, NM(119), t247202, SITE(160057)); t247202; });
(void)({ const Value t247203 = self; invoke(t247203, NM(371), SITE(160058), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_98495, NM(182), SITE(160059)), null)) {
(void)({ const Value t247204 = get(o_98495, NM(182), SITE(160060)); set(self, NM(102), t247204, SITE(160061)); t247204; });
}
return undefined;
}
// function 150231
Value w17473(const Call& c) { (void)c;   const Value L3_98882 = c.fn->held_()[0]; Box* k_98894 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_98895 = c[0]; Value i2_98896 = c[1]; 
if (({ Value t248636 = element(q2_98895, 2.0); less(t248636, element(element(L3_98882, k_98894->v), 2.0), 1); })) {
(void)(k_98894->v = i2_98896);
}
return undefined;
}
// none 151691
Value w17601(const Call& c) { (void)c;      
return TX(14526);
}
// log 151789
Value w17631(const Call& c) { (void)c;      
return TX(14636);
}
// ask 151809
Value w17635(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2482), TX(14654), TX(14655)}), listed({TX(8484), TX(14656), TX(14657)}), listed({TX(38), TX(14658), TX(14659)})})});
}
// tease 151935
Value w17677(const Call& c) { (void)c;      
return TX(14835);
}
// then 152209
Value w17752(const Call& c) { (void)c;     Value x_99304 = c[0]; Value k_99305 = c[1]; 
return (equal(k_99305, TX(2140)) ? listed({listed({TX(2), TX(15124)}), listed({TX(1392), TX(15125)}), listed({TX(2), TX(15126)})}) : listed({listed({TX(2), TX(15127)})}));
}
// only 152333
Value w17789(const Call& c) { (void)c;     Value x_99351 = c[0]; 
return get(get(x_99351, NM(181), SITE(162758)), NM(2005), SITE(162759));
}
// row5 152691
Value w17854(const Call& c) { (void)c;     Value good_99425 = c[0]; Value tired2_99426 = c[1]; Value eng_99427 = c[2]; Value box10_99428 = c[3]; Value clu_99429 = c[4]; Value tur_99430 = c[5]; Value tyre2_99431 = c[6]; Value tier2_99432 = c[7]; Value year_99433 = c[8]; Value kind3_99434 = c[9]; Value own8_99435 = c[10]; Value wear4_99436 = c[11]; Value fd_99437 = c[12]; Value gain2_99438 = c[13]; 
return made(SHAPE(2454), {good_99425, tired2_99426, eng_99427, box10_99428, clu_99429, tur_99430, tyre2_99431, tier2_99432, year_99433, kind3_99434, own8_99435, wear4_99436, fd_99437, gain2_99438});
}
// ride4 152779
Value w17864(const Call& c) { Globals& G = *now_; (void)c;     Value i_99451 = c[0]; 
return ({ const Value t249643 = ({ Value t249642 = made(SHAPE(774), {TX(1226), TX(1285)}); element(t249642, ({ const Value t249641[] = {i_99451}; call(G.kindOf6_4628, undefined, t249641, uint32_t(1)); })); }); truthy(t249643) ? t249643 : TX(2525); });
}
// mid5 153034
Value f17922(Value l2_99563) { 
return ({ Value t249853 = ({ const Value t249851 = ({ Arr* t249850 = array(1); spread(t249850, l2_99563); Value{t249850}; }); ({ const Value t249852[] = {Value(function(w17923, "", 2, {}, 2))}; invoke(t249851, NM(67), SITE(162998), t249852, uint32_t(1)); }); }); element(t249853, std::floor(((num(lengthOf(l2_99563, SITE(162999))) - 1.0) / 2.0))); });
}
// total 153122
Value w17944(const Call& c) { Globals& G = *now_; (void)c;     Value l_99610 = c[0]; 
return ({ const Value t249920[] = {({ const Value t249926 = ({ const Value t249924 = ({ const Value t249922 = ({ Arr* t249921 = array(1); spread(t249921, l_99610); Value{t249921}; }); ({ const Value t249923[] = {Value(function(w17945, "", 1, {}, 2))}; invoke(t249922, NM(52), SITE(163047), t249923, uint32_t(1)); }); }); ({ const Value t249925[] = {Value(function(w17946, "", 2, {}, 2))}; invoke(t249924, NM(67), SITE(163048), t249925, uint32_t(1)); }); }); ({ const Value t249927[] = {Value(0.0), Value(8.0)}; invoke(t249926, NM(211), SITE(163049), t249927, uint32_t(2)); }); })}; call(G.sum3_4603, undefined, t249920, uint32_t(1)); });
}
// dealer 153174
Value w17962(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99636 = c[0]; 
return Value((0.76 + (0.1 * num(({ const Value t249981[] = {car3_99636}; call(G.told3_4741, undefined, t249981, uint32_t(1)); })))));
}
// function 153428
Value w17991(const Call& c) { Globals& G = *now_; (void)c;     Value q2_99679 = c[0]; 
return ({ const bool t250079 = equal(get(q2_99679, NM(135), SITE(163150)), TX(1226)); t250079 ? Value(t250079) : ({ const Value t250077 = G.TWOSEATS_4767; ({ const Value t250078[] = {get(q2_99679, NM(110), SITE(163151))}; invoke(t250077, NM(277), SITE(163152), t250078, uint32_t(1)); }); }); });
}
// function 153619
Value w18091(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99769 = c.fn->held_()[0];  Value c2_99770 = c[0]; 
return ({ const bool t250244 = ({ Value t250242 = get(c2_99770, NM(49), SITE(163297)); equal(t250242, ({ Value t250239; t250239 = ({ const Value t250241 = ({ const Value t250240 = get(s2_99769, NM(769), SITE(163298)); if (t250240.none()) goto L250238; get(t250240, NM(236), SITE(163299)); }); if (t250241.none()) goto L250238; get(t250241, NM(930), SITE(163300)); }); L250238: t250239; })); }); !t250244 ? Value(t250244) : ({ const Value t250243[] = {s2_99769, c2_99770}; call(G.fit_4783, undefined, t250243, uint32_t(2)); }); });
}
// function 153774
Value w18115(const Call& c) { (void)c;   const Value id_99806 = c.fn->held_()[0];  Value x_99812 = c[0]; 
return Value(({ Value t250339 = get(x_99812, NM(49), SITE(163367)); equal(t250339, Value(num(id_99806))); }));
}
// horn 154006
Value w18143(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99905 = c[0]; Value id_99906 = c[1]; Value n3_99907 = c[2]; 
(void)({ const Value t250716[] = {s2_99905}; call(G.free2_4792, undefined, t250716, uint32_t(1)); });
Value c2_99908 = ({ const Value t250717[] = {s2_99905, id_99906}; call(G.own7_4719, undefined, t250717, uint32_t(2)); }); Value h4_99909 = ({ const Value t250718[] = {Value(num(n3_99907))}; call(G.hornAt_4731, undefined, t250718, uint32_t(1)); });
(void)({ const Value t250719[] = {({ const Value t250723 = ({ const Value t250720 = c2_99908; !truthy(t250720) ? t250720 : Value(!truthy(get(c2_99908, NM(1915), SITE(163651)))); }); !truthy(t250723) ? t250723 : Value(({ Value t250722 = get(c2_99908, NM(924), SITE(163652)); less(t250722, ({ const Value t250721[] = {s2_99905}; call(G.stamp2_4718, undefined, t250721, uint32_t(1)); }), 2); })); }), TX(2811)}; call(G.need2_4791, undefined, t250719, uint32_t(2)); });
(void)({ const Value t250724[] = {({ const Value t250728 = h4_99909; !truthy(t250728) ? t250728 : ({ const Value t250726 = ({ const Value t250725[] = {get(c2_99908, NM(110), SITE(163653))}; call(G.hornsFor_4733, undefined, t250725, uint32_t(1)); }); ({ const Value t250727[] = {h4_99909}; invoke(t250726, NM(277), SITE(163654), t250727, uint32_t(1)); }); }); }), TX(15496)}; call(G.need2_4791, undefined, t250724, uint32_t(2)); });
(void)({ const Value t250729[] = {Value(({ Value t250730 = get(c2_99908, NM(787), SITE(163655)); !equal(t250730, get(h4_99909, NM(115), SITE(163656))); })), TX(15497)}; call(G.need2_4791, undefined, t250729, uint32_t(2)); });
(void)({ const Value t250732 = s2_99905; Value t250731 = get(t250732, NM(3116), SITE(163657)); if (!truthy(t250731)) { t250731 = Value(array()); set(t250732, NM(3116), t250731, SITE(163658)); } t250731; });
Value k_99910 = ({ const Value t250733 = get(s2_99905, NM(3116), SITE(163659)); ({ const Value t250734[] = {get(h4_99909, NM(115), SITE(163660))}; invoke(t250733, NM(357), SITE(163661), t250734, uint32_t(1)); }); });
if (less(k_99910, Value(0.0), 0)) {
{
(void)({ const Value t250735[] = {s2_99905, get(h4_99909, NM(477), SITE(163662))}; call(G.cash_4794, undefined, t250735, uint32_t(2)); });
(void)f4981(s2_99905, Value((-num(get(h4_99909, NM(477), SITE(163663))))), TX(2919));
}
} else {
(void)({ const Value t250736 = get(s2_99905, NM(3116), SITE(163664)); ({ const Value t250737[] = {k_99910, Value(1.0)}; invoke(t250736, NM(318), SITE(163665), t250737, uint32_t(2)); }); });
}
if (truthy(({ const Value t250738[] = {c2_99908}; call(G.hornOf_4732, undefined, t250738, uint32_t(1)); }))) {
(void)({ const Value t250739 = get(s2_99905, NM(3116), SITE(163666)); ({ const Value t250740[] = {get(c2_99908, NM(787), SITE(163667))}; invoke(t250739, NM(2), SITE(163668), t250740, uint32_t(1)); }); });
}
(void)({ const Value t250741 = get(h4_99909, NM(115), SITE(163669)); set(c2_99908, NM(787), t250741, SITE(163670)); t250741; });
if (less(k_99910, Value(0.0), 0)) {
(void)({ const Value t250742[] = {s2_99905, (truthy(get(h4_99909, NM(2068), SITE(163679))) ? ({ const Value t250743[] = {s2_99905, TX(15498), listed({glue({get(h4_99909, NM(64), SITE(163671)), TX(15499), ({ const Value t250744[] = {get(c2_99908, NM(110), SITE(163672))}; call(G.the_4625, undefined, t250744, uint32_t(1)); }), TX(2762), ({ const Value t250745[] = {get(h4_99909, NM(477), SITE(163673))}; call(G.money_4604, undefined, t250745, uint32_t(1)); }), TX(15500)}), glue({TX(15501), ({ const Value t250746[] = {get(h4_99909, NM(64), SITE(163674))}; call(G.low6_4679, undefined, t250746, uint32_t(1)); }), TX(15502)})})}; call(G.say2_4613, undefined, t250743, uint32_t(3)); }) : ({ const Value t250747[] = {s2_99905, TX(315), listed({glue({TX(15503), ({ const Value t250748[] = {get(c2_99908, NM(110), SITE(163675))}; call(G.the_4625, undefined, t250748, uint32_t(1)); }), TX(2765), ({ const Value t250749[] = {get(h4_99909, NM(64), SITE(163676))}; call(G.low6_4679, undefined, t250749, uint32_t(1)); }), TX(15504)}), glue({get(h4_99909, NM(64), SITE(163677)), TX(2680), ({ const Value t250750[] = {get(h4_99909, NM(477), SITE(163678))}; call(G.money_4604, undefined, t250750, uint32_t(1)); }), TX(15505)})})}; call(G.say2_4613, undefined, t250747, uint32_t(3)); }))}; call(G.note_4681, undefined, t250742, uint32_t(2)); });
}
return undefined;
}
// wet 154450
Value w18186(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100038 = c[0]; 
Value e_100039 = get(s2_100038, NM(2035), SITE(164117));
(void)({ const Value t251356[] = {({ const bool t251364 = ((equal(({ Value t251358; t251358 = ({ const Value t251359 = e_100039; if (t251359.none()) goto L251357; get(t251359, NM(56), SITE(164118)); }); L251357: t251358; }), TX(3229)) && equal(get(e_100039, NM(1756), SITE(164119)), TX(3316))) && equal(({ Value t251361; t251361 = ({ const Value t251362 = get(e_100039, NM(321), SITE(164120)); if (t251362.none()) goto L251360; get(t251362, NM(103), SITE(164121)); }); L251360: t251361; }), TX(3230))); !t251364 ? Value(t251364) : ({ const Value t251363[] = {s2_100038, e_100039}; call(G.roadRubber_4814, undefined, t251363, uint32_t(2)); }); }), TX(15627)}; call(G.need2_4791, undefined, t251356, uint32_t(2)); });
(void)({ const bool t251365 = true; set(e_100039, NM(488), Value(t251365), SITE(164122)); t251365; });
if (!looseEqual(get(get(e_100039, NM(1983), SITE(164123)), NM(2052), SITE(164124)), null)) {
(void)({ Value t251370 = get(e_100039, NM(1983), SITE(164130)); ({ const Value t251369 = ({ const Value t251366[] = {Value(({ Value t251368 = get(get(e_100039, NM(1983), SITE(164125)), NM(2052), SITE(164126)); (num(t251368) * num(({ const Value t251367[] = {get(get(e_100039, NM(1983), SITE(164127)), NM(110), SITE(164128)), get(e_100039, NM(1337), SITE(164129)), TX(14199)}; call(G.over19_4704, undefined, t251367, uint32_t(3)); }))); }))}; call(G.r3_4602, undefined, t251366, uint32_t(1)); }); set(t251370, NM(2052), t251369, SITE(164131)); t251369; }); });
}
(void)({ const Value t251371 = G.A2_4795; ({ const Value t251372[] = {s2_100038}; invoke(t251371, NM(1493), SITE(164132), t251372, uint32_t(1)); }); });
return undefined;
}
// function 155589
Value w18257(const Call& c) { (void)c;     Value x_100190 = c[0]; 
return get(x_100190, NM(2059), SITE(164398));
}
// function 155697
Value w18297(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100236 = c.fn->held_()[0];  Value c2_100262 = c[0]; 
return ({ const bool t251920 = less(get(c2_100262, NM(1501), SITE(164700)), Value(800.0), 0); !t251920 ? Value(t251920) : ({ const Value t251919[] = {s2_100236, c2_100262}; call(G.ready6_4716, undefined, t251919, uint32_t(2)); }); });
}
// land 155982
Value w18446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_100555 = ({ Value t253232; t253232 = ({ const Value t253234 = get(({ const Value t253233 = get(self, NM(3527), SITE(166032)); invoke(t253233, NM(3520), SITE(166033), nullptr, uint32_t(0)); }), NM(179), SITE(166034)); if (t253234.none()) goto L253231; get(t253234, NM(78), SITE(166035)); }); L253231: t253232; }); Value l_100556 = ({ const Value t253237 = element(G.LANDS6_4874, v_100555); truthy(t253237) ? t253237 : ({ const Value t253235 = G.LANDS6_4874; ({ const Value t253236[] = {Value(function(w18447, "", 1, {v_100555}, 2))}; invoke(t253235, NM(355), SITE(166036), t253236, uint32_t(1)); }); }); });
return ({ const Value t253238[] = {({ const Value t253242 = ({ Value t253240; t253240 = ({ const Value t253241 = l_100556; if (t253241.none()) goto L253239; get(t253241, NM(49), SITE(166037)); }); L253239: t253240; }); !t253242.none() ? t253242 : v_100555; })}; call(G.landOf3_4751, undefined, t253238, uint32_t(1)); });
}
// lampOf2 156799
Value w18508(const Call& c) { Globals& G = *now_; (void)c;     Value t_100708 = c[0]; Value s2_100709 = c[1]; 
return listed({({ const Value t253707 = get(s2_100709, NM(3914), SITE(166667)); !t253707.none() ? t253707 : ({ const Value t253706[] = {t_100708}; call(G.dying_4898, undefined, t253706, uint32_t(1)); }); }), ({ const Value t253708 = get(s2_100709, NM(3915), SITE(166668)); !t253708.none() ? t253708 : Value(1.0); })});
}
// weeks 157526
Value w18656(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_4995;
}
// function 158268
Value w18717(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101206 = c.fn->held_()[0];  Value p_101207 = c[0]; 
Value d_101208 = ({ const Value t254977[] = {Value(({ double t254979 = num(({ const Value t254978 = get(get(c2_101206, NM(77), SITE(167721)), NM(2225), SITE(167722)); truthy(t254978) ? t254978 : construct(global(NM(511), SITE(167723)), nullptr, uint32_t(0)); })); (t254979 + (truthy(get(get(c2_101206, NM(77), SITE(167724)), NM(300), SITE(167725))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(511), SITE(167726)), t254977, uint32_t(1)); }); double a2_101209 = (std::sin((num(get(c2_101206, NM(122), SITE(167727))) * M_PI)) * 0.16); Value m3_101210 = ({ Value t254982 = ({ const Value t254980 = d_101208; invoke(t254980, NM(1268), SITE(167728), nullptr, uint32_t(0)); }); add(t254982, Value((num(({ const Value t254981 = d_101208; invoke(t254981, NM(3770), SITE(167729), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t254983 = p_101207; ({ const Value t254984[] = {Value(0.21), Value(0.36), Value(function(w18719, "", 1, {}, 2)), Value(a2_101209)}; invoke(t254983, NM(431), SITE(167730), t254984, uint32_t(4)); }); });
{ double n3_101216 = 0.0;
for (; (n3_101216 < 12.0); (n3_101216 = (n3_101216 + 1.0))) {
(void)({ const Value t254986 = p_101207; ({ const Value t254987[] = {listed({listed({Value((0.21 + (std::sin((({ double t254988 = n3_101216; (t254988 * num(G.TAU71_4945)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t254989 = n3_101216; (t254989 * num(G.TAU71_4945)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t254990 = n3_101216; (t254990 * num(G.TAU71_4945)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t254991 = n3_101216; (t254991 * num(G.TAU71_4945)); }) / 12.0)) * 0.146)))})}), G.INK10_4949, Value((truthy(Jmod(n3_101216, 3.0)) ? 0.006 : 0.012))}; invoke(t254986, NM(183), SITE(167731), t254987, uint32_t(3)); }); });
} }
(void)f18718((({ double t254993 = Jmod(num(({ const Value t254992 = d_101208; invoke(t254992, NM(1267), SITE(167732), nullptr, uint32_t(0)); })), 12.0); (t254993 + (num(m3_101210) / 60.0)); }) / 12.0), 0.085, 0.014, p_101207);
(void)f18718((num(m3_101210) / 60.0), 0.13, 0.009, p_101207);
(void)({ const Value t254994 = p_101207; ({ const Value t254995[] = {Value(0.21), Value(0.51), Value(0.01), G.INK10_4949, Value(0.0)}; invoke(t254994, NM(112), SITE(167733), t254995, uint32_t(5)); }); });
(void)({ const Value t254996 = p_101207; ({ const Value t254997[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(3998), TX(3999), Value(0.004)}; invoke(t254996, NM(126), SITE(167734), t254997, uint32_t(7)); }); });
(void)({ const Value t254998 = p_101207; ({ const Value t254999[] = {(truthy(get(get(c2_101206, NM(77), SITE(167735)), NM(300), SITE(167736))) ? TX(16343) : TX(16344)), Value(0.21), Value((-0.057)), Value(0.028), TX(4000)}; invoke(t254998, NM(122), SITE(167737), t254999, uint32_t(5)); }); });
return undefined;
}
// LOW 158749
Value w18853(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LOW11_5020);
}
// function 158810
Value w18876(const Call& c) { (void)c;   const Value d_101479 = c.fn->held_()[0];  Value q2_101487 = c[0]; 
return Value((num(q2_101487) * (0.2 + (0.8 * num(d_101479)))));
}
// function 160084
Value w18989(const Call& c) { (void)c;     Value q2_101788 = c[0]; 
return Value((equal(element(q2_101788, 2.0), TX(2750)) || equal(element(q2_101788, 2.0), TX(4084))));
}
// function 160552
Value w19081(const Call& c) { Globals& G = *now_; (void)c;   const double u_102006 = num(c.fn->held_()[0]);  Value p_102008 = c[0]; 
(void)({ const Value t257253 = p_102008; ({ const Value t257254[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(16601), G.INK13_5087, Value(0.004)}; invoke(t257253, NM(216), SITE(169384), t257254, uint32_t(7)); }); });
(void)({ const Value t257255 = p_102008; ({ const Value t257256[] = {Value(0.035), Value(0.045), Value(0.014), TX(16602), G.INK13_5087, Value(0.003)}; invoke(t257255, NM(112), SITE(169385), t257256, uint32_t(6)); }); });
(void)({ const Value t257257 = p_102008; ({ const Value t257258[] = {TX(16603), Value(0.0), TX(16604), Value(0.006)}; invoke(t257257, NM(217), SITE(169386), t257258, uint32_t(4)); }); });
(void)({ const Value t257259 = p_102008; ({ const Value t257260[] = {Value(0.05), Value(0.03), Value(0.004), TX(16605), Value(0.0)}; invoke(t257259, NM(112), SITE(169387), t257260, uint32_t(5)); }); });
if (truthy(({ const Value t257261[] = {Value(u_102006), Value(3.0), Value(5.5)}; call(G.on6_5089, undefined, t257261, uint32_t(3)); }))) {
(void)({ const Value t257262 = p_102008; ({ const Value t257263[] = {Value(0.05), Value(0.03), Value(function(w19082, "", 1, {}, 2))}; invoke(t257262, NM(431), SITE(169388), t257263, uint32_t(3)); }); });
}
return undefined;
}
// function 161948
Value w19199(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102359 = c[0]; 
return Value(({ Value t257959 = ({ const Value t257958 = element(q2_102359, 4.0); !t257958.none() ? t257958 : element(q2_102359, 0.0); }); less(t257959, Value((G.HALF8_5161 + 0.2)), 1); }));
}
// at 162416
Value w19257(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102496 = c.fn->held_()[0]; const Value t0_102497 = c.fn->held_()[1];  Value t_102498 = c[0]; 
return made(SHAPE(2634), {({ const Value t258240 = w_102496; ({ const Value t258241[] = {t_102498}; invoke(t258240, NM(53), SITE(170042), t258241, uint32_t(1)); }); }), made(SHAPE(970), {Value(({ double t258245 = ({ Value t258244 = ({ const Value t258242[] = {t_102498, Value(0.0), Value(0.6)}; call(G.S23_5173, undefined, t258242, uint32_t(3)); }); (num(t258244) * (1.0 - num(({ const Value t258243[] = {t_102498, Value((num(get(w_102496, NM(122), SITE(170043))) - 1.2)), Value((num(get(w_102496, NM(122), SITE(170044))) - 0.5))}; call(G.S23_5173, undefined, t258243, uint32_t(3)); })))); }); (t258245 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_102498) - num(t0_102497)) - 2.7)) * 6.0))))); }))})});
}
// function 162493
Value w19278(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_102549 = c.fn->held_()[0]; const Value x_102563 = c.fn->held_()[1]; const Value r_102550 = c.fn->held_()[2]; const Value c2_102547 = c.fn->held_()[3];  Value p2_102565 = c[0]; 
return ({ const Value t258423[] = {p2_102565, get(G16_102549, NM(110), SITE(170180)), get(G16_102549, NM(539), SITE(170181)), Value(((-num(x_102563)) / num(r_102550))), get(c2_102547, NM(1021), SITE(170182))}; call(G.wheel3_1504, undefined, t258423, uint32_t(5)); });
}
// function 162514
Value w19287(const Call& c) { (void)c;   const Value f3_102584 = c.fn->held_()[0];  Value p2_102587 = c[0]; 
return ({ const Value t258475 = p2_102587; ({ const Value t258476[] = {Value(0.0), Value(0.0), Value(function(w19288, "", 1, {}, 2)), Value(((M_PI / 2.0) + ((1.0 - num(f3_102584)) * 5.0)))}; invoke(t258475, NM(431), SITE(170219), t258476, uint32_t(4)); }); });
}
// function 163146
Value w19393(const Call& c) { Globals& G = *now_; (void)c;   const Value I2_102814 = c.fn->held_()[0];  Value k_102841 = c[0]; 
return Value(!truthy(lengthOf(({ const Value t259205[] = {I2_102814, k_102841}; call(G.takes_5209, undefined, t259205, uint32_t(2)); }), SITE(170849))));
}
// function 163477
Value w19430(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value l_102965 = c[0]; 
return Value(({ Value t259683 = element(l_102965, 1.0); !equal(t259683, ({ const Value t259682[] = {get(self, NM(419), SITE(171334))}; call(G.HOST_5219, undefined, t259682, uint32_t(1)); })); }));
}
// function 163836
Value w19497(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G16_103093 = c.fn->held_()[0]; const Value car3_103100 = c.fn->held_()[1];  Value p2_103154 = c[0]; 
Value q2_103155 = get(G16_103093, NM(533), SITE(172165));
if (equal(get(self, NM(419), SITE(172166)), TX(2201))) {
{
if ((!truthy(get(car3_103100, NM(1102), SITE(172167))) && !truthy(get(car3_103100, NM(237), SITE(172168))))) {
(void)({ const Value t260539 = p2_103154; ({ const Value t260540[] = {listed({listed({({ const Value t260541[] = {get(q2_103155, NM(7), SITE(172169)), get(get(G16_103093, NM(359), SITE(172170)), NM(7), SITE(172171)), Value(0.42)}; call(G.mix29_5212, undefined, t260541, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t260542[] = {get(q2_103155, NM(7), SITE(172172)), get(get(G16_103093, NM(359), SITE(172173)), NM(7), SITE(172174)), Value(0.37)}; call(G.mix29_5212, undefined, t260542, uint32_t(3)); }), Value(0.012)})}), TX(210), Value(0.02)}; invoke(t260539, NM(255), SITE(172175), t260540, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t260543(listed({Value((-1.0)), Value(1.0)})); t260543.next();) { Value d2_103156 = t260543.now();
(void)({ const Value t260544 = p2_103154; ({ const Value t260545[] = {listed({listed({get(q2_103155, NM(7), SITE(172176)), Value((num(get(q2_103155, NM(8), SITE(172177))) * 0.95))}), listed({Value((num(({ Value t260546 = get(q2_103155, NM(7), SITE(172178)); add(t260546, Value((num(d2_103156) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(6976), Value(0.024)}; invoke(t260544, NM(255), SITE(172179), t260545, uint32_t(3)); }); });
}
(void)({ const Value t260547 = p2_103154; ({ const Value t260548[] = {listed({listed({Value((num(get(q2_103155, NM(7), SITE(172180))) - 0.22)), Value(0.015)}), listed({add(get(q2_103155, NM(7), SITE(172181)), Value(0.18)), Value(0.015)})}), TX(6976), Value(0.026)}; invoke(t260547, NM(255), SITE(172182), t260548, uint32_t(3)); }); });
return undefined;
}
// function 163966
Value w19513(const Call& c) { Globals& G = *now_; (void)c;   const Value t_103238 = c.fn->held_()[0];  Value p2_103245 = c[0]; 
(void)({ const Value t260721[] = {p2_103245, TX(14161)}; call(G.brick_1557, undefined, t260721, uint32_t(2)); });
(void)({ const Value t260722 = p2_103245; ({ const Value t260723[] = {Value(0.04), Value(0.065), Value(function(w19514, "", 1, {}, 2))}; invoke(t260722, NM(431), SITE(172397), t260723, uint32_t(3)); }); });
double f3_103246 = Jmod(num(t_103238), 6.0);
if ((f3_103246 < 0.5)) {
{
(void)({ const Value t260724 = p2_103245; ({ const Value t260725[] = {listed({listed({Value(0.12), Value(0.02)}), listed({Value(0.12), Value(0.1)})}), TX(16753), Value(0.008)}; invoke(t260724, NM(183), SITE(172398), t260725, uint32_t(3)); }); });
(void)({ const Value t260726 = p2_103245; ({ const Value t260727[] = {listed({listed({Value(0.08), Value(0.06)}), listed({Value(0.16), Value(0.06)})}), TX(16753), Value(0.008)}; invoke(t260726, NM(183), SITE(172399), t260727, uint32_t(3)); }); });
}
}
return undefined;
}
// function 163977
Value w19516(const Call& c) { Globals& G = *now_; (void)c;     Value p3_103249 = c[0]; 
return ({ const Value t260732[] = {p3_103249, TX(16754)}; call(G.brick_1557, undefined, t260732, uint32_t(2)); });
}
// function 163997
Value w19520(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_103237 = c.fn->held_()[0];  Value p2_103258 = c[0]; 
return ({ const Value t260749[] = {p2_103258, get(s2_103237, NM(3960), SITE(172408))}; call(G.drawing_4917, undefined, t260749, uint32_t(2)); });
}
// hold 164040
Value w19532(const Call& c) { (void)c;   const Value snd_103270 = c.fn->held_()[0];  Value q2_103274 = restArgs(c, 0); 
return ({ const Value t260807 = snd_103270; ({ Arr* t260808 = array(1); spread(t260808, q2_103274); const Value t260808r = invoke(t260807, NM(499), SITE(172450), t260808->a, uint32_t(t260808->n)); keep(t260808); t260808r; }); });
}
// function 164078
Value w19543(const Call& c) { (void)c;   const Value c2_103285 = c.fn->held_()[0];  Value q2_103292 = c[0]; 
return Value(({ Value t260899 = get(q2_103292, NM(110), SITE(172544)); equal(t260899, get(c2_103285, NM(110), SITE(172545))); }));
}
// frame 164816
Value w19663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t261547 = listOf(c[0]); Value m3_103595 = element(t261547, 0.0); Value y_103596 = element(t261547, 1.0); Value z_103597 = element(t261547, 2.0); 
Value V3_103598 = get(self, NM(2206), SITE(173108)); Value X_103599 = ({ const Value t261548 = V3_103598; ({ const Value t261549[] = {m3_103595}; invoke(t261548, NM(83), SITE(173109), t261549, uint32_t(1)); }); }); double Y_103600 = ({ Value t261550 = get(V3_103598, NM(8), SITE(173110)); (num(t261550) - (num(y_103596) * num(get(V3_103598, NM(135), SITE(173111))))); });
(void)(z_103597 = Value(({ Value t261552 = z_103597; Jmin(num(t261552), (({ Value t261551 = get(V3_103598, NM(4), SITE(173112)); (num(t261551) / num(get(V3_103598, NM(135), SITE(173113)))); }) / 0.7)); })));
return made(SHAPE(2656), {z_103597, ({ const Value t261553[] = {X_103599, Value(({ double t261554 = (num(get(V3_103598, NM(4), SITE(173114))) / 2.0); (t261554 / num(z_103597)); })), Value(({ Value t261556 = get(V3_103598, NM(4), SITE(173115)); (num(t261556) - ({ double t261555 = (num(get(V3_103598, NM(4), SITE(173116))) / 2.0); (t261555 / num(z_103597)); })); }))}; call(G.clamp45_5276, undefined, t261553, uint32_t(3)); }), ({ const Value t261557[] = {Value(Y_103600), Value(({ double t261558 = (num(get(V3_103598, NM(182), SITE(173117))) / 2.0); (t261558 / num(z_103597)); })), Value(({ Value t261560 = get(V3_103598, NM(182), SITE(173118)); (num(t261560) - ({ double t261559 = (num(get(V3_103598, NM(182), SITE(173119))) / 2.0); (t261559 / num(z_103597)); })); }))}; call(G.clamp45_5276, undefined, t261557, uint32_t(3)); })});
}
// function 166534
Value w19885(const Call& c) { (void)c;   const double w_104531 = num(c.fn->held_()[0]); const double h4_104532 = num(c.fn->held_()[1]); const double mouth2_104535 = num(c.fn->held_()[2]); const double rot_104533 = num(c.fn->held_()[3]);  Value p_104564 = c[0]; 
return ({ const Value t264173 = p_104564; ({ const Value t264174[] = {Value(0.0), Value(0.0), Value(function(w19886, "", 1, {Value(w_104531), Value(h4_104532), Value(mouth2_104535)}, 2)), Value(rot_104533)}; invoke(t264173, NM(431), SITE(175047), t264174, uint32_t(4)); }); });
}
// function 167331
Value w19998(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fire4_104960 = c.fn->held_()[0];  Value p2_104988 = c[0]; 
for (Walk t265259(fire4_104960); t265259.next();) { const Value t265260 = listOf(t265259.now()); Value u_104989 = element(t265260, 0.0); Value q2_104990 = element(t265260, 1.0);
(void)({ const Value t265261 = self; ({ const Value t265262[] = {p2_104988, u_104989, q2_104990}; invoke(t265261, NM(2071), SITE(175801), t265262, uint32_t(3)); }); });
}
return undefined;
}
// board8 167619
Value w20038(const Call& c) { Globals& G = *now_; (void)c;     Value p_105196 = c[0]; Value w_105197 = c[1]; Value h4_105198 = c[2]; Value t265646 = c[3]; if (t265646.undef()) t265646 = Value(0.0); Value y_105199 = t265646; 
(void)({ const Value t265647 = p_105196; ({ const Value t265648[] = {Value((-0.05)), Value((num(y_105199) - 0.05)), add(w_105197, Value(0.1)), add(h4_105198, Value(0.1)), TX(17303), Value(0.0)}; invoke(t265647, NM(126), SITE(175994), t265648, uint32_t(6)); }); });
{ double i_105200 = 0.0;
for (; ({ double t265650 = (i_105200 * 0.19); less(Value(t265650), add(h4_105198, Value(0.1)), 0); }); (i_105200 = (i_105200 + 1.0))) {
{
(void)({ const Value t265651 = p_105196; ({ const Value t265652[] = {listed({listed({Value(0.0), add(y_105199, Value((i_105200 * 0.19)))}), listed({w_105197, add(y_105199, Value((i_105200 * 0.19)))})}), TX(17304), Value(0.004)}; invoke(t265651, NM(183), SITE(175995), t265652, uint32_t(3)); }); });
{ double n3_105201 = 0.0;
for (; (n3_105201 < 9.0); (n3_105201 = (n3_105201 + 1.0))) {
{
double a2_105202 = (num(({ const Value t265654[] = {Value(i_105200), Value(n3_105201)}; call(G.hash_226, undefined, t265654, uint32_t(2)); })) * num(w_105197)); Value b_105203 = ({ Value t265656 = add(add(y_105199, Value((i_105200 * 0.19))), Value(0.02)); add(t265656, Value((0.15 * num(({ const Value t265655[] = {Value(i_105200), Value(n3_105201), Value(2.0)}; call(G.hash_226, undefined, t265655, uint32_t(3)); }))))); });
(void)({ const Value t265657 = p_105196; ({ const Value t265658[] = {listed({listed({Value(a2_105202), b_105203}), listed({Value(((a2_105202 + 0.1) + (0.2 * num(({ const Value t265659[] = {Value(i_105200), Value(n3_105201), Value(3.0)}; call(G.hash_226, undefined, t265659, uint32_t(3)); }))))), add(b_105203, Value(0.004))})}), TX(17305), Value(0.0025)}; invoke(t265657, NM(183), SITE(175996), t265658, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// function 168565
Value w20190(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105613 = c[0]; 
(void)({ const Value t266846 = p2_105613; ({ const Value t266847[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(4677), G.INK20_5413, Value(0.01)}; invoke(t266846, NM(126), SITE(176458), t266847, uint32_t(7)); }); });
(void)({ const Value t266848 = p2_105613; ({ const Value t266849[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(4163), G.INK20_5413, Value(0.008)}; invoke(t266848, NM(126), SITE(176459), t266849, uint32_t(7)); }); });
return undefined;
}
// tower5 169246
Value w20269(const Call& c) { (void)c;     Value p_105890 = c[0]; Value a2_105891 = c[1]; Value y_105892 = c[2]; Value s2_105893 = c[3]; Value t267444 = c[4]; if (t267444.undef()) t267444 = Value(object()); Value o_105894 = t267444; 
return ({ const Value t267445 = p_105890; ({ const Value t267446[] = {a2_105891, y_105892, Value(function(w20270, "", 1, {o_105894}, 2)), Value(0.0), s2_105893}; invoke(t267445, NM(431), SITE(176799), t267446, uint32_t(5)); }); });
}
// function 169348
Value w20286(const Call& c) { Globals& G = *now_; (void)c;     Value __105977 = c[0]; Value i_105978 = c[1]; 
return listed({Value(({ double t267637 = (3.05 + (0.012 * num(({ const Value t267636[] = {Value((num(i_105978) * 1.7))}; call(G.sin11_5471, undefined, t267636, uint32_t(1)); })))); (t267637 - (0.2 * Jpow((num(i_105978) / 60.0), 2.0))); })), Value((1.25 - (num(i_105978) * 0.021)))});
}
// paper 170604
Value w20509(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106546 = c[0]; 
return ({ const Value t269323[] = {Value(0.5), Value(0.0), Value(function(w20510, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_106546, NM(919), SITE(177654)), TX(1229)) ? listed({listed({Value(0.3), TX(693), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(693), Value((-10.0)), Value(0.5)})})), Value(function(w20512, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269323, uint32_t(4)); });
}
// live 170740
Value w20534(const Call& c) { Globals& G = *now_; (void)c;     Value p_106634 = c[0]; Value t_106635 = c[1]; Value q3_106636 = c[2]; 
(void)({ const Value t269585[] = {p_106634, Value(1.22), Value(((num(get(q3_106636, NM(200), SITE(177772))) * 0.14) + 0.03)), TX(17274), Value(1.5)}; call(G.MUG_5528, undefined, t269585, uint32_t(5)); });
(void)({ const Value t269586[] = {p_106634, t_106635, Value(1.22), Value(((num(get(q3_106636, NM(200), SITE(177773))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_5431, undefined, t269586, uint32_t(5)); });
(void)({ double t269590 = (num(({ const Value t269587[] = {q3_106636, Value(1.25)}; call(G.pit2_5515, undefined, t269587, uint32_t(2)); })) - 0.04); f5985(p_106634, TX(14551), 0.56, Value(t269590), 1.25, made(SHAPE(2838), {t_106635, TX(919), listed({Value(0.26), Value((-0.3))}), TX(4680), Value(function(w20535, "what", 2, {}, 2)), ({ const Value t269588 = q3_106636; ({ const Value t269589[] = {TX(14551), t_106635}; invoke(t269588, NM(2286), SITE(177774), t269589, uint32_t(2)); }); }), (equal(get(q3_106636, NM(919), SITE(177775)), TX(7986)) ? TX(2) : ((Jmod(num(t_106635), 8.0) > 4.0) ? TX(2724) : TX(2))), TX(4652)})); });
return undefined;
}
// gate94 170874
Value w20564(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106729 = c[0]; 
return ({ const Value t269791[] = {Value(2.0), Value(0.0), Value(function(w20565, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(255.0), Value(232.0), Value(196.0)}), listed({listed({Value(1.0), Value(0.7), Value(1.2), Value(0.8), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.2)})}), listed({listed({Value(0.5), TX(4593), Value((-16.0)), Value(0.5), Value(0.8)}), listed({Value(2.0), TX(17696), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w20567, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269791, uint32_t(4)); });
}
// cross 170912
Value w20576(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106759 = c[0]; 
return ({ const Value t269860[] = {Value(0.9), Value(0.0), Value(function(w20577, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(250.0), Value(238.0), Value(212.0)}), listed({listed({Value(0.7), Value(0.5), Value(0.6), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(3937), Value((-14.0)), Value(0.5)}), listed({Value(2.0), TX(17768), Value((-16.0)), Value(0.1), Value(0.7)})}), Value(function(w20578, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269860, uint32_t(4)); });
}
// laughnear 171163
Value w20626(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106917 = c[0]; 
return ({ const Value t270238[] = {Value(1.7), Value(0.0), Value(function(w20627, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(226.0), Value(200.0), Value(186.0)}), listed({listed({Value(1.3), Value(0.7), Value(0.9), Value(0.8), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4727), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w20628, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t270238, uint32_t(4)); });
}
// function 171561
Value w20690(const Call& c) { (void)c;     Value q2_107114 = c[0]; 
return ({ const Value t270835 = element(q2_107114, 0.0); !truthy(t270835) ? t270835 : Value(!equal(element(q2_107114, 0.0), TX(1392))); });
}
// keys 171615
Value w20697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_107124 = get(self, NM(182), SITE(178658)); Value f3_107125 = get(self, NM(188), SITE(178659)); Value more7_107126 = lengthOf(get(self, NM(246), SITE(178660)), SITE(178661));
(void)({ const Value t270898 = get(f3_107125, NM(18), SITE(178662)); ({ const Value t270899[] = {TX(18085), Value(((!truthy(more7_107126) && !truthy(get(self, NM(2340), SITE(178663)))) && less(({ const Value t270903 = ({ Value t270901; t270901 = lengthOf(({ const Value t270902 = get(self, NM(517), SITE(178664)); if (t270902.none()) goto L270900; get(t270902, NM(1953), SITE(178665)); }), SITE(178666)); L270900: t270901; }); truthy(t270903) ? t270903 : Value(0.0); }), Value(2.0), 1)))}; invoke(t270898, NM(19), SITE(178667), t270899, uint32_t(2)); }); });
if (truthy(more7_107126)) {
{
if (!equal(get(get(f3_107125, NM(2362), SITE(178668)), NM(4018), SITE(178669)), TX(18086))) {
(void)({ const Value t270904 = glue({TX(18087), get(self, NM(49), SITE(178670)), TX(18088)}); set(f3_107125, NM(2351), t270904, SITE(178671)); t270904; });
}
(void)({ const Value t270905 = TX(18086); set(get(f3_107125, NM(2362), SITE(178672)), NM(4018), t270905, SITE(178673)); t270905; });
return undefined;
}
}
(void)({ const Value t270906 = TX(2); set(get(f3_107125, NM(2362), SITE(178674)), NM(4018), t270906, SITE(178675)); t270906; });
(void)({ const Value t270908 = ({ const Value t270907 = global(NM(1028), SITE(178676)); invoke(t270907, NM(939), SITE(178677), nullptr, uint32_t(0)); }); set(self, NM(1964), t270908, SITE(178678)); t270908; });
if (truthy(get(self, NM(2340), SITE(178679)))) {
(void)({ const Value t270909 = TX(18089); set(f3_107125, NM(2351), t270909, SITE(178680)); t270909; });
} else {
(void)({ const Value t270915 = glue({(truthy(get(get(self, NM(517), SITE(178683)), NM(37), SITE(178684))) ? glue({TX(2707), ({ const Value t270910[] = {get(get(self, NM(517), SITE(178681)), NM(37), SITE(178682))}; call(h4_107124, undefined, t270910, uint32_t(1)); }), TX(2649)}) : TX(2)), TX(18090), ({ const Value t270913 = ({ const Value t270911 = get(get(self, NM(517), SITE(178685)), NM(1953), SITE(178686)); ({ const Value t270912[] = {Value(function(w20698, "", 1, {h4_107124}, 2))}; invoke(t270911, NM(16), SITE(178687), t270912, uint32_t(1)); }); }); ({ const Value t270914[] = {TX(2)}; invoke(t270913, NM(17), SITE(178688), t270914, uint32_t(1)); }); }), TX(2694)}); set(f3_107125, NM(2351), t270915, SITE(178689)); t270915; });
}
(void)({ Value t270917 = get(self, NM(2088), SITE(178692)); ({ const Value t270916 = get(get(self, NM(2088), SITE(178690)), NM(4026), SITE(178691)); set(t270917, NM(2370), t270916, SITE(178693)); t270916; }); });
(void)({ const Value t270918 = self; invoke(t270918, NM(2514), SITE(178694), nullptr, uint32_t(0)); });
return undefined;
}
// hint 172161
Value w20791(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_107282 = ({ Arr* t271708 = array(2); t271708->push(get(self, NM(77), SITE(179572))); spread(t271708, get(self, NM(53), SITE(179573))); const Value t271708r = call(G.hint_6830, undefined, t271708->a, uint32_t(t271708->n)); keep(t271708); t271708r; });
return (truthy(t_107282) ? glue({TX(18159), ({ const Value t271709[] = {t_107282}; call(G.h3_5544, undefined, t271709, uint32_t(1)); }), TX(2649)}) : TX(2));
}
// function 172494
Value w20931(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107583 = c[0]; 
return ({ const Value t272712 = ({ const Value t272711 = ({ const Value t272710 = ({ Value t272709 = G.cars5_5562; element(t272709, get(c2_107583, NM(110), SITE(180550))); }); !truthy(t272710) ? t272710 : Value(less(get(c2_107583, NM(110), SITE(180551)), Value((-10.0)), 0)); }); !truthy(t272711) ? t272711 : Value(!truthy(get(c2_107583, NM(1929), SITE(180552)))); }); !truthy(t272712) ? t272712 : Value(!truthy(get(c2_107583, NM(1915), SITE(180553)))); });
}
// pedals 173238
Value w20987(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_5630 = ({ const Value t273145 = global(NM(1028), SITE(180958)); invoke(t273145, NM(939), SITE(180959), nullptr, uint32_t(0)); }));
(void)({ const Value t273146 = G.host3_5565; ({ const Value t273147[] = {TX(4748), made(SHAPE(1058), {(truthy(G.reined_5631) ? Value(0.0) : (truthy(({ Value t273149; t273149 = ({ const Value t273150 = G.aided_5629; if (t273150.none()) goto L273148; get(t273150, NM(97), SITE(180962)); }); L273148: t273149; })) ? get(G.aided_5629, NM(1866), SITE(180960)) : get(G.S36_5584, NM(1866), SITE(180961)))), Value(({ Value t273155 = get(G.S36_5584, NM(535), SITE(180963)); Value t273156 = ({ const Value t273154 = ({ Value t273152; t273152 = ({ const Value t273153 = G.aided_5629; if (t273153.none()) goto L273151; get(t273153, NM(535), SITE(180964)); }); L273151: t273152; }); truthy(t273154) ? t273154 : Value(0.0); }); Jmax(Jmax(num(t273155), num(t273156)), num(G.reined_5631)); })), get(G.S36_5584, NM(1919), SITE(180965))})}; invoke(t273146, NM(2318), SITE(180966), t273147, uint32_t(2)); }); });
return undefined;
}
// function 173651
Value w21034(const Call& c) { (void)c;      
return Value(0.0);
}
// function 173734
Value w21049(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_5713 = Value(0.0));
(void)({ const Value t273559[] = {Value(false)}; call(G.power_5719, undefined, t273559, uint32_t(1)); });
return undefined;
}
// main 174223
Value w21144(const Call& c) { Globals& G = *now_; (void)c;      
return glue({(truthy(get(G.S36_5584, NM(1784), SITE(181756))) ? TX(2) : glue({(truthy(({ const Value t273921 = ({ Value t273919; t273919 = get(({ const Value t273920 = get(G.tour_5829, NM(119), SITE(181748)); if (t273920.none()) goto L273918; get(t273920, NM(78), SITE(181749)); }), NM(848), SITE(181750)); L273918: t273919; }); !truthy(t273921) ? t273921 : Value(equal(get(G.S36_5584, NM(1019), SITE(181751)), TX(2787))); })) ? TX(18544) : TX(2)), ({ const Value t273922[] = {TX(18545), TX(18546), G.SKIES2_4530, get(get(G.tour_5829, NM(179), SITE(181752)), NM(410), SITE(181753)), TX(18547)}; call(G.ask_5792, undefined, t273922, uint32_t(5)); }), ({ const Value t273923[] = {TX(18548), TX(18549), G.HOURS2_4528, get(get(G.tour_5829, NM(179), SITE(181754)), NM(102), SITE(181755))}; call(G.ask_5792, undefined, t273923, uint32_t(4)); })})), ({ const Value t273924[] = {TX(2974), TX(16133), ({ const Value t273925 = G.LEVELS3_4009; ({ const Value t273926[] = {Value(function(w21145, "", 1, {}, 2))}; invoke(t273925, NM(16), SITE(181757), t273926, uint32_t(1)); }); }), get(G.S36_5584, NM(422), SITE(181758)), get(({ Value t273927 = G.LEVELS3_4009; element(t273927, get(G.S36_5584, NM(422), SITE(181759))); }), NM(48), SITE(181760))}; call(G.ask_5792, undefined, t273924, uint32_t(5)); }), ({ const Value t273928[] = {TX(18550), TX(18551), (equal(get(G.S36_5584, NM(1019), SITE(181761)), TX(38)) ? listed({listed({Value(1.0), TX(4846)}), listed({Value(2.0), TX(4847)})}) : listed({TX(4849), TX(4846), TX(4847)})), call(G.boxNow_5657, undefined, nullptr, uint32_t(0))}; call(G.ask_5792, undefined, t273928, uint32_t(4)); }), (truthy(call(G.boxNow_5657, undefined, nullptr, uint32_t(0))) ? TX(2) : ({ const Value t273929[] = {TX(18552), TX(18553), listed({TX(18554), TX(18555), TX(18556)}), get(get(G.S36_5584, NM(2327), SITE(181762)), NM(1372), SITE(181763))}; call(G.ask_5792, undefined, t273929, uint32_t(4)); })), ({ const Value t273930[] = {TX(994), TX(18491), call(G.ears3_5751, undefined, nullptr, uint32_t(0)), get(G.S36_5584, NM(726), SITE(181764))}; call(G.ask_5792, undefined, t273930, uint32_t(4)); }), ({ const Value t273931[] = {TX(4988), TX(18557), get(G.S36_5584, NM(2330), SITE(181765)), Value(1.4)}; call(G.slide3_5796, undefined, t273931, uint32_t(4)); }), (truthy(get(G.S36_5584, NM(1784), SITE(181770))) ? TX(2) : ({ Value t273934 = ({ const Value t273932[] = {TX(18558), TX(18559), G.DENSITY_5817, get(get(G.tour_5829, NM(179), SITE(181766)), NM(586), SITE(181767))}; call(G.ask_5792, undefined, t273932, uint32_t(4)); }); add(t273934, ({ const Value t273933[] = {TX(18560), TX(18561), G.LANDS5_4525, get(get(G.tour_5829, NM(179), SITE(181768)), NM(78), SITE(181769))}; call(G.ask_5792, undefined, t273933, uint32_t(4)); })); })), ({ const Value t273935[] = {TX(18562)}; call(G.distance_5793, undefined, t273935, uint32_t(1)); }), ({ const Value t273936[] = {TX(18563), TX(18564), listed({TX(18565), TX(18566), TX(18567)}), get(get(G.S36_5584, NM(1034), SITE(181771)), NM(865), SITE(181772))}; call(G.ask_5792, undefined, t273936, uint32_t(4)); }), call(G.onScreen_5808, undefined, nullptr, uint32_t(0))});
}
// function 174263
Value w21174(const Call& c) { (void)c;     Value a2_107863 = c[0]; 
return element(a2_107863, 1.0);
}
void endOf2() {}
extern const Place PLACES2[] = {{(const void*)w19, "roadshape.js:73 function"},
{(const void*)f58, "flow.js:8 stream"},
{(const void*)w168, "form.js:50 function"},
{(const void*)f243, "alpsview.js:106 P14"},
{(const void*)f251, "alpsview.js:170 r"},
{(const void*)f377, "road.js:34 levelOf2"},
{(const void*)w531, "figure.js:156 function"},
{(const void*)w612, "figure.js:212 ratchet"},
{(const void*)w637, "figure.js:215 gongs"},
{(const void*)w655, "fauna.js:140 function"},
{(const void*)f701, "fauna.js:291 tail3"},
{(const void*)w819, "roadstop.js:39 text"},
{(const void*)f853, "restplace.js:38 stay"},
{(const void*)w918, "stationlocal.js:60 function"},
{(const void*)w1137, "stationwild.js:30 function"},
{(const void*)f1244, "stationrest.js:16 pose3"},
{(const void*)w1339, "stationmoonrest.js:30 function"},
{(const void*)w1381, "stationplays.js:36 function"},
{(const void*)g1388, "stationmoon.js:9 bound"}, {(const void*)w1388, "stationmoon.js:9 bound"},
{(const void*)w1461, "stationmoon.js:35 function"},
{(const void*)f1502, "africabeasts.js:97 neck"},
{(const void*)w1637, "carart.js:1356 function"},
{(const void*)w1846, "roadpaint.js:22 function"},
{(const void*)f2046, "roadview.js:423 step4"},
{(const void*)w2052, "roadview.js:427 function"},
{(const void*)f2065, "roadview.js:444 thing2"},
{(const void*)f2086, "roadview.js:486 lives"}, {(const void*)w2086, "roadview.js:486 lives"},
{(const void*)f2136, "roadview.js:600 w2"},
{(const void*)f2205, "roadview.js:731 zOf2"},
{(const void*)f2302, "roadview.js:550 top2"},
{(const void*)w2304, "roadview.js:550 function"},
{(const void*)w2322, "roadview.js:693 function"},
{(const void*)f2382, "alpsland.js:72 fronts3"}, {(const void*)w2382, "alpsland.js:72 fronts3"},
{(const void*)f2447, "nevadaview.js:317 sash"},
{(const void*)w2470, "nevadaland.js:55 function"},
{(const void*)f2491, "nevadaland.js:90 Yb"},
{(const void*)w2760, "asiaview.js:162 function"},
{(const void*)f2781, "asiaview.js:412 ok2"},
{(const void*)w2820, "asiaplaces.js:117 function"},
{(const void*)w3021, "moonlock.js:80 function"},
{(const void*)w3052, "mooncity.js:38 function"},
{(const void*)f3187, "mooncity.js:193 side7"},
{(const void*)w3359, "dreamview.js:131 function"},
{(const void*)w3415, "japankit.js:184 function"},
{(const void*)f3477, "japantokyo.js:142 r"},
{(const void*)f3554, "japantowns.js:25 shrine2"},
{(const void*)f3615, "japanplaces.js:8 farm"},
{(const void*)f3776, "bridges.js:16 e"},
{(const void*)f3807, "fans.js:32 blob3"},
{(const void*)w3841, "sites.js:318 function"},
{(const void*)f3964, "form3.js:137 bb"}, {(const void*)w3964, "form3.js:137 bb"},
{(const void*)w4047, "form3.js:171 function"},
{(const void*)f4058, "form3.js:194 Y"},
{(const void*)f4204, "meet.js:87 feet"}, {(const void*)w4204, "meet.js:87 feet"},
{(const void*)f4231, "meet.js:128 P14"},
{(const void*)f4254, "tokyo.js:24 mast4"},
{(const void*)w4461, "solid.js:75 f3"},
{(const void*)f4601, "traffic.js:382 cabface"},
{(const void*)f4628, "out.js:76 o"},
{(const void*)f4635, "fleet.js:8 add10"},
{(const void*)w4789, "radio.js:23 function"},
{(const void*)f4827, "builder.js:82 luck"},
{(const void*)f4856, "builder.js:14 put6"},
{(const void*)w4882, "builder.js:38 function"},
{(const void*)w5046, "career.js:424 function"},
{(const void*)f5059, "career.js:467 mk"},
{(const void*)w5107, "career.js:728 function"},
{(const void*)f5134, "career.js:807 x"},
{(const void*)w5149, "career.js:854 function"},
{(const void*)w5180, "career.js:923 function"},
{(const void*)w5320, "shopmarta.js:27 function"},
{(const void*)f5423, "shopollie.js:139 box9"},
{(const void*)w5438, "shopdrive.js:23 function"},
{(const void*)w5594, "shopshed.js:145 function"},
{(const void*)w5612, "shopshed.js:173 function"},
{(const void*)w5615, "shopshed.js:184 at"},
{(const void*)w5630, "shopshed.js:201 function"},
{(const void*)f5706, "shopshed.js:276 roll4"},
{(const void*)w5771, "shopacts.js:29 at"},
{(const void*)w5818, "shopacts.js:91 function"},
{(const void*)w6065, "main.js:453 function"},
{(const void*)f6071, "main.js:468 getOut"},
{(const void*)w6157, "draw.js:85 constructor"},
{(const void*)w6432, "dials2.js:431 max"},
{(const void*)w6434, "dials2.js:437 function"},
{(const void*)w6664, "dials.js:414 live"},
{(const void*)w6674, "dials.js:422 function"},
{(const void*)w6680, "dials.js:427 pos"},
{(const void*)w6687, "dials.js:436 back"},
{(const void*)w6689, "dials.js:438 pos"},
{(const void*)w6764, "clocks.js:17 v"},
{(const void*)w6773, "clocks.js:27 V"},
{(const void*)f6872, "clocks.js:295 w"},
{(const void*)w6890, "report.js:7 function"},
{(const void*)w6948, "ready.js:22 function"},
{(const void*)w7000, "motion.js:92 pools"},
{(const void*)w7071, "leafwork.js:11 inside2"},
{(const void*)w7073, "leafwork.js:14 span2"},
{(const void*)w7078, "mould.js:11 hush"},
{(const void*)w7178, "germanyview.js:87 PX0"},
{(const void*)f7189, "germanyview.js:92 h4"},
{(const void*)w7282, "germanydom.js:101 day"},
{(const void*)f7306, "alpsview.js:41 q2"},
{(const void*)f7337, "alpsview.js:78 foot8"}, {(const void*)w7337, "alpsview.js:78 foot8"},
{(const void*)w7481, "germanysights.js:169 function"},
{(const void*)w7589, "germanyregions.js:53 species"},
{(const void*)w7635, "germanylittles.js:76 snackstand"},
{(const void*)w7673, "europe.js:23 function"},
{(const void*)w7717, "roadcars.js:23 PANES"},
{(const void*)w7778, "roadfast.js:13 wait"},
{(const void*)w7877, "roadsolid.js:52 function"},
{(const void*)w7897, "roadroom.js:41 find"},
{(const void*)w8005, "traffic.js:64 over"},
{(const void*)w8087, "figure.js:57 twist"},
{(const void*)w8139, "figure.js:109 jack"},
{(const void*)w8207, "wildkin.js:92 function"},
{(const void*)w8277, "roadside.js:98 verge_"},
{(const void*)w8284, "roadyard.js:14 verge"},
{(const void*)w8366, "roadstop.js:110 r"},
{(const void*)w8441, "stationlocal.js:26 function"},
{(const void*)w8451, "stationlocal.js:37 function"},
{(const void*)w8470, "stationrest.js:32 function"},
{(const void*)w8543, "stationplays.js:106 function"},
{(const void*)w8605, "stationlife.js:61 flap"},
{(const void*)w8610, "stationlife.js:72 place"},
{(const void*)w8646, "stationlife.js:107 snd"},
{(const void*)w8806, "stationlife.js:263 handcart"},
{(const void*)w8807, "stationlife.js:265 cart"},
{(const void*)w8877, "roadherd.js:63 function"},
{(const void*)w9002, "carart.js:1336 function"},
{(const void*)w9067, "shopthings.js:1 jack"},
{(const void*)w9187, "roadage.js:155 gaps"},
{(const void*)w9223, "cloudpaint.js:125 len"},
{(const void*)w9255, "cloudpaint.js:182 nlc"},
{(const void*)g9283, "clouds.js:143 relight"}, {(const void*)w9283, "clouds.js:143 relight"},
{(const void*)w9327, "weather.js:177 under"},
{(const void*)w9370, "wild.js:74 dwarf"},
{(const void*)w9387, "wild.js:94 function"},
{(const void*)w9462, "weatherview.js:105 pieces"},
{(const void*)w9517, "shopthings.js:48 function"},
{(const void*)w9544, "shopthings.js:103 pegboard"},
{(const void*)w9621, "shopwrecks.js:78 function"},
{(const void*)w9631, "shopwrecks.js:88 function"},
{(const void*)w9697, "light.js:25 near4"},
{(const void*)w9747, "roadview.js:57 shore"},
{(const void*)w9851, "alpssights.js:77 castlehotel"},
{(const void*)w9885, "alpsvillage.js:16 function"},
{(const void*)w9888, "alpsvillage.js:16 function"},
{(const void*)w9897, "alpsvillage.js:30 runOf"},
{(const void*)w9984, "alpsregions.js:7 between2"},
{(const void*)w10051, "alpslittles.js:77 eisstock"},
{(const void*)w10092, "nevadaview.js:6 P24"},
{(const void*)w10104, "nevadaview.js:17 glow"},
{(const void*)w10127, "nevadaview.js:41 ocotillo"},
{(const void*)w10150, "nevadaview.js:169 oldstation"},
{(const void*)w10424, "nevadasights.js:53 cliffhouse"},
{(const void*)w10429, "nevadasights.js:57 function"},
{(const void*)w10480, "nevadasights.js:123 function"},
{(const void*)w10537, "nevadalittles.js:19 function"},
{(const void*)w10835, "africalittles.js:4 straight2"},
{(const void*)w10897, "africalittles.js:62 pupils"},
{(const void*)w10911, "africalittles.js:73 fireside"},
{(const void*)w10919, "africalittles.js:79 weddingtaxi"},
{(const void*)w10946, "africaview.js:9 dam"},
{(const void*)w10967, "africaview.js:30 school"},
{(const void*)w11147, "asiaview.js:13 lines"},
{(const void*)w11167, "asiaview.js:42 palm3"},
{(const void*)w11251, "asiaview.js:302 function"},
{(const void*)w11400, "asiaplaces.js:227 sulphur"},
{(const void*)w11436, "africaplaces.js:24 lakes"},
{(const void*)f11448, "africaplaces.js:120 X"},
{(const void*)w11485, "africaplaces.js:162 squarefire"},
{(const void*)w11546, "africa.js:7 green2"},
{(const void*)w11589, "africa.js:92 species"},
{(const void*)w11625, "asiabazaar.js:15 fruit"},
{(const void*)w11648, "asiabazaar.js:34 lorry"},
{(const void*)w11771, "floridaview.js:63 share3"},
{(const void*)w11867, "floridaview.js:246 jogger"},
{(const void*)w11904, "floridaview.js:284 cranes"},
{(const void*)w11916, "floridaview.js:300 lev_"},
{(const void*)w11926, "floridaview.js:359 B5"},
{(const void*)w11962, "floridaplaces.js:145 function"},
{(const void*)w11967, "floridaplaces.js:151 function"},
{(const void*)w11977, "floridaplaces.js:161 function"},
{(const void*)w12068, "floridaplaces.js:247 boardwalk"},
{(const void*)w12179, "florida.js:75 species"},
{(const void*)w12210, "moonlock.js:12 function"},
{(const void*)w12286, "moonstamp.js:66 column"},
{(const void*)w12337, "moontown.js:54 chess"},
{(const void*)w12432, "mooncity.js:88 BENCH"},
{(const void*)w12464, "mooncity.js:241 may"},
{(const void*)w12506, "moonlockview.js:60 hexa"},
{(const void*)w12519, "moonlockview.js:118 mixc"},
{(const void*)w12650, "dreamview.js:147 footprints"},
{(const void*)w12729, "japankit.js:80 rope"},
{(const void*)w12800, "japantokyo.js:153 neon"},
{(const void*)w12981, "japanlittles.js:62 function"},
{(const void*)w13019, "japanlittles.js:100 oden"},
{(const void*)w13115, "japan.js:19 hills3"},
{(const void*)w13124, "japan.js:35 function"},
{(const void*)w13234, "rails.js:23 at"},
{(const void*)w13385, "sites.js:142 drums"},
{(const void*)w13396, "sites.js:147 function"},
{(const void*)w13410, "sites.js:178 build"},
{(const void*)w13448, "sites.js:277 build"},
{(const void*)f13469, "stop.js:12 a2"}, {(const void*)w13469, "stop.js:12 a2"},
{(const void*)w13542, "moon.js:42 leave"},
{(const void*)w13593, "moon.js:89 function"},
{(const void*)f13775, "moon.js:224 quad2"},
{(const void*)w13808, "form3.js:48 taper2"},
{(const void*)w13830, "houses.js:4 key2"},
{(const void*)w13871, "lineup.js:34 step"},
{(const void*)w13879, "loose.js:5 between3"},
{(const void*)w13898, "cast.js:17 go"},
{(const void*)f14007, "scene.js:112 cut3"},
{(const void*)w14093, "scene.js:174 function"},
{(const void*)w14204, "scene.js:310 throws"},
{(const void*)w14213, "scene.js:325 function"},
{(const void*)w14248, "sky.js:52 drive"},
{(const void*)w14278, "pen.js:30 gb"},
{(const void*)w14366, "traffic.js:130 back"},
{(const void*)w14378, "traffic.js:148 pane4"},
{(const void*)w14437, "traffic.js:267 first"},
{(const void*)w14452, "traffic.js:283 face"},
{(const void*)w14465, "traffic.js:293 face"},
{(const void*)w14537, "traffic.js:434 first"},
{(const void*)w14598, "traffic.js:537 trunk2"},
{(const void*)w14658, "traffic.js:642 first"},
{(const void*)w14691, "traffic.js:673 first"},
{(const void*)w14699, "eight.js:3 memo"},
{(const void*)w14718, "eight.js:80 dash"},
{(const void*)f14933, "street.js:318 p"},
{(const void*)w14956, "street.js:526 bonnet"},
{(const void*)w15024, "icons.js:564 bonnet"},
{(const void*)w15067, "cars3.js:145 dash"},
{(const void*)w15138, "cars2.js:373 bonnet"},
{(const void*)w15145, "cars2.js:442 draw"},
{(const void*)w15225, "hoods.js:81 draw"},
{(const void*)f15234, "hoods.js:87 q2"},
{(const void*)w15246, "hoods.js:102 draw"},
{(const void*)w15254, "ends.js:4 function"},
{(const void*)w15288, "out.js:31 function"},
{(const void*)w15340, "maker.js:39 skyJob"},
{(const void*)w15418, "moonview.js:23 function"},
{(const void*)w15502, "others.js:44 function"},
{(const void*)w15510, "others.js:55 beam"},
{(const void*)w15528, "fall.js:35 trail"},
{(const void*)w15532, "rear.js:5 hex9"},
{(const void*)w15847, "glass.js:5 constructor"},
{(const void*)w15872, "heat.js:10 step"},
{(const void*)w15879, "scene.js:15 ease9"},
{(const void*)w15941, "scene.js:252 run5"},
{(const void*)w15974, "scene.js:357 suit"},
{(const void*)w15985, "scene.js:394 function"},
{(const void*)w16138, "ride.js:48 function"},
{(const void*)w16506, "surroundlife.js:97 function"},
{(const void*)w16693, "surround.js:83 function"},
{(const void*)w16739, "surround.js:132 function"},
{(const void*)w16794, "surround.js:181 sense"},
{(const void*)w16817, "surround.js:221 join"},
{(const void*)w16830, "surround.js:231 function"},
{(const void*)w16858, "surround.js:279 spread"},
{(const void*)w16927, "station.js:142 function"},
{(const void*)w16932, "station.js:145 function"},
{(const void*)w16968, "station.js:213 function"},
{(const void*)w17109, "announcer.js:117 function"},
{(const void*)f17153, "stage.js:83 box10"}, {(const void*)w17153, "stage.js:83 box10"},
{(const void*)w17159, "stage.js:110 stand"},
{(const void*)w17189, "stage.js:165 draw"},
{(const void*)w17213, "venue.js:47 lie"},
{(const void*)f17252, "venue.js:108 day17"},
{(const void*)w17375, "tour.js:36 visit"},
{(const void*)w17473, "tour.js:232 function"},
{(const void*)w17601, "story.js:110 none"},
{(const void*)w17631, "story.js:163 log"},
{(const void*)w17635, "story.js:174 ask"},
{(const void*)w17677, "story.js:252 tease"},
{(const void*)w17752, "story.js:369 then"},
{(const void*)w17789, "story.js:435 only"},
{(const void*)w17854, "career.js:28 row5"},
{(const void*)w17864, "career.js:81 ride4"},
{(const void*)f17922, "career.js:240 mid5"},
{(const void*)w17944, "career.js:287 total"},
{(const void*)w17962, "career.js:315 dealer"},
{(const void*)w17991, "career.js:407 function"},
{(const void*)w18091, "career.js:503 function"},
{(const void*)w18115, "career.js:554 function"},
{(const void*)w18143, "career.js:574 horn"},
{(const void*)w18186, "career.js:627 wet"},
{(const void*)w18257, "career.js:907 function"},
{(const void*)w18297, "career.js:967 function"},
{(const void*)w18446, "careerrun.js:35 land"},
{(const void*)w18508, "shoprudy.js:59 lampOf2"},
{(const void*)w18656, "shopollie.js:1 weeks"},
{(const void*)w18717, "shopollie.js:102 function"},
{(const void*)w18853, "shopdrive.js:1 LOW"},
{(const void*)w18876, "shopdrive.js:27 function"},
{(const void*)w18989, "shophome.js:122 function"},
{(const void*)w19081, "shopshed.js:58 function"},
{(const void*)w19199, "shopacts.js:169 function"},
{(const void*)w19257, "shoplife.js:30 at"},
{(const void*)w19278, "shoplife.js:36 function"},
{(const void*)w19287, "shoplife.js:38 function"},
{(const void*)w19393, "shopsound.js:33 function"},
{(const void*)w19430, "shop.js:30 function"},
{(const void*)w19497, "shop.js:93 function"},
{(const void*)w19513, "shop.js:112 function"},
{(const void*)w19516, "shop.js:112 function"},
{(const void*)w19520, "shop.js:116 function"},
{(const void*)w19532, "shopview.js:18 hold"},
{(const void*)w19543, "shopview.js:26 function"},
{(const void*)w19663, "shopfilm.js:31 frame"},
{(const void*)w19885, "firstevening.js:179 function"},
{(const void*)w19998, "lastweek.js:71 function"},
{(const void*)w20038, "weekcard.js:54 board8"},
{(const void*)w20190, "weekcard.js:175 function"},
{(const void*)w20269, "storyart.js:36 tower5"},
{(const void*)w20286, "storyart.js:56 function"},
{(const void*)w20509, "storyart.js:183 paper"},
{(const void*)w20534, "storyart.js:190 live"},
{(const void*)w20564, "storyart.js:202 gate94"},
{(const void*)w20576, "storyart.js:206 cross"},
{(const void*)w20626, "storyart.js:223 laughnear"},
{(const void*)w20690, "storyview.js:43 function"},
{(const void*)w20697, "storyview.js:56 keys"},
{(const void*)w20791, "careerview.js:150 hint"},
{(const void*)w20931, "main.js:21 function"},
{(const void*)w20987, "main.js:200 pedals"},
{(const void*)w21034, "main.js:269 function"},
{(const void*)w21049, "main.js:281 function"},
{(const void*)w21144, "main.js:360 main"},
{(const void*)w21174, "main.js:379 function"},
{(const void*)endOf2, nullptr}};
extern const size_t PLACED2 = sizeof PLACES2 / sizeof(Place);
