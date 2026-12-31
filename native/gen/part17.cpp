#include "game.hpp"
// function 272
Value w3(const Call& c) { (void)c;   const Value B13_7614 = c.fn->held_()[0];  Value v_7617 = c[0]; Value i_7618 = c[1]; 
return ({ const Value t41 = get(B13_7614, NM(22), SITE(38)); ({ const Value t42[] = {element(listed({TX(4), TX(5), TX(6), TX(7)}), i_7618), add(v_7617, TX(8))}; invoke(t41, NM(23), SITE(39), t42, uint32_t(2)); }); });
}
// dimBox 11195
Value w153(const Call& c) { (void)c;   Box* P15_8588 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8633 = c[0]; Value b_8634 = c[1]; Value w_8635 = c[2]; Value h4_8636 = c[3]; Value t1398 = c[4]; if (t1398.undef()) t1398 = Value(0.2); Value q2_8637 = t1398; 
(void)({ const Value t1399 = P15_8588->v; ({ const Value t1400[] = {listed({listed({a2_8633, b_8634}), listed({add(a2_8633, w_8635), b_8634}), listed({add(a2_8633, w_8635), add(b_8634, h4_8636)}), listed({a2_8633, add(b_8634, h4_8636)})}), q2_8637}; invoke(t1399, NM(280), SITE(950), t1400, uint32_t(2)); }); });
return undefined;
}
// owns 20410
Value f433(Value c2_10618, Value what_10619, Box* owners_10132, Box* seed2_10105, Box* REG_10108, Box* journeys9_10115, Box* JOURNEYS_10109) { Globals& G = *now_; 
return ({ const Value t5458 = ({ const Value t5454 = G.MANY3_429; ({ const Value t5455[] = {what_10619}; invoke(t5454, NM(58), SITE(3495), t5455, uint32_t(1)); }); }); truthy(t5458) ? t5458 : Value(({ Value t5457 = ({ Value t5456 = get(c2_10618, NM(382), SITE(3496)); f431(t5456, f423(what_10619), owners_10132, seed2_10105, REG_10108, journeys9_10115, JOURNEYS_10109); }); equal(t5457, get(c2_10618, NM(141), SITE(3497))); })); });
}
// crest 21555
Value f511(Value c2_11090, Value q2_11091, double d_11092, Value x_11093, Value y_11094, Value style_11095, double a2_11096) { Globals& G = *now_; 
if (((!truthy(q2_11091) || !equal(Value(kindOf(q2_11091)), TX(114))) || (a2_11096 < 0.02))) {
return undefined;
}
(void)({ const Value t6022 = c2_11090; invoke(t6022, NM(35), SITE(3889), nullptr, uint32_t(0)); });
(void)({ const Value t6023 = c2_11090; ({ const Value t6024[] = {q2_11091}; invoke(t6023, NM(317), SITE(3890), t6024, uint32_t(1)); }); });
(void)({ const Value t6025 = c2_11090; ({ const Value t6026[] = {Value(((-num(x_11093)) * d_11092)), Value(((-num(y_11094)) * d_11092))}; invoke(t6025, NM(201), SITE(3891), t6026, uint32_t(2)); }); });
(void)({ const double t6027 = a2_11096; set(c2_11090, NM(30), Value(t6027), SITE(3892)); t6027; });
(void)({ const Value t6028 = style_11095; set(c2_11090, NM(27), t6028, SITE(3893)); t6028; });
(void)({ const Value t6029 = c2_11090; ({ const Value t6030[] = {({ const Value t6031[] = {q2_11091}; call(G.hole_875, undefined, t6031, uint32_t(1)); }), TX(284)}; invoke(t6029, NM(182), SITE(3894), t6030, uint32_t(2)); }); });
(void)({ const Value t6032 = c2_11090; invoke(t6032, NM(40), SITE(3895), nullptr, uint32_t(0)); });
return undefined;
}
// can 33851
Value w805(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value it_13337 = c.fn->held_()[2]; const Value area5_13330 = c.fn->held_()[3];   
return ({ double t11769 = (num(x_13335) - 0.03); f795(Value(t11769), Value((num(y_13336) - 0.03)), 0.066, 0.13, it_13337, undefined, area5_13330); });
}
// jack 34049
Value w855(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ Value t11995 = listed({listed({x_13335, y_13336}), listed({add(x_13335, Value(0.3)), Value(0.1)})}); f796(t11995, 0.03, ({ const Value t11994[] = {TX(733)}; call(tint4_13327, undefined, t11994, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
return undefined;
}
// leg3 36999
Value f979(double i_14254, bool far7_14255, Value q2_14243, Value o_14242, Value c2_14237, Box* m3_14241, bool step4_14245, bool big3_14246) { 
const Value t15646 = listOf(element(get(q2_14243, NM(98), SITE(10203)), i_14254)); Value X_14256 = element(t15646, 0.0); Value H6_14257 = element(t15646, 1.0); Value T5_14258 = element(t15646, 2.0);
if (truthy(get(o_14242, NM(919), SITE(10204)))) {
return undefined;
}
if (truthy(({ const Value t15647 = get(o_14242, NM(917), SITE(10205)); !truthy(t15647) ? t15647 : Value((i_14254 < 2.0)); }))) {
{
(void)(H6_14257 = Value(({ Value t15648 = H6_14257; (num(t15648) * (1.0 - (0.42 * num(get(o_14242, NM(917), SITE(10206)))))); })));
(void)(X_14256 = add(X_14256, Value(0.05)));
}
}
if (truthy(({ const Value t15649 = get(o_14242, NM(802), SITE(10207)); !truthy(t15649) ? t15649 : Value((i_14254 == 1.0)); }))) {
{
(void)({ const Value t15650 = c2_14237; invoke(t15650, NM(180), SITE(10208), nullptr, uint32_t(0)); });
(void)({ const Value t15651 = c2_14237; ({ const Value t15652[] = {X_14256, H6_14257}; invoke(t15651, NM(187), SITE(10209), t15652, uint32_t(2)); }); });
(void)({ const Value t15653 = c2_14237; ({ const Value t15654[] = {Value(({ Value t15655 = X_14256; (num(t15655) - (0.3 * num(H6_14257))); })), Value((num(H6_14257) * 1.08))}; invoke(t15653, NM(186), SITE(10210), t15654, uint32_t(2)); }); });
(void)({ const Value t15656 = c2_14237; ({ const Value t15657[] = {Value(({ Value t15658 = X_14256; (num(t15658) - (0.72 * num(H6_14257))); })), Value((num(H6_14257) * 0.72))}; invoke(t15656, NM(186), SITE(10211), t15657, uint32_t(2)); }); });
(void)({ const Value t15659 = get(o_14242, NM(182), SITE(10212)); set(c2_14237, NM(179), t15659, SITE(10213)); t15659; });
(void)({ const double t15660 = Jmax(num(T5_14258), (1.1 / num(m3_14241->v))); set(c2_14237, NM(183), Value(t15660), SITE(10214)); t15660; });
(void)({ const Value t15661 = c2_14237; invoke(t15661, NM(184), SITE(10215), nullptr, uint32_t(0)); });
return undefined;
}
}
Value a2_14259 = (step4_14245 ? ({ Value t15662 = get(o_14242, NM(142), SITE(10216)); add(t15662, element(listed({Value(0.0), Value(M_PI), Value((M_PI * 0.5)), Value((M_PI * 1.5))}), double(i32(i_14254) & i32(3.0)))); }) : Value(0.0)); double sw_14260 = (step4_14245 ? ((std::sin(num(a2_14259)) * num(H6_14257)) * 0.3) : 0.0); double up6_14261 = (step4_14245 ? ((Jmax(0.0, std::cos(num(a2_14259))) * num(H6_14257)) * 0.12) : 0.0); Value kx2_14262 = ({ Value t15664 = add(X_14256, Value((sw_14260 * 0.45))); add(t15664, Value(({ double t15663 = (((i_14254 < 2.0) && less(lengthOf(get(q2_14243, NM(98), SITE(10217)), SITE(10218)), Value(2.0), 1)) ? (-0.05) : 0.02); (t15663 * num(H6_14257)); }))); });
(void)({ const Value t15665 = c2_14237; invoke(t15665, NM(180), SITE(10219), nullptr, uint32_t(0)); });
(void)({ const Value t15666 = c2_14237; ({ const Value t15667[] = {X_14256, H6_14257}; invoke(t15666, NM(187), SITE(10220), t15667, uint32_t(2)); }); });
(void)({ const Value t15668 = c2_14237; ({ const Value t15669[] = {kx2_14262, Value(((num(H6_14257) * 0.5) + up6_14261))}; invoke(t15668, NM(186), SITE(10221), t15669, uint32_t(2)); }); });
(void)({ const Value t15670 = c2_14237; ({ const Value t15671[] = {add(X_14256, Value(sw_14260)), Value((up6_14261 + 0.01))}; invoke(t15670, NM(186), SITE(10222), t15671, uint32_t(2)); }); });
(void)({ const Value t15673 = (far7_14255 ? ({ const Value t15672 = get(o_14242, NM(341), SITE(10223)); truthy(t15672) ? t15672 : get(o_14242, NM(182), SITE(10224)); }) : get(o_14242, NM(182), SITE(10225))); set(c2_14237, NM(179), t15673, SITE(10226)); t15673; });
(void)({ const double t15674 = Jmax(num(T5_14258), (1.1 / num(m3_14241->v))); set(c2_14237, NM(183), Value(t15674), SITE(10227)); t15674; });
(void)({ const Value t15675 = c2_14237; invoke(t15675, NM(184), SITE(10228), nullptr, uint32_t(0)); });
if (truthy(({ const Value t15676 = get(o_14242, NM(798), SITE(10229)); !truthy(t15676) ? t15676 : Value(big3_14246); }))) {
{
(void)({ const Value t15677 = c2_14237; invoke(t15677, NM(180), SITE(10230), nullptr, uint32_t(0)); });
(void)({ const Value t15678 = c2_14237; ({ const Value t15679[] = {add(X_14256, Value(sw_14260)), Value((up6_14261 + 0.012))}; invoke(t15678, NM(187), SITE(10231), t15679, uint32_t(2)); }); });
(void)({ const Value t15680 = c2_14237; ({ const Value t15681[] = {add(X_14256, Value(sw_14260)), Value((up6_14261 + (0.16 * num(H6_14257))))}; invoke(t15680, NM(186), SITE(10232), t15681, uint32_t(2)); }); });
(void)({ const Value t15682 = get(get(o_14242, NM(798), SITE(10233)), NM(677), SITE(10234)); set(c2_14237, NM(179), t15682, SITE(10235)); t15682; });
(void)({ const double t15683 = (Jmax(num(T5_14258), (1.1 / num(m3_14241->v))) * 1.25); set(c2_14237, NM(183), Value(t15683), SITE(10236)); t15683; });
(void)({ const Value t15684 = c2_14237; invoke(t15684, NM(184), SITE(10237), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mirrorRow 37296
double f990(Value w_14358, Value l_14359, Value X_14360, Value z_14361, Value moon3_14362) { Globals& G = *now_; 
Value B13_14363 = ({ const Value t15797 = w_14358; ({ const Value t15798[] = {X_14360}; invoke(t15797, NM(427), SITE(10311), t15798, uint32_t(1)); }); }); double z1_14364 = Jmax(53.0, num(z_14361)); double r_14365 = Jmin((z1_14364 * 0.5), 2600.0); Value base10_14366 = ((z1_14364 < 100.0) ? ({ const Value t15799 = w_14358; ({ const Value t15800[] = {X_14360}; invoke(t15799, NM(42), SITE(10312), t15800, uint32_t(1)); }); }) : Value((num(({ Value t15808 = ({ Value t15805 = ({ const Value t15801 = w_14358; ({ const Value t15802[] = {Value((num(X_14360) - r_14365))}; invoke(t15801, NM(42), SITE(10313), t15802, uint32_t(1)); }); }); add(t15805, ({ const Value t15803 = w_14358; ({ const Value t15804[] = {add(X_14360, Value(r_14365))}; invoke(t15803, NM(42), SITE(10314), t15804, uint32_t(1)); }); })); }); add(t15808, Value((2.0 * num(({ const Value t15806 = w_14358; ({ const Value t15807[] = {X_14360}; invoke(t15806, NM(42), SITE(10315), t15807, uint32_t(1)); }); }))))); })) / 4.0))); double k_14367 = ((z1_14364 > 100.0) ? 706.0 : 711.0); Value X2_14368 = (truthy(moon3_14362) ? X_14360 : add(X_14360, Value(40000.0)));
Value h4_14369 = ({ const Value t15809 = l_14359; ({ const Value t15810[] = {element(B13_14363, 0.0), X2_14368, Value(z1_14364), base10_14366, Value(k_14367)}; invoke(t15809, NM(764), SITE(10316), t15810, uint32_t(5)); }); });
if (less(element(B13_14363, 2.0), Value(0.002), 1)) {
(void)(h4_14369 = ({ const Value t15811[] = {h4_14369, ({ const Value t15812 = l_14359; ({ const Value t15813[] = {element(B13_14363, 1.0), X2_14368, Value(z1_14364), base10_14366, Value(k_14367)}; invoke(t15812, NM(764), SITE(10317), t15813, uint32_t(5)); }); }), element(B13_14363, 2.0)}; call(G.mix3_257, undefined, t15811, uint32_t(3)); }));
}
Value R5_14370 = ({ Value t15814 = get(l_14359, NM(400), SITE(10318)); element(t15814, element(B13_14363, 0.0)); }); Value Q6_14371 = ({ Value t15815 = get(l_14359, NM(400), SITE(10319)); element(t15815, element(B13_14363, 1.0)); });
if (truthy(({ const Value t15816 = get(R5_14370, NM(488), SITE(10320)); truthy(t15816) ? t15816 : get(Q6_14371, NM(488), SITE(10321)); }))) {
(void)(h4_14369 = Value(Jmax(num(h4_14369), (1.5 + (z1_14364 * 0.012)))));
}
return ({ double t15822 = ({ Value t15819 = h4_14369; Jmin(num(t15819), num(add(add(({ const Value t15817 = w_14358; ({ const Value t15818[] = {X_14360}; invoke(t15817, NM(42), SITE(10322), t15818, uint32_t(1)); }); }), Value(5.0)), Value(((z1_14364 - 45.0) * 0.85))))); }); (t15822 - num(({ const Value t15820 = l_14359; ({ const Value t15821[] = {X_14360, Value(z1_14364), Value(1.0)}; invoke(t15820, NM(333), SITE(10323), t15821, uint32_t(3)); }); }))); });
}
// function 37822
Value w1006(const Call& c) { (void)c;   const Value k_14495 = c.fn->held_()[0];  Value u_14496 = c[0]; 
return Value(equal(get(u_14496, NM(164), SITE(10512)), k_14495));
}
// function 39758
Value w1123(const Call& c) { (void)c;   const Value x_15143 = c.fn->held_()[0]; const Value P15_15106 = c.fn->held_()[1]; const Value q2_15144 = c.fn->held_()[2]; const Value css12_15097 = c.fn->held_()[3]; const Value mixc17_15098 = c.fn->held_()[4]; const Value n3_15108 = c.fn->held_()[5]; const Value c2_15095 = c.fn->held_()[6]; const Value look7_15105 = c.fn->held_()[7]; const Value K_15093 = c.fn->held_()[8];  Value B13_15145 = c[0]; 
Value m3_15146 = get(B13_15145, NM(265), SITE(11501));
(void)({ const Value t17589 = B13_15145; ({ const Value t17590[] = {Value((num(x_15143) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t17591[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_15106, undefined, t17591, uint32_t(1)); })}; invoke(t17589, NM(245), SITE(11502), t17590, uint32_t(5)); }); });
(void)({ const Value t17592 = B13_15145; ({ const Value t17593[] = {listed({listed({listed({x_15143, Value(4.3)}), listed({add(x_15143, Value((truthy(q2_15144) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_15146)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t17592, NM(276), SITE(11503), t17593, uint32_t(4)); }); });
Value xl_15147 = add(x_15143, Value((truthy(q2_15144) ? 0.75 : (-0.75)))); Value X_15148 = ({ const Value t17594 = B13_15145; ({ const Value t17595[] = {xl_15147}; invoke(t17594, NM(114), SITE(11504), t17595, uint32_t(1)); }); }); Value Y_15149 = ({ const Value t17596 = B13_15145; ({ const Value t17597[] = {Value(4.42), xl_15147}; invoke(t17596, NM(271), SITE(11505), t17597, uint32_t(2)); }); });
(void)({ const Value t17601 = ({ const Value t17598[] = {({ const Value t17599[] = {({ const Value t17600[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P15_15106, undefined, t17600, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_15108}; call(mixc17_15098, undefined, t17599, uint32_t(3)); })}; call(css12_15097, undefined, t17598, uint32_t(1)); }); set(c2_15095, NM(27), t17601, SITE(11506)); t17601; });
(void)({ const Value t17602 = c2_15095; ({ const Value t17603[] = {Value((num(X_15148) - (0.24 * num(m3_15146)))), Y_15149, Value((0.48 * num(m3_15146))), Value((0.1 * num(m3_15146)))}; invoke(t17602, NM(46), SITE(11507), t17603, uint32_t(4)); }); });
if (less(n3_15108, Value(0.01), 1)) {
{
Value g_15150 = ({ const Value t17604 = c2_15095; ({ const Value t17605[] = {X_15148, Y_15149, Value(0.0), X_15148, Y_15149, Value((3.0 * num(m3_15146)))}; invoke(t17604, NM(44), SITE(11508), t17605, uint32_t(6)); }); });
(void)({ const Value t17606 = g_15150; ({ const Value t17607[] = {Value(0.0), ({ const Value t17608[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_15108)))}; call(css12_15097, undefined, t17608, uint32_t(2)); })}; invoke(t17606, NM(45), SITE(11509), t17607, uint32_t(2)); }); });
(void)({ const Value t17609 = g_15150; ({ const Value t17610[] = {Value(1.0), ({ const Value t17611[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css12_15097, undefined, t17611, uint32_t(2)); })}; invoke(t17609, NM(45), SITE(11510), t17610, uint32_t(2)); }); });
(void)({ const Value t17612 = g_15150; set(c2_15095, NM(27), t17612, SITE(11511)); t17612; });
(void)({ const Value t17613 = c2_15095; ({ const Value t17614[] = {Value((num(X_15148) - (3.0 * num(m3_15146)))), Value((num(Y_15149) - (3.0 * num(m3_15146)))), Value((6.0 * num(m3_15146))), Value((6.0 * num(m3_15146)))}; invoke(t17613, NM(46), SITE(11512), t17614, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t17615 = q2_15144; !truthy(t17615) ? t17615 : get(look7_15105, NM(510), SITE(11513)); }))) {
(void)({ const Value t17616 = look7_15105; ({ const Value t17617[] = {K_15093, B13_15145, P15_15106, x_15143}; invoke(t17616, NM(510), SITE(11514), t17617, uint32_t(4)); }); });
} else {
if (truthy(q2_15144)) {
{
(void)({ const Value t17618 = B13_15145; ({ const Value t17619[] = {listed({listed({Value((num(x_15143) - 0.06)), Value(3.2)}), listed({Value((num(x_15143) - 0.62)), Value(3.44)}), listed({Value((num(x_15143) - 0.62)), Value(2.94)})}), ({ const Value t17620[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P15_15106, undefined, t17620, uint32_t(1)); })}; invoke(t17618, NM(307), SITE(11515), t17619, uint32_t(2)); }); });
(void)({ const Value t17621 = B13_15145; ({ const Value t17622[] = {Value((num(x_15143) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t17623[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P15_15106, undefined, t17623, uint32_t(1)); })}; invoke(t17621, NM(245), SITE(11516), t17622, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 40451
static Sleeper g1190(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15406 = c[0]; 
Value o_15407 = ({ const Value t18661 = S37_15406; ({ const Value t18662[] = {TX(996), ({ const Value t18663 = S37_15406; ({ const Value t18664[] = {TX(13), TX(9)}; invoke(t18663, NM(1063), SITE(12079), t18664, uint32_t(2)); }); })}; invoke(t18661, NM(1064), SITE(12080), t18662, uint32_t(2)); }); }); Value d_15408 = ({ const Value t18665 = S37_15406; ({ const Value t18666[] = {TX(1288), o_15407, made(SHAPE(242), {TX(1009), TX(1289), Value(1.45)})}; invoke(t18665, NM(1065), SITE(12081), t18666, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18667 = o_15407; ({ const Value t18668[] = {get(S37_15406, NM(7), SITE(12082)), get(S37_15406, NM(139), SITE(12083))}; invoke(t18667, NM(1062), SITE(12084), t18668, uint32_t(2)); }); })});
(void)({ const Value t18669[] = {S37_15406, d_15408, Value((-14.0))}; call(G.bark_1497, undefined, t18669, uint32_t(3)); });
(void)({ const bool t18670 = true; set(d_15408, NM(1067), Value(t18670), SITE(12085)); t18670; });
(void)({ const bool t18671 = true; set(d_15408, NM(919), Value(t18671), SITE(12086)); t18671; });
Value k_15409 = ({ const Value t18672[] = {S37_15406, listed({TX(1276), TX(1045)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_1475, undefined, t18672, uint32_t(5)); });
(void)(co_await Each{({ const Value t18673 = S37_15406; ({ Arr* t18674 = array(1); spread(t18674, ({ const Value t18675 = k_15409; ({ const Value t18676[] = {Value(function(w1191, "", 2, {d_15408, S37_15406}, 2))}; invoke(t18675, NM(16), SITE(12087), t18676, uint32_t(1)); }); })); const Value t18674r = invoke(t18673, NM(300), SITE(12088), t18674->a, uint32_t(t18674->n)); keep(t18674); t18674r; }); })});
(void)({ const Value t18677 = k_15409; ({ const Value t18678[] = {Value(function(w1192, "", 1, {}, 2))}; invoke(t18677, NM(21), SITE(12089), t18678, uint32_t(1)); }); });
(void)({ const Value t18679 = S37_15406; ({ const Value t18680[] = {TX(1290), Value((-18.0)), element(k_15409, 0.0)}; invoke(t18679, NM(1048), SITE(12090), t18680, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18681 = S37_15406; ({ Arr* t18682 = array(1); spread(t18682, ({ const Value t18683 = k_15409; ({ const Value t18684[] = {Value(function(w1193, "", 1, {S37_15406}, 2))}; invoke(t18683, NM(16), SITE(12091), t18684, uint32_t(1)); }); })); const Value t18682r = invoke(t18681, NM(300), SITE(12092), t18682->a, uint32_t(t18682->n)); keep(t18682); t18682r; }); })});
(void)({ const bool t18685 = false; set(d_15408, NM(919), Value(t18685), SITE(12093)); t18685; });
(void)({ const bool t18686 = false; set(d_15408, NM(1067), Value(t18686), SITE(12094)); t18686; });
(void)(co_await Each{({ const Value t18687 = S37_15406; ({ Arr* t18688 = array(1); spread(t18688, ({ const Value t18689 = k_15409; ({ const Value t18690[] = {Value(function(w1194, "", 1, {}, 2))}; invoke(t18689, NM(16), SITE(12095), t18690, uint32_t(1)); }); })); const Value t18688r = invoke(t18687, NM(300), SITE(12096), t18688->a, uint32_t(t18688->n)); keep(t18688); t18688r; }); })});
(void)({ const Value t18691 = S37_15406; ({ const Value t18692[] = {({ const Value t18693 = element(k_15409, 0.0); ({ const Value t18694[] = {Value(1.0)}; invoke(t18693, NM(581), SITE(12097), t18694, uint32_t(1)); }); })}; invoke(t18691, NM(343), SITE(12098), t18692, uint32_t(1)); }); });
(void)({ const Value t18695 = S37_15406; ({ const Value t18696[] = {({ const Value t18697 = element(k_15409, 1.0); ({ const Value t18698[] = {Value(1.0)}; invoke(t18697, NM(581), SITE(12099), t18698, uint32_t(1)); }); })}; invoke(t18695, NM(343), SITE(12100), t18696, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18699 = o_15407; ({ const Value t18700[] = {Value((-1.0))}; invoke(t18699, NM(581), SITE(12101), t18700, uint32_t(1)); }); })});
co_return undefined;
}
Value w1190(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1190(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41859
static Sleeper g1418(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15877 = c.fn->held_()[0]; const Value i_15896 = c.fn->held_()[1]; const Value a2_15895 = c.fn->held_()[2]; const Value D10_15879 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21936 = S37_15877; ({ const Value t21937[] = {Value((num(i_15896) * 0.5))}; invoke(t21936, NM(1001), SITE(14278), t21937, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21938 = a2_15895; ({ const Value t21939[] = {D10_15879, get(G.Z_1493, NM(367), SITE(14279)), made(SHAPE(240), {Value(true)})}; invoke(t21938, NM(1062), SITE(14280), t21939, uint32_t(3)); }); })});
if (truthy(get(get(S37_15877, NM(1015), SITE(14281)), NM(446), SITE(14282)))) {
(void)(co_await Each{({ const Value t21940 = a2_15895; ({ const Value t21941[] = {Value(({ Value t21942 = get(get(get(get(S37_15877, NM(1015), SITE(14283)), NM(446), SITE(14284)), NM(254), SITE(14285)), NM(1007), SITE(14286)); (num(t21942) - ((num(get(get(get(get(S37_15877, NM(1015), SITE(14287)), NM(446), SITE(14288)), NM(254), SITE(14289)), NM(78), SITE(14290))) * num(i_15896)) * 0.8)); })), Value(26.4), made(SHAPE(286), {Value(true), Value(true)})}; invoke(t21940, NM(1062), SITE(14291), t21941, uint32_t(3)); }); })});
}
co_return undefined;
}
Value w1418(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1418(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42153
static Sleeper g1440(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15947 = c[0]; 
Value w_15948 = ({ const Value t22350 = S37_15947; ({ const Value t22351[] = {TX(995), TX(13)}; invoke(t22350, NM(1064), SITE(14579), t22351, uint32_t(2)); }); }); Value t_15949 = ({ const Value t22352 = S37_15947; ({ const Value t22353[] = {({ Obj* t22354 = object(2); copyInto(t22354, ({ const Value t22355 = S37_15947; ({ const Value t22356[] = {TX(1468)}; invoke(t22355, NM(696), SITE(14580), t22356, uint32_t(1)); }); })); t22354->put(NM(818), Value(0.0)); Value{t22354}; }), TX(9)}; invoke(t22352, NM(1064), SITE(14581), t22353, uint32_t(2)); }); });
(void)({ const double t22357 = 1.0; set(w_15948, NM(167), Value(t22357), SITE(14582)); t22357; });
(void)(co_await Each{({ const Value t22358 = S37_15947; ({ const Value t22359[] = {({ const Value t22360 = w_15948; ({ const Value t22361[] = {get(S37_15947, NM(7), SITE(14583)), get(S37_15947, NM(139), SITE(14584))}; invoke(t22360, NM(1062), SITE(14585), t22361, uint32_t(2)); }); }), ({ const Value t22362 = t_15949; ({ const Value t22363[] = {add(get(S37_15947, NM(7), SITE(14586)), Value(1.2)), get(S37_15947, NM(139), SITE(14587))}; invoke(t22362, NM(1062), SITE(14588), t22363, uint32_t(2)); }); })}; invoke(t22358, NM(300), SITE(14589), t22359, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22364 = t_15949; ({ const Value t22365[] = {add(get(S37_15947, NM(7), SITE(14590)), Value(0.5)), get(S37_15947, NM(139), SITE(14591)), made(SHAPE(240), {Value(true)})}; invoke(t22364, NM(1062), SITE(14592), t22365, uint32_t(3)); }); })});
(void)({ const Value t22366 = S37_15947; ({ const Value t22367[] = {TX(1318), Value((-10.0)), w_15948}; invoke(t22366, NM(1048), SITE(14593), t22367, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22368 = S37_15947; ({ const Value t22369[] = {({ const Value t22370 = t_15949; ({ const Value t22371[] = {TX(1260), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t22370, NM(1066), SITE(14594), t22371, uint32_t(3)); }); }), ({ const Value t22372 = w_15948; ({ const Value t22373[] = {TX(1260), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t22372, NM(1066), SITE(14595), t22373, uint32_t(3)); }); })}; invoke(t22368, NM(300), SITE(14596), t22369, uint32_t(2)); }); })});
if (truthy(({ const Value t22374 = S37_15947; ({ const Value t22375[] = {Value(0.55)}; invoke(t22374, NM(254), SITE(14597), t22375, uint32_t(1)); }); }))) {
{
(void)({ const Value t22376 = S37_15947; ({ const Value t22377[] = {TX(1316), Value((-12.0)), w_15948}; invoke(t22376, NM(1048), SITE(14598), t22377, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22378 = S37_15947; ({ const Value t22379[] = {({ const Value t22380 = w_15948; ({ const Value t22381[] = {TX(1479), Value(1.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22380, NM(1066), SITE(14599), t22381, uint32_t(3)); }); }), ({ const Value t22382 = t_15949; ({ const Value t22383[] = {TX(1259), Value(1.0)}; invoke(t22382, NM(1066), SITE(14600), t22383, uint32_t(2)); }); })}; invoke(t22378, NM(300), SITE(14601), t22379, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22384 = S37_15947; ({ const Value t22385[] = {({ const Value t22386 = w_15948; ({ const Value t22387[] = {TX(1479), Value(1.2), made(SHAPE(231), {Value(1.0)})}; invoke(t22386, NM(1066), SITE(14602), t22387, uint32_t(3)); }); }), ({ const Value t22388 = t_15949; ({ const Value t22389[] = {TX(1337), Value(1.6)}; invoke(t22388, NM(1066), SITE(14603), t22389, uint32_t(2)); }); })}; invoke(t22384, NM(300), SITE(14604), t22385, uint32_t(2)); }); })});
(void)({ const Value t22390 = S37_15947; ({ const Value t22391[] = {({ const Value t22392 = t_15949; ({ const Value t22393[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22392, NM(581), SITE(14605), t22393, uint32_t(2)); }); })}; invoke(t22390, NM(343), SITE(14606), t22391, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22394 = w_15948; ({ const Value t22395[] = {TX(1010), Value(2.0)}; invoke(t22394, NM(1066), SITE(14607), t22395, uint32_t(2)); }); })});
(void)({ const Value t22396 = S37_15947; ({ const Value t22397[] = {TX(1297), Value((-14.0)), w_15948}; invoke(t22396, NM(1048), SITE(14608), t22397, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22398 = w_15948; ({ const Value t22399[] = {TX(1086), Value(3.0)}; invoke(t22398, NM(1066), SITE(14609), t22399, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22400 = w_15948; ({ const Value t22401[] = {Value(1.0)}; invoke(t22400, NM(581), SITE(14610), t22401, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t22402 = 0.0; set(w_15948, NM(167), Value(t22402), SITE(14611)); t22402; });
(void)({ const double t22403 = 1.0; set(t_15949, NM(167), Value(t22403), SITE(14612)); t22403; });
Value h4_15950 = ({ const Value t22404 = S37_15947; ({ const Value t22405[] = {({ const Value t22406 = S37_15947; ({ const Value t22407[] = {TX(1275), TX(996), TX(1083), TX(1042)}; invoke(t22406, NM(1063), SITE(14613), t22407, uint32_t(4)); }); }), TX(9), get(S37_15947, NM(139), SITE(14614))}; invoke(t22404, NM(1064), SITE(14615), t22405, uint32_t(3)); }); }); Value d_15951 = ({ const Value t22413 = ({ const Value t22408 = S37_15947; ({ const Value t22409[] = {Value(0.5)}; invoke(t22408, NM(254), SITE(14616), t22409, uint32_t(1)); }); }); !truthy(t22413) ? t22413 : ({ const Value t22410 = S37_15947; ({ const Value t22411[] = {({ const Value t22412[] = {S37_15947}; call(G.breed_1496, undefined, t22412, uint32_t(1)); }), h4_15950}; invoke(t22410, NM(1065), SITE(14617), t22411, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t22414 = S37_15947; ({ const Value t22415[] = {({ const Value t22416 = t_15949; ({ const Value t22417[] = {Value((num(element(get(S37_15947, NM(348), SITE(14618)), 1.0)) - 1.0)), get(S37_15947, NM(139), SITE(14619)), made(SHAPE(240), {Value(true)})}; invoke(t22416, NM(1062), SITE(14620), t22417, uint32_t(3)); }); }), ({ const Value t22418 = h4_15950; ({ const Value t22419[] = {Value((num(element(get(S37_15947, NM(348), SITE(14621)), 1.0)) - 2.4)), get(S37_15947, NM(139), SITE(14622))}; invoke(t22418, NM(1062), SITE(14623), t22419, uint32_t(2)); }); })}; invoke(t22414, NM(300), SITE(14624), t22415, uint32_t(2)); }); })});
if (truthy(d_15951)) {
{
(void)({ const bool t22421 = ({ const bool t22420 = true; set(d_15951, NM(499), Value(t22420), SITE(14625)); t22420; }); set(d_15951, NM(1067), Value(t22421), SITE(14626)); t22421; });
(void)({ const Value t22422[] = {S37_15947, d_15951, Value((-8.0))}; call(G.bark_1497, undefined, t22422, uint32_t(3)); });
}
}
(void)({ const Value t22423 = S37_15947; ({ const Value t22424[] = {TX(1384), Value((-8.0)), h4_15950}; invoke(t22423, NM(1048), SITE(14627), t22424, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22425 = S37_15947; ({ const Value t22426[] = {({ const Value t22427 = t_15949; ({ const Value t22428[] = {TX(1337), Value(2.0)}; invoke(t22427, NM(1066), SITE(14628), t22428, uint32_t(2)); }); }), ({ const Value t22429 = h4_15950; ({ const Value t22430[] = {TX(1086), Value(2.0)}; invoke(t22429, NM(1066), SITE(14629), t22430, uint32_t(2)); }); })}; invoke(t22425, NM(300), SITE(14630), t22426, uint32_t(2)); }); })});
(void)({ const double t22431 = 0.0; set(t_15949, NM(167), Value(t22431), SITE(14631)); t22431; });
(void)({ const double t22432 = 1.0; set(h4_15950, NM(167), Value(t22432), SITE(14632)); t22432; });
(void)({ const Value t22433 = S37_15947; ({ const Value t22434[] = {({ const Value t22435 = t_15949; ({ const Value t22436[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22435, NM(581), SITE(14633), t22436, uint32_t(2)); }); })}; invoke(t22433, NM(343), SITE(14634), t22434, uint32_t(1)); }); });
if (truthy(d_15951)) {
(void)({ const bool t22438 = ({ const bool t22437 = false; set(d_15951, NM(499), Value(t22437), SITE(14635)); t22437; }); set(d_15951, NM(1067), Value(t22438), SITE(14636)); t22438; });
}
(void)(co_await Each{({ const Value t22439 = h4_15950; ({ const Value t22440[] = {add(get(S37_15947, NM(7), SITE(14637)), Value(0.8)), get(S37_15947, NM(139), SITE(14638))}; invoke(t22439, NM(1062), SITE(14639), t22440, uint32_t(2)); }); })});
(void)({ const double t22441 = 0.0; set(h4_15950, NM(167), Value(t22441), SITE(14640)); t22441; });
(void)({ const double t22442 = 1.0; set(w_15948, NM(167), Value(t22442), SITE(14641)); t22442; });
(void)(co_await Each{({ const Value t22443 = S37_15947; ({ const Value t22444[] = {({ const Value t22445 = w_15948; ({ const Value t22446[] = {TX(1447), Value(3.0), made(SHAPE(231), {Value(1.0)})}; invoke(t22445, NM(1066), SITE(14642), t22446, uint32_t(3)); }); }), ({ const Value t22447 = h4_15950; ({ const Value t22448[] = {TX(1447), Value(3.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22447, NM(1066), SITE(14643), t22448, uint32_t(3)); }); })}; invoke(t22443, NM(300), SITE(14644), t22444, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22449 = S37_15947; ({ const Value t22450[] = {({ const Value t22451 = w_15948; ({ const Value t22452[] = {Value((-1.0))}; invoke(t22451, NM(581), SITE(14645), t22452, uint32_t(1)); }); }), ({ const Value t22453 = h4_15950; ({ const Value t22454[] = {Value(1.0)}; invoke(t22453, NM(581), SITE(14646), t22454, uint32_t(1)); }); })}; invoke(t22449, NM(300), SITE(14647), t22450, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42191
static Sleeper g1441(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15952 = c[0]; 
Value v_15953 = (co_await Each{({ const Value t22455 = S37_15952; ({ const Value t22456[] = {made(SHAPE(288), {TX(1264), Value((num(({ const Value t22457[] = {S37_15952}; call(G.door_1477, undefined, t22457, uint32_t(1)); })) - 5.0)), Value(true)})}; invoke(t22455, NM(1072), SITE(14648), t22456, uint32_t(1)); }); })});
if (!truthy(v_15953)) {
co_return undefined;
}
Value l_15954 = listed({({ const Value t22458 = v_15953; ({ const Value t22459[] = {TX(1245)}; invoke(t22458, NM(581), SITE(14649), t22459, uint32_t(1)); }); }), ({ const Value t22460 = v_15953; ({ const Value t22461[] = {TX(1245), Value(0.7)}; invoke(t22460, NM(581), SITE(14650), t22461, uint32_t(2)); }); })});
(void)({ const Value t22462 = l_15954; ({ const Value t22463[] = {Value(function(w1442, "", 1, {}, 2))}; invoke(t22462, NM(21), SITE(14651), t22463, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22464 = S37_15952; ({ const Value t22465[] = {({ const Value t22466 = element(l_15954, 0.0); ({ const Value t22467[] = {add(get(v_15953, NM(387), SITE(14652)), Value(1.0)), get(v_15953, NM(115), SITE(14653)), made(SHAPE(240), {Value(true)})}; invoke(t22466, NM(1062), SITE(14654), t22467, uint32_t(3)); }); }), ({ const Value t22468 = element(l_15954, 1.0); ({ const Value t22469[] = {Value((num(get(v_15953, NM(653), SITE(14655))) - 1.0)), get(v_15953, NM(115), SITE(14656)), made(SHAPE(240), {Value(true)})}; invoke(t22468, NM(1062), SITE(14657), t22469, uint32_t(3)); }); })}; invoke(t22464, NM(300), SITE(14658), t22465, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22470 = S37_15952; ({ const Value t22471[] = {({ const Value t22472 = element(l_15954, 0.0); ({ const Value t22473[] = {TX(1292), Value(3.0), made(SHAPE(235), {Value((-1.0)), TX(1292)})}; invoke(t22472, NM(1066), SITE(14659), t22473, uint32_t(3)); }); }), ({ const Value t22474 = element(l_15954, 1.0); ({ const Value t22475[] = {TX(1060), Value(3.0), made(SHAPE(140), {TX(68)})}; invoke(t22474, NM(1066), SITE(14660), t22475, uint32_t(3)); }); })}; invoke(t22470, NM(300), SITE(14661), t22471, uint32_t(2)); }); })});
(void)({ Value t22477 = element(l_15954, 0.0); ({ const Value t22476 = ({ 0.0; undefined; }); set(t22477, NM(58), t22476, SITE(14662)); t22476; }); });
Value s2_15955 = ({ const Value t22478 = S37_15952; ({ const Value t22479[] = {TX(1245), TX(9)}; invoke(t22478, NM(1064), SITE(14663), t22479, uint32_t(2)); }); });
(void)({ const Value t22480 = TX(183); set(s2_15955, NM(58), t22480, SITE(14664)); t22480; });
(void)(co_await Each{({ const Value t22481 = s2_15955; ({ const Value t22482[] = {add(get(v_15953, NM(387), SITE(14665)), Value(2.0)), get(v_15953, NM(115), SITE(14666))}; invoke(t22481, NM(1062), SITE(14667), t22482, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22483 = S37_15952; ({ const Value t22484[] = {({ const Value t22485 = element(l_15954, 0.0); ({ const Value t22486[] = {TX(1442), Value(1.6), made(SHAPE(231), {Value(1.0)})}; invoke(t22485, NM(1066), SITE(14668), t22486, uint32_t(3)); }); }), ({ const Value t22487 = s2_15955; ({ const Value t22488[] = {TX(1442), Value(1.6), made(SHAPE(231), {Value((-1.0))})}; invoke(t22487, NM(1066), SITE(14669), t22488, uint32_t(3)); }); })}; invoke(t22483, NM(300), SITE(14670), t22484, uint32_t(2)); }); })});
(void)({ const Value t22489 = TX(183); set(s2_15955, NM(58), t22489, SITE(14671)); t22489; });
(void)({ const Value t22490 = S37_15952; ({ const Value t22491[] = {({ const Value t22492 = s2_15955; ({ const Value t22493[] = {Value(1.0), made(SHAPE(229), {Value(2.0)})}; invoke(t22492, NM(581), SITE(14672), t22493, uint32_t(2)); }); })}; invoke(t22490, NM(343), SITE(14673), t22491, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22494 = S37_15952; ({ const Value t22495[] = {({ const Value t22496 = v_15953; ({ const Value t22497[] = {element(l_15954, 0.0)}; invoke(t22496, NM(1073), SITE(14674), t22497, uint32_t(1)); }); }), ({ const Value t22498 = v_15953; ({ const Value t22499[] = {element(l_15954, 1.0), Value(0.6)}; invoke(t22498, NM(1073), SITE(14675), t22499, uint32_t(2)); }); })}; invoke(t22494, NM(300), SITE(14676), t22495, uint32_t(2)); }); })});
(void)({ const Value t22500 = v_15953; invoke(t22500, NM(1074), SITE(14677), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22501 = S37_15952; ({ const Value t22502[] = {Value(0.8)}; invoke(t22501, NM(1001), SITE(14678), t22502, uint32_t(1)); }); })});
(void)({ const Value t22503 = v_15953; invoke(t22503, NM(1096), SITE(14679), nullptr, uint32_t(0)); });
Value c2_15956 = (co_await Each{({ const Value t22504[] = {S37_15952, Value((num(({ const Value t22505[] = {S37_15952}; call(G.door_1477, undefined, t22505, uint32_t(1)); })) - 3.0)), Value(true)}; call(G.police_6614, undefined, t22504, uint32_t(3)); })});
if (truthy(c2_15956)) {
{
Value p_15958 = ({ const Value t22506 = c2_15956; ({ const Value t22507[] = {({ const Value t22508 = S37_15952; invoke(t22508, NM(1094), SITE(14680), nullptr, uint32_t(0)); })}; invoke(t22506, NM(581), SITE(14681), t22507, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22509 = p_15958; ({ const Value t22510[] = {add(get(c2_15956, NM(387), SITE(14682)), Value(1.2)), get(c2_15956, NM(115), SITE(14683))}; invoke(t22509, NM(1062), SITE(14684), t22510, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22511 = p_15958; ({ const Value t22512[] = {TX(1292), Value(3.0), made(SHAPE(140), {TX(1292)})}; invoke(t22511, NM(1066), SITE(14685), t22512, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22513 = p_15958; ({ const Value t22514[] = {TX(1114), Value(2.0)}; invoke(t22513, NM(1066), SITE(14686), t22514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22515 = p_15958; ({ const Value t22516[] = {Value(9.0)}; invoke(t22515, NM(388), SITE(14687), t22516, uint32_t(1)); }); })});
(void)({ const Value t22517 = TX(949); set(p_15958, NM(58), t22517, SITE(14688)); t22517; });
(void)(co_await Each{({ const Value t22518 = p_15958; ({ const Value t22519[] = {TX(998), Value(7.0), made(SHAPE(140), {TX(949)})}; invoke(t22518, NM(1066), SITE(14689), t22519, uint32_t(3)); }); })});
(void)({ const Value t22520 = ({ 0.0; undefined; }); set(p_15958, NM(58), t22520, SITE(14690)); t22520; });
(void)(co_await Each{({ const Value t22521 = c2_15956; ({ const Value t22522[] = {p_15958}; invoke(t22521, NM(1073), SITE(14691), t22522, uint32_t(1)); }); })});
(void)({ const Value t22523 = c2_15956; invoke(t22523, NM(1074), SITE(14692), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t22524 = S37_15952; ({ const Value t22525[] = {Value(1.4)}; invoke(t22524, NM(1001), SITE(14693), t22525, uint32_t(1)); }); })});
(void)({ const Value t22526 = c2_15956; invoke(t22526, NM(1075), SITE(14694), nullptr, uint32_t(0)); });
}
}
co_return undefined;
}
Value w1441(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1441(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42306
Value w1453(const Call& c) { (void)c;     Value b_15980 = c[0]; 
return ({ const Value t22720 = TX(1480); set(b_15980, NM(1087), t22720, SITE(14846)); t22720; });
}
// function 42759
Value w1508(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_16094 = c.fn->held_()[0]; const Value k_16097 = c.fn->held_()[1]; const Value T5_16096 = c.fn->held_()[2];  Value i_16099 = c[0]; 
return ({ const Value t23545 = S37_16094; ({ const Value t23546[] = {k_16097, null, made(SHAPE(233), {({ Value t23547 = add(get(T5_16096, NM(7), SITE(15390)), Value(2.4)); add(t23547, Value((num(i_16099) * 0.5))); }), Value(({ double t23548 = (G.TZ_1447 - 0.5); (t23548 + (num(i_16099) * 0.12)); })), Value((equal(k_16097, TX(1329)) ? 0.8 : 0.85))})}; invoke(t23545, NM(1065), SITE(15391), t23546, uint32_t(3)); }); });
}
// function 42836
static Sleeper g1516(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16124 = c[0]; 
Value a2_16125 = ({ const Value t23684 = S37_16124; ({ const Value t23685[] = {({ const Value t23686 = S37_16124; ({ const Value t23687[] = {TX(1012), TX(996), TX(1219)}; invoke(t23686, NM(1063), SITE(15477), t23687, uint32_t(3)); }); }), ({ const Value t23688 = S37_16124; ({ const Value t23689[] = {TX(13), TX(9)}; invoke(t23688, NM(1063), SITE(15478), t23689, uint32_t(2)); }); })}; invoke(t23684, NM(1064), SITE(15479), t23685, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t23690 = a2_16125; ({ const Value t23691[] = {add(get(G.WC_1448, NM(127), SITE(15480)), Value(0.85)), get(G.Z_1493, NM(367), SITE(15481))}; invoke(t23690, NM(1062), SITE(15482), t23691, uint32_t(2)); }); })});
(void)({ const double t23692 = (-1.0); set(a2_16125, NM(145), Value(t23692), SITE(15483)); t23692; });
(void)(co_await Each{({ const Value t23693 = a2_16125; ({ const Value t23694[] = {TX(212), Value(2.0)}; invoke(t23693, NM(1066), SITE(15484), t23694, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23695 = a2_16125; ({ const Value t23696[] = {TX(999), ({ const Value t23697 = S37_16124; ({ const Value t23698[] = {Value(7.0), Value(12.0)}; invoke(t23697, NM(146), SITE(15485), t23698, uint32_t(2)); }); }), made(SHAPE(140), {TX(1088)})}; invoke(t23695, NM(1066), SITE(15486), t23696, uint32_t(3)); }); })});
(void)({ const Value t23699 = S37_16124; ({ const Value t23700[] = {TX(1315), Value((-26.0)), a2_16125}; invoke(t23699, NM(1048), SITE(15487), t23700, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23701 = a2_16125; ({ const Value t23702[] = {TX(1111), Value(1.8)}; invoke(t23701, NM(1066), SITE(15488), t23702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23703 = a2_16125; ({ const Value t23704[] = {TX(1015), Value(1.6), made(SHAPE(140), {TX(1104)})}; invoke(t23703, NM(1066), SITE(15489), t23704, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23705 = a2_16125; invoke(t23705, NM(581), SITE(15490), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42958
Value w1537(const Call& c) { (void)c;   const Value p_16172 = c.fn->held_()[0];  Value a2_16173 = c[0]; Value i_16174 = c[1]; 
return ({ const Value t23995 = a2_16173; ({ const Value t23996[] = {p_16172, Value((3.6 + (num(i_16174) * 0.15))), made(SHAPE(231), {Value(1.0)})}; invoke(t23995, NM(1066), SITE(15669), t23996, uint32_t(3)); }); });
}
// A3 45184
Value f1651(Value id_16572, double r_16573, Value o_16574, Value f3_16575, Value P15_16563, Value MO_16564) { 
return ({ const Value t26459[] = {id_16572, Value(r_16573), ({ Obj* t26460 = object(5); t26460->put(NM(1046), MO_16564); t26460->put(NM(351), Value(1.0)); t26460->put(NM(522), Value(1.0)); t26460->put(NM(520), Value(true)); copyInto(t26460, o_16574); Value{t26460}; }), f3_16575}; call(P15_16563, undefined, t26459, uint32_t(4)); });
}
// function 45512
Value w1707(const Call& c) { (void)c;   const Value S37_16709 = c.fn->held_()[0];  Value a2_16713 = c[0]; Value i_16714 = c[1]; 
return ({ const Value t27309 = a2_16713; ({ const Value t27310[] = {Value(({ double t27311 = (num(get(S37_16709, NM(7), SITE(17837))) - 2.0); (t27311 + (num(i_16714) * 1.1)); })), get(S37_16709, NM(139), SITE(17838))}; invoke(t27309, NM(1062), SITE(17839), t27310, uint32_t(2)); }); });
}
// function 46901
Value w1749(const Call& c) { (void)c;      
return undefined;
}
// inPool 49030
bool f1786(Value p_17211, double x_17212, double y_17213, Value b_17214) { if (missing(b_17214)) b_17214 = get(p_17211, NM(127), SITE(19032)); 
if (truthy(({ const Value t28618 = get(p_17211, NM(128), SITE(19033)); !truthy(t28618) ? t28618 : Value(({ double t28617 = (x_17212 * Jsign(num(get(p_17211, NM(128), SITE(19034))))); (t28617 > std::fabs(num(get(p_17211, NM(128), SITE(19035))))); })); }))) {
return false;
}
Value s2_17215 = get(p_17211, NM(137), SITE(19036)); double X_17216 = ({ double t28619 = (x_17212 + (0.05 * std::sin(num(add(Value((y_17213 * 3.9)), s2_17215))))); (t28619 + (0.018 * std::sin((((y_17213 * 8.3) + (x_17212 * 5.0)) + (num(s2_17215) * 2.1))))); }); double Y_17217 = ({ double t28620 = (y_17213 + (0.09 * std::sin((((x_17212 * 4.6) + (y_17213 * 1.9)) + (num(s2_17215) * 1.3))))); (t28620 + (0.025 * std::sin(((x_17212 * 10.0) + (num(s2_17215) * 0.7))))); });
double f3_17218 = 0.0;
{ double j_17219 = 0.0;
for (; (j_17219 < 16.0); (void)(j_17219 = (j_17219 + 4.0))) {
{
double u_17220 = ({ double t28622 = (X_17216 - num(element(b_17214, j_17219))); (t28622 / num(element(b_17214, (j_17219 + 2.0)))); }); double v_17221 = ({ double t28623 = (Y_17217 - num(element(b_17214, (j_17219 + 1.0)))); (t28623 / num(element(b_17214, (j_17219 + 3.0)))); }); double q2_17222 = (1.0 - (((u_17220 * u_17220) + (v_17221 * v_17221)) * 0.25));
if ((q2_17222 > 0.0)) {
(void)(f3_17218 = (f3_17218 + (q2_17222 * q2_17222)));
}
}
} }
return (f3_17218 > 0.5625);
}
// function 55056
Value w1868(const Call& c) { (void)c;     const Value t30609 = listOf(c[0]); Value a2_18345 = element(t30609, 0.0); Value b_18346 = element(t30609, 1.0); 
return listed({Value((num(a2_18345) * 1.04)), Value((num(b_18346) * 1.04))});
}
// function 55454
Value w1888(const Call& c) { (void)c;   const Value c2_18420 = c.fn->held_()[0]; const Value Yb_18460 = c.fn->held_()[1];  Value p_18463 = c[0]; Value i_18464 = c[1]; 
return ({ const Value t31108 = c2_18420; const Value t31109 = element(t31108, (truthy(i_18464) ? TX(116) : TX(117))); ({ const Value t31110[] = {element(p_18463, 0.0), ({ const Value t31111[] = {p_18463}; call(Yb_18460, undefined, t31111, uint32_t(1)); })}; call(t31109, t31108, t31110, uint32_t(2)); }); });
}
// function 55759
Value w1924(const Call& c) { (void)c;   const Value c2_18651 = c.fn->held_()[0];  Value p_18750 = c[0]; Value x_18751 = c[1]; Value y_18752 = c[2]; Value k_18753 = c[3]; 
if (equal(get(p_18750, NM(164), SITE(20397)), TX(1828))) {
(void)f1922(p_18750, x_18751, y_18752, k_18753, (0.05 * num(k_18753)), 1.0, c2_18651);
}
return undefined;
}
// function 56450
Value w2017(const Call& c) { (void)c;     Value q2_19198 = c[0]; 
return Value(less(get(q2_19198, NM(535), SITE(20931)), Value(0.3), 1));
}
// little_ 60865
Value f2236(Value q2_21389, Box* f3_19921, Box* dz_19913, Box* PX_19936, Box* PY_19937, Value world_19902, Box* land2_19918, Box* line9_19996, Box* airy2_19998, Box* tone3_20000, Box* L3_19957, Box* c2_19900, Box* SOFT9_19960, Box* herd_20115, Box* time_19915, Box* here3_19928, Box* dust2_20116, Box* veh_20157, Box* turn6_19917, Box* white2_19951, Box* blinkOn_20117, Box* folk3_20111, Box* looks_20110, Box* RG_19914, Box* v_19910, Box* s2_19923, Box* frost_19990, Box* LEAFS2_19985, Box* stroll2_20112, Value st4_19903, Box* carX_19931, Box* yh_19933, Box* H0_19930, Box* keep4_20011, Box* big3_20004, Box* sunX_19942, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Value box10_19901, Box* right_19935, Box* vel_19909, Box* k_19920, Box* bot_19934, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* here__19955, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* bare6_19948, Box* autumn2_19947, Box* snow2_19949, Box* ra_19952, Box* rb_19953, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* seaNow_20025, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* dry6_19991, Box* ground5_19993, Box* rock3_19994, Box* smear_20001, Box* ride6_20155, Box* lives_20107, Box* animal_20113, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007, Box* WX_19958, Box* note2_20005, Box* rests_19904, Box* gone__19916, Box* snowy7_19989, Box* mo_19907, Box* need3_19965, Box* facing_19944, Box* w_19905) { Globals& G = *now_; 
const Value t37814 = q2_21389; needObject(t37814); Value z_21390 = get(t37814, NM(139), SITE(24192)); Value r_21391 = get(t37814, NM(158), SITE(24193)); Value name_21392 = get(t37814, NM(65), SITE(24194)); double m3_21393 = (num(f3_19921->v) / num(add(z_21390, dz_19913->v))); Value X_21394 = get(q2_21389, NM(78), SITE(24195)); Value at15_21395 = Value(function(w2237, "at15", 1, {Value(reinterpret_cast<uint64_t>(PX_19936), 0), z_21390, Value(reinterpret_cast<uint64_t>(PY_19937), 0), world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0), Value(reinterpret_cast<uint64_t>(carX_19931), 0), Value(reinterpret_cast<uint64_t>(s2_19923), 0), Value(reinterpret_cast<uint64_t>(f3_19921), 0), Value(reinterpret_cast<uint64_t>(dz_19913), 0), Value(reinterpret_cast<uint64_t>(yh_19933), 0), Value(reinterpret_cast<uint64_t>(H0_19930), 0)}, 2)); Value ink2_21396 = ({ const Value t37815[] = {line9_19996->v, Value((0.66 * (1.0 - (f2383(z_21390, st4_19903, here3_19928) * 0.8))))}; call(G.css2_1896, undefined, t37815, uint32_t(2)); }); Value fill_21397 = Value(function(w2238, "fill", 1, {Value(reinterpret_cast<uint64_t>(tone3_20000), 0), z_21390, Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2)); const Value t37817 = listOf((truthy(({ const bool t37816 = less(z_21390, Value(52.0), 3); !t37816 ? Value(t37816) : element(G.SPAN2_2003, name_21392); })) ? listed({f2364(X_21394, z_21390, carX_19931, s2_19923, f3_19921, dz_19913), Value((f2365(f2212(name_21392, X_21394, z_21390, st4_19903, land2_19918), z_21390, yh_19933, H0_19930, f3_19921, dz_19913) + 1.0))}) : f2237(X_21394, PX_19936, z_21390, PY_19937, world_19902, land2_19918, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930))); Value x_21398 = element(t37817, 0.0); Value y_21399 = element(t37817, 1.0);
(void)({ const Value t37818 = c2_19900->v; invoke(t37818, NM(35), SITE(24196), nullptr, uint32_t(0)); });
Value shade8_21400 = Value(function(w2239, "shade8", 3, {Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(SOFT9_19960), 0), Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(m3_21393)}, 2)); Value put7_21401 = Value(function(w2240, "put7", 4, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), Value(m3_21393), ink2_21396, fill_21397, Value(reinterpret_cast<uint64_t>(tone3_20000), 0), z_21390, Value(reinterpret_cast<uint64_t>(L3_19957), 0), Value(reinterpret_cast<uint64_t>(ground5_19993), 0), Value(reinterpret_cast<uint64_t>(airy2_19998), 0), st4_19903, Value(reinterpret_cast<uint64_t>(here3_19928), 0)}, 2)); Value field4_21402 = Value(function(w2241, "field4", 1, {z_21390, world_19902, Value(reinterpret_cast<uint64_t>(land2_19918), 0)}, 2)); Value own10_21403 = ({ Value t37820; t37820 = ({ const Value t37821 = get(get(world_19902, NM(79), SITE(24197)), NM(1472), SITE(24198)); if (t37821.none()) goto L37819; element(t37821, name_21392); }); L37819: t37820; });
if (truthy(own10_21403)) {
(void)({ const Value t37822[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007), q2_21389, made(SHAPE(420), {x_21398, y_21399, Value(m3_21393), X_21394, z_21390, r_21391, at15_21395, ink2_21396, fill_21397, shade8_21400, put7_21401, field4_21402})}; call(own10_21403, undefined, t37822, uint32_t(3)); });
} else {
if (equal(name_21392, TX(1878))) {
{
double n3_21418 = double(i32((4.0 + (num(({ const Value t37823[] = {Value(1.0)}; call(r_21391, undefined, t37823, uint32_t(1)); })) * 6.0))) | i32(0.0));
{ double j_21419 = 0.0;
for (; (j_21419 < n3_21418); (j_21419 = (j_21419 + 1.0))) {
{
const Value t37827 = listOf(f2237(({ Value t37826 = add(X_21394, Value(((j_21419 - (n3_21418 / 2.0)) * 7.0))); add(t37826, Value((4.0 * num(({ const Value t37825[] = {Value(971.0), Value(j_21419), get(q2_21389, NM(141), SITE(24199))}; call(G.hash_260, undefined, t37825, uint32_t(3)); }))))); }), PX_19936, z_21390, PY_19937, world_19902, land2_19918, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); Value x12_21420 = element(t37827, 0.0); Value y12_21421 = element(t37827, 1.0);
bool side7_21422 = less(({ const Value t37828[] = {Value(972.0), Value(j_21419), get(q2_21389, NM(141), SITE(24200))}; call(G.hash_260, undefined, t37828, uint32_t(3)); }), Value(0.45), 0); Value straw3_21423 = ({ Value t37829 = listed({listed({Value(182.0), Value(158.0), Value(98.0)}), listed({Value(170.0), Value(146.0), Value(88.0)})}); element(t37829, double(i32(j_21419) & i32(1.0))); });
(void)f2239(x12_21420, y12_21421, Value((side7_21422 ? 0.75 : 0.7)), L3_19957, SOFT9_19960, c2_19900, m3_21393);
(void)f2240((side7_21422 ? TX(1879) : TX(1880)), x12_21420, y12_21421, straw3_21423, undefined, c2_19900, m3_21393, ink2_21396, fill_21397, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928);
}
} }
}
} else {
if (truthy(element(G.HERD_2013, name_21392))) {
(void)f2252(q2_21389, name_21392, undefined, L3_19957, c2_19900, WX_19958, here3_19928, time_19915, s2_19923, v_19910, land2_19918, animal_20113, lampK_19967, glare2_19974, PX_19936, PY_19937, f3_19921, dz_19913, note2_20005, box10_19901, right_19935, world_19902, tone3_20000, airy2_19998, line9_19996, carX_19931, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here__19955, sky2_19939, lamps3_19970, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007);
} else {
if (equal(name_21392, TX(1881))) {
{
double T6_21424 = 66.0; double u_21425 = Jmod(num(({ double t37831 = (num(time_19915->v) / T6_21424); add(Value(t37831), ({ const Value t37830[] = {Value(1.0)}; call(r_21391, undefined, t37830, uint32_t(1)); })); })), 2.0); double on13_21426 = ((u_21425 < 1.0) ? u_21425 : (2.0 - u_21425)); double dir_21427 = ((u_21425 < 1.0) ? 1.0 : (-1.0)); double X13_21428 = ((num(X_21394) - 90.0) + (180.0 * on13_21426));
if (less(get(here3_19928->v, NM(520), SITE(24201)), Value(0.3), 0)) {
(void)f2254(Value((X13_21428 - (dir_21427 * 2.5))), field4_21402, z_21390, Value(dir_21427), Value(8.0), Value(34.0), Value(2.4), Value(0.4), Value(2.7), f3_19921, dz_19913, time_19915, c2_19900, PX_19936, PY_19937, tone3_20000, L3_19957, here3_19928, carX_19931, s2_19923, yh_19933, H0_19930, ground5_19993, airy2_19998, st4_19903);
}
(void)f2326(made(SHAPE(421), {(less(({ const Value t37832[] = {Value(3.0)}; call(r_21391, undefined, t37832, uint32_t(1)); }), Value(0.5), 0) ? TX(1882) : TX(1881)), (less(({ const Value t37833[] = {Value(3.0)}; call(r_21391, undefined, t37833, uint32_t(1)); }), Value(0.5), 0) ? TX(1883) : TX(2)), Value(X13_21428), Value(dir_21427), Value(2.7), Value(5.0), (less(({ const Value t37834[] = {Value(2.0)}; call(r_21391, undefined, t37834, uint32_t(1)); }), Value(0.5), 0) ? TX(1884) : TX(1885)), Value((180.0 * on13_21426)), Value(1.0)}), z_21390, field4_21402, undefined, note2_20005, c2_19900, rests_19904, f3_19921, dz_19913, world_19902, tone3_20000, L3_19957, airy2_19998, pale2_19995, time_19915, PX_19936, PY_19937, mo_19907, need3_19965, carX_19931, s2_19923, yh_19933, H0_19930, facing_19944, sunX_19942, w_19905, near13_20044, st4_19903, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007);
}
} else {
if (equal(name_21392, TX(1702))) {
{
double u_21429 = Jmod(num(({ double t37836 = (num(time_19915->v) / 95.0); add(Value(t37836), ({ const Value t37835[] = {Value(1.0)}; call(r_21391, undefined, t37835, uint32_t(1)); })); })), 2.0); double dir_21430 = ((u_21429 < 1.0) ? 1.0 : (-1.0)); double X13_21431 = (num(add(X_21394, Value((((u_21429 < 1.0) ? u_21429 : (2.0 - u_21429)) * 640.0)))) - 320.0);
(void)f2254(Value((X13_21431 - (dir_21430 * 2.0))), field4_21402, z_21390, Value(dir_21430), Value(18.0), Value(85.0), Value(9.0), Value(0.42), Value(6.7), f3_19921, dz_19913, time_19915, c2_19900, PX_19936, PY_19937, tone3_20000, L3_19957, here3_19928, carX_19931, s2_19923, yh_19933, H0_19930, ground5_19993, airy2_19998, st4_19903);
(void)f2326(made(SHAPE(422), {TX(1614), Value(X13_21431), Value(dir_21430), Value(6.7), Value(5.2), TX(1886), Value((640.0 * ((u_21429 < 1.0) ? u_21429 : (2.0 - u_21429))))}), z_21390, field4_21402, undefined, note2_20005, c2_19900, rests_19904, f3_19921, dz_19913, world_19902, tone3_20000, L3_19957, airy2_19998, pale2_19995, time_19915, PX_19936, PY_19937, mo_19907, need3_19965, carX_19931, s2_19923, yh_19933, H0_19930, facing_19944, sunX_19942, w_19905, near13_20044, st4_19903, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007);
}
} else {
if (equal(name_21392, TX(1299))) {
{
double u_21432 = Jmod(num(({ Value t37838 = add(TX(1299), Value(double(i32((num(({ const Value t37837[] = {Value(1.0)}; call(r_21391, undefined, t37837, uint32_t(1)); })) * 10000.0)) | i32(0.0)))); f2363(t37838, Value((1.2 + (0.35 * num(get(here3_19928->v, NM(345), SITE(24202)))))), gone__19916); })), 340.0); const Value t37839 = listOf(f2237(Value((num(add(X_21394, Value(170.0))) - u_21432)), PX_19936, z_21390, PY_19937, world_19902, land2_19918, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930)); Value x12_21433 = element(t37839, 0.0); Value y12_21434 = element(t37839, 1.0);
if (less(get(here3_19928->v, NM(520), SITE(24203)), Value(0.3), 0)) {
{
double hop2_21435 = (std::fabs(std::sin((u_21432 * 1.1))) * 0.45); double R5_21436 = (0.45 * m3_21393);
(void)f2239(x12_21433, y12_21434, Value((0.42 * (1.0 - (0.5 * hop2_21435)))), L3_19957, SOFT9_19960, c2_19900, m3_21393);
(void)({ const Value t37840 = c2_19900->v; ({ const Value t37841[] = {x12_21433, Value(((num(y12_21434) - (hop2_21435 * m3_21393)) - R5_21436))}; invoke(t37840, NM(201), SITE(24204), t37841, uint32_t(2)); }); });
(void)({ const Value t37842 = c2_19900->v; ({ const Value t37843[] = {Value(((-u_21432) / 0.45))}; invoke(t37842, NM(650), SITE(24205), t37843, uint32_t(1)); }); });
(void)({ Value t37845 = c2_19900->v; ({ const Value t37844 = f2238(listed({Value(176.0), Value(146.0), Value(96.0)}), undefined, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37845, NM(179), t37844, SITE(24206)); t37844; }); });
(void)({ const double t37846 = 0.8; set(c2_19900->v, NM(183), Value(t37846), SITE(24207)); t37846; });
(void)({ const Value t37847 = c2_19900->v; invoke(t37847, NM(180), SITE(24208), nullptr, uint32_t(0)); });
{ double j_21437 = 0.0;
for (; (j_21437 < 7.0); (j_21437 = (j_21437 + 1.0))) {
{
double a2_21438 = (j_21437 * 0.9);
(void)({ const Value t37849 = c2_19900->v; ({ const Value t37850[] = {Value((std::cos(a2_21438) * R5_21436)), Value((std::sin(a2_21438) * R5_21436))}; invoke(t37849, NM(187), SITE(24209), t37850, uint32_t(2)); }); });
(void)({ const Value t37851 = c2_19900->v; ({ const Value t37852[] = {Value(((std::sin(j_21437) * R5_21436) * 0.7)), Value(((std::cos((j_21437 * 2.0)) * R5_21436) * 0.7)), Value((std::cos((a2_21438 + 2.4)) * R5_21436)), Value((std::sin((a2_21438 + 2.4)) * R5_21436))}; invoke(t37851, NM(243), SITE(24210), t37852, uint32_t(4)); }); });
}
} }
(void)({ const Value t37853 = c2_19900->v; ({ const Value t37854[] = {Value(0.0), Value(0.0), Value((R5_21436 * 0.9)), Value(0.0), Value(G.TAU34_1959)}; invoke(t37853, NM(196), SITE(24211), t37854, uint32_t(5)); }); });
(void)({ const Value t37855 = c2_19900->v; invoke(t37855, NM(184), SITE(24212), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(name_21392, TX(1887))) {
{
(void)f2239(x_21398, y_21399, Value(3.0), L3_19957, SOFT9_19960, c2_19900, m3_21393);
(void)f2240(TX(1887), x_21398, y_21399, listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, c2_19900, m3_21393, ink2_21396, fill_21397, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928);
double a2_21439 = (std::sin(({ double t37857 = (num(time_19915->v) * 0.9); (t37857 + (num(({ const Value t37856[] = {Value(1.0)}; call(r_21391, undefined, t37856, uint32_t(1)); })) * 6.0)); })) * 0.3); double S37_21440 = std::sin(a2_21439); double K_21441 = std::cos(a2_21439);
(void)({ const Value t37858 = ink2_21396; set(c2_19900->v, NM(179), t37858, SITE(24213)); t37858; });
(void)({ const double t37859 = Jmax(1.2, (0.28 * m3_21393)); set(c2_19900->v, NM(183), Value(t37859), SITE(24214)); t37859; });
(void)({ const Value t37860 = c2_19900->v; invoke(t37860, NM(180), SITE(24215), nullptr, uint32_t(0)); });
(void)({ const Value t37861 = c2_19900->v; ({ Arr* t37862 = array(1); spread(t37862, f2242((-1.9), 0.0, x_21398, K_21441, S37_21440, m3_21393, y_21399)); const Value t37862r = invoke(t37861, NM(187), SITE(24216), t37862->a, uint32_t(t37862->n)); keep(t37862); t37862r; }); });
(void)({ const Value t37863 = c2_19900->v; ({ Arr* t37864 = array(1); spread(t37864, f2242(2.3, 0.0, x_21398, K_21441, S37_21440, m3_21393, y_21399)); const Value t37864r = invoke(t37863, NM(186), SITE(24217), t37864->a, uint32_t(t37864->n)); keep(t37864); t37864r; }); });
(void)({ const Value t37865 = c2_19900->v; invoke(t37865, NM(184), SITE(24218), nullptr, uint32_t(0)); });
(void)({ const double t37866 = 1.0; set(c2_19900->v, NM(183), Value(t37866), SITE(24219)); t37866; });
(void)({ Value t37868 = c2_19900->v; ({ const Value t37867 = f2238(listed({Value(120.0), Value(74.0), Value(58.0)}), undefined, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37868, NM(27), t37867, SITE(24220)); t37867; }); });
(void)({ const Value t37869 = c2_19900->v; invoke(t37869, NM(180), SITE(24221), nullptr, uint32_t(0)); });
(void)({ const Value t37870 = c2_19900->v; ({ Arr* t37871 = array(1); spread(t37871, f2242(2.2, 0.8, x_21398, K_21441, S37_21440, m3_21393, y_21399)); const Value t37871r = invoke(t37870, NM(187), SITE(24222), t37871->a, uint32_t(t37871->n)); keep(t37871); t37871r; }); });
(void)({ const Value t37872 = c2_19900->v; ({ Arr* t37873 = array(2); spread(t37873, f2242(3.1, 0.0, x_21398, K_21441, S37_21440, m3_21393, y_21399)); spread(t37873, f2242(2.2, (-1.1), x_21398, K_21441, S37_21440, m3_21393, y_21399)); const Value t37873r = invoke(t37872, NM(243), SITE(24223), t37873->a, uint32_t(t37873->n)); keep(t37873); t37873r; }); });
(void)({ const Value t37874 = c2_19900->v; invoke(t37874, NM(185), SITE(24224), nullptr, uint32_t(0)); });
(void)({ const Value t37875 = c2_19900->v; invoke(t37875, NM(182), SITE(24225), nullptr, uint32_t(0)); });
(void)({ const Value t37876 = c2_19900->v; invoke(t37876, NM(184), SITE(24226), nullptr, uint32_t(0)); });
Value e_21443 = f2242(2.65, (-0.4), x_21398, K_21441, S37_21440, m3_21393, y_21399);
(void)({ const Value t37877 = c2_19900->v; invoke(t37877, NM(180), SITE(24227), nullptr, uint32_t(0)); });
(void)({ const Value t37878 = c2_19900->v; ({ const Value t37879[] = {add(x_21398, Value((2.65 * m3_21393))), element(e_21443, 1.0)}; invoke(t37878, NM(187), SITE(24228), t37879, uint32_t(2)); }); });
(void)({ const Value t37880 = c2_19900->v; ({ const Value t37881[] = {add(x_21398, Value((2.65 * m3_21393))), y_21399}; invoke(t37880, NM(186), SITE(24229), t37881, uint32_t(2)); }); });
Value b_21444 = f2242((-1.8), 0.0, x_21398, K_21441, S37_21440, m3_21393, y_21399);
(void)({ const Value t37882 = c2_19900->v; ({ const Value t37883[] = {element(b_21444, 0.0), element(b_21444, 1.0)}; invoke(t37882, NM(187), SITE(24230), t37883, uint32_t(2)); }); });
(void)({ const Value t37884 = c2_19900->v; ({ const Value t37885[] = {Value((num(x_21398) - (1.65 * m3_21393))), Value((num(y_21399) - (1.5 * m3_21393)))}; invoke(t37884, NM(186), SITE(24231), t37885, uint32_t(2)); }); });
(void)({ const Value t37886 = c2_19900->v; invoke(t37886, NM(184), SITE(24232), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_21392, TX(1888))) {
{
(void)f2240(TX(1888), x_21398, y_21399, listed({Value(120.0), Value(96.0), Value(80.0)}), undefined, c2_19900, m3_21393, ink2_21396, fill_21397, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928);
(void)({ const Value t37887 = ink2_21396; set(c2_19900->v, NM(179), t37887, SITE(24233)); t37887; });
(void)({ const double t37888 = 0.8; set(c2_19900->v, NM(183), Value(t37888), SITE(24234)); t37888; });
(void)({ const Value t37889 = c2_19900->v; invoke(t37889, NM(180), SITE(24235), nullptr, uint32_t(0)); });
Value t_21447 = f2363(TX(1889), Value((num(({ const Value t37890[] = {get(here3_19928->v, NM(345), SITE(24236)), Value(1.0), Value(8.0)}; call(G.clamp4_256, undefined, t37890, uint32_t(3)); })) * 0.35)), gone__19916);
{ double j_21448 = 0.0;
for (; (j_21448 < 9.0); (j_21448 = (j_21448 + 1.0))) {
{
Value a2_21449 = add(t_21447, Value((({ double t37892 = j_21448; (t37892 * G.TAU34_1959); }) / 9.0)));
(void)({ const Value t37893 = c2_19900->v; ({ const Value t37894[] = {x_21398, Value((num(y_21399) - (8.2 * m3_21393)))}; invoke(t37893, NM(187), SITE(24237), t37894, uint32_t(2)); }); });
(void)({ const Value t37895 = c2_19900->v; ({ const Value t37896[] = {add(x_21398, Value(((std::cos(num(a2_21449)) * 1.5) * m3_21393))), Value((num(y_21399) - ((8.2 + (std::sin(num(a2_21449)) * 1.7)) * m3_21393)))}; invoke(t37895, NM(186), SITE(24238), t37896, uint32_t(2)); }); });
}
} }
(void)({ const Value t37897 = c2_19900->v; ({ const Value t37898[] = {x_21398, Value((num(y_21399) - (8.2 * m3_21393)))}; invoke(t37897, NM(187), SITE(24239), t37898, uint32_t(2)); }); });
(void)({ const Value t37899 = c2_19900->v; ({ const Value t37900[] = {Value((num(x_21398) - (2.2 * m3_21393))), Value((num(y_21399) - (8.2 * m3_21393)))}; invoke(t37899, NM(186), SITE(24240), t37900, uint32_t(2)); }); });
(void)({ const Value t37901 = c2_19900->v; ({ const Value t37902[] = {Value((num(x_21398) - (2.2 * m3_21393))), Value((num(y_21399) - (8.7 * m3_21393)))}; invoke(t37901, NM(187), SITE(24241), t37902, uint32_t(2)); }); });
(void)({ const Value t37903 = c2_19900->v; ({ const Value t37904[] = {Value((num(x_21398) - (3.0 * m3_21393))), Value((num(y_21399) - (8.9 * m3_21393)))}; invoke(t37903, NM(186), SITE(24242), t37904, uint32_t(2)); }); });
(void)({ const Value t37905 = c2_19900->v; ({ const Value t37906[] = {Value((num(x_21398) - (3.0 * m3_21393))), Value((num(y_21399) - (7.5 * m3_21393)))}; invoke(t37905, NM(186), SITE(24243), t37906, uint32_t(2)); }); });
(void)({ const Value t37907 = c2_19900->v; ({ const Value t37908[] = {Value((num(x_21398) - (2.2 * m3_21393))), Value((num(y_21399) - (7.7 * m3_21393)))}; invoke(t37907, NM(186), SITE(24244), t37908, uint32_t(2)); }); });
(void)({ const Value t37909 = c2_19900->v; invoke(t37909, NM(185), SITE(24245), nullptr, uint32_t(0)); });
(void)({ const Value t37910 = c2_19900->v; invoke(t37910, NM(184), SITE(24246), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_21392, TX(1890))) {
{
Value B14_21450 = ({ const Value t37911 = get(get(world_19902, NM(79), SITE(24247)), NM(1474), SITE(24248)); truthy(t37911) ? t37911 : Value(object()); }); Value l_21451 = ({ const Value t37913 = ({ const Value t37912 = element(B14_21450, get(here3_19928->v, NM(404), SITE(24249))); truthy(t37912) ? t37912 : element(B14_21450, TX(2)); }); truthy(t37913) ? t37913 : listed({TX(1891)}); }); Value t_21452 = element(l_21451, double(i32(({ Value t37915 = ({ const Value t37914[] = {get(world_19902, NM(137), SITE(24250)), get(q2_21389, NM(141), SITE(24251)), Value(5.0)}; call(G.spread_2017, undefined, t37914, uint32_t(3)); }); (num(t37915) * num(lengthOf(l_21451, SITE(24252)))); })) | i32(0.0)));
(void)({ Value t37917 = c2_19900->v; ({ const Value t37916 = f2238(listed({Value(96.0), Value(90.0), Value(82.0)}), undefined, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928); set(t37917, NM(27), t37916, SITE(24253)); t37916; }); });
for (Walk t37918(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t37918.next();) { Value u_21453 = t37918.now();
(void)({ const Value t37919 = c2_19900->v; ({ const Value t37920[] = {add(x_21398, Value(((num(u_21453) - 0.13) * m3_21393))), Value((num(y_21399) - (2.5 * m3_21393))), Value((0.26 * m3_21393)), Value((2.55 * m3_21393))}; invoke(t37919, NM(46), SITE(24254), t37920, uint32_t(4)); }); });
}
(void)f2240(TX(1890), x_21398, y_21399, ({ Value t37922 = listed({listed({Value(60.0), Value(84.0), Value(104.0)}), listed({Value(150.0), Value(60.0), Value(44.0)}), listed({Value(58.0), Value(92.0), Value(66.0)}), listed({Value(168.0), Value(132.0), Value(62.0)}), listed({Value(92.0), Value(66.0), Value(104.0)})}); element(t37922, double(i32((num(({ const Value t37921[] = {Value(2.0)}; call(r_21391, undefined, t37921, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), undefined, c2_19900, m3_21393, ink2_21396, fill_21397, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928);
(void)({ Value t37925 = c2_19900->v; ({ const Value t37924 = ({ const Value t37923[] = {Value(Jmin(Jmin(15.0, (2.1 * m3_21393)), ((8.4 * m3_21393) / (num(lengthOf(t_21452, SITE(24255))) * 0.56)))), Value(700.0)}; call(G.F_31, undefined, t37923, uint32_t(2)); }); set(t37925, NM(26), t37924, SITE(24256)); t37924; }); });
(void)({ const Value t37926 = TX(11); set(c2_19900->v, NM(31), t37926, SITE(24257)); t37926; });
(void)({ Value t37929 = c2_19900->v; ({ const Value t37928 = ({ const Value t37927[] = {G.WHITE9_1972, Value((0.5 + (0.4 * num(get(L3_19957->v, NM(293), SITE(24258))))))}; call(G.css2_1896, undefined, t37927, uint32_t(2)); }); set(t37929, NM(27), t37928, SITE(24259)); t37928; }); });
(void)({ const Value t37930 = c2_19900->v; ({ const Value t37931[] = {t_21452, x_21398, Value((num(y_21399) - (3.45 * m3_21393)))}; invoke(t37930, NM(33), SITE(24260), t37931, uint32_t(3)); }); });
(void)({ const Value t37932 = TX(13); set(c2_19900->v, NM(31), t37932, SITE(24261)); t37932; });
}
} else {
if (equal(name_21392, TX(1892))) {
{
Value l_21454 = ({ const Value t37933 = get(get(get(world_19902, NM(79), SITE(24262)), NM(748), SITE(24263)), NM(1439), SITE(24264)); truthy(t37933) ? t37933 : G.PARK_2018; }); Value K_2_21455 = ({ Value t37936 = G.PARKED2_2019; element(t37936, double(i32(({ Value t37935 = ({ const Value t37934[] = {get(world_19902, NM(137), SITE(24265)), get(q2_21389, NM(141), SITE(24266)), Value(6.0)}; call(G.spread_2017, undefined, t37934, uint32_t(3)); }); (num(t37935) * num(lengthOf(G.PARKED2_2019, SITE(24267)))); })) | i32(0.0))); }); Value k2_21456 = (equal(l_21454, G.PARK_2018) ? K_2_21455 : element(element(l_21454, double(i32(({ Value t37938 = ({ const Value t37937[] = {get(world_19902, NM(137), SITE(24268)), get(q2_21389, NM(141), SITE(24269)), Value(6.0)}; call(G.spread_2017, undefined, t37937, uint32_t(3)); }); (num(t37938) * num(lengthOf(l_21454, SITE(24270)))); })) | i32(0.0))), 0.0)); Value len__21457 = get(f704(k2_21456, undefined), NM(59), SITE(24271)); Value P16_21458 = get(get(get(world_19902, NM(79), SITE(24272)), NM(748), SITE(24273)), NM(297), SITE(24274));
(void)({ Value t37955 = made(SHAPE(423), {k2_21456, X_21394, Value((less(({ const Value t37939[] = {Value(1.0)}; call(r_21391, undefined, t37939, uint32_t(1)); }), Value(0.8), 0) ? 1.0 : (-1.0))), Value(0.0), len__21457, element(P16_21458, double(i32(({ Value t37941 = ({ const Value t37940[] = {Value(2.0)}; call(r_21391, undefined, t37940, uint32_t(1)); }); (num(t37941) * num(lengthOf(P16_21458, SITE(24275)))); })) | i32(0.0))), Value(0.0), (truthy(({ const bool t37952 = less(({ const Value t37948[] = {Value(7.0)}; call(r_21391, undefined, t37948, uint32_t(1)); }), Value(0.3), 0); !t37952 ? Value(t37952) : ({ Value t37950; t37950 = ({ const Value t37951 = get(get(get(world_19902, NM(79), SITE(24285)), NM(748), SITE(24286)), NM(1475), SITE(24287)); if (t37951.none()) goto L37949; element(t37951, k2_21456); }); L37949: t37950; }); })) ? element(element(element(element(get(get(get(world_19902, NM(79), SITE(24276)), NM(748), SITE(24277)), NM(1475), SITE(24278)), k2_21456), 0.0), 0.0), 0.0) : ((equal(Value(kindOf(get(get(get(world_19902, NM(79), SITE(24282)), NM(748), SITE(24283)), NM(1475), SITE(24284)))), TX(125)) && less(({ const Value t37947[] = {Value(7.0)}; call(r_21391, undefined, t37947, uint32_t(1)); }), Value(0.5), 0)) ? ({ Value t37943; t37943 = element(element(({ const Value t37946 = ({ const Value t37944 = get(get(world_19902, NM(79), SITE(24279)), NM(748), SITE(24280)); ({ const Value t37945[] = {k2_21456, made(SHAPE(424), {white2_19951->v})}; invoke(t37944, NM(1475), SITE(24281), t37945, uint32_t(2)); }); }); if (t37946.none()) goto L37942; element(t37946, 0.0); }), 0.0), 0.0); L37942: t37943; }) : null)), Value((({ Value t37954 = get(L3_19957->v, NM(378), SITE(24288)); less(t37954, Value((1.0 - (4.0 * num(({ const Value t37953[] = {Value(13.0)}; call(r_21391, undefined, t37953, uint32_t(1)); }))))), 0); }) && f2255(Value(1.1), time_19915))), Value(1.0)}); f2326(t37955, z_21390, get(world_19902, NM(42), SITE(24289)), undefined, note2_20005, c2_19900, rests_19904, f3_19921, dz_19913, world_19902, tone3_20000, L3_19957, airy2_19998, pale2_19995, time_19915, PX_19936, PY_19937, mo_19907, need3_19965, carX_19931, s2_19923, yh_19933, H0_19930, facing_19944, sunX_19942, w_19905, near13_20044, st4_19903, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007); });
double out__21459 = (1.0 - num(({ const Value t37956[] = {get(L3_19957->v, NM(378), SITE(24290)), ({ const Value t37957[] = {Value(12.0)}; call(r_21391, undefined, t37957, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1932, undefined, t37956, uint32_t(5)); })));
if ((less(({ const Value t37958[] = {Value(4.0)}; call(r_21391, undefined, t37958, uint32_t(1)); }), Value(0.6), 0) && (out__21459 > 0.0))) {
{
(void)({ const double t37959 = out__21459; set(c2_19900->v, NM(30), Value(t37959), SITE(24291)); t37959; });
Value pose3_21460 = ({ Value t37961 = listed({TX(68), TX(70), TX(950), TX(949)}); element(t37961, double(i32((num(({ const Value t37960[] = {Value(5.0)}; call(r_21391, undefined, t37960, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ Value t37966 = ({ Value t37963 = add(add(X_21394, Value((num(len__21457) / 2.0))), Value(1.2)); add(t37963, ({ const Value t37962[] = {Value(6.0)}; call(r_21391, undefined, t37962, uint32_t(1)); })); }); f2245(t37966, z_21390, ({ Obj* t37964 = object(4); copyInto(t37964, f2243(get(q2_21389, NM(141), SITE(24292)), world_19902, s2_19923, here3_19928)); t37964->put(NM(144), (equal(pose3_21460, TX(68)) ? TX(68) : TX(70))); t37964->put(NM(58), ((equal(pose3_21460, TX(950)) || equal(pose3_21460, TX(949))) ? pose3_21460 : ({ 0.0; undefined; }))); t37964->put(NM(145), Value((less(({ const Value t37965[] = {Value(6.0)}; call(r_21391, undefined, t37965, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t37964}; }), note2_20005, c2_19900, PX_19936, box10_19901, right_19935, WX_19958, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, line9_19996, airy2_19998, time_19915, carX_19931, s2_19923, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
if (less(({ const Value t37967[] = {Value(8.0)}; call(r_21391, undefined, t37967, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ double t37970 = ((num(X_21394) - (num(len__21457) / 2.0)) - 1.6); f2245(Value(t37970), z_21390, ({ Obj* t37968 = object(3); copyInto(t37968, f2243(add(get(q2_21389, NM(141), SITE(24293)), Value(7.0)), world_19902, s2_19923, here3_19928)); t37968->put(NM(164), Value((less(({ const Value t37969[] = {Value(9.0)}; call(r_21391, undefined, t37969, uint32_t(1)); }), Value(0.4), 0) ? 0.66 : 1.0))); t37968->put(NM(145), Value(1.0)); Value{t37968}; }), note2_20005, c2_19900, PX_19936, box10_19901, right_19935, WX_19958, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, line9_19996, airy2_19998, time_19915, carX_19931, s2_19923, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
}
}
}
}
} else {
if (equal(name_21392, TX(637))) {
{
Value arid_21461 = get(element(RG_19914->v, get(here3_19928->v, NM(404), SITE(24294))), NM(509), SITE(24295)); Value fast_21462 = ({ const Value t37973 = ({ const Value t37972 = get(here3_19928->v, NM(497), SITE(24296)); !truthy(t37972) ? t37972 : Value(({ double t37971 = (num(v_19910->v) * 3.6); (t37971 > (num(get(here3_19928->v, NM(497), SITE(24297))) * 1.12)); })); }); !truthy(t37973) ? t37973 : Value((std::fabs((num(s2_19923->v) - num(X_21394))) < 130.0)); });
(void)({ Value t37977 = ({ Obj* t37974 = object(8); copyInto(t37974, ({ const Value t37975[] = {get(get(land2_19918->v, NM(748), SITE(24298)), NM(562), SITE(24299)), ({ const Value t37976[] = {world_19902, X_21394}; call(G.policeAt_1091, undefined, t37976, uint32_t(2)); })}; call(G.cop_1111, undefined, t37975, uint32_t(2)); })); t37974->put(NM(78), X_21394); t37974->put(NM(145), Value(1.0)); t37974->put(NM(188), Value(0.0)); t37974->put(NM(59), Value(4.7)); t37974->put(NM(565), Value(0.0)); t37974->put(NM(743), fast_21462); t37974->put(NM(706), Value(1.0)); Value{t37974}; }); f2326(t37977, z_21390, get(world_19902, NM(42), SITE(24300)), undefined, note2_20005, c2_19900, rests_19904, f3_19921, dz_19913, world_19902, tone3_20000, L3_19957, airy2_19998, pale2_19995, time_19915, PX_19936, PY_19937, mo_19907, need3_19965, carX_19931, s2_19923, yh_19933, H0_19930, facing_19944, sunX_19942, w_19905, near13_20044, st4_19903, keep4_20011, big3_20004, turn6_19917, view10_19938, along3_20118, inTunnel_20017, box10_19901, right_19935, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, line9_19996, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, clearOf_20051, kit__20007); });
if (truthy(fast_21462)) {
{
Value X__21465 = add(x_21398, Value((0.3 * m3_21393))); Value g_21466 = ({ const Value t37978 = c2_19900->v; ({ const Value t37979[] = {X__21465, Value((num(y_21399) - (1.5 * m3_21393))), Value(0.0), X__21465, Value((num(y_21399) - (1.5 * m3_21393))), Value((5.0 * m3_21393))}; invoke(t37978, NM(44), SITE(24301), t37979, uint32_t(6)); }); });
(void)({ const Value t37980 = g_21466; ({ const Value t37981[] = {Value(0.0), ({ const Value t37982[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.4)}; call(G.css2_1896, undefined, t37982, uint32_t(2)); })}; invoke(t37980, NM(45), SITE(24302), t37981, uint32_t(2)); }); });
(void)({ const Value t37983 = g_21466; ({ const Value t37984[] = {Value(1.0), ({ const Value t37985[] = {listed({Value(76.0), Value(141.0), Value(255.0)}), Value(0.0)}; call(G.css2_1896, undefined, t37985, uint32_t(2)); })}; invoke(t37983, NM(45), SITE(24303), t37984, uint32_t(2)); }); });
(void)({ const Value t37986 = g_21466; set(c2_19900->v, NM(27), t37986, SITE(24304)); t37986; });
(void)({ const Value t37987 = c2_19900->v; ({ const Value t37988[] = {Value((num(x_21398) - (5.0 * m3_21393))), Value((num(y_21399) - (7.0 * m3_21393))), Value((11.0 * m3_21393)), Value((8.0 * m3_21393))}; invoke(t37987, NM(46), SITE(24305), t37988, uint32_t(4)); }); });
}
}
Value n3_21463 = (truthy(arid_21461) ? TX(1893) : TX(97)); Value b_21464 = ({ Value t37990 = element(G.SHAPES2_2002, n3_21463); element(t37990, double(i32((num(({ const Value t37989[] = {Value(3.0)}; call(r_21391, undefined, t37989, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t37991 = c2_19900->v; invoke(t37991, NM(180), SITE(24306), nullptr, uint32_t(0)); });
(void)({ const Value t37992[] = {c2_19900->v, b_21464, Value((num(x_21398) - (2.6 * m3_21393))), add(y_21399, Value(1.5)), Value((2.3 * m3_21393)), Value(1.1)}; call(G.poly_2012, undefined, t37992, uint32_t(6)); });
(void)({ const Value t37993[] = {c2_19900->v, b_21464, Value((num(x_21398) - (0.9 * m3_21393))), add(y_21399, Value(1.5)), Value((1.2 * m3_21393)), Value(1.2)}; call(G.poly_2012, undefined, t37993, uint32_t(6)); });
(void)({ Value t37998 = c2_19900->v; ({ const Value t37997 = ({ const Value t37994[] = {f2381(({ const Value t37995 = L3_19957->v; ({ const Value t37996[] = {element(LEAFS2_19985->v, n3_21463)}; invoke(t37995, NM(297), SITE(24307), t37996, uint32_t(1)); }); }), Value(0.5), snowy7_19989, white2_19951)}; call(G.css2_1896, undefined, t37994, uint32_t(1)); }); set(t37998, NM(27), t37997, SITE(24308)); t37997; }); });
(void)({ const Value t37999 = c2_19900->v; invoke(t37999, NM(182), SITE(24309), nullptr, uint32_t(0)); });
(void)({ Value t38002 = c2_19900->v; ({ const Value t38001 = ({ const Value t38000[] = {line9_19996->v, Value(0.4)}; call(G.css2_1896, undefined, t38000, uint32_t(2)); }); set(t38002, NM(179), t38001, SITE(24310)); t38001; }); });
(void)({ const double t38003 = 0.8; set(c2_19900->v, NM(183), Value(t38003), SITE(24311)); t38003; });
(void)({ const Value t38004 = c2_19900->v; invoke(t38004, NM(184), SITE(24312), nullptr, uint32_t(0)); });
}
} else {
if (equal(name_21392, TX(1894))) {
{
double out__21467 = (1.0 - num(({ const Value t38005[] = {get(L3_19957->v, NM(378), SITE(24313)), ({ const Value t38006[] = {Value(12.0)}; call(r_21391, undefined, t38006, uint32_t(1)); }), Value(0.0), Value((-5.0)), Value(1.2)}; call(G.lampAt_1932, undefined, t38005, uint32_t(5)); })));
(void)({ const double t38007 = out__21467; set(c2_19900->v, NM(30), Value(t38007), SITE(24314)); t38007; });
if ((out__21467 > 0.0)) {
(void)({ Value t38014 = ({ Obj* t38008 = object(4); copyInto(t38008, f2243(get(q2_21389, NM(141), SITE(24315)), world_19902, s2_19923, here3_19928)); t38008->put(NM(58), ({ Value t38010 = listed({TX(81), TX(1266), TX(945), ({ 0.0; undefined; })}); element(t38010, double(i32((num(({ const Value t38009[] = {Value(2.0)}; call(r_21391, undefined, t38009, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t38008->put(NM(104), Value((less(({ const Value t38011[] = {Value(5.0)}; call(r_21391, undefined, t38011, uint32_t(1)); }), Value(0.4), 0) ? 2.0 : 0.0))); t38008->put(NM(105), TX(1257)); Value{t38008}; }); Value t38015 = (less(({ const Value t38012[] = {Value(3.0)}; call(r_21391, undefined, t38012, uint32_t(1)); }), Value(0.35), 0) ? TX(841) : null); f2247(q2_21389, Value(60.0), Value(1.3), t38014, t38015, (less(({ const Value t38013[] = {Value(4.0)}; call(r_21391, undefined, t38013, uint32_t(1)); }), Value(0.5), 0) ? f2243(add(get(q2_21389, NM(141), SITE(24316)), Value(3.0)), world_19902, s2_19923, here3_19928) : null), time_19915, folk3_20111, animal_20113, note2_20005, c2_19900, PX_19936, box10_19901, right_19935, WX_19958, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, line9_19996, airy2_19998, carX_19931, s2_19923, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, lives_20107, herd_20115, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
}
}
} else {
{
(void)f2239(x_21398, y_21399, Value((equal(name_21392, TX(1896)) ? 2.0 : (equal(name_21392, TX(1895)) ? 2.3 : 0.8))), L3_19957, SOFT9_19960, c2_19900, m3_21393);
(void)f2240(name_21392, x_21398, y_21399, ({ const Value t38016 = element(made(SHAPE(425), {listed({Value(178.0), Value(154.0), Value(92.0)}), listed({Value(140.0), Value(92.0), Value(66.0)}), listed({Value(112.0), Value(88.0), Value(66.0)}), listed({Value(146.0), Value(84.0), Value(56.0)}), listed({Value(186.0), Value(176.0), Value(156.0)}), listed({Value(130.0), Value(100.0), Value(72.0)})}), name_21392); truthy(t38016) ? t38016 : listed({Value(120.0), Value(104.0), Value(84.0)}); }), undefined, c2_19900, m3_21393, ink2_21396, fill_21397, tone3_20000, z_21390, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928);
double out__21468 = (1.0 - num(({ const Value t38017[] = {get(L3_19957->v, NM(378), SITE(24317)), ({ const Value t38018[] = {Value(12.0)}; call(r_21391, undefined, t38018, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1932, undefined, t38017, uint32_t(5)); })));
if (((equal(name_21392, TX(1897)) && less(({ const Value t38019[] = {Value(1.0)}; call(r_21391, undefined, t38019, uint32_t(1)); }), Value(0.55), 0)) && (out__21468 > 0.0))) {
(void)({ const double t38020 = out__21468; set(c2_19900->v, NM(30), Value(t38020), SITE(24318)); t38020; });
(void)({ double t38022 = (num(X_21394) - 0.3); f2245(Value(t38022), z_21390, ({ Obj* t38021 = object(2); copyInto(t38021, f2243(get(q2_21389, NM(141), SITE(24319)), world_19902, s2_19923, here3_19928)); t38021->put(NM(144), TX(1197)); Value{t38021}; }), note2_20005, c2_19900, PX_19936, box10_19901, right_19935, WX_19958, f3_19921, dz_19913, PY_19937, world_19902, land2_19918, tone3_20000, L3_19957, line9_19996, airy2_19998, time_19915, carX_19931, s2_19923, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, v_19910, vel_19909, k_19920, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, across3_20076, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007); });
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
(void)({ const Value t38023 = c2_19900->v; invoke(t38023, NM(40), SITE(24320), nullptr, uint32_t(0)); });
return undefined;
}
// function 61860
Value w2315(const Call& c) { (void)c;   Box* X_21916 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21922 = c[0]; 
return Value((equal(get(q2_21922, NM(57), SITE(25100)), TX(61)) && (std::fabs(({ Value t39321 = get(q2_21922, NM(78), SITE(25101)); (num(t39321) - num(X_21916->v)); })) < 14.0)));
}
// farAt 58804
Value f2408(Value X_22484, Value world_19902) { Globals& G = *now_; 
return ({ const Value t40537[] = {({ const Value t40538 = world_19902; ({ const Value t40539[] = {X_22484}; invoke(t40538, NM(147), SITE(25808), t40539, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t40537, uint32_t(1)); });
}
// function 66276
Value w2584(const Call& c) { (void)c;   const Value c2_23420 = c.fn->held_()[0];  Value p_23442 = c[0]; Value i_23443 = c[1]; 
return ({ const Value t42164 = c2_23420; const Value t42165 = element(t42164, (truthy(i_23443) ? TX(116) : TX(117))); ({ const Value t42166[] = {element(p_23442, 0.0), element(p_23442, 1.0)}; call(t42165, t42164, t42166, uint32_t(2)); }); });
}
// over9 75462
Value f2796(Value K_24879, Value n3_24880, Value z_24881, Value i0_24882, Value N8_24883, Value x02_24884, Value dx_24885, Value SP_24886, Value Y_24887) { Globals& G = *now_; 
if ((equal(z_24881, Value(480.0)) && (less(({ Value t45328; t45328 = ({ const Value t45330 = get(({ Value t45329 = get(K_24879, NM(400), SITE(28863)); element(t45329, get(K_24879, NM(401), SITE(28864))); }), NM(448), SITE(28865)); if (t45330.none()) goto L45327; get(t45330, NM(449), SITE(28866)); }); L45327: t45328; }), Value(1.0), 1) || less(({ Value t45332; t45332 = ({ const Value t45334 = get(({ Value t45333 = get(K_24879, NM(400), SITE(28867)); element(t45333, get(K_24879, NM(403), SITE(28868))); }), NM(448), SITE(28869)); if (t45334.none()) goto L45331; get(t45334, NM(449), SITE(28870)); }); L45331: t45332; }), Value(1.0), 1)))) {
(void)f2790(K_24879);
}
Value A3_24888 = ({ Value t45335 = get(K_24879, NM(400), SITE(28871)); element(t45335, get(K_24879, NM(401), SITE(28872))); }); Value B13_24889 = ({ Value t45336 = get(K_24879, NM(400), SITE(28873)); element(t45336, get(K_24879, NM(403), SITE(28874))); }); const Value t45337 = K_24879; needObject(t45337); Value c2_24890 = get(t45337, NM(160), SITE(28875)); Value css12_24891 = get(t45337, NM(263), SITE(28876)); Value mixc17_24892 = get(t45337, NM(264), SITE(28877)); Value L3_24893 = get(t45337, NM(192), SITE(28878)); Value sharp_24894 = ({ const Value t45338[] = {({ const Value t45339 = get(A3_24888, NM(1582), SITE(28879)); truthy(t45339) ? t45339 : Value(0.0); }), ({ const Value t45340 = get(B13_24889, NM(1582), SITE(28880)); truthy(t45340) ? t45340 : Value(0.0); }), ({ const Value t45341 = get(K_24879, NM(1508), SITE(28881)); truthy(t45341) ? t45341 : Value(0.0); })}; call(G.mix3_257, undefined, t45338, uint32_t(3)); }); Value tables_24895 = ({ const Value t45342[] = {({ const Value t45343 = get(A3_24888, NM(1583), SITE(28882)); truthy(t45343) ? t45343 : Value(0.0); }), ({ const Value t45344 = get(B13_24889, NM(1583), SITE(28883)); truthy(t45344) ? t45344 : Value(0.0); }), ({ const Value t45345 = get(K_24879, NM(1508), SITE(28884)); truthy(t45345) ? t45345 : Value(0.0); })}; call(G.mix3_257, undefined, t45342, uint32_t(3)); }); Value air_24896 = ({ const Value t45346 = K_24879; ({ const Value t45347[] = {z_24881}; invoke(t45346, NM(319), SITE(28885), t45347, uint32_t(1)); }); }); Value sun_24897 = ({ const Value t45348[] = {Value(0.35), Value(1.0), ({ const Value t45349[] = {get(L3_24893, NM(292), SITE(28886)), Value(0.01), Value(0.12)}; call(G.ease_259, undefined, t45349, uint32_t(3)); })}; call(G.mix3_257, undefined, t45348, uint32_t(3)); });
if ((less(sharp_24894, Value(0.05), 1) && less(z_24881, Value(200.0), 1))) {
{
double M7_24898 = 100.0; Value R5_24899 = ({ Value t45351; t45351 = ({ const Value t45352 = get(get(K_24879, NM(79), SITE(28887)), NM(775), SITE(28888)); if (t45352.none()) goto L45350; element(t45352, n3_24880); }); L45350: t45351; }); Value lv_24900 = ({ const Value t45360 = ({ const Value t45359 = ({ Value t45354; t45354 = ({ const Value t45355 = get(A3_24888, NM(448), SITE(28889)); if (t45355.none()) goto L45353; get(t45355, NM(449), SITE(28890)); }); L45353: t45354; }); truthy(t45359) ? t45359 : ({ Value t45357; t45357 = ({ const Value t45358 = get(B13_24889, NM(448), SITE(28891)); if (t45358.none()) goto L45356; get(t45358, NM(449), SITE(28892)); }); L45356: t45357; }); }); truthy(t45360) ? t45360 : Value(0.0); }); Value V5_24901 = ({ const Value t45362 = G.over9_6798; Value t45361 = get(t45362, NM(188), SITE(28893)); if (!truthy(t45361)) { t45361 = ({ const Value t45363[] = {Value(1200.0)}; construct(global(NM(540), SITE(28895)), t45363, uint32_t(1)); }); set(t45362, NM(188), t45361, SITE(28894)); } t45361; });
{ double k_24905 = ((-2.0) * M7_24898);
for (; ({ double t45365 = k_24905; less(Value(t45365), add(add(N8_24883, Value(M7_24898)), Value(1.0)), 2); }); (k_24905 = (k_24905 + 1.0))) {
if (((k_24905 >= 0.0) && less(Value(k_24905), N8_24883, 0))) {
(void)({ double t45367 = (k_24905 + (2.0 * M7_24898)); ({ const Value t45366 = element(Y_24887, k_24905); put(V5_24901, Value(t45367), t45366); t45366; }); });
} else {
if (!truthy(R5_24899)) {
(void)({ double t45369 = (k_24905 + (2.0 * M7_24898)); ({ const Value t45368 = element(Y_24887, ((k_24905 < 0.0) ? 0.0 : (num(N8_24883) - 1.0))); put(V5_24901, Value(t45369), t45368); t45368; }); });
} else {
{
Value q2_24906 = ({ const Value t45370 = get(K_24879, NM(79), SITE(28896)); ({ const Value t45371[] = {n3_24880, get(K_24879, NM(202), SITE(28897)), add(i0_24882, Value(k_24905))}; invoke(t45370, NM(1417), SITE(28898), t45371, uint32_t(3)); }); });
(void)({ double t45376 = (k_24905 + (2.0 * M7_24898)); ({ const Value t45375 = ({ const Value t45372 = K_24879; ({ const Value t45373[] = {(truthy(element(get(R5_24899, NM(488), SITE(28902)), q2_24906)) ? Value(({ Value t45374 = element(get(R5_24899, NM(203), SITE(28899)), q2_24906); Jmax(num(t45374), num((less(element(get(R5_24899, NM(488), SITE(28900)), q2_24906), Value(1.0), 1) ? lv_24900 : Value(0.0)))); })) : element(get(R5_24899, NM(203), SITE(28901)), q2_24906)), z_24881}; invoke(t45372, NM(324), SITE(28903), t45373, uint32_t(2)); }); }); put(V5_24901, Value(t45376), t45375); t45375; }); });
}
}
}
} }
double from3_24903 = 0.0;
while (((from3_24903 > (-M7_24898)) && !({ Value t45377 = f2797(from3_24903, V5_24901, M7_24898); less(t45377, Value((num(f2797((from3_24903 - 1.0), V5_24901, M7_24898)) - 0.3)), 0); }))) {
(from3_24903 = (from3_24903 - 1.0));
}
if ((from3_24903 == (-M7_24898))) {
(void)(from3_24903 = ((-Jmod((Jmod(num(i0_24882), 64.0) + 64.0), 64.0)) - 64.0));
}
(void)({ const Value t45378 = c2_24890; invoke(t45378, NM(180), SITE(28904), nullptr, uint32_t(0)); });
{ double i_24907 = from3_24903;
for (; ({ double t45380 = i_24907; less(Value(t45380), add(N8_24883, Value(3.0)), 0); }); (i_24907 = (i_24907 + 1.0))) {
{
if (!(({ Value t45381 = f2797(i_24907, V5_24901, M7_24898); less(t45381, f2797((i_24907 - 1.0), V5_24901, M7_24898), 0); }) && ({ Value t45382 = f2797(i_24907, V5_24901, M7_24898); less(t45382, f2797((i_24907 + 1.0), V5_24901, M7_24898), 2); }))) {
continue;
}
double e_24908 = i_24907; Value top3_24909 = f2797(i_24907, V5_24901, M7_24898);
while ((({ double t45383 = e_24908; less(Value(t45383), add(N8_24883, Value(M7_24898)), 0); }) && ({ Value t45384 = f2797((e_24908 + 1.0), V5_24901, M7_24898); less(t45384, Value((num(f2797(e_24908, V5_24901, M7_24898)) - 0.3)), 3); }))) {
(e_24908 = (e_24908 + 1.0));
}
double fall3_24910 = (num(f2797(e_24908, V5_24901, M7_24898)) - num(top3_24909));
if (((fall3_24910 < 3.0) || (e_24908 < (-1.0)))) {
{
(void)(i_24907 = ({ double t45385 = i_24907; Jmax(t45385, e_24908); }));
continue;
}
}
Value x_24911 = add(x02_24884, Value((i_24907 * num(SP_24886)))); Value xe_24912 = add(x02_24884, Value((e_24908 * num(SP_24886))));
(void)({ const Value t45386 = c2_24890; ({ const Value t45387[] = {x_24911, top3_24909}; invoke(t45386, NM(187), SITE(28905), t45387, uint32_t(2)); }); });
{ double q2_24914 = (i_24907 + 1.0);
for (; ({ double t45389 = q2_24914; (t45389 <= e_24908); }); (q2_24914 = (q2_24914 + 1.0))) {
(void)({ const Value t45390 = c2_24890; ({ const Value t45391[] = {add(x02_24884, Value((q2_24914 * num(SP_24886)))), f2797(q2_24914, V5_24901, M7_24898)}; invoke(t45390, NM(186), SITE(28906), t45391, uint32_t(2)); }); });
} }
double lean5_24913 = (({ double t45393 = (num(({ const Value t45392[] = {get(get(K_24879, NM(150), SITE(28907)), NM(137), SITE(28908)), add(Value(1801.0), n3_24880), add(i0_24882, Value(i_24907))}; call(G.hash_260, undefined, t45392, uint32_t(3)); })) - 0.35); (t45393 * (num(xe_24912) - num(x_24911))); }) * 0.7);
(void)({ const Value t45394 = c2_24890; ({ const Value t45395[] = {({ const Value t45396[] = {x_24911, xe_24912, Value(0.72)}; call(G.mix3_257, undefined, t45396, uint32_t(3)); }), add(f2797(e_24908, V5_24901, M7_24898), Value((fall3_24910 * 0.16))), add(x_24911, Value(lean5_24913)), add(top3_24909, Value((fall3_24910 * 0.9))), add(x_24911, Value((lean5_24913 * 0.4))), add(top3_24909, Value((fall3_24910 * 0.45)))}; invoke(t45394, NM(244), SITE(28909), t45395, uint32_t(6)); }); });
(void)({ const Value t45397 = c2_24890; ({ const Value t45398[] = {Value((num(x_24911) - ((num(xe_24912) - num(x_24911)) * 0.06))), add(top3_24909, Value((fall3_24910 * 0.2))), x_24911, top3_24909}; invoke(t45397, NM(243), SITE(28910), t45398, uint32_t(4)); }); });
(void)(i_24907 = e_24908);
}
} }
(void)({ const Value t45403 = ({ const Value t45399[] = {({ const Value t45400[] = {({ const Value t45401[] = {get(L3_24893, NM(79), SITE(28911)), listed({Value(96.0), Value(44.0), Value(40.0)}), Value(0.4)}; call(mixc17_24892, undefined, t45401, uint32_t(3)); }), get(L3_24893, NM(303), SITE(28912)), Value((num(air_24896) * 0.7))}; call(mixc17_24892, undefined, t45400, uint32_t(3)); }), Value(({ double t45402 = ((0.42 * num(sharp_24894)) * num(sun_24897)); (t45402 * (0.3 + (0.7 * num(get(L3_24893, NM(293), SITE(28913)))))); }))}; call(css12_24891, undefined, t45399, uint32_t(2)); }); set(c2_24890, NM(27), t45403, SITE(28914)); t45403; });
(void)({ const Value t45404 = c2_24890; invoke(t45404, NM(182), SITE(28915), nullptr, uint32_t(0)); });
if (less(z_24881, Value(2700.0), 0)) {
{
(void)({ const Value t45405 = c2_24890; invoke(t45405, NM(180), SITE(28916), nullptr, uint32_t(0)); });
{ double i_24915 = 1.0;
for (; ({ double t45407 = i_24915; (t45407 < (num(N8_24883) - 1.0)); }); (i_24915 = (i_24915 + 1.0))) {
if ((({ Value t45408 = element(Y_24887, i_24915); less(t45408, element(Y_24887, (i_24915 - 1.0)), 0); }) || ({ Value t45409 = element(Y_24887, i_24915); less(t45409, element(Y_24887, (i_24915 + 1.0)), 0); }))) {
{
(void)({ const Value t45410 = c2_24890; ({ const Value t45411[] = {add(x02_24884, Value(((i_24915 - 0.5) * num(SP_24886)))), Value((num(({ Value t45412 = element(Y_24887, i_24915); add(t45412, element(Y_24887, (i_24915 - 1.0))); })) / 2.0))}; invoke(t45410, NM(187), SITE(28917), t45411, uint32_t(2)); }); });
(void)({ const Value t45413 = c2_24890; ({ const Value t45414[] = {add(x02_24884, Value((i_24915 * num(SP_24886)))), element(Y_24887, i_24915)}; invoke(t45413, NM(186), SITE(28918), t45414, uint32_t(2)); }); });
(void)({ const Value t45415 = c2_24890; ({ const Value t45416[] = {add(x02_24884, Value(((i_24915 + 0.5) * num(SP_24886)))), Value((num(({ Value t45417 = element(Y_24887, i_24915); add(t45417, element(Y_24887, (i_24915 + 1.0))); })) / 2.0))}; invoke(t45415, NM(186), SITE(28919), t45416, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t45422 = ({ const Value t45418[] = {({ const Value t45419[] = {G.WARM12_2425, G.WHITE11_2424, Value(0.4)}; call(mixc17_24892, undefined, t45419, uint32_t(3)); }), Value(({ double t45421 = ({ double t45420 = ((0.25 * num(sharp_24894)) * num(sun_24897)); (t45420 * num(get(L3_24893, NM(293), SITE(28920)))); }); (t45421 * (1.0 - num(air_24896))); }))}; call(css12_24891, undefined, t45418, uint32_t(2)); }); set(c2_24890, NM(179), t45422, SITE(28921)); t45422; });
(void)({ const double t45423 = 1.0; set(c2_24890, NM(183), Value(t45423), SITE(28922)); t45423; });
(void)({ const Value t45424 = c2_24890; invoke(t45424, NM(184), SITE(28923), nullptr, uint32_t(0)); });
}
}
}
}
if ((less(tables_24895, Value(0.05), 1) && less(z_24881, Value(1300.0), 1))) {
{
double m3_24916 = ({ Value t45425 = get(K_24879, NM(202), SITE(28924)); (num(t45425) / num(add(z_24881, get(K_24879, NM(314), SITE(28925))))); }); Value base10_24917 = ({ Value t45428 = ({ const Value t45426 = get(K_24879, NM(150), SITE(28926)); ({ const Value t45427[] = {get(K_24879, NM(78), SITE(28927))}; invoke(t45426, NM(42), SITE(28928), t45427, uint32_t(1)); }); }); add(t45428, Value((Jmin((num(z_24881) - 45.0), 5000.0) * 0.004))); }); double sheet10_24918 = (less(z_24881, Value(2600.0), 0) ? 120.0 : (less(z_24881, Value(5000.0), 0) ? 190.0 : (less(z_24881, Value(9000.0), 0) ? 330.0 : (less(z_24881, Value(20000.0), 0) ? 560.0 : 900.0)))); Value dark5_24919 = ({ const Value t45429[] = {({ const Value t45430[] = {get(L3_24893, NM(79), SITE(28929)), ({ const Value t45431 = L3_24893; ({ const Value t45432[] = {listed({Value(84.0), Value(62.0), Value(58.0)})}; invoke(t45431, NM(297), SITE(28930), t45432, uint32_t(1)); }); }), Value(0.6)}; call(mixc17_24892, undefined, t45430, uint32_t(3)); }), get(L3_24893, NM(303), SITE(28931)), Value((num(air_24896) * 0.75))}; call(mixc17_24892, undefined, t45429, uint32_t(3)); }); Value F7_24920 = ({ const Value t45433[] = {Value(0.65), Value(0.3), get(L3_24893, NM(352), SITE(28932))}; call(G.mix3_257, undefined, t45433, uint32_t(3)); });
Value T_2_24921 = ({ const Value t45434[] = {N8_24883}; construct(global(NM(540), SITE(28933)), t45434, uint32_t(1)); });
{ double i_24924 = 0.0;
for (; less(Value(i_24924), N8_24883, 0); (i_24924 = (i_24924 + 1.0))) {
(void)({ double t45439 = i_24924; ({ const double t45438 = ((num(({ const Value t45436 = get(K_24879, NM(79), SITE(28934)); ({ const Value t45437[] = {Value((num(add(i0_24882, Value(i_24924))) * num(dx_24885))), z_24881}; invoke(t45436, NM(54), SITE(28935), t45437, uint32_t(2)); }); })) - num(base10_24917)) / sheet10_24918); put(T_2_24921, Value(t45439), Value(t45438)); t45438; }); });
} }

(void)({ const Value t45440 = c2_24890; invoke(t45440, NM(180), SITE(28936), nullptr, uint32_t(0)); });
Value cr_24923 = Value(array());
{ double i_24926 = 0.0;
for (; less(Value(i_24926), N8_24883, 0); (i_24926 = (i_24926 + 1.0))) {
{
if (less(f2798(i_24926, T_2_24921), Value(0.84), 2)) {
continue;
}
double e_24927 = i_24926;
while ((({ double t45442 = e_24927; (t45442 < (num(N8_24883) - 1.0)); }) && less(f2798((e_24927 + 1.0), T_2_24921), Value(0.84), 1))) {
(e_24927 = (e_24927 + 1.0));
}
double h4_24928 = Jmax(2.0, ((0.34 * sheet10_24918) * m3_24916)); Value u_24931 = ({ double t45443 = i_24926; f2800(t45443, (i_24926 - 1.0), N8_24883, T_2_24921); }); Value v_24932 = ({ double t45444 = e_24927; f2800(t45444, (e_24927 + 1.0), N8_24883, T_2_24921); }); Value P15_24934 = ({ double t45445 = i_24926; f2801(t45445, (i_24926 - 1.0), u_24931, x02_24884, SP_24886, Y_24887, K_24879, n3_24880, i0_24882); }); Value Q6_24935 = ({ double t45446 = e_24927; f2801(t45446, (e_24927 + 1.0), v_24932, x02_24884, SP_24886, Y_24887, K_24879, n3_24880, i0_24882); });
(void)({ const Value t45447 = c2_24890; ({ const Value t45448[] = {Value(({ Value t45449 = element(P15_24934, 0.0); (num(t45449) - (0.4 * num(SP_24886))); })), ({ Value t45450 = element(P15_24934, 1.0); add(t45450, Value((h4_24928 * num(element(P15_24934, 2.0))))); })}; invoke(t45447, NM(187), SITE(28937), t45448, uint32_t(2)); }); });
(void)({ const Value t45451 = c2_24890; ({ const Value t45452[] = {element(P15_24934, 0.0), element(P15_24934, 1.0)}; invoke(t45451, NM(186), SITE(28938), t45452, uint32_t(2)); }); });
{ double q2_24942 = i_24926;
for (; ({ double t45454 = q2_24942; (t45454 <= e_24927); }); (q2_24942 = (q2_24942 + 1.0))) {
(void)({ const Value t45455 = c2_24890; ({ const Value t45456[] = {add(x02_24884, Value((q2_24942 * num(SP_24886)))), element(Y_24887, q2_24942)}; invoke(t45455, NM(186), SITE(28939), t45456, uint32_t(2)); }); });
} }
(void)({ const Value t45457 = c2_24890; ({ const Value t45458[] = {element(Q6_24935, 0.0), element(Q6_24935, 1.0)}; invoke(t45457, NM(186), SITE(28940), t45458, uint32_t(2)); }); });
(void)({ const Value t45459 = c2_24890; ({ const Value t45460[] = {({ Value t45461 = element(Q6_24935, 0.0); add(t45461, Value((0.4 * num(SP_24886)))); }), ({ Value t45462 = element(Q6_24935, 1.0); add(t45462, Value((h4_24928 * num(element(Q6_24935, 2.0))))); })}; invoke(t45459, NM(186), SITE(28941), t45460, uint32_t(2)); }); });
{ double q2_24943 = e_24927;
for (; ({ double t45464 = q2_24943; (t45464 >= i_24926); }); (q2_24943 = (q2_24943 - 1.0))) {
(void)({ const Value t45465 = c2_24890; ({ const Value t45466[] = {add(x02_24884, Value((q2_24943 * num(SP_24886)))), ({ Value t45467 = element(Y_24887, q2_24943); add(t45467, Value((h4_24928 * f2799(q2_24943, K_24879, n3_24880, i0_24882)))); })}; invoke(t45465, NM(186), SITE(28942), t45466, uint32_t(2)); }); });
} }
(void)({ const Value t45468 = c2_24890; invoke(t45468, NM(185), SITE(28943), nullptr, uint32_t(0)); });
{ double q2_24944 = i_24926;
for (; ({ double t45470 = q2_24944; (t45470 <= e_24927); }); (q2_24944 = (q2_24944 + 1.0))) {
if (less(({ const Value t45471[] = {get(get(K_24879, NM(150), SITE(28944)), NM(137), SITE(28945)), add(Value(1812.0), n3_24880), add(i0_24882, Value(q2_24944))}; call(G.hash_260, undefined, t45471, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t45472 = cr_24923; ({ const Value t45473[] = {listed({add(x02_24884, Value((q2_24944 * num(SP_24886)))), element(Y_24887, q2_24944), Value((h4_24928 * ({ Value t45478 = (truthy(({ const bool t45475 = ({ double t45474 = q2_24944; (t45474 == i_24926); }); !t45475 ? Value(t45475) : Value(i_24926); })) ? u_24931 : Value(1.0)); Jmin(num(t45478), num(((({ double t45476 = q2_24944; (t45476 == e_24927); }) && ({ double t45477 = e_24927; (t45477 < (num(N8_24883) - 1.0)); })) ? v_24932 : Value(1.0)))); })))})}; invoke(t45472, NM(2), SITE(28946), t45473, uint32_t(1)); }); });
}
} }
(void)(i_24926 = e_24927);
}
} }
(void)({ const Value t45480 = ({ const Value t45479[] = {dark5_24919, Value((num(F7_24920) * num(tables_24895)))}; call(css12_24891, undefined, t45479, uint32_t(2)); }); set(c2_24890, NM(27), t45480, SITE(28947)); t45480; });
(void)({ const Value t45481 = c2_24890; invoke(t45481, NM(182), SITE(28948), nullptr, uint32_t(0)); });
if (less(z_24881, Value(9000.0), 0)) {
{
(void)({ const Value t45482 = c2_24890; invoke(t45482, NM(180), SITE(28949), nullptr, uint32_t(0)); });
for (Walk t45483(cr_24923); t45483.next();) { const Value t45484 = listOf(t45483.now()); Value x_24945 = element(t45484, 0.0); Value y_24946 = element(t45484, 1.0); Value h4_24947 = element(t45484, 2.0);
{
(void)({ const Value t45485 = c2_24890; ({ const Value t45486[] = {x_24945, add(y_24946, Value((num(h4_24947) * 0.2)))}; invoke(t45485, NM(187), SITE(28950), t45486, uint32_t(2)); }); });
(void)({ const Value t45487 = c2_24890; ({ const Value t45488[] = {add(x_24945, Value(1.0)), add(y_24946, Value((num(h4_24947) * 0.9)))}; invoke(t45487, NM(186), SITE(28951), t45488, uint32_t(2)); }); });
}
}
(void)({ const Value t45491 = ({ const Value t45489[] = {({ const Value t45490[] = {dark5_24919, G.BLACK9_2426, Value(0.4)}; call(mixc17_24892, undefined, t45490, uint32_t(3)); }), Value((0.5 * num(tables_24895)))}; call(css12_24891, undefined, t45489, uint32_t(2)); }); set(c2_24890, NM(179), t45491, SITE(28952)); t45491; });
(void)({ const double t45492 = 0.8; set(c2_24890, NM(183), Value(t45492), SITE(28953)); t45492; });
(void)({ const Value t45493 = c2_24890; invoke(t45493, NM(184), SITE(28954), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45494 = c2_24890; invoke(t45494, NM(180), SITE(28955), nullptr, uint32_t(0)); });
{ double i_24948 = 1.0;
for (; less(Value(i_24948), N8_24883, 0); (i_24948 = (i_24948 + 1.0))) {
for (Walk t45496(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.22), Value(1.0)})})); t45496.next();) { const Value t45497 = listOf(t45496.now()); Value u_24949 = element(t45497, 0.0); Value t_24950 = element(t45497, 1.0);
{
Value a2_24951 = f2798(i_24948, T_2_24921); Value b_24952 = f2798((i_24948 - 1.0), T_2_24921);
if ((less(a2_24951, add(u_24949, Value(0.05)), 1) && less(b_24952, add(u_24949, Value(0.05)), 1))) {
{
(void)({ const Value t45498 = c2_24890; ({ const Value t45499[] = {add(x02_24884, Value(((i_24948 - 1.0) * num(SP_24886)))), ({ Value t45500 = element(Y_24887, (i_24948 - 1.0)); add(t45500, Value((((num(b_24952) - num(u_24949)) * sheet10_24918) * m3_24916))); })}; invoke(t45498, NM(187), SITE(28956), t45499, uint32_t(2)); }); });
(void)({ const Value t45501 = c2_24890; ({ const Value t45502[] = {add(x02_24884, Value((i_24948 * num(SP_24886)))), ({ Value t45503 = element(Y_24887, i_24948); add(t45503, Value((((num(a2_24951) - num(u_24949)) * sheet10_24918) * m3_24916))); })}; invoke(t45501, NM(186), SITE(28957), t45502, uint32_t(2)); }); });
}
}
(void)({ t_24950; undefined; });
}
}
} }
(void)({ const Value t45506 = ({ const Value t45504[] = {dark5_24919, Value(({ double t45505 = (0.3 * num(tables_24895)); (t45505 * (1.0 - num(air_24896))); }))}; call(css12_24891, undefined, t45504, uint32_t(2)); }); set(c2_24890, NM(179), t45506, SITE(28958)); t45506; });
(void)({ const double t45507 = Jmax(0.8, (5.0 * m3_24916)); set(c2_24890, NM(183), Value(t45507), SITE(28959)); t45507; });
(void)({ const Value t45508 = c2_24890; invoke(t45508, NM(184), SITE(28960), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2796(const Call& c) { (void)c;  return Value(f2796(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 93284
Value w3258(const Call& c) { (void)c;   const Value K_28678 = c.fn->held_()[0]; const Value Q6_28679 = c.fn->held_()[1]; const double S37_28694 = num(c.fn->held_()[2]); const Value st4_28680 = c.fn->held_()[3];   
return f3225(K_28678, Q6_28679, 41.4, 1.3, 8.0, (0.55 * S37_28694), 3.0, st4_28680);
}
// function 93400
Value w3286(const Call& c) { (void)c;   const Value K_28857 = c.fn->held_()[0]; const Value Q6_28858 = c.fn->held_()[1];   
return f3297(K_28857, Q6_28858, 48.0, 1.0, 4.2, 74.0);
}
// welders 93403
Value f3288(Value K_28868, Value Q6_28869, Value U2_28870, Value X_28871, Value i_28872) { Globals& G = *now_; 
if (truthy(get(K_28868, NM(1632), SITE(33960)))) {
return ({ const Value t54034[] = {K_28868, Q6_28869, TX(2214), G.welders_6931, X_28871, Value(55.0), i_28872, Value(18.0), Value(6.0)}; call(G.still5_3052, undefined, t54034, uint32_t(9)); });
}
const Value t54035 = K_28868; needObject(t54035); Value time_28873 = get(t54035, NM(154), SITE(33961)); double m3_28874 = ({ Value t54036 = get(K_28868, NM(202), SITE(33962)); (num(t54036) / num(add(Value(55.0), get(K_28868, NM(314), SITE(33963))))); }); Value P15_28875 = ({ const Value t54037[] = {K_28868, ({ const Value t54038 = K_28868; ({ const Value t54039[] = {X_28871, Value(55.0)}; invoke(t54038, NM(323), SITE(33964), t54039, uint32_t(2)); }); }), ({ const Value t54040 = K_28868; ({ const Value t54041[] = {add(({ const Value t54042 = Q6_28869; ({ const Value t54043[] = {X_28871}; invoke(t54042, NM(392), SITE(33965), t54043, uint32_t(1)); }); }), Value(0.3)), Value(55.0)}; invoke(t54040, NM(324), SITE(33966), t54041, uint32_t(2)); }); }), Value(m3_28874), ({ const Value t54044 = K_28868; ({ const Value t54045[] = {get(K_28868, NM(49), SITE(33967)), Value(0.7)}; invoke(t54044, NM(263), SITE(33968), t54045, uint32_t(2)); }); })}; call(G.pen5_2513, undefined, t54037, uint32_t(5)); });
for (Walk t54046(listed({Value((-1.0)), Value(1.0)})); t54046.next();) { Value s2_28878 = t54046.now();
{
double a2_28879 = (1.1 + (0.4 * std::sin(num(add(add(Value((num(time_28873) * 0.8)), i_28872), s2_28878))))); double b_28880 = ((-0.6) + (0.5 * std::sin(num(add(Value(({ double t54047 = (num(time_28873) * 1.3); (t54047 + (num(i_28872) * 2.0)); })), s2_28878))))); Value p_28881 = listed({Value(({ double t54048 = (num(s2_28878) * 4.0); (t54048 - ((num(s2_28878) * std::cos(a2_28879)) * 2.2)); })), Value((1.4 + (std::sin(a2_28879) * 2.2)))}); Value q2_28882 = listed({Value(({ Value t54049 = element(p_28881, 0.0); (num(t54049) - ((num(s2_28878) * std::cos(b_28880)) * 1.9)); })), Value((num(add(element(p_28881, 1.0), Value((std::sin(b_28880) * 1.9)))) - 0.8))});
(void)({ const Value t54050 = P15_28875; ({ const Value t54051[] = {Value(((num(s2_28878) * 4.0) - 0.7)), Value(0.0), Value(1.4), Value(1.2), f3289(listed({Value(92.0), Value(98.0), Value(104.0)}), K_28868, U2_28870)}; invoke(t54050, NM(113), SITE(33969), t54051, uint32_t(5)); }); });
(void)({ const Value t54052 = P15_28875; ({ const Value t54053[] = {listed({listed({listed({Value((num(s2_28878) * 4.0)), Value(1.3)}), p_28881, q2_28882})}), f3289(listed({Value(226.0), Value(150.0), Value(60.0)}), K_28868, U2_28870), Value(Jmax(2.0, (0.42 * m3_28874)))}; invoke(t54052, NM(276), SITE(33970), t54053, uint32_t(3)); }); });
(void)({ const Value t54054 = P15_28875; ({ const Value t54055[] = {element(p_28881, 0.0), element(p_28881, 1.0), Value(0.32), f3289(listed({Value(70.0), Value(74.0), Value(80.0)}), K_28868, U2_28870), Value(true)}; invoke(t54054, NM(262), SITE(33971), t54055, uint32_t(5)); }); });
if ((std::sin(num(add(Value(({ double t54056 = (num(time_28873) * 2.1); (t54056 + (num(i_28872) * 3.0)); })), s2_28878))) > 0.5)) {
{
(void)({ const Value t54057[] = {K_28868, ({ const Value t54058 = P15_28875; ({ const Value t54059[] = {element(q2_28882, 0.0)}; invoke(t54058, NM(114), SITE(33972), t54059, uint32_t(1)); }); }), ({ const Value t54060 = P15_28875; ({ const Value t54061[] = {element(q2_28882, 1.0)}; invoke(t54060, NM(271), SITE(33973), t54061, uint32_t(1)); }); }), Value((2.6 * m3_28874)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.5 + (0.5 * num(({ const Value t54062[] = {Value(std::floor((num(time_28873) * 24.0))), i_28872}; call(G.hash_260, undefined, t54062, uint32_t(2)); })))))}; call(G.glow3_2514, undefined, t54057, uint32_t(6)); });
(void)({ const Value t54063 = TX(291); set(get(K_28868, NM(160), SITE(33974)), NM(27), t54063, SITE(33975)); t54063; });
(void)({ const Value t54064 = get(K_28868, NM(160), SITE(33976)); ({ const Value t54065[] = {Value((num(({ const Value t54066 = P15_28875; ({ const Value t54067[] = {element(q2_28882, 0.0)}; invoke(t54066, NM(114), SITE(33977), t54067, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t54068 = P15_28875; ({ const Value t54069[] = {element(q2_28882, 1.0)}; invoke(t54068, NM(271), SITE(33978), t54069, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t54064, NM(46), SITE(33979), t54065, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t54070 = P15_28875; ({ const Value t54071[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.9), f3289(listed({Value(128.0), Value(132.0), Value(136.0)}), K_28868, U2_28870)}; invoke(t54070, NM(113), SITE(33980), t54071, uint32_t(5)); }); });
(void)({ const Value t54072 = P15_28875; ({ const Value t54073[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-1.5)), Value(2.1)}), listed({Value(1.4), Value(2.1)}), listed({Value(2.0), Value(0.9)})}), f3289(listed({Value(176.0), Value(184.0), Value(190.0)}), K_28868, U2_28870)}; invoke(t54072, NM(275), SITE(33981), t54073, uint32_t(2)); }); });
return undefined;
}
Value w3288(const Call& c) { (void)c;  return Value(f3288(c[0], c[1], c[2], c[3], c[4])); }
// rockAt 93584
Value f3301(double u_29019, Value mixc17_29002, Value day17_29009) { 
return ({ const Value t54516[] = {({ const Value t54517[] = {listed({Value(44.0), Value(42.0), Value(46.0)}), listed({Value(96.0), Value(94.0), Value(98.0)}), Value(u_29019)}; call(mixc17_29002, undefined, t54517, uint32_t(3)); }), listed({Value(20.0), Value(24.0), Value(36.0)}), Value((0.5 * (1.0 - num(day17_29009))))}; call(mixc17_29002, undefined, t54516, uint32_t(3)); });
}
// molten 93928
Value f3329(Value K_29227, Value Q6_29228, double z_29229) { Globals& G = *now_; 
if (truthy(get(K_29227, NM(1632), SITE(34504)))) {
{
(void)({ const Value t55020 = K_29227; ({ const Value t55021[] = {TX(2231), made(SHAPE(502), {Value(z_29229)})}; invoke(t55020, NM(1632), SITE(34505), t55021, uint32_t(2)); }); });
return undefined;
}
}
const Value t55022 = K_29227; needObject(t55022); Value c2_29230 = get(t55022, NM(160), SITE(34506)); Value time_29231 = get(t55022, NM(154), SITE(34507)); const Value t55024 = listOf(({ const Value t55023[] = {K_29227, Value(z_29229), Value(9.0)}; call(G.span3_3019, undefined, t55023, uint32_t(3)); })); Value x02_29232 = element(t55024, 0.0); Value x12_29233 = element(t55024, 1.0); double a2_29234 = Jmax(num(x02_29232), num(add(({ const Value t55025 = Q6_29228; ({ const Value t55026[] = {Value(z_29229)}; invoke(t55025, NM(126), SITE(34508), t55026, uint32_t(1)); }); }), Value(6.0)))); double b_29235 = Jmin(num(x12_29233), (num(({ const Value t55027 = Q6_29228; ({ const Value t55028[] = {Value(z_29229)}; invoke(t55027, NM(127), SITE(34509), t55028, uint32_t(1)); }); })) - 6.0));
if ((b_29235 <= a2_29234)) {
return undefined;
}
double m3_29237 = ({ Value t55029 = get(K_29227, NM(202), SITE(34510)); (num(t55029) / num(add(Value(z_29229), get(K_29227, NM(314), SITE(34511))))); }); double h4_29238 = Jmax(2.4, (2.2 * m3_29237)); Value g_29239 = ({ const Value t55030 = c2_29230; ({ const Value t55031[] = {Value(0.0), Value((num(f3330(get(K_29227, NM(78), SITE(34512)), K_29227, Q6_29228, z_29229)) - (26.0 * m3_29237))), Value(0.0), add(f3330(get(K_29227, NM(78), SITE(34513)), K_29227, Q6_29228, z_29229), Value(h4_29238))}; invoke(t55030, NM(295), SITE(34514), t55031, uint32_t(4)); }); });
(void)({ const Value t55032 = g_29239; ({ const Value t55033[] = {Value(0.0), ({ const Value t55034 = K_29227; ({ const Value t55035[] = {listed({Value(255.0), Value(130.0), Value(50.0)}), Value(0.0)}; invoke(t55034, NM(263), SITE(34515), t55035, uint32_t(2)); }); })}; invoke(t55032, NM(45), SITE(34516), t55033, uint32_t(2)); }); });
(void)({ const Value t55036 = g_29239; ({ const Value t55037[] = {Value(1.0), ({ const Value t55038 = K_29227; ({ const Value t55039[] = {listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.5)}; invoke(t55038, NM(263), SITE(34517), t55039, uint32_t(2)); }); })}; invoke(t55036, NM(45), SITE(34518), t55037, uint32_t(2)); }); });
(void)({ const Value t55040 = g_29239; set(c2_29230, NM(27), t55040, SITE(34519)); t55040; });
(void)({ const Value t55041 = c2_29230; ({ const Value t55042[] = {({ const Value t55043 = K_29227; ({ const Value t55044[] = {Value(a2_29234), Value(z_29229)}; invoke(t55043, NM(323), SITE(34520), t55044, uint32_t(2)); }); }), Value((num(f3330(get(K_29227, NM(78), SITE(34521)), K_29227, Q6_29228, z_29229)) - (26.0 * m3_29237))), Value(({ Value t55049 = ({ const Value t55045 = K_29227; ({ const Value t55046[] = {Value(b_29235), Value(z_29229)}; invoke(t55045, NM(323), SITE(34522), t55046, uint32_t(2)); }); }); (num(t55049) - num(({ const Value t55047 = K_29227; ({ const Value t55048[] = {Value(a2_29234), Value(z_29229)}; invoke(t55047, NM(323), SITE(34523), t55048, uint32_t(2)); }); }))); })), Value(((26.0 * m3_29237) + h4_29238))}; invoke(t55041, NM(46), SITE(34524), t55042, uint32_t(4)); }); });
(void)({ const Value t55050 = c2_29230; invoke(t55050, NM(180), SITE(34525), nullptr, uint32_t(0)); });
(void)({ const Value t55051 = c2_29230; ({ const Value t55052[] = {({ const Value t55053 = K_29227; ({ const Value t55054[] = {Value(a2_29234), Value(z_29229)}; invoke(t55053, NM(323), SITE(34526), t55054, uint32_t(2)); }); }), f3330(Value(a2_29234), K_29227, Q6_29228, z_29229)}; invoke(t55051, NM(187), SITE(34527), t55052, uint32_t(2)); }); });
(void)({ const Value t55055 = c2_29230; ({ const Value t55056[] = {({ const Value t55057 = K_29227; ({ const Value t55058[] = {Value(b_29235), Value(z_29229)}; invoke(t55057, NM(323), SITE(34528), t55058, uint32_t(2)); }); }), f3330(Value(b_29235), K_29227, Q6_29228, z_29229)}; invoke(t55055, NM(186), SITE(34529), t55056, uint32_t(2)); }); });
(void)({ const Value t55059 = c2_29230; ({ const Value t55060[] = {({ const Value t55061 = K_29227; ({ const Value t55062[] = {Value(b_29235), Value(z_29229)}; invoke(t55061, NM(323), SITE(34530), t55062, uint32_t(2)); }); }), add(f3330(Value(b_29235), K_29227, Q6_29228, z_29229), Value(h4_29238))}; invoke(t55059, NM(186), SITE(34531), t55060, uint32_t(2)); }); });
(void)({ const Value t55063 = c2_29230; ({ const Value t55064[] = {({ const Value t55065 = K_29227; ({ const Value t55066[] = {Value(a2_29234), Value(z_29229)}; invoke(t55065, NM(323), SITE(34532), t55066, uint32_t(2)); }); }), add(f3330(Value(a2_29234), K_29227, Q6_29228, z_29229), Value(h4_29238))}; invoke(t55063, NM(186), SITE(34533), t55064, uint32_t(2)); }); });
(void)({ const Value t55069 = ({ const Value t55067 = K_29227; ({ const Value t55068[] = {listed({Value(255.0), Value(176.0), Value(84.0)})}; invoke(t55067, NM(263), SITE(34534), t55068, uint32_t(1)); }); }); set(c2_29230, NM(27), t55069, SITE(34535)); t55069; });
(void)({ const Value t55070 = c2_29230; invoke(t55070, NM(182), SITE(34536), nullptr, uint32_t(0)); });
(void)({ const Value t55073 = ({ const Value t55071 = K_29227; ({ const Value t55072[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.8)}; invoke(t55071, NM(263), SITE(34537), t55072, uint32_t(2)); }); }); set(c2_29230, NM(27), t55073, SITE(34538)); t55073; });
double off3_29240 = (num(time_29231) * 1.6);
{ double i_29242 = std::floor(((a2_29234 - off3_29240) / 7.0));
for (; (i_29242 < ((b_29235 - off3_29240) / 7.0)); (i_29242 = (i_29242 + 1.0))) {
{
Value r_29243 = ({ const Value t55075[] = {Value(3.0), Value(i_29242)}; call(G.hash_260, undefined, t55075, uint32_t(2)); });
if (less(r_29243, Value(0.6), 1)) {
continue;
}
double X_29244 = ((i_29242 * 7.0) + off3_29240);
if (((X_29244 < a2_29234) || ((X_29244 + 4.0) > b_29235))) {
continue;
}
(void)({ const Value t55076 = c2_29230; ({ const Value t55077[] = {({ const Value t55078 = K_29227; ({ const Value t55079[] = {Value(X_29244), Value(z_29229)}; invoke(t55078, NM(323), SITE(34539), t55079, uint32_t(2)); }); }), ({ Value t55081 = f3330(Value(X_29244), K_29227, Q6_29228, z_29229); add(t55081, Value((h4_29238 * (0.2 + (0.5 * num(({ const Value t55080[] = {Value(4.0), Value(i_29242)}; call(G.hash_260, undefined, t55080, uint32_t(2)); }))))))); }), Value(((1.5 + (3.0 * num(r_29243))) * m3_29237)), Value(Jmax(1.0, (0.4 * m3_29237)))}; invoke(t55076, NM(46), SITE(34540), t55077, uint32_t(4)); }); });
}
} }
return undefined;
}
// clear2 94021
bool f3342(double X_29311, Value t_29294) { 
return !truthy(({ const Value t55242 = get(t_29294, NM(77), SITE(34643)); ({ const Value t55243[] = {Value(function(w3343, "", 1, {Value(X_29311)}, 2))}; invoke(t55242, NM(56), SITE(34644), t55243, uint32_t(1)); }); }));
}
// due 94379
Value f3392(Value seed2_29562, Value kind3_29563, Value time_29564) { Globals& G = *now_; 
Value q2_29565 = element(G.SKY2_3070, kind3_29563); Value k_29566 = element(G.NO_3071, kind3_29563); double n3_29567 = std::floor((num(time_29564) / num(get(q2_29565, NM(1661), SITE(35008))))); Value r_29568 = Value(function(w3393, "r", 1, {seed2_29562, k_29566, Value(n3_29567)}, 2));
if (({ Value t55734 = f3393(Value(0.0), seed2_29562, k_29566, n3_29567); less(t55734, get(q2_29565, NM(61), SITE(35009)), 1); })) {
return null;
}
Value last4_29569 = ({ Arr* t55735 = array(2); spread(t55735, get(q2_29565, NM(1311), SITE(35010))); t55735->push(f3393(Value(1.0), seed2_29562, k_29566, n3_29567)); const Value t55735r = call(G.mix3_257, undefined, t55735->a, uint32_t(t55735->n)); keep(t55735); t55735r; }); double t_29570 = ({ double t55737 = ((num(time_29564) - (n3_29567 * num(get(q2_29565, NM(1661), SITE(35011))))) - 4.0); (t55737 - ({ Value t55736 = f3393(Value(2.0), seed2_29562, k_29566, n3_29567); (num(t55736) * ((num(get(q2_29565, NM(1661), SITE(35012))) - num(last4_29569)) - 8.0)); })); });
return (((t_29570 < 0.0) || less(Value(t_29570), last4_29569, 1)) ? null : made(SHAPE(525), {Value(n3_29567), Value(t_29570), last4_29569, Value((t_29570 / num(last4_29569))), r_29568}));
}
// locks 95261
Value f3427(Value K_29997) { Globals& G = *now_; 
Value out10_29998 = Value(array()); const Value t56599 = K_29997; needObject(t56599); Value X02_29999 = get(t56599, NM(148), SITE(35524)); Value X12_30000 = get(t56599, NM(149), SITE(35525));
for (Walk t56600(({ const Value t56601[] = {K_29997}; call(G.seen_3099, undefined, t56601, uint32_t(1)); })); t56600.next();) { Value q2_30001 = t56600.now();
{
Value S37_30002 = ({ const Value t56602[] = {get(K_29997, NM(150), SITE(35526)), q2_30001}; call(G.lockState_2935, undefined, t56602, uint32_t(2)); });
{ Box* k_30003 = box(Value(0.0));
for (bool t56603 = false;; t56603 = true) { if (t56603) { k_30003 = box(k_30003->v); (k_30003->v = Value((num(k_30003->v) + 1.0)));
 } if (!({ Value t56604 = k_30003->v; less(t56604, lengthOf(get(q2_30001, NM(1622), SITE(35527)), SITE(35528)), 0); })) break;
{
Value X_30004 = ({ Value t56605 = get(q2_30001, NM(1622), SITE(35529)); element(t56605, k_30003->v); });
if ((less(X_30004, Value((num(X02_29999) - 4.0)), 0) || less(X_30004, add(X12_30000, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t56606 = out10_29998; ({ const Value t56607[] = {listed({Value(99.0), Value(function(w3428, "", 0, {K_29997, q2_30001, X_30004}, 2))})}; invoke(t56606, NM(2), SITE(35530), t56607, uint32_t(1)); }); });
if (less(({ Value t56608 = get(S37_30002, NM(143), SITE(35531)); element(t56608, k_30003->v); }), Value(0.999), 0)) {
(void)({ const Value t56609 = out10_29998; ({ const Value t56610[] = {listed({Value((({ Value t56615 = ({ const Value t56611 = K_29997; ({ const Value t56612[] = {X_30004, Value(33.0)}; invoke(t56611, NM(323), SITE(35532), t56612, uint32_t(2)); }); }); less(t56615, ({ const Value t56613 = K_29997; ({ const Value t56614[] = {get(K_29997, NM(994), SITE(35533)), Value(33.0)}; invoke(t56613, NM(323), SITE(35534), t56614, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3429, "", 0, {K_29997, q2_30001, S37_30002, Value(reinterpret_cast<uint64_t>(k_30003), 0)}, 2))})}; invoke(t56609, NM(2), SITE(35535), t56610, uint32_t(1)); }); });
}
if (less(({ Value t56616 = get(S37_30002, NM(143), SITE(35536)); element(t56616, k_30003->v); }), Value(0.999), 0)) {
(void)({ const Value t56617 = out10_29998; ({ const Value t56618[] = {listed({add(G.Z0_3085, Value(0.1)), Value(function(w3430, "", 0, {K_29997, q2_30001, S37_30002, Value(reinterpret_cast<uint64_t>(k_30003), 0)}, 2))})}; invoke(t56617, NM(2), SITE(35537), t56618, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t56619 = out10_29998; ({ const Value t56620[] = {listed({Value(99.0), Value(function(w3431, "", 0, {K_29997, q2_30001}, 2))})}; invoke(t56619, NM(2), SITE(35538), t56620, uint32_t(1)); }); });
{ double i_30005 = 0.0;
for (; ({ double t56622 = i_30005; less(Value(t56622), get(q2_30001, NM(1623), SITE(35539)), 0); }); (i_30005 = (i_30005 + 1.0))) {
for (Walk t56623(f3441(q2_30001, i_30005)); t56623.next();) { Value w_30006 = t56623.now();
if ((({ Value t56624 = get(w_30006, NM(114), SITE(35540)); less(t56624, Value((num(X02_29999) - 2.0)), 1); }) && ({ Value t56625 = get(w_30006, NM(114), SITE(35541)); less(t56625, add(X12_30000, Value(2.0)), 0); }))) {
(void)({ const Value t56626 = out10_29998; ({ const Value t56627[] = {listed({get(w_30006, NM(139), SITE(35542)), Value(function(w3432, "", 0, {K_29997, w_30006}, 2))})}; invoke(t56626, NM(2), SITE(35543), t56627, uint32_t(1)); }); });
}
}
} }
}
}
return out10_29998;
}
// hi 98229
Value f3531(double X_30748, Value dx_30725, Value i0_30722, Value N8_30723, Value Y_30727) { Globals& G = *now_; 
Value u_30749 = ({ const Value t58291[] = {Value(((X_30748 / num(dx_30725)) - num(i0_30722))), Value(0.0), Value((num(N8_30723) - 1.001))}; call(G.clamp4_256, undefined, t58291, uint32_t(3)); }); double j_30750 = double(i32(num(u_30749)) | i32(0.0));
return ({ const Value t58292[] = {element(Y_30727, j_30750), element(Y_30727, (j_30750 + 1.0)), Value((num(u_30749) - j_30750))}; call(G.mix3_257, undefined, t58292, uint32_t(3)); });
}
// area5 99617
Value f3672(Value l_31799, Value col_31800, Value c2_31766) { 
(void)({ const Value t60740 = c2_31766; invoke(t60740, NM(180), SITE(37794), nullptr, uint32_t(0)); });
(void)({ const Value t60741 = l_31799; ({ const Value t60742[] = {Value(function(w3673, "", 2, {c2_31766}, 2))}; invoke(t60741, NM(21), SITE(37795), t60742, uint32_t(1)); }); });
(void)({ const Value t60743 = c2_31766; invoke(t60743, NM(185), SITE(37796), nullptr, uint32_t(0)); });
(void)({ const Value t60744 = col_31800; set(c2_31766, NM(27), t60744, SITE(37797)); t60744; });
(void)({ const Value t60745 = c2_31766; invoke(t60745, NM(182), SITE(37798), nullptr, uint32_t(0)); });
return undefined;
}
// function 99739
Value w3690(const Call& c) { (void)c;     Value q2_31891 = c[0]; 
return Value((num(({ const Value t60915 = ({ const Value t60914 = get(q2_31891, NM(1607), SITE(37935)); truthy(t60914) ? t60914 : get(q2_31891, NM(1672), SITE(37936)); }); truthy(t60915) ? t60915 : Value(0.0); })) * 0.7));
}
// stationfront 100299
Value f3728(Value K_32171, Value i_32172, Value T5_32173) { Globals& G = *now_; 
Value P15_32174 = ({ const Value t61780[] = {K_32171, T5_32173}; call(G.at7_3349, undefined, t61780, uint32_t(2)); }); Value f3_32175 = ({ const Value t61781[] = {K_32171}; call(G.near6_2510, undefined, t61781, uint32_t(1)); }); const Value t61782 = K_32171; needObject(t61782); Value L3_32176 = get(t61782, NM(192), SITE(38298)); Value s2_32177 = get(i_32172, NM(137), SITE(38299)); Value wall5_32178 = ({ const Value t61783[] = {listed({Value(164.0), Value(84.0), Value(66.0)})}; call(f3_32175, undefined, t61783, uint32_t(1)); }); Value band7_32179 = ({ const Value t61784[] = {listed({Value(226.0), Value(220.0), Value(206.0)})}; call(f3_32175, undefined, t61784, uint32_t(1)); }); Value slate_32180 = ({ const Value t61785[] = {listed({Value(84.0), Value(92.0), Value(100.0)})}; call(f3_32175, undefined, t61785, uint32_t(1)); });
(void)({ const Value t61786 = P15_32174; ({ const Value t61787[] = {Value((-26.0)), Value(0.0), Value(52.0), Value(12.0), wall5_32178}; invoke(t61786, NM(113), SITE(38300), t61787, uint32_t(5)); }); });
for (Walk t61788(listed({Value(0.6), Value(4.0), Value(7.6), Value(11.4)})); t61788.next();) { Value y_32182 = t61788.now();
(void)({ const Value t61789 = P15_32174; ({ const Value t61790[] = {Value((-26.0)), y_32182, Value(52.0), Value(0.4), band7_32179, Value(false)}; invoke(t61789, NM(113), SITE(38301), t61790, uint32_t(6)); }); });
}
(void)({ const Value t61791[] = {K_32171, P15_32174, Value((-25.0)), Value(4.6), Value(50.0), Value(7.0), Value(18.0), Value(2.0), s2_32177, made(SHAPE(561), {Value(0.4), Value(0.7)})}; call(G.panes4_3249, undefined, t61791, uint32_t(10)); });
(void)({ const Value t61792 = P15_32174; ({ const Value t61793[] = {listed({listed({Value((-26.4)), Value(12.0)}), listed({Value((-24.6)), Value(15.0)}), listed({Value(24.6), Value(15.0)}), listed({Value(26.4), Value(12.0)})}), slate_32180}; invoke(t61792, NM(275), SITE(38302), t61793, uint32_t(2)); }); });
for (Walk t61794(listed({Value((-19.0)), Value(19.0)})); t61794.next();) { Value x_32183 = t61794.now();
{
(void)({ const Value t61795 = P15_32174; ({ const Value t61796[] = {Value((num(x_32183) - 5.4)), Value(0.0), Value(10.8), Value(15.0), wall5_32178}; invoke(t61795, NM(113), SITE(38303), t61796, uint32_t(5)); }); });
for (Walk t61797(listed({Value(4.0), Value(7.6), Value(11.4), Value(14.6)})); t61797.next();) { Value y_32184 = t61797.now();
(void)({ const Value t61798 = P15_32174; ({ const Value t61799[] = {Value((num(x_32183) - 5.6)), y_32184, Value(11.2), Value(0.4), band7_32179, Value(false)}; invoke(t61798, NM(113), SITE(38304), t61799, uint32_t(6)); }); });
}
(void)({ const Value t61800[] = {K_32171, P15_32174, Value((num(x_32183) - 4.6)), Value(4.6), Value(9.2), Value(10.0), Value(3.0), Value(3.0), add(s2_32177, x_32183), made(SHAPE(561), {Value(0.5), Value(0.66)})}; call(G.panes4_3249, undefined, t61800, uint32_t(10)); });
(void)({ const Value t61801 = P15_32174; ({ const Value t61802[] = {listed({listed({Value((num(x_32183) - 5.8)), Value(15.0)}), listed({Value((num(x_32183) - 5.4)), Value(19.0), Value((num(x_32183) - 1.6)), Value(20.6)}), listed({add(x_32183, Value(1.6)), Value(20.6)}), listed({add(x_32183, Value(5.4)), Value(19.0), add(x_32183, Value(5.8)), Value(15.0)})}), slate_32180}; invoke(t61801, NM(513), SITE(38305), t61802, uint32_t(2)); }); });
(void)({ const Value t61803 = P15_32174; ({ const Value t61804[] = {Value((num(x_32183) - 1.2)), Value(20.6), Value(2.4), Value(1.5), band7_32179}; invoke(t61803, NM(113), SITE(38306), t61804, uint32_t(5)); }); });
(void)({ const Value t61805 = P15_32174; ({ const Value t61806[] = {listed({listed({Value((num(x_32183) - 1.6)), Value(22.0)}), listed({x_32183, Value(24.4)}), listed({add(x_32183, Value(1.6)), Value(22.0)})}), slate_32180}; invoke(t61805, NM(275), SITE(38307), t61806, uint32_t(2)); }); });
}
}
(void)({ const Value t61807 = P15_32174; ({ const Value t61808[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(13.0), wall5_32178}; invoke(t61807, NM(113), SITE(38308), t61808, uint32_t(5)); }); });
(void)({ const Value t61809 = P15_32174; ({ const Value t61810[] = {listed({listed({Value((-6.6)), Value(13.0)}), listed({Value(0.0), Value(16.4)}), listed({Value(6.6), Value(13.0)})}), slate_32180}; invoke(t61809, NM(275), SITE(38309), t61810, uint32_t(2)); }); });
(void)({ const Value t61811 = P15_32174; ({ const Value t61812[] = {Value(0.0), Value(11.0), Value(1.2), ({ const Value t61813 = K_32171; ({ const Value t61814[] = {({ const Value t61815 = K_32171; ({ const Value t61816[] = {({ const Value t61817 = L3_32176; ({ const Value t61818[] = {listed({Value(240.0), Value(238.0), Value(226.0)})}; invoke(t61817, NM(297), SITE(38310), t61818, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(220.0)}), ({ const Value t61819[] = {K_32171}; call(G.eve3_3242, undefined, t61819, uint32_t(1)); })}; invoke(t61815, NM(264), SITE(38311), t61816, uint32_t(3)); }); })}; invoke(t61813, NM(263), SITE(38312), t61814, uint32_t(1)); }); })}; invoke(t61811, NM(262), SITE(38313), t61812, uint32_t(4)); }); });
Value h4_32181 = ({ const Value t61820[] = {K_32171}; call(G.hourOf_3231, undefined, t61820, uint32_t(1)); });
(void)({ const Value t61821 = P15_32174; ({ const Value t61822[] = {listed({listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t61823 = (num(h4_32181) / 12.0); (t61823 * G.TAU53_3221); })) * 0.6)), Value((11.0 + (std::cos(({ double t61824 = (num(h4_32181) / 12.0); (t61824 * G.TAU53_3221); })) * 0.6)))})}), listed({listed({Value(0.0), Value(11.0)}), listed({Value((std::sin(({ double t61825 = Jmod(num(h4_32181), 1.0); (t61825 * G.TAU53_3221); })) * 0.95)), Value((11.0 + (std::cos(({ double t61826 = Jmod(num(h4_32181), 1.0); (t61826 * G.TAU53_3221); })) * 0.95)))})})}), ({ const Value t61827[] = {listed({Value(30.0), Value(32.0), Value(36.0)})}; call(f3_32175, undefined, t61827, uint32_t(1)); }), Value(1.4)}; invoke(t61821, NM(276), SITE(38314), t61822, uint32_t(3)); }); });
(void)({ const Value t61828 = P15_32174; ({ const Value t61829[] = {Value((-8.0)), Value(3.4), Value(16.0), Value(0.5), ({ const Value t61830[] = {listed({Value(90.0), Value(100.0), Value(106.0)})}; call(f3_32175, undefined, t61830, uint32_t(1)); })}; invoke(t61828, NM(113), SITE(38315), t61829, uint32_t(5)); }); });
(void)({ const Value t61831 = P15_32174; ({ const Value t61832[] = {Value((-5.0)), Value(0.1), Value(10.0), Value(3.2), ({ const Value t61833 = K_32171; ({ const Value t61834[] = {({ const Value t61835 = K_32171; ({ const Value t61836[] = {({ const Value t61837 = L3_32176; ({ const Value t61838[] = {listed({Value(110.0), Value(100.0), Value(90.0)})}; invoke(t61837, NM(297), SITE(38316), t61838, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.3 + (0.6 * num(({ const Value t61839[] = {K_32171}; call(G.eve3_3242, undefined, t61839, uint32_t(1)); })))))}; invoke(t61835, NM(264), SITE(38317), t61836, uint32_t(3)); }); })}; invoke(t61833, NM(263), SITE(38318), t61834, uint32_t(1)); }); })}; invoke(t61831, NM(113), SITE(38319), t61832, uint32_t(5)); }); });
(void)({ const Value t61840[] = {K_32171, P15_32174, Value((-3.4)), Value(4.1), Value(6.8), Value(1.2), ({ Value t61842 = listed({TX(2378), TX(2379), TX(2380)}); element(t61842, ({ const Value t61841[] = {s2_32177, Value(3.0)}; call(G.mod2_3296, undefined, t61841, uint32_t(2)); })); }), listed({Value(40.0), Value(60.0), Value(110.0)}), made(SHAPE(555), {Value(0.9)})}; call(G.plate4_3248, undefined, t61840, uint32_t(9)); });
if (less(({ const Value t61843[] = {K_32171}; call(G.eve3_3242, undefined, t61843, uint32_t(1)); }), Value(0.03), 1)) {
for (Walk t61844(listed({Value((-22.0)), Value((-12.0)), Value(12.0), Value(22.0)})); t61844.next();) { Value x_32185 = t61844.now();
(void)({ const Value t61845[] = {K_32171, P15_32174, Value((num(x_32185) - 3.0)), Value(0.0), Value(6.0), Value(12.0), listed({Value(255.0), Value(196.0), Value(120.0)}), Value(0.32)}; call(G.halo4_3247, undefined, t61845, uint32_t(8)); });
}
}
{ double e_32186 = 0.0;
for (; (e_32186 < 3.0); (e_32186 = (e_32186 + 1.0))) {
(void)({ const Value t61847[] = {K_32171, Value(({ double t61848 = (num(get(i_32172, NM(78), SITE(38320))) - 14.0); (t61848 - (e_32186 * 5.4)); })), Value((num(get(i_32172, NM(139), SITE(38321))) - 3.4)), TX(2381), Value(1.0), add(s2_32177, Value(e_32186))}; call(G.park3_3352, undefined, t61847, uint32_t(6)); });
} }
if ((less(h4_32181, Value(5.0), 1) || less(h4_32181, Value(1.0), 0))) {
{ double e_32187 = 0.0;
for (; (e_32187 < 5.0); (e_32187 = (e_32187 + 1.0))) {
(void)({ const Value t61850[] = {K_32171, add(get(i_32172, NM(78), SITE(38322)), Value(6.0)), Value((num(get(i_32172, NM(139), SITE(38323))) - 0.8)), Value(({ double t61851 = (num(s2_32177) * 7.0); (t61851 + e_32187); })), Value(40.0), Value((1.1 + (0.08 * e_32187))), made(SHAPE(140), {(truthy(double(i32(e_32187) & i32(1.0))) ? TX(81) : ({ 0.0; undefined; }))})}; call(G.goes_3353, undefined, t61850, uint32_t(7)); });
} }
}
return undefined;
}
Value w3728(const Call& c) { (void)c;  return Value(f3728(c[0], c[1], c[2])); }
// function 105093
Value w3850(const Call& c) { Globals& G = *now_; (void)c;   const double key7_33228 = num(c.fn->held_()[0]); Box* m3_33252 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_33229 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_33254 = c[0]; 
return ({ const Value t64108[] = {Value(key7_33228), ({ Value t64109 = add(Value(1850.0), e_33254); add(t64109, Value((50.0 * num(m3_33252->v)))); }), i_33229->v}; call(G.hash_260, undefined, t64108, uint32_t(3)); });
}
// r 105128
Value f3852(Value e_33337, Value sd_33263, Box* i_33281, Box* j_33277, Value side7_33279) { Globals& G = *now_; 
return ({ const Value t64287[] = {sd_33263, add(Value(1650.0), e_33337), ({ double t64288 = (num(i_33281->v) * 128.0); add(Value(t64288), j_33277->v); }), side7_33279}; call(G.hash_260, undefined, t64287, uint32_t(4)); });
}
Value w3852(const Call& c) { (void)c; const Value sd_33263 = c.fn->held_()[0]; Box* i_33281 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_33277 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33279 = c.fn->held_()[3]; return Value(f3852(c[0], sd_33263, i_33281, j_33277, side7_33279)); }
// function 105607
Value w3927(const Call& c) { (void)c;   const Value A3_33912 = c.fn->held_()[0]; const Value N8_33824 = c.fn->held_()[1];  Value l_33913 = c[0]; Value i_33914 = c[1]; 
return ({ const Value t65282 = l_33913; ({ const Value t65283[] = {Value(function(w3928, "", 2, {l_33913, A3_33912, i_33914, N8_33824}, 2))}; invoke(t65282, NM(16), SITE(40249), t65283, uint32_t(1)); }); });
}
// tone3 105723
Value f3959(Value e_34023, Value k_34024, Value sc_33970) { Globals& G = *now_; 
return ({ const Value t65475[] = {({ const Value t65476 = sc_33970; ({ const Value t65477[] = {get(k_34024, NM(160), SITE(40471))}; invoke(t65476, NM(310), SITE(40472), t65477, uint32_t(1)); }); }), get(get(e_34023, NM(1130), SITE(40473)), NM(659), SITE(40474))}; call(G.dim3_3536, undefined, t65475, uint32_t(2)); });
}
// pt 107147
Value f4070(Value q2_34742, Value y_34743, double k_34744, Value side7_34732, Value out10_34622) { if (missing(k_34744)) k_34744 = 0.0; 
return listed({({ Value t66623 = get(get(q2_34742, NM(254), SITE(41194)), NM(7), SITE(41195)); add(t66623, Value(({ Value t66622 = get(get(q2_34742, NM(254), SITE(41196)), NM(160), SITE(41197)); (num(t66622) * num(({ Value t66621 = get(q2_34742, NM(143), SITE(41198)); add(t66621, Value((num(side7_34732) * k_34744))); }))); }))); }), add(Value(({ Value t66624 = get(get(q2_34742, NM(254), SITE(41199)), NM(221), SITE(41200)); (num(t66624) - num(get(out10_34622, NM(8), SITE(41201)))); })), y_34743), ({ Value t66627 = get(get(q2_34742, NM(254), SITE(41202)), NM(139), SITE(41203)); add(t66627, Value(({ Value t66626 = get(get(q2_34742, NM(254), SITE(41204)), NM(146), SITE(41205)); (num(t66626) * num(({ Value t66625 = get(q2_34742, NM(143), SITE(41206)); add(t66625, Value((num(side7_34732) * k_34744))); }))); }))); })});
}
// function 107373
Value w4101(const Call& c) { Globals& G = *now_; (void)c;   const Value e_35005 = c.fn->held_()[0]; const Value s2_35004 = c.fn->held_()[1];  Value h4_35006 = c[0]; 
return Value((equal(get(h4_35006, NM(115), SITE(41474)), e_35005) && ({ double t67159 = std::fabs((num(get(h4_35006, NM(114), SITE(41475))) - num(s2_35004))); less(Value(t67159), add(get(({ const Value t67158[] = {h4_35006}; call(G.niche_364, undefined, t67158, uint32_t(1)); }), NM(371), SITE(41476)), Value(0.2)), 0); })));
}
// x 109860
double f4162(double k_35501) { 
return ((0.13 * std::sin((k_35501 * 1.7))) - 0.05);
}
// line9 110089
Value f4198(Value p_35699, Value wide4_35700, Value f3_35701, Value shut3_35702, double step4_35608, double S03_35603, Value S110_35604, Value V5_35607, Value P15_35601, Value at15_35602) { Globals& G = *now_; 
Value l_35703 = Value(array());
for (Walk t68054(({ const Value t68056 = p_35699; invoke(t68056, NM(52), SITE(41828), nullptr, uint32_t(0)); })); t68054.next();) { const Value t68055 = listOf(t68054.now()); Value i_35708 = element(t68055, 0.0); Value q2_35709 = element(t68055, 1.0);
{
if (truthy(i_35708)) {
{
Value r_35710 = element(p_35699, (num(i_35708) - 1.0)); double d_35711 = ({ Value t68057 = element(q2_35709, 0.0); (num(t68057) - num(element(r_35710, 0.0))); }); Value n3_35712 = ({ const Value t68058[] = {Value(1.0), ({ const Value t68059[] = {Value((std::fabs(d_35711) / step4_35608))}; call(G.ceil_3699, undefined, t68059, uint32_t(1)); }), Value(((std::fabs(({ Value t68060 = element(q2_35709, 1.0); (num(t68060) - num(element(r_35710, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_3697, undefined, t68058, uint32_t(3)); });
{ double k_35713 = 1.0;
for (; less(Value(k_35713), n3_35712, 0); (k_35713 = (k_35713 + 1.0))) {
(void)({ const Value t68062 = l_35703; ({ const Value t68063[] = {listed({({ Value t68064 = element(r_35710, 0.0); add(t68064, Value(((d_35711 * k_35713) / num(n3_35712)))); }), ({ Value t68067 = element(r_35710, 1.0); add(t68067, Value((({ double t68066 = ({ Value t68065 = element(q2_35709, 1.0); (num(t68065) - num(element(r_35710, 1.0))); }); (t68066 * k_35713); }) / num(n3_35712)))); })})}; invoke(t68062, NM(2), SITE(41829), t68063, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t68068 = l_35703; ({ const Value t68069[] = {q2_35709}; invoke(t68068, NM(2), SITE(41830), t68069, uint32_t(1)); }); });
}
}
if (truthy(shut3_35702)) {
(void)({ const Value t68070 = l_35703; ({ const Value t68071[] = {element(l_35703, 0.0)}; invoke(t68070, NM(2), SITE(41831), t68071, uint32_t(1)); }); });
}
Value c2_35704 = f4185(f3_35701, undefined); Value N8_35705 = lengthOf(l_35703, SITE(41832)); Value X_35706 = ({ const Value t68072 = l_35703; ({ const Value t68073[] = {Value(function(w4199, "", 1, {Value(S03_35603), S110_35604, P15_35601, Value(step4_35608), at15_35602}, 2))}; invoke(t68072, NM(16), SITE(41833), t68073, uint32_t(1)); }); });
{ Box* i_35722 = box(Value(1.0));
for (bool t68074 = false;; t68074 = true) { if (t68074) { i_35722 = box(i_35722->v); (i_35722->v = Value((num(i_35722->v) + 1.0)));
 } if (!less(i_35722->v, N8_35705, 0)) break;
{
Value a2_35723 = element(X_35706, (num(i_35722->v) - 1.0)); Value b_35724 = element(X_35706, i_35722->v); Value n3_35725 = ({ double t68075 = (num(i_35722->v) - 1.0); f4200(t68075, num(i_35722->v), X_35706); });
if (!truthy(n3_35725)) {
continue;
}
Value p2_35727 = f4201((num(i_35722->v) - 1.0), N8_35705, i_35722, n3_35725, X_35706); Value q2_35728 = f4201(num(i_35722->v), N8_35705, i_35722, n3_35725, X_35706); double h4_35729 = (num(wide4_35700) / 2.0);
for (Walk t68076(listed({listed({a2_35723, p2_35727, Value((-1.0))}), listed({a2_35723, p2_35727, Value(1.0)}), listed({b_35724, q2_35728, Value(1.0)}), listed({a2_35723, p2_35727, Value((-1.0))}), listed({b_35724, q2_35728, Value(1.0)}), listed({b_35724, q2_35728, Value((-1.0))})})); t68076.next();) { const Value t68077 = listOf(t68076.now()); Value v_35735 = element(t68077, 0.0); Value m3_35736 = element(t68077, 1.0); Value e_35737 = element(t68077, 2.0);
(void)({ double t68078 = (num(element(m3_35736, 0.0)) * num(e_35737)); double t68079 = (num(element(m3_35736, 1.0)) * num(e_35737)); f4184(v_35735, t68078, t68079, (h4_35729 * (less(e_35737, Value(0.0), 0) ? (-1.0) : 1.0)), c2_35704, V5_35607); });
}
}
} }
return undefined;
}
// below3 110214
Value f4209(Value sc_35778, Value X_35779, Value o_35780, Value h4_35781) { Globals& G = *now_; 
if (truthy(({ const bool t68112 = (less(o_35780, Value(110.0), 0) || !equal(get(get(get(sc_35778, NM(4), SITE(41845)), NM(79), SITE(41846)), NM(50), SITE(41847)), TX(35))); t68112 ? Value(t68112) : get(get(sc_35778, NM(4), SITE(41848)), NM(123), SITE(41849)); }))) {
return h4_35781;
}
double k_35782 = ({ Value t68115 = ({ const Value t68113[] = {get(sc_35778, NM(4), SITE(41850)), X_35779}; call(G.rimAt_3724, undefined, t68113, uint32_t(2)); }); (num(t68115) * num(({ const Value t68114[] = {o_35780, Value(110.0), Value(190.0)}; call(G.ease_259, undefined, t68114, uint32_t(3)); }))); });
return ((k_35782 > 0.0) ? ({ const Value t68116[] = {h4_35781, Value(Jmin(num(h4_35781), (num(({ const Value t68117 = get(sc_35778, NM(4), SITE(41851)); ({ const Value t68118[] = {X_35779}; invoke(t68117, NM(42), SITE(41852), t68118, uint32_t(1)); }); })) - 420.0))), Value(k_35782)}; call(G.mix3_257, undefined, t68116, uint32_t(3)); }) : h4_35781);
}
// lit7 112888
Value f4341(Value q2_36699, Value card4_36503, Value tone3_36505) { Globals& G = *now_; 
return ({ const Value t69958[] = {q2_36699, card4_36503, tone3_36505}; call(G.lamplit_3812, undefined, t69958, uint32_t(3)); });
}
// function 112951
Value w4350(const Call& c) { (void)c;     Value a2_36765 = c[0]; Value b_36766 = c[1]; 
return Value(({ Value t70003 = element(a2_36765, 0.0); (num(t70003) - num(element(b_36766, 0.0))); }));
}
// dim15 114687
Value f4536(Value c2_37846, double f3_37847) { 
return listed({Value((num(element(c2_37846, 0.0)) * f3_37847)), Value((num(element(c2_37846, 1.0)) * f3_37847)), Value((num(element(c2_37846, 2.0)) * f3_37847))});
}
// wall3 115004
Value f4552(Value A3_38014) { 
Value H6_38015 = get(A3_38014, NM(1814), SITE(44924)); Value p_38016 = get(A3_38014, NM(1816), SITE(44925)); Value e_38017 = get(A3_38014, NM(954), SITE(44926));
if ((!truthy(({ Value t72176; t72176 = ({ const Value t72177 = H6_38015; if (t72177.none()) goto L72175; get(t72177, NM(146), SITE(44927)); }); L72175: t72176; })) || !truthy(p_38016))) {
return undefined;
}
(void)({ const Value t72178 = get(A3_38014, NM(339), SITE(44928)); ({ const Value t72179[] = {TX(642), listed({Value(({ Value t72180 = get(p_38016, NM(7), SITE(44929)); (num(t72180) - num(element(e_38017, 0.0))); })), Value(({ Value t72181 = get(p_38016, NM(8), SITE(44930)); (num(t72181) - num(element(e_38017, 1.0))); })), Value(({ Value t72182 = get(p_38016, NM(139), SITE(44931)); (num(t72182) - num(element(e_38017, 2.0))); }))})}; invoke(t72178, NM(200), SITE(44932), t72179, uint32_t(2)); }); });
(void)({ const Value t72183 = get(A3_38014, NM(339), SITE(44933)); ({ const Value t72184[] = {TX(1847), get(H6_38015, NM(202), SITE(44934)), Value((num(get(H6_38015, NM(146), SITE(44935))) * 7.0))}; invoke(t72183, NM(942), SITE(44936), t72184, uint32_t(3)); }); });
return undefined;
}
Value w4552(const Call& c) { (void)c;  return Value(f4552(c[0])); }
// chute 115185
Value f4573(Value A3_38152, Value st4_38153, Value lit7_38154) { if (missing(lit7_38154)) lit7_38154 = listed({Value(1.0), Value(1.0), Value(1.0)}); 
Value q2_38155 = ({ Value t72489; t72489 = ({ const Value t72490 = get(st4_38153, NM(123), SITE(45175)); if (t72490.none()) goto L72488; get(t72490, NM(1837), SITE(45176)); }); L72488: t72489; }); Value me_38156 = get(get(A3_38152, NM(1121), SITE(45177)), NM(994), SITE(45178));
if (((!truthy(q2_38155) || !less(get(q2_38155, NM(554), SITE(45179)), Value(0.05), 1)) || !truthy(me_38156))) {
return undefined;
}
Value gl_38157 = get(A3_38152, NM(339), SITE(45180)); Value T5_38158 = ({ const Value t72492 = A3_38152; Value t72491 = get(t72492, NM(1689), SITE(45181)); if (!truthy(t72491)) { t72491 = ({ const Value t72493 = Value(function(w4574, "", 0, {gl_38157}, 2)); call(t72493, undefined, nullptr, uint32_t(0)); }); set(t72492, NM(1689), t72491, SITE(45182)); } t72491; }); Value f3_38159 = get(q2_38155, NM(554), SITE(45183)); double r_38160 = Jmax(0.2, (num(get(q2_38155, NM(158), SITE(45184))) * num(f3_38159))); double s2_38161 = ({ double t72496 = ({ Value t72495 = ({ Value t72494 = get(get(get(A3_38152, NM(4), SITE(45185)), NM(123), SITE(45186)), NM(78), SITE(45187)); add(t72494, get(get(st4_38153, NM(123), SITE(45188)), NM(1819), SITE(45189))); }); (num(t72495) - num(get(st4_38153, NM(59), SITE(45190)))); }); (t72496 - num(get(q2_38155, NM(248), SITE(45191)))); }); Value c2_38162 = ({ const Value t72497 = get(A3_38152, NM(1471), SITE(45192)); ({ const Value t72498[] = {Value(s2_38161), ({ Value t72499 = get(get(A3_38152, NM(1121), SITE(45193)), NM(115), SITE(45194)); add(t72499, Value((std::sin(num(get(q2_38155, NM(126), SITE(45195)))) * 2.0))); }), Value(Jmax((r_38160 * 0.97), num(({ Value t72500 = add(get(q2_38155, NM(203), SITE(45196)), Value(0.25)); add(t72500, Value((0.35 * num(f3_38159)))); }))))}; invoke(t72497, NM(975), SITE(45197), t72498, uint32_t(3)); }); }); Value e_38163 = get(A3_38152, NM(954), SITE(45198)); Value X_38164 = get(A3_38152, NM(1508), SITE(45199)); Value b_38165 = Value(array());
Value k_38168 = listed({({ const Value t72501 = get(A3_38152, NM(1471), SITE(45200)); ({ const Value t72502[] = {add(Value(s2_38161), get(q2_38155, NM(248), SITE(45201))), get(get(A3_38152, NM(1121), SITE(45202)), NM(115), SITE(45203)), get(q2_38155, NM(203), SITE(45204))}; invoke(t72501, NM(975), SITE(45205), t72502, uint32_t(3)); }); })});
{ double i_38184 = 0.0;
for (; (i_38184 < 6.0); (i_38184 = (i_38184 + 1.0))) {
{
double t_38185 = (((i_38184 / 6.0) * M_PI) * 2.0);
(void)f4577(f4576(Value((std::cos(t_38185) * 0.92)), Value((std::sin(t_38185) * 0.92)), c2_38162, X_38164, r_38160), X_38164, k_38168, b_38165, e_38163);
}
} }
for (Walk t72504(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72504.next();) { const Value t72505 = listOf(t72504.now()); Value x_38186 = element(t72505, 0.0); Value y_38187 = element(t72505, 1.0);
(void)({ Value t72506 = f4576(x_38186, y_38187, c2_38162, X_38164, r_38160); double t72507 = (0.5 + (num(x_38186) * 0.463)); f4575(t72506, t72507, (0.5 - (num(y_38187) * 0.463)), b_38165, e_38163); });
}
(void)({ const Value t72508 = gl_38157; ({ const Value t72509[] = {TX(2495), made(SHAPE(659), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t72510 = lit7_38154; ({ const Value t72511[] = {Value(function(w4579, "", 1, {}, 2))}; invoke(t72510, NM(16), SITE(45206), t72511, uint32_t(1)); }); })})}; invoke(t72508, NM(760), SITE(45207), t72509, uint32_t(2)); }); });
(void)({ const Value t72512 = gl_38157; ({ const Value t72513[] = {T5_38158}; invoke(t72512, NM(1063), SITE(45208), t72513, uint32_t(1)); }); });
(void)({ const Value t72514 = get(gl_38157, NM(266), SITE(45209)); ({ const Value t72515[] = {element(get(get(get(get(gl_38157, NM(254), SITE(45210)), NM(1730), SITE(45211)), NM(569), SITE(45212)), NM(54), SITE(45213)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t72514, NM(1739), SITE(45214), t72515, uint32_t(4)); }); });
(void)({ const Value t72516 = gl_38157; ({ const Value t72517[] = {TX(2495), ({ const Value t72518[] = {b_38165}; construct(global(NM(540), SITE(45215)), t72518, uint32_t(1)); }), lengthOf(b_38165, SITE(45216))}; invoke(t72516, NM(942), SITE(45217), t72517, uint32_t(3)); }); });
return undefined;
}
Value w4573(const Call& c) { (void)c;  return Value(f4573(c[0], c[1], c[2])); }
// q2 115573
Value f4650(Value p_38610, Value z_38611, Value at15_38540, Value sc_38537) { 
return ({ const Value t73113[] = {p_38610, Value((30.0 - num(z_38611))), f4648(p_38610, sc_38537)}; call(at15_38540, undefined, t73113, uint32_t(3)); });
}
// function 118997
Value w4750(const Call& c) { (void)c;   const Value pipes_39097 = c.fn->held_()[0]; const Value t_39163 = c.fn->held_()[1];  Value x2_39164 = c[0]; Value y2_39165 = c[1]; Value r4_39166 = c[2]; Value t74567 = c[3]; if (t74567.undef()) t74567 = r4_39166; Value ry_39167 = t74567; Value t74568 = c[4]; if (t74568.undef()) t74568 = Value(true); Value both_39168 = t74568; 
(void)({ const Value t74569 = pipes_39097; ({ const Value t74570[] = {listed({x2_39164, y2_39165, r4_39166, ry_39167, both_39168})}; invoke(t74569, NM(2), SITE(46419), t74570, uint32_t(1)); }); });
(void)({ const Value t74571[] = {x2_39164, y2_39165, r4_39166, ry_39167, both_39168}; call(t_39163, undefined, t74571, uint32_t(5)); });
return undefined;
}
// uS 119163
Value f4768(Value x_39285, Value y_39286, double kS_39083, double S37_39075, double sideY_39084, double TT_39077) { 
return listed({Value((((3.0 * kS_39083) + (num(x_39285) * kS_39083)) / S37_39075)), Value((((sideY_39084 - 3.0) - (num(y_39286) * kS_39083)) / TT_39077))});
}
// f3 119250
Value w4794(const Call& c) { (void)c;   const double kS_39083 = num(c.fn->held_()[0]); const double S37_39075 = num(c.fn->held_()[1]); const double sideY_39084 = num(c.fn->held_()[2]); const double TT_39077 = num(c.fn->held_()[3]);  Value p_39431 = c[0]; 
return ({ Value t74814 = element(p_39431, 2.0); f4768(t74814, element(p_39431, 1.0), kS_39083, S37_39075, sideY_39084, TT_39077); });
}
// function 119434
Value w4839(const Call& c) { (void)c;   const Value a2_39616 = c.fn->held_()[0];  Value q2_39624 = c[0]; 
return Value(std::fabs(({ Value t74999 = element(q2_39624, 1.0); (num(t74999) - num(get(a2_39616, NM(158), SITE(46610)))); })));
}
// function 119719
Value w4892(const Call& c) { (void)c;     Value q2_40027 = c[0]; 
return Value((equal(get(q2_40027, NM(57), SITE(46671)), TX(47)) || equal(get(q2_40027, NM(57), SITE(46672)), TX(192))));
}
// function 158744
Value w5277(const Call& c) { (void)c;   Box* GEAR2_41781 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_42175 = c[0]; 
return ({ const Value t79940 = get(element(GEAR2_41781->v, k_42175), NM(65), SITE(49962)); invoke(t79940, NM(2058), SITE(49963), nullptr, uint32_t(0)); });
}
// function 159770
Value w5314(const Call& c) { Globals& G = *now_; (void)c;   const Value p_42304 = c.fn->held_()[0]; const Value x_42303 = c.fn->held_()[1];  Value k2_42306 = c[0]; 
Value c2_42307 = element(G.SCENES_5039, k2_42306);
return ({ const bool t80202 = ((truthy(p_42304) ? ({ Value t80194 = element(p_42304, k2_42306); less(t80194, get(x_42303, NM(146), SITE(50240)), 2); }) : (({ Value t80195 = get(c2_42307, NM(146), SITE(50241)); less(t80195, get(x_42303, NM(146), SITE(50242)), 2); }) && ({ Value t80197 = get(x_42303, NM(146), SITE(50243)); less(t80197, ({ const Value t80196 = get(c2_42307, NM(1013), SITE(50244)); truthy(t80196) ? t80196 : get(c2_42307, NM(146), SITE(50245)); }), 2); }))) && ({ Value t80198 = element(get(x_42303, NM(248), SITE(50246)), k2_42306); equal(t80198, ({ 0.0; undefined; })); })); !t80202 ? Value(t80202) : ({ const bool t80201 = !truthy(get(c2_42307, NM(322), SITE(50247))); t80201 ? Value(t80201) : ({ const Value t80199 = c2_42307; ({ const Value t80200[] = {x_42303}; invoke(t80199, NM(322), SITE(50248), t80200, uint32_t(1)); }); }); }); });
}
// useCars 160058
Value f5327(Value list5_42340, Value mixed_42341) { Globals& G = *now_; if (missing(mixed_42341)) mixed_42341 = Value(array()); 
(void)(G.T4_5075 = ({ const Value t80262 = global(NM(51), SITE(50292)); ({ const Value t80263[] = {({ const Value t80267 = ({ const Value t80265 = ({ Arr* t80264 = array(2); spread(t80264, list5_42340); spread(t80264, mixed_42341); Value{t80264}; }); ({ const Value t80266[] = {G.withShort_7329}; invoke(t80265, NM(16), SITE(50293), t80266, uint32_t(1)); }); }); ({ const Value t80268[] = {Value(function(w5328, "", 1, {}, 2))}; invoke(t80267, NM(16), SITE(50294), t80268, uint32_t(1)); }); })}; invoke(t80262, NM(642), SITE(50295), t80263, uint32_t(1)); }); }));
for (Keys t80269(G.LATER_5071); t80269.next();) { Value i_42346 = t80269.now();
if (truthy(element(G.T4_5075, i_42346))) {
{
(void)({ Value t80271 = G.CARS4_5070; ({ const Value t80270 = element(G.LATER_5071, i_42346); put(t80271, i_42346, t80270); t80270; }); });
Value g_42347 = ({ Value t80273; t80273 = ({ const Value t80275 = ({ Value t80274 = G.GROUPS2_5108; element(t80274, element(G.LATERGROUP_5073, i_42346)); }); if (t80275.none()) goto L80272; get(t80275, NM(1431), SITE(50296)); }); L80272: t80273; });
if (truthy(({ const Value t80278 = g_42347; !truthy(t80278) ? t80278 : Value(!truthy(({ const Value t80276 = g_42347; ({ const Value t80277[] = {Value(num(i_42346))}; invoke(t80276, NM(306), SITE(50297), t80277, uint32_t(1)); }); }))); }))) {
(void)({ const Value t80279 = g_42347; ({ const Value t80280[] = {Value(num(i_42346))}; invoke(t80279, NM(2), SITE(50298), t80280, uint32_t(1)); }); });
}
}
}
}
for (Keys t80281(G.LATERGUESTS_5072); t80281.next();) { Value i_42348 = t80281.now();
if (truthy(element(G.T4_5075, i_42348))) {
(void)({ Value t80283 = G.GUESTS_5074; ({ const Value t80282 = element(G.LATERGUESTS_5072, i_42348); put(t80283, i_42348, t80282); t80282; }); });
}
}
for (Walk t80284(mixed_42341); t80284.next();) { const Value t80285 = t80284.now(); needObject(t80285); Value i_42349 = get(t80285, NM(141), SITE(50299));
{
Value b_42350 = ({ Value t80287 = G.CARS4_5070; element(t80287, ({ const Value t80286[] = {i_42349}; call(G.bodyOf_119, undefined, t80286, uint32_t(1)); })); }); Value k_42351 = ({ const Value t80288[] = {i_42349}; call(G.kitOf_124, undefined, t80288, uint32_t(1)); }); Value q2_42352 = element(G.KITS_122, k_42351); bool d_42353 = !truthy(q2_42352);
if (!truthy(b_42350)) {
continue;
}
double more8_42354 = (truthy(({ Value t80291; t80291 = ({ const Value t80292 = q2_42352; if (t80292.none()) goto L80290; get(t80292, NM(2091), SITE(50301)); }); L80290: t80291; })) ? ((-num(get(b_42350, NM(2090), SITE(50300)))) * 0.4) : (truthy(q2_42352) ? Jround((num(({ const Value t80289[] = {k_42351}; call(G.partsOf2_5028, undefined, t80289, uint32_t(1)); })) * 0.3)) : 0.0)); Value x_42355 = ({ Value t80294; t80294 = ({ const Value t80295 = q2_42352; if (t80295.none()) goto L80293; get(t80295, NM(1417), SITE(50302)); }); L80293: t80294; }); bool keep4_42356 = equal(({ Value t80297; t80297 = ({ const Value t80298 = q2_42352; if (t80298.none()) goto L80296; get(t80298, NM(1416), SITE(50303)); }); L80296: t80297; }), i_42349);
(void)({ const Value t80299 = global(NM(51), SITE(50304)); ({ const Value t80300[] = {G.CARS4_5070, i_42349, made(SHAPE(788), {Value(false), Value(true), (d_42353 ? ({ const Value t80301[] = {get(b_42350, NM(2094), SITE(50305)), Value((num(get(b_42350, NM(2090), SITE(50306))) * 0.3)), get(b_42350, NM(1996), SITE(50307)), get(b_42350, NM(113), SITE(50308)), get(b_42350, NM(2095), SITE(50309)), get(b_42350, NM(1998), SITE(50310)), get(b_42350, NM(905), SITE(50311)), Value(9.0), get(b_42350, NM(422), SITE(50312)), get(b_42350, NM(57), SITE(50313)), get(b_42350, NM(125), SITE(50314)), get(b_42350, NM(156), SITE(50315)), Value(1.0), Value(0.0)}; call(G.row5_5069, undefined, t80301, uint32_t(14)); }) : ({ const Value t80302[] = {add(get(b_42350, NM(2094), SITE(50316)), Value(more8_42354)), add(get(b_42350, NM(2090), SITE(50317)), Value(more8_42354)), get(x_42355, NM(1996), SITE(50318)), (keep4_42356 ? (truthy(({ Value t80304; t80304 = get(({ const Value t80307 = ({ const Value t80305 = get(q2_42352, NM(789), SITE(50321)); ({ const Value t80306[] = {Value(function(w5332, "", 1, {}, 2))}; invoke(t80305, NM(381), SITE(50322), t80306, uint32_t(1)); }); }); if (t80307.none()) goto L80303; get(t80307, NM(673), SITE(50323)); }), NM(2049), SITE(50324)); L80303: t80304; })) ? Value(Jround((num(get(x_42355, NM(113), SITE(50319))) * 0.6))) : get(b_42350, NM(113), SITE(50320))) : get(x_42355, NM(113), SITE(50325))), get(x_42355, NM(2095), SITE(50326)), get(x_42355, NM(1998), SITE(50327)), get(b_42350, NM(905), SITE(50328)), Value(9.0), get(b_42350, NM(422), SITE(50329)), get(b_42350, NM(57), SITE(50330)), get(b_42350, NM(125), SITE(50331)), get(x_42355, NM(156), SITE(50332)), Value(1.0), Value(0.0)}; call(G.row5_5069, undefined, t80302, uint32_t(14)); }))})}; invoke(t80299, NM(1527), SITE(50333), t80300, uint32_t(3)); }); });
}
}
if (truthy(lengthOf(mixed_42341, SITE(50334)))) {
(void)({ Value t80313 = G.GROUPS2_5108; ({ const Value t80312 = made(SHAPE(789), {TX(3083), ({ const Value t80310 = ({ const Value t80308 = mixed_42341; ({ const Value t80309[] = {Value(function(w5333, "", 1, {}, 2))}; invoke(t80308, NM(53), SITE(50335), t80309, uint32_t(1)); }); }); ({ const Value t80311[] = {Value(function(w5334, "", 1, {}, 2))}; invoke(t80310, NM(16), SITE(50336), t80311, uint32_t(1)); }); }), Value(80.0), listed({Value(1800.0), Value(600.0), Value(250.0)}), Value(7.0)}); set(t80313, NM(2098), t80312, SITE(50337)); t80312; }); });
}
return undefined;
}
// function 162914
Value w5538(const Call& c) { Globals& G = *now_; (void)c;   const Value refs_43096 = c.fn->held_()[0]; const Value s2_43095 = c.fn->held_()[1];  Value q2_43117 = c[0]; 
Value m3_43118 = (truthy(get(q2_43117, NM(1054), SITE(53272))) ? listed({made(SHAPE(830), {TX(2)})}) : ({ const Value t83373 = refs_43096; ({ const Value t83374[] = {Value(function(w5539, "", 1, {s2_43095, q2_43117}, 2))}; invoke(t83373, NM(16), SITE(53271), t83374, uint32_t(1)); }); })); Value good_43119 = ({ const Value t83379 = ({ const Value t83375 = m3_43118; ({ const Value t83376[] = {Value(function(w5540, "", 1, {}, 2))}; invoke(t83375, NM(381), SITE(53273), t83376, uint32_t(1)); }); }); truthy(t83379) ? t83379 : ({ const Value t83377 = m3_43118; ({ const Value t83378[] = {Value(function(w5541, "", 1, {}, 2))}; invoke(t83377, NM(381), SITE(53274), t83378, uint32_t(1)); }); }); }); double fast_43120 = (truthy(({ const Value t83388 = get(q2_43117, NM(2171), SITE(53280)); !truthy(t83388) ? t83388 : ({ Value t83386; t83386 = ({ const Value t83387 = good_43119; if (t83387.none()) goto L83385; get(t83387, NM(1072), SITE(53281)); }); L83385: t83386; }); })) ? ({ double t83384 = f5343(get(good_43119, NM(1072), SITE(53275)), undefined, undefined); (t83384 / num(({ const Value t83380 = global(NM(14), SITE(53276)); ({ Arr* t83381 = array(1); spread(t83381, ({ const Value t83382 = get(q2_43117, NM(1431), SITE(53277)); ({ const Value t83383[] = {Value(function(w5542, "", 1, {}, 2))}; invoke(t83382, NM(16), SITE(53278), t83383, uint32_t(1)); }); })); const Value t83381r = invoke(t83380, NM(252), SITE(53279), t83381->a, uint32_t(t83381->n)); keep(t83381); t83381r; }); }))); }) : 1.0);
return made(SHAPE(869), {q2_43117, (truthy(good_43119) ? TX(2) : ({ const Value t83395 = element(({ const Value t83393 = ({ const Value t83391 = ({ const Value t83389 = m3_43118; ({ const Value t83390[] = {Value(function(w5543, "", 1, {}, 2))}; invoke(t83389, NM(16), SITE(53282), t83390, uint32_t(1)); }); }); ({ const Value t83392[] = {Value(function(w5544, "", 1, {}, 2))}; invoke(t83391, NM(53), SITE(53283), t83392, uint32_t(1)); }); }); ({ const Value t83394[] = {Value(function(w5545, "", 2, {}, 2))}; invoke(t83393, NM(68), SITE(53284), t83394, uint32_t(1)); }); }), 0.0); truthy(t83395) ? t83395 : TX(3726); })), (truthy(good_43119) ? ({ const Value t83396 = get(good_43119, NM(2174), SITE(53285)); !t83396.none() ? t83396 : Value(0.0); }) : ({ Value t83398 = get(q2_43117, NM(2096), SITE(53286)); add(t83398, ({ const Value t83397 = get(q2_43117, NM(2173), SITE(53287)); truthy(t83397) ? t83397 : Value(0.0); })); })), ({ const Value t83401 = ({ const Value t83400 = ({ const Value t83399 = get(q2_43117, NM(2171), SITE(53288)); !truthy(t83399) ? t83399 : Value((fast_43120 >= 1.04)); }); !truthy(t83400) ? t83400 : Value(!truthy(get(q2_43117, NM(2131), SITE(53289)))); }); !truthy(t83401) ? t83401 : Value(!truthy(get(q2_43117, NM(572), SITE(53290)))); }), Value(({ double t83413 = ({ double t83412 = ({ Value t83408 = ({ Value t83407 = ({ Value t83404 = ({ const Value t83402[] = {q2_43117}; call(G.RANK_5305, undefined, t83402, uint32_t(1)); }); add(t83404, Value((truthy(({ const Value t83403 = get(q2_43117, NM(2171), SITE(53291)); !truthy(t83403) ? t83403 : Value(less(get(get(s2_43095, NM(1993), SITE(53292)), NM(1103), SITE(53293)), Value(2.0), 1)); })) ? ((fast_43120 < 1.015) ? 5.0 : ((fast_43120 < 1.04) ? 1.0 : (-4.0))) : 0.0))); }); add(t83407, Value((truthy(({ const Value t83406 = get(q2_43117, NM(2136), SITE(53294)); !truthy(t83406) ? t83406 : get(({ Value t83405 = get(s2_43095, NM(2109), SITE(53295)); element(t83405, get(q2_43117, NM(2136), SITE(53296))); }), NM(2137), SITE(53297)); })) ? 0.5 : 0.0))); }); (num(t83408) - (equal(get(q2_43117, NM(214), SITE(53298)), TX(3349)) ? 1.0 : 0.0)); }); (t83412 + (truthy(({ const Value t83411 = get(q2_43117, NM(1486), SITE(53299)); !truthy(t83411) ? t83411 : ({ const Value t83409 = refs_43096; ({ const Value t83410[] = {Value(function(w5546, "", 1, {s2_43095, q2_43117}, 2))}; invoke(t83409, NM(56), SITE(53300), t83410, uint32_t(1)); }); }); })) ? 9.0 : 0.0)); }); (t83413 - (((equal(get(q2_43117, NM(57), SITE(53301)), TX(3327)) && !truthy(get(q2_43117, NM(1486), SITE(53302)))) && less(get(s2_43095, NM(65), SITE(53303)), Value(30.0), 0)) ? 4.0 : 0.0)); }))});
}
// function 164007
Value w5629(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43413 = c[0]; 
return ({ const Value t84085[] = {p2_43413, made(SHAPE(885), {get(s2_43345, NM(2253), SITE(53768))})}; call(G.drum_1803, undefined, t84085, uint32_t(2)); });
}
// function 164018
Value w5637(const Call& c) { (void)c;   const Value s2_43345 = c.fn->held_()[0];  Value p2_43421 = c[0]; 
return ({ const Value t84101 = p2_43421; ({ const Value t84102[] = {Value(0.04), Value(0.0), Value(function(w5638, "", 1, {s2_43345}, 2))}; invoke(t84101, NM(458), SITE(53775), t84102, uint32_t(3)); }); });
}
// dim15 165506
Value f5754(Value c2_43863, Value d_43857) { Globals& G = *now_; 
return ({ const Value t85085[] = {({ const Value t85086 = c2_43863; ({ const Value t85087[] = {Value(function(w5755, "", 1, {d_43857}, 2))}; invoke(t85086, NM(16), SITE(54359), t85087, uint32_t(1)); }); })}; call(G.css10_5445, undefined, t85085, uint32_t(1)); });
}
// function 166147
Value w5800(const Call& c) { (void)c;     Value q2_44058 = c[0]; 
return Value((num(q2_44058) * 0.8));
}
// function 167380
Value w5907(const Call& c) { (void)c;   const Value t_44317 = c.fn->held_()[0];  Value p2_44336 = c[0]; 
double a2_44337 = (0.16 * std::sin((num(t_44317) * 0.5)));
(void)({ const Value t86595 = p2_44336; ({ const Value t86596[] = {Value(a2_44337), Value(0.0), Value(function(w5908, "", 1, {t_44317}, 2)), Value(0.0), Value(((std::cos((num(t_44317) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t86595, NM(458), SITE(55169), t86596, uint32_t(6)); }); });
return undefined;
}
// diesel 167610
Value f5917(Value p_44370, Value s2_44371) { Globals& G = *now_; if (missing(s2_44371)) s2_44371 = Value(object()); 
(void)({ const Value t86674 = p_44370; ({ const Value t86675[] = {Value(0.0), Value(0.0), Value(function(w5918, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t86674, NM(458), SITE(55206), t86675, uint32_t(6)); }); });
double a2_44372 = (-0.66);
{ double n3_44375 = 0.0;
for (; (n3_44375 < 9.0); (n3_44375 = (n3_44375 + 1.0))) {
(void)({ const Value t86677 = p_44370; ({ const Value t86678[] = {Value(((a2_44372 + 0.06) + (n3_44375 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4420), Value(0.0)}; invoke(t86677, NM(158), SITE(55207), t86678, uint32_t(6)); }); });
} }
Value R5_44373 = ({ const Value t86679[] = {Value(9.0)}; call(G.rng6_5545, undefined, t86679, uint32_t(1)); });
if (!equal(get(s2_44371, NM(1115), SITE(55208)), Value(0.0))) {
{ double n3_44376 = 0.0;
for (; (n3_44376 < 4.0); (n3_44376 = (n3_44376 + 1.0))) {
{
double x_44377 = (((a2_44372 + 0.19) + (n3_44376 * 0.135)) + 0.02);
(void)({ const Value t86681 = p_44370; ({ const Value t86682[] = {Value((x_44377 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R5_44373, undefined, nullptr, uint32_t(0)))))), TX(4409), Value(0.0)}; invoke(t86681, NM(158), SITE(55209), t86682, uint32_t(6)); }); });
{ double e_44378 = 0.0;
for (; (e_44378 < 7.0); (e_44378 = (e_44378 + 1.0))) {
{
double q2_44379 = ((x_44377 - 0.012) + (e_44378 * 0.008)); double h4_44380 = (0.06 + (0.11 * num(call(R5_44373, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t86684 = p_44370; ({ const Value t86685[] = {glue({TX(260), Value(q2_44379), TX(4421), Value((q2_44379 + 0.01)), TX(231), Value((0.3 + (h4_44380 * 0.6))), TX(231), Value((q2_44379 + ((num(call(R5_44373, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(231), Value((0.3 + h4_44380))}), Value(0.0), (truthy(double(i32(e_44378) & i32(1.0))) ? TX(4422) : TX(4423)), Value(0.007)}; invoke(t86684, NM(248), SITE(55210), t86685, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t86686 = p_44370; ({ const Value t86687[] = {Value((a2_44372 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(1751), Value(0.0), Value(0.01)}; invoke(t86686, NM(158), SITE(55211), t86687, uint32_t(7)); }); });
(void)({ const Value t86688 = p_44370; ({ const Value t86689[] = {glue({TX(260), Value((a2_44372 + 1.05)), TX(4424), Value((a2_44372 + 1.17)), TX(4425)}), Value(0.0), TX(1751), Value(0.009)}; invoke(t86688, NM(248), SITE(55212), t86689, uint32_t(4)); }); });
(void)({ const Value t86690 = p_44370; ({ const Value t86691[] = {Value((a2_44372 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(1762), Value(0.0)}; invoke(t86690, NM(158), SITE(55213), t86691, uint32_t(6)); }); });
{ double n3_44381 = 0.0;
for (; (n3_44381 < 12.0); (n3_44381 = (n3_44381 + 1.0))) {
{
double x_44382 = ((a2_44372 + 0.1) + (num(call(R5_44373, undefined, nullptr, uint32_t(0))) * 1.1)); double y_44383 = (0.675 + (num(call(R5_44373, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t86693 = p_44370; ({ const Value t86694[] = {listed({listed({Value(x_44382), Value(y_44383)}), listed({Value(((x_44382 + 0.03) + (num(call(R5_44373, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_44383 + ((num(call(R5_44373, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(1750), Value(0.004)}; invoke(t86693, NM(204), SITE(55214), t86694, uint32_t(3)); }); });
}
} }
for (Walk t86695(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t86695.next();) { const Value t86696 = listOf(t86695.now()); Value n3_44384 = element(t86696, 0.0); Value x_44385 = element(t86696, 1.0);
(void)({ const Value t86697 = p_44370; ({ const Value t86698[] = {add(Value(a2_44372), x_44385), Value(0.71), Value(function(w5919, "", 1, {n3_44384}, 2))}; invoke(t86697, NM(458), SITE(55215), t86698, uint32_t(3)); }); });
}
return undefined;
}
// function 167630
Value w5919(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_44384 = c.fn->held_()[0];  Value p2_44386 = c[0]; 
if (equal(n3_44384, Value(0.0))) {
(void)({ const Value t86699 = p2_44386; ({ const Value t86700[] = {({ const Value t86701 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t86702[] = {Value(function(w5920, "", 1, {}, 2))}; invoke(t86701, NM(16), SITE(55216), t86702, uint32_t(1)); }); }), TX(1747), G.INK14_5542, Value(0.004)}; invoke(t86699, NM(254), SITE(55217), t86700, uint32_t(4)); }); });
}
if (equal(n3_44384, Value(1.0))) {
{
(void)({ const Value t86703 = p2_44386; ({ const Value t86704[] = {Value(0.0), Value(0.0), Value(0.022), TX(1722), G.INK14_5542, Value(0.004)}; invoke(t86703, NM(143), SITE(55218), t86704, uint32_t(6)); }); });
(void)({ const Value t86705 = p2_44386; ({ const Value t86706[] = {Value(0.0), Value(0.0), Value(0.009), TX(4416), Value(0.0)}; invoke(t86705, NM(143), SITE(55219), t86706, uint32_t(5)); }); });
}
}
if (equal(n3_44384, Value(2.0))) {
{
(void)({ const Value t86707 = p2_44386; ({ const Value t86708[] = {Value(0.0), Value(0.0), Value(0.022), TX(1746), G.INK14_5542, Value(0.004)}; invoke(t86707, NM(143), SITE(55220), t86708, uint32_t(6)); }); });
(void)({ const Value t86709 = p2_44386; ({ const Value t86710[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4419), Value(0.007)}; invoke(t86709, NM(204), SITE(55221), t86710, uint32_t(3)); }); });
}
}
if (equal(n3_44384, Value(3.0))) {
{
(void)({ const Value t86711 = p2_44386; ({ const Value t86712[] = {Value(0.0), Value(0.0), Value(0.013), TX(4417), G.INK14_5542, Value(0.004)}; invoke(t86711, NM(143), SITE(55222), t86712, uint32_t(6)); }); });
for (Walk t86713(listed({Value((-1.0)), Value(1.0)})); t86713.next();) { Value d_44388 = t86713.now();
(void)({ const Value t86714 = p2_44386; ({ const Value t86715[] = {Value((num(d_44388) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4418), G.INK14_5542, Value(0.004)}; invoke(t86714, NM(247), SITE(55223), t86715, uint32_t(7)); }); });
}
}
}
return undefined;
}
// view 168398
Value w5996(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44608 = c.fn->held_()[0]; const double mid5_44612 = num(c.fn->held_()[1]);  Value t_44616 = c[0]; 
return (truthy(({ const Value t87223[] = {t_44616, Value(8.6), Value(10.6)}; call(G.on6_5544, undefined, t87223, uint32_t(3)); })) ? listed({add(get(G17_44608, NM(716), SITE(55526)), Value(0.15)), Value(0.5), Value(4.0)}) : listed({Value(mid5_44612), Value(1.1), ({ const Value t87221[] = {Value(1.2), Value(1.32), ({ const Value t87222[] = {t_44616, Value(4.0), Value(5.4)}; call(G.S19_5543, undefined, t87222, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87221, uint32_t(3)); })}));
}
// on52 168895
Value f6121(double n4_45077, bool one9_45056) { Globals& G = *now_; 
return (one9_45056 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t88063[] = {({ Value t88065 = G.STAR2_5606; element(t88065, double(i32(num(({ const Value t88064[] = {Value(n4_45077), Value(0.0), Value(4.0)}; call(G.clamp42_5598, undefined, t88064, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_5605, undefined, t88063, uint32_t(1)); }));
}
// function 168954
Value w6137(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_45100 = c.fn->held_()[0]; const Value n3_45101 = c.fn->held_()[1]; const Value c2_45099 = c.fn->held_()[2];  Value p3_45122 = c[0]; 
return ({ const Value t88164[] = {p3_45122, get(G17_45100, NM(141), SITE(56144)), n3_45101, Value(0.4), get(c2_45099, NM(1160), SITE(56145))}; call(G.wheel4_1772, undefined, t88164, uint32_t(5)); });
}
// at 169038
Value w6159(const Call& c) { Globals& G = *now_; (void)c;   const double y02_45193 = num(c.fn->held_()[0]); const Value clear2_45194 = c.fn->held_()[1]; const Value c2_45191 = c.fn->held_()[2]; const Value G17_45192 = c.fn->held_()[3]; const Value d_45195 = c.fn->held_()[4]; const Value i_45196 = c.fn->held_()[5];  Value t_45197 = c[0]; 
Value y_45198 = ({ const Value t88279[] = {Value(y02_45193), clear2_45194, ({ const Value t88280[] = {t_45197, Value(0.25), Value(2.5)}; call(G.S21_5601, undefined, t88280, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88279, uint32_t(3)); }); double dx_45199 = (1.05 * num(({ const Value t88281[] = {t_45197, Value(2.9), Value(4.3)}; call(G.S21_5601, undefined, t88281, uint32_t(3)); }))); Value h4_45200 = f6154(c2_45191, G17_45192, y_45198, dx_45199, (less(t_45197, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_45197) * 9.0)))) : 0.0)); double swing3_45201 = (less(t_45197, Value(2.9), 1) ? ({ double t88282 = (0.05 * std::sin(((num(t_45197) - 2.9) * 5.0))); (t88282 * std::exp(((-(num(t_45197) - 2.9)) * 0.7))); }) : 0.0); Value m3_45202 = ({ Value t88286 = get(c2_45191, NM(696), SITE(56208)); Value t88287 = listed({listed({Value(0.0), ({ Value t88285 = get(h4_45200, NM(114), SITE(56209)); add(t88285, Value((num(d_45195) * num(({ const Value t88283[] = {Value(0.72), Value(0.62), ({ const Value t88284[] = {t_45197, Value(2.5), Value(2.9)}; call(G.S21_5601, undefined, t88284, uint32_t(3)); })}; call(G.mix27_5597, undefined, t88283, uint32_t(3)); }))))); }), (less(t_45197, Value(2.6), 0) ? TX(238) : TX(1260))})}); f5679(t_45197, t88286, t88287, made(SHAPE(231), {Value((-num(d_45195)))})); });
if (less(t_45197, Value(2.6), 0)) {
(void)({ Value t88289 = ({ Value t88288 = get(h4_45200, NM(114), SITE(56210)); add(t88288, Value((num(d_45195) * 0.42))); }); f5680(m3_45202, t88289, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_45197) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t88290 = ((less(t_45197, Value(2.9), 1) && less(t_45197, Value(4.3), 0)) ? Value(((-num(t_45197)) * 6.0)) : ({ 0.0; undefined; })); set(m3_45202, NM(142), t88290, SITE(56211)); t88290; });
if (less(t_45197, Value(4.4), 1)) {
{
(void)({ const Value t88291 = TX(1086); set(m3_45202, NM(144), t88291, SITE(56212)); t88291; });
}
}
}
}
return made(SHAPE(1020), {made(SHAPE(911), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(1119)}), listed({m3_45202}), listed({Value(function(w6160, "", 1, {h4_45200, i_45196, Value(swing3_45201), c2_45191}, 2))}), Value(less(y_45198, Value((num(clear2_45194) - 0.02)), 0))});
}
// blower 169070
Value f6168(Value c2_45229) { Globals& G = *now_; 
const Value t88325 = c2_45229; needObject(t88325); Value G17_45230 = get(t88325, NM(452), SITE(56235)); Value d_45231 = ({ const Value t88326[] = {G17_45230}; call(G.side6_5608, undefined, t88326, uint32_t(1)); }); Value mx_45232 = ({ Value t88328 = ({ const Value t88327[] = {G17_45230}; call(G.lean4_5609, undefined, t88327, uint32_t(1)); }); add(t88328, Value((num(d_45231) * 0.1))); }); double gx_45233 = (num(mx_45232) - (num(d_45231) * 0.5));
return made(SHAPE(891), {TX(2799), listed({Value((num(mx_45232) - (num(d_45231) * 0.2))), Value(1.1), Value(1.8)}), Value(4.6), listed({Value(1.1), Value(3.4)}), listed({listed({Value(1.3), get(c2_45229, NM(696), SITE(56236)), TX(2799)})}), ({ Arr* t88329 = array(4); t88329->push(listed({Value(0.08), TX(4579)})); t88329->push(listed({Value(0.38), TX(4002)})); spread(t88329, ({ const Value t88330[] = {({ const Value t88331[] = {Value(3.25), Value(4.0)}; call(G.backs2_5379, undefined, t88331, uint32_t(2)); }), TX(4002)}; call(G.cue_5383, undefined, t88330, uint32_t(2)); })); t88329->push(listed({Value(4.43), TX(4573)})); Value{t88329}; }), Value(function(w6169, "at", 1, {G17_45230, c2_45229, mx_45232, d_45231, Value(gx_45233)}, 0))});
}
Value w6168(const Call& c) { (void)c;  return Value(f6168(c[0])); }
// idle4 169995
Value f6226(Value room8_45449, double t_45450, Value P15_45451, Value s2_45452) { Globals& G = *now_; if (missing(s2_45452)) s2_45452 = Value(object()); 
if (truthy(element(G.OWN9_5582, room8_45449))) {
return ({ const Value t88736 = ({ Value t88732; t88732 = ({ const Value t88733 = element(G.OWN9_5582, room8_45449); const Value t88734 = get(t88733, NM(1941), SITE(56456)); if (t88734.none()) goto L88731; ({ const Value t88735[] = {Value(t_45450), P15_45451, s2_45452}; call(t88734, t88733, t88735, uint32_t(3)); }); }); L88731: t88732; }); truthy(t88736) ? t88736 : null; });
}
Value l_45453 = (equal(room8_45449, TX(2956)) ? listed({listed({TX(998), made(SHAPE(143), {TX(949), TX(3926)})}), listed({TX(1086)}), listed({TX(1320)}), listed({TX(69)}), listed({TX(1385)}), listed({TX(70), made(SHAPE(140), {TX(1104)})}), listed({TX(1547)})}) : listed({listed({TX(1273)}), listed({TX(70), made(SHAPE(1044), {TX(102), listed({Value(0.24), Value((-0.24))})})}), listed({TX(1086)}), listed({TX(947), made(SHAPE(143), {TX(949), TX(2699)})}), listed({TX(800), made(SHAPE(1045), {listed({Value(0.4), Value((-0.34))})})}), listed({TX(1253), made(SHAPE(143), {TX(4382), TX(751)})})})); double q2_45454 = (t_45450 / 7.4); double i_45455 = std::floor(q2_45454); const Value t88739 = listOf(element(l_45453, ({ Value t88738 = add(Value((i_45455 * 3.0)), ({ const Value t88737 = get(s2_45452, NM(146), SITE(56457)); truthy(t88737) ? t88737 : Value(0.0); })); Jmod(num(t88738), num(lengthOf(l_45453, SITE(56458)))); }))); Value pose3_45456 = element(t88739, 0.0); Value o_45457 = element(t88739, 1.0);
return ({ Obj* t88740 = object(6); t88740->put(NM(696), room8_45449); t88740->put(NM(7), get(P15_45451, NM(476), SITE(56459))); t88740->put(NM(144), pose3_45456); t88740->put(NM(153), Value(((q2_45454 - i_45455) * 7.4))); t88740->put(NM(145), Value((equal(room8_45449, TX(2956)) ? 1.0 : (-1.0)))); copyInto(t88740, o_45457); Value{t88740}; });
}
// function 171891
Value w6302(const Call& c) { Globals& G = *now_; (void)c;   const double h4_45771 = num(c.fn->held_()[0]);  Value p2_45800 = c[0]; 
return ({ const Value t89326[] = {p2_45800, Value(h4_45771)}; call(G.lid5_5716, undefined, t89326, uint32_t(2)); });
}
// view 171943
Value w6313(const Call& c) { Globals& G = *now_; (void)c;   const double A3_45839 = num(c.fn->held_()[0]); const double B13_45840 = num(c.fn->held_()[1]); const Value P15_45834 = c.fn->held_()[2]; const Value view10_45842 = c.fn->held_()[3];  Value t_45843 = c[0]; 
return (truthy(({ const Value t89358[] = {t_45843, Value(A3_45839), Value(B13_45840)}; call(G.on11_5714, undefined, t89358, uint32_t(3)); })) ? listed({get(P15_45834, NM(160), SITE(56960)), Value(1.3), Value((({ Value t89357 = get(P15_45834, NM(327), SITE(56961)); (num(t89357) - num(get(P15_45834, NM(12), SITE(56962)))); }) / 1.7))}) : view10_45842);
}
// go4 173949
Value w6337(const Call& c) { (void)c;   Box* t_45932 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_45924 = c.fn->held_()[1];  Value x_45935 = c[0]; Value y_45936 = c[1]; Value hold4_45937 = c[2]; Value t89586 = c[3]; if (t89586.undef()) t89586 = Value(0.4); Value s2_45938 = t89586; 
(void)(t_45932->v = add(t_45932->v, s2_45938));
(void)({ const Value t89587 = H6_45924; ({ const Value t89588[] = {listed({t_45932->v, x_45935, y_45936, hold4_45937})}; invoke(t89587, NM(2), SITE(57152), t89588, uint32_t(1)); }); });
return undefined;
}
// function 176311
Value w6343(const Call& c) { (void)c;   const Value f3_45997 = c.fn->held_()[0]; const Value c2_46004 = c.fn->held_()[1]; const Value d_46000 = c.fn->held_()[2]; const Value o_45996 = c.fn->held_()[3]; const double W9_46003 = num(c.fn->held_()[4]); const Value fat_46002 = c.fn->held_()[5]; const double lw_46005 = num(c.fn->held_()[6]); const double breath_45999 = num(c.fn->held_()[7]); const Value old3_46001 = c.fn->held_()[8]; const double sway2_46006 = num(c.fn->held_()[9]);  Value p2_46007 = c[0]; 

if (equal(get(o_45996, NM(2362), SITE(57296)), TX(1273))) {
(void)f6344(listed({listed({Value(0.09), Value((-0.12))}), listed({Value(0.17), Value((-0.36))}), listed({Value(0.0), Value((-0.36))})}), p2_46007, f3_45997);
}
if (truthy(({ const bool t89767 = equal(get(o_45996, NM(2362), SITE(57297)), TX(1252)); !t89767 ? Value(t89767) : get(o_45996, NM(363), SITE(57298)); }))) {
{
(void)f6344(listed({listed({Value(0.1), Value((-0.12))}), listed({Value(0.13), Value((-0.4))}), get(o_45996, NM(363), SITE(57299))}), p2_46007, f3_45997);
(void)({ Value t89770 = ({ const Value t89768 = get(o_45996, NM(2363), SITE(57300)); truthy(t89768) ? t89768 : TX(4747); }); Value t89771 = element(get(o_45996, NM(363), SITE(57301)), 0.0); Value t89772 = element(get(o_45996, NM(363), SITE(57302)), 1.0); Value t89773 = ({ const Value t89769 = get(o_45996, NM(2364), SITE(57303)); truthy(t89769) ? t89769 : Value(0.0); }); f6350(p2_46007, t89770, t89771, t89772, t89773, 1.0, made(SHAPE(1078), {get(f3_45997, NM(90), SITE(57304)), get(f3_45997, NM(1173), SITE(57305)), Value(0.0)})); });
}
}
(void)({ const Value t89774 = p2_46007; ({ const Value t89775[] = {Value(0.0), Value(0.0), Value(function(w6347, "", 1, {Value(W9_46003), fat_46002, c2_46004, Value(lw_46005), f3_45997}, 2)), Value(0.0), Value(1.0), Value((1.0 + breath_45999))}; invoke(t89774, NM(458), SITE(57306), t89775, uint32_t(6)); }); });
(void)({ const Value t89776 = p2_46007; ({ const Value t89777[] = {Value(((0.012 + (0.03 * num(old3_46001))) + (sway2_46006 * 0.4))), Value((0.165 - (0.02 * num(old3_46001)))), Value(function(w6348, "", 1, {f3_45997, o_45996, old3_46001, Value(sway2_46006)}, 2)), Value(0.0)}; invoke(t89776, NM(458), SITE(57307), t89777, uint32_t(4)); }); });
if (equal(get(f3_45997, NM(2365), SITE(57308)), TX(361))) {
{
(void)({ const Value t89778 = p2_46007; ({ const Value t89779[] = {TX(4748), c2_46004, Value(1.0), Value(lw_46005)}; invoke(t89778, NM(248), SITE(57309), t89779, uint32_t(4)); }); });
(void)({ const Value t89780 = p2_46007; ({ const Value t89781[] = {listed({listed({Value(0.1), Value((-0.13))}), listed({Value(0.145), Value((-0.52))})}), TX(4749), Value(0.006)}; invoke(t89780, NM(204), SITE(57310), t89781, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_45997, NM(2365), SITE(57311)), TX(2453))) {
(void)({ const Value t89782 = p2_46007; ({ const Value t89783[] = {TX(4750), (equal(c2_46004, get(f3_45997, NM(1019), SITE(57314))) ? get(f3_45997, NM(224), SITE(57312)) : get(f3_45997, NM(1019), SITE(57313))), Value(1.0), Value(0.003)}; invoke(t89782, NM(248), SITE(57315), t89783, uint32_t(4)); }); });
} else {
if (equal(get(f3_45997, NM(2365), SITE(57316)), TX(4751))) {
{
(void)({ const Value t89784 = p2_46007; ({ const Value t89785[] = {TX(4752), get(f3_45997, NM(1019), SITE(57317)), Value(1.0), Value(0.003)}; invoke(t89784, NM(248), SITE(57318), t89785, uint32_t(4)); }); });
(void)({ const Value t89786 = p2_46007; ({ const Value t89787[] = {TX(4753), get(f3_45997, NM(224), SITE(57319)), Value(0.0)}; invoke(t89786, NM(248), SITE(57320), t89787, uint32_t(3)); }); });
}
} else {
if (equal(get(f3_45997, NM(2365), SITE(57321)), TX(91))) {
(void)({ const Value t89788 = p2_46007; ({ const Value t89789[] = {TX(4754), get(f3_45997, NM(224), SITE(57322)), Value(1.0), Value(0.003)}; invoke(t89788, NM(248), SITE(57323), t89789, uint32_t(4)); }); });
} else {
if (equal(get(f3_45997, NM(2365), SITE(57324)), TX(2468))) {
{
(void)({ const Value t89790 = p2_46007; ({ const Value t89791[] = {TX(4755), get(f3_45997, NM(224), SITE(57325)), Value(1.0), Value(lw_46005)}; invoke(t89790, NM(248), SITE(57326), t89791, uint32_t(4)); }); });
(void)({ const Value t89792 = p2_46007; ({ const Value t89793[] = {listed({listed({Value(0.075), Value((-0.04))}), listed({Value(0.08), Value((-0.2))})}), TX(4756), Value(0.008)}; invoke(t89792, NM(204), SITE(57327), t89793, uint32_t(3)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t89794 = get(f3_45997, NM(2366), SITE(57328)); truthy(t89794) ? t89794 : get(o_45996, NM(2366), SITE(57329)); }))) {
{
(void)({ const Value t89795 = p2_46007; ({ const Value t89796[] = {TX(4757), TX(4758), Value(1.0), Value(0.0035)}; invoke(t89795, NM(248), SITE(57330), t89796, uint32_t(4)); }); });
for (Walk t89797(listed({Value((-0.28)), Value((-0.31))})); t89797.next();) { Value y_46020 = t89797.now();
(void)({ const Value t89798 = p2_46007; ({ const Value t89799[] = {listed({listed({Value(0.085), y_46020}), listed({Value(0.165), add(y_46020, Value(0.01))})}), TX(4759), Value(0.007)}; invoke(t89798, NM(204), SITE(57331), t89799, uint32_t(3)); }); });
}
}
}
Value S37_46010 = listed({Value(((-0.1) * W9_46003)), Value((-0.1))});
if (equal(get(o_45996, NM(2362), SITE(57332)), TX(1273))) {
{
(void)f6345(listed({S37_46010, listed({Value((-0.09)), Value((-0.4))}), listed({Value(0.12), Value((-0.3))})}), MISSING, p2_46007, c2_46004, f3_45997, d_46000);
(void)f6350(p2_46007, TX(194), Value(0.12), Value((-0.3)), Value(0.35), 1.0, made(SHAPE(1079), {get(f3_45997, NM(90), SITE(57333)), get(f3_45997, NM(1173), SITE(57334))}));
}
} else {
if (equal(get(o_45996, NM(2362), SITE(57335)), TX(4760))) {
{
(void)f6345(listed({S37_46010, listed({Value((-0.17)), Value((-0.42))}), listed({Value(0.03), Value((-0.62))})}), MISSING, p2_46007, c2_46004, f3_45997, d_46000);
(void)({ const Value t89800 = p2_46007; ({ const Value t89801[] = {TX(4761), c2_46004, Value(0.0)}; invoke(t89800, NM(248), SITE(57336), t89801, uint32_t(3)); }); });
(void)({ const Value t89802 = p2_46007; ({ const Value t89803[] = {listed({listed({Value((-0.025)), Value((-0.525))}), listed({Value(0.11), Value((-0.6))})}), TX(4762), Value(0.009)}; invoke(t89802, NM(204), SITE(57337), t89803, uint32_t(3)); }); });
}
} else {
if (equal(get(o_45996, NM(2362), SITE(57338)), TX(1252))) {
{
Value h4_46021 = f6345(listed({S37_46010, ({ const Value t89804 = get(o_45996, NM(922), SITE(57339)); truthy(t89804) ? t89804 : listed({Value((-0.08)), Value((-0.42))}); }), get(o_45996, NM(54), SITE(57340))}), MISSING, p2_46007, c2_46004, f3_45997, d_46000);
if (truthy(get(o_45996, NM(116), SITE(57341)))) {
(void)({ const Value t89805 = o_45996; ({ const Value t89806[] = {p2_46007, h4_46021}; invoke(t89805, NM(116), SITE(57342), t89806, uint32_t(2)); }); });
}
(void)({ Value t89809 = ({ const Value t89807 = get(o_45996, NM(681), SITE(57343)); truthy(t89807) ? t89807 : TX(4747); }); Value t89810 = element(h4_46021, 0.0); Value t89811 = element(h4_46021, 1.0); Value t89812 = ({ const Value t89808 = get(o_45996, NM(796), SITE(57344)); truthy(t89808) ? t89808 : Value(0.0); }); f6350(p2_46007, t89809, t89810, t89811, t89812, 1.0, made(SHAPE(1079), {get(f3_45997, NM(90), SITE(57345)), get(f3_45997, NM(1173), SITE(57346))})); });
}
} else {
(void)f6345(listed({S37_46010, listed({Value((-0.13)), Value((-0.44))}), listed({Value((-0.09)), Value((-0.8))})}), 0.0, p2_46007, c2_46004, f3_45997, d_46000);
}
}
}
return undefined;
}
// function 179790
Value w6367(const Call& c) { (void)c;   const Value list5_46077 = c.fn->held_()[0];  Value f3_46082 = c[0]; 
return ({ const Value t89958 = list5_46077; ({ const Value t89959[] = {f3_46082}; invoke(t89958, NM(381), SITE(57418), t89959, uint32_t(1)); }); });
}
// moveTo 179883
Value f6369(Value id_46083, Value byLand_46084) { Globals& G = *now_; 
(void)({ const Value t89965 = id_46083; set(G.S36_6039, NM(1810), t89965, SITE(57425)); t89965; });
(void)({ const Value t89966 = G.store4_4778; ({ const Value t89967[] = {TX(4806), id_46083}; invoke(t89966, NM(200), SITE(57426), t89967, uint32_t(2)); }); });
Value l_46085 = ({ const Value t89971 = ({ Value t89969; t89969 = ({ const Value t89970 = element(G.SITES_3684, id_46083); if (t89970.none()) goto L89968; get(t89970, NM(79), SITE(57427)); }); L89968: t89969; }); truthy(t89971) ? t89971 : element(G.LANDOF_6041, id_46083); });
if (truthy(({ const Value t89976 = ({ const bool t89972 = !truthy(byLand_46084); !t89972 ? Value(t89972) : l_46085; }); !truthy(t89976) ? t89976 : Value(!equal(({ Value t89974; t89974 = get(({ const Value t89975 = get(G.tour_6330, NM(150), SITE(57428)); if (t89975.none()) goto L89973; get(t89975, NM(79), SITE(57429)); }), NM(50), SITE(57430)); L89973: t89974; }), l_46085)); }))) {
{
Value n3_46086 = ({ const Value t89977 = G.LANDS2_3465; ({ const Value t89978[] = {Value(function(w6370, "", 1, {l_46085}, 2))}; invoke(t89977, NM(471), SITE(57431), t89978, uint32_t(1)); }); });
if (less(n3_46086, Value(0.0), 3)) {
{
(void)({ const Value t89979 = G.tour_6330; ({ const Value t89980[] = {TX(1847), n3_46086}; invoke(t89979, NM(477), SITE(57432), t89980, uint32_t(2)); }); });
(void)({ const Value t89981 = G.tour_6330; invoke(t89981, NM(399), SITE(57433), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t89982 = G.venue_6331; ({ const Value t89983[] = {({ const Value t89984 = id_46083; truthy(t89984) ? t89984 : null; })}; invoke(t89982, NM(1810), SITE(57434), t89983, uint32_t(1)); }); });
(void)f6374(undefined);
if (equal(get(G.S36_6039, NM(348), SITE(57435)), TX(223))) {
(void)({ const Value t89985 = G.garage2_6336; ({ const Value t89986[] = {call(G.mineNow_6056, undefined, nullptr, uint32_t(0))}; invoke(t89985, NM(399), SITE(57436), t89986, uint32_t(1)); }); });
}
return undefined;
}
// endTrial 180114
Value f6386(Value stop2_46126) { Globals& G = *now_; 
if (!truthy(G.trial_6068)) {
return undefined;
}
(void)({ const Value t90180[] = {G.trial_6068}; call(global(NM(2404), SITE(57717)), undefined, t90180, uint32_t(1)); });
(void)(G.trial_6068 = Value(0.0));
(void)({ const Value t90181 = G.host3_6020; ({ const Value t90182[] = {TX(1475), made(SHAPE(67), {Value(false)})}; invoke(t90181, NM(2387), SITE(57718), t90182, uint32_t(2)); }); });
(void)({ const Value t90183 = G.host3_6020; ({ const Value t90184[] = {TX(4815), made(SHAPE(1102), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t90183, NM(2387), SITE(57719), t90184, uint32_t(2)); }); });
if (truthy(stop2_46126)) {
(void)({ const Value t90185 = G.host3_6020; ({ const Value t90186[] = {TX(2742), made(SHAPE(67), {Value(false)})}; invoke(t90185, NM(2387), SITE(57720), t90186, uint32_t(2)); }); });
}
return undefined;
}
// say4 180212
Value w6393(const Call& c) { Globals& G = *now_; (void)c;     Value text2_46149 = c[0]; Value t90275 = c[1]; if (t90275.undef()) t90275 = TX(2); Value cls_46150 = t90275; Value t90276 = c[2]; if (t90276.undef()) t90276 = Value(0.0); Value hold4_46151 = t90276; 
Value p_46152 = ({ const Value t90277[] = {TX(4820)}; call(G.__6012, undefined, t90277, uint32_t(1)); });
if ((!truthy(hold4_46151) && ({ Value t90279 = ({ const Value t90278 = global(NM(576), SITE(57832)); invoke(t90278, NM(577), SITE(57833), nullptr, uint32_t(0)); }); less(t90279, G.sayT_6076, 0); }))) {
return undefined;
}
if (truthy(({ const Value t90282 = text2_46149; !truthy(t90282) ? t90282 : ({ const Value t90280 = get(G.body2_6013, NM(18), SITE(57834)); ({ const Value t90281[] = {TX(4821)}; invoke(t90280, NM(2414), SITE(57835), t90281, uint32_t(1)); }); }); }))) {
(void)(text2_46149 = ({ const Value t90283[] = {text2_46149}; call(G.spoken_6360, undefined, t90283, uint32_t(1)); }));
}
if (({ Value t90284 = get(p_46152, NM(84), SITE(57836)); !equal(t90284, text2_46149); })) {
{
Value l_46153 = ({ const Value t90285 = text2_46149; ({ const Value t90286[] = {regex(TX(4822), "")}; invoke(t90285, NM(20), SITE(57837), t90286, uint32_t(1)); }); });
(void)({ const Value t90287 = TX(2); set(p_46152, NM(84), t90287, SITE(57838)); t90287; });
if (less(lengthOf(l_46153, SITE(57839)), Value(1.0), 1)) {
for (Walk t90288(l_46153); t90288.next();) { Value q2_46154 = t90288.now();
{
Value e_46155 = ({ const Value t90289 = global(NM(5), SITE(57840)); ({ const Value t90290[] = {TX(4823)}; invoke(t90289, NM(41), SITE(57841), t90290, uint32_t(1)); }); });
(void)({ const Value t90291 = q2_46154; set(e_46155, NM(84), t90291, SITE(57842)); t90291; });
(void)({ const Value t90292 = p_46152; ({ const Value t90293[] = {e_46155}; invoke(t90292, NM(2415), SITE(57843), t90293, uint32_t(1)); }); });
}
}
} else {
(void)({ const Value t90294 = text2_46149; set(p_46152, NM(84), t90294, SITE(57844)); t90294; });
}
}
}
(void)({ const Value t90295[] = {p_46152}; call(G.fitted_6075, undefined, t90295, uint32_t(1)); });
(void)({ const Value t90296 = cls_46150; set(p_46152, NM(2416), t90296, SITE(57845)); t90296; });
(void)(G.sayT_6076 = (truthy(hold4_46151) ? add(({ const Value t90297 = global(NM(576), SITE(57846)); invoke(t90297, NM(577), SITE(57847), nullptr, uint32_t(0)); }), hold4_46151) : Value(0.0)));
return undefined;
}
// function 181519
Value w6417(const Call& c) { Globals& G = *now_; (void)c;     Value k_46258 = c[0]; 
return listed({k_46258, element(get(G.S36_6039, NM(2396), SITE(58240)), k_46258)});
}
// openSheet 181915
Value f6419(Value k_46260, Value again4_46261) { Globals& G = *now_; 
if ((!truthy(again4_46261) || !equal(k_46260, G.sheet9_6243))) {
(void)(G.openK_6248 = (G.openG_6249 = TX(2)));
}
bool same_46262 = equal(G.sheet9_6243, k_46260); Value listY_46263 = (truthy(({ const Value t90721 = again4_46261; !truthy(t90721) ? t90721 : G.openK_6248; })) ? ({ Value t90717; t90717 = ({ const Value t90720 = ({ const Value t90718 = G.shEl_6245; ({ const Value t90719[] = {TX(4902)}; invoke(t90718, NM(2437), SITE(58308), t90719, uint32_t(1)); }); }); if (t90720.none()) goto L90716; get(t90720, NM(2438), SITE(58309)); }); L90716: t90717; }) : null);
(void)(G.sheet9_6243 = ((!truthy(again4_46261) && same_46262) ? TX(2) : k_46260));
(void)({ Value t90723 = G.shEl_6245; ({ const bool t90722 = !truthy(G.sheet9_6243); set(t90723, NM(1093), Value(t90722), SITE(58310)); t90722; }); });
if (!truthy(G.sheet9_6243)) {
{
(void)(G.shutAt_6322 = ({ const Value t90724 = global(NM(576), SITE(58311)); invoke(t90724, NM(577), SITE(58312), nullptr, uint32_t(0)); }));
return ({ const Value t90725 = G.more7_6251; invoke(t90725, NM(199), SITE(58313), nullptr, uint32_t(0)); });
}
}
if (equal(k_46260, TX(3248))) {
(void)(G.askedAt_6323 = ({ const Value t90726 = global(NM(576), SITE(58314)); invoke(t90726, NM(577), SITE(58315), nullptr, uint32_t(0)); }));
}
(void)(G.laid2_6244 = call(G.flatWay_6257, undefined, nullptr, uint32_t(0)));
Value y_46264 = (truthy(({ const Value t90732 = again4_46261; !truthy(t90732) ? t90732 : Value(same_46262); })) ? ({ Value t90728; t90728 = ({ const Value t90731 = ({ const Value t90729 = G.shEl_6245; ({ const Value t90730[] = {TX(4903)}; invoke(t90729, NM(2437), SITE(58316), t90730, uint32_t(1)); }); }); if (t90731.none()) goto L90727; get(t90731, NM(2438), SITE(58317)); }); L90727: t90728; }) : Value(0.0));
(void)({ const Value t90733 = get(G.shEl_6245, NM(18), SITE(58318)); ({ const Value t90734[] = {TX(1597), Value(((equal(k_46260, TX(1597)) && equal(get(G.S36_6039, NM(1158), SITE(58319)), TX(2859))) && !truthy(get(G.S36_6039, NM(1847), SITE(58320)))))}; invoke(t90733, NM(19), SITE(58321), t90734, uint32_t(2)); }); });
(void)({ const Value t90735 = get(G.shEl_6245, NM(18), SITE(58322)); ({ const Value t90736[] = {TX(3248), Value(equal(k_46260, TX(3248)))}; invoke(t90735, NM(19), SITE(58323), t90736, uint32_t(2)); }); });
(void)({ const Value t90737 = get(G.shEl_6245, NM(18), SITE(58324)); ({ const Value t90738[] = {TX(4904), ({ const bool t90739 = !equal(k_46260, TX(3248)); !t90739 ? Value(t90739) : call(G.rolling_6320, undefined, nullptr, uint32_t(0)); })}; invoke(t90737, NM(19), SITE(58325), t90738, uint32_t(2)); }); });
(void)({ const Value t90740 = get(G.shEl_6245, NM(18), SITE(58326)); ({ const Value t90741[] = {TX(997), Value((!!truthy(G.openK_6248) && !equal(k_46260, TX(3248))))}; invoke(t90740, NM(19), SITE(58327), t90741, uint32_t(2)); }); });
(void)({ Value t90750 = G.shEl_6245; ({ const Value t90749 = (equal(k_46260, TX(3046)) ? glue({TX(4905), ({ const Value t90742 = G.PAGE_6279; invoke(t90742, NM(449), SITE(58328), nullptr, uint32_t(0)); }), TX(2767)}) : glue({(equal(k_46260, TX(3248)) ? TX(2) : glue({TX(4906), (equal(k_46260, TX(4857)) ? TX(2) : add(add(TX(4907), G.CHEV_6252), TX(4908))), TX(4844), element(({ const Value t90743 = G.PAGES3_6246; ({ const Value t90744[] = {Value(function(w6420, "", 1, {k_46260}, 2))}; invoke(t90743, NM(381), SITE(58329), t90744, uint32_t(1)); }); }), 1.0), TX(4909)})), TX(4905), (truthy(({ const Value t90745 = get(G.S36_6039, NM(1847), SITE(58330)); !truthy(t90745) ? t90745 : element(G.INRACE_6255, k_46260); })) ? glue({TX(4910), call(G.raceLine_6256, undefined, nullptr, uint32_t(0)), TX(2722)}) : TX(2)), ({ const Value t90746 = G.PAGE_6279; const Value t90747 = element(t90746, k_46260); call(t90747, t90746, nullptr, uint32_t(0)); }), (equal(k_46260, TX(3248)) ? TX(2) : ({ const Value t90748[] = {k_46260}; call(G.footer_6319, undefined, t90748, uint32_t(1)); })), TX(2767)})); set(t90750, NM(83), t90749, SITE(58331)); t90749; }); });
if (truthy(({ const Value t90753 = G.openK_6248; !truthy(t90753) ? t90753 : ({ const Value t90751 = G.shEl_6245; ({ const Value t90752[] = {TX(4911)}; invoke(t90751, NM(2437), SITE(58332), t90752, uint32_t(1)); }); }); }))) {
(void)({ const Value t90754 = G.shEl_6245; ({ const Value t90755[] = {TX(4912), ({ const Value t90756[] = {G.openK_6248}; call(G.listOf_6273, undefined, t90756, uint32_t(1)); })}; invoke(t90754, NM(2439), SITE(58333), t90755, uint32_t(2)); }); });
}
(void)({ Value t90761 = ({ const Value t90758 = G.shEl_6245; ({ const Value t90759[] = {TX(4903)}; invoke(t90758, NM(2437), SITE(58334), t90759, uint32_t(1)); }); }); ({ const Value t90760 = ({ const Value t90757 = y_46264; truthy(t90757) ? t90757 : Value(0.0); }); set(t90761, NM(2438), t90760, SITE(58335)); t90760; }); });
(void)call(G.labels_6328, undefined, nullptr, uint32_t(0));
(void)({ const Value t90762[] = {listY_46263}; call(G.drop3_6274, undefined, t90762, uint32_t(1)); });
return undefined;
}
Value w6419(const Call& c) { (void)c;  return Value(f6419(c[0], c[1])); }
// function 12
Value w6472(const Call& c) { (void)c;   const Value no_46414 = c.fn->held_()[0];   
return made(SHAPE(1123), {Value(false), no_46414, no_46414});
}
// function 116
Value w6498(const Call& c) { (void)c;   const double a2_46452 = num(c.fn->held_()[0]); const double b_46453 = num(c.fn->held_()[1]); const Value n3_46451 = c.fn->held_()[2];  Value __46454 = c[0]; Value i_46455 = c[1]; 
return Value((a2_46452 + ({ double t92007 = ((b_46453 - a2_46452) * num(i_46455)); (t92007 / (num(n3_46451) - 1.0)); })));
}
// function 559
Value w6543(const Call& c) { (void)c;     Value i_46593 = c[0]; 
return get(i_46593, NM(160), SITE(60200));
}
// function 869
Value w6590(const Call& c) { (void)c;   const Value n3_46770 = c.fn->held_()[0]; const Value x_46760 = c.fn->held_()[1];  Value a2_46772 = c[0]; Value q2_46773 = c[1]; 
return add(a2_46772, ((less(q2_46773, TX(10), 3) && less(q2_46773, TX(14), 2)) ? n3_46770 : get(({ const Value t92867 = x_46760; ({ const Value t92868[] = {q2_46773}; invoke(t92867, NM(28), SITE(60521), t92868, uint32_t(1)); }); }), NM(29), SITE(60522))));
}
// Y 1345
Value w6666(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_47133 = num(c.fn->held_()[0]); const Value k_47132 = c.fn->held_()[1]; const double H6_47120 = num(c.fn->held_()[2]);  Value v_47138 = c[0]; 
return Value((y02_47133 - (num(({ const Value t93656[] = {Value((num(v_47138) / num(element(get(self, NM(13), SITE(61278)), k_47132))))}; call(G.clamp_34, undefined, t93656, uint32_t(1)); })) * (H6_47120 - 20.0))));
}
// wing 5874
Value w7037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49454 = c[0]; Value m3_49455 = c[1]; Value f0_49456 = c[2]; Value f1_49457 = c[3]; Value c2_49458 = c[4]; 
if (less(f1_49457, f0_49456, 2)) {
return undefined;
}
Value x_49459 = get(p_49454, NM(7), SITE(64784)); double n3_49460 = Jmax(2.0, std::ceil(((num(f1_49457) - num(f0_49456)) * 22.0)));
(void)({ const Value t99378 = x_49459; invoke(t99378, NM(180), SITE(64785), nullptr, uint32_t(0)); });
{ double i_49461 = 0.0;
for (; (i_49461 <= n3_49460); (i_49461 = (i_49461 + 1.0))) {
{
const Value t99383 = listOf(({ const Value t99380 = self; ({ const Value t99381[] = {({ const Value t99382[] = {f0_49456, f1_49457, Value((i_49461 / n3_49460))}; call(G.mix_130, undefined, t99382, uint32_t(3)); }), m3_49455}; invoke(t99380, NM(54), SITE(64786), t99381, uint32_t(2)); }); })); Value a2_49462 = element(t99383, 0.0); Value b_49463 = element(t99383, 1.0);
(void)({ const Value t99384 = x_49459; ({ const Value t99385[] = {a2_49462, b_49463}; invoke(t99384, NM(186), SITE(64787), t99385, uint32_t(2)); }); });
}
} }
{ double i_49464 = n3_49460;
for (; (i_49464 >= 0.0); (i_49464 = (i_49464 - 1.0))) {
{
Value f3_49465 = ({ const Value t99387[] = {f0_49456, f1_49457, Value((i_49464 / n3_49460))}; call(G.mix_130, undefined, t99387, uint32_t(3)); }); const Value t99390 = listOf(({ const Value t99388 = self; ({ const Value t99389[] = {f3_49465, m3_49455}; invoke(t99388, NM(54), SITE(64788), t99389, uint32_t(2)); }); })); Value a2_49466 = element(t99390, 0.0); Value b_49467 = element(t99390, 1.0);
(void)({ const Value t99391 = x_49459; ({ const Value t99392[] = {add(a2_49466, Value((num(m3_49455) * 5.0))), ({ Value t99393 = add(b_49467, Value(7.0)); add(t99393, Value((num(f3_49465) * 20.0))); })}; invoke(t99391, NM(186), SITE(64789), t99392, uint32_t(2)); }); });
}
} }
(void)({ const Value t99394 = x_49459; invoke(t99394, NM(185), SITE(64790), nullptr, uint32_t(0)); });
(void)({ const Value t99395 = c2_49458; set(x_49459, NM(27), t99395, SITE(64791)); t99395; });
(void)({ const Value t99396 = x_49459; invoke(t99396, NM(182), SITE(64792), nullptr, uint32_t(0)); });
return undefined;
}
// live 5890
Value w7038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49468 = c[0]; Value S37_49469 = c[1]; Value D10_49470 = c[2]; Value v_49471 = c[3]; 
Value f3_49472 = ({ const Value t99397[] = {Value(({ Value t99398 = get(v_49471, NM(0), SITE(64793)); (num(t99398) / num(get(S37_49469, NM(251), SITE(64794)))); }))}; call(G.clamp2_128, undefined, t99397, uint32_t(1)); }); double R5_49473 = ({ Value t99399 = get(S37_49469, NM(24), SITE(64795)); (num(t99399) / num(get(S37_49469, NM(251), SITE(64796)))); });
for (Walk t99400(listed({Value((-1.0)), Value(1.0)})); t99400.next();) { Value m3_49475 = t99400.now();
{
(void)({ const Value t99401 = self; ({ const Value t99402[] = {p_49468, m3_49475, Value(0.0), Value(Jmin(num(f3_49472), R5_49473)), (({ Value t99403 = get(v_49471, NM(0), SITE(64797)); less(t99403, Value((num(get(S37_49469, NM(24), SITE(64798))) * 0.92)), 1); }) ? TX(6187) : TX(6188))}; invoke(t99401, NM(662), SITE(64799), t99402, uint32_t(5)); }); });
if (less(f3_49472, Value(R5_49473), 1)) {
(void)({ const Value t99404 = self; ({ const Value t99405[] = {p_49468, m3_49475, Value(R5_49473), f3_49472, TX(6088)}; invoke(t99404, NM(662), SITE(64800), t99405, uint32_t(5)); }); });
}
const Value t99408 = listOf(({ const Value t99406 = self; ({ const Value t99407[] = {f3_49472, m3_49475}; invoke(t99406, NM(54), SITE(64801), t99407, uint32_t(2)); }); })); Value a2_49476 = element(t99408, 0.0); Value b_49477 = element(t99408, 1.0);
(void)({ const Value t99409 = p_49468; ({ const Value t99410[] = {TX(383), Value(2.0), a2_49476, b_49477, add(a2_49476, Value((num(m3_49475) * 5.0))), ({ Value t99411 = add(b_49477, Value(7.0)); add(t99411, Value((num(f3_49472) * 20.0))); })}; invoke(t99409, NM(49), SITE(64802), t99410, uint32_t(6)); }); });
}
}
(void)({ const Value t99412 = p_49468; ({ const Value t99413[] = {get(v_49471, NM(38), SITE(64803)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t99414 = v_49471; ({ const Value t99415[] = {TX(6189), TX(6190)}; invoke(t99414, NM(269), SITE(64804), t99415, uint32_t(2)); }); }), made(SHAPE(1209), {Value(600.0), Value(50.0)})}; invoke(t99412, NM(39), SITE(64805), t99413, uint32_t(6)); }); });
(void)({ const Value t99416[] = {p_49468, get(v_49471, NM(1045), SITE(64806)), Value(0.0), Value((-30.0)), Value(46.0), TX(383), Value(72.0)}; call(G.num2_165, undefined, t99416, uint32_t(7)); });
(void)({ const Value t99417 = p_49468; ({ const Value t99418[] = {get(v_49471, NM(2590), SITE(64807)), Value(0.0), Value((-3.0)), Value(9.6), TX(6186)}; invoke(t99417, NM(39), SITE(64808), t99418, uint32_t(5)); }); });
Value t_49474 = get(v_49471, NM(153), SITE(64809));
for (Walk t99419(listed({listed({Value((-1.0)), ({ const Value t99421[] = {t_49474, D10_49470}; call(G.fuel_149, undefined, t99421, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t99422[] = {t_49474}; call(G.water_148, undefined, t99422, uint32_t(1)); }), Value(less(get(t_49474, NM(2540), SITE(64810)), Value(108.0), 1))})})); t99419.next();) { const Value t99420 = listOf(t99419.now()); Value q2_49478 = element(t99420, 0.0); Value a2_49479 = element(t99420, 1.0); Value hot3_49480 = element(t99420, 2.0);
{ double i_49481 = 0.0;
for (; (i_49481 < 6.0); (i_49481 = (i_49481 + 1.0))) {
(void)({ const Value t99424 = p_49468; ({ const Value t99425[] = {Value(({ double t99428 = ({ double t99427 = ((num(q2_49478) * 92.0) - 9.0); (t99427 + ({ double t99426 = (5.0 - i_49481); (t99426 * (less(q2_49478, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t99428 + (less(q2_49478, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_49481 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_49481 / 6.0)), a2_49479, 0) ? (truthy(hot3_49480) ? TX(391) : TX(6188)) : TX(6191))}; invoke(t99424, NM(245), SITE(64811), t99425, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 6292
Value w7081(const Call& c) { (void)c;   const Value p_49651 = c.fn->held_()[0]; const Value f3_49655 = c.fn->held_()[1]; const Value v_49654 = c.fn->held_()[2];  Value i_49658 = c[0]; Value q2_49659 = c[1]; 
return ({ const Value t100004 = p_49651; ({ const Value t100005[] = {Value(104.0), Value((80.0 - (num(i_49658) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t100006 = less(q2_49659, f3_49655, 0); t100006 ? Value(t100006) : get(v_49654, NM(231), SITE(65187)); })) ? TX(6292) : TX(6289))}; invoke(t100004, NM(245), SITE(65188), t100005, uint32_t(5)); }); });
}
// X 6386
Value w7093(const Call& c) { (void)c;     Value f3_49711 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_49711))));
}
// small 6848
Value w7146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t100752 = get(self, NM(78), SITE(65707)); needObject(t100752); Value w_49904 = get(t100752, NM(4), SITE(65708)); Value h4_49905 = get(t100752, NM(203), SITE(65709)); Value D10_49906 = get(self, NM(248), SITE(65710)); Value S37_49907 = get(self, NM(766), SITE(65711)); Value i_49908 = ({ const Value t100753[] = {get(get(self, NM(1072), SITE(65712)), NM(141), SITE(65713))}; call(G.bodyOf_119, undefined, t100753, uint32_t(1)); }); Value G17_49909 = ({ const Value t100754[] = {w_49904, h4_49905, get(G.HUD_66, NM(631), SITE(65714))}; call(G.group_88, undefined, t100754, uint32_t(3)); }); Value side7_49910 = made(SHAPE(1243), {Value(({ double t100755 = (num(get(G17_49909, NM(248), SITE(65715))) / 2.0); (t100755 + (truthy(get(G17_49909, NM(664), SITE(65716))) ? 6.0 : 2.0)); })), add(get(G17_49909, NM(248), SITE(65717)), Value(6.0)), Value((truthy(get(G17_49909, NM(664), SITE(65720))) ? 0.0 : (({ Value t100756 = get(G17_49909, NM(160), SITE(65718)); (num(t100756) - (num(get(G17_49909, NM(221), SITE(65719))) / 2.0)); }) - 17.0))), h4_49905, G17_49909});
if (truthy(get(G.HUD_66, NM(631), SITE(65721)))) {
{
double H6_49915 = std::floor(({ Value t100758 = get(G17_49909, NM(221), SITE(65722)); Jmin(num(t100758), ({ Value t100757 = get(G17_49909, NM(248), SITE(65723)); (num(t100757) / num(get(D10_49906, NM(2577), SITE(65724)))); })); })); double k2_49916 = (H6_49915 / 200.0); Value cy_49917 = get(G17_49909, NM(160), SITE(65725));
return ({ Obj* t100759 = object(7); t100759->put(NM(613), get(G17_49909, NM(265), SITE(65726))); t100759->put(NM(612), cy_49917); t100759->put(NM(164), Value(k2_49916)); t100759->put(NM(2616), listed({made(SHAPE(1244), {get(G17_49909, NM(265), SITE(65727)), cy_49917, Value(k2_49916)})})); t100759->put(NM(221), Value(H6_49915)); copyInto(t100759, side7_49910); t100759->put(NM(13), Value(((num(cy_49917) - (H6_49915 / 2.0)) - 17.0))); Value{t100759}; });
}
}
Value P15_49911 = element(G.PAIR_173, i_49908); Value q2_49912 = ({ const Value t100762 = P15_49911; truthy(t100762) ? t100762 : listed({get(S37_49907, NM(7), SITE(65728)), get(S37_49907, NM(8), SITE(65729)), Value(({ double t100761 = (num(get(S37_49907, NM(158), SITE(65730))) * 1.17); (t100761 * num(({ const Value t100760 = element(G.CLEAN_172, i_49908); truthy(t100760) ? t100760 : Value(1.0); }))); }))}); }); double d_49913 = ({ Value t100763 = get(G17_49909, NM(248), SITE(65731)); Jmin(num(t100763), num(get(G17_49909, NM(221), SITE(65732)))); }); double k_49914 = ((d_49913 / 2.0) / num(element(q2_49912, 2.0)));
return ({ Obj* t100764 = object(7); t100764->put(NM(613), get(G17_49909, NM(265), SITE(65733))); t100764->put(NM(612), get(G17_49909, NM(160), SITE(65734))); t100764->put(NM(164), Value(k_49914)); t100764->put(NM(2616), listed({made(SHAPE(1245), {Value(({ Value t100765 = get(G17_49909, NM(265), SITE(65735)); (num(t100765) - (num(element(q2_49912, 0.0)) * k_49914)); })), Value(({ Value t100766 = get(G17_49909, NM(160), SITE(65736)); (num(t100766) - (num(element(q2_49912, 1.0)) * k_49914)); })), Value(k_49914), get(G17_49909, NM(265), SITE(65737)), get(G17_49909, NM(160), SITE(65738)), Value((d_49913 / 2.0))})})); t100764->put(NM(221), Value(d_49913)); copyInto(t100764, side7_49910); t100764->put(NM(13), Value(((num(get(G17_49909, NM(160), SITE(65739))) - (d_49913 / 2.0)) - 16.0))); Value{t100764}; });
}
// M 7368
Value w7200(const Call& c) { (void)c;     Value x_50229 = c[0]; Value y_50230 = c[1]; Value r_50231 = c[2]; Value o_50232 = c[3]; 
return ({ Obj* t101471 = object(5); t101471->put(NM(164), TX(5199)); t101471->put(NM(7), x_50229); t101471->put(NM(8), y_50230); t101471->put(NM(158), r_50231); copyInto(t101471, o_50232); Value{t101471}; });
}
// function 8114
Value w7288(const Call& c) { (void)c;     Value c2_50592 = c[0]; 
return ({ Arr* t102200 = array(4); spread(t102200, ({ const Value t102201 = get(c2_50592, NM(1219), SITE(67205)); truthy(t102201) ? t102201 : Value(array()); })); t102200->push(({ const Value t102202 = get(c2_50592, NM(194), SITE(67206)); truthy(t102202) ? t102202 : TX(2); })); t102200->push(({ const Value t102206 = ({ Value t102204; t102204 = ({ const Value t102205 = get(c2_50592, NM(299), SITE(67207)); if (t102205.none()) goto L102203; get(t102205, NM(194), SITE(67208)); }); L102203: t102204; }); truthy(t102206) ? t102206 : TX(2); })); spread(t102200, ({ const Value t102210 = ({ Value t102208; t102208 = ({ const Value t102209 = get(c2_50592, NM(2634), SITE(67209)); if (t102209.none()) goto L102207; get(t102209, NM(194), SITE(67210)); }); L102207: t102208; }); truthy(t102210) ? t102210 : Value(array()); })); Value{t102200}; });
}
// ea 9665
Value w7466(const Call& c) { (void)c;     Value p_51514 = c[0]; 
return ({ const Value t104289 = Value((num(p_51514) * 104.6)); ({ const Value t104290[] = {Value(1.0)}; invoke(t104289, NM(195), SITE(69003), t104290, uint32_t(1)); }); });
}
// r 11937
Value f7585(double n3_51903, Value sd_51900, Value i_51897) { Globals& G = *now_; 
return ({ const Value t104832[] = {sd_51900, Value((2600.0 + n3_51903)), i_51897}; call(G.hash_260, undefined, t104832, uint32_t(3)); });
}
// near 12330
Value w7607(const Call& c) { (void)c;     Value K_52021 = c[0]; 
return ({ const Value t105055 = global(NM(51), SITE(69612)); ({ const Value t105056[] = {Value(function(w7608, "", 1, {K_52021}, 2)), made(SHAPE(529), {Value(function(w7609, "sun", 1, {K_52021}, 2))})}; invoke(t105055, NM(454), SITE(69613), t105056, uint32_t(2)); }); });
}
// function 12347
Value w7616(const Call& c) { (void)c;   const Value c2_52030 = c.fn->held_()[0]; const Value X_52031 = c.fn->held_()[1]; const Value Y_52032 = c.fn->held_()[2]; const Value x_52025 = c.fn->held_()[3]; const Value m3_52027 = c.fn->held_()[4]; const Value dir_52029 = c.fn->held_()[5]; const Value y_52026 = c.fn->held_()[6];  const Value t105094 = listOf(c[0]); Value a2_52046 = element(t105094, 0.0); Value b_52047 = element(t105094, 1.0); Value i_52048 = c[1]; 
return ({ const Value t105095 = c2_52030; const Value t105096 = element(t105095, (truthy(i_52048) ? TX(116) : TX(117))); ({ const Value t105097[] = {f7611(a2_52046, x_52025, m3_52027, dir_52029), Value(f7612(b_52047, y_52026, m3_52027))}; call(t105096, t105095, t105097, uint32_t(2)); }); });
}
// VINES 12655
Value w7636(const Call& c) { Globals& G = *now_; (void)c;     Value doy_52254 = c[0]; 
Value go4_52255 = ({ const Value t105733[] = {doy_52254, Value(268.0), Value(292.0)}; call(G.ease_259, undefined, t105733, uint32_t(3)); }); Value off3_52256 = ({ const Value t105734[] = {doy_52254, Value(312.0), Value(326.0)}; call(G.ease_259, undefined, t105734, uint32_t(3)); }); double up6_52257 = ({ Value t105736 = ({ const Value t105735[] = {doy_52254, Value(112.0), Value(150.0)}; call(G.ease_259, undefined, t105735, uint32_t(3)); }); (num(t105736) * (1.0 - num(off3_52256))); }); Value l_52258 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_52259 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w7637, "", 1, {l_52258, g_52259, go4_52255, Value(up6_52257)}, 2));
}
// at15 13494
double f7712(Value p_52655, Value l_52650, Value T5_52651) { 
return ({ double t106692 = ({ Value t106691 = get(p_52655, NM(7), SITE(70634)); (num(t106691) - num(get(element(l_52650, 0.0), NM(7), SITE(70635)))); }); (t106692 / num(get(T5_52651, NM(265), SITE(70636)))); });
}
// accentOf 14020
Value w7775(const Call& c) { Globals& G = *now_; (void)c;     Value w_52955 = c[0]; Value i_52956 = c[1]; Value l_52957 = c[2]; 
return ({ const Value t107461 = ({ const Value t107455[] = {({ const Value t107456[] = {get(get(w_52955, NM(79), SITE(71152)), NM(50), SITE(71153)), i_52956}; call(G.kindOf_641, undefined, t107456, uint32_t(2)); }), i_52956}; call(G.ownColour_625, undefined, t107455, uint32_t(2)); }); truthy(t107461) ? t107461 : (equal(({ const Value t107460[] = {get(get(w_52955, NM(79), SITE(71156)), NM(50), SITE(71157)), i_52956}; call(G.kindOf_641, undefined, t107460, uint32_t(2)); }), TX(147)) ? G.LARK_614 : (truthy(({ const Value t107459[] = {w_52955, i_52956}; call(G.inIndia_650, undefined, t107459, uint32_t(2)); })) ? element(G.INDIA_649, 0.0) : element(l_52957, ({ Value t107458 = ({ const Value t107457 = get(i_52956, NM(137), SITE(71154)); truthy(t107457) ? t107457 : Value(0.0); }); Jmod(num(t107458), num(lengthOf(l_52957, SITE(71155)))); })))); });
}
// shine 14161
Value w7811(const Call& c) { Globals& G = *now_; (void)c;     Value K_53078 = c[0]; Value B13_53079 = c[1]; Value T5_53080 = c[2]; Value x_53081 = c[3]; Value y_53082 = c[4]; Value w_53083 = c[5]; Value h4_53084 = c[6]; 
return ({ const Value t107733 = B13_53079; ({ const Value t107734[] = {x_53081, y_53082, w_53083, h4_53084, ({ const Value t107735 = K_53078; ({ const Value t107736[] = {({ const Value t107737 = K_53078; ({ const Value t107738[] = {({ const Value t107739 = T5_53080; ({ const Value t107740[] = {G.CREAM2_621}; invoke(t107739, NM(794), SITE(71344), t107740, uint32_t(1)); }); }), listed({Value(255.0), Value(234.0), Value(190.0)}), Value((0.9 * num(get(get(K_53078, NM(192), SITE(71345)), NM(224), SITE(71346)))))}; invoke(t107737, NM(264), SITE(71347), t107738, uint32_t(3)); }); })}; invoke(t107735, NM(263), SITE(71348), t107736, uint32_t(1)); }); })}; invoke(t107733, NM(245), SITE(71349), t107734, uint32_t(5)); }); });
}
// hut 14757
Value w7865(const Call& c) { Globals& G = *now_; (void)c;     Value K_53338 = c[0]; Value x_53339 = c[1]; Value y_53340 = c[2]; Value m3_53341 = c[3]; Value seed2_53342 = c[4]; Value mat5_53343 = c[5]; Value stone3_53344 = c[6]; 
const Value t108486 = K_53338; needObject(t108486); Value c2_53345 = get(t108486, NM(160), SITE(71770)); double w_53346 = (6.0 + (3.0 * num(({ const Value t108487[] = {seed2_53342, Value(1.0)}; call(G.hash_260, undefined, t108487, uint32_t(2)); }))));
(void)({ const Value t108488 = get(K_53338, NM(269), SITE(71771)); set(c2_53345, NM(179), t108488, SITE(71772)); t108488; });
(void)({ const double t108489 = (less(m3_53341, Value(3.0), 1) ? 1.0 : 0.7); set(c2_53345, NM(183), Value(t108489), SITE(71773)); t108489; });

(void)({ Value t108491 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(2.4)}), listed({Value(w_53346), Value(2.4)}), listed({Value(w_53346), Value((-0.3))})}); f7868(t108491, ({ const Value t108490[] = {(truthy(stone3_53344) ? listed({Value(134.0), Value(130.0), Value(122.0)}) : listed({Value(104.0), Value(78.0), Value(56.0)}))}; call(mat5_53343, undefined, t108490, uint32_t(1)); }), c2_53345, x_53339, m3_53341, y_53340); });
(void)({ Value t108494 = listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(0.2), Value(4.3)}), listed({Value((w_53346 - 0.2)), Value(4.3)}), listed({Value((w_53346 + 0.8)), Value(2.2)})}); f7868(t108494, (less(get(K_53338, NM(358), SITE(71774)), Value(0.3), 1) ? ({ const Value t108492[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_53343, undefined, t108492, uint32_t(1)); }) : ({ const Value t108493[] = {(truthy(stone3_53344) ? listed({Value(110.0), Value(108.0), Value(104.0)}) : listed({Value(92.0), Value(76.0), Value(64.0)}))}; call(mat5_53343, undefined, t108493, uint32_t(1)); })), c2_53345, x_53339, m3_53341, y_53340); });
if (less(m3_53341, Value(1.0), 1)) {
{
(void)({ const Value t108502 = ({ const Value t108495 = K_53338; ({ const Value t108496[] = {({ const Value t108497[] = {K_53338, listed({Value(52.0), Value(44.0), Value(38.0)}), Value((0.8 * num(({ const Value t108498 = get(K_53338, NM(192), SITE(71775)); ({ const Value t108499[] = {({ const Value t108500[] = {seed2_53342, Value(2.0)}; call(G.hash_260, undefined, t108500, uint32_t(2)); }), ({ const Value t108501[] = {seed2_53342, Value(3.0)}; call(G.hash_260, undefined, t108501, uint32_t(2)); })}; invoke(t108498, NM(299), SITE(71776), t108499, uint32_t(2)); }); }))))}; call(G.lamp_685, undefined, t108497, uint32_t(3)); })}; invoke(t108495, NM(263), SITE(71777), t108496, uint32_t(1)); }); }); set(c2_53345, NM(27), t108502, SITE(71778)); t108502; });
(void)({ const Value t108503 = c2_53345; ({ const Value t108504[] = {f7866(Value((w_53346 * 0.22)), x_53339, m3_53341), Value(f7867(Value(1.7), y_53340, m3_53341)), Value((0.9 * num(m3_53341))), Value((0.8 * num(m3_53341)))}; invoke(t108503, NM(46), SITE(71779), t108504, uint32_t(4)); }); });
(void)({ const Value t108505 = c2_53345; ({ const Value t108506[] = {f7866(Value((w_53346 * 0.6)), x_53339, m3_53341), Value(f7867(Value(1.8), y_53340, m3_53341)), Value((1.0 * num(m3_53341))), Value((1.8 * num(m3_53341)))}; invoke(t108505, NM(46), SITE(71780), t108506, uint32_t(4)); }); });
if ((!truthy(stone3_53344) && less(m3_53341, Value(3.0), 1))) {
{
(void)({ const Value t108507 = c2_53345; invoke(t108507, NM(180), SITE(71781), nullptr, uint32_t(0)); });
{ double b_53357 = 0.4;
for (; (b_53357 < 2.3); (void)(b_53357 = (b_53357 + 0.4))) {
{
(void)({ const Value t108509 = c2_53345; ({ const Value t108510[] = {f7866(Value(0.0), x_53339, m3_53341), Value(f7867(Value(b_53357), y_53340, m3_53341))}; invoke(t108509, NM(187), SITE(71782), t108510, uint32_t(2)); }); });
(void)({ const Value t108511 = c2_53345; ({ const Value t108512[] = {f7866(Value(w_53346), x_53339, m3_53341), Value(f7867(Value(b_53357), y_53340, m3_53341))}; invoke(t108511, NM(186), SITE(71783), t108512, uint32_t(2)); }); });
}
} }
(void)({ const double t108513 = 0.5; set(c2_53345, NM(183), Value(t108513), SITE(71784)); t108513; });
(void)({ const Value t108514 = c2_53345; invoke(t108514, NM(184), SITE(71785), nullptr, uint32_t(0)); });
}
}
}
}
return Value(w_53346);
}
// cows 15441
Value w7932(const Call& c) { (void)c;     Value K_53735 = c[0]; Value q2_53736 = c[1]; 
(void)({ const Value t109493 = K_53735; ({ const Value t109494[] = {q2_53736, TX(6646), made(SHAPE(1309), {Value(true), listed({listed({TX(6647), null}), listed({TX(6648), null}), listed({TX(6649), null}), listed({TX(6650), TX(6651)}), listed({TX(6652), TX(6651)}), listed({TX(6653), null})})})}; invoke(t109493, NM(1485), SITE(72473), t109494, uint32_t(3)); }); });
return undefined;
}
// wedding 15832
Value w7952(const Call& c) { Globals& G = *now_; (void)c;     Value K_53909 = c[0]; Value q2_53910 = c[1]; Value T5_53911 = c[2]; 
const Value t110144 = K_53909; needObject(t110144); Value c2_53912 = get(t110144, NM(160), SITE(72975));
double n3_53913 = 7.0;
(void)({ const Value t110145 = K_53909; ({ const Value t110146[] = {get(q2_53910, NM(78), SITE(72976)), get(q2_53910, NM(139), SITE(72977)), made(SHAPE(1319), {TX(6666), TX(6666), TX(88), Value(1.0)})}; invoke(t110145, NM(157), SITE(72978), t110146, uint32_t(3)); }); });
const Value t110149 = listOf(({ const Value t110147 = T5_53911; ({ const Value t110148[] = {add(get(q2_53910, NM(78), SITE(72979)), Value(0.8))}; invoke(t110147, NM(54), SITE(72980), t110148, uint32_t(1)); }); })); Value x_53914 = element(t110149, 0.0); Value y_53915 = element(t110149, 1.0); Value m3_53916 = get(T5_53911, NM(265), SITE(72981));
(void)({ const Value t110152 = ({ const Value t110150 = T5_53911; ({ const Value t110151[] = {listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t110150, NM(182), SITE(72982), t110151, uint32_t(1)); }); }); set(c2_53912, NM(27), t110152, SITE(72983)); t110152; });
(void)({ const Value t110153 = get(T5_53911, NM(269), SITE(72984)); set(c2_53912, NM(179), t110153, SITE(72985)); t110153; });
(void)({ const double t110154 = 0.8; set(c2_53912, NM(183), Value(t110154), SITE(72986)); t110154; });
(void)({ const Value t110155 = c2_53912; invoke(t110155, NM(180), SITE(72987), nullptr, uint32_t(0)); });
(void)({ const Value t110156 = c2_53912; ({ const Value t110157[] = {Value((num(x_53914) - (0.14 * num(m3_53916)))), Value((num(y_53915) - (1.4 * num(m3_53916))))}; invoke(t110156, NM(187), SITE(72988), t110157, uint32_t(2)); }); });
(void)({ const Value t110158 = c2_53912; ({ const Value t110159[] = {add(x_53914, Value((0.14 * num(m3_53916)))), Value((num(y_53915) - (1.4 * num(m3_53916))))}; invoke(t110158, NM(186), SITE(72989), t110159, uint32_t(2)); }); });
(void)({ const Value t110160 = c2_53912; ({ const Value t110161[] = {add(x_53914, Value((0.55 * num(m3_53916)))), y_53915}; invoke(t110160, NM(186), SITE(72990), t110161, uint32_t(2)); }); });
(void)({ const Value t110162 = c2_53912; ({ const Value t110163[] = {Value((num(x_53914) - (0.55 * num(m3_53916)))), y_53915}; invoke(t110162, NM(186), SITE(72991), t110163, uint32_t(2)); }); });
(void)({ const Value t110164 = c2_53912; invoke(t110164, NM(185), SITE(72992), nullptr, uint32_t(0)); });
(void)({ const Value t110165 = c2_53912; invoke(t110165, NM(182), SITE(72993), nullptr, uint32_t(0)); });
(void)({ const Value t110166 = c2_53912; invoke(t110166, NM(184), SITE(72994), nullptr, uint32_t(0)); });
(void)({ const Value t110169 = ({ const Value t110167 = T5_53911; ({ const Value t110168[] = {listed({Value(190.0), Value(150.0), Value(126.0)})}; invoke(t110167, NM(182), SITE(72995), t110168, uint32_t(1)); }); }); set(c2_53912, NM(27), t110169, SITE(72996)); t110169; });
(void)({ const Value t110170 = c2_53912; invoke(t110170, NM(180), SITE(72997), nullptr, uint32_t(0)); });
(void)({ const Value t110171 = c2_53912; ({ const Value t110172[] = {x_53914, Value((num(y_53915) - (1.58 * num(m3_53916)))), Value((0.13 * num(m3_53916))), Value(0.0), Value(G.TAU11_676)}; invoke(t110171, NM(196), SITE(72998), t110172, uint32_t(5)); }); });
(void)({ const Value t110173 = c2_53912; invoke(t110173, NM(182), SITE(72999), nullptr, uint32_t(0)); });
{ double j_53917 = 0.0;
for (; (j_53917 < n3_53913); (j_53917 = (j_53917 + 1.0))) {
(void)({ const Value t110175 = K_53909; ({ const Value t110176[] = {({ Value t110177 = get(q2_53910, NM(78), SITE(73000)); add(t110177, Value(((j_53917 < 3.0) ? ((-2.0) - (j_53917 * 0.9)) : (1.0 + (j_53917 * 0.8))))); }), get(q2_53910, NM(139), SITE(73001)), ({ Obj* t110178 = object(5); copyInto(t110178, ({ const Value t110179 = K_53909; ({ const Value t110180[] = {({ Value t110181 = get(q2_53910, NM(141), SITE(73002)); add(t110181, Value(j_53917)); })}; invoke(t110179, NM(379), SITE(73003), t110180, uint32_t(1)); }); })); t110178->put(NM(144), ((Jmod(j_53917, 3.0) == 1.0) ? TX(1291) : TX(70))); t110178->put(NM(58), ((Jmod(j_53917, 3.0) == 2.0) ? TX(950) : ({ 0.0; undefined; }))); t110178->put(NM(145), Value(((j_53917 < 3.0) ? 1.0 : (-1.0)))); t110178->put(NM(164), Value(((j_53917 == 5.0) ? 0.65 : 1.0))); Value{t110178}; })}; invoke(t110175, NM(157), SITE(73004), t110176, uint32_t(3)); }); });
} }
(void)({ const Value t110182 = K_53909; ({ const Value t110183[] = {made(SHAPE(1320), {TX(239), Value((num(get(q2_53910, NM(78), SITE(73005))) - 9.0)), Value(1.0), Value(0.0), Value(4.2), TX(6667), Value(0.0), Value(1.0)}), get(q2_53910, NM(139), SITE(73006)), get(T5_53911, NM(1473), SITE(73007))}; invoke(t110182, NM(1513), SITE(73008), t110183, uint32_t(3)); }); });
return undefined;
}
// furnace 16600
Value w7991(const Call& c) { Globals& G = *now_; (void)c;     Value K_54209 = c[0]; Value i_54210 = c[1]; Value T5_54211 = c[2]; 
Value P15_54212 = f139(K_54209, T5_54211, made(SHAPE(1324), {Value((less(({ const Value t111100 = T5_54211; ({ const Value t111101[] = {Value(1.0)}; invoke(t111100, NM(158), SITE(73694), t111101, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); Value rust2_54213 = listed({Value(112.0), Value(82.0), Value(68.0)}); Value dark5_54214 = listed({Value(84.0), Value(78.0), Value(76.0)});
for (Walk t111102(listed({listed({Value((-74.0)), Value(86.0)}), listed({Value((-61.0)), Value(78.0)}), listed({Value(64.0), Value(92.0)})})); t111102.next();) { const Value t111103 = listOf(t111102.now()); Value a2_54215 = element(t111103, 0.0); Value h4_54216 = element(t111103, 1.0);
(void)({ const Value t111104 = P15_54212; ({ const Value t111105[] = {a2_54215, Value(0.0), Value(6.4), h4_54216, listed({Value(132.0), Value(104.0), Value(88.0)}), Value(4.0)}; invoke(t111104, NM(285), SITE(73695), t111105, uint32_t(6)); }); });
}
for (Walk t111106(listed({Value((-44.0)), Value(14.0)})); t111106.next();) { Value a2_54217 = t111106.now();
{
{ double e_54218 = 0.0;
for (; (e_54218 < 3.0); (e_54218 = (e_54218 + 1.0))) {
{
(void)({ const Value t111108 = P15_54212; ({ const Value t111109[] = {Value(({ double t111110 = (num(a2_54217) - 15.0); (t111110 + (e_54218 * 8.4)); })), Value(0.0), Value(7.2), Value(31.0), rust2_54213}; invoke(t111108, NM(285), SITE(73696), t111109, uint32_t(5)); }); });
(void)({ const Value t111111 = P15_54212; ({ const Value t111112[] = {listed({listed({Value(({ double t111113 = (num(a2_54217) - 15.0); (t111113 + (e_54218 * 8.4)); })), Value(31.0)}), listed({Value(({ double t111114 = (num(a2_54217) - 13.4); (t111114 + (e_54218 * 8.4)); })), Value(34.6)}), listed({Value(({ double t111115 = (num(a2_54217) - 9.4); (t111115 + (e_54218 * 8.4)); })), Value(34.6)}), listed({Value(({ double t111116 = (num(a2_54217) - 7.8); (t111116 + (e_54218 * 8.4)); })), Value(31.0)})}), rust2_54213}; invoke(t111111, NM(275), SITE(73697), t111112, uint32_t(2)); }); });
}
} }
(void)({ const Value t111117 = P15_54212; ({ const Value t111118[] = {listed({listed({add(a2_54217, Value(14.0)), Value(0.0)}), listed({add(a2_54217, Value(12.0)), Value(13.0)}), listed({add(a2_54217, Value(14.4)), Value(34.0)}), listed({add(a2_54217, Value(24.6)), Value(34.0)}), listed({add(a2_54217, Value(27.0)), Value(13.0)}), listed({add(a2_54217, Value(25.0)), Value(0.0)})}), dark5_54214}; invoke(t111117, NM(275), SITE(73698), t111118, uint32_t(2)); }); });
(void)({ const Value t111119 = P15_54212; ({ const Value t111120[] = {listed({listed({add(a2_54217, Value(11.0)), Value(0.0)}), listed({add(a2_54217, Value(11.0)), Value(58.0)})}), listed({listed({add(a2_54217, Value(28.0)), Value(0.0)}), listed({add(a2_54217, Value(28.0)), Value(58.0)})}), Value(6.0), listed({Value(96.0), Value(86.0), Value(80.0)}), Value(0.9)}; invoke(t111119, NM(286), SITE(73699), t111120, uint32_t(5)); }); });
(void)({ const Value t111121 = P15_54212; ({ const Value t111122[] = {listed({listed({listed({add(a2_54217, Value(9.0)), Value(58.0)}), listed({add(a2_54217, Value(30.0)), Value(58.0)})}), listed({listed({add(a2_54217, Value(9.0)), Value(38.0)}), listed({add(a2_54217, Value(30.0)), Value(38.0)})}), listed({listed({add(a2_54217, Value(15.0)), Value(34.0)}), listed({add(a2_54217, Value(15.0)), Value(66.0)}), listed({add(a2_54217, Value(24.0)), Value(66.0)}), listed({add(a2_54217, Value(24.0)), Value(34.0)})}), listed({listed({add(a2_54217, Value(24.0)), Value(66.0)}), listed({Value((num(a2_54217) - 18.0)), Value(38.0)}), listed({Value((num(a2_54217) - 18.0)), Value(30.0)})})}), listed({Value(118.0), Value(92.0), Value(78.0)}), Value(Jmax(1.3, (2.4 * num(get(T5_54211, NM(265), SITE(73700))))))}; invoke(t111121, NM(276), SITE(73701), t111122, uint32_t(3)); }); });
(void)({ const Value t111123 = P15_54212; ({ const Value t111124[] = {add(a2_54217, Value(13.0)), Value(48.0), Value((num(a2_54217) - 22.0)), Value(0.0), Value(3.0), listed({Value(104.0), Value(90.0), Value(82.0)})}; invoke(t111123, NM(277), SITE(73702), t111124, uint32_t(6)); }); });
}
}
(void)({ const Value t111125 = P15_54212; ({ const Value t111126[] = {Value((-64.0)), Value(0.0), Value(22.0), Value(12.0), G.BRICK_462}; invoke(t111125, NM(113), SITE(73703), t111126, uint32_t(5)); }); });
(void)({ const Value t111127 = P15_54212; ({ const Value t111128[] = {Value((-62.0)), Value(3.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(2.4), Value(5.0), get(i_54210, NM(137), SITE(73704))}; invoke(t111127, NM(284), SITE(73705), t111128, uint32_t(9)); }); });
(void)({ const Value t111129 = P15_54212; ({ const Value t111130[] = {Value(44.0), Value(0.0), Value(18.0), Value(15.0), G.BRICK_462}; invoke(t111129, NM(113), SITE(73706), t111130, uint32_t(5)); }); });
(void)({ const Value t111131 = P15_54212; ({ const Value t111132[] = {listed({listed({listed({Value((-70.0)), Value(22.0)}), listed({Value(66.0), Value(22.0)})}), listed({listed({Value((-70.0)), Value(25.0)}), listed({Value(66.0), Value(25.0)})})}), listed({Value(126.0), Value(96.0), Value(82.0)}), Value(Jmax(1.0, (1.5 * num(get(T5_54211, NM(265), SITE(73707))))))}; invoke(t111131, NM(276), SITE(73708), t111132, uint32_t(3)); }); });
for (Walk t111133(listed({listed({Value((-22.0)), Value(20.0), listed({Value(70.0), Value(150.0), Value(255.0)})}), listed({Value(36.0), Value(24.0), listed({Value(255.0), Value(70.0), Value(60.0)})}), listed({Value((-40.0)), Value(26.0), listed({Value(90.0), Value(220.0), Value(130.0)})}), listed({Value(58.0), Value(40.0), listed({Value(255.0), Value(170.0), Value(60.0)})})})); t111133.next();) { const Value t111134 = listOf(t111133.now()); Value a2_54219 = element(t111134, 0.0); Value b_54220 = element(t111134, 1.0); Value q2_54221 = element(t111134, 2.0);
(void)({ const Value t111135 = P15_54212; ({ const Value t111136[] = {a2_54219, b_54220, Value(34.0), q2_54221, Value(0.5), Value(0.3)}; invoke(t111135, NM(289), SITE(73709), t111136, uint32_t(6)); }); });
}
return undefined;
}
// spa 17416
Value w8040(const Call& c) { Globals& G = *now_; (void)c;     Value K_54681 = c[0]; Value i_54682 = c[1]; Value T5_54683 = c[2]; 
double n3_54684 = 4.0;
{
Value G17_54685 = f139(K_54681, T5_54683, undefined);
(void)({ const Value t112582 = G17_54685; ({ const Value t112583[] = {listed({listed({Value((-58.0)), Value((-7.0))}), listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)}), listed({Value(56.0), Value((-7.0))})}), ({ const Value t112584 = K_54681; ({ const Value t112585[] = {get(K_54681, NM(392), SITE(74574))}; invoke(t112584, NM(263), SITE(74575), t112585, uint32_t(1)); }); })}; invoke(t112582, NM(275), SITE(74576), t112583, uint32_t(2)); }); });
(void)({ const Value t112586 = G17_54685; ({ const Value t112587[] = {listed({listed({listed({Value((-47.0)), Value(1.1)}), listed({Value(45.0), Value(1.1)})})}), listed({Value(206.0), Value(202.0), Value(190.0)}), Value(1.6)}; invoke(t112586, NM(276), SITE(74577), t112587, uint32_t(3)); }); });
}
{ double e_54686 = 0.0;
for (; (e_54686 < n3_54684); (e_54686 = (e_54686 + 1.0))) {
{
Value P15_54687 = f139(K_54681, T5_54683, made(SHAPE(1326), {Value(((e_54686 - (n3_54684 / 2.0)) * 19.0)), Value(1.0)})); Value s2_54688 = ({ Value t112589 = get(i_54682, NM(137), SITE(74578)); add(t112589, Value((e_54686 * 11.0))); }); double h4_54689 = (truthy(Jmod(e_54686, 2.0)) ? 9.6 : 12.6); double w_54690 = 15.4; double f3_54691 = (truthy(Jmod(e_54686, 2.0)) ? 3.0 : 4.0); Value wall5_54692 = ({ Value t112591 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(230.0), Value(222.0), Value(200.0)}), listed({Value(214.0), Value(224.0), Value(226.0)})}); element(t112591, double(i32((num(({ const Value t112590[] = {s2_54688, Value(1.0)}; call(G.hash_260, undefined, t112590, uint32_t(2)); })) * 3.0)) | i32(0.0))); }); Value ro_54693 = ({ Value t112593 = listed({listed({Value(142.0), Value(78.0), Value(60.0)}), listed({Value(92.0), Value(98.0), Value(104.0)})}); element(t112593, double(i32((num(({ const Value t112592[] = {s2_54688, Value(2.0)}; call(G.hash_260, undefined, t112592, uint32_t(2)); })) * 2.0)) | i32(0.0))); });
(void)({ const Value t112594 = P15_54687; ({ const Value t112595[] = {Value(0.0), Value((-0.3)), Value(w_54690), Value(h4_54689), Value(4.0), wall5_54692, ro_54693, Value(3.0)}; invoke(t112594, NM(96), SITE(74579), t112595, uint32_t(8)); }); });
(void)({ const Value t112596 = P15_54687; ({ const Value t112597[] = {Value(1.2), Value(1.0), Value(6.0), Value(f3_54691), Value(2.4), Value(3.0), Value(1.2), Value(1.8), s2_54688}; invoke(t112596, NM(284), SITE(74580), t112597, uint32_t(9)); }); });
double a2_54694 = 4.2; Value l_54695 = Value(array());
(void)({ const Value t112598 = P15_54687; ({ const Value t112599[] = {Value(a2_54694), Value(0.0), Value(7.0), Value(h4_54689), listed({Value(238.0), Value(237.0), Value(231.0)})}; invoke(t112598, NM(113), SITE(74581), t112599, uint32_t(5)); }); });
{ double q2_54696 = 0.0;
for (; (q2_54696 < f3_54691); (q2_54696 = (q2_54696 + 1.0))) {
{
(void)({ const Value t112601 = P15_54687; ({ const Value t112602[] = {Value((a2_54694 + 0.6)), Value((0.9 + (q2_54696 * 3.0))), Value(3.0), Value(1.0), Value(2.1), Value(0.0), Value(1.6), Value(1.8), add(s2_54688, Value(q2_54696))}; invoke(t112601, NM(284), SITE(74582), t112602, uint32_t(9)); }); });
(void)({ const Value t112603 = l_54695; ({ const Value t112604[] = {listed({listed({Value(a2_54694), Value((0.6 + (q2_54696 * 3.0)))}), listed({Value((a2_54694 + 7.0)), Value((0.6 + (q2_54696 * 3.0)))})}), listed({listed({Value(a2_54694), Value((2.9 + (q2_54696 * 3.0)))}), listed({Value((a2_54694 + 1.1)), Value((2.4 + (q2_54696 * 3.0)))}), listed({Value((a2_54694 + 2.2)), Value((2.9 + (q2_54696 * 3.0)))}), listed({Value((a2_54694 + 3.4)), Value((2.4 + (q2_54696 * 3.0)))}), listed({Value((a2_54694 + 4.6)), Value((2.9 + (q2_54696 * 3.0)))}), listed({Value((a2_54694 + 5.8)), Value((2.4 + (q2_54696 * 3.0)))}), listed({Value((a2_54694 + 7.0)), Value((2.9 + (q2_54696 * 3.0)))})})}; invoke(t112603, NM(2), SITE(74583), t112604, uint32_t(2)); }); });
}
} }
if (less(get(T5_54683, NM(265), SITE(74584)), Value(1.4), 1)) {
(void)({ const Value t112605 = P15_54687; ({ const Value t112606[] = {l_54695, ({ const Value t112607 = K_54681; ({ const Value t112608[] = {({ const Value t112609 = K_54681; ({ const Value t112610[] = {({ const Value t112611 = get(K_54681, NM(192), SITE(74585)); ({ const Value t112612[] = {listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t112611, NM(297), SITE(74586), t112612, uint32_t(1)); }); }), get(get(K_54681, NM(192), SITE(74587)), NM(79), SITE(74588)), Value(0.3)}; invoke(t112609, NM(264), SITE(74589), t112610, uint32_t(3)); }); })}; invoke(t112607, NM(263), SITE(74590), t112608, uint32_t(1)); }); }), Value(0.8)}; invoke(t112605, NM(276), SITE(74591), t112606, uint32_t(3)); }); });
}
if (less(({ const Value t112613[] = {s2_54688, Value(3.0)}; call(G.hash_260, undefined, t112613, uint32_t(2)); }), Value(0.5), 0)) {
{
(void)({ const Value t112614 = P15_54687; ({ const Value t112615[] = {Value((w_54690 - 3.8)), Value(0.0), Value(4.0), Value((h4_54689 + 2.0)), wall5_54692}; invoke(t112614, NM(285), SITE(74592), t112615, uint32_t(5)); }); });
(void)({ const Value t112616 = P15_54687; ({ const Value t112617[] = {listed({listed({Value((w_54690 - 4.4)), Value((h4_54689 + 2.0))}), listed({Value((w_54690 - 1.8)), Value((h4_54689 + 8.0))}), listed({Value((w_54690 + 0.8)), Value((h4_54689 + 2.0))})}), ({ const Value t112618 = P15_54687; ({ const Value t112619[] = {ro_54693}; invoke(t112618, NM(279), SITE(74593), t112619, uint32_t(1)); }); })}; invoke(t112616, NM(275), SITE(74594), t112617, uint32_t(2)); }); });
}
} else {
(void)({ const Value t112620 = P15_54687; ({ const Value t112621[] = {Value((a2_54694 - 0.4)), Value((h4_54689 - 0.2)), Value(7.8), Value(0.6), Value(4.0), listed({Value(238.0), Value(237.0), Value(231.0)}), ro_54693, Value(0.4)}; invoke(t112620, NM(283), SITE(74595), t112621, uint32_t(8)); }); });
}
if (less(get(T5_54683, NM(265), SITE(74596)), Value(1.8), 1)) {
(void)({ const Value t112622 = P15_54687; ({ const Value t112623[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.6)), Value(1.3)}), listed({Value((-0.6)), Value(1.3)}), listed({Value((-0.4)), Value(0.0)})}), listed({Value(84.0), Value(112.0), Value(66.0)})}; invoke(t112622, NM(275), SITE(74597), t112623, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// r 18589
Value w8140(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_55294 = c.fn->held_()[0];  Value n3_55297 = c[0]; 
return ({ const Value t114134[] = {Value(double(i32((num(h4_55294) * 999.0)) | i32(0.0))), n3_55297}; call(G.hash_260, undefined, t114134, uint32_t(2)); });
}
// farmshop 19500
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value K_55615 = c[0]; Value q2_55616 = c[1]; Value T5_55617 = c[2]; 
Value P15_55618 = f139(K_55615, T5_55617, undefined);
(void)({ const Value t114820 = P15_55618; ({ const Value t114821[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_464, Value(0.5)}; invoke(t114820, NM(283), SITE(75954), t114821, uint32_t(8)); }); });
(void)({ const Value t114822 = P15_55618; ({ const Value t114823[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t114822, NM(113), SITE(75955), t114823, uint32_t(5)); }); });
(void)({ const Value t114824 = P15_55618; ({ const Value t114825[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_55616, NM(141), SITE(75956))}; invoke(t114824, NM(284), SITE(75957), t114825, uint32_t(9)); }); });
(void)({ const Value t114826 = P15_55618; ({ const Value t114827[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_55616, NM(141), SITE(75958)), Value(1.0))}; invoke(t114826, NM(284), SITE(75959), t114827, uint32_t(9)); }); });
(void)({ const Value t114828 = P15_55618; ({ const Value t114829[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t114828, NM(113), SITE(75960), t114829, uint32_t(5)); }); });
(void)({ const Value t114830 = P15_55618; ({ const Value t114831[] = {TX(6733), Value(0.0), Value(3.17), Value(0.56)}; invoke(t114830, NM(39), SITE(75961), t114831, uint32_t(4)); }); });
bool fall3_55619 = (less(({ const Value t114832[] = {K_55615}; call(G.doyOf_468, undefined, t114832, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t114833[] = {K_55615}; call(G.doyOf_468, undefined, t114833, uint32_t(1)); }), Value(325.0), 0));
{ double e_55620 = 0.0;
for (; (e_55620 < 5.0); (e_55620 = (e_55620 + 1.0))) {
if (fall3_55619) {
(void)({ const Value t114835 = P15_55618; ({ const Value t114836[] = {Value((3.7 + (e_55620 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t114837 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t114837, double(i32(e_55620) & i32(1.0))); })}; invoke(t114835, NM(278), SITE(75962), t114836, uint32_t(5)); }); });
} else {
if ((e_55620 < 3.0)) {
{
(void)({ const Value t114838 = P15_55618; ({ const Value t114839[] = {Value((3.4 + (e_55620 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t114838, NM(113), SITE(75963), t114839, uint32_t(5)); }); });
(void)({ const Value t114840[] = {({ Obj* t114841 = object(2); copyInto(t114841, P15_55618); t114841->put(NM(262), Value(function(w8216, "disc", 5, {P15_55618}, 2))); Value{t114841}; }), Value((3.52 + (e_55620 * 1.15))), Value(0.78), Value(6.0), ({ Value t114842 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t114842, e_55620); }), Value(0.11)}; call(G.heap_790, undefined, t114840, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t114843 = P15_55618; ({ const Value t114844[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t114843, NM(275), SITE(75964), t114844, uint32_t(2)); }); });
(void)({ const Value t114845 = P15_55618; ({ const Value t114846[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P15_55618, NM(269), SITE(75965)), Value(0.9)}; invoke(t114845, NM(276), SITE(75966), t114846, uint32_t(3)); }); });
if (truthy(({ const Value t114847[] = {K_55615}; call(G.out_781, undefined, t114847, uint32_t(1)); }))) {
{
(void)({ const Value t114848[] = {K_55615, q2_55616, Value(2.2), made(SHAPE(235), {Value((-1.0)), TX(949)})}; call(G.one2_783, undefined, t114848, uint32_t(4)); });
if (less(({ const Value t114849 = T5_55617; ({ const Value t114850[] = {Value(3.0)}; invoke(t114849, NM(158), SITE(75967), t114850, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t114851[] = {K_55615, q2_55616, Value((-4.8)), made(SHAPE(231), {Value(1.0)}), Value(2.0)}; call(G.one2_783, undefined, t114851, uint32_t(5)); });
}
}
}
return undefined;
}
// quadraticCurveTo 21656
Value w8340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56150 = c[0]; Value b_56151 = c[1]; Value x_56152 = c[2]; Value y_56153 = c[3]; 
const Value t116001 = listOf(get(self, NM(54), SITE(76591))); Value X_56154 = element(t116001, 0.0); Value Y_56155 = element(t116001, 1.0);
(void)({ const Value t116002 = self; ({ const Value t116003[] = {add(X_56154, Value((((num(a2_56150) - num(X_56154)) * 2.0) / 3.0))), add(Y_56155, Value((((num(b_56151) - num(Y_56155)) * 2.0) / 3.0))), add(x_56152, Value((((num(a2_56150) - num(x_56152)) * 2.0) / 3.0))), add(y_56153, Value((((num(b_56151) - num(y_56153)) * 2.0) / 3.0))), x_56152, y_56153}; invoke(t116002, NM(244), SITE(76592), t116003, uint32_t(6)); }); });
return undefined;
}
// function 27912
Value w8471(const Call& c) { (void)c;   const Value a2_56629 = c.fn->held_()[0]; const Value b_56630 = c.fn->held_()[1]; const Value n3_56631 = c.fn->held_()[2]; const Value y_56632 = c.fn->held_()[3];  Value __56633 = c[0]; Value i_56634 = c[1]; 
return listed({add(a2_56629, Value(({ double t116930 = ((num(b_56630) - num(a2_56629)) * num(i_56634)); (t116930 / (num(n3_56631) - 1.0)); }))), y_56632});
}
// mine2 30244
Value w8639(const Call& c) { Globals& G = *now_; (void)c;     Value T5_57317 = c[0]; Value t118767 = c[1]; if (t118767.undef()) t118767 = get(T5_57317, NM(496), SITE(78913)); Value q2_57318 = t118767; 
return made(SHAPE(115), {get(T5_57317, NM(78), SITE(78914)), Value((-num(({ const Value t118768[] = {q2_57318, get(T5_57317, NM(581), SITE(78915))}; call(G.oursAt_273, undefined, t118768, uint32_t(2)); })))), (truthy(get(T5_57317, NM(773), SITE(78918))) ? get(get(T5_57317, NM(773), SITE(78916)), NM(767), SITE(78917)) : Value(0.0)), Value(((num(get(T5_57317, NM(59), SITE(78919))) / 2.0) - 0.1)), Value((num(({ const Value t118769[] = {T5_57317}; call(G.halfOf_1136, undefined, t118769, uint32_t(1)); })) - 0.02))});
}
// function 31044
Value w8724(const Call& c) { (void)c;     Value p_57796 = c[0]; Value q3_57797 = c[1]; 
return Value(({ Value t119876 = get(p_57796, NM(1175), SITE(80011)); (num(t119876) - num(get(q3_57797, NM(1175), SITE(80012)))); }));
}
// soonAt 31347
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value y_57920 = c[0]; Value u_57921 = c[1]; Value to2_57922 = c[2]; Value rate_57923 = c[3]; Value t_57924 = c[4]; 
double a2_57925 = Jmin(num(t_57924), 0.3); Value x_57926 = add(y_57920, Value((num(u_57921) * a2_57925))); double r_57927 = (num(rate_57923) * (num(t_57924) - a2_57925));
return add(x_57926, ({ const Value t120337[] = {Value((num(to2_57922) - num(x_57926))), Value((-r_57927)), Value(r_57927)}; call(G.clamp4_256, undefined, t120337, uint32_t(3)); }));
}
// who 31600
Value w8765(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_58035 = c[0]; 
Value id_58036 = get(get(get(self, NM(4), SITE(80873)), NM(79), SITE(80874)), NM(50), SITE(80875)); Value W9_58037 = get(self, NM(457), SITE(80876));
(void)({ const double t120687 = 0.0; set(W9_58037, NM(55), Value(t120687), SITE(80877)); t120687; });
double all6_58038 = 0.0;
for (Walk t120688(l_58035); t120688.next();) { Value e_58040 = t120688.now();
{
double x_58041 = (truthy(({ const Value t120694 = element(e_58040, 4.0); !truthy(t120694) ? t120694 : Value(!truthy(({ const Value t120691 = e_58040; const Value t120692 = element(t120691, Value(4.0)); ({ const Value t120693[] = {get(self, NM(577), SITE(80879))}; call(t120692, t120691, t120693, uint32_t(1)); }); }))); })) ? 0.0 : ({ Value t120690 = element(e_58040, 1.0); (num(t120690) * num(({ const Value t120689[] = {element(e_58040, 0.0), id_58036, get(self, NM(577), SITE(80878))}; call(G.often_1161, undefined, t120689, uint32_t(3)); }))); }));
(void)({ const Value t120695 = W9_58037; ({ const Value t120696[] = {Value(x_58041)}; invoke(t120695, NM(2), SITE(80880), t120696, uint32_t(1)); }); });
(void)(all6_58038 = (all6_58038 + x_58041));
}
}
double a2_58039 = ({ Value t120698 = ({ const Value t120697 = self; invoke(t120697, NM(1305), SITE(80881), nullptr, uint32_t(0)); }); (num(t120698) * all6_58038); });
{ double i_58042 = 0.0;
for (; ({ double t120700 = i_58042; less(Value(t120700), lengthOf(l_58035, SITE(80882)), 0); }); (i_58042 = (i_58042 + 1.0))) {
if ((less(element(W9_58037, i_58042), Value(0.0), 1) && ((a2_58039 = ({ double t120701 = a2_58039; (t120701 - num(element(W9_58037, i_58042))); })) <= 0.0))) {
return element(l_58035, i_58042);
}
} }
return element(l_58035, 0.0);
}
// thin 31620
Value w8768(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_58047 = c[0]; 
(void)({ const Value t120718 = ({ const Value t120716 = get(self, NM(204), SITE(80893)); ({ const Value t120717[] = {Value(function(w8769, "", 1, {k_58047, self}, 2))}; invoke(t120716, NM(53), SITE(80894), t120717, uint32_t(1)); }); }); set(self, NM(204), t120718, SITE(80895)); t120718; });
return undefined;
}
// function 31851
Value w8797(const Call& c) { (void)c;   const Value near13_58185 = c.fn->held_()[0]; const Value to2_58183 = c.fn->held_()[1]; const Value o_58174 = c.fn->held_()[2];  Value x_58193 = c[0]; 
return ({ const Value t121123 = ({ const bool t121119 = less(get(x_58193, NM(145), SITE(81287)), Value(0.0), 1); !t121119 ? Value(t121119) : ({ const Value t121118[] = {x_58193, to2_58183, Value(0.62)}; call(near13_58185, undefined, t121118, uint32_t(3)); }); }); !truthy(t121123) ? t121123 : Value(({ double t121122 = f8795(x_58193, o_58174); (t121122 < (({ Value t121121 = get(x_58193, NM(78), SITE(81290)); less(t121121, get(o_58174, NM(78), SITE(81291)), 1); }) ? 8.0 : (1.0 + (2.5 * Jmax(0.0, ({ Value t121120 = get(x_58193, NM(188), SITE(81288)); (num(t121120) - num(get(o_58174, NM(188), SITE(81289)))); })))))); })); });
}
// clear 32647
Value w8822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_58506 = c[0]; Value v_58507 = c[1]; 
Value l_58508 = get(self, NM(204), SITE(83000));
{ double i_58509 = (num(lengthOf(l_58508, SITE(83001))) - 1.0);
for (; (i_58509 >= 0.0); (i_58509 = (i_58509 - 1.0))) {
{
Value o_58510 = element(l_58508, i_58509); double d_58511 = (num(get(o_58510, NM(78), SITE(83002))) - num(s2_58506));
if (truthy(({ const Value t122474 = ({ const Value t122473 = ({ const bool t122472 = less(get(o_58510, NM(145), SITE(83003)), Value(0.0), 0); t122472 ? Value(t122472) : get(o_58510, NM(553), SITE(83004)); }); truthy(t122473) ? t122473 : Value(less(get(o_58510, NM(54), SITE(83005)), Value(0.4), 0)); }); truthy(t122474) ? t122474 : get(o_58510, NM(765), SITE(83006)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(681), SITE(83007)), NM(132), SITE(83008))) && (d_58511 > (G.SIGHT_1165 + 20.0))) && less(v_58507, add(get(o_58510, NM(188), SITE(83009)), Value(2.0)), 1)) && ((d_58511 / (num(v_58507) - num(get(o_58510, NM(188), SITE(83010))))) < 6.0))) {
{
for (Walk t122475(l_58508); t122475.next();) { Value q2_58512 = t122475.now();
if (((((!equal(q2_58512, o_58510) && less(get(q2_58512, NM(145), SITE(83011)), Value(0.0), 1)) && less(get(q2_58512, NM(54), SITE(83012)), Value(0.5), 0)) && !truthy(get(q2_58512, NM(553), SITE(83013)))) && ({ double t122479 = std::fabs(({ Value t122476 = get(q2_58512, NM(78), SITE(83014)); (num(t122476) - num(get(o_58510, NM(78), SITE(83015)))); })); (t122479 < ({ double t122478 = ((num(({ Value t122477 = get(q2_58512, NM(59), SITE(83016)); add(t122477, get(o_58510, NM(59), SITE(83017))); })) / 2.0) + 12.0); (t122478 + ((num(v_58507) - num(get(o_58510, NM(188), SITE(83018)))) * 0.5)); })); }))) {
{
(void)({ const Value t122480 = l_58508; ({ const Value t122481[] = {Value(i_58509), Value(1.0)}; invoke(t122480, NM(344), SITE(83019), t122481, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t122482(l_58508); t122482.next();) { Value o_58513 = t122482.now();
{
(void)({ const double t122483 = 0.0; set(o_58513, NM(2), Value(t122483), SITE(83020)); t122483; });
if (truthy(({ const Value t122485 = ({ const bool t122484 = less(get(o_58513, NM(145), SITE(83021)), Value(0.0), 0); t122484 ? Value(t122484) : get(o_58513, NM(553), SITE(83022)); }); truthy(t122485) ? t122485 : Value(less(get(o_58513, NM(54), SITE(83023)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(581), SITE(83024)), Value(0.6), 1) || less(get(self, NM(2675), SITE(83025)), Value(7.0), 1))) {
{
if ((((less(get(o_58513, NM(78), SITE(83026)), s2_58506, 1) && less(get(self, NM(581), SITE(83027)), Value(0.6), 1)) && less(v_58507, get(o_58513, NM(188), SITE(83028)), 1)) && (({ double t122486 = (num(get(o_58513, NM(78), SITE(83029))) - num(s2_58506)); (t122486 / (num(v_58507) - num(get(o_58513, NM(188), SITE(83030))))); }) < 6.0))) {
(void)({ const double t122487 = 5.0; set(o_58513, NM(2), Value(t122487), SITE(83031)); t122487; });
}
continue;
}
}
double d_58514 = (num(get(o_58513, NM(78), SITE(83032))) - num(s2_58506));
if ((((d_58514 > 0.0) && less(v_58507, get(o_58513, NM(188), SITE(83033)), 1)) && ((d_58514 / (num(v_58507) - num(get(o_58513, NM(188), SITE(83034))))) < 6.0))) {
(void)({ const double t122488 = 5.0; set(o_58513, NM(2), Value(t122488), SITE(83035)); t122488; });
} else {
if (((std::fabs(d_58514) < ((num(({ Value t122489 = get(o_58513, NM(59), SITE(83036)); add(t122489, get(self, NM(59), SITE(83037))); })) / 2.0) + 9.0)) && ({ Value t122490 = get(o_58513, NM(2536), SITE(83038)); equal(t122490, ({ 0.0; undefined; })); }))) {
(void)({ const double t122494 = (((((d_58514 > 0.0) || ({ Value t122491 = get(o_58513, NM(188), SITE(83039)); less(t122491, add(v_58507, Value(4.0)), 1); })) && ({ Value t122492 = get(o_58513, NM(109), SITE(83040)); less(t122492, add(v_58507, Value(3.0)), 1); })) && ({ Value t122493 = get(o_58513, NM(2384), SITE(83041)); less(t122493, Value((num(v_58507) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_58513, NM(2), Value(t122494), SITE(83042)); t122494; });
}
}
}
}
return undefined;
}
// sneeze 33091
Value w8852(const Call& c) { Globals& G = *now_; (void)c;     Value t_58589 = c[0]; 
Value a2_58590 = ({ const Value t122599[] = {t_58589, Value(0.1), Value(0.9)}; call(G.ease3_1202, undefined, t122599, uint32_t(3)); }); double j_58591 = ({ Value t122602 = ({ const Value t122600[] = {t_58589, Value(1.0), Value(1.12)}; call(G.ease3_1202, undefined, t122600, uint32_t(3)); }); (num(t122602) * (1.0 - num(({ const Value t122601[] = {t_58589, Value(1.3), Value(1.9)}; call(G.ease3_1202, undefined, t122601, uint32_t(3)); })))); });
return made(SHAPE(1441), {Value(((((-0.12) * num(a2_58590)) * (1.0 - j_58591)) + (0.5 * j_58591))), ({ const Value t122603[] = {G.D4_1205, listed({Value(0.13), Value(0.1)}), a2_58590}; call(G.mid2_1204, undefined, t122603, uint32_t(3)); }), G.E_1206, Value(((((-0.35) * num(a2_58590)) * (1.0 - j_58591)) + (0.5 * j_58591)))});
}
// kind 34295
Value w8971(const Call& c) { Globals& G = *now_; (void)c;     Value b_58774 = c[0]; Value h4_58775 = c[1]; Value o_58776 = c[2]; 
return ({ Obj* t122933 = object(5); t122933->put(NM(6), element(G.BODY_1235, b_58774)); copyInto(t122933, ({ Value t122934 = G.LEGS3_1236; element(t122934, (truthy(get(element(G.HEAD_1237, h4_58775), NM(921), SITE(83158))) ? TX(6913) : TX(6914))); })); copyInto(t122933, element(G.HEAD_1237, h4_58775)); t122933->put(NM(424), Value(0.24)); copyInto(t122933, o_58776); Value{t122933}; });
}
// spines 36524
Value w8996(const Call& c) { Globals& G = *now_; (void)c;     Value from3_58909 = c[0]; Value to2_58910 = c[1]; Value n3_58911 = c[2]; Value h4_58912 = c[3]; Value y_58913 = c[4]; 
Value s2_58914 = TX(2);
{ double i_58915 = 0.0;
for (; less(Value(i_58915), n3_58911, 0); (i_58915 = (i_58915 + 1.0))) {
{
double u_58916 = ({ double t123127 = i_58915; (t123127 / (num(n3_58911) - 1.0)); }); Value X_58917 = ({ const Value t123128[] = {from3_58909, to2_58910, Value(u_58916)}; call(G.mix3_257, undefined, t123128, uint32_t(3)); }); Value Y_58918 = ({ const Value t123129[] = {X_58917}; call(y_58913, undefined, t123129, uint32_t(1)); }); double H6_58919 = ({ Value t123132 = ({ const Value t123130[] = {Value(u_58916)}; call(h4_58912, undefined, t123130, uint32_t(1)); }); (num(t123132) * (0.8 + (0.4 * num(({ const Value t123131[] = {Value(i_58915), Value(77.0)}; call(G.hash_260, undefined, t123131, uint32_t(2)); }))))); }); double w_58920 = ((num(({ const Value t123133[] = {Value((num(to2_58910) - num(from3_58909)))}; call(G.abs3_1270, undefined, t123133, uint32_t(1)); })) / num(n3_58911)) * 0.62);
(void)(s2_58914 = ({ Value t123154 = s2_58914; add(t123154, glue({TX(260), ({ const Value t123134 = add(X_58917, Value(w_58920)); ({ const Value t123135[] = {Value(4.0)}; invoke(t123134, NM(195), SITE(83241), t123135, uint32_t(1)); }); }), TX(231), ({ const Value t123136 = Value((num(Y_58918) - 0.008)); ({ const Value t123137[] = {Value(4.0)}; invoke(t123136, NM(195), SITE(83242), t123137, uint32_t(1)); }); }), TX(462), ({ const Value t123138 = add(X_58917, Value(0.002)); ({ const Value t123139[] = {Value(4.0)}; invoke(t123138, NM(195), SITE(83243), t123139, uint32_t(1)); }); }), TX(231), ({ const Value t123140 = add(Y_58918, Value((H6_58919 * 0.6))); ({ const Value t123141[] = {Value(4.0)}; invoke(t123140, NM(195), SITE(83244), t123141, uint32_t(1)); }); }), TX(231), ({ const Value t123142 = Value((num(X_58917) - (H6_58919 * 0.62))); ({ const Value t123143[] = {Value(4.0)}; invoke(t123142, NM(195), SITE(83245), t123143, uint32_t(1)); }); }), TX(231), ({ const Value t123144 = add(Y_58918, Value(H6_58919)); ({ const Value t123145[] = {Value(4.0)}; invoke(t123144, NM(195), SITE(83246), t123145, uint32_t(1)); }); }), TX(462), ({ const Value t123146 = Value((num(X_58917) - (w_58920 * 0.9))); ({ const Value t123147[] = {Value(4.0)}; invoke(t123146, NM(195), SITE(83247), t123147, uint32_t(1)); }); }), TX(231), ({ const Value t123148 = add(Y_58918, Value((H6_58919 * 0.3))); ({ const Value t123149[] = {Value(4.0)}; invoke(t123148, NM(195), SITE(83248), t123149, uint32_t(1)); }); }), TX(231), ({ const Value t123150 = Value((num(X_58917) - w_58920)); ({ const Value t123151[] = {Value(4.0)}; invoke(t123150, NM(195), SITE(83249), t123151, uint32_t(1)); }); }), TX(231), ({ const Value t123152 = Value((num(Y_58918) - 0.008)); ({ const Value t123153[] = {Value(4.0)}; invoke(t123152, NM(195), SITE(83250), t123153, uint32_t(1)); }); }), TX(3766)})); }));
}
} }
return s2_58914;
}
// function 37388
Value w9039(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_59066 = c.fn->held_()[0]; const Value n3_59065 = c.fn->held_()[1]; const double m3_59067 = num(c.fn->held_()[2]);  Value __59074 = c[0]; Value i_59075 = c[1]; 
return ({ const Value t123412 = self; ({ const Value t123413[] = {Value(f9038(i_59075, n3_59065, m3_59067)), side7_59066}; invoke(t123412, NM(2384), SITE(83444), t123413, uint32_t(2)); }); });
}
// N0 37959
bool f9127(Value S37_59368) { 
return less(get(get(S37_59368, NM(577), SITE(84036)), NM(224), SITE(84037)), Value(0.6), 1);
}
// rows 38352
Value w9138(const Call& c) { (void)c;     Value x02_59413 = c[0]; Value x12_59414 = c[1]; Value l_59415 = c[2]; 
return ({ const Value t124356 = l_59415; ({ const Value t124357[] = {Value(function(w9139, "", 1, {x02_59413, x12_59414}, 2))}; invoke(t124356, NM(16), SITE(84185), t124357, uint32_t(1)); }); });
}
// function 40128
Value w9277(const Call& c) { (void)c;   const Value more8_60062 = c.fn->held_()[0];   
return ({ const Value t126635 = more8_60062; ({ const Value t126636[] = {Value(function(w9278, "", 1, {}, 2))}; invoke(t126635, NM(331), SITE(85838), t126636, uint32_t(1)); }); });
}
// function 44408
static Sleeper g9342(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_60253 = c.fn->held_()[0]; const Value X_60252 = c.fn->held_()[1]; const Value b_60250 = c.fn->held_()[2];  
double t_60254 = 0.0;
while ((t_60254 < 1.0)) {
{
(void)(t_60254 = ({ double t127565 = t_60254; (t127565 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t127567 = add(x02_60253, Value(({ double t127566 = (num(X_60252) - num(x02_60253)); (t127566 * Jmin(1.0, t_60254)); }))); set(b_60250, NM(7), t127567, SITE(86517)); t127567; });
(void)({ const double t127570 = (((({ double t127569 = (4.0 * t_60254); (t127569 * (1.0 - t_60254)); }) * 1.5) > 0.0) ? (({ double t127568 = (4.0 * t_60254); (t127568 * (1.0 - t_60254)); }) * 1.5) : 0.0); set(b_60250, NM(664), Value(t127570), SITE(86518)); t127570; });
}
}
(void)({ const double t127571 = 0.0; set(b_60250, NM(664), Value(t127571), SITE(86519)); t127571; });
co_return undefined;
}
Value w9342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44828
static Sleeper g9377(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60348 = c[0]; 
Value a2_60349 = ({ const Value t128391 = S37_60348; ({ const Value t128392[] = {({ const Value t128393 = S37_60348; ({ const Value t128394[] = {TX(1042), TX(996), TX(1219)}; invoke(t128393, NM(1063), SITE(87087), t128394, uint32_t(3)); }); }), TX(13)}; invoke(t128391, NM(1064), SITE(87088), t128392, uint32_t(2)); }); });
(void)({ const Value t128395 = TX(6980); set(a2_60349, NM(169), t128395, SITE(87089)); t128395; });
Value c2_60350 = ({ const Value t128396 = S37_60348; ({ const Value t128397[] = {TX(1558), add(get(S37_60348, NM(7), SITE(87090)), Value(0.9)), get(S37_60348, NM(139), SITE(87091))}; invoke(t128396, NM(684), SITE(87092), t128397, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t128398 = a2_60349; ({ const Value t128399[] = {get(S37_60348, NM(7), SITE(87093)), get(S37_60348, NM(139), SITE(87094))}; invoke(t128398, NM(1062), SITE(87095), t128399, uint32_t(2)); }); })});
(void)({ const double t128400 = 1.0; set(a2_60349, NM(145), Value(t128400), SITE(87096)); t128400; });
{ double i_60351 = 0.0;
for (; (i_60351 < 6.0); (i_60351 = (i_60351 + 1.0))) {
{
(void)(co_await Each{({ const Value t128402 = a2_60349; ({ const Value t128403[] = {TX(1138), ({ const Value t128404 = S37_60348; ({ const Value t128405[] = {Value(3.0), Value(7.0)}; invoke(t128404, NM(146), SITE(87097), t128405, uint32_t(2)); }); })}; invoke(t128402, NM(1066), SITE(87098), t128403, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128406 = a2_60349; ({ const Value t128407[] = {({ const Value t128408 = S37_60348; ({ const Value t128409[] = {TX(69), TX(68), TX(1086), TX(998)}; invoke(t128408, NM(1063), SITE(87099), t128409, uint32_t(4)); }); }), ({ const Value t128410 = S37_60348; ({ const Value t128411[] = {Value(2.0), Value(5.0)}; invoke(t128410, NM(146), SITE(87100), t128411, uint32_t(2)); }); }), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t128406, NM(1066), SITE(87101), t128407, uint32_t(3)); }); })});
}
} }
(void)({ const bool t128412 = true; set(c2_60350, NM(1070), Value(t128412), SITE(87102)); t128412; });
(void)(co_await Each{({ const Value t128413 = a2_60349; ({ const Value t128414[] = {TX(1114), Value(2.0)}; invoke(t128413, NM(1066), SITE(87103), t128414, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128415 = a2_60349; ({ const Value t128416[] = {Value(1.0)}; invoke(t128415, NM(581), SITE(87104), t128416, uint32_t(1)); }); })});
co_return undefined;
}
Value w9377(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9377(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// creeper 48987
Value w9753(const Call& c) { Globals& G = *now_; (void)c;      
return G.creeper_1779;
}
// hubclock 49001
Value w9767(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1812;
}
// lane 49188
Value w9819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_61959 = c[0]; Value side7_61960 = c[1]; Value l_61961 = c[2]; 
Value q2_61962 = ({ const Value t132703 = get(self, NM(4), SITE(90503)); ({ const Value t132704[] = {s2_61959}; invoke(t132703, NM(147), SITE(90504), t132704, uint32_t(1)); }); });
return (less(l_61961, Value((num((less(side7_61960, Value(0.0), 1) ? get(q2_61962, NM(146), SITE(90505)) : get(q2_61962, NM(265), SITE(90506)))) - 0.98)), 1) ? null : Value((less(side7_61960, Value(0.0), 1) ? (G.LANE_264 * num(l_61961)) : ({ double t132707 = ({ Value t132706 = ({ const Value t132705[] = {q2_61962}; call(G.base_271, undefined, t132705, uint32_t(1)); }); (num(t132706) - G.OURS_265); }); (t132707 + (G.LANE_264 * num(l_61961))); }))));
}
// pit3 49284
Value w9848(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value j_62015 = c.fn->held_()[0]; const Value out10_62016 = c.fn->held_()[1]; const Value area5_62025 = c.fn->held_()[2];  Value k_62094 = c[0]; Value X_62095 = c[1]; Value o_62096 = c[2]; Value B13_62097 = c[3]; Value t132972 = c[4]; if (t132972.undef()) t132972 = Value(object()); Value more8_62098 = t132972; 
const Value t132973 = listOf(f1787(B13_62097)); Value len2_62099 = element(t132973, 0.0); Value wide4_62100 = element(t132973, 1.0); Value q2_62101 = ({ Obj* t132974 = object(15); t132974->put(NM(164), k_62094); t132974->put(NM(141), Value(({ double t132975 = (num(j_62015) * 16.0); (t132975 + Jmod(num(lengthOf(out10_62016, SITE(90664))), 16.0)); }))); t132974->put(NM(78), X_62095); t132974->put(NM(7), Value((-num(o_62096)))); t132974->put(NM(59), len2_62099); t132974->put(NM(4), wide4_62100); t132974->put(NM(644), B13_62097); t132974->put(NM(127), B13_62097); t132974->put(NM(554), Value((-1.0))); t132974->put(NM(1243), Value(0.5)); t132974->put(NM(137), Value((40.0 * num(({ const Value t132976 = self; ({ const Value t132977[] = {Value(212.0), j_62015, lengthOf(out10_62016, SITE(90665))}; invoke(t132976, NM(203), SITE(90666), t132977, uint32_t(3)); }); }))))); t132974->put(NM(128), Value(0.0)); t132974->put(NM(159), Value(0.0)); t132974->put(NM(247), Value(0.0)); copyInto(t132974, more8_62098); Value{t132974}; }); Value f3_62102 = (equal(k_62094, Value(0.0)) ? listed({Value(0.55), Value(0.54), Value(0.52)}) : (equal(k_62094, Value(1.0)) ? get(q2_62101, NM(247), SITE(90667)) : (equal(k_62094, Value(2.0)) ? Value((1.0 - (0.3 * num(get(q2_62101, NM(247), SITE(90668)))))) : ({ const Value t132981 = ({ Value t132980 = ({ const Value t132978 = self; ({ const Value t132979[] = {X_62095}; invoke(t132978, NM(1448), SITE(90669), t132979, uint32_t(1)); }); }); element(t132980, (num(k_62094) - 3.0)); }); ({ const Value t132982[] = {Value(function(w9849, "", 1, {q2_62101}, 2))}; invoke(t132981, NM(16), SITE(90670), t132982, uint32_t(1)); }); }))));
(void)({ Value t132985 = ({ const Value t132983 = f1788(q2_62101, MISSING); ({ const Value t132984[] = {Value(function(w9850, "", 1, {X_62095, o_62096}, 2))}; invoke(t132983, NM(16), SITE(90671), t132984, uint32_t(1)); }); }); f9837(t132985, f3_62102, made(SHAPE(1574), {Value((less(k_62094, Value(3.0), 0) ? 1.0 : 3.0)), Value((equal(k_62094, Value(1.0)) ? 1.0 : 0.0)), q2_62101}), out10_62016); });
return undefined;
}
// put 51530
Value w10011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_63233 = c[0]; Value t134913 = c[1]; if (t134913.undef()) t134913 = Value(false); Value at15_63234 = t134913; 
(void)({ const Value t134914 = (truthy(element(G.WEATHERS_1696, choice_63233)) ? choice_63233 : Value(0.0)); set(self, NM(2962), t134914, SITE(91536)); t134914; });
if (({ Value t134915 = get(self, NM(2962), SITE(91537)); equal(t134915, Value(G.RANDOM_1698)); })) {
{
(void)({ const double t134916 = 0.0; set(self, NM(2969), Value(t134916), SITE(91538)); t134916; });
(void)({ const double t134917 = 3.0; set(self, NM(526), Value(t134917), SITE(91539)); t134917; });
if (truthy(at15_63234)) {
(void)({ const Value t134918 = self; ({ const Value t134919[] = {TX(7085), Value(0.0)}; invoke(t134918, NM(391), SITE(91540), t134919, uint32_t(2)); }); });
}
(void)({ const double t134920 = (truthy(at15_63234) ? 1.0 : 20.0); set(self, NM(2970), Value(t134920), SITE(91541)); t134920; });
return undefined;
}
}
(void)({ const Value t134921 = self; ({ const Value t134922[] = {(({ Value t134924 = get(self, NM(2962), SITE(91544)); equal(t134924, Value(G.LIVE2_1697)); }) ? (truthy(get(self, NM(942), SITE(91542))) ? TX(7086) : TX(3294)) : ({ Value t134923 = G.WEATHERS_1696; element(t134923, get(self, NM(2962), SITE(91543))); })), Value((truthy(at15_63234) ? 0.0 : 9.0))}; invoke(t134921, NM(391), SITE(91545), t134922, uint32_t(2)); }); });
if (!truthy(at15_63234)) {
(void)({ const Value t134926 = add(({ const Value t134925 = get(self, NM(2953), SITE(91546)); truthy(t134925) ? t134925 : Value(0.0); }), Value(1.0)); set(self, NM(2953), t134926, SITE(91547)); t134926; });
}
return undefined;
}
// low9 51757
Value w10034(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G17_63307 = num(c.fn->held_()[0]);  Value j_63311 = c[0]; 
Value v_63312 = ({ const Value t135260 = get(self, NM(2977), SITE(91823)); ({ const Value t135261[] = {j_63311}; invoke(t135260, NM(197), SITE(91824), t135261, uint32_t(1)); }); });
if (({ Value t135262 = v_63312; equal(t135262, ({ 0.0; undefined; })); })) {
{
(void)(v_63312 = Value(1000000000.0));
{ double q2_63313 = (-3000.0);
for (; (q2_63313 <= 3000.0); (void)(q2_63313 = (q2_63313 + 150.0))) {
(void)(v_63312 = Value(({ Value t135267 = v_63312; Jmin(num(t135267), num(({ const Value t135264 = get(self, NM(150), SITE(91825)); ({ const Value t135265[] = {Value(({ double t135266 = (num(j_63311) * G17_63307); (t135266 + q2_63313); }))}; invoke(t135264, NM(42), SITE(91826), t135265, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2977), SITE(91827)), NM(198), SITE(91828)), Value(300.0), 1)) {
(void)({ const Value t135268 = get(self, NM(2977), SITE(91829)); invoke(t135268, NM(199), SITE(91830), nullptr, uint32_t(0)); });
}
(void)({ const Value t135269 = get(self, NM(2977), SITE(91831)); ({ const Value t135270[] = {j_63311, v_63312}; invoke(t135269, NM(200), SITE(91832), t135270, uint32_t(2)); }); });
}
}
return v_63312;
}
// when 52226
Value w10060(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63487 = c[0]; 
return ({ const Value t135874[] = {get(q2_63487, NM(152), SITE(92370)), Value(0.45), Value(0.9)}; call(G.ease_259, undefined, t135874, uint32_t(3)); });
}
// function 53485
Value w10171(const Call& c) { (void)c;   const double w_64140 = num(c.fn->held_()[0]);  Value q2_64141 = c[0]; 
return add(q2_64141, Value(w_64140));
}
// function 54947
Value w10305(const Call& c) { Globals& G = *now_; (void)c;     Value p2_65185 = c[0]; 
return ({ const Value t139884[] = {p2_65185, made(SHAPE(921), {TX(3979)})}; call(G.mug_1800, undefined, t139884, uint32_t(2)); });
}
// haze 55980
Value w10396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_65493 = c[0]; Value s2_65494 = c[1]; 
const Value t140548 = K_65493; needObject(t140548); Value L3_65495 = get(t140548, NM(192), SITE(95845)); Value mixc17_65496 = get(t140548, NM(264), SITE(95846)); Value world_65497 = get(t140548, NM(150), SITE(95847)); Value t_65498 = ({ const Value t140549[] = {get(world_65497, NM(79), SITE(95848)), ({ const Value t140550 = world_65497; ({ const Value t140551[] = {s2_65494}; invoke(t140550, NM(433), SITE(95849), t140551, uint32_t(1)); }); })}; call(G.soilOf_288, undefined, t140549, uint32_t(2)); });
return ({ const Value t140552[] = {({ const Value t140553[] = {({ const Value t140554 = L3_65495; ({ const Value t140555[] = {({ const Value t140556 = t_65498; ({ const Value t140557[] = {Value(function(w10397, "", 2, {}, 2))}; invoke(t140556, NM(16), SITE(95850), t140557, uint32_t(1)); }); })}; invoke(t140554, NM(297), SITE(95851), t140555, uint32_t(1)); }); }), get(L3_65495, NM(303), SITE(95852)), Value(0.07)}; call(mixc17_65496, undefined, t140553, uint32_t(3)); }), ({ const Value t140558 = t_65498; ({ const Value t140559[] = {Value(function(w10398, "", 1, {}, 2))}; invoke(t140558, NM(16), SITE(95853), t140559, uint32_t(1)); }); }), Value((0.7 * num(get(L3_65495, NM(224), SITE(95854)))))}; call(mixc17_65496, undefined, t140552, uint32_t(3)); });
}
// function 55982
Value w10398(const Call& c) { (void)c;     Value v_65501 = c[0]; 
return Value((num(v_65501) * 0.5));
}
// function 58188
Value w10534(const Call& c) { (void)c;   Box* l_66262 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_66266 = c[0]; Value b_66267 = c[1]; 
return Value(less(lengthOf(({ const Value t142040 = l_66262->v; ({ const Value t142041[] = {a3_66266, b_66267}; invoke(t142040, NM(1394), SITE(96769), t142041, uint32_t(2)); }); }), SITE(96770)), Value(0.0), 1));
}
// function 64126
Value w10661(const Call& c) { (void)c;   const double a2_67097 = num(c.fn->held_()[0]);  Value __67098 = c[0]; Value e_67099 = c[1]; 
return listed({listed({Value(((a2_67097 + 0.3) + (num(e_67099) * 0.3))), Value(0.0)}), listed({Value(((a2_67097 + 0.22) + (num(e_67099) * 0.31))), Value(1.74)})});
}
// function 65719
Value w10832(const Call& c) { (void)c;   const Value h4_67797 = c.fn->held_()[0];  Value i_67798 = c[0]; 
return ({ const Value t145691[] = {({ const Value t145692 = h4_67797; ({ const Value t145693[] = {i_67798, add(i_67798, Value(2.0))}; invoke(t145692, NM(232), SITE(99007), t145693, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(99006)), undefined, t145691, uint32_t(2)); });
}
// function 66800
Value w10915(const Call& c) { (void)c;   const Value c2_68271 = c.fn->held_()[0]; const Value P15_68274 = c.fn->held_()[1];  Value p_68280 = c[0]; Value e_68281 = c[1]; 
return ({ const Value t147086 = c2_68271; const Value t147087 = element(t147086, (truthy(e_68281) ? TX(116) : TX(117))); ({ const Value t147088[] = {({ const Value t147089 = P15_68274; ({ const Value t147090[] = {element(p_68280, 0.0)}; invoke(t147089, NM(114), SITE(99800), t147090, uint32_t(1)); }); }), ({ const Value t147091 = P15_68274; ({ const Value t147092[] = {element(p_68280, 1.0)}; invoke(t147091, NM(271), SITE(99801), t147092, uint32_t(1)); }); })}; call(t147087, t147086, t147088, uint32_t(2)); }); });
}
// patrol 67155
Value w10969(const Call& c) { Globals& G = *now_; (void)c;     Value K_68561 = c[0]; Value q2_68562 = c[1]; Value T5_68563 = c[2]; 
Value fast_68564 = ({ const Value t147926 = ({ const Value t147924 = get(get(K_68561, NM(151), SITE(100398)), NM(497), SITE(100399)); !truthy(t147924) ? t147924 : Value(({ double t147923 = (num(get(K_68561, NM(188), SITE(100400))) * 3.6); (t147923 > (num(get(get(K_68561, NM(151), SITE(100401)), NM(497), SITE(100402))) * 1.12)); })); }); !truthy(t147926) ? t147926 : Value((std::fabs(({ Value t147925 = get(K_68561, NM(78), SITE(100403)); (num(t147925) - num(get(q2_68562, NM(78), SITE(100404)))); })) < 130.0)); });
(void)({ const Value t147927 = K_68561; ({ const Value t147928[] = {made(SHAPE(1690), {(truthy(get(G.CARS_1035, NM(3072), SITE(100405))) ? TX(7648) : TX(637)), get(q2_68562, NM(78), SITE(100406)), Value(1.0), Value(0.0), Value(4.7), TX(598), TX(596), TX(622), Value(true), Value(0.0), fast_68564, Value(1.0)}), get(q2_68562, NM(139), SITE(100407)), get(get(K_68561, NM(150), SITE(100408)), NM(42), SITE(100409))}; invoke(t147927, NM(1513), SITE(100410), t147928, uint32_t(3)); }); });
const Value t147929 = K_68561; needObject(t147929); Value c2_68565 = get(t147929, NM(160), SITE(100411)); Value P15_68566 = ({ const Value t147930[] = {K_68561, q2_68562, T5_68563}; call(G.straight_2202, undefined, t147930, uint32_t(3)); });
if (!truthy(get(G.CARS_1035, NM(3072), SITE(100412)))) {
(void)({ const Value t147931 = P15_68566; ({ const Value t147932[] = {Value((-0.75)), Value(0.5), Value(0.95), Value(0.5), ({ const Value t147933 = T5_68563; ({ const Value t147934[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; invoke(t147933, NM(182), SITE(100413), t147934, uint32_t(1)); }); }), Value(false)}; invoke(t147931, NM(113), SITE(100414), t147932, uint32_t(6)); }); });
}
if (truthy(fast_68564)) {
(void)({ const Value t147935[] = {K_68561, ({ const Value t147936 = P15_68566; ({ const Value t147937[] = {Value((-0.4))}; invoke(t147936, NM(114), SITE(100415), t147937, uint32_t(1)); }); }), ({ const Value t147938 = P15_68566; ({ const Value t147939[] = {Value(1.5)}; invoke(t147938, NM(271), SITE(100416), t147939, uint32_t(1)); }); }), Value((5.0 * num(get(T5_68563, NM(265), SITE(100417))))), ((Jmod((num(get(K_68561, NM(154), SITE(100418))) * 5.0), 1.0) < 0.5) ? listed({Value(255.0), Value(74.0), Value(61.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)})), Value(0.34)}; call(G.glow2_2166, undefined, t147935, uint32_t(6)); });
}
(void)({ c2_68565; undefined; });
(void)({ const Value t147940 = K_68561; ({ const Value t147941[] = {Value((num(get(q2_68562, NM(78), SITE(100419))) - 3.4)), get(q2_68562, NM(139), SITE(100420)), made(SHAPE(1691), {TX(7649), TX(7650), TX(7651), Value(2.0), TX(631), TX(68), Value((-1.0))})}; invoke(t147940, NM(157), SITE(100421), t147941, uint32_t(3)); }); });
return undefined;
}
// openpit 70538
Value w11235(const Call& c) { Globals& G = *now_; (void)c;     Value K_69879 = c[0]; Value i_69880 = c[1]; Value T5_69881 = c[2]; 
Value P15_69882 = ({ const Value t150977[] = {K_69879, T5_69881, made(SHAPE(1332), {({ const Value t150978 = K_69879; ({ const Value t150979[] = {Value(0.3), get(T5_69881, NM(265), SITE(102211))}; invoke(t150978, NM(34), SITE(102212), t150979, uint32_t(2)); }); }), Value((less(({ const Value t150980 = T5_69881; ({ const Value t150981[] = {Value(1.0)}; invoke(t150980, NM(158), SITE(102213), t150981, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t150977, uint32_t(3)); }); Value s2_69883 = get(i_69880, NM(137), SITE(102214)); double w_69884 = 520.0; double n3_69885 = 9.0; Value l_69886 = listed({listed({Value(((-w_69884) * 1.3)), Value((-190.0))})});
{ double e_69890 = 0.0;
for (; (e_69890 <= 22.0); (e_69890 = (e_69890 + 1.0))) {
{
double u_69891 = (e_69890 / 22.0);
(void)({ const Value t150983 = l_69886; ({ const Value t150984[] = {listed({Value(((-w_69884) + ((2.0 * w_69884) * u_69891))), Value(((250.0 * Jpow(std::sin((M_PI * (0.05 + (0.9 * u_69891)))), 0.8)) * (0.86 + (0.2 * num(({ const Value t150985[] = {s2_69883, Value(e_69890)}; call(G.hash_260, undefined, t150985, uint32_t(2)); }))))))})}; invoke(t150983, NM(2), SITE(102215), t150984, uint32_t(1)); }); });
}
} }
(void)({ const Value t150986 = l_69886; ({ const Value t150987[] = {listed({Value((w_69884 * 1.3)), Value((-190.0))})}; invoke(t150986, NM(2), SITE(102216), t150987, uint32_t(1)); }); });
(void)({ const Value t150988 = P15_69882; ({ const Value t150989[] = {l_69886, ({ const Value t150990 = K_69879; ({ const Value t150991[] = {listed({Value(156.0), Value(112.0), Value(88.0)}), Value(0.7)}; invoke(t150990, NM(310), SITE(102217), t150991, uint32_t(2)); }); })}; invoke(t150988, NM(275), SITE(102218), t150989, uint32_t(2)); }); });
(void)({ const Value t150992 = get(K_69879, NM(160), SITE(102219)); invoke(t150992, NM(35), SITE(102220), nullptr, uint32_t(0)); });
(void)({ const Value t150993 = P15_69882; ({ const Value t150994[] = {l_69886}; invoke(t150993, NM(274), SITE(102221), t150994, uint32_t(1)); }); });
(void)({ const Value t150995 = get(K_69879, NM(160), SITE(102222)); invoke(t150995, NM(317), SITE(102223), nullptr, uint32_t(0)); });
Value cut3_69887 = Value(array()); Value C6_69888 = listed({listed({Value(206.0), Value(160.0), Value(124.0)}), listed({Value(190.0), Value(132.0), Value(100.0)}), listed({Value(214.0), Value(178.0), Value(140.0)}), listed({Value(176.0), Value(116.0), Value(92.0)}), listed({Value(200.0), Value(166.0), Value(142.0)}), listed({Value(184.0), Value(150.0), Value(132.0)}), listed({Value(168.0), Value(140.0), Value(128.0)}), listed({Value(150.0), Value(168.0), Value(156.0)}), listed({Value(196.0), Value(156.0), Value(122.0)})});
{ Box* e_69892 = box(Value(0.0));
for (bool t150996 = false;; t150996 = true) { if (t150996) { e_69892 = box(e_69892->v); (e_69892->v = Value((num(e_69892->v) + 1.0)));
 } if (!less(e_69892->v, Value(n3_69885), 0)) break;
{
double u0_69893 = (num(e_69892->v) / n3_69885); double u1_69894 = (num(add(e_69892->v, Value(1.0))) / n3_69885);
(void)({ const Value t150997 = cut3_69887; ({ const Value t150998[] = {listed({Value(u0_69893), Value(u1_69894)})}; invoke(t150997, NM(2), SITE(102224), t150998, uint32_t(1)); }); });
double a2_69897 = f11236(u0_69893); double b_69898 = f11236(u1_69894);
(void)({ const Value t150999 = P15_69882; ({ const Value t151000[] = {listed({listed({Value(((-b_69898) + f11238(1.0, s2_69883, e_69892))), Value(f11237(u1_69894))}), listed({Value(((-b_69898) * 0.5)), Value(({ double t151001 = (f11237(u1_69894) + 7.0); (t151001 + f11238(2.0, s2_69883, e_69892)); }))}), listed({Value(0.0), Value((f11237(u1_69894) + 10.0))}), listed({Value((b_69898 * 0.5)), Value(({ double t151002 = (f11237(u1_69894) + 6.0); (t151002 + f11238(3.0, s2_69883, e_69892)); }))}), listed({Value((b_69898 + f11238(4.0, s2_69883, e_69892))), Value(f11237(u1_69894))}), listed({Value(a2_69897), Value(f11237(u0_69893))}), listed({Value((a2_69897 * 0.5)), Value((f11237(u0_69893) + 6.0))}), listed({Value(0.0), Value((f11237(u0_69893) + 9.0))}), listed({Value(((-a2_69897) * 0.5)), Value((f11237(u0_69893) + 6.0))}), listed({Value((-a2_69897)), Value(f11237(u0_69893))})}), ({ const Value t151003 = K_69879; ({ const Value t151004[] = {({ const Value t151005 = element(C6_69888, e_69892->v); ({ const Value t151006[] = {Value(function(w11239, "", 1, {Value(reinterpret_cast<uint64_t>(e_69892), 0)}, 2))}; invoke(t151005, NM(16), SITE(102225), t151006, uint32_t(1)); }); }), Value(0.7)}; invoke(t151003, NM(310), SITE(102226), t151004, uint32_t(2)); }); }), Value(false)}; invoke(t150999, NM(275), SITE(102227), t151000, uint32_t(3)); }); });
(void)({ const Value t151007 = P15_69882; ({ const Value t151008[] = {listed({listed({listed({Value((-b_69898)), Value(f11237(u1_69894))}), listed({Value(((-b_69898) * 0.5)), Value((f11237(u1_69894) + 7.0))}), listed({Value(0.0), Value((f11237(u1_69894) + 10.0))}), listed({Value((b_69898 * 0.5)), Value((f11237(u1_69894) + 6.0))}), listed({Value(b_69898), Value(f11237(u1_69894))})})}), ({ const Value t151009 = K_69879; ({ const Value t151010[] = {({ const Value t151011 = get(K_69879, NM(192), SITE(102228)); ({ const Value t151012[] = {listed({Value(112.0), Value(78.0), Value(62.0)})}; invoke(t151011, NM(297), SITE(102229), t151012, uint32_t(1)); }); }), Value(0.5)}; invoke(t151009, NM(263), SITE(102230), t151010, uint32_t(2)); }); }), Value(0.8)}; invoke(t151007, NM(276), SITE(102231), t151008, uint32_t(3)); }); });
}
} }
(void)({ const Value t151013 = P15_69882; ({ const Value t151014[] = {listed({listed({Value(120.0), Value(200.0)}), listed({Value(420.0), Value(180.0)}), listed({Value(330.0), Value(60.0)}), listed({Value(120.0), Value((-40.0))}), listed({Value(60.0), Value((-40.0))}), listed({Value(190.0), Value(80.0)})}), Value(0.1)}; invoke(t151013, NM(280), SITE(102232), t151014, uint32_t(2)); }); });
(void)({ const Value t151015 = get(K_69879, NM(160), SITE(102233)); invoke(t151015, NM(40), SITE(102234), nullptr, uint32_t(0)); });
(void)({ cut3_69887; undefined; });
double t_69889 = (num(get(K_69879, NM(154), SITE(102235))) * 3.0);
{ double e_69904 = 0.0;
for (; (e_69904 < 5.0); (e_69904 = (e_69904 + 1.0))) {
{
double k_69905 = double(i32((2.0 + (e_69904 * 1.5))) | i32(0.0)); double W9_69906 = (60.0 + (210.0 * Jpow((k_69905 / n3_69885), 0.8))); double x_69907 = (Jmod((Jmod(({ double t151017 = (t_69889 * (truthy(double(i32(e_69904) & i32(1.0))) ? 1.0 : (-1.0))); (t151017 + (e_69904 * 170.0)); }), (2.0 * W9_69906)) + (2.0 * W9_69906)), (2.0 * W9_69906)) - W9_69906);
(void)({ const Value t151018 = P15_69882; ({ const Value t151019[] = {Value(x_69907), Value((((-40.0) + ((232.0 * k_69905) / n3_69885)) + 5.0)), Value(14.0), Value(7.0), listed({Value(226.0), Value(176.0), Value(60.0)}), Value(false)}; invoke(t151018, NM(113), SITE(102236), t151019, uint32_t(6)); }); });
(void)({ const Value t151020 = P15_69882; ({ const Value t151021[] = {Value((x_69907 + (truthy(double(i32(e_69904) & i32(1.0))) ? 14.0 : 0.0))), Value(((-30.0) + ((232.0 * k_69905) / n3_69885))), Value(1.6), listed({Value(255.0), Value(240.0), Value(200.0)})}; invoke(t151020, NM(287), SITE(102237), t151021, uint32_t(4)); }); });
}
} }
(void)({ const Value t151022 = P15_69882; ({ const Value t151023[] = {Value((-300.0)), Value(176.0), Value(1.8)}; invoke(t151022, NM(287), SITE(102238), t151023, uint32_t(3)); }); });
(void)({ const Value t151024 = P15_69882; ({ const Value t151025[] = {Value(280.0), Value(170.0), Value(1.8)}; invoke(t151024, NM(287), SITE(102239), t151025, uint32_t(3)); }); });
return undefined;
}
// flock 70959
Value w11290(const Call& c) { Globals& G = *now_; (void)c;     Value K_70191 = c[0]; Value q2_70192 = c[1]; Value k_70193 = c[2]; Value n3_70194 = c[3]; Value wide4_70195 = c[4]; Value t151759 = c[5]; if (t151759.undef()) t151759 = Value(object()); Value o_70196 = t151759; 
{ Box* e_70197 = box(Value(0.0));
for (bool t151760 = false;; t151760 = true) { if (t151760) { e_70197 = box(e_70197->v); (e_70197->v = Value((num(e_70197->v) + 1.0)));
 } if (!less(e_70197->v, n3_70194, 0)) break;
{
double t_70199 = ({ double t151762 = ({ Value t151761 = get(K_70191, NM(154), SITE(102696)); (num(t151761) * (0.1 + (0.06 * num(f11291(1.0, q2_70192, e_70197))))); }); (t151762 + (num(f11291(2.0, q2_70192, e_70197)) * 9.0)); });
(void)({ const Value t151763 = K_70191; ({ const Value t151764[] = {(truthy(({ const Value t151765 = get(o_70196, NM(486), SITE(102698)); !truthy(t151765) ? t151765 : e_70197->v; })) ? get(o_70196, NM(486), SITE(102697)) : k_70193), ({ Value t151767 = get(q2_70192, NM(78), SITE(102699)); add(t151767, Value(((((num(({ Value t151766 = add(e_70197->v, Value(0.5)); add(t151766, Value((0.6 * (num(f11291(3.0, q2_70192, e_70197)) - 0.5)))); })) / num(n3_70194)) - 0.5) * 2.0) * num(wide4_70195)))); }), get(q2_70192, NM(139), SITE(102700)), made(SHAPE(1717), {Value((less(f11291(4.0, q2_70192, e_70197), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_70196, NM(553), SITE(102701))) ? Value(0.0) : ({ const Value t151768[] = {Value(std::sin(t_70199)), Value((-0.3)), Value(0.1)}; call(G.ease_259, undefined, t151768, uint32_t(3)); })), ({ double t151770 = ({ Value t151769 = get(K_70191, NM(154), SITE(102702)); (num(t151769) * num(add(Value(1.0), f11291(5.0, q2_70192, e_70197)))); }); add(Value(t151770), e_70197->v); }), ({ Value t151774 = ({ const Value t151771 = get(o_70196, NM(962), SITE(102703)); truthy(t151771) ? t151771 : listed({TX(57)}); }); element(t151774, double(i32(({ Value t151773 = f11291(6.0, q2_70192, e_70197); (num(t151773) * num(lengthOf(({ const Value t151772 = get(o_70196, NM(962), SITE(102704)); truthy(t151772) ? t151772 : listed({Value(1.0)}); }), SITE(102705)))); })) | i32(0.0))); }), get(o_70196, NM(912), SITE(102706)), Value(({ Value t151776 = ({ const Value t151775 = get(o_70196, NM(164), SITE(102707)); truthy(t151775) ? t151775 : Value(1.0); }); (num(t151776) * (0.88 + (0.2 * num(f11291(7.0, q2_70192, e_70197))))); })), TX(7934), get(o_70196, NM(988), SITE(102708))})}; invoke(t151763, NM(1087), SITE(102709), t151764, uint32_t(4)); }); });
}
} }
return undefined;
}
// chipmunk 71690
Value w11371(const Call& c) { Globals& G = *now_; (void)c;     Value K_70638 = c[0]; Value q2_70639 = c[1]; Value T5_70640 = c[2]; 
double u_70641 = Jmod((num(get(K_70638, NM(154), SITE(103379))) * 0.3), 1.0); double a2_70642 = ((-2.0) + (4.0 * num(({ const Value t152857[] = {Value(u_70641), Value(0.3), Value(0.55)}; call(G.ease_259, undefined, t152857, uint32_t(3)); }))));
Value P15_70643 = f139(K_70638, T5_70640, undefined); double h4_70644 = (((u_70641 > 0.3) && (u_70641 < 0.55)) ? (0.04 * std::fabs(std::sin((num(get(K_70638, NM(154), SITE(103380))) * 20.0)))) : 0.0); double up6_70645 = ((u_70641 > 0.55) ? 0.05 : 0.0);
(void)({ const Value t152858 = T5_70640; ({ const Value t152859[] = {({ Value t152860 = get(T5_70640, NM(7), SITE(103381)); add(t152860, Value((a2_70642 * num(get(T5_70640, NM(265), SITE(103382)))))); }), get(T5_70640, NM(8), SITE(103383)), Value(0.16)}; invoke(t152858, NM(341), SITE(103384), t152859, uint32_t(3)); }); });
(void)({ const Value t152861 = P15_70643; ({ const Value t152862[] = {Value(a2_70642), Value(function(w11372, "", 0, {P15_70643, Value(h4_70644), T5_70640, Value(up6_70645)}, 2))}; invoke(t152861, NM(272), SITE(103385), t152862, uint32_t(2)); }); });
return undefined;
}
// cattleherd 71981
Value w11406(const Call& c) { (void)c;     Value K_70833 = c[0]; Value q2_70834 = c[1]; 
(void)({ const Value t153323 = K_70833; ({ const Value t153324[] = {q2_70834, TX(6646), made(SHAPE(1289), {Value(10.0), Value(26.0), listed({listed({TX(1311)}), listed({TX(8021)}), listed({TX(8022), TX(7595)}), listed({TX(7974)})})})}; invoke(t153323, NM(1485), SITE(103663), t153324, uint32_t(3)); }); });
return undefined;
}
// ditchkids 71991
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value K_70840 = c[0]; Value q2_70841 = c[1]; Value T5_70842 = c[2]; 
if (!truthy(({ const Value t153331[] = {K_70840}; call(G.out5_2340, undefined, t153331, uint32_t(1)); }))) {
return undefined;
}
Value P15_70843 = f139(K_70840, T5_70842, undefined);
(void)({ const Value t153332 = P15_70843; ({ const Value t153333[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t153334 = K_70840; ({ const Value t153335[] = {({ const Value t153336 = K_70840; ({ const Value t153337[] = {get(get(K_70840, NM(192), SITE(103666)), NM(303), SITE(103667)), get(get(K_70840, NM(192), SITE(103668)), NM(79), SITE(103669)), Value(0.4)}; invoke(t153336, NM(264), SITE(103670), t153337, uint32_t(3)); }); })}; invoke(t153334, NM(263), SITE(103671), t153335, uint32_t(1)); }); }), Value(false)}; invoke(t153332, NM(275), SITE(103672), t153333, uint32_t(3)); }); });
{ double e_70844 = 0.0;
for (; (e_70844 < 2.0); (e_70844 = (e_70844 + 1.0))) {
{
double a2_70845 = ({ double t153340 = ((-1.6) + (e_70844 * 2.6)); (t153340 + (0.5 * std::sin(({ double t153339 = (num(get(K_70840, NM(154), SITE(103673))) * 0.3); (t153339 + e_70844); })))); });
(void)({ const Value t153341 = P15_70843; ({ const Value t153342[] = {Value(a2_70845), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t153341, NM(278), SITE(103674), t153342, uint32_t(5)); }); });
(void)({ const Value t153343 = K_70840; ({ const Value t153344[] = {add(get(q2_70841, NM(78), SITE(103675)), Value(a2_70845)), get(q2_70841, NM(139), SITE(103676)), ({ const Value t153345[] = {K_70840, ({ Value t153346 = get(q2_70841, NM(141), SITE(103677)); add(t153346, Value(e_70844)); }), made(SHAPE(1365), {TX(1197), Value((truthy(e_70844) ? (-1.0) : 1.0)), TX(7969)})}; call(G.kids_469, undefined, t153345, uint32_t(3)); })}; invoke(t153343, NM(157), SITE(103678), t153344, uint32_t(3)); }); });
}
} }
(void)({ const Value t153347 = K_70840; ({ const Value t153348[] = {add(get(q2_70841, NM(78), SITE(103679)), Value(4.6)), get(q2_70841, NM(139), SITE(103680)), ({ const Value t153349[] = {K_70840, add(get(q2_70841, NM(141), SITE(103681)), Value(4.0)), made(SHAPE(4), {TX(1291), Value((-1.0))})}; call(G.kids_469, undefined, t153349, uint32_t(3)); })}; invoke(t153347, NM(157), SITE(103682), t153348, uint32_t(3)); }); });
return undefined;
}
// oldtower 72582
Value w11463(const Call& c) { Globals& G = *now_; (void)c;     Value K_71214 = c[0]; Value i_71215 = c[1]; Value T5_71216 = c[2]; 
Value P15_71217 = ({ const Value t154406[] = {K_71214, T5_71216}; call(G.kit4_2359, undefined, t154406, uint32_t(2)); }); double H6_71218 = 92.0; Value d_71219 = get(get(K_71214, NM(192), SITE(104331)), NM(224), SITE(104332)); Value C6_71220 = ({ Value t154408 = G.NEON2_2162; element(t154408, ({ Value t154407 = G.COLS2_2195; element(t154407, Jmod(num(get(i_71215, NM(137), SITE(104333))), 6.0)); })); });
(void)({ const Value t154409 = P15_71217; ({ const Value t154410[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_71218 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t154409, NM(113), SITE(104334), t154410, uint32_t(5)); }); });
(void)({ const Value t154411 = P15_71217; ({ const Value t154412[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_71215, NM(137), SITE(104335))}; invoke(t154411, NM(284), SITE(104336), t154412, uint32_t(9)); }); });
(void)({ const Value t154413 = P15_71217; ({ const Value t154414[] = {Value((-16.0)), Value((H6_71218 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t154413, NM(113), SITE(104337), t154414, uint32_t(5)); }); });
(void)({ const Value t154415[] = {K_71214, P15_71217, ({ Value t154416 = listed({TX(8040), TX(8041), TX(8042)}); element(t154416, Jmod(num(get(i_71215, NM(137), SITE(104338))), 3.0)); }), Value(0.0), Value((H6_71218 + 1.4)), Value(5.2), C6_71220}; call(G.word2_2366, undefined, t154415, uint32_t(7)); });
(void)({ const Value t154417[] = {K_71214, P15_71217, listed({listed({listed({Value((-16.0)), Value((H6_71218 + 8.0))}), listed({Value(16.0), Value((H6_71218 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_71218 - 1.0))}), listed({Value(16.0), Value((H6_71218 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_71218 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_71218 - 1.0))})})}), C6_71220, Value(1.8)}; call(G.tube3_2167, undefined, t154417, uint32_t(5)); });
(void)({ const Value t154418[] = {K_71214, P15_71217, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_71218)}), listed({Value(15.0), Value(H6_71218)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_2364, undefined, t154418, uint32_t(5)); });
(void)({ const Value t154419 = P15_71217; ({ const Value t154420[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t154419, NM(113), SITE(104339), t154420, uint32_t(5)); }); });
{ double e_71221 = 0.0;
for (; (e_71221 < 4.0); (e_71221 = (e_71221 + 1.0))) {
(void)({ const Value t154422[] = {K_71214, P15_71217, Value((-39.0)), Value((1.6 + (e_71221 * 1.7))), Value(39.0), Value((1.6 + (e_71221 * 1.7))), Value(34.0), (truthy(double(i32(e_71221) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_2365, undefined, t154422, uint32_t(9)); });
} }
(void)({ const Value t154423 = P15_71217; ({ const Value t154424[] = {Value(0.0), Value((H6_71218 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t154423, NM(287), SITE(104340), t154424, uint32_t(5)); }); });
if (less(d_71219, Value(0.02), 1)) {
(void)({ const Value t154425 = P15_71217; ({ const Value t154426[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_460, Value(0.3)}; invoke(t154425, NM(289), SITE(104341), t154426, uint32_t(5)); }); });
}
return undefined;
}
// function 72607
Value w11465(const Call& c) { (void)c;   const Value K_71222 = c.fn->held_()[0]; const Value i_71223 = c.fn->held_()[1];  Value X_71234 = c[0]; 
return Value((num(({ const Value t154454 = get(K_71222, NM(79), SITE(104355)); ({ const Value t154455[] = {X_71234, get(i_71223, NM(139), SITE(104356))}; invoke(t154454, NM(54), SITE(104357), t154455, uint32_t(2)); }); })) - 2.4));
}
// show 73681
Value w11569(const Call& c) { (void)c;     Value K_71656 = c[0]; Value a2_71657 = c[1]; Value f3_71658 = c[2]; 
if (less(a2_71657, Value(0.01), 0)) {
return undefined;
}
const Value t155147 = K_71656; needObject(t155147); Value c2_71659 = get(t155147, NM(160), SITE(104672)); Value o_71660 = get(c2_71659, NM(30), SITE(104673));
(void)({ const double t155148 = (num(o_71660) * num(a2_71657)); set(c2_71659, NM(30), Value(t155148), SITE(104674)); t155148; });
(void)call(f3_71658, undefined, nullptr, uint32_t(0));
(void)({ const Value t155149 = o_71660; set(c2_71659, NM(30), t155149, SITE(104675)); t155149; });
return undefined;
}
// function 74333
Value w11662(const Call& c) { (void)c;   const Value K_72082 = c.fn->held_()[0]; const Value q2_72083 = c.fn->held_()[1];  Value X_72094 = c[0]; 
return ({ const Value t156084 = get(K_72082, NM(79), SITE(105233)); ({ const Value t156085[] = {X_72094, get(q2_72083, NM(139), SITE(105234))}; invoke(t156084, NM(54), SITE(105235), t156085, uint32_t(2)); }); });
}
// nestpole 74484
Value w11681(const Call& c) { Globals& G = *now_; (void)c;     Value K_72199 = c[0]; Value q2_72200 = c[1]; Value T5_72201 = c[2]; 
Value P15_72202 = ({ const Value t156445[] = {K_72199, q2_72200, T5_72201}; call(G.straight2_2436, undefined, t156445, uint32_t(3)); }); Value wood4_72203 = ({ const Value t156446 = T5_72201; ({ const Value t156447[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t156446, NM(182), SITE(105451), t156447, uint32_t(1)); }); });
(void)({ const Value t156448 = P15_72202; ({ const Value t156449[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood4_72203, Value(Jmax(1.8, (0.18 * num(get(P15_72202, NM(265), SITE(105452))))))}; invoke(t156448, NM(276), SITE(105453), t156449, uint32_t(3)); }); });
(void)({ Value t156450 = get(T5_72201, NM(182), SITE(105454)); f2767(K_72199, P15_72202, t156450, 0.0, 4.2, 1.5, 1.3, get(q2_72200, NM(141), SITE(105455))); });
return undefined;
}
// kraal 74685
Value w11704(const Call& c) { Globals& G = *now_; (void)c;     Value K_72335 = c[0]; Value i_72336 = c[1]; Value T5_72337 = c[2]; 
if (!truthy(({ const Value t156745[] = {K_72335, i_72336, Value((-46.0)), Value(46.0)}; call(G.wide2_2457, undefined, t156745, uint32_t(4)); }))) {
return undefined;
}
double n3_72338 = (3.0 + double(i32((num(({ const Value t156746 = T5_72337; ({ const Value t156747[] = {Value(1.0)}; invoke(t156746, NM(158), SITE(105660), t156747, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value lit7_72339 = ({ const Value t156748[] = {K_72335}; call(G.lampOn2_2454, undefined, t156748, uint32_t(1)); }); Value wall5_72340 = ({ Value t156751 = G.CLAY3_2428; element(t156751, double(i32((num(({ const Value t156749 = T5_72337; ({ const Value t156750[] = {Value(2.0)}; invoke(t156749, NM(158), SITE(105661), t156750, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); }); bool home2_72341 = (equal(get(get(K_72335, NM(151), SITE(105662)), NM(404), SITE(105663)), TX(8133)) || equal(get(K_72335, NM(401), SITE(105664)), TX(8133)));
{
double x_72347 = (f11705((n3_72338 - 1.0), n3_72338, T5_72337) + 15.0); Value P15_72348 = ({ const Value t156752[] = {K_72335, i_72336, T5_72337, Value(x_72347)}; call(G.at6_2456, undefined, t156752, uint32_t(4)); }); Value R5_72349 = ({ Value t156753 = get(T5_72337, NM(270), SITE(105665)); f2752(K_72335, P15_72348, t156753, 0.0, 8.5, get(i_72336, NM(137), SITE(105666))); });
(void)({ const Value t156754 = R5_72349; invoke(t156754, NM(653), SITE(105667), nullptr, uint32_t(0)); });
{ double j_72350 = 0.0;
for (; (j_72350 < 4.0); (j_72350 = (j_72350 + 1.0))) {
(void)({ const Value t156756 = K_72335; ({ const Value t156757[] = {(home2_72341 ? TX(1488) : (less(({ const Value t156758 = T5_72337; ({ const Value t156759[] = {Value(9.0)}; invoke(t156758, NM(158), SITE(105668), t156759, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1488) : TX(1019))), Value(({ double t156760 = (num(add(get(i_72336, NM(78), SITE(105669)), Value(x_72347))) - 5.0); (t156760 + (j_72350 * 3.2)); })), get(i_72336, NM(139), SITE(105670)), made(SHAPE(1809), {Value((truthy(double(i32(j_72350) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t156761 = get(K_72335, NM(154), SITE(105671)); add(t156761, Value(j_72350)); }), Value(((j_72350 == 2.0) ? 0.8 : 0.1)), TX(8134), Value(double(i32(j_72350) & i32(3.0)))})}; invoke(t156756, NM(1087), SITE(105672), t156757, uint32_t(4)); }); });
} }
(void)({ const Value t156762 = R5_72349; invoke(t156762, NM(387), SITE(105673), nullptr, uint32_t(0)); });
}
{ double e_72351 = 0.0;
for (; (e_72351 < n3_72338); (e_72351 = (e_72351 + 1.0))) {
{
Value P15_72352 = ({ const Value t156764[] = {K_72335, i_72336, T5_72337, Value(f11705(e_72351, n3_72338, T5_72337))}; call(G.at6_2456, undefined, t156764, uint32_t(4)); });
if (truthy(({ const bool t156767 = less(({ const Value t156765 = T5_72337; ({ const Value t156766[] = {Value((40.0 + e_72351))}; invoke(t156765, NM(158), SITE(105674), t156766, uint32_t(1)); }); }), Value(0.24), 0); !t156767 ? Value(t156767) : Value(e_72351); }))) { (void)({ const Value t156768[] = {K_72335, P15_72352, get(T5_72337, NM(270), SITE(105675)), ({ Value t156769 = get(i_72336, NM(137), SITE(105676)); add(t156769, Value(e_72351)); }), made(SHAPE(465), {Value((-3.0)), Value(6.2), lit7_72339, Value(false)})}; call(G.tinhouse_6782, undefined, t156768, uint32_t(5)); });
 } else { (void)({ const Value t156770[] = {K_72335, P15_72352, get(T5_72337, NM(270), SITE(105677)), ({ Value t156771 = get(i_72336, NM(137), SITE(105678)); add(t156771, Value((e_72351 * 3.0))); }), made(SHAPE(1810), {Value((2.1 + (0.7 * num(({ const Value t156772 = T5_72337; ({ const Value t156773[] = {Value((50.0 + e_72351))}; invoke(t156772, NM(158), SITE(105679), t156773, uint32_t(1)); }); }))))), (less(({ const Value t156774 = T5_72337; ({ const Value t156775[] = {Value((60.0 + e_72351))}; invoke(t156774, NM(158), SITE(105680), t156775, uint32_t(1)); }); }), Value(0.6), 0) ? wall5_72340 : ({ 0.0; undefined; })), lit7_72339})}; call(G.rondavel_6781, undefined, t156770, uint32_t(5)); });
 }
}
} }
Value Q6_72343 = ({ const Value t156776[] = {K_72335, i_72336, T5_72337, Value((f11705(0.0, n3_72338, T5_72337) - 6.0))}; call(G.at6_2456, undefined, t156776, uint32_t(4)); });
if (less(({ const Value t156777 = T5_72337; ({ const Value t156778[] = {Value(3.0)}; invoke(t156777, NM(158), SITE(105681), t156778, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)f2751(K_72335, Q6_72343, get(T5_72337, NM(270), SITE(105682)), 0.0, MISSING);
} else {
(void)({ double t156780 = (num(({ Value t156779 = get(i_72336, NM(78), SITE(105683)); add(t156779, Value(f11705(0.0, n3_72338, T5_72337))); })) - 7.0); Value t156781 = get(i_72336, NM(139), SITE(105684)); Value t156782 = get(i_72336, NM(137), SITE(105685)); f2757(K_72335, TX(8135), Value(t156780), t156781, Value(7.0), t156782, get(T5_72337, NM(270), SITE(105686)), undefined, undefined); });
}
Value W9_72344 = ({ const Value t156783[] = {K_72335, i_72336, T5_72337, Value((f11705(1.0, n3_72338, T5_72337) - 3.6))}; call(G.at6_2456, undefined, t156783, uint32_t(4)); });
(void)({ const Value t156784[] = {K_72335, ({ const Value t156785[] = {K_72335, get(i_72336, NM(137), SITE(105687)), Value(0.0)}; call(G.day10_2419, undefined, t156785, uint32_t(3)); }), Value(function(w11706, "", 0, {W9_72344, T5_72337, i_72336}, 2))}; call(G.show_2421, undefined, t156784, uint32_t(3)); });
Value nite_72345 = ({ const Value t156786[] = {K_72335, get(i_72336, NM(137), SITE(105688))}; call(G.lamp4_2420, undefined, t156786, uint32_t(2)); });
(void)({ const Value t156787[] = {K_72335, nite_72345, Value(function(w11707, "", 0, {K_72335, i_72336, T5_72337, Value(n3_72338)}, 2))}; call(G.show_2421, undefined, t156787, uint32_t(3)); });
(void)({ const Value t156788[] = {K_72335, Value((1.0 - num(nite_72345))), Value(function(w11708, "", 0, {K_72335, i_72336, Value(n3_72338), T5_72337}, 2))}; call(G.show_2421, undefined, t156788, uint32_t(3)); });
return undefined;
}
// function 74735
Value w11713(const Call& c) { (void)c;   const Value T5_72359 = c.fn->held_()[0]; const Value K_72357 = c.fn->held_()[1]; const Value i_72358 = c.fn->held_()[2];   
return f11710(listed({listed({TX(1482), Value((-27.0)), Value(1.0)}), listed({TX(1483), Value((-22.0)), Value(1.0)}), listed({TX(1672), Value(22.0), Value((-1.0))}), listed({TX(1672), Value(25.0), Value((-1.0))}), listed({TX(1672), Value(29.0), Value((-1.0))}), listed({TX(8100), Value(12.0), Value((-1.0))}), listed({TX(8100), Value(14.5), Value((-1.0))}), listed({TX(1671), Value(36.0), Value((-1.0))}), listed({TX(8099), Value((-13.0)), Value(1.0)}), listed({TX(8099), Value((-10.0)), Value(1.0)}), listed({TX(1206), Value(3.0), Value(1.0)}), listed({TX(1208), Value((-38.0)), Value(1.0)})}), T5_72359, K_72357, i_72358);
}
// mokoro 74942
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K_72491 = c[0]; Value i_72492 = c[1]; Value T5_72493 = c[2]; 
if (!truthy(({ const Value t157334[] = {K_72491, i_72492, Value((-160.0)), Value(160.0)}; call(G.wide2_2457, undefined, t157334, uint32_t(4)); }))) {
return undefined;
}
double u_72494 = Jmod(num(({ double t157337 = ((num(get(K_72491, NM(154), SITE(106071))) * 0.9) / 300.0); add(Value(t157337), ({ const Value t157335 = T5_72493; ({ const Value t157336[] = {Value(1.0)}; invoke(t157335, NM(158), SITE(106072), t157336, uint32_t(1)); }); })); })), 2.0); double a2_72495 = ((((u_72494 < 1.0) ? u_72494 : (2.0 - u_72494)) * 300.0) - 150.0); double d_72496 = ((u_72494 < 1.0) ? 1.0 : (-1.0)); Value x_72497 = ({ const Value t157338 = K_72491; ({ const Value t157339[] = {add(get(i_72492, NM(78), SITE(106073)), Value(a2_72495)), get(i_72492, NM(139), SITE(106074))}; invoke(t157338, NM(323), SITE(106075), t157339, uint32_t(2)); }); }); double y_72498 = ({ Value t157342 = ({ const Value t157340 = K_72491; ({ const Value t157341[] = {Value(G.RIVER2_2465), get(i_72492, NM(139), SITE(106076))}; invoke(t157340, NM(324), SITE(106077), t157341, uint32_t(2)); }); }); (num(t157342) - (0.3 * std::sin((num(get(K_72491, NM(154), SITE(106078))) * 1.4)))); }); Value P15_72499 = ({ const Value t157343[] = {K_72491, x_72497, Value(y_72498), get(T5_72493, NM(265), SITE(106079)), get(T5_72493, NM(49), SITE(106080)), Value(d_72496)}; call(G.pen4_2165, undefined, t157343, uint32_t(6)); });
(void)({ const Value t157344[] = {K_72491, x_72497, Value((y_72498 + 2.0)), Value((4.0 * num(get(T5_72493, NM(265), SITE(106081))))), Value(2.0)}; call(G.ripple_2463, undefined, t157344, uint32_t(5)); });
double sway2_72500 = (std::sin((num(get(K_72491, NM(154), SITE(106082))) * 0.9)) * 0.5);
Value Q6_72501 = ({ const Value t157345[] = {K_72491, Value((num(add(get(i_72492, NM(78), SITE(106083)), Value(a2_72495))) - (d_72496 * 2.0))), get(i_72492, NM(139), SITE(106084)), get(T5_72493, NM(49), SITE(106085)), Value(d_72496), Value((y_72498 - (0.2 * num(get(T5_72493, NM(265), SITE(106086))))))}; call(G.spot_2430, undefined, t157345, uint32_t(6)); });
(void)({ const Value t157346 = K_72491; ({ const Value t157347[] = {get(K_72491, NM(160), SITE(106087)), ({ const Value t157348 = Q6_72501; ({ const Value t157349[] = {Value(0.0)}; invoke(t157348, NM(114), SITE(106088), t157349, uint32_t(1)); }); }), ({ const Value t157350 = Q6_72501; ({ const Value t157351[] = {Value(0.0)}; invoke(t157350, NM(271), SITE(106089), t157351, uint32_t(1)); }); }), get(T5_72493, NM(265), SITE(106090)), ({ Obj* t157352 = object(5); copyInto(t157352, ({ const Value t157353 = K_72491; ({ const Value t157354[] = {Value(Jmod(num(get(i_72492, NM(137), SITE(106091))), 37.0))}; invoke(t157353, NM(379), SITE(106092), t157354, uint32_t(1)); }); })); t157352->put(NM(145), Value(d_72496)); t157352->put(NM(49), get(T5_72493, NM(49), SITE(106093))); t157352->put(NM(154), get(K_72491, NM(154), SITE(106094))); t157352->put(NM(144), TX(951)); Value{t157352}; })}; invoke(t157346, NM(1523), SITE(106095), t157347, uint32_t(5)); }); });
Value S37_72502 = ({ const Value t157355[] = {K_72491, add(add(get(i_72492, NM(78), SITE(106096)), Value(a2_72495)), Value((d_72496 * 0.8))), get(i_72492, NM(139), SITE(106097)), get(T5_72493, NM(49), SITE(106098)), Value(d_72496), Value((y_72498 - (0.12 * num(get(T5_72493, NM(265), SITE(106099))))))}; call(G.spot_2430, undefined, t157355, uint32_t(6)); });
(void)({ const Value t157356 = K_72491; ({ const Value t157357[] = {get(K_72491, NM(160), SITE(106100)), ({ const Value t157358 = S37_72502; ({ const Value t157359[] = {Value(0.0)}; invoke(t157358, NM(114), SITE(106101), t157359, uint32_t(1)); }); }), ({ const Value t157360 = S37_72502; ({ const Value t157361[] = {Value(0.0)}; invoke(t157360, NM(271), SITE(106102), t157361, uint32_t(1)); }); }), get(T5_72493, NM(265), SITE(106103)), ({ Obj* t157362 = object(5); copyInto(t157362, ({ const Value t157363 = K_72491; ({ const Value t157364[] = {Value(Jmod(num(get(i_72492, NM(137), SITE(106104))), 41.0))}; invoke(t157363, NM(379), SITE(106105), t157364, uint32_t(1)); }); })); t157362->put(NM(145), Value(d_72496)); t157362->put(NM(49), get(T5_72493, NM(49), SITE(106106))); t157362->put(NM(154), get(K_72491, NM(154), SITE(106107))); t157362->put(NM(144), TX(1197)); Value{t157362}; })}; invoke(t157356, NM(1523), SITE(106108), t157357, uint32_t(5)); }); });
(void)({ const Value t157365 = P15_72499; ({ const Value t157366[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_72500)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_72500 * 0.4))), Value(0.0)})})}), get(T5_72493, NM(49), SITE(106109)), Value(Jmax(0.8, (0.07 * num(get(T5_72493, NM(265), SITE(106110))))))}; invoke(t157365, NM(276), SITE(106111), t157366, uint32_t(3)); }); });
(void)({ const Value t157367 = P15_72499; ({ const Value t157368[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t157369 = T5_72493; ({ const Value t157370[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t157369, NM(270), SITE(106112), t157370, uint32_t(1)); }); })}; invoke(t157367, NM(275), SITE(106113), t157368, uint32_t(2)); }); });
return undefined;
}
// function 75816
Value w11789(const Call& c) { (void)c;   const Value K_72824 = c.fn->held_()[0]; const Value i_72825 = c.fn->held_()[1]; const Value T5_72826 = c.fn->held_()[2]; const Value w_72827 = c.fn->held_()[3]; const double n3_72830 = num(c.fn->held_()[4]);  Value __72836 = c[0]; Value e_72837 = c[1]; 
return Value(({ Value t158478 = ({ const Value t158474 = K_72824; ({ const Value t158475[] = {({ const Value t158476 = get(K_72824, NM(79), SITE(106843)); ({ const Value t158477[] = {Value(f11788(e_72837, i_72825, w_72827, n3_72830)), get(i_72825, NM(139), SITE(106844))}; invoke(t158476, NM(54), SITE(106845), t158477, uint32_t(2)); }); }), get(i_72825, NM(139), SITE(106846))}; invoke(t158474, NM(324), SITE(106847), t158475, uint32_t(2)); }); }); (num(t158478) - num(get(T5_72826, NM(8), SITE(106848)))); }));
}
// function 76000
Value w11817(const Call& c) { (void)c;   const Value S37_72914 = c.fn->held_()[0]; const Value x_72915 = c.fn->held_()[1]; const Value e_72916 = c.fn->held_()[2];   
const Value t158627 = S37_72914; needObject(t158627); Value K_72917 = get(t158627, NM(1130), SITE(106943)); Value r_72918 = get(t158627, NM(158), SITE(106944));
if (less(({ const Value t158628[] = {Value(70.0)}; call(r_72918, undefined, t158628, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ Value t158631 = add(get(S37_72914, NM(114), SITE(106945)), x_72915); Value t158632 = add(get(S37_72914, NM(139), SITE(106946)), Value(0.4)); Value t158633 = add(get(S37_72914, NM(141), SITE(106947)), e_72916); f2761(K_72917, t158631, t158632, t158633, made(SHAPE(4), {(less(({ const Value t158629[] = {Value(71.0)}; call(r_72918, undefined, t158629, uint32_t(1)); }), Value(0.3), 0) ? TX(951) : TX(70)), Value((less(({ const Value t158630[] = {Value(72.0)}; call(r_72918, undefined, t158630, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
} else {
(void)({ const Value t158634 = S37_72914; ({ const Value t158635[] = {x_72915, made(SHAPE(1824), {Value((-0.4)), Value((less(({ const Value t158636[] = {Value(72.0)}; call(r_72918, undefined, t158636, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t158637[] = {Value(71.0)}; call(r_72918, undefined, t158637, uint32_t(1)); }), Value(0.4), 0) ? TX(951) : TX(70))}), e_72916}; invoke(t158634, NM(157), SITE(106948), t158635, uint32_t(3)); }); });
}
return undefined;
}
// function 76111
Value w11837(const Call& c) { (void)c;   const Value P15_72968 = c.fn->held_()[0]; const Value mat5_72969 = c.fn->held_()[1];   
{ double e_72978 = 0.0;
for (; (e_72978 < 3.0); (e_72978 = (e_72978 + 1.0))) {
{
double x_72979 = (1.5 + (e_72978 * 0.62)); double h4_72980 = 1.05;
(void)({ const Value t158798 = P15_72968; ({ const Value t158799[] = {listed({listed({Value((x_72979 - 0.24)), Value(0.0)}), listed({Value((x_72979 - 0.3)), Value(0.6)}), listed({Value((x_72979 - 0.2)), Value(h4_72980)}), listed({Value((x_72979 + 0.2)), Value(h4_72980)}), listed({Value((x_72979 + 0.3)), Value(0.6)}), listed({Value((x_72979 + 0.24)), Value(0.0)})}), ({ const Value t158800[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_72969, undefined, t158800, uint32_t(1)); })}; invoke(t158798, NM(275), SITE(107033), t158799, uint32_t(2)); }); });
(void)({ const Value t158801 = P15_72968; ({ const Value t158802[] = {listed({listed({Value((x_72979 - 0.22)), Value((h4_72980 - 0.04))}), listed({Value((x_72979 - 0.1)), Value((h4_72980 + 0.2))}), listed({Value((x_72979 + 0.12)), Value((h4_72980 + 0.2))}), listed({Value((x_72979 + 0.22)), Value((h4_72980 - 0.04))})}), ({ const Value t158803[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_72969, undefined, t158803, uint32_t(1)); })}; invoke(t158801, NM(275), SITE(107034), t158802, uint32_t(2)); }); });
}
} }
return undefined;
}
// X 76680
double f11917(double u_73291, double bend3_73284) { 
return ((bend3_73284 * u_73291) * u_73291);
}
// S7 79084
Value w12075(const Call& c) { (void)c;     Value w_74506 = c[0]; Value d_74507 = c[1]; Value h4_74508 = c[2]; Value at15_74509 = c[3]; Value m3_74510 = restArgs(c, 4); 
return made(SHAPE(1850), {listed({w_74506, d_74507, h4_74508}), at15_74509, m3_74510});
}
// function 81880
Value w12259(const Call& c) { (void)c;   const Value K_75861 = c.fn->held_()[0]; const Value i_75862 = c.fn->held_()[1];   
{ double e_75874 = 0.0;
for (; (e_75874 < 3.0); (e_75874 = (e_75874 + 1.0))) {
(void)({ const Value t166887 = K_75861; ({ const Value t166888[] = {Value(({ double t166889 = (num(get(i_75862, NM(78), SITE(111958))) - 8.0); (t166889 + (e_75874 * 1.6)); })), Value((num(get(i_75862, NM(139), SITE(111959))) - 1.6)), ({ Obj* t166890 = object(3); copyInto(t166890, ({ const Value t166891 = K_75861; ({ const Value t166892[] = {({ Value t166893 = get(i_75862, NM(137), SITE(111960)); add(t166893, Value(e_75874)); })}; invoke(t166891, NM(379), SITE(111961), t166892, uint32_t(1)); }); })); t166890->put(NM(144), ((e_75874 == 1.0) ? TX(951) : TX(70))); t166890->put(NM(145), Value((truthy(double(i32(e_75874) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t166890}; })}; invoke(t166887, NM(157), SITE(111962), t166888, uint32_t(3)); }); });
} }
return undefined;
}
// nightfood 82024
Value w12274(const Call& c) { Globals& G = *now_; (void)c;     Value K_75974 = c[0]; Value i_75975 = c[1]; Value T5_75976 = c[2]; 
Value P15_75977 = ({ const Value t167234[] = {K_75974, i_75975, T5_75976}; call(G.PT2_2628, undefined, t167234, uint32_t(3)); }); const Value t167235 = K_75974; needObject(t167235); Value L3_75978 = get(t167235, NM(192), SITE(112191)); Value c2_75979 = get(t167235, NM(160), SITE(112192)); Value time_75980 = get(t167235, NM(154), SITE(112193)); double t_75982 = Jmod((Jmod(num(get(get(K_75974, NM(152), SITE(112194)), NM(153), SITE(112195))), 24.0) + 24.0), 24.0); Value eve6_75983 = ({ Value t167238 = ({ const Value t167236[] = {Value(t_75982), Value(16.8), Value(18.6)}; call(G.ease_259, undefined, t167236, uint32_t(3)); }); add(t167238, Value(((t_75982 < 6.0) ? (1.0 - num(({ const Value t167237[] = {Value(t_75982), Value(0.0), Value(1.4)}; call(G.ease_259, undefined, t167237, uint32_t(3)); }))) : 0.0))); });
{ double e_75987 = 0.0;
for (; (e_75987 < 9.0); (e_75987 = (e_75987 + 1.0))) {
{
double a2_75988 = ((-22.0) + (e_75987 * 5.0));
(void)({ const Value t167240 = P15_75977; ({ const Value t167241[] = {listed({listed({listed({Value((a2_75988 + 1.9)), Value(0.8)}), listed({Value((a2_75988 + 1.9)), Value(2.7)})})}), ({ const Value t167242 = T5_75976; ({ const Value t167243[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t167242, NM(270), SITE(112196), t167243, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T5_75976, NM(265), SITE(112197))))))}; invoke(t167240, NM(276), SITE(112198), t167241, uint32_t(3)); }); });
(void)({ const Value t167244 = P15_75977; ({ const Value t167245[] = {listed({listed({Value((a2_75988 - 0.1)), Value(2.3)}), listed({Value((a2_75988 + 0.5)), Value(2.75)}), listed({Value((a2_75988 + 1.9)), Value(2.95)}), listed({Value((a2_75988 + 3.3)), Value(2.75)}), listed({Value((a2_75988 + 3.9)), Value(2.3)})}), ({ const Value t167246 = T5_75976; ({ const Value t167247[] = {({ Value t167248 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t167248, Jmod(e_75987, 4.0)); })}; invoke(t167246, NM(270), SITE(112199), t167247, uint32_t(1)); }); })}; invoke(t167244, NM(275), SITE(112200), t167245, uint32_t(2)); }); });
(void)({ const Value t167249 = P15_75977; ({ const Value t167250[] = {Value(a2_75988), Value(0.0), Value(3.8), Value(0.85), ({ const Value t167251 = T5_75976; ({ const Value t167252[] = {({ Value t167253 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t167253, Jmod(e_75987, 3.0)); })}; invoke(t167251, NM(270), SITE(112201), t167252, uint32_t(1)); }); })}; invoke(t167249, NM(113), SITE(112202), t167250, uint32_t(5)); }); });
if (less(eve6_75983, Value(0.3), 1)) {
{ double k_75989 = 0.0;
for (; (k_75989 < 8.0); (k_75989 = (k_75989 + 1.0))) {
(void)({ const Value t167255 = P15_75977; ({ const Value t167256[] = {Value(((a2_75988 + 0.3) + (k_75989 * 0.45))), Value(1.0), Value(0.16), ({ const Value t167257 = T5_75976; ({ const Value t167258[] = {({ Value t167260 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t167260, Jmod(({ double t167259 = e_75987; (t167259 + k_75989); }), 3.0)); })}; invoke(t167257, NM(270), SITE(112203), t167258, uint32_t(1)); }); }), Value(false)}; invoke(t167255, NM(262), SITE(112204), t167256, uint32_t(5)); }); });
} }
}
if (less(eve6_75983, Value(0.05), 1)) {
{
(void)({ const Value t167261 = P15_75977; ({ const Value t167262[] = {listed({listed({listed({Value((a2_75988 + 0.2)), Value(0.85)}), listed({Value((a2_75988 + 0.2)), Value(2.0)})})}), get(T5_75976, NM(49), SITE(112205)), Value(0.9)}; invoke(t167261, NM(276), SITE(112206), t167262, uint32_t(3)); }); });
(void)({ Value t167267 = add(add(get(i_75975, NM(78), SITE(112207)), Value(a2_75988)), Value(2.0)); Value t167268 = add(get(i_75975, NM(139), SITE(112208)), Value(0.5)); f12275(t167267, t167268, ({ Obj* t167263 = object(3); copyInto(t167263, ({ const Value t167264 = K_75974; ({ const Value t167265[] = {({ Value t167266 = get(i_75975, NM(137), SITE(112209)); add(t167266, Value(e_75987)); })}; invoke(t167264, NM(379), SITE(112210), t167265, uint32_t(1)); }); })); t167263->put(NM(145), Value((truthy(double(i32(e_75987) & i32(1.0))) ? 1.0 : (-1.0)))); t167263->put(NM(92), TX(7987)); Value{t167263}; }), c2_75979, P15_75977, K_75974); });
{ double q2_75990 = 0.0;
for (; (q2_75990 < 4.0); (q2_75990 = (q2_75990 + 1.0))) {
{
Value u_75991 = ({ double t167270 = q2_75990; f61(time_75980, 0.2, t167270, Value(4.0), Value((e_75987 * 0.13))); });
if ((Jmod(e_75987, 2.0) == 0.0)) {
(void)({ Value t167279 = ({ const Value t167271 = P15_75977; ({ const Value t167272[] = {add(Value((a2_75988 + 1.5)), u_75991)}; invoke(t167271, NM(114), SITE(112211), t167272, uint32_t(1)); }); }); Value t167280 = ({ const Value t167273 = P15_75977; ({ const Value t167274[] = {Value((1.2 + (4.6 * num(u_75991))))}; invoke(t167273, NM(271), SITE(112212), t167274, uint32_t(1)); }); }); double t167281 = ({ double t167275 = (0.3 + (1.3 * num(u_75991))); (t167275 * num(get(T5_75976, NM(265), SITE(112213)))); }); Value t167282 = ({ const Value t167276 = K_75974; ({ const Value t167277[] = {get(L3_75978, NM(303), SITE(112214)), G.WARM16_2623, Value((0.4 * num(get(L3_75978, NM(224), SITE(112215)))))}; invoke(t167276, NM(264), SITE(112216), t167277, uint32_t(3)); }); }); double t167283 = ({ double t167278 = (0.36 * num(eve6_75983)); (t167278 * (1.0 - num(u_75991))); }); f69(c2_75979, t167279, t167280, t167281, t167282, Value(t167283), Value(q2_75990)); });
}
}
} }
}
}
}
} }
{ double e_75992 = 0.0;
for (; (e_75992 < 8.0); (e_75992 = (e_75992 + 1.0))) {
if ((less(eve6_75983, Value(0.3), 1) || (e_75992 < 2.0))) {
(void)({ double t167294 = ({ double t167287 = ({ double t167285 = (num(get(i_75975, NM(78), SITE(112217))) - 20.0); (t167285 + (e_75992 * 5.6)); }); (t167287 + (1.6 * std::sin(({ double t167286 = (num(time_75980) * 0.15); (t167286 + (e_75992 * 2.0)); })))); }); double t167295 = (num(get(i_75975, NM(139), SITE(112218))) - 1.8); f12275(Value(t167294), Value(t167295), ({ Obj* t167288 = object(3); copyInto(t167288, ({ const Value t167289 = K_75974; ({ const Value t167290[] = {Value(({ double t167291 = Jmod(num(get(i_75975, NM(137), SITE(112219))), 50.0); (t167291 + e_75992); }))}; invoke(t167289, NM(379), SITE(112220), t167290, uint32_t(1)); }); })); t167288->put(NM(145), Value(((std::cos(({ double t167292 = (num(time_75980) * 0.15); (t167292 + (e_75992 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t167288->put(NM(142), (truthy(Jmod(e_75992, 3.0)) ? Value(({ double t167293 = (num(time_75980) * 2.4); (t167293 + e_75992); })) : ({ 0.0; undefined; }))); Value{t167288}; }), c2_75979, P15_75977, K_75974); });
}
} }
for (Walk t167296(listed({Value((-26.0)), Value(25.0)})); t167296.next();) { Value a2_75993 = t167296.now();
(void)({ Value t167299 = add(get(i_75975, NM(78), SITE(112221)), a2_75993); Value t167300 = get(i_75975, NM(139), SITE(112222)); double t167301 = double(i32(num(a2_75993)) & i32(7.0)); Value t167302 = get(T5_75976, NM(270), SITE(112223)); Value t167303 = ({ 0.0; undefined; }); f2757(K_75974, TX(2123), t167299, t167300, Value(10.0), Value(t167301), t167302, t167303, ({ const Value t167297 = P15_75977; ({ const Value t167298[] = {Value(0.0)}; invoke(t167297, NM(271), SITE(112224), t167298, uint32_t(1)); }); })); });
}
if (less(get(L3_75978, NM(224), SITE(112225)), Value(0.01), 1)) {
{
(void)({ const Value t167304[] = {K_75974, P15_75977, ({ const Value t167305 = global(NM(175), SITE(112226)); ({ const Value t167306[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12276, "", 2, {}, 2))}; invoke(t167305, NM(131), SITE(112227), t167306, uint32_t(2)); }); }), G.OIL_2626, eve6_75983, Value(2.4)}; call(G.lampRow_2569, undefined, t167304, uint32_t(6)); });
(void)({ const Value t167307[] = {K_75974, ({ const Value t167308 = P15_75977; ({ const Value t167309[] = {Value(0.0)}; invoke(t167308, NM(114), SITE(112228), t167309, uint32_t(1)); }); }), ({ const Value t167310 = P15_75977; ({ const Value t167311[] = {Value(2.0)}; invoke(t167310, NM(271), SITE(112229), t167311, uint32_t(1)); }); }), Value((25.0 * num(get(T5_75976, NM(265), SITE(112230))))), G.OIL_2626, Value(({ double t167312 = (0.3 * num(eve6_75983)); (t167312 * num(get(L3_75978, NM(224), SITE(112231)))); }))}; call(G.glow3_2514, undefined, t167307, uint32_t(6)); });
}
}
return undefined;
}
// function 82459
Value w12338(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_76358 = c.fn->held_()[0]; const Value b_76359 = c.fn->held_()[1]; const Value most2_76360 = c.fn->held_()[2];  Value d_76361 = c[0]; 
return ({ const Value t168134[] = {a2_76358, b_76359, Value((num(({ const Value t168135[] = {d_76361}; call(G.capeGreen_2681, undefined, t168135, uint32_t(1)); })) * num(most2_76360)))}; call(G.rgb6_2662, undefined, t168134, uint32_t(3)); });
}
// species 83108
Value w12362(const Call& c) { (void)c;     Value r_76388 = c[0]; 
return (less(r_76388, Value(0.36), 0) ? listed({TX(8131), Value(7.0), Value(13.0)}) : (less(r_76388, Value(0.6), 0) ? listed({TX(8142), Value(12.0), Value(22.0)}) : (less(r_76388, Value(0.72), 0) ? listed({TX(8275), Value(1.0), Value(2.2)}) : (less(r_76388, Value(0.9), 0) ? listed({TX(97), Value(1.0), Value(2.4)}) : listed({TX(8132), Value(1.2), Value(2.4)})))));
}
// seller2 83718
Value w12383(const Call& c) { (void)c;     Value S37_76421 = c[0]; Value t168178 = c[1]; if (t168178.undef()) t168178 = Value(0.0); Value x_76422 = t168178; Value t168179 = c[2]; if (t168179.undef()) t168179 = Value(0.0); Value e_76423 = t168179; 
return ({ const Value t168180 = S37_76421; ({ const Value t168181[] = {Value(function(w12384, "", 0, {S37_76421, x_76422, e_76423}, 2))}; invoke(t168180, NM(585), SITE(112760), t168181, uint32_t(1)); }); });
}
// function 83942
Value w12422(const Call& c) { Globals& G = *now_; (void)c;   const Value X_76529 = c.fn->held_()[0]; const Value w_76530 = c.fn->held_()[1];  Value q2_76531 = c[0]; 
return Value(((equal(get(q2_76531, NM(57), SITE(112997)), TX(204)) && less(get(q2_76531, NM(139), SITE(112998)), Value(90.0), 0)) && ({ double t168576 = std::fabs((num(X_76529) - num(get(q2_76531, NM(78), SITE(112999))))); less(Value(t168576), add(({ const Value t168575 = ({ Value t168574 = G.WIDE6_2704; element(t168574, get(q2_76531, NM(116), SITE(113000))); }); truthy(t168575) ? t168575 : Value(9.0); }), w_76530), 0); })));
}
// species 84609
Value w12491(const Call& c) { (void)c;     Value r_76770 = c[0]; 
return (less(r_76770, Value(0.5), 0) ? listed({TX(7665), Value(7.0), Value(12.0)}) : (less(r_76770, Value(0.7), 0) ? listed({TX(1368), Value(2.4), Value(4.0)}) : listed({TX(8377), Value(7.0), Value(12.0)})));
}
// bannerplane 85812
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value K_77103 = c[0]; Value i_77104 = c[1]; Value T5_77105 = c[2]; 
const Value t169771 = K_77103; needObject(t169771); Value c2_77106 = get(t169771, NM(160), SITE(113635)); Value css12_77107 = get(t169771, NM(263), SITE(113636)); Value L3_77108 = get(t169771, NM(192), SITE(113637)); Value time_77109 = get(t169771, NM(154), SITE(113638)); const Value t169775 = listOf(({ const Value t169772[] = {add(time_77109, Value((num(({ const Value t169773 = T5_77105; ({ const Value t169774[] = {Value(2.0)}; invoke(t169773, NM(158), SITE(113639), t169774, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2311, undefined, t169772, uint32_t(4)); })); Value u_77110 = element(t169775, 0.0); Value off3_77111 = element(t169775, 1.0); Value h4_77112 = element(t169775, 2.0); double fade__77113 = ({ double t169778 = (1.0 - num(({ const Value t169776[] = {get(L3_77108, NM(224), SITE(113640)), Value(0.25), Value(0.7)}; call(G.ease_259, undefined, t169776, uint32_t(3)); }))); (t169778 * (1.0 - num(({ const Value t169777[] = {get(get(K_77103, NM(151), SITE(113641)), NM(134), SITE(113642)), Value(0.1), Value(0.4)}; call(G.ease_259, undefined, t169777, uint32_t(3)); })))); });
if ((fade__77113 < 0.02)) {
return undefined;
}
double dir_77114 = (less(h4_77112, Value(0.0), 0) ? (-1.0) : 1.0); Value z_77115 = add(get(i_77104, NM(139), SITE(113643)), off3_77111); double m3_77116 = ({ Value t169779 = get(K_77103, NM(202), SITE(113644)); (num(t169779) / num(add(z_77115, get(K_77103, NM(314), SITE(113645))))); }); Value x_77117 = ({ const Value t169780 = K_77103; ({ const Value t169781[] = {add(get(i_77104, NM(78), SITE(113646)), u_77110), z_77115}; invoke(t169780, NM(323), SITE(113647), t169781, uint32_t(2)); }); }); double y_77118 = ({ double t169787 = ({ Value t169786 = ({ const Value t169782 = K_77103; ({ const Value t169783[] = {add(({ const Value t169784 = get(K_77103, NM(150), SITE(113648)); ({ const Value t169785[] = {get(i_77104, NM(78), SITE(113649))}; invoke(t169784, NM(42), SITE(113650), t169785, uint32_t(1)); }); }), Value(13.0)), z_77115}; invoke(t169782, NM(324), SITE(113651), t169783, uint32_t(2)); }); }); (num(t169786) - Jmin(30.0, ((0.035 * num(get(i_77104, NM(139), SITE(113652)))) * m3_77116))); }); (t169787 + (1.2 * std::sin((num(time_77109) * 0.8)))); }); Value P15_77119 = ({ const Value t169788[] = {K_77103, Value(0.0), Value(0.0), Value((m3_77116 * 1.7)), get(T5_77105, NM(49), SITE(113653)), Value(dir_77114)}; call(G.pen5_2513, undefined, t169788, uint32_t(6)); }); Value t_77120 = ({ Value t169789 = listed({TX(8408), TX(8409), TX(8410), TX(8411), TX(8412)}); element(t169789, Jmod(num(get(i_77104, NM(137), SITE(113654))), 5.0)); });
if ((less(x_77117, Value((num(get(get(K_77103, NM(113), SITE(113655)), NM(7), SITE(113656))) - (60.0 * m3_77116))), 0) || less(x_77117, add(get(K_77103, NM(327), SITE(113657)), Value((60.0 * m3_77116))), 1))) {
return undefined;
}
(void)({ const Value t169790 = c2_77106; invoke(t169790, NM(35), SITE(113658), nullptr, uint32_t(0)); });
(void)({ const Value t169791 = c2_77106; ({ const Value t169792[] = {x_77117, Value(y_77118)}; invoke(t169791, NM(201), SITE(113659), t169792, uint32_t(2)); }); });
(void)({ const Value t169793 = c2_77106; ({ const Value t169794[] = {Value(Jmax(0.12, std::fabs(num(h4_77112)))), Value(1.0)}; invoke(t169793, NM(176), SITE(113660), t169794, uint32_t(2)); }); });
(void)({ const double t169795 = fade__77113; set(c2_77106, NM(30), Value(t169795), SITE(113661)); t169795; });
(void)({ const double t169796 = 0.9; set(c2_77106, NM(183), Value(t169796), SITE(113662)); t169796; });
(void)({ const Value t169797 = P15_77119; ({ const Value t169798[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t169799 = T5_77105; ({ const Value t169800[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t169799, NM(270), SITE(113663), t169800, uint32_t(1)); }); })}; invoke(t169797, NM(513), SITE(113664), t169798, uint32_t(2)); }); });
(void)({ const Value t169801 = P15_77119; ({ const Value t169802[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t169803 = T5_77105; ({ const Value t169804[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t169803, NM(270), SITE(113665), t169804, uint32_t(1)); }); })}; invoke(t169801, NM(275), SITE(113666), t169802, uint32_t(2)); }); });
(void)({ const Value t169805 = P15_77119; ({ const Value t169806[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t169807[] = {get(K_77103, NM(49), SITE(113667)), Value(0.7)}; call(css12_77107, undefined, t169807, uint32_t(2)); })}; invoke(t169805, NM(276), SITE(113668), t169806, uint32_t(2)); }); });
double w_77121 = (num(lengthOf(t_77120, SITE(113669))) * 1.25); double a2_77122 = ((-8.0) - w_77121);
(void)({ const Value t169808 = P15_77119; ({ const Value t169809[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t169810[] = {get(K_77103, NM(49), SITE(113670)), Value(0.5)}; call(css12_77107, undefined, t169810, uint32_t(2)); }), Value(0.7)}; invoke(t169808, NM(276), SITE(113671), t169809, uint32_t(3)); }); });
Value top3_77124 = Value(array()); Value bot_77125 = Value(array());
{ double e_77128 = 0.0;
for (; (e_77128 <= 12.0); (e_77128 = (e_77128 + 1.0))) {
{
double q2_77129 = (a2_77122 + ((w_77121 * e_77128) / 12.0));
(void)({ const Value t169812 = top3_77124; ({ const Value t169813[] = {listed({Value(q2_77129), Value((1.1 + f12564(q2_77129, time_77109)))})}; invoke(t169812, NM(2), SITE(113672), t169813, uint32_t(1)); }); });
(void)({ const Value t169814 = bot_77125; ({ const Value t169815[] = {listed({Value(q2_77129), Value(((-1.1) + f12564(q2_77129, time_77109)))})}; invoke(t169814, NM(2), SITE(113673), t169815, uint32_t(1)); }); });
}
} }
(void)({ const Value t169816 = P15_77119; ({ const Value t169817[] = {({ Arr* t169818 = array(2); spread(t169818, top3_77124); spread(t169818, ({ const Value t169819 = bot_77125; invoke(t169819, NM(222), SITE(113674), nullptr, uint32_t(0)); })); Value{t169818}; }), ({ const Value t169820[] = {({ const Value t169821 = K_77103; ({ const Value t169822[] = {({ const Value t169823 = L3_77108; ({ const Value t169824[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t169823, NM(297), SITE(113675), t169824, uint32_t(1)); }); }), get(L3_77108, NM(303), SITE(113676)), Value(0.15)}; invoke(t169821, NM(264), SITE(113677), t169822, uint32_t(3)); }); }), Value(0.92)}; call(css12_77107, undefined, t169820, uint32_t(2)); })}; invoke(t169816, NM(275), SITE(113678), t169817, uint32_t(2)); }); });
Value n3_77126 = lengthOf(t_77120, SITE(113679));
{ double e_77130 = 0.0;
for (; less(Value(e_77130), n3_77126, 0); (e_77130 = (e_77130 + 1.0))) {
{
double q2_77131 = ((dir_77114 > 0.0) ? (a2_77122 + (((e_77130 + 0.5) * w_77121) / num(n3_77126))) : ((a2_77122 + w_77121) - (((e_77130 + 0.5) * w_77121) / num(n3_77126))));
(void)({ const Value t169826 = P15_77119; ({ const Value t169827[] = {element(t_77120, e_77130), Value(q2_77131), Value(((-0.62) + f12564(q2_77131, time_77109))), Value(1.55), ({ const Value t169828[] = {({ const Value t169829 = K_77103; ({ const Value t169830[] = {({ const Value t169831 = L3_77108; ({ const Value t169832[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t169831, NM(297), SITE(113680), t169832, uint32_t(1)); }); }), get(L3_77108, NM(303), SITE(113681)), Value(0.15)}; invoke(t169829, NM(264), SITE(113682), t169830, uint32_t(3)); }); })}; call(css12_77107, undefined, t169828, uint32_t(1)); })}; invoke(t169826, NM(39), SITE(113683), t169827, uint32_t(5)); }); });
}
} }
(void)({ const Value t169833 = c2_77106; invoke(t169833, NM(40), SITE(113684), nullptr, uint32_t(0)); });
return undefined;
}
// rail_ 86305
double f12606(double x_77470) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_77470 + 62.0) * 0.115))))) * (1.0 - ((x_77470 + 62.0) / 150.0))));
}
// season2 87480
Value w12706(const Call& c) { Globals& G = *now_; (void)c;     Value K_78125 = c[0]; 
Value d_78126 = ({ const Value t173019[] = {K_78125}; call(G.doyOf2_2825, undefined, t173019, uint32_t(1)); });
return Value(({ double t173022 = (1.0 - num(({ const Value t173020[] = {d_78126, Value(95.0), Value(112.0)}; call(G.ease_259, undefined, t173020, uint32_t(3)); }))); Jmax(t173022, num(({ const Value t173021[] = {d_78126, Value(285.0), Value(300.0)}; call(G.ease_259, undefined, t173021, uint32_t(3)); }))); }));
}
// function 88218
Value w12741(const Call& c) { (void)c;     Value __78351 = c[0]; Value e_78352 = c[1]; 
return listed({Value(((-176.0) + (num(e_78352) * 44.0))), Value(20.0)});
}
// teatro 88355
Value w12755(const Call& c) { Globals& G = *now_; (void)c;     Value K_78439 = c[0]; Value i_78440 = c[1]; Value T5_78441 = c[2]; 
Value P15_78442 = ({ const Value t173776[] = {K_78439, i_78440, T5_78441}; call(G.PT3_2823, undefined, t173776, uint32_t(3)); }); Value mat5_78443 = ({ const Value t173777[] = {K_78439}; call(G.near6_2510, undefined, t173777, uint32_t(1)); }); const Value t173778 = K_78439; needObject(t173778); Value L3_78444 = get(t173778, NM(192), SITE(116103)); Value q2_78445 = ({ Value t173782 = listed({({ const Value t173779[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_78443, undefined, t173779, uint32_t(1)); }), ({ const Value t173780[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_78443, undefined, t173780, uint32_t(1)); }), ({ const Value t173781[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_78443, undefined, t173781, uint32_t(1)); })}); element(t173782, Jmod(num(get(i_78440, NM(137), SITE(116104))), 3.0)); }); Value pale2_78446 = ({ const Value t173783[] = {G.CREAM5_2821}; call(mat5_78443, undefined, t173783, uint32_t(1)); }); Value on13_78447 = ({ const Value t173784[] = {get(L3_78444, NM(224), SITE(116105)), Value(0.02), Value(0.4)}; call(G.ease_259, undefined, t173784, uint32_t(3)); });
(void)({ const Value t173785 = P15_78442; ({ const Value t173786[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_78445}; invoke(t173785, NM(113), SITE(116106), t173786, uint32_t(5)); }); });
(void)({ const Value t173787 = P15_78442; ({ const Value t173788[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_78445}; invoke(t173787, NM(275), SITE(116107), t173788, uint32_t(2)); }); });
{ double e_78448 = 0.0;
for (; (e_78448 < 5.0); (e_78448 = (e_78448 + 1.0))) {
(void)({ const Value t173790 = P15_78442; ({ const Value t173791[] = {Value(((-11.4) + (e_78448 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_78446, Value(false)}; invoke(t173790, NM(113), SITE(116108), t173791, uint32_t(6)); }); });
} }
{ double e_78449 = 0.0;
for (; (e_78449 < 5.0); (e_78449 = (e_78449 + 1.0))) {
(void)({ const Value t173793 = P15_78442; ({ const Value t173794[] = {Value((4.6 + (e_78449 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_78446, Value(false)}; invoke(t173793, NM(113), SITE(116109), t173794, uint32_t(6)); }); });
} }
(void)({ const Value t173795 = P15_78442; ({ const Value t173796[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t173797 = K_78439; ({ const Value t173798[] = {({ const Value t173799 = K_78439; ({ const Value t173800[] = {({ const Value t173801 = L3_78444; ({ const Value t173802[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t173801, NM(297), SITE(116110), t173802, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L3_78444, NM(224), SITE(116111)))))}; invoke(t173799, NM(264), SITE(116112), t173800, uint32_t(3)); }); })}; invoke(t173797, NM(263), SITE(116113), t173798, uint32_t(1)); }); })}; invoke(t173795, NM(113), SITE(116114), t173796, uint32_t(5)); }); });
(void)({ const Value t173803 = P15_78442; ({ const Value t173804[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t173805[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_78443, undefined, t173805, uint32_t(1)); })}; invoke(t173803, NM(113), SITE(116115), t173804, uint32_t(5)); }); });
(void)({ const Value t173806 = P15_78442; ({ const Value t173807[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t173808 = K_78439; ({ const Value t173809[] = {({ const Value t173810 = K_78439; ({ const Value t173811[] = {({ const Value t173812 = L3_78444; ({ const Value t173813[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t173812, NM(297), SITE(116116), t173813, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_78447}; invoke(t173810, NM(264), SITE(116117), t173811, uint32_t(3)); }); })}; invoke(t173808, NM(263), SITE(116118), t173809, uint32_t(1)); }); })}; invoke(t173806, NM(275), SITE(116119), t173807, uint32_t(2)); }); });
(void)({ const Value t173814 = P15_78442; ({ const Value t173815[] = {({ Value t173816 = listed({TX(8526), TX(8527), TX(8528)}); element(t173816, Jmod(num(get(i_78440, NM(137), SITE(116120))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t173817[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_78443, undefined, t173817, uint32_t(1)); })}; invoke(t173814, NM(39), SITE(116121), t173815, uint32_t(5)); }); });
(void)({ const Value t173818 = P15_78442; ({ const Value t173819[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t173820[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_78443, undefined, t173820, uint32_t(1)); })}; invoke(t173818, NM(113), SITE(116122), t173819, uint32_t(5)); }); });
(void)({ const Value t173823 = ({ const Value t173821 = TX(8529); ({ const Value t173822[] = {TX(2)}; invoke(t173821, NM(20), SITE(116123), t173822, uint32_t(1)); }); }); ({ const Value t173824[] = {Value(function(w12756, "", 2, {K_78439, P15_78442}, 2))}; invoke(t173823, NM(21), SITE(116124), t173824, uint32_t(1)); }); });
(void)({ const Value t173825[] = {K_78439, P15_78442, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2508, NM(1042), SITE(116125)), Value(1.4)}; call(G.tube4_2515, undefined, t173825, uint32_t(5)); });
(void)({ const Value t173826[] = {K_78439, P15_78442, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2508, NM(1574), SITE(116126)), Value(1.3)}; call(G.tube4_2515, undefined, t173826, uint32_t(5)); });
if (less(get(L3_78444, NM(224), SITE(116127)), Value(0.01), 1)) {
{
(void)({ const Value t173827[] = {K_78439, ({ const Value t173828 = P15_78442; ({ const Value t173829[] = {Value(0.0)}; invoke(t173828, NM(114), SITE(116128), t173829, uint32_t(1)); }); }), ({ const Value t173830 = P15_78442; ({ const Value t173831[] = {Value(12.0)}; invoke(t173830, NM(271), SITE(116129), t173831, uint32_t(1)); }); }), Value((13.0 * num(get(P15_78442, NM(265), SITE(116130))))), get(G.NEON3_2508, NM(957), SITE(116131)), Value((0.3 * num(get(L3_78444, NM(224), SITE(116132)))))}; call(G.glow3_2514, undefined, t173827, uint32_t(6)); });
(void)({ const Value t173832[] = {K_78439, P15_78442, ({ const Value t173833 = global(NM(175), SITE(116133)); ({ const Value t173834[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12757, "", 2, {}, 2))}; invoke(t173833, NM(131), SITE(116134), t173834, uint32_t(2)); }); }), G.WARM18_2815, Value(1.0), Value(0.8)}; call(G.lampRow_2569, undefined, t173832, uint32_t(6)); });
}
}
{ double e_78454 = 0.0;
for (; (e_78454 < 4.0); (e_78454 = (e_78454 + 1.0))) {
(void)({ const Value t173836[] = {K_78439, P15_78442, Value(({ double t173837 = (num(get(i_78440, NM(78), SITE(116135))) - 7.0); (t173837 + (e_78454 * 1.1)); })), Value(59.4), ({ Obj* t173838 = object(2); copyInto(t173838, ({ const Value t173839 = K_78439; ({ const Value t173840[] = {({ Value t173841 = get(i_78440, NM(137), SITE(116136)); add(t173841, Value(e_78454)); })}; invoke(t173839, NM(379), SITE(116137), t173840, uint32_t(1)); }); })); t173838->put(NM(145), Value(1.0)); Value{t173838}; })}; call(G.folkAt_2829, undefined, t173836, uint32_t(5)); });
} }
return undefined;
}
// canefire 88945
Value w12811(const Call& c) { Globals& G = *now_; (void)c;     Value K_78860 = c[0]; Value i_78861 = c[1]; Value T5_78862 = c[2]; 
Value P15_78863 = ({ const Value t175178[] = {K_78860, T5_78862}; call(G.P04_2822, undefined, t175178, uint32_t(2)); }); const Value t175179 = T5_78862; needObject(t175179); Value m3_78864 = get(t175179, NM(265), SITE(116830)); Value r_78865 = get(t175179, NM(158), SITE(116831)); double on13_78866 = ({ Value t175181 = ({ const Value t175180[] = {K_78860}; call(G.season2_2826, undefined, t175180, uint32_t(1)); }); (num(t175181) * (less(get(get(K_78860, NM(151), SITE(116832)), NM(134), SITE(116833)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t175182 = P15_78863; ({ const Value t175183[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t175184 = T5_78862; ({ const Value t175185[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t175184, NM(270), SITE(116834), t175185, uint32_t(1)); }); }), Value(false)}; invoke(t175182, NM(275), SITE(116835), t175183, uint32_t(3)); }); });
if ((on13_78866 < 0.1)) {
return undefined;
}
double n3_78867 = 26.0;
{ double e_78869 = 0.0;
for (; (e_78869 < n3_78867); (e_78869 = (e_78869 + 1.0))) {
{
double x_78870 = ({ double t175188 = ((-100.0) + (e_78869 * 8.0)); (t175188 + ((num(({ const Value t175187[] = {Value((e_78869 + 80.0))}; call(r_78865, undefined, t175187, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_78871 = (0.5 + (1.5 * num(({ const Value t175189[] = {Value((e_78869 + 120.0))}; call(r_78865, undefined, t175189, uint32_t(1)); })))); double lean5_78872 = (0.6 * std::sin(({ double t175190 = (num(get(K_78860, NM(154), SITE(116836))) * 2.1); (t175190 + (e_78869 * 2.3)); }))); double h4_78873 = ((({ double t175195 = (3.0 + (4.0 * num(({ const Value t175191[] = {Value(e_78869)}; call(r_78865, undefined, t175191, uint32_t(1)); })))); (t175195 + (2.4 * std::sin(({ double t175194 = ({ Value t175193 = get(K_78860, NM(154), SITE(116837)); (num(t175193) * (2.4 + (1.6 * num(({ const Value t175192[] = {Value((e_78869 + 60.0))}; call(r_78865, undefined, t175192, uint32_t(1)); }))))); }); (t175194 + (e_78869 * 1.7)); })))); }) * g_78871) * on13_78866);
(void)({ const Value t175196 = P15_78863; ({ const Value t175197[] = {listed({listed({Value((x_78870 - (3.4 * g_78871))), Value(1.0)}), listed({Value((x_78870 - (1.8 * g_78871))), Value(((h4_78873 * 0.45) + 1.0))}), listed({Value(((x_78870 + lean5_78872) - 0.8)), Value(((h4_78873 * 0.7) + 1.0))}), listed({Value((x_78870 + lean5_78872)), Value((h4_78873 + 1.0))}), listed({Value((x_78870 + (0.9 * g_78871))), Value(((h4_78873 * 0.55) + 1.0))}), listed({Value((x_78870 + (1.9 * g_78871))), Value(((h4_78873 * 0.72) + 1.0))}), listed({Value((x_78870 + (3.4 * g_78871))), Value(1.0)})}), ({ const Value t175198 = K_78860; ({ const Value t175199[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t175200[] = {Value((e_78869 + 40.0))}; call(r_78865, undefined, t175200, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t175198, NM(263), SITE(116838), t175199, uint32_t(2)); }); }), Value(false)}; invoke(t175196, NM(275), SITE(116839), t175197, uint32_t(3)); }); });
}
} }
(void)({ const Value t175201[] = {K_78860, ({ const Value t175202 = P15_78863; ({ const Value t175203[] = {Value(0.0)}; invoke(t175202, NM(114), SITE(116840), t175203, uint32_t(1)); }); }), ({ const Value t175204 = P15_78863; ({ const Value t175205[] = {Value(4.0)}; invoke(t175204, NM(271), SITE(116841), t175205, uint32_t(1)); }); }), Value((90.0 * num(m3_78864))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_78860, NM(192), SITE(116842)), NM(224), SITE(116843))))) * on13_78866))}; call(G.glow3_2514, undefined, t175201, uint32_t(6)); });
Value far7_78868 = ({ const Value t175208 = ({ const Value t175206[] = {Value(((-num(({ const Value t175207 = get(get(K_78860, NM(151), SITE(116844)), NM(302), SITE(116845)); truthy(t175207) ? t175207 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp4_256, undefined, t175206, uint32_t(3)); }); truthy(t175208) ? t175208 : Value(90.0); });
{ double e_78874 = 0.0;
for (; (e_78874 < 60.0); (e_78874 = (e_78874 + 1.0))) {
{
const Value t175212 = listOf(({ Value t175210 = get(K_78860, NM(154), SITE(116846)); double t175211 = e_78874; f62(t175210, Value(0.012), Value(t175211), get(i_78861, NM(137), SITE(116847))); })); Value u_78875 = element(t175212, 0.0); Value f3_78876 = element(t175212, 1.0); double x_78877 = ({ double t175215 = ({ double t175214 = (num(({ const Value t175213[] = {Value(1.0)}; call(f3_78876, undefined, t175213, uint32_t(1)); })) - 0.5); (t175214 * (150.0 - (60.0 * num(u_78875)))); }); (t175215 + ((num(u_78875) * num(u_78875)) * num(far7_78868))); }); double y_78878 = (3.0 + (Jpow(num(u_78875), 0.85) * 230.0));
(void)({ Value t175227 = get(K_78860, NM(160), SITE(116848)); Value t175228 = ({ const Value t175216 = P15_78863; ({ const Value t175217[] = {Value(x_78877)}; invoke(t175216, NM(114), SITE(116849), t175217, uint32_t(1)); }); }); Value t175229 = ({ const Value t175218 = P15_78863; ({ const Value t175219[] = {Value(y_78878)}; invoke(t175218, NM(271), SITE(116850), t175219, uint32_t(1)); }); }); double t175230 = (({ double t175221 = (14.0 + (6.0 * num(({ const Value t175220[] = {Value(2.0)}; call(f3_78876, undefined, t175220, uint32_t(1)); })))); (t175221 + (44.0 * num(u_78875))); }) * num(m3_78864)); Value t175231 = ({ const Value t175222 = K_78860; ({ const Value t175223[] = {({ const Value t175224 = get(K_78860, NM(192), SITE(116851)); ({ const Value t175225[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t175224, NM(297), SITE(116852), t175225, uint32_t(1)); }); }), get(get(K_78860, NM(192), SITE(116853)), NM(303), SITE(116854)), Value((0.25 + (0.55 * num(u_78875))))}; invoke(t175222, NM(264), SITE(116855), t175223, uint32_t(3)); }); }); double t175232 = ({ double t175226 = ((0.34 * on13_78866) * Jpow((1.0 - num(u_78875)), 1.2)); (t175226 * Jmin(1.0, (num(u_78875) * 14.0))); }); f69(t175227, t175228, t175229, t175230, t175231, Value(t175232), Value(e_78874)); });
}
} }
return undefined;
}
// afloat3 89286
Value w12846(const Call& c) { Globals& G = *now_; (void)c;     Value K_79091 = c[0]; Value T5_79092 = c[1]; Value X_79093 = c[2]; Value z_79094 = c[3]; Value t175995 = c[4]; if (t175995.undef()) t175995 = Value(1.0); Value dir_79095 = t175995; 
(void)({ const double t175996 = 0.9; set(get(K_79091, NM(160), SITE(117263)), NM(183), Value(t175996), SITE(117264)); t175996; });
return ({ const Value t175997[] = {K_79091, ({ const Value t175998 = K_79091; ({ const Value t175999[] = {X_79093, z_79094}; invoke(t175998, NM(323), SITE(117265), t175999, uint32_t(2)); }); }), ({ const Value t176000 = K_79091; ({ const Value t176001[] = {({ const Value t176002[] = {K_79091, X_79093}; call(G.levOf_2851, undefined, t176002, uint32_t(2)); }), z_79094}; invoke(t176000, NM(324), SITE(117266), t176001, uint32_t(2)); }); }), Value(({ Value t176003 = get(K_79091, NM(202), SITE(117267)); (num(t176003) / num(add(z_79094, get(K_79091, NM(314), SITE(117268))))); })), get(T5_79092, NM(269), SITE(117269)), dir_79095}; call(G.pen5_2513, undefined, t175997, uint32_t(6)); });
}
// area 91349
Value w13032(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_79756 = c[0]; Value v_79757 = c[1]; Value t177380 = c[2]; if (t177380.undef()) t177380 = Value(0.34); Value s2_79758 = t177380; 
(void)({ const Value t177381 = self; ({ const Value t177382[] = {l_79756}; invoke(t177381, NM(274), SITE(118150), t177382, uint32_t(1)); }); });
(void)({ const Value t177383 = get(self, NM(160), SITE(118151)); invoke(t177383, NM(185), SITE(118152), nullptr, uint32_t(0)); });
if (truthy(v_79757)) {
{
(void)({ Value t177389 = get(self, NM(160), SITE(118156)); ({ const Value t177388 = (!truthy(({ const Value t177386 = global(NM(175), SITE(118154)); ({ const Value t177387[] = {v_79757}; invoke(t177386, NM(1504), SITE(118155), t177387, uint32_t(1)); }); })) ? v_79757 : ({ const Value t177384 = self; ({ const Value t177385[] = {v_79757}; invoke(t177384, NM(726), SITE(118153), t177385, uint32_t(1)); }); })); set(t177389, NM(27), t177388, SITE(118157)); t177388; }); });
(void)({ const Value t177390 = get(self, NM(160), SITE(118158)); invoke(t177390, NM(182), SITE(118159), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_79758)) {
{
(void)({ const Value t177391 = self; ({ const Value t177392[] = {(equal(s2_79758, Value(true)) ? Value(0.34) : s2_79758)}; invoke(t177391, NM(269), SITE(118160), t177392, uint32_t(1)); }); });
(void)({ const Value t177393 = get(self, NM(160), SITE(118161)); invoke(t177393, NM(184), SITE(118162), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// nameAt 91838
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value l_80096 = c[0]; Value n3_80097 = c[1]; 
double b_80098 = std::floor((num(n3_80097) / 22.0)); double p_80099 = (num(n3_80097) - (b_80098 * 22.0)); double u_80100 = ((p_80099 < 11.0) ? 0.0 : 1.0); double at15_80101 = (1.0 + std::floor((10.0 * num(({ const Value t178005[] = {Value(7910.0), Value(b_80098), Value(u_80100)}; call(G.hash_260, undefined, t178005, uint32_t(3)); }))))); double off3_80102 = std::floor((11.0 * num(({ const Value t178006[] = {Value(7911.0), Value(b_80098), Value(u_80100)}; call(G.hash_260, undefined, t178006, uint32_t(3)); }))));
return element(l_80096, ((u_80100 * 11.0) + Jmod((((p_80099 - (u_80100 * 11.0)) * at15_80101) + off3_80102), 11.0)));
}
// r 91848
Value f13091(Value i_80115, Value sd_80106) { Globals& G = *now_; 
return ({ const Value t178048[] = {sd_80106, Value(60.0), i_80115}; call(G.hash_260, undefined, t178048, uint32_t(3)); });
}
// old 91877
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80124 = c[0]; Value w_80125 = c[1]; Value h4_80126 = c[2]; Value sd_80127 = c[3]; Value n3_80128 = c[4]; 
for (Walk t178049(listed({Value(0.0), Value(1.0)})); t178049.next();) { Value s2_80129 = t178049.now();
{
double W9_80131 = 7.0; double x_80132 = ((-7.1) + (num(s2_80129) * 7.15)); double H6_80133 = ({ double t178050 = (num(h4_80126) - 2.6); (t178050 - (num(f13093(1.0, sd_80127, s2_80129)) * 1.4)); }); Value wall5_80134 = ({ Value t178051 = G.PLASTER3_2992; element(t178051, std::floor((6.0 * num(f13093(2.0, sd_80127, s2_80129))))); }); Value roof5_80135 = ({ Value t178052 = G.ROOFS4_2993; element(t178052, std::floor((4.0 * num(f13093(3.0, sd_80127, s2_80129))))); }); bool timber2_80136 = less(f13093(4.0, sd_80127, s2_80129), Value(0.45), 0);
if (less(f13093(5.0, sd_80127, s2_80129), Value(0.55), 0)) {
(void)({ const Value t178053[] = {B13_80124, listed({listed({Value((x_80132 - 0.2)), Value(H6_80133)}), listed({Value((x_80132 + (W9_80131 / 2.0))), Value((H6_80133 + 3.6))}), listed({Value(((x_80132 + W9_80131) + 0.2)), Value(H6_80133)})}), roof5_80135}; call(G.tiles2_2991, undefined, t178053, uint32_t(3)); });
} else {
{
(void)({ const Value t178054 = B13_80124; ({ const Value t178055[] = {listed({listed({Value(x_80132), Value(H6_80133)}), listed({Value(x_80132), Value((H6_80133 + 1.0))}), listed({Value((x_80132 + 1.1)), Value((H6_80133 + 1.0))}), listed({Value((x_80132 + 1.1)), Value((H6_80133 + 2.0))}), listed({Value((x_80132 + 2.2)), Value((H6_80133 + 2.0))}), listed({Value((x_80132 + 2.2)), Value((H6_80133 + 3.0))}), listed({Value(((x_80132 + W9_80131) - 2.2)), Value((H6_80133 + 3.0))}), listed({Value(((x_80132 + W9_80131) - 2.2)), Value((H6_80133 + 2.0))}), listed({Value(((x_80132 + W9_80131) - 1.1)), Value((H6_80133 + 2.0))}), listed({Value(((x_80132 + W9_80131) - 1.1)), Value((H6_80133 + 1.0))}), listed({Value((x_80132 + W9_80131)), Value((H6_80133 + 1.0))}), listed({Value((x_80132 + W9_80131)), Value(H6_80133)})}), wall5_80134}; invoke(t178054, NM(275), SITE(118451), t178055, uint32_t(2)); }); });
}
}
(void)({ const Value t178056 = B13_80124; ({ const Value t178057[] = {Value(x_80132), Value(0.0), Value(W9_80131), Value(H6_80133), wall5_80134}; invoke(t178056, NM(113), SITE(118452), t178057, uint32_t(5)); }); });
(void)({ const Value t178058[] = {B13_80124, Value(((x_80132 + (W9_80131 / 2.0)) - 0.55)), Value((H6_80133 + 0.6)), Value(1.1), Value(1.2), G.WARM20_2962, Value(less(f13093(6.0, sd_80127, s2_80129), Value(0.5), 0))}; call(G.win2_2989, undefined, t178058, uint32_t(7)); });
double f3_80137 = Jmax(1.0, Jround(((H6_80133 - 3.6) / 2.9))); double hh_80138 = ((H6_80133 - 3.6) / f3_80137);
{ double i_80140 = 0.0;
for (; (i_80140 < f3_80137); (i_80140 = (i_80140 + 1.0))) {
{ double e_80141 = 0.0;
for (; (e_80141 < 3.0); (e_80141 = (e_80141 + 1.0))) {
{
double X_80142 = ((x_80132 + 0.75) + (e_80141 * 2.1)); double Y_80143 = (4.3 + (i_80140 * hh_80138));
(void)({ const Value t178061[] = {B13_80124, Value(X_80142), Value(Y_80143), Value(1.25), Value(1.5), G.WARM20_2962, Value(less(f13093(({ double t178062 = (20.0 + (i_80140 * 3.0)); (t178062 + e_80141); }), sd_80127, s2_80129), Value(0.62), 0))}; call(G.win2_2989, undefined, t178061, uint32_t(7)); });
if (!timber2_80136) {
for (Walk t178063(listed({Value((-0.55)), Value(1.32)})); t178063.next();) { Value q2_80144 = t178063.now();
(void)({ const Value t178064 = B13_80124; ({ const Value t178065[] = {add(Value(X_80142), q2_80144), Value((Y_80143 - 0.05)), Value(0.42), Value(1.6), ({ Value t178066 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t178066, std::floor((3.0 * num(f13093(7.0, sd_80127, s2_80129))))); }), Value(0.4)}; invoke(t178064, NM(113), SITE(118453), t178065, uint32_t(6)); }); });
}
}
if (less(f13093(({ double t178067 = (40.0 + (i_80140 * 3.0)); (t178067 + e_80141); }), sd_80127, s2_80129), Value(0.4), 0)) {
(void)({ const Value t178068 = B13_80124; ({ const Value t178069[] = {Value((X_80142 - 0.1)), Value((Y_80143 - 0.4)), Value(1.5), Value(0.45), add(sd_80127, Value(e_80141)), Value(1.3)}; invoke(t178068, NM(72), SITE(118454), t178069, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_80136) {
{
{ double i_80145 = 0.0;
for (; (i_80145 <= f3_80137); (i_80145 = (i_80145 + 1.0))) {
(void)({ const Value t178071 = B13_80124; ({ const Value t178072[] = {Value(x_80132), Value(((3.6 + (i_80145 * hh_80138)) - 0.1)), Value(W9_80131), Value(0.22), G.TIMBER_2994, Value(0.3)}; invoke(t178071, NM(113), SITE(118455), t178072, uint32_t(6)); }); });
} }
{ double e_80146 = 0.0;
for (; (e_80146 < 4.0); (e_80146 = (e_80146 + 1.0))) {
(void)({ const Value t178074 = B13_80124; ({ const Value t178075[] = {Value((x_80132 + (e_80146 * 2.27))), Value(3.6), Value(0.2), Value((H6_80133 - 3.6)), G.TIMBER_2994, Value(0.3)}; invoke(t178074, NM(113), SITE(118456), t178075, uint32_t(6)); }); });
} }
(void)({ const Value t178076 = B13_80124; ({ const Value t178077[] = {listed({listed({Value((x_80132 + 0.2)), Value(3.7)}), listed({Value((x_80132 + 2.0)), Value((3.6 + hh_80138))})}), G.TIMBER_2994, Value(0.18)}; invoke(t178076, NM(49), SITE(118457), t178077, uint32_t(3)); }); });
(void)({ const Value t178078 = B13_80124; ({ const Value t178079[] = {listed({listed({Value(((x_80132 + W9_80131) - 0.2)), Value(3.7)}), listed({Value(((x_80132 + W9_80131) - 2.0)), Value((3.6 + hh_80138))})}), G.TIMBER_2994, Value(0.18)}; invoke(t178078, NM(49), SITE(118458), t178079, uint32_t(3)); }); });
}
}
if (less(f13093(8.0, sd_80127, s2_80129), Value(0.5), 0)) {
{
(void)({ const Value t178080 = B13_80124; ({ const Value t178081[] = {Value(x_80132), Value(0.0), Value(W9_80131), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t178080, NM(113), SITE(118459), t178081, uint32_t(6)); }); });
{ double e_80147 = 0.0;
for (; (e_80147 < 3.0); (e_80147 = (e_80147 + 1.0))) {
{
double X_80148 = ((x_80132 + 0.5) + (e_80147 * 2.15));
(void)({ const Value t178083 = B13_80124; ({ const Value t178084[] = {listed({listed({Value(X_80148), Value(0.0)}), listed({Value(X_80148), Value(2.0)}), listed({Value(X_80148), Value(3.1), Value((X_80148 + 0.85)), Value(3.1)}), listed({Value((X_80148 + 1.7)), Value(3.1), Value((X_80148 + 1.7)), Value(2.0)}), listed({Value((X_80148 + 1.7)), Value(0.0)})}), ({ const Value t178085 = B13_80124; ({ const Value t178086[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t178085, NM(132), SITE(118460), t178086, uint32_t(3)); }); }), Value(0.6)}; invoke(t178083, NM(275), SITE(118461), t178084, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t178087 = B13_80124; ({ const Value t178088[] = {Value((x_80132 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t178089 = B13_80124; ({ const Value t178090[] = {G.WARM20_2962, Value(0.95), Value(0.45)}; invoke(t178089, NM(132), SITE(118462), t178090, uint32_t(3)); }); }), Value(0.7)}; invoke(t178087, NM(113), SITE(118463), t178088, uint32_t(6)); }); });
{ double e_80149 = 0.0;
for (; (e_80149 < 7.0); (e_80149 = (e_80149 + 1.0))) {
(void)({ const Value t178092 = B13_80124; ({ const Value t178093[] = {Value(((x_80132 + 0.7) + (e_80149 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f13093((60.0 + e_80149), sd_80127, s2_80129))))), ({ const Value t178094[] = {B13_80124, ({ Value t178095 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t178095, Jmod(e_80149, 4.0)); })}; call(G.dim_2988, undefined, t178094, uint32_t(2)); }), Value(0.0)}; invoke(t178092, NM(113), SITE(118464), t178093, uint32_t(6)); }); });
} }
(void)({ const Value t178096[] = {B13_80124, Value((x_80132 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2994}; call(G.door2_2990, undefined, t178096, uint32_t(5)); });
(void)({ const Value t178097 = B13_80124; ({ const Value t178098[] = {listed({listed({Value((x_80132 + 0.3)), Value(3.1)}), listed({Value((x_80132 + 0.1)), Value(2.6)}), listed({Value((x_80132 + 4.7)), Value(2.6)}), listed({Value((x_80132 + 4.5)), Value(3.1)})}), ({ Value t178099 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t178099, std::floor((3.0 * num(f13093(9.0, sd_80127, s2_80129))))); })}; invoke(t178097, NM(275), SITE(118465), t178098, uint32_t(2)); }); });
(void)({ const Value t178100 = B13_80124; ({ const Value t178101[] = {({ const Value t178102[] = {G.OLD2_2996, add(Value((num(n3_80128) * 2.0)), s2_80129)}; call(G.nameAt_2995, undefined, t178102, uint32_t(2)); }), Value((x_80132 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B13_80124, NM(146), SITE(118466))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t178100, NM(39), SITE(118467), t178101, uint32_t(5)); }); });
}
}
(void)({ const Value t178103 = B13_80124; ({ const Value t178104[] = {listed({listed({Value((x_80132 + 6.7)), Value(3.0)}), listed({Value((x_80132 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t178103, NM(49), SITE(118468), t178104, uint32_t(3)); }); });
(void)({ const Value t178105 = B13_80124; ({ const Value t178106[] = {Value((x_80132 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t178107 = B13_80124; ({ const Value t178108[] = {G.WARM20_2962, Value(1.0), Value(0.7)}; invoke(t178107, NM(132), SITE(118469), t178108, uint32_t(3)); }); }), Value(0.5)}; invoke(t178105, NM(113), SITE(118470), t178106, uint32_t(6)); }); });
if (truthy(get(B13_80124, NM(146), SITE(118471)))) {
(void)({ const Value t178109 = B13_80124; ({ const Value t178110[] = {Value((x_80132 + 6.7)), Value(2.7), Value(2.0), G.WARM20_2962, Value(0.5)}; invoke(t178109, NM(240), SITE(118472), t178110, uint32_t(5)); }); });
}
}
}
return undefined;
}
// clock 92285
Value w13142(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80363 = c[0]; 
(void)({ const Value t178665 = E2_80363; ({ const Value t178666[] = {TX(8666), Value(0.0), Value(1.6), Value(6.0), Value(15.0)}; invoke(t178665, NM(477), SITE(118731), t178666, uint32_t(5)); }); });
Value h4_80364 = get(get(E2_80363, NM(1130), SITE(118732)), NM(133), SITE(118733)); double y_80365 = 13.2; double a2_80366 = ((M_PI / 2.0) - ({ double t178667 = (num(h4_80364) / 12.0); (t178667 * G.TAU47_2980); })); double b_80367 = ((M_PI / 2.0) - ({ double t178668 = Jmod(num(h4_80364), 1.0); (t178668 * G.TAU47_2980); })); double m3_80368 = ({ Value t178670 = get(get(E2_80363, NM(1130), SITE(118734)), NM(202), SITE(118735)); (num(t178670) / num(({ Value t178669 = add(get(E2_80363, NM(139), SITE(118736)), Value(1.6)); add(t178669, get(get(E2_80363, NM(1130), SITE(118737)), NM(314), SITE(118738))); }))); }); Value P15_80369 = ({ const Value t178671[] = {get(E2_80363, NM(1130), SITE(118739)), ({ const Value t178672 = get(E2_80363, NM(1130), SITE(118740)); ({ const Value t178673[] = {get(E2_80363, NM(114), SITE(118741)), add(get(E2_80363, NM(139), SITE(118742)), Value(1.6))}; invoke(t178672, NM(323), SITE(118743), t178673, uint32_t(2)); }); }), ({ const Value t178674 = get(E2_80363, NM(1130), SITE(118744)); ({ const Value t178675[] = {add(({ const Value t178676 = get(E2_80363, NM(1191), SITE(118745)); ({ const Value t178677[] = {get(E2_80363, NM(114), SITE(118746))}; invoke(t178676, NM(392), SITE(118747), t178677, uint32_t(1)); }); }), Value(0.3)), add(get(E2_80363, NM(139), SITE(118748)), Value(1.6))}; invoke(t178674, NM(324), SITE(118749), t178675, uint32_t(2)); }); }), Value(m3_80368), TX(585)}; call(G.pen5_2513, undefined, t178671, uint32_t(5)); });
(void)({ const Value t178678 = P15_80369; ({ const Value t178679[] = {listed({listed({listed({Value(0.0), Value(y_80365)}), listed({Value((std::cos(a2_80366) * 0.55)), Value((y_80365 + (std::sin(a2_80366) * 0.55)))})})}), TX(8667), Value(Jmax(1.3, (0.1 * m3_80368)))}; invoke(t178678, NM(276), SITE(118750), t178679, uint32_t(3)); }); });
(void)({ const Value t178680 = P15_80369; ({ const Value t178681[] = {listed({listed({listed({Value(0.0), Value(y_80365)}), listed({Value((std::cos(b_80367) * 0.84)), Value((y_80365 + (std::sin(b_80367) * 0.84)))})})}), TX(8667), Value(Jmax(1.0, (0.06 * m3_80368)))}; invoke(t178680, NM(276), SITE(118751), t178681, uint32_t(3)); }); });
if (less(get(E2_80363, NM(1067), SITE(118752)), Value(0.5), 1)) {
{
(void)({ const Value t178682 = E2_80363; ({ const Value t178683[] = {Value(1.0), Value(2.6), made(SHAPE(4), {TX(946), Value((-1.0))})}; invoke(t178682, NM(696), SITE(118753), t178683, uint32_t(3)); }); });
(void)({ const Value t178684 = E2_80363; ({ const Value t178685[] = {Value(2.0), Value(3.3), made(SHAPE(4), {TX(800), Value((-1.0))})}; invoke(t178684, NM(696), SITE(118754), t178685, uint32_t(3)); }); });
}
}
return undefined;
}
// busker 92303
Value w13144(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80371 = c[0]; 
Value k_80372 = (truthy(double(i32(num(get(E2_80371, NM(141), SITE(118762)))) & i32(1.0))) ? TX(1300) : TX(1077));
if (less(get(E2_80371, NM(1067), SITE(118763)), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t178696 = E2_80371; ({ const Value t178697[] = {Value(1.0), Value(0.0), made(SHAPE(1910), {k_80372, (equal(k_80372, TX(1077)) ? TX(1077) : ({ 0.0; undefined; })), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t178696, NM(696), SITE(118764), t178697, uint32_t(3)); }); });
(void)({ const Value t178698 = get(E2_80371, NM(794), SITE(118765)); ({ const Value t178699[] = {Value(0.7), Value(0.0), Value(0.5), Value(0.12), ({ const Value t178700 = E2_80371; ({ const Value t178701[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; invoke(t178700, NM(194), SITE(118766), t178701, uint32_t(1)); }); }), Value(true)}; invoke(t178698, NM(113), SITE(118767), t178699, uint32_t(6)); }); });
for (Walk t178702(({ const Value t178704 = listed({Value(2.0), Value(2.8), Value(3.7)}); invoke(t178704, NM(52), SITE(118768), nullptr, uint32_t(0)); })); t178702.next();) { const Value t178703 = listOf(t178702.now()); Value i_80373 = element(t178703, 0.0); Value x_80374 = element(t178703, 1.0);
if (less(({ const Value t178705 = E2_80371; ({ const Value t178706[] = {add(Value(10.0), i_80373)}; invoke(t178705, NM(158), SITE(118769), t178706, uint32_t(1)); }); }), Value(0.85), 0)) {
(void)({ const Value t178707 = E2_80371; ({ const Value t178708[] = {add(Value(2.0), i_80373), x_80374, ({ Obj* t178709 = object(3); t178709->put(NM(144), element(listed({TX(1306), TX(70), TX(69)}), i_80373)); t178709->put(NM(145), Value((-1.0))); copyInto(t178709, (equal(i_80373, Value(1.0)) ? made(SHAPE(537), {Value(0.66), Value(0.0), Value(0.0)}) : Value(0.0))); Value{t178709}; })}; invoke(t178707, NM(696), SITE(118770), t178708, uint32_t(3)); }); });
}
}
(void)({ const Value t178710[] = {E2_80371, Value(0.0), Value(2.0), Value(3.0), Value(0.4)}; call(G.lamp5_3005, undefined, t178710, uint32_t(5)); });
return undefined;
}
// more 93350
Value w13214(const Call& c) { (void)c;     Value K_80597 = c[0]; Value Q6_80598 = c[1]; Value U2_80599 = c[2]; 
return f3276(K_80597, Q6_80598, 52.0, U2_80599);
}
// PX 93383
Value w13219(const Call& c) { (void)c;   const double S37_80613 = num(c.fn->held_()[0]);  Value x_80616 = c[0]; 
return Value((num(x_80616) * S37_80613));
}
// lamp6 94576
Value w13253(const Call& c) { Globals& G = *now_; (void)c;     Value c2_80679 = c[0]; Value x_80680 = c[1]; Value y_80681 = c[2]; Value r_80682 = c[3]; Value col_80683 = c[4]; Value a2_80684 = c[5]; 
if (less(a2_80684, Value(0.004), 0)) {
return undefined;
}
Value g_80685 = ({ const Value t179294 = c2_80679; ({ const Value t179295[] = {x_80680, y_80681, Value(0.0), x_80680, y_80681, r_80682}; invoke(t179294, NM(44), SITE(119219), t179295, uint32_t(6)); }); });
(void)({ const Value t179296 = g_80685; ({ const Value t179297[] = {Value(0.0), ({ const Value t179298[] = {col_80683, a2_80684}; call(G.css2_1896, undefined, t179298, uint32_t(2)); })}; invoke(t179296, NM(45), SITE(119220), t179297, uint32_t(2)); }); });
(void)({ const Value t179299 = g_80685; ({ const Value t179300[] = {Value(0.35), ({ const Value t179301[] = {col_80683, Value((num(a2_80684) * 0.32))}; call(G.css2_1896, undefined, t179301, uint32_t(2)); })}; invoke(t179299, NM(45), SITE(119221), t179300, uint32_t(2)); }); });
(void)({ const Value t179302 = g_80685; ({ const Value t179303[] = {Value(1.0), ({ const Value t179304[] = {col_80683, Value(0.0)}; call(G.css2_1896, undefined, t179304, uint32_t(2)); })}; invoke(t179302, NM(45), SITE(119222), t179303, uint32_t(2)); }); });
(void)({ const Value t179305 = g_80685; set(c2_80679, NM(27), t179305, SITE(119223)); t179305; });
(void)({ const Value t179306 = c2_80679; ({ const Value t179307[] = {Value((num(x_80680) - num(r_80682))), Value((num(y_80681) - num(r_80682))), Value((2.0 * num(r_80682))), Value((2.0 * num(r_80682)))}; invoke(t179306, NM(46), SITE(119224), t179307, uint32_t(4)); }); });
return undefined;
}
// gauge 94845
Value w13269(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80735 = c[0]; 
(void)({ const Value t179404[] = {B13_80735, G.HULL2_3102, G.DADO_3103}; call(G.base5_3101, undefined, t179404, uint32_t(3)); });
(void)({ const Value t179405 = B13_80735; ({ const Value t179406[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t179405, NM(262), SITE(119274), t179406, uint32_t(5)); }); });
(void)({ const Value t179407 = B13_80735; ({ const Value t179408[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t179407, NM(262), SITE(119275), t179408, uint32_t(4)); }); });
Value c2_80736 = get(B13_80735, NM(160), SITE(119276));
{ double i_80737 = 0.0;
for (; (i_80737 <= 40.0); (i_80737 = (i_80737 + 1.0))) {
{
double a2_80738 = (M_PI * (1.25 - ((1.5 * i_80737) / 40.0))); double r_80739 = (truthy(Jmod(i_80737, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t179410 = B13_80735; ({ const Value t179411[] = {listed({listed({Value(((-1.6) + (std::cos(a2_80738) * r_80739))), Value((3.2 + (std::sin(a2_80738) * r_80739)))}), listed({Value(((-1.6) + (std::cos(a2_80738) * 1.36))), Value((3.2 + (std::sin(a2_80738) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_80737, 5.0)) ? 0.03 : 0.06))}; invoke(t179410, NM(49), SITE(119277), t179411, uint32_t(3)); }); });
}
} }
(void)({ const Value t179412 = c2_80736; invoke(t179412, NM(180), SITE(119278), nullptr, uint32_t(0)); });
(void)({ const Value t179413 = c2_80736; ({ const Value t179414[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t179413, NM(196), SITE(119279), t179414, uint32_t(5)); }); });
(void)({ const Value t179417 = ({ const Value t179415 = B13_80735; ({ const Value t179416[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t179415, NM(726), SITE(119280), t179416, uint32_t(1)); }); }); set(c2_80736, NM(179), t179417, SITE(119281)); t179417; });
(void)({ const double t179418 = 0.12; set(c2_80736, NM(183), Value(t179418), SITE(119282)); t179418; });
(void)({ const Value t179419 = c2_80736; invoke(t179419, NM(184), SITE(119283), nullptr, uint32_t(0)); });
(void)({ const Value t179420 = B13_80735; ({ const Value t179421[] = {TX(8691), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t179420, NM(39), SITE(119284), t179421, uint32_t(5)); }); });
for (Walk t179422(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(8692)}), listed({Value(20.0), TX(8693)}), listed({Value(30.0), TX(8694)}), listed({Value(40.0), TX(8695)})})); t179422.next();) { const Value t179423 = listOf(t179422.now()); Value i_80740 = element(t179423, 0.0); Value t_80741 = element(t179423, 1.0);
{
double a2_80742 = (M_PI * (1.25 - ((1.5 * num(i_80740)) / 40.0)));
(void)({ const Value t179424 = B13_80735; ({ const Value t179425[] = {t_80741, Value(((-1.6) + (std::cos(a2_80742) * 0.9))), Value((3.12 + (std::sin(a2_80742) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t179424, NM(39), SITE(119285), t179425, uint32_t(6)); }); });
}
}
(void)({ const Value t179426 = B13_80735; ({ const Value t179427[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t179426, NM(49), SITE(119286), t179427, uint32_t(3)); }); });
(void)({ const Value t179428 = B13_80735; ({ const Value t179429[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t179428, NM(113), SITE(119287), t179429, uint32_t(6)); }); });
for (Walk t179430(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t179430.next();) { const Value t179431 = listOf(t179430.now()); Value x_80743 = element(t179431, 0.0); Value y_80744 = element(t179431, 1.0);
(void)({ const Value t179432 = B13_80735; ({ const Value t179433[] = {x_80743, y_80744, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t179432, NM(262), SITE(119288), t179433, uint32_t(5)); }); });
}
{ double e_80745 = 0.0;
for (; (e_80745 < 5.0); (e_80745 = (e_80745 + 1.0))) {
(void)({ const Value t179435 = B13_80735; ({ const Value t179436[] = {Value((1.95 + (e_80745 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t179437 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t179437, Jmod(e_80745, 3.0)); })}; invoke(t179435, NM(113), SITE(119289), t179436, uint32_t(5)); }); });
} }
(void)({ const Value t179438 = B13_80735; ({ const Value t179439[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t179438, NM(113), SITE(119290), t179439, uint32_t(5)); }); });
(void)({ const Value t179440[] = {B13_80735, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe_3104, undefined, t179440, uint32_t(4)); });
(void)({ const Value t179441[] = {B13_80735, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3100, undefined, t179441, uint32_t(2)); });
return undefined;
}
// function 95459
Value w13300(const Call& c) { (void)c;   const Value l_80873 = c.fn->held_()[0]; Box* i_80874 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_80875 = c[0]; Value j_80876 = c[1]; 
return ({ const Value t179744 = l_80873; ({ const Value t179745[] = {({ Obj* t179746 = object(3); copyInto(t179746, w_80875); t179746->put(NM(214), glue({TX(8709), i_80874->v, TX(333), j_80876})); t179746->put(NM(297), Value(function(w13301, "paint", 1, {w_80875}, 2))); Value{t179746}; })}; invoke(t179744, NM(2), SITE(119420), t179745, uint32_t(1)); }); });
}
// cliffhomes 95595
Value w13316(const Call& c) { Globals& G = *now_; (void)c;     Value K_80954 = c[0]; Value i_80955 = c[1]; Value T5_80956 = c[2]; 
Value P15_80957 = ({ const Value t179936[] = {K_80954, i_80955, T5_80956}; call(G.begin2_3176, undefined, t179936, uint32_t(3)); }); Value mat5_80958 = ({ const Value t179937[] = {K_80954, T5_80956}; call(G.matOf_3193, undefined, t179937, uint32_t(2)); }); const Value t179938 = K_80954; needObject(t179938); Value c2_80959 = get(t179938, NM(160), SITE(119548)); Value L3_80960 = get(t179938, NM(192), SITE(119549)); Value r_80961 = get(T5_80956, NM(158), SITE(119550)); Value rock3_80962 = ({ const Value t179939 = K_80954; ({ const Value t179940[] = {get(i_80955, NM(139), SITE(119551)), get(K_80954, NM(392), SITE(119552))}; invoke(t179939, NM(313), SITE(119553), t179940, uint32_t(2)); }); }); Value edge5_80963 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t179941 = P15_80957; ({ const Value t179942[] = {edge5_80963, ({ const Value t179943 = K_80954; ({ const Value t179944[] = {({ const Value t179945 = K_80954; ({ const Value t179946[] = {rock3_80962, G.BLACK18_3124, Value(0.05)}; invoke(t179945, NM(264), SITE(119554), t179946, uint32_t(3)); }); })}; invoke(t179943, NM(263), SITE(119555), t179944, uint32_t(1)); }); }), Value(false)}; invoke(t179941, NM(513), SITE(119556), t179942, uint32_t(3)); }); });
(void)({ const Value t179947 = P15_80957; ({ const Value t179948[] = {edge5_80963, null}; invoke(t179947, NM(513), SITE(119557), t179948, uint32_t(2)); }); });
(void)({ const Value t179949 = P15_80957; ({ const Value t179950[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t179951 = K_80954; ({ const Value t179952[] = {({ const Value t179953 = K_80954; ({ const Value t179954[] = {rock3_80962, G.BLACK18_3124, Value(((0.3 * num(get(L3_80960, NM(293), SITE(119558)))) + 0.1))}; invoke(t179953, NM(264), SITE(119559), t179954, uint32_t(3)); }); })}; invoke(t179951, NM(263), SITE(119560), t179952, uint32_t(1)); }); }), Value(false)}; invoke(t179949, NM(513), SITE(119561), t179950, uint32_t(3)); }); });
{ double j_80966 = 0.0;
for (; (j_80966 < 4.0); (j_80966 = (j_80966 + 1.0))) {
{
double y_80967 = (7.0 + (j_80966 * 11.0)); double a2_80968 = ({ double t179957 = ((-70.0) + (9.0 * j_80966)); (t179957 + (8.0 * num(({ const Value t179956[] = {Value(j_80966)}; call(r_80961, undefined, t179956, uint32_t(1)); })))); }); double b_80969 = ({ double t179959 = (66.0 - (9.0 * j_80966)); (t179959 - (9.0 * num(({ const Value t179958[] = {Value((j_80966 + 4.0))}; call(r_80961, undefined, t179958, uint32_t(1)); })))); });
(void)({ const Value t179960 = P15_80957; ({ const Value t179961[] = {Value(a2_80968), Value((y_80967 - 1.2)), Value((b_80969 - a2_80968)), Value(1.2), ({ const Value t179962[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_80958, undefined, t179962, uint32_t(1)); })}; invoke(t179960, NM(113), SITE(119562), t179961, uint32_t(5)); }); });
{ double x_80970 = (a2_80968 + 1.0);
for (; (x_80970 < (b_80969 - 5.0)); (void)(x_80970 = (x_80970 + 7.4))) {
{
Value q2_80971 = ({ const Value t179964[] = {get(i_80955, NM(137), SITE(119563)), Value(j_80966), Value(double(i32(x_80970) | i32(0.0)))}; call(G.hash_260, undefined, t179964, uint32_t(3)); });
if (less(q2_80971, Value(0.24), 0)) {
continue;
}
(void)({ const Value t179965 = P15_80957; ({ const Value t179966[] = {listed({listed({Value(x_80970), Value(y_80967)}), listed({Value(x_80970), Value((y_80967 + 5.4)), Value((x_80970 + 2.8)), Value((y_80967 + 5.6))}), listed({Value((x_80970 + 5.6)), Value((y_80967 + 5.4)), Value((x_80970 + 5.6)), Value(y_80967)})}), ({ const Value t179967 = K_80954; ({ const Value t179968[] = {({ const Value t179969 = K_80954; ({ const Value t179970[] = {({ const Value t179971 = mat5_80958; ({ const Value t179972[] = {(less(q2_80971, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t179971, NM(1664), SITE(119564), t179972, uint32_t(1)); }); }), (less(q2_80971, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM20_2962), Value((0.75 * num(({ const Value t179973 = L3_80960; ({ const Value t179974[] = {q2_80971, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t179973, NM(132), SITE(119565), t179974, uint32_t(4)); }); }))))}; invoke(t179969, NM(264), SITE(119566), t179970, uint32_t(3)); }); })}; invoke(t179967, NM(263), SITE(119567), t179968, uint32_t(1)); }); })}; invoke(t179965, NM(513), SITE(119568), t179966, uint32_t(2)); }); });
}
} }
}
} }
double u_80964 = Jmod(num(({ double t179976 = (num(get(K_80954, NM(154), SITE(119569))) * 0.06); add(Value(t179976), ({ const Value t179975[] = {Value(9.0)}; call(r_80961, undefined, t179975, uint32_t(1)); })); })), 2.0); double h4_80965 = (44.0 * num(({ const Value t179977[] = {Value(((u_80964 < 1.0) ? u_80964 : (2.0 - u_80964))), Value(0.15), Value(0.85)}; call(G.ease_259, undefined, t179977, uint32_t(3)); })));
(void)({ const Value t179978 = P15_80957; ({ const Value t179979[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t179980[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_80958, undefined, t179980, uint32_t(1)); }), Value(1.4)}; invoke(t179978, NM(276), SITE(119570), t179979, uint32_t(3)); }); });
(void)({ const Value t179981 = P15_80957; ({ const Value t179982[] = {Value(6.4), Value(h4_80965), Value(3.2), Value(3.6), ({ const Value t179983 = K_80954; ({ const Value t179984[] = {G.WARM20_2962, Value(0.9)}; invoke(t179983, NM(263), SITE(119571), t179984, uint32_t(2)); }); })}; invoke(t179981, NM(113), SITE(119572), t179982, uint32_t(5)); }); });
if (less(get(L3_80960, NM(224), SITE(119573)), Value(0.02), 1)) {
(void)({ const Value t179985[] = {K_80954, ({ const Value t179986 = P15_80957; ({ const Value t179987[] = {Value(0.0)}; invoke(t179986, NM(114), SITE(119574), t179987, uint32_t(1)); }); }), ({ const Value t179988 = P15_80957; ({ const Value t179989[] = {Value(22.0)}; invoke(t179988, NM(271), SITE(119575), t179989, uint32_t(1)); }); }), Value((80.0 * num(get(P15_80957, NM(265), SITE(119576))))), G.WARM20_2962, Value((0.2 * num(get(L3_80960, NM(224), SITE(119577)))))}; call(G.glow3_2514, undefined, t179985, uint32_t(6)); });
}
(void)({ const double t179990 = 1.0; set(c2_80959, NM(30), Value(t179990), SITE(119578)); t179990; });
return undefined;
}
// susuki 97991
Value w13524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82160 = c[0]; 
Value m3_82161 = Value(array());
{ double i_82162 = 0.0;
for (; (i_82162 < 9.0); (i_82162 = (i_82162 + 1.0))) {
{
double a2_82163 = ({ double t182902 = ((-0.5) + (i_82162 / 8.0)); (t182902 + (0.1 * (num(({ const Value t182901[] = {s2_82160, Value(i_82162)}; call(G.hash_260, undefined, t182901, uint32_t(2)); })) - 0.5))); }); double L3_82164 = (0.7 + (0.3 * num(({ const Value t182903[] = {s2_82160, Value(i_82162), Value(2.0)}; call(G.hash_260, undefined, t182903, uint32_t(3)); })))); double x_82165 = ((std::sin(a2_82163) * L3_82164) * 0.8); double y_82166 = (std::cos(a2_82163) * L3_82164);
(void)({ const Value t182904 = m3_82161; ({ const Value t182905[] = {listed({listed({Value(((a2_82163 * 0.1) - 0.01)), Value(0.0)}), listed({Value((x_82165 * 0.5)), Value((y_82166 * 0.7))}), listed({Value(x_82165), Value(y_82166)}), listed({Value(((x_82165 * 0.5) + 0.02)), Value((y_82166 * 0.68))}), listed({Value(((a2_82163 * 0.1) + 0.012)), Value(0.0)})})}; invoke(t182904, NM(2), SITE(121226), t182905, uint32_t(1)); }); });
if (truthy(double(i32(i_82162) & i32(1.0)))) {
(void)({ const Value t182906 = m3_82161; ({ const Value t182907[] = {({ const Value t182908[] = {add(s2_82160, Value(i_82162)), Value((x_82165 * 1.06)), Value((y_82166 * 0.97)), Value(0.06), Value(0.1), Value(8.0), Value(0.3)}; call(G.blob2_2527, undefined, t182908, uint32_t(7)); })}; invoke(t182906, NM(2), SITE(121227), t182907, uint32_t(1)); }); });
}
}
} }
return ({ const Value t182909[] = {m3_82161}; call(G.many3_2523, undefined, t182909, uint32_t(1)); });
}
// shape7 98027
Value w13527(const Call& c) { (void)c;     Value k_82188 = c[0]; Value f3_82189 = c[1]; Value t182935 = c[2]; if (t182935.undef()) t182935 = Value(6.0); Value n3_82190 = t182935; 
return Value(function(w13528, "", 3, {n3_82190, f3_82189}, 2));
}
// komainu 99783
Value w13605(const Call& c) { Globals& G = *now_; (void)c;     Value K_82554 = c[0]; Value P15_82555 = c[1]; Value x_82556 = c[2]; Value d_82557 = c[3]; 
Value f3_82558 = ({ const Value t183511 = ({ const Value t183510[] = {K_82554}; call(G.near6_2510, undefined, t183510, uint32_t(1)); }); ({ const Value t183512[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t183511, undefined, t183512, uint32_t(1)); }); });
(void)({ const Value t183513 = P15_82555; ({ const Value t183514[] = {Value((num(x_82556) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_82558}; invoke(t183513, NM(113), SITE(121504), t183514, uint32_t(5)); }); });
(void)({ const Value t183515 = P15_82555; ({ const Value t183516[] = {listed({listed({Value((num(x_82556) - (0.34 * num(d_82557)))), Value(0.9)}), listed({Value((num(x_82556) - (0.4 * num(d_82557)))), Value(1.5)}), listed({Value((num(x_82556) - (0.16 * num(d_82557)))), Value(1.86)}), listed({add(x_82556, Value((0.02 * num(d_82557)))), Value(2.02)}), listed({add(x_82556, Value((0.3 * num(d_82557)))), Value(1.96)}), listed({add(x_82556, Value((0.36 * num(d_82557)))), Value(1.74)}), listed({add(x_82556, Value((0.2 * num(d_82557)))), Value(1.62)}), listed({add(x_82556, Value((0.3 * num(d_82557)))), Value(0.9)})}), f3_82558}; invoke(t183515, NM(275), SITE(121505), t183516, uint32_t(2)); }); });
return undefined;
}
// at7 100053
Value w13613(const Call& c) { Globals& G = *now_; (void)c;     Value K_82602 = c[0]; Value T5_82603 = c[1]; 
(void)({ const double t183605 = 0.9; set(get(K_82602, NM(160), SITE(121538)), NM(183), Value(t183605), SITE(121539)); t183605; });
return ({ const Value t183606[] = {K_82602, get(T5_82603, NM(114), SITE(121540)), add(get(T5_82603, NM(8), SITE(121541)), Value(1.0)), get(T5_82603, NM(265), SITE(121542)), get(T5_82603, NM(49), SITE(121543))}; call(G.pen6_3233, undefined, t183606, uint32_t(5)); });
}
// swanboats 101187
Value w13667(const Call& c) { Globals& G = *now_; (void)c;     Value K_83031 = c[0]; Value i_83032 = c[1]; Value T5_83033 = c[2]; 
{ double e_83034 = 0.0;
for (; (e_83034 < 5.0); (e_83034 = (e_83034 + 1.0))) {
{
const Value t184734 = listOf(({ const Value t184732[] = {({ Value t184733 = get(K_83031, NM(154), SITE(122120)); add(t184733, Value((40.0 * e_83034))); }), Value((0.5 + (0.12 * e_83034))), Value(11.0), Value(2.0)}; call(G.lap_2311, undefined, t184732, uint32_t(4)); })); Value u_83035 = element(t184734, 0.0); Value off3_83036 = element(t184734, 1.0); Value h4_83037 = element(t184734, 2.0); Value z_83038 = add(({ Value t184735 = get(i_83032, NM(139), SITE(122121)); add(t184735, Value((3.0 * e_83034))); }), off3_83036); Value P15_83039 = ({ const Value t184736[] = {K_83031, ({ const Value t184737 = K_83031; ({ const Value t184738[] = {add(({ Value t184739 = get(i_83032, NM(78), SITE(122122)); add(t184739, Value(((e_83034 - 2.0) * 13.0))); }), u_83035), z_83038}; invoke(t184737, NM(323), SITE(122123), t184738, uint32_t(2)); }); }), ({ const Value t184740 = K_83031; ({ const Value t184741[] = {Value(0.0), z_83038}; invoke(t184740, NM(324), SITE(122124), t184741, uint32_t(2)); }); }), Value(({ Value t184742 = get(K_83031, NM(202), SITE(122125)); (num(t184742) / num(add(z_83038, get(K_83031, NM(314), SITE(122126))))); })), get(T5_83033, NM(49), SITE(122127)), ({ const Value t184743[] = {h4_83037, Value(0.5)}; call(G.broad_2313, undefined, t184743, uint32_t(2)); })}; call(G.pen6_3233, undefined, t184736, uint32_t(6)); });
Value q2_83040 = ({ const Value t184744 = T5_83033; ({ const Value t184745[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t184744, NM(270), SITE(122128), t184745, uint32_t(1)); }); });
(void)({ const Value t184746 = P15_83039; ({ const Value t184747[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_83040}; invoke(t184746, NM(513), SITE(122129), t184747, uint32_t(2)); }); });
(void)({ const Value t184748 = P15_83039; ({ const Value t184749[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t184750 = T5_83033; ({ const Value t184751[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t184750, NM(270), SITE(122130), t184751, uint32_t(1)); }); }), Value(false)}; invoke(t184748, NM(275), SITE(122131), t184749, uint32_t(3)); }); });
(void)({ const Value t184752 = P15_83039; ({ const Value t184753[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t184754 = T5_83033; ({ const Value t184755[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t184754, NM(270), SITE(122132), t184755, uint32_t(1)); }); })}; invoke(t184752, NM(113), SITE(122133), t184753, uint32_t(5)); }); });
}
} }
return undefined;
}
// band3 101726
Value w13717(const Call& c) { (void)c;     Value K_83410 = c[0]; Value a2_83411 = c[1]; Value b_83412 = c[2]; Value z_83413 = c[3]; Value h0_83414 = c[4]; Value h1_83415 = c[5]; Value col_83416 = c[6]; 
const Value t185888 = K_83410; needObject(t185888); Value c2_83417 = get(t185888, NM(160), SITE(122727)); Value PX_83418 = get(t185888, NM(323), SITE(122728)); Value PY_83419 = get(t185888, NM(324), SITE(122729)); Value world_83420 = get(t185888, NM(150), SITE(122730));
(void)({ const Value t185889 = c2_83417; invoke(t185889, NM(180), SITE(122731), nullptr, uint32_t(0)); });
{ Value X_83421 = a2_83411;
for (; less(X_83421, b_83412, 2); (void)(X_83421 = add(X_83421, Value(10.0)))) {
(void)({ const Value t185891 = c2_83417; ({ const Value t185892[] = {({ const Value t185893[] = {X_83421, z_83413}; call(PX_83418, undefined, t185893, uint32_t(2)); }), ({ const Value t185894[] = {add(({ const Value t185895 = world_83420; ({ const Value t185896[] = {X_83421}; invoke(t185895, NM(42), SITE(122732), t185896, uint32_t(1)); }); }), h1_83415), z_83413}; call(PY_83419, undefined, t185894, uint32_t(2)); })}; invoke(t185891, NM(186), SITE(122733), t185892, uint32_t(2)); }); });
} }
(void)({ const Value t185897 = c2_83417; ({ const Value t185898[] = {({ const Value t185899[] = {b_83412, z_83413}; call(PX_83418, undefined, t185899, uint32_t(2)); }), ({ const Value t185900[] = {add(({ const Value t185901 = world_83420; ({ const Value t185902[] = {b_83412}; invoke(t185901, NM(42), SITE(122734), t185902, uint32_t(1)); }); }), h1_83415), z_83413}; call(PY_83419, undefined, t185900, uint32_t(2)); })}; invoke(t185897, NM(186), SITE(122735), t185898, uint32_t(2)); }); });
{ Value X_83422 = b_83412;
for (; less(X_83422, a2_83411, 3); (void)(X_83422 = Value((num(X_83422) - 10.0)))) {
(void)({ const Value t185904 = c2_83417; ({ const Value t185905[] = {({ const Value t185906[] = {X_83422, z_83413}; call(PX_83418, undefined, t185906, uint32_t(2)); }), ({ const Value t185907[] = {add(({ const Value t185908 = world_83420; ({ const Value t185909[] = {X_83422}; invoke(t185908, NM(42), SITE(122736), t185909, uint32_t(1)); }); }), h0_83414), z_83413}; call(PY_83419, undefined, t185907, uint32_t(2)); })}; invoke(t185904, NM(186), SITE(122737), t185905, uint32_t(2)); }); });
} }
(void)({ const Value t185910 = c2_83417; ({ const Value t185911[] = {({ const Value t185912[] = {a2_83411, z_83413}; call(PX_83418, undefined, t185912, uint32_t(2)); }), ({ const Value t185913[] = {add(({ const Value t185914 = world_83420; ({ const Value t185915[] = {a2_83411}; invoke(t185914, NM(42), SITE(122738), t185915, uint32_t(1)); }); }), h0_83414), z_83413}; call(PY_83419, undefined, t185913, uint32_t(2)); })}; invoke(t185910, NM(186), SITE(122739), t185911, uint32_t(2)); }); });
(void)({ const Value t185916 = c2_83417; invoke(t185916, NM(185), SITE(122740), nullptr, uint32_t(0)); });
(void)({ const Value t185917 = col_83416; set(c2_83417, NM(27), t185917, SITE(122741)); t185917; });
(void)({ const Value t185918 = c2_83417; invoke(t185918, NM(182), SITE(122742), nullptr, uint32_t(0)); });
return undefined;
}
// z 103343
Value w13873(const Call& c) { Globals& G = *now_; (void)c;     Value X_84360 = c[0]; 
return Value((equal(get(get(X_84360, NM(121), SITE(124237)), NM(122), SITE(124238)), TX(2279)) ? 60.0 : G.FZ_3295));
}
// high3 103378
Value w13891(const Call& c) { Globals& G = *now_; (void)c;     Value X_84402 = c[0]; Value z_84403 = c[1]; Value base10_84404 = c[2]; Value k_84405 = c[3]; Value sd_84406 = c[4]; 
return Value(({ double t188576 = (less(z_84403, Value(52.0), 0) ? (num(base10_84404) - 1.0) : (num(base10_84404) - 14.0)); (t188576 + (less(z_84403, Value(9000.0), 1) ? (260.0 * num(({ const Value t188575[] = {sd_84406, add(k_84405, Value(100.0)), X_84402, Value((num(z_84403) * 0.3))}; call(G.ribs2_3439, undefined, t188575, uint32_t(4)); }))) : 0.0)); }));
}
// frost 105919
Value f14050(Value q2_85034, Value sc_85017) { 
return ({ const Value t189609 = sc_85017; ({ const Value t189610[] = {q2_85034}; invoke(t189609, NM(310), SITE(124966), t189610, uint32_t(1)); }); });
}
// function 106005
Value w14063(const Call& c) { (void)c;   const double y2_85143 = num(c.fn->held_()[0]);   
return Value(y2_85143);
}
// place9 106816
Value f14148(Value X_85645, Value h4_85636, Value o_85637, Value l_85635, Value T5_85638, Value k_85642, Value E2_85639) { Globals& G = *now_; 
double n3_85646 = std::floor((num(X_85645) / 100.0)); Value H6_85647 = ({ const Value t190516 = h4_85636; ({ const Value t190517[] = {Value(n3_85646)}; invoke(t190516, NM(197), SITE(125535), t190517, uint32_t(1)); }); }); Value O2_85648 = ({ const Value t190518 = o_85637; ({ const Value t190519[] = {Value(n3_85646)}; invoke(t190518, NM(197), SITE(125536), t190519, uint32_t(1)); }); });
if ((((!truthy(H6_85647) || !truthy(O2_85648)) || less(X_85645, get(l_85635, NM(131), SITE(125537)), 0)) || less(X_85645, get(l_85635, NM(534), SITE(125538)), 1))) {
return null;
}
double u_85649 = ({ double t190520 = (num(X_85645) - (n3_85646 * 100.0)); (t190520 / G.PACE2_3617); }); double i_85650 = Jmin((num(lengthOf(H6_85647, SITE(125539))) - 2.0), std::floor(u_85649)); Value p_85651 = ({ const Value t190521 = T5_85638; ({ const Value t190522[] = {X_85645, Value(object())}; invoke(t190521, NM(54), SITE(125540), t190522, uint32_t(2)); }); }); Value b_85652 = ({ const Value t190523[] = {({ Obj* t190524 = object(2); copyInto(t190524, p_85651); copyInto(t190524, ({ const Value t190525 = T5_85638; ({ const Value t190526[] = {X_85645, Value(object())}; invoke(t190525, NM(1123), SITE(125541), t190526, uint32_t(2)); }); })); Value{t190524}; }), Value(({ Value t190528 = ({ const Value t190527[] = {element(O2_85648, i_85650), element(O2_85648, (i_85650 + 1.0)), Value((u_85649 - i_85650))}; call(G.mix3_257, undefined, t190527, uint32_t(3)); }); (num(t190528) - num(element(get(l_85635, NM(1471), SITE(125542)), k_85642))); }))}; call(G.bow2_3475, undefined, t190523, uint32_t(2)); });
return listed({Value(({ Value t190530 = ({ Value t190529 = get(p_85651, NM(7), SITE(125543)); add(t190529, Value((std::cos(num(get(p_85651, NM(126), SITE(125544)))) * num(b_85652)))); }); (num(t190530) - num(element(E2_85639, 0.0))); })), Value(({ Value t190532 = ({ const Value t190531[] = {element(H6_85647, i_85650), element(H6_85647, (i_85650 + 1.0)), Value((u_85649 - i_85650))}; call(G.mix3_257, undefined, t190531, uint32_t(3)); }); (num(t190532) - num(element(E2_85639, 1.0))); })), Value(({ Value t190534 = ({ Value t190533 = get(p_85651, NM(139), SITE(125545)); add(t190533, Value((std::sin(num(get(p_85651, NM(126), SITE(125546)))) * num(b_85652)))); }); (num(t190534) - num(element(E2_85639, 2.0))); }))});
}
// dim8 107788
Value w14175(const Call& c) { (void)c;     Value c2_85814 = c[0]; Value f3_85815 = c[1]; 
return listed({Value((num(element(c2_85814, 0.0)) * num(f3_85815))), Value((num(element(c2_85814, 1.0)) * num(f3_85815))), Value((num(element(c2_85814, 2.0)) * num(f3_85815)))});
}
// constructor 107811
Value w14181(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_85823 = c[0]; Value s2_85824 = c[1]; Value site_85825 = c[2]; 
(void)({ const Value t190680 = n3_85823; set(self, NM(146), t190680, SITE(125611)); t190680; });
(void)({ const Value t190681 = s2_85824; set(self, NM(78), t190681, SITE(125612)); t190681; });
(void)({ const Value t190682 = site_85825; set(self, NM(1810), t190682, SITE(125613)); t190682; });
(void)({ const double t190683 = ((num(n3_85823) * G.G11_3668) + 4.0); set(self, NM(114), Value(t190683), SITE(125614)); t190683; });
(void)({ const Value t190684 = Value(array()); set(self, NM(202), t190684, SITE(125615)); t190684; });
(void)({ const Value t190685 = Value(array()); set(self, NM(157), t190685, SITE(125616)); t190685; });
(void)({ const Value t190686 = Value(array()); set(self, NM(288), t190686, SITE(125617)); t190686; });
(void)({ const Value t190687 = Value(array()); set(self, NM(1827), t190687, SITE(125618)); t190687; });
(void)({ const double t190688 = 0.0; set(self, NM(141), Value(t190688), SITE(125619)); t190688; });
(void)({ const Value t190689 = listed({add(get(self, NM(114), SITE(125620)), Value(12.0)), Value(0.0)}); set(self, NM(266), t190689, SITE(125621)); t190689; });
return self;
}
// side 107843
Value w14188(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85849 = c[0]; Value d0_85850 = c[1]; Value d1_85851 = c[2]; Value y02_85852 = c[3]; Value y12_85853 = c[4]; Value c2_85854 = c[5]; Value t190711 = c[6]; if (t190711.undef()) t190711 = y12_85853; Value y2_85855 = t190711; 
(void)({ const Value t190712 = self; ({ const Value t190713[] = {listed({listed({X_85849, y02_85852, d0_85850}), listed({X_85849, y02_85852, d1_85851}), listed({X_85849, y2_85855, d1_85851}), listed({X_85849, y12_85853, d0_85850})}), c2_85854}; invoke(t190712, NM(801), SITE(125634), t190713, uint32_t(2)); }); });
return undefined;
}
// cones 108600
Value w14264(const Call& c) { Globals& G = *now_; (void)c;     Value K_86449 = c[0]; Value a2_86450 = c[1]; Value b_86451 = c[2]; 
{ double X_86452 = (std::ceil((num(a2_86450) / 8.0)) * 8.0);
for (; less(Value(X_86452), b_86451, 0); (void)(X_86452 = (X_86452 + 8.0))) {
{
(void)({ const Value t191920 = K_86449; ({ const Value t191921[] = {Value((X_86452 - 0.2)), Value((X_86452 + 0.2)), Value(0.0), Value(0.05), Value(0.2), listed({Value(150.0), Value(78.0), Value(46.0)})}; invoke(t191920, NM(367), SITE(126204), t191921, uint32_t(6)); }); });
(void)({ const Value t191922 = K_86449; ({ const Value t191923[] = {listed({listed({Value((X_86452 - 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_86452 + 0.15)), Value(0.05), Value(0.2)}), listed({Value((X_86452 + 0.09)), Value(0.32), Value(0.22)}), listed({Value((X_86452 - 0.09)), Value(0.32), Value(0.22)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t191922, NM(801), SITE(126205), t191923, uint32_t(2)); }); });
(void)({ const Value t191924 = K_86449; ({ const Value t191925[] = {Value((X_86452 - 0.09)), Value((X_86452 + 0.09)), Value(0.32), Value(0.44), Value(0.22), get(G.C2_3670, NM(358), SITE(126206))}; invoke(t191924, NM(367), SITE(126207), t191925, uint32_t(6)); }); });
(void)({ const Value t191926 = K_86449; ({ const Value t191927[] = {listed({listed({Value((X_86452 - 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_86452 + 0.07)), Value(0.44), Value(0.22)}), listed({Value((X_86452 + 0.02)), Value(0.7), Value(0.24)}), listed({Value((X_86452 - 0.02)), Value(0.7), Value(0.24)})}), listed({Value(196.0), Value(98.0), Value(50.0)})}; invoke(t191926, NM(801), SITE(126208), t191927, uint32_t(2)); }); });
}
} }
return undefined;
}
// fogAt 110993
Value w14420(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_87234 = c[0]; Value day17_87235 = c[1]; 
return ({ const Value t194002[] = {({ const Value t194003[] = {element(G.FOG_3770, kind3_87234), listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(G.mixc10_3766, undefined, t194003, uint32_t(3)); }), element(G.FOG_3770, kind3_87234), day17_87235}; call(G.mixc10_3766, undefined, t194002, uint32_t(3)); });
}
// function 111255
Value w14485(const Call& c) { (void)c;     Value f3_87498 = c[0]; 
return add(get(f3_87498, NM(1714), SITE(127715)), Value(1.36));
}
// u 111451
double f14525(Value v_87765, double x_87763, Value e_87762) { 
return (x_87763 + (({ Value t194839 = add(v_87765, Value(6.0)); (num(t194839) * num(get(e_87762, NM(924), SITE(127874)))); }) / 12.0));
}
// function 111589
Value w14557(const Call& c) { (void)c;   const Value f3_87974 = c.fn->held_()[0];  Value q2_87977 = c[0]; 
return Value((({ Value t195091 = get(f3_87974, NM(78), SITE(127992)); less(t195091, Value((num(get(q2_87977, NM(126), SITE(127993))) - 0.05)), 1); }) && ({ Value t195092 = get(f3_87974, NM(78), SITE(127994)); less(t195092, add(get(q2_87977, NM(127), SITE(127995)), Value(0.05)), 0); })));
}
// height 111641
Value w14567(const Call& c) { (void)c;   const Value g_88025 = c.fn->held_()[0];   
return g_88025;
}
// function 111678
Value w14584(const Call& c) { (void)c;   const Value o_88084 = c.fn->held_()[0]; const double e_88088 = num(c.fn->held_()[1]);  Value f3_88097 = c[0]; 
return add(({ const Value t195284[] = {f3_88097}; call(o_88084, undefined, t195284, uint32_t(1)); }), Value(e_88088));
}
// lanterns 111726
Value w14610(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// v 112128
double f14674(Value h4_88522, Value d_88500, Value NH2_88491) { 
return (num(({ Value t195917 = get(d_88500, NM(8), SITE(128741)); add(t195917, Value(({ double t195916 = (num(element(get(d_88500, NM(113), SITE(128742)), 3.0)) - num(h4_88522)); (t195916 * num(get(d_88500, NM(726), SITE(128743)))); }))); })) / num(NH2_88491));
}
// v 112212
Value w14695(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value d_88631 = c.fn->held_()[0];  Value h4_88642 = c[0]; 
return Value(({ Value t196023 = ({ Value t196022 = get(d_88631, NM(8), SITE(128837)); add(t196022, Value(({ double t196021 = (num(element(get(d_88631, NM(113), SITE(128838)), 3.0)) - num(h4_88642)); (t196021 * num(get(d_88631, NM(726), SITE(128839)))); }))); }); (num(t196023) / num(get(self, NM(3226), SITE(128840)))); }));
}
// onGrid 115654
Value w14841(const Call& c) { (void)c;     Value d_89102 = c[0]; 
return Value((std::fabs(({ double t197027 = (num(d_89102) / 10.0); (t197027 - Jround((num(d_89102) / 10.0))); })) < 0.000001));
}
// function 116672
Value w14998(const Call& c) { (void)c;   const Value X2_89936 = c.fn->held_()[0]; const Value r_89937 = c.fn->held_()[1];  Value q2_89940 = c[0]; 
return Value((less(X2_89936, Value((num(get(q2_89940, NM(78), SITE(131087))) - num(r_89937))), 1) && less(X2_89936, add(get(q2_89940, NM(76), SITE(131088)), r_89937), 0)));
}
// crowned 117181
Value w15096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_90491 = c[0]; Value z_90492 = c[1]; Value side7_90493 = c[2]; Value half6_90494 = c[3]; Value out10_90495 = c[4]; 
if (truthy(({ const Value t199791 = get(self, NM(351), SITE(131886)); truthy(t199791) ? t199791 : get(get(self, NM(4), SITE(131887)), NM(123), SITE(131888)); }))) {
return Value(0.0);
}
Value w_90496 = get(self, NM(4), SITE(131889)); Value M7_90497 = construct(global(NM(423), SITE(131890)), nullptr, uint32_t(0)); Value tops2_90498 = Value(function(w15097, "tops2", 3, {M7_90497, out10_90495, side7_90493, w_90496, self}, 2));
double most2_90499 = 0.0;
for (Walk t199792(listed({Value((num(X_90491) - num(half6_90494))), X_90491, add(X_90491, half6_90494)})); t199792.next();) { Value x_90509 = t199792.now();
{
Value D10_90510 = ({ const Value t199793 = self; ({ const Value t199794[] = {Value(std::floor((num(x_90509) / G.PIECE_3950)))}; invoke(t199793, NM(3266), SITE(131891), t199794, uint32_t(1)); }); }); Value p_90511 = ({ const Value t199795 = self; ({ const Value t199796[] = {x_90509, out10_90495}; invoke(t199795, NM(194), SITE(131892), t199796, uint32_t(2)); }); }); double a2_90512 = (std::floor((num(x_90509) / 10.0)) * 10.0); double u_90513 = ((num(x_90509) - a2_90512) / 10.0); double d0_90514 = ({ double t199797 = (num(z_90492) - num((less(side7_90493, Value(0.0), 0) ? add(Value(30.0), get(p_90511, NM(1698), SITE(131893))) : Value(35.6)))); Jmax(t199797, num(add(half6_90494, Value(3.0)))); });
for (Walk t199798(listed({Value(d0_90514), Value((d0_90514 + 10.0))})); t199798.next();) { Value d_90515 = t199798.now();
{
double j_90516 = 0.0;
while ((({ double t199799 = j_90516; (t199799 < (num(lengthOf(D10_90510, SITE(131894))) - 2.0)); }) && less(element(D10_90510, (j_90516 + 1.0)), d_90515, 0))) {
(j_90516 = (j_90516 + 1.0));
}
Value v_90517 = ({ const Value t199800[] = {Value(({ double t199802 = (num(d_90515) - num(element(D10_90510, j_90516))); (t199802 / ({ Value t199801 = element(D10_90510, (j_90516 + 1.0)); (num(t199801) - num(element(D10_90510, j_90516))); })); }))}; call(G.clamp4_256, undefined, t199800, uint32_t(1)); }); Value A3_90518 = ({ const Value t199803[] = {Value(a2_90512), Value(j_90516), D10_90510}; call(tops2_90498, undefined, t199803, uint32_t(3)); }); Value B13_90519 = ({ const Value t199804[] = {Value(a2_90512), Value((j_90516 + 1.0)), D10_90510}; call(tops2_90498, undefined, t199804, uint32_t(3)); }); Value C6_90520 = ({ const Value t199805[] = {Value((a2_90512 + 10.0)), Value(j_90516), D10_90510}; call(tops2_90498, undefined, t199805, uint32_t(3)); }); Value E2_90521 = ({ const Value t199806[] = {Value((a2_90512 + 10.0)), Value((j_90516 + 1.0)), D10_90510}; call(tops2_90498, undefined, t199806, uint32_t(3)); });
(void)(most2_90499 = ({ double t199810 = most2_90499; Jmax(t199810, num(({ const Value t199807[] = {({ const Value t199808[] = {A3_90518, B13_90519, v_90517}; call(G.mix3_257, undefined, t199808, uint32_t(3)); }), ({ const Value t199809[] = {C6_90520, E2_90521, v_90517}; call(G.mix3_257, undefined, t199809, uint32_t(3)); }), Value(u_90513)}; call(G.mix3_257, undefined, t199807, uint32_t(3)); }))); }));
}
}
}
}
return Value(most2_90499);
}
// function 117391
Value w15126(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];  Value K_90671 = c[0]; 
return f4027(K_90671, get(i_90627, NM(141), SITE(132764)));
}
// function 117888
Value w15186(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_91155 = c[0]; 
return (truthy(({ const Value t201173 = self; ({ const Value t201174[] = {k_91155}; invoke(t201173, NM(1958), SITE(133439), t201174, uint32_t(1)); }); })) ? ({ const Value t201169 = self; ({ const Value t201170[] = {k_91155, Value(G.PIECE_3950), Value(10.0), ({ const Value t201171 = self; ({ const Value t201172[] = {k_91155}; invoke(t201171, NM(3266), SITE(133437), t201172, uint32_t(1)); }); }), Value(true)}; invoke(t201169, NM(3303), SITE(133438), t201170, uint32_t(5)); }); }) : null);
}
// back 121602
Value w15420(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91932 = c[0]; 
Value g_91933 = ({ const Value t204192[] = {Value(130.0), Value(116.0), Value(286.0), Value(104.0), Value(28.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t204192, uint32_t(7)); });
(void)({ const Value t204193[] = {P15_91932, g_91933, Value(130.0), Value(290.0), Value(3.0)}; call(G.one6_4068, undefined, t204193, uint32_t(5)); });
(void)({ const Value t204194[] = {P15_91932, g_91933, Value(function(w15421, "", 0, {P15_91932}, 2))}; call(G.inside9_4032, undefined, t204194, uint32_t(3)); });
(void)({ const Value t204195 = P15_91932; ({ const Value t204196[] = {TX(47), ({ const Value t204197[] = {Value(70.0), Value(98.0), Value(118.0), Value(104.0), Value(3.0)}; call(G.bx2_4025, undefined, t204197, uint32_t(5)); })}; invoke(t204195, NM(287), SITE(135045), t204196, uint32_t(2)); }); });
(void)({ const Value t204198 = P15_91932; ({ const Value t204199[] = {TX(1937), ({ const Value t204200[] = {Value(108.0), Value(106.0), Value(118.0), Value(111.0), Value(2.0)}; call(G.bx2_4025, undefined, t204200, uint32_t(5)); })}; invoke(t204198, NM(287), SITE(135046), t204199, uint32_t(2)); }); });
(void)({ const Value t204201 = P15_91932; ({ const Value t204202[] = {TX(2595), ({ const Value t204203[] = {Value(70.0), Value(106.0), Value(82.0), Value(111.0), Value(2.0)}; call(G.bx2_4025, undefined, t204203, uint32_t(5)); })}; invoke(t204201, NM(287), SITE(135047), t204202, uint32_t(2)); }); });
(void)({ const Value t204204 = P15_91932; ({ const Value t204205[] = {TX(362), ({ const Value t204206[] = {Value((-22.0)), Value(300.0), Value(22.0), Value(303.6), Value(1.6)}; call(G.bx2_4025, undefined, t204206, uint32_t(5)); })}; invoke(t204204, NM(287), SITE(135048), t204205, uint32_t(2)); }); });
(void)({ const Value t204207 = P15_91932; ({ const Value t204208[] = {TX(9130), Value(0.6), TX(2576), Value(0.5)}; invoke(t204207, NM(204), SITE(135049), t204208, uint32_t(4)); }); });
(void)({ const Value t204209[] = {P15_91932, ({ const Value t204210[] = {Value(38.0), Value(60.0), Value(54.0), Value(66.0), Value(5.0)}; call(G.pan2_4027, undefined, t204210, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole2_4050, undefined, t204209, uint32_t(4)); });
return undefined;
}
// back 122015
Value w15454(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92004 = c[0]; 
(void)({ const Value t204569 = P15_92004; ({ const Value t204570[] = {({ const Value t204571[] = {Value((-123.0)), Value(124.0), Value(123.0), Value(390.0), Value(3.0)}; call(G.bx2_4025, undefined, t204571, uint32_t(5)); }), Value(3.0), TX(2581), Value(0.9)}; invoke(t204569, NM(204), SITE(135141), t204570, uint32_t(4)); }); });
(void)f4932(P15_92004, 119.0, 128.0, 386.0, made(SHAPE(2127), {listed({Value(40.0)}), Value(5.0), Value(40.0)}));
for (Walk t204572(listed({Value(368.0)})); t204572.next();) { Value y_92005 = t204572.now();
(void)({ const Value t204573 = P15_92004; ({ const Value t204574[] = {({ const Value t204575[] = {Value(30.0), y_92005, Value(90.0), add(y_92005, Value(8.0)), Value(1.5)}; call(G.bx2_4025, undefined, t204575, uint32_t(5)); }), TX(2603), Value(0.7)}; invoke(t204573, NM(127), SITE(135142), t204574, uint32_t(3)); }); });
}
(void)f4933(P15_92004, 118.0, undefined);
(void)({ const Value t204576[] = {P15_92004, Value(127.0), Value(126.0), Value(398.0)}; call(G.tape_4103, undefined, t204576, uint32_t(4)); });
(void)({ const Value t204577[] = {P15_92004, Value(134.0), Value(84.0), Value(42.0)}; call(G.sheets_4102, undefined, t204577, uint32_t(4)); });
(void)({ const Value t204578[] = {P15_92004, Value(120.0), Value(392.6)}; call(G.tops_4104, undefined, t204578, uint32_t(3)); });
return undefined;
}
// nose 122624
Value w15495(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92103 = c[0]; 
Value f3_92104 = ({ const Value t205122[] = {listed({Value((-50.0)), Value(310.0), Value(3.0)}), listed({Value(50.0), Value(310.0), Value(3.0)}), listed({Value(58.0), Value(350.0), Value(4.0)}), listed({Value((-58.0)), Value(350.0), Value(4.0)})}; call(G.pp_4024, undefined, t205122, uint32_t(4)); });
(void)({ const Value t205123 = P15_92103; ({ const Value t205124[] = {f3_92104, TX(2603)}; invoke(t205123, NM(202), SITE(135319), t205124, uint32_t(2)); }); });
(void)({ const Value t205125 = P15_92103; ({ const Value t205126[] = {f3_92104, Value(322.0), Value(350.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t205125, NM(266), SITE(135320), t205126, uint32_t(4)); }); });
(void)({ const Value t205127 = P15_92103; ({ const Value t205128[] = {TX(9187), Value(5.0), TX(2632), Value(0.8)}; invoke(t205127, NM(204), SITE(135321), t205128, uint32_t(4)); }); });
(void)f4945(P15_92103, made(SHAPE(2138), {Value(121.0), Value(46.0), Value(284.0), TX(9), TX(2632), listed({Value(178.0), Value(110.0), Value(256.0), Value(104.0), Value(9.0), Value((-1.4)), Value(1.4)}), listed({Value(118.0), Value(150.0), Value(60.0), Value(66.0), Value(3.0)}), TX(2619), listed({Value(46.0), Value(98.0), TX(387)}), ({ const Value t205129[] = {Value(72.0), Value(114.0), Value(68.0), Value(88.0), Value(3.0)}; call(G.pair2_4110, undefined, t205129, uint32_t(5)); }), Value(1.0), Value(0.0)}));
(void)({ const Value t205130[] = {P15_92103, Value(58.0), TX(644), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7256, undefined, t205130, uint32_t(5)); });
(void)({ const Value t205131[] = {P15_92103, Value(92.0), Value(274.0), TX(365)}; call(G.tops_4104, undefined, t205131, uint32_t(4)); });
return undefined;
}
// first 123821
Value w15578(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92355 = c[0]; Value back5_92356 = c[1]; 
Value r_92357 = ({ const Value t206625[] = {Value(200.0), Value(84.0), Value(218.0), Value(78.0), Value(8.0), Value(0.0), Value(3.0)}; call(G.pan2_4027, undefined, t206625, uint32_t(7)); });
if (truthy(back5_92356)) {
{
(void)({ const Value t206626 = P15_92355; ({ const Value t206627[] = {({ const Value t206628[] = {listed({Value((-80.0)), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_4024, undefined, t206628, uint32_t(4)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t206626, NM(202), SITE(135870), t206627, uint32_t(2)); }); });
(void)({ const Value t206629 = P15_92355; ({ const Value t206630[] = {({ const Value t206631[] = {Value(134.0), Value(46.0), Value(178.0), Value(44.0), Value(5.0)}; call(G.pan2_4027, undefined, t206631, uint32_t(5)); }), listed({Value(66.0), Value(80.0), Value(90.0)}), Value(0.55)}; invoke(t206629, NM(202), SITE(135871), t206630, uint32_t(3)); }); });
(void)({ const Value t206632[] = {P15_92355, listed({listed({Value((-22.0)), Value(150.0), Value(3.0)}), listed({Value(14.0), Value(153.0), Value(2.0)})}), Value(0.72)}; call(G.crowd2_4140, undefined, t206632, uint32_t(3)); });
(void)({ const Value t206633 = P15_92355; ({ const Value t206634[] = {({ const Value t206635[] = {Value(46.0), Value(98.0), Value(80.0), Value(116.0), Value(2.0)}; call(G.bx2_4025, undefined, t206635, uint32_t(5)); }), listed({Value(92.0), Value(60.0), Value(44.0)})}; invoke(t206633, NM(127), SITE(135872), t206634, uint32_t(2)); }); });
(void)({ const Value t206636[] = {P15_92355, listed({listed({Value((-58.0)), Value(156.0), Value(0.0)}), listed({Value(58.0), Value(158.0), Value(1.0)})}), Value(0.98)}; call(G.crowd2_4140, undefined, t206636, uint32_t(3)); });
(void)({ const Value t206637[] = {P15_92355, listed({listed({Value((-46.0)), Value(150.0), Value(4.0)}), listed({Value(43.0), Value(149.0), Value(0.0)})}), Value(0.8)}; call(G.crowd2_4140, undefined, t206637, uint32_t(3)); });
for (Walk t206638(listed({Value(142.0), Value(168.0)})); t206638.next();) { Value y_92358 = t206638.now();
(void)({ const Value t206639 = P15_92355; ({ const Value t206640[] = {glue({TX(9287), y_92358, TX(9288), y_92358}), Value(2.0), TX(2619), Value(0.9)}; invoke(t206639, NM(570), SITE(135873), t206640, uint32_t(4)); }); });
}
}
}
(void)({ const Value t206641 = P15_92355; ({ const Value t206642[] = {({ const Value t206643[] = {Value(78.0), Value(96.0), Value(82.6), Value(204.0), Value(1.6)}; call(G.bx2_4025, undefined, t206643, uint32_t(5)); }), TX(387)}; invoke(t206641, NM(127), SITE(135874), t206642, uint32_t(2)); }); });
(void)({ const Value t206644 = P15_92355; ({ const Value t206645[] = {TX(9289), Value(1.0), TX(242), Value(0.4)}; invoke(t206644, NM(570), SITE(135875), t206645, uint32_t(4)); }); });
(void)({ const Value t206646 = P15_92355; ({ const Value t206647[] = {r_92357, TX(387)}; invoke(t206646, NM(202), SITE(135876), t206647, uint32_t(2)); }); });
(void)({ const Value t206648 = P15_92355; ({ const Value t206649[] = {r_92357, Value(200.0), Value(224.0), listed({listed({Value(0.0), G.SH_4033, Value(0.4)}), listed({Value(0.5), G.SH_4033, Value(0.0)}), listed({Value(1.0), TX(263), Value(0.26)})})}; invoke(t206648, NM(266), SITE(135877), t206649, uint32_t(4)); }); });
(void)({ const Value t206650 = P15_92355; ({ const Value t206651[] = {r_92357, Value(0.6), TX(2576), Value(0.7)}; invoke(t206650, NM(204), SITE(135878), t206651, uint32_t(4)); }); });
(void)({ const Value t206652 = P15_92355; ({ const Value t206653[] = {({ const Value t206654[] = {Value((-84.0)), Value(200.0), Value(84.0), Value(204.0), Value(1.0)}; call(G.bx2_4025, undefined, t206654, uint32_t(5)); }), TX(2632)}; invoke(t206652, NM(202), SITE(135879), t206653, uint32_t(2)); }); });
{ double x_92359 = 10.0;
for (; (x_92359 < 80.0); (void)(x_92359 = (x_92359 + 14.0))) {
(void)({ const Value t206656 = P15_92355; ({ const Value t206657[] = {({ const Value t206658[] = {Value(x_92359), Value(209.0), Value(2.4)}; call(G.ov2_4026, undefined, t206658, uint32_t(3)); }), ((Jmod(x_92359, 28.0) == 10.0) ? TX(365) : listed({Value(66.0), Value(138.0), Value(92.0)}))}; invoke(t206656, NM(127), SITE(135880), t206657, uint32_t(2)); }); });
} }
return undefined;
}
// mooncar 123892
Value w15582(const Call& c) { (void)c;     Value q2_92374 = c[0]; 
return f4924(({ Obj* t206742 = object(4); t206742->put(NM(164), Value(0.7)); t206742->put(NM(812), Value(100.0)); copyInto(t206742, q2_92374); t206742->put(NM(1652), ({ Obj* t206743 = object(2); t206743->put(NM(585), listed({TX(8128), TX(9296)})); copyInto(t206743, ({ const Value t206744 = get(q2_92374, NM(1652), SITE(135908)); truthy(t206744) ? t206744 : Value(object()); })); Value{t206743}; })); Value{t206742}; }));
}
// nose 124471
Value w15634(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92481 = c[0]; 
Value d_92482 = ({ const Value t207319[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx2_4025, undefined, t207319, uint32_t(5)); });
(void)({ const Value t207320 = P15_92481; ({ const Value t207321[] = {d_92482, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t207320, NM(202), SITE(136081), t207321, uint32_t(2)); }); });
(void)({ const Value t207322 = P15_92481; ({ const Value t207323[] = {d_92482, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.14)})})}; invoke(t207322, NM(266), SITE(136082), t207323, uint32_t(4)); }); });
(void)({ const Value t207324 = P15_92481; ({ const Value t207325[] = {d_92482, Value(0.6), TX(242), Value(0.8)}; invoke(t207324, NM(204), SITE(136083), t207325, uint32_t(4)); }); });
(void)({ const Value t207326 = P15_92481; ({ const Value t207327[] = {({ const Value t207328[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov2_4026, undefined, t207328, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t207326, NM(127), SITE(136084), t207327, uint32_t(2)); }); });
(void)({ const Value t207329 = P15_92481; ({ const Value t207330[] = {({ const Value t207331[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov2_4026, undefined, t207331, uint32_t(3)); }), TX(263), Value(0.8)}; invoke(t207329, NM(127), SITE(136085), t207330, uint32_t(3)); }); });
(void)({ const Value t207332[] = {P15_92481, TX(212), ({ const Value t207333[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx2_4025, undefined, t207333, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207332, uint32_t(3)); });
(void)({ const Value t207334[] = {P15_92481, TX(1937), ({ const Value t207335[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx2_4025, undefined, t207335, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207334, uint32_t(3)); });
return undefined;
}
// back 124540
Value w15636(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92497 = c[0]; 
(void)({ const Value t207410[] = {P15_92497, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_4149, undefined, t207410, uint32_t(5)); });
(void)({ const Value t207411[] = {P15_92497, ({ const Value t207412[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx2_4025, undefined, t207412, uint32_t(4)); }), Value(function(w15637, "", 0, {P15_92497}, 2))}; call(G.inside9_4032, undefined, t207411, uint32_t(3)); });
(void)({ const Value t207413[] = {P15_92497, TX(47), ({ const Value t207414[] = {Value(88.0), Value(146.0), Value(120.0), Value(158.0), Value(3.0)}; call(G.bx2_4025, undefined, t207414, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207413, uint32_t(3)); });
(void)({ const Value t207415[] = {P15_92497, TX(1937), ({ const Value t207416[] = {Value(88.0), Value(160.0), Value(100.0), Value(168.0), Value(2.0)}; call(G.bx2_4025, undefined, t207416, uint32_t(5)); })}; call(G.strip2_4144, undefined, t207415, uint32_t(3)); });
return undefined;
}
// function 124663
Value w15652(const Call& c) { (void)c;   const Value P15_92517 = c.fn->held_()[0];   
return f4947(P15_92517, 98.0, 112.0, 90.0);
}
// rear 125966
Value w15709(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92837 = c[0]; 
Value T5_92838 = ({ const Value t210130[] = {({ const Value t210131 = G.S1_4168; ({ const Value t210132[] = {Value(3.0)}; invoke(t210131, NM(232), SITE(137031), t210132, uint32_t(1)); }); }), TX(9900)}; call(G.hull4_4158, undefined, t210130, uint32_t(2)); }); Value Q6_92839 = ({ const Value t210133[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_4160, undefined, t210133, uint32_t(5)); });
(void)({ const Value t210134 = P15_92837; ({ const Value t210135[] = {({ const Value t210136[] = {G.S1_4168, TX(9901)}; call(G.hull4_4158, undefined, t210136, uint32_t(2)); }), TX(242)}; invoke(t210134, NM(202), SITE(137032), t210135, uint32_t(2)); }); });
(void)({ const Value t210137 = P15_92837; ({ const Value t210138[] = {({ const Value t210139[] = {TX(9902)}; call(G.m_4157, undefined, t210139, uint32_t(1)); }), TX(2581)}; invoke(t210137, NM(202), SITE(137033), t210138, uint32_t(2)); }); });
(void)({ const Value t210140 = P15_92837; ({ const Value t210141[] = {({ const Value t210142[] = {TX(9903)}; call(G.m_4157, undefined, t210142, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t210140, NM(202), SITE(137034), t210141, uint32_t(2)); }); });
(void)({ const Value t210143 = P15_92837; ({ const Value t210144[] = {({ const Value t210145[] = {TX(9903)}; call(G.m_4157, undefined, t210145, uint32_t(1)); }), Value(34.0), Value(47.0), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.7), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.3)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t210143, NM(266), SITE(137035), t210144, uint32_t(4)); }); });
(void)({ const Value t210146 = P15_92837; ({ const Value t210147[] = {({ const Value t210148[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring4_4159, undefined, t210148, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t210146, NM(202), SITE(137036), t210147, uint32_t(2)); }); });
(void)({ const Value t210149 = P15_92837; ({ const Value t210150[] = {({ const Value t210151[] = {Value(0.0), Value(40.6), Value(12.4)}; call(G.ring4_4159, undefined, t210151, uint32_t(3)); }), Value(28.0), Value(53.0), listed({listed({Value(0.0), TX(242), Value(0.8)}), listed({Value(0.7), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.35)}), listed({Value(1.0), TX(242), Value(0.3)})})}; invoke(t210149, NM(266), SITE(137037), t210150, uint32_t(4)); }); });
(void)({ const Value t210152 = P15_92837; ({ const Value t210153[] = {({ const Value t210154[] = {Value(0.0), Value(40.6), Value(9.6)}; call(G.ring4_4159, undefined, t210154, uint32_t(3)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t210152, NM(204), SITE(137038), t210153, uint32_t(4)); }); });
{ double i_92843 = 0.0;
for (; (i_92843 < 10.0); (i_92843 = (i_92843 + 1.0))) {
(void)({ const Value t210156 = P15_92837; ({ const Value t210157[] = {({ const Value t210158[] = {Value((std::cos((i_92843 * 0.628)) * 11.0)), Value((40.6 + (std::sin((i_92843 * 0.628)) * 11.0))), Value(0.6)}; call(G.ring4_4159, undefined, t210158, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.8)}; invoke(t210156, NM(202), SITE(137039), t210157, uint32_t(3)); }); });
} }
(void)({ const Value t210159 = P15_92837; ({ const Value t210160[] = {Q6_92839, TX(2621)}; invoke(t210159, NM(127), SITE(137040), t210160, uint32_t(2)); }); });
(void)({ const Value t210161 = P15_92837; ({ const Value t210162[] = {Q6_92839, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.4), TX(242), Value(0.1)}), listed({Value(0.8), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.5)})})}; invoke(t210161, NM(1869), SITE(137041), t210162, uint32_t(4)); }); });
(void)({ const Value t210163 = P15_92837; ({ const Value t210164[] = {TX(9904), Value(0.4), TX(242), Value(0.6)}; invoke(t210163, NM(570), SITE(137042), t210164, uint32_t(4)); }); });
(void)({ const Value t210165 = P15_92837; ({ const Value t210166[] = {TX(9905), Value(0.4), TX(242), Value(0.6)}; invoke(t210165, NM(570), SITE(137043), t210166, uint32_t(4)); }); });
(void)({ const Value t210167 = P15_92837; ({ const Value t210168[] = {({ const Value t210169[] = {TX(9906)}; call(G.s_4156, undefined, t210169, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t210167, NM(127), SITE(137044), t210168, uint32_t(2)); }); });
(void)({ const Value t210170 = P15_92837; ({ const Value t210171[] = {TX(9907), Value(2.0), TX(2602), Value(1.0)}; invoke(t210170, NM(570), SITE(137045), t210171, uint32_t(4)); }); });
(void)({ const Value t210172 = P15_92837; ({ const Value t210173[] = {TX(9908), Value(0.5), TX(263), Value(0.45)}; invoke(t210172, NM(570), SITE(137046), t210173, uint32_t(4)); }); });
(void)({ const Value t210174 = P15_92837; ({ const Value t210175[] = {TX(9909), Value(1.6), TX(2602), Value(1.0)}; invoke(t210174, NM(204), SITE(137047), t210175, uint32_t(4)); }); });
(void)({ const Value t210176 = P15_92837; ({ const Value t210177[] = {({ const Value t210178[] = {Value(13.0), Value(8.0), Value(4.4), Value(10.0), Value(1.4)}; call(G.box5_4160, undefined, t210178, uint32_t(5)); }), TX(242)}; invoke(t210176, NM(127), SITE(137048), t210177, uint32_t(2)); }); });
(void)({ const Value t210179 = P15_92837; ({ const Value t210180[] = {TX(9910), Value(0.3), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.8)}; invoke(t210179, NM(570), SITE(137049), t210180, uint32_t(4)); }); });
(void)({ const Value t210181 = P15_92837; ({ const Value t210182[] = {T5_92838}; invoke(t210181, NM(202), SITE(137050), t210182, uint32_t(1)); }); });
(void)({ const Value t210183[] = {P15_92837, T5_92838, Value(124.0), Value(140.0), Value(48.0), Value(84.0)}; call(G.round11_4161, undefined, t210183, uint32_t(6)); });
(void)({ const Value t210184 = P15_92837; ({ const Value t210185[] = {({ const Value t210186[] = {TX(9911)}; call(G.s_4156, undefined, t210186, uint32_t(1)); }), Value(58.0), Value(108.0), listed({listed({Value(0.0), TX(356), Value(0.0)}), listed({Value(0.5), TX(356), Value(0.3)}), listed({Value(1.0), TX(356), Value(0.04)})})}; invoke(t210184, NM(1869), SITE(137051), t210185, uint32_t(4)); }); });
(void)({ const Value t210187 = P15_92837; ({ const Value t210188[] = {({ const Value t210189[] = {TX(9912)}; call(G.s_4156, undefined, t210189, uint32_t(1)); }), Value(109.0), Value(137.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.3)})})}; invoke(t210187, NM(1869), SITE(137052), t210188, uint32_t(4)); }); });
Value W9_92840 = ({ const Value t210190[] = {TX(9913)}; call(G.m_4157, undefined, t210190, uint32_t(1)); }); Value V5_92841 = ({ const Value t210191[] = {TX(9914)}; call(G.m_4157, undefined, t210191, uint32_t(1)); });
(void)({ const Value t210192 = P15_92837; ({ const Value t210193[] = {W9_92840, TX(242)}; invoke(t210192, NM(202), SITE(137053), t210193, uint32_t(2)); }); });
(void)({ const Value t210194 = P15_92837; ({ const Value t210195[] = {V5_92841, Value(122.0), Value(132.0), listed({listed({Value(0.0), TX(349)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(90.0)})})})}; invoke(t210194, NM(266), SITE(137054), t210195, uint32_t(4)); }); });
(void)({ const Value t210196 = P15_92837; ({ const Value t210197[] = {W9_92840, Value(0.4), TX(2576), Value(0.7)}; invoke(t210196, NM(204), SITE(137055), t210197, uint32_t(4)); }); });
(void)({ const Value t210198 = P15_92837; ({ const Value t210199[] = {({ const Value t210200[] = {TX(9915)}; call(G.s_4156, undefined, t210200, uint32_t(1)); }), Value(0.4), TX(2576), Value(0.4)}; invoke(t210198, NM(204), SITE(137056), t210199, uint32_t(4)); }); });
(void)({ const Value t210201[] = {P15_92837, T5_92838, Value(103.0), Value(109.0), TX(289), Value(0.3)}; call(G.band5_4162, undefined, t210201, uint32_t(6)); });
(void)({ const Value t210202[] = {P15_92837, T5_92838, Value(109.0), Value(113.0), TX(356), Value(0.22)}; call(G.band5_4162, undefined, t210202, uint32_t(6)); });
Value L3_92842 = ({ const Value t210203[] = {Value(0.0), Value(80.0), Value(33.0), Value(25.0)}; call(G.ring4_4159, undefined, t210203, uint32_t(4)); });
(void)({ const Value t210204 = P15_92837; ({ const Value t210205[] = {L3_92842, Value(55.0), Value(105.0), listed({listed({Value(0.0), TX(289), Value(0.16)}), listed({Value(0.35), TX(356), Value(0.02)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t210204, NM(266), SITE(137057), t210205, uint32_t(4)); }); });
(void)({ const Value t210206 = P15_92837; ({ const Value t210207[] = {L3_92842, Value(0.7), TX(356), Value(0.8)}; invoke(t210206, NM(204), SITE(137058), t210207, uint32_t(4)); }); });
(void)({ const Value t210208 = P15_92837; ({ const Value t210209[] = {({ const Value t210210[] = {Value(0.0), Value(79.4), Value(33.4), Value(25.4)}; call(G.ring4_4159, undefined, t210210, uint32_t(4)); }), Value(0.4), TX(289), Value(0.45)}; invoke(t210208, NM(204), SITE(137059), t210209, uint32_t(4)); }); });
(void)({ const Value t210211 = P15_92837; ({ const Value t210212[] = {({ const Value t210213[] = {TX(9916)}; call(G.m_4157, undefined, t210213, uint32_t(1)); }), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.0)})})}; invoke(t210211, NM(266), SITE(137060), t210212, uint32_t(4)); }); });
(void)({ const Value t210214 = P15_92837; ({ const Value t210215[] = {({ const Value t210216[] = {TX(9917)}; call(G.s_4156, undefined, t210216, uint32_t(1)); }), Value(0.5), TX(2576), Value(0.7)}; invoke(t210214, NM(204), SITE(137061), t210215, uint32_t(4)); }); });
if (!truthy(get(get(P15_92837, NM(143), SITE(137062)), NM(1120), SITE(137063)))) {
{
Value C6_92844 = ({ const Value t210217[] = {TX(9918)}; call(G.m_4157, undefined, t210217, uint32_t(1)); });
(void)({ const Value t210218 = P15_92837; ({ const Value t210219[] = {C6_92844, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210218, NM(202), SITE(137064), t210219, uint32_t(2)); }); });
(void)({ const Value t210220 = P15_92837; ({ const Value t210221[] = {C6_92844, Value(81.0), Value(107.0), listed({listed({Value(0.0), TX(242), Value(0.7)}), listed({Value(0.6), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.55)})})}; invoke(t210220, NM(266), SITE(137065), t210221, uint32_t(4)); }); });
(void)({ const Value t210222 = P15_92837; ({ const Value t210223[] = {C6_92844, Value(0.4), TX(242), Value(0.8)}; invoke(t210222, NM(204), SITE(137066), t210223, uint32_t(4)); }); });
(void)({ const Value t210224 = P15_92837; ({ const Value t210225[] = {({ const Value t210226[] = {TX(9919)}; call(G.s_4156, undefined, t210226, uint32_t(1)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t210224, NM(204), SITE(137067), t210225, uint32_t(4)); }); });
(void)({ const Value t210227 = P15_92837; ({ const Value t210228[] = {({ const Value t210229[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_4160, undefined, t210229, uint32_t(5)); }), TX(46)}; invoke(t210227, NM(202), SITE(137068), t210228, uint32_t(2)); }); });
(void)({ const Value t210230 = P15_92837; ({ const Value t210231[] = {({ const Value t210232[] = {Value(0.0), Value(93.4), Value(3.2), Value(25.0), Value(0.3)}; call(G.box5_4160, undefined, t210232, uint32_t(5)); }), Value(81.0), Value(106.0), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.0)})})}; invoke(t210230, NM(266), SITE(137069), t210231, uint32_t(4)); }); });
(void)({ const Value t210233 = P15_92837; ({ const Value t210234[] = {({ const Value t210235[] = {Value(0.0), Value(104.4), Value(1.6)}; call(G.ring4_4159, undefined, t210235, uint32_t(3)); }), Value(0.5), TX(363), Value(0.9)}; invoke(t210233, NM(204), SITE(137070), t210234, uint32_t(4)); }); });
}
}
(void)({ const Value t210236 = P15_92837; ({ const Value t210237[] = {({ const Value t210238[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring4_4159, undefined, t210238, uint32_t(3)); }), TX(363)}; invoke(t210236, NM(127), SITE(137071), t210237, uint32_t(2)); }); });
(void)({ const Value t210239 = P15_92837; ({ const Value t210240[] = {({ const Value t210241[] = {Value(44.0), Value(58.2), Value(4.0)}; call(G.ring4_4159, undefined, t210241, uint32_t(3)); }), Value(0.3), TX(242), Value(0.7)}; invoke(t210239, NM(570), SITE(137072), t210240, uint32_t(4)); }); });
(void)({ const Value t210242 = P15_92837; ({ const Value t210243[] = {TX(47), ({ const Value t210244[] = {Value(44.0), Value(58.2), Value(3.2)}; call(G.ring4_4159, undefined, t210244, uint32_t(3)); })}; invoke(t210242, NM(287), SITE(137073), t210243, uint32_t(2)); }); });
(void)({ const Value t210245 = P15_92837; ({ const Value t210246[] = {({ const Value t210247[] = {Value(44.0), Value(58.2), Value(1.6)}; call(G.ring4_4159, undefined, t210247, uint32_t(3)); }), Value(0.3), TX(8997), Value(0.9)}; invoke(t210245, NM(570), SITE(137074), t210246, uint32_t(4)); }); });
return undefined;
}
// secOf 126948
Value w15751(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93133 = c[0]; Value t212080 = c[1]; if (t212080.undef()) t212080 = Value(1.0); Value from3_93134 = t212080; 
Value a2_93135 = ({ const Value t212081[] = {s2_93133}; call(G.list2_4178, undefined, t212081, uint32_t(1)); }); Value out10_93136 = Value(array());
{ Value i_93137 = from3_93134;
for (; ({ Value t212083 = i_93137; less(t212083, lengthOf(a2_93135, SITE(137713)), 0); }); (i_93137 = Value((num(i_93137) + 1.0)))) {
{
Value p_93138 = element(a2_93135, i_93137); Value q2_93139 = element(a2_93135, add(i_93137, Value(1.0)));
(void)({ const Value t212084 = out10_93136; ({ const Value t212085[] = {listed({element(p_93138, 0.0), element(p_93138, 1.0)})}; invoke(t212084, NM(2), SITE(137714), t212085, uint32_t(1)); }); });
if (!truthy(q2_93139)) {
break;
}
Value u_93140 = ({ const Value t212086 = element(a2_93135, (num(i_93137) - 1.0)); truthy(t212086) ? t212086 : p_93138; }); Value v_93141 = ({ const Value t212087 = element(a2_93135, add(i_93137, Value(2.0))); truthy(t212087) ? t212087 : listed({Value((-num(element(p_93138, 0.0)))), element(p_93138, 1.0)}); }); double l_93143 = f15752(p_93138, q2_93139); Value A3_93145 = f15753(u_93140, p_93138, q2_93139, element(p_93138, 2.0), q2_93139, p_93138, l_93143); Value B13_93146 = f15753(p_93138, q2_93139, v_93141, element(q2_93139, 2.0), q2_93139, p_93138, l_93143);
if (!truthy(({ const Value t212088 = element(p_93138, 2.0); !truthy(t212088) ? t212088 : element(q2_93139, 2.0); }))) {
for (Walk t212089(listed({Value(0.33), Value(0.67)})); t212089.next();) { Value k_93153 = t212089.now();
{
double k2_93154 = (num(k_93153) * num(k_93153)); double k3_93155 = (k2_93154 * num(k_93153));
(void)({ const Value t212090 = out10_93136; ({ const Value t212091[] = {listed({({ const Value t212092[] = {Value(f15754(0.0, k3_93155, k2_93154, p_93138, k_93153, A3_93145, q2_93139, B13_93146))}; call(G.R_4177, undefined, t212092, uint32_t(1)); }), ({ const Value t212093[] = {Value(f15754(1.0, k3_93155, k2_93154, p_93138, k_93153, A3_93145, q2_93139, B13_93146))}; call(G.R_4177, undefined, t212093, uint32_t(1)); })})}; invoke(t212090, NM(2), SITE(137715), t212091, uint32_t(1)); }); });
}
}
}
}
} }
return out10_93136;
}
// front 129163
Value w15844(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93620 = c[0]; 
(void)({ const Value t216593 = P15_93620; ({ const Value t216594[] = {({ const Value t216595[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov3_4185, undefined, t216595, uint32_t(4)); }), TX(2602)}; invoke(t216593, NM(202), SITE(139212), t216594, uint32_t(2)); }); });
(void)({ const Value t216596 = P15_93620; ({ const Value t216597[] = {({ const Value t216598[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov3_4185, undefined, t216598, uint32_t(4)); }), Value(30.0), Value(45.0), listed({listed({Value(0.0), TX(242), Value(0.6)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t216596, NM(266), SITE(139213), t216597, uint32_t(4)); }); });
(void)({ const Value t216599 = P15_93620; ({ const Value t216600[] = {({ const Value t216601[] = {Value((-17.0)), Value(37.6), Value(5.6), Value(7.0)}; call(G.ov3_4185, undefined, t216601, uint32_t(4)); }), Value(0.4), TX(242), Value(0.7)}; invoke(t216599, NM(204), SITE(139214), t216600, uint32_t(4)); }); });
(void)({ const Value t216602[] = {P15_93620, listed({listed({Value(11.0), Value(93.0), Value(9.0)}), listed({Value(23.0), Value(87.6), Value(9.0)}), listed({Value(25.4), Value(77.0), Value(7.4)}), listed({Value(22.4), Value(60.0), Value(5.8)}), listed({Value(20.8), Value(51.0), Value(4.8)})})}; call(G.limb4_4199, undefined, t216602, uint32_t(2)); });
(void)({ const Value t216603[] = {P15_93620, listed({listed({Value(20.8), Value(50.0), Value(4.8)}), listed({Value(21.4), Value(43.4), Value(4.8)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216603, uint32_t(3)); });
(void)({ const Value t216604[] = {P15_93620, ({ const Value t216605[] = {TX(11067)}; call(G.half2_4181, undefined, t216605, uint32_t(1)); }), Value(88.0), Value(131.0)}; call(G.back3_4200, undefined, t216604, uint32_t(4)); });
Value t_93621 = ({ const Value t216606[] = {TX(11068)}; call(G.half2_4181, undefined, t216606, uint32_t(1)); });
(void)({ const Value t216607 = P15_93620; ({ const Value t216608[] = {t_93621}; invoke(t216607, NM(202), SITE(139215), t216608, uint32_t(1)); }); });
(void)({ const Value t216609 = P15_93620; ({ const Value t216610[] = {t_93621, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(1850), Value(0.0)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t216609, NM(266), SITE(139216), t216610, uint32_t(4)); }); });
(void)({ const Value t216611 = P15_93620; ({ const Value t216612[] = {t_93621, Value(0.4), TX(2576), Value(0.7)}; invoke(t216611, NM(204), SITE(139217), t216612, uint32_t(4)); }); });
(void)({ const Value t216613[] = {P15_93620, listed({listed({Value(20.4), Value(121.0), Value(6.8)}), listed({Value(32.6), Value(111.0), Value(5.8)}), listed({Value(34.6), Value(104.4), Value(4.2)})})}; call(G.limb4_4199, undefined, t216613, uint32_t(2)); });
(void)({ const Value t216614[] = {P15_93620, Value(138.0), Value(1.0)}; call(G.hat3_4202, undefined, t216614, uint32_t(3)); });
(void)({ const Value t216615 = P15_93620; ({ const Value t216616[] = {({ const Value t216617[] = {TX(11069)}; call(G.half2_4181, undefined, t216617, uint32_t(1)); }), TX(242)}; invoke(t216615, NM(202), SITE(139218), t216616, uint32_t(2)); }); });
Value b_93622 = ({ const Value t216618[] = {TX(11070)}; call(G.half2_4181, undefined, t216618, uint32_t(1)); });
(void)({ const Value t216619 = P15_93620; ({ const Value t216620[] = {b_93622}; invoke(t216619, NM(202), SITE(139219), t216620, uint32_t(1)); }); });
(void)({ const Value t216621 = P15_93620; ({ const Value t216622[] = {b_93622, Value(16.0), Value(36.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t216621, NM(266), SITE(139220), t216622, uint32_t(4)); }); });
(void)({ const Value t216623 = P15_93620; ({ const Value t216624[] = {b_93622, Value(0.4), TX(242), Value(0.6)}; invoke(t216623, NM(204), SITE(139221), t216624, uint32_t(4)); }); });
for (Walk t216625(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t216625.next();) { Value x_93626 = t216625.now();
{
(void)({ const Value t216626 = P15_93620; ({ const Value t216627[] = {glue({TX(260), x_93626, TX(11071), x_93626, TX(11072), Value((num(x_93626) * 0.8)), TX(11073)}), Value(3.4), listed({Value(96.0), Value(92.0), Value(88.0)}), Value(1.0)}; invoke(t216626, NM(204), SITE(139222), t216627, uint32_t(4)); }); });
(void)({ const Value t216628 = P15_93620; ({ const Value t216629[] = {glue({TX(260), Value((num(x_93626) - 0.6)), TX(11071), Value((num(x_93626) - 0.6)), TX(11072), Value(((num(x_93626) * 0.8) - 0.6)), TX(11073)}), Value(0.8), TX(263), Value(0.25)}; invoke(t216628, NM(204), SITE(139223), t216629, uint32_t(4)); }); });
}
}
(void)({ const Value t216630 = P15_93620; ({ const Value t216631[] = {({ const Value t216632[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_4186, undefined, t216632, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t216630, NM(202), SITE(139224), t216631, uint32_t(2)); }); });
{ double y_93627 = 45.0;
for (; (y_93627 < 69.0); (void)(y_93627 = (y_93627 + 2.2))) {
(void)({ const Value t216634 = P15_93620; ({ const Value t216635[] = {glue({TX(10970), ({ const Value t216636[] = {Value(y_93627)}; call(G.R_4177, undefined, t216636, uint32_t(1)); }), TX(10971)}), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.85)}; invoke(t216634, NM(204), SITE(139225), t216635, uint32_t(4)); }); });
} }
(void)({ const Value t216637 = P15_93620; ({ const Value t216638[] = {({ const Value t216639[] = {Value((-13.0)), Value(43.0), Value(26.0), Value(27.0), Value(1.4)}; call(G.box6_4186, undefined, t216639, uint32_t(5)); }), Value(0.45), TX(242), Value(0.8)}; invoke(t216637, NM(204), SITE(139226), t216638, uint32_t(4)); }); });
Value c2_93623 = ({ const Value t216640[] = {TX(11074)}; call(G.shut_4183, undefined, t216640, uint32_t(1)); });
(void)({ const Value t216641 = P15_93620; ({ const Value t216642[] = {c2_93623}; invoke(t216641, NM(127), SITE(139227), t216642, uint32_t(1)); }); });
(void)({ const Value t216643 = P15_93620; ({ const Value t216644[] = {c2_93623, Value(60.0), Value(85.0), listed({listed({Value(0.0), TX(1850), Value(0.7)}), listed({Value(1.0), TX(289), Value(0.4)})})}; invoke(t216643, NM(1869), SITE(139228), t216644, uint32_t(4)); }); });
(void)({ const Value t216645 = P15_93620; ({ const Value t216646[] = {c2_93623, Value(0.4), TX(2576), Value(0.7)}; invoke(t216645, NM(570), SITE(139229), t216646, uint32_t(4)); }); });
(void)({ const Value t216647[] = {P15_93620, ({ const Value t216648[] = {TX(11052)}; call(G.run4_4184, undefined, t216648, uint32_t(1)); }), Value(2.4), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.2)}; call(G.tube6_4207, undefined, t216647, uint32_t(5)); });
(void)({ const Value t216649 = P15_93620; ({ const Value t216650[] = {TX(11051), Value(1.2), TX(242), Value(1.0)}; invoke(t216649, NM(570), SITE(139230), t216650, uint32_t(4)); }); });
(void)({ const Value t216651 = P15_93620; ({ const Value t216652[] = {({ const Value t216653[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov3_4185, undefined, t216653, uint32_t(4)); }), TX(242)}; invoke(t216651, NM(127), SITE(139231), t216652, uint32_t(2)); }); });
(void)({ const Value t216654 = P15_93620; ({ const Value t216655[] = {({ const Value t216656[] = {Value(38.6), Value(111.6), Value(6.2), Value(4.0)}; call(G.ov3_4185, undefined, t216656, uint32_t(4)); }), Value(107.0), Value(116.0), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t216654, NM(1869), SITE(139232), t216655, uint32_t(4)); }); });
(void)({ const Value t216657[] = {P15_93620, TX(11075), Value(3.4), TX(242), Value(0.1)}; call(G.tube6_4207, undefined, t216657, uint32_t(5)); });
(void)({ const Value t216658[] = {P15_93620, listed({listed({Value(32.0), Value(104.0), Value(4.2)}), listed({Value(35.6), Value(102.6), Value(4.2)})}), G.GLOVE_4201}; call(G.limb4_4199, undefined, t216658, uint32_t(3)); });
for (Walk t216659(listed({listed({TX(11076), Value(5.6), listed({Value(131.0), Value(122.0), Value(114.0)})}), listed({TX(11077), Value(3.8), TX(363)})})); t216659.next();) { const Value t216660 = listOf(t216659.now()); Value d_93628 = element(t216660, 0.0); Value w_93629 = element(t216660, 1.0); Value q2_93630 = element(t216660, 2.0);
{
(void)({ const Value t216661 = P15_93620; ({ const Value t216662[] = {d_93628, add(w_93629, Value(0.5)), TX(242), Value(0.7)}; invoke(t216661, NM(570), SITE(139233), t216662, uint32_t(4)); }); });
(void)({ const Value t216663 = P15_93620; ({ const Value t216664[] = {d_93628, w_93629, q2_93630, Value(1.0)}; invoke(t216663, NM(570), SITE(139234), t216664, uint32_t(4)); }); });
(void)({ const Value t216665 = P15_93620; ({ const Value t216666[] = {d_93628, Value((num(w_93629) * 0.25)), TX(263), Value(0.4)}; invoke(t216665, NM(570), SITE(139235), t216666, uint32_t(4)); }); });
}
}
(void)({ const Value t216667[] = {P15_93620, Value(30.0), Value(12.0)}; call(G.tread_4206, undefined, t216667, uint32_t(3)); });
(void)({ const Value t216668 = P15_93620; ({ const Value t216669[] = {TX(11078), Value(0.9), TX(2602), Value(0.9)}; invoke(t216668, NM(570), SITE(139236), t216669, uint32_t(4)); }); });
(void)({ const Value t216670 = P15_93620; ({ const Value t216671[] = {({ const Value t216672[] = {TX(11079)}; call(G.shut_4183, undefined, t216672, uint32_t(1)); }), listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t216670, NM(127), SITE(139237), t216671, uint32_t(2)); }); });
(void)({ const Value t216673 = P15_93620; ({ const Value t216674[] = {({ const Value t216675[] = {TX(11080)}; call(G.shut_4183, undefined, t216675, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t216673, NM(127), SITE(139238), t216674, uint32_t(2)); }); });
(void)({ const Value t216676 = P15_93620; ({ const Value t216677[] = {({ const Value t216678[] = {Value(10.4), Value(30.0), Value(2.0)}; call(G.ov3_4185, undefined, t216678, uint32_t(3)); }), TX(2602)}; invoke(t216676, NM(127), SITE(139239), t216677, uint32_t(2)); }); });
Value g_93624 = ({ const Value t216679[] = {TX(11081)}; call(G.half2_4181, undefined, t216679, uint32_t(1)); });
(void)({ const Value t216680 = P15_93620; ({ const Value t216681[] = {g_93624}; invoke(t216680, NM(202), SITE(139240), t216681, uint32_t(1)); }); });
(void)({ const Value t216682 = P15_93620; ({ const Value t216683[] = {g_93624, Value(46.0), Value(62.4), listed({listed({Value(0.0), TX(1850), Value(0.8)}), listed({Value(0.5), TX(1850), Value(0.05)}), listed({Value(1.0), TX(289), Value(0.8)})})}; invoke(t216682, NM(266), SITE(139241), t216683, uint32_t(4)); }); });
(void)({ const Value t216684 = P15_93620; ({ const Value t216685[] = {g_93624, Value(0.4), TX(2576), Value(0.8)}; invoke(t216684, NM(204), SITE(139242), t216685, uint32_t(4)); }); });
(void)({ const Value t216686 = P15_93620; ({ const Value t216687[] = {TX(11082), Value(1.3), TX(242), Value(1.0)}; invoke(t216686, NM(570), SITE(139243), t216687, uint32_t(4)); }); });
(void)({ const Value t216688 = P15_93620; ({ const Value t216689[] = {({ const Value t216690[] = {Value(20.6), Value(78.4), Value(3.3), Value(1.9)}; call(G.ov3_4185, undefined, t216690, uint32_t(4)); }), TX(242)}; invoke(t216688, NM(127), SITE(139244), t216689, uint32_t(2)); }); });
(void)({ const Value t216691 = P15_93620; ({ const Value t216692[] = {TX(1937), ({ const Value t216693[] = {Value(20.8), Value(78.4), Value(2.7), Value(1.4)}; call(G.ov3_4185, undefined, t216693, uint32_t(4)); }), listed({Value(206.0), Value(120.0), Value(40.0)})}; invoke(t216691, NM(287), SITE(139245), t216692, uint32_t(3)); }); });
(void)({ const Value t216694 = P15_93620; ({ const Value t216695[] = {({ const Value t216696[] = {TX(11083)}; call(G.half2_4181, undefined, t216696, uint32_t(1)); }), TX(242)}; invoke(t216694, NM(202), SITE(139246), t216695, uint32_t(2)); }); });
Value f3_93625 = ({ const Value t216697[] = {TX(11084)}; call(G.half2_4181, undefined, t216697, uint32_t(1)); });
(void)({ const Value t216698 = P15_93620; ({ const Value t216699[] = {f3_93625}; invoke(t216698, NM(202), SITE(139247), t216699, uint32_t(1)); }); });
(void)({ const Value t216700 = P15_93620; ({ const Value t216701[] = {f3_93625, Value(88.0), Value(105.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t216700, NM(266), SITE(139248), t216701, uint32_t(4)); }); });
(void)({ const Value t216702 = P15_93620; ({ const Value t216703[] = {f3_93625, Value(0.45), TX(2576), Value(0.75)}; invoke(t216702, NM(204), SITE(139249), t216703, uint32_t(4)); }); });
(void)({ const Value t216704 = P15_93620; ({ const Value t216705[] = {TX(212), ({ const Value t216706[] = {TX(11085)}; call(G.shut_4183, undefined, t216706, uint32_t(1)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t216704, NM(287), SITE(139250), t216705, uint32_t(3)); }); });
(void)({ const Value t216707 = P15_93620; ({ const Value t216708[] = {({ const Value t216709[] = {TX(11085)}; call(G.shut_4183, undefined, t216709, uint32_t(1)); }), Value(76.0), Value(86.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.25)})})}; invoke(t216707, NM(1869), SITE(139251), t216708, uint32_t(4)); }); });
(void)({ const Value t216710 = P15_93620; ({ const Value t216711[] = {({ const Value t216712[] = {Value(8.8), Value(81.0), Value(3.4)}; call(G.ov3_4185, undefined, t216712, uint32_t(3)); }), Value(0.35), TX(2581), Value(0.55)}; invoke(t216710, NM(570), SITE(139252), t216711, uint32_t(4)); }); });
(void)({ const Value t216713 = P15_93620; ({ const Value t216714[] = {TX(8999), ({ const Value t216715[] = {TX(11086)}; call(G.shut_4183, undefined, t216715, uint32_t(1)); }), listed({Value(186.0), Value(194.0), Value(198.0)})}; invoke(t216713, NM(287), SITE(139253), t216714, uint32_t(3)); }); });
return undefined;
}
// vent4 129353
Value w15861(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93714 = c[0]; Value x_93715 = c[1]; Value y_93716 = c[2]; Value r_93717 = c[3]; Value t216868 = c[4]; if (t216868.undef()) t216868 = TX(2581); Value rim4_93718 = t216868; 
(void)({ const Value t216869 = P15_93714; ({ const Value t216870[] = {({ const Value t216871[] = {x_93715, y_93716, r_93717}; call(G.ell_4234, undefined, t216871, uint32_t(3)); }), TX(242)}; invoke(t216869, NM(202), SITE(139307), t216870, uint32_t(2)); }); });
(void)({ const Value t216872 = P15_93714; ({ const Value t216873[] = {({ const Value t216874[] = {x_93715, y_93716, r_93717}; call(G.ell_4234, undefined, t216874, uint32_t(3)); }), Value(1.0), rim4_93718, Value(1.0)}; invoke(t216872, NM(204), SITE(139308), t216873, uint32_t(4)); }); });
for (Walk t216875(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t216875.next();) { Value q2_93719 = t216875.now();
(void)({ const Value t216876 = P15_93714; ({ const Value t216877[] = {glue({TX(260), Value(((num(x_93715) - (num(r_93717) * std::sqrt((1.0 - (num(q2_93719) * num(q2_93719)))))) + 0.8)), TX(1), add(y_93716, Value((num(q2_93719) * num(r_93717)))), TX(241), Value((num(add(x_93715, Value((num(r_93717) * std::sqrt((1.0 - (num(q2_93719) * num(q2_93719)))))))) - 0.8)), TX(1), add(y_93716, Value((num(q2_93719) * num(r_93717))))}), Value(0.6), TX(2603), Value(0.6)}; invoke(t216876, NM(204), SITE(139309), t216877, uint32_t(4)); }); });
}
(void)({ const Value t216878 = P15_93714; ({ const Value t216879[] = {glue({TX(260), x_93715, TX(1), Value(((num(y_93716) - num(r_93717)) + 1.0)), TX(2578), Value(((2.0 * num(r_93717)) - 2.0))}), Value(0.6), TX(2603), Value(0.6)}; invoke(t216878, NM(204), SITE(139310), t216879, uint32_t(4)); }); });
return undefined;
}
// bonnet 129644
Value w15871(const Call& c) { (void)c;     Value P15_93773 = c[0]; 
(void)({ const Value t217336 = P15_93773; ({ const Value t217337[] = {TX(11213), Value((-22.0)), Value((-13.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t217336, NM(266), SITE(139502), t217337, uint32_t(4)); }); });
(void)({ const Value t217338 = P15_93773; ({ const Value t217339[] = {TX(11214), Value(0.4), TX(2576), Value(0.6)}; invoke(t217338, NM(204), SITE(139503), t217339, uint32_t(4)); }); });
Value S37_93774 = TX(11215);
(void)({ const Value t217340 = P15_93773; ({ const Value t217341[] = {S37_93774}; invoke(t217340, NM(202), SITE(139504), t217341, uint32_t(1)); }); });
(void)({ const Value t217342 = P15_93773; ({ const Value t217343[] = {S37_93774, Value((-18.0)), Value((-10.8)), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t217342, NM(266), SITE(139505), t217343, uint32_t(4)); }); });
(void)({ const Value t217344 = P15_93773; ({ const Value t217345[] = {S37_93774, Value(0.4), TX(2576), Value(0.6)}; invoke(t217344, NM(204), SITE(139506), t217345, uint32_t(4)); }); });
(void)({ const Value t217346 = P15_93773; ({ const Value t217347[] = {TX(11216), Value(0.9), TX(242), Value(1.0)}; invoke(t217346, NM(204), SITE(139507), t217347, uint32_t(4)); }); });
(void)({ const Value t217348 = P15_93773; ({ const Value t217349[] = {TX(11217), Value(0.9), TX(242), Value(1.0)}; invoke(t217348, NM(204), SITE(139508), t217349, uint32_t(4)); }); });
return undefined;
}
// knob 130905
Value w15935(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94118 = c[0]; Value x_94119 = c[1]; Value y_94120 = c[2]; Value r_94121 = c[3]; Value t219486 = c[4]; if (t219486.undef()) t219486 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_94122 = t219486; 
(void)({ const Value t219487 = P15_94118; ({ const Value t219488[] = {({ const Value t219489[] = {x_94119, y_94120, r_94121}; call(G.el_4267, undefined, t219489, uint32_t(3)); }), TX(242)}; invoke(t219487, NM(202), SITE(140369), t219488, uint32_t(2)); }); });
(void)({ const Value t219490 = P15_94118; ({ const Value t219491[] = {({ const Value t219492[] = {x_94119, y_94120, Value((num(r_94121) * 0.8))}; call(G.el_4267, undefined, t219492, uint32_t(3)); }), col_94122}; invoke(t219490, NM(202), SITE(140370), t219491, uint32_t(2)); }); });
(void)({ const Value t219493 = P15_94118; ({ const Value t219494[] = {glue({TX(260), x_94119, TX(1), add(y_94120, Value((num(r_94121) * 0.2))), TX(241), x_94119, TX(1), add(y_94120, Value((num(r_94121) * 0.75)))}), Value((num(r_94121) * 0.18)), TX(2619), Value(0.8)}; invoke(t219493, NM(204), SITE(140371), t219494, uint32_t(4)); }); });
return undefined;
}
// bonnet 131051
Value w15944(const Call& c) { (void)c;     Value P15_94166 = c[0]; 
Value d_94167 = TX(11722);
(void)({ const Value t219746 = P15_94166; ({ const Value t219747[] = {d_94167, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.7), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t219746, NM(266), SITE(140467), t219747, uint32_t(4)); }); });
(void)({ const Value t219748 = P15_94166; ({ const Value t219749[] = {TX(11723), Value(0.5), TX(2576), Value(0.5)}; invoke(t219748, NM(204), SITE(140468), t219749, uint32_t(4)); }); });
(void)({ const Value t219750 = P15_94166; ({ const Value t219751[] = {TX(11724), Value(0.5), TX(2576), Value(0.5)}; invoke(t219750, NM(204), SITE(140469), t219751, uint32_t(4)); }); });
return undefined;
}
// front 132979
Value w16022(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94627 = c[0]; 
Value D10_94628 = ({ const Value t222992[] = {G.F37_4303}; call(G.sym_4232, undefined, t222992, uint32_t(1)); });
(void)({ const Value t222993 = P15_94627; ({ const Value t222994[] = {Value(68.6), Value(30.75), Value(19.4)}; invoke(t222993, NM(719), SITE(141731), t222994, uint32_t(3)); }); });
(void)({ const Value t222995[] = {P15_94627, Value(118.0), Value(13.0), Value(22.0)}; call(G.under9_4238, undefined, t222995, uint32_t(4)); });
(void)({ const Value t222996 = P15_94627; ({ const Value t222997[] = {D10_94628}; invoke(t222996, NM(202), SITE(141732), t222997, uint32_t(1)); }); });
(void)({ const Value t222998[] = {P15_94627, D10_94628, Value(83.2), Value(22.0), Value(133.0)}; call(G.round12_4236, undefined, t222998, uint32_t(5)); });
Value W9_94629 = TX(12381);
(void)({ const Value t222999[] = {P15_94627, W9_94629, TX(12382), Value(94.0), Value(126.0)}; call(G.pane7_4239, undefined, t222999, uint32_t(5)); });
(void)({ const Value t223000 = P15_94627; ({ const Value t223001[] = {W9_94629, Value(0.5), TX(2581), Value(0.9)}; invoke(t223000, NM(204), SITE(141733), t223001, uint32_t(4)); }); });
Value N8_94630 = TX(12383);
(void)({ const Value t223002 = P15_94627; ({ const Value t223003[] = {N8_94630, Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(289), Value(0.5)}), listed({Value(0.5), TX(289), Value(0.22)}), listed({Value(1.0), TX(356), Value(0.1)})})}; invoke(t223002, NM(266), SITE(141734), t223003, uint32_t(4)); }); });
(void)({ const Value t223004 = P15_94627; ({ const Value t223005[] = {TX(12384), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(289), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.12)})})}; invoke(t223004, NM(266), SITE(141735), t223005, uint32_t(4)); }); });
(void)({ const Value t223006 = P15_94627; ({ const Value t223007[] = {TX(12385), Value(75.0), Value(92.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(1.0), TX(356), Value(0.3)})})}; invoke(t223006, NM(1869), SITE(141736), t223007, uint32_t(4)); }); });
(void)({ const Value t223008 = P15_94627; ({ const Value t223009[] = {TX(12386), Value(0.3), TX(289), Value(0.7)}; invoke(t223008, NM(570), SITE(141737), t223009, uint32_t(4)); }); });
(void)({ const Value t223010 = P15_94627; ({ const Value t223011[] = {TX(12387), Value(0.5), TX(2576), Value(0.85)}; invoke(t223010, NM(204), SITE(141738), t223011, uint32_t(4)); }); });
(void)({ const Value t223012 = P15_94627; ({ const Value t223013[] = {TX(12388), Value(0.5), TX(2576), Value(0.8)}; invoke(t223012, NM(570), SITE(141739), t223013, uint32_t(4)); }); });
Value G17_94631 = TX(12389);
(void)({ const Value t223014 = P15_94627; ({ const Value t223015[] = {G17_94631, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t223014, NM(202), SITE(141740), t223015, uint32_t(2)); }); });
(void)({ const Value t223016 = P15_94627; ({ const Value t223017[] = {G17_94631, Value(0.5), TX(2576), Value(0.8)}; invoke(t223016, NM(204), SITE(141741), t223017, uint32_t(4)); }); });
{ double x_94636 = (-13.0);
for (; (x_94636 < 14.0); (void)(x_94636 = (x_94636 + 1.6))) {
(void)({ const Value t223019 = P15_94627; ({ const Value t223020[] = {glue({TX(260), Value(x_94636), TX(12390), Value((x_94636 * 0.97)), TX(12391)}), Value(0.35), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t223019, NM(204), SITE(141742), t223020, uint32_t(4)); }); });
} }
Value K_94632 = TX(12392);
(void)({ const Value t223021 = P15_94627; ({ const Value t223022[] = {K_94632, TX(242)}; invoke(t223021, NM(202), SITE(141743), t223022, uint32_t(2)); }); });
{ double x_94637 = (-45.0);
for (; (x_94637 < 46.0); (void)(x_94637 = (x_94637 + 1.7))) {
(void)({ const Value t223024 = P15_94627; ({ const Value t223025[] = {glue({TX(260), Value(x_94637), TX(12393)}), Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t223024, NM(204), SITE(141744), t223025, uint32_t(4)); }); });
} }
(void)({ const Value t223026 = P15_94627; ({ const Value t223027[] = {TX(12394), Value(0.9), TX(242)}; invoke(t223026, NM(204), SITE(141745), t223027, uint32_t(3)); }); });
(void)({ const Value t223028 = P15_94627; ({ const Value t223029[] = {TX(12395), Value(0.9), TX(242)}; invoke(t223028, NM(204), SITE(141746), t223029, uint32_t(3)); }); });
(void)({ const Value t223030 = P15_94627; ({ const Value t223031[] = {({ const Value t223032[] = {Value(1.0), Value(93.4), Value(1.3)}; call(G.ell_4234, undefined, t223032, uint32_t(3)); }), TX(242)}; invoke(t223030, NM(202), SITE(141747), t223031, uint32_t(2)); }); });
(void)({ const Value t223033 = P15_94627; ({ const Value t223034[] = {({ const Value t223035[] = {Value(54.4), Value(92.6), Value(1.3)}; call(G.ell_4234, undefined, t223035, uint32_t(3)); }), TX(242)}; invoke(t223033, NM(202), SITE(141748), t223034, uint32_t(2)); }); });
(void)({ const Value t223036 = P15_94627; ({ const Value t223037[] = {TX(12396), Value(64.0), Value(71.0), listed({listed({Value(0.0), TX(356), Value(0.3)}), listed({Value(1.0), TX(289), Value(0.1)})})}; invoke(t223036, NM(266), SITE(141749), t223037, uint32_t(4)); }); });
Value Z6_94633 = ({ const Value t223038[] = {TX(12397)}; call(G.sym_4232, undefined, t223038, uint32_t(1)); });
(void)({ const Value t223039 = P15_94627; ({ const Value t223040[] = {Z6_94633, listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t223039, NM(202), SITE(141750), t223040, uint32_t(2)); }); });
(void)({ const Value t223041 = P15_94627; ({ const Value t223042[] = {Z6_94633, Value(0.4), TX(2576), Value(0.7)}; invoke(t223041, NM(204), SITE(141751), t223042, uint32_t(4)); }); });
{ double y_94638 = 51.6;
for (; (y_94638 < 65.0); (void)(y_94638 = (y_94638 + 1.85))) {
(void)({ const Value t223044 = P15_94627; ({ const Value t223045[] = {glue({TX(12398), Value(y_94638), TX(12399), Value(y_94638)}), Value(0.5), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.75)}; invoke(t223044, NM(204), SITE(141752), t223045, uint32_t(4)); }); });
} }
for (Walk t223046(listed({Value(16.6), Value(27.4)})); t223046.next();) { Value x_94639 = t223046.now();
(void)({ const Value t223047 = P15_94627; ({ const Value t223048[] = {glue({TX(260), x_94639, TX(12400), x_94639, TX(12401)}), Value(0.5), TX(242), Value(0.8)}; invoke(t223047, NM(570), SITE(141753), t223048, uint32_t(4)); }); });
}
for (Walk t223049(listed({Value(45.0), Value(60.8)})); t223049.next();) { Value x_94640 = t223049.now();
{
(void)({ const Value t223050 = P15_94627; ({ const Value t223051[] = {({ const Value t223052[] = {x_94640, Value(58.4), Value(7.2)}; call(G.ell_4234, undefined, t223052, uint32_t(3)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t223050, NM(127), SITE(141754), t223051, uint32_t(2)); }); });
(void)({ const Value t223053 = P15_94627; ({ const Value t223054[] = {({ const Value t223055[] = {x_94640, Value(58.4), Value(6.7)}; call(G.ell_4234, undefined, t223055, uint32_t(3)); }), TX(363)}; invoke(t223053, NM(127), SITE(141755), t223054, uint32_t(2)); }); });
(void)({ const Value t223056 = P15_94627; ({ const Value t223057[] = {({ const Value t223058[] = {x_94640, Value(58.4), Value(6.7)}; call(G.ell_4234, undefined, t223058, uint32_t(3)); }), Value(0.3), TX(2576), Value(0.7)}; invoke(t223056, NM(570), SITE(141756), t223057, uint32_t(4)); }); });
(void)({ const Value t223059 = P15_94627; ({ const Value t223060[] = {TX(212), ({ const Value t223061[] = {x_94640, Value(58.4), Value(6.0)}; call(G.ell_4234, undefined, t223061, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t223059, NM(287), SITE(141757), t223060, uint32_t(3)); }); });
(void)({ const Value t223062 = P15_94627; ({ const Value t223063[] = {({ const Value t223064[] = {x_94640, Value(58.4), Value(6.0)}; call(G.ell_4234, undefined, t223064, uint32_t(3)); }), Value(52.0), Value(64.6), listed({listed({Value(0.0), TX(263), Value(0.26)}), listed({Value(0.5), TX(242), Value(0.02)}), listed({Value(1.0), TX(242), Value(0.26)})})}; invoke(t223062, NM(1869), SITE(141758), t223063, uint32_t(4)); }); });
{ double k_94641 = (-4.5);
for (; (k_94641 < 5.0); (void)(k_94641 = (k_94641 + 1.5))) {
(void)({ const Value t223066 = P15_94627; ({ const Value t223067[] = {glue({TX(260), add(x_94640, Value(k_94641)), TX(1), Value((58.4 - std::sqrt((36.0 - ({ double t223068 = k_94641; (t223068 * k_94641); }))))), TX(241), add(x_94640, Value(k_94641)), TX(1), Value((58.4 + std::sqrt((36.0 - ({ double t223069 = k_94641; (t223069 * k_94641); })))))}), Value(0.16), TX(2603), Value(0.55)}; invoke(t223066, NM(570), SITE(141759), t223067, uint32_t(4)); }); });
} }
(void)({ const Value t223070 = P15_94627; ({ const Value t223071[] = {glue({TX(260), Value((num(x_94640) - 5.8)), TX(12402), add(x_94640, Value(5.8)), TX(12403)}), Value(0.2), TX(2603), Value(0.5)}; invoke(t223070, NM(570), SITE(141760), t223071, uint32_t(4)); }); });
}
}

(void)({ const Value t223072 = P15_94627; ({ const Value t223073[] = {f16023(1.06), TX(363)}; invoke(t223072, NM(202), SITE(141761), t223073, uint32_t(2)); }); });
(void)({ const Value t223074 = P15_94627; ({ const Value t223075[] = {f16023(1.07), Value(0.3), TX(2576), Value(0.7)}; invoke(t223074, NM(204), SITE(141762), t223075, uint32_t(4)); }); });
(void)({ const Value t223076 = P15_94627; ({ const Value t223077[] = {f16023(0.88), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t223076, NM(202), SITE(141763), t223077, uint32_t(2)); }); });
{ double y_94643 = 53.6;
for (; (y_94643 < 64.0); (void)(y_94643 = (y_94643 + 1.85))) {
(void)({ const Value t223079 = P15_94627; ({ const Value t223080[] = {glue({TX(260), Value(((-(y_94643 - 50.0)) * 0.62)), TX(1), Value(y_94643), TX(241), Value(((y_94643 - 50.0) * 0.62)), TX(1), Value(y_94643)}), Value(0.4), listed({Value(72.0), Value(78.0), Value(83.0)}), Value(0.7)}; invoke(t223079, NM(204), SITE(141764), t223080, uint32_t(4)); }); });
} }
(void)({ const Value t223081 = P15_94627; ({ const Value t223082[] = {({ const Value t223083[] = {Value(0.0), Value(60.8), Value(3.4)}; call(G.ell_4234, undefined, t223083, uint32_t(3)); }), TX(2619)}; invoke(t223081, NM(202), SITE(141765), t223082, uint32_t(2)); }); });
(void)({ const Value t223084 = P15_94627; ({ const Value t223085[] = {({ const Value t223086[] = {Value(0.0), Value(60.8), Value(2.6)}; call(G.ell_4234, undefined, t223086, uint32_t(3)); }), listed({Value(44.0), Value(66.0), Value(104.0)})}; invoke(t223084, NM(202), SITE(141766), t223085, uint32_t(2)); }); });
(void)({ const Value t223087 = P15_94627; ({ const Value t223088[] = {TX(12404), Value(0.5), listed({Value(214.0), Value(216.0), Value(214.0)}), Value(0.9)}; invoke(t223087, NM(204), SITE(141767), t223088, uint32_t(4)); }); });
Value U2_94635 = ({ const Value t223089[] = {TX(12405)}; call(G.sym_4232, undefined, t223089, uint32_t(1)); });
(void)({ const Value t223090 = P15_94627; ({ const Value t223091[] = {U2_94635, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t223090, NM(202), SITE(141768), t223091, uint32_t(2)); }); });
(void)({ const Value t223092 = P15_94627; ({ const Value t223093[] = {U2_94635, Value(20.0), Value(49.4), listed({listed({Value(0.0), TX(242), Value(0.75)}), listed({Value(0.4), TX(242), Value(0.35)}), listed({Value(0.62), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)}), listed({Value(0.86), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(134.0), Value(140.0), Value(144.0)}), Value(0.75)})})}; invoke(t223092, NM(266), SITE(141769), t223093, uint32_t(4)); }); });
(void)({ const Value t223094 = P15_94627; ({ const Value t223095[] = {TX(12406), Value(0.6), TX(242), Value(0.9)}; invoke(t223094, NM(204), SITE(141770), t223095, uint32_t(4)); }); });
(void)({ const Value t223096 = P15_94627; ({ const Value t223097[] = {TX(12407), Value(0.35), TX(2619), Value(0.5)}; invoke(t223096, NM(204), SITE(141771), t223097, uint32_t(4)); }); });
(void)({ const Value t223098 = P15_94627; ({ const Value t223099[] = {TX(12408), Value(0.9), TX(242), Value(0.95)}; invoke(t223098, NM(204), SITE(141772), t223099, uint32_t(4)); }); });
(void)({ const Value t223100 = P15_94627; ({ const Value t223101[] = {TX(12409), Value(0.4), TX(2603), Value(0.8)}; invoke(t223100, NM(204), SITE(141773), t223101, uint32_t(4)); }); });
(void)({ const Value t223102 = P15_94627; ({ const Value t223103[] = {({ const Value t223104[] = {Value(61.4), Value(41.4), Value(17.4), Value(6.4), Value(0.6)}; call(G.box7_4235, undefined, t223104, uint32_t(5)); }), TX(242)}; invoke(t223102, NM(127), SITE(141774), t223103, uint32_t(2)); }); });
(void)({ const Value t223105 = P15_94627; ({ const Value t223106[] = {TX(1937), ({ const Value t223107[] = {Value(61.4), Value(41.4), Value(16.0), Value(5.2), Value(0.5)}; call(G.box7_4235, undefined, t223107, uint32_t(5)); }), listed({Value(222.0), Value(104.0), Value(30.0)})}; invoke(t223105, NM(287), SITE(141775), t223106, uint32_t(3)); }); });
{ double x_94644 = 54.6;
for (; (x_94644 < 69.0); (void)(x_94644 = (x_94644 + 1.4))) {
(void)({ const Value t223109 = P15_94627; ({ const Value t223110[] = {glue({TX(260), Value(x_94644), TX(12410), Value(x_94644), TX(12411)}), Value(0.2), listed({Value(120.0), Value(46.0), Value(10.0)}), Value(0.5)}; invoke(t223109, NM(570), SITE(141776), t223110, uint32_t(4)); }); });
} }
(void)({ const Value t223111 = P15_94627; ({ const Value t223112[] = {TX(12412), TX(242)}; invoke(t223111, NM(127), SITE(141777), t223112, uint32_t(2)); }); });
{ double y_94645 = 26.6;
for (; (y_94645 < 35.0); (void)(y_94645 = (y_94645 + 1.3))) {
(void)({ const Value t223114 = P15_94627; ({ const Value t223115[] = {glue({TX(12413), Value(y_94645), TX(12414), Value(y_94645)}), Value(0.3), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.55)}; invoke(t223114, NM(570), SITE(141778), t223115, uint32_t(4)); }); });
} }
{ double x_94646 = 5.0;
for (; (x_94646 < 36.0); (void)(x_94646 = (x_94646 + 3.8))) {
(void)({ const Value t223117 = P15_94627; ({ const Value t223118[] = {glue({TX(260), Value(x_94646), TX(12415), Value(x_94646), TX(11949)}), Value(0.5), listed({Value(78.0), Value(84.0), Value(88.0)}), Value(0.5)}; invoke(t223117, NM(570), SITE(141779), t223118, uint32_t(4)); }); });
} }
(void)({ const Value t223119 = P15_94627; ({ const Value t223120[] = {TX(12416), Value(0.4), TX(2603), Value(0.5)}; invoke(t223119, NM(204), SITE(141780), t223120, uint32_t(4)); }); });
(void)({ const Value t223121 = P15_94627; ({ const Value t223122[] = {TX(12417), Value(0.4), TX(2603), Value(0.6)}; invoke(t223121, NM(570), SITE(141781), t223122, uint32_t(4)); }); });
(void)({ const Value t223123 = P15_94627; ({ const Value t223124[] = {U2_94635, Value(0.35), TX(2576), Value(0.8)}; invoke(t223123, NM(204), SITE(141782), t223124, uint32_t(4)); }); });
(void)({ const Value t223125 = P15_94627; ({ const Value t223126[] = {({ const Value t223127[] = {Value(0.0), Value(40.2), Value(53.0), Value(12.0), Value(0.5)}; call(G.box7_4235, undefined, t223127, uint32_t(5)); }), TX(242)}; invoke(t223125, NM(202), SITE(141783), t223126, uint32_t(2)); }); });
(void)({ const Value t223128 = P15_94627; ({ const Value t223129[] = {Value(0.0), Value(40.2), Value(52.0), Value(11.0)}; invoke(t223128, NM(631), SITE(141784), t223129, uint32_t(4)); }); });
(void)({ const Value t223130 = P15_94627; ({ const Value t223131[] = {({ const Value t223132[] = {Value(72.6), Value(74.0), Value(1.4), Value(1.0)}; call(G.ell_4234, undefined, t223132, uint32_t(4)); }), listed({Value(222.0), Value(120.0), Value(40.0)})}; invoke(t223130, NM(127), SITE(141785), t223131, uint32_t(2)); }); });
return undefined;
}
// dash 133951
Value w16049(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94889 = c[0]; 
Value T5_94890 = TX(12734);
(void)({ const Value t224731 = P15_94889; ({ const Value t224732[] = {T5_94890, listed({Value(30.0), Value(31.0), Value(32.0)})}; invoke(t224731, NM(202), SITE(142416), t224732, uint32_t(2)); }); });
(void)({ const Value t224733 = P15_94889; ({ const Value t224734[] = {TX(12735), Value((-38.0)), Value((-21.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), listed({Value(66.0), Value(69.0), Value(71.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)})})}; invoke(t224733, NM(266), SITE(142417), t224734, uint32_t(4)); }); });
for (Walk t224735(listed({Value((-1.0)), Value(1.0)})); t224735.next();) { Value s2_94892 = t224735.now();
{
Value A3_94894 = f16050(listed({listed({Value(42.0), Value((-33.0))}), listed({Value(104.0), Value((-36.0))}), listed({Value(98.0), Value((-62.0))}), listed({Value(54.0), Value((-62.0))})}), s2_94892);
(void)({ const Value t224736 = P15_94889; ({ const Value t224737[] = {glue({TX(260), ({ const Value t224738 = A3_94894; ({ const Value t224739[] = {TX(241)}; invoke(t224738, NM(17), SITE(142418), t224739, uint32_t(1)); }); }), TX(262)}), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t224736, NM(202), SITE(142419), t224737, uint32_t(2)); }); });
(void)({ const Value t224740 = P15_94889; ({ const Value t224741[] = {glue({TX(260), element(A3_94894, 0.0), TX(241), element(A3_94894, 1.0)}), Value(0.5), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.6)}; invoke(t224740, NM(204), SITE(142420), t224741, uint32_t(4)); }); });
}
}
for (Walk t224742(listed({Value((-1.0)), Value(1.0)})); t224742.next();) { Value s2_94898 = t224742.now();
{
Value d_94899 = glue({TX(260), Value((num(s2_94898) * 29.0)), TX(12736), Value((num(s2_94898) * 41.0)), TX(12505), Value((num(s2_94898) * 53.0)), TX(12737), Value((num(s2_94898) * 33.0)), TX(12738)});
(void)({ const Value t224743 = P15_94889; ({ const Value t224744[] = {d_94899, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t224743, NM(202), SITE(142421), t224744, uint32_t(2)); }); });
{
Value c2_94900 = get(P15_94889, NM(160), SITE(142422));
(void)({ const Value t224745 = c2_94900; invoke(t224745, NM(35), SITE(142423), nullptr, uint32_t(0)); });
(void)({ const Value t224746 = c2_94900; ({ const Value t224747[] = {({ const Value t224748[] = {d_94899}; construct(global(NM(397), SITE(142424)), t224748, uint32_t(1)); })}; invoke(t224746, NM(317), SITE(142425), t224747, uint32_t(1)); }); });
{ double y_94901 = (-62.0); double i_94902 = 0.0;
for (; (y_94901 < (-30.0)); (void)(y_94901 = (y_94901 + 1.1)), (i_94902 = (i_94902 + 1.0))) {
{ double x_94903 = (26.0 + (Jmod(i_94902, 2.0) * 0.8));
for (; (x_94903 < 55.0); (void)(x_94903 = (x_94903 + 1.6))) {
(void)({ const Value t224751 = P15_94889; ({ const Value t224752[] = {glue({TX(260), Value((num(s2_94898) * x_94903)), TX(1), Value(y_94901), TX(241), Value((num(s2_94898) * (x_94903 + 0.8))), TX(1), Value((y_94901 + 0.55))}), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.4)}; invoke(t224751, NM(204), SITE(142426), t224752, uint32_t(4)); }); });
} }
} }
(void)({ const Value t224753 = c2_94900; invoke(t224753, NM(40), SITE(142427), nullptr, uint32_t(0)); });
}
(void)({ const Value t224754 = P15_94889; ({ const Value t224755[] = {d_94899, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.6)}; invoke(t224754, NM(204), SITE(142428), t224755, uint32_t(4)); }); });
{ double r_94904 = 0.0;
for (; (r_94904 < 4.0); (r_94904 = (r_94904 + 1.0))) {
{ double k_94905 = 0.0;
for (; (k_94905 < 2.0); (k_94905 = (k_94905 + 1.0))) {
{
double x_94906 = (num(s2_94898) * ({ double t224758 = (33.4 + (r_94904 * 1.5)); (t224758 + (k_94905 * 5.4)); })); double y_94907 = ((-35.4) - (r_94904 * 4.2));
(void)({ const Value t224759 = P15_94889; ({ const Value t224760[] = {({ const Value t224761[] = {Value(x_94906), Value(y_94907), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_4235, undefined, t224761, uint32_t(5)); }), TX(242)}; invoke(t224759, NM(202), SITE(142429), t224760, uint32_t(2)); }); });
(void)({ const Value t224762 = P15_94889; ({ const Value t224763[] = {({ const Value t224764[] = {Value(x_94906), Value(y_94907), Value(4.4), Value(3.2), Value(0.5)}; call(G.box7_4235, undefined, t224764, uint32_t(5)); }), Value(0.25), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)}; invoke(t224762, NM(204), SITE(142430), t224763, uint32_t(4)); }); });
(void)({ const Value t224765 = P15_94889; ({ const Value t224766[] = {({ const Value t224767[] = {Value(x_94906), Value((y_94907 + 0.4)), Value(1.6), Value(0.5), Value(0.1)}; call(G.box7_4235, undefined, t224767, uint32_t(5)); }), listed({Value(196.0), Value(200.0), Value(198.0)}), Value(0.7)}; invoke(t224765, NM(202), SITE(142431), t224766, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ const Value t224768 = P15_94889; ({ const Value t224769[] = {({ const Value t224770[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4235, undefined, t224770, uint32_t(5)); }), listed({Value(150.0), Value(26.0), Value(24.0)})}; invoke(t224768, NM(202), SITE(142432), t224769, uint32_t(2)); }); });
(void)({ const Value t224771 = P15_94889; ({ const Value t224772[] = {({ const Value t224773[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4235, undefined, t224773, uint32_t(5)); }), Value(0.3), TX(242), Value(0.9)}; invoke(t224771, NM(204), SITE(142433), t224772, uint32_t(4)); }); });
(void)({ const Value t224774 = P15_94889; ({ const Value t224775[] = {({ const Value t224776[] = {Value(43.4), Value((-54.4)), Value(5.4), Value(4.6), Value(0.6)}; call(G.box7_4235, undefined, t224776, uint32_t(5)); }), Value((-57.0)), Value((-52.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t224774, NM(266), SITE(142434), t224775, uint32_t(4)); }); });
for (Walk t224777(listed({listed({Value((-38.0)), Value((-53.6))}), listed({Value((-44.4)), Value((-53.8))})})); t224777.next();) { const Value t224778 = listOf(t224777.now()); Value x_94908 = element(t224778, 0.0); Value y_94909 = element(t224778, 1.0);
{
(void)({ const Value t224779 = P15_94889; ({ const Value t224780[] = {({ const Value t224781[] = {x_94908, y_94909, Value(2.3)}; call(G.ell_4234, undefined, t224781, uint32_t(3)); }), TX(242)}; invoke(t224779, NM(202), SITE(142435), t224780, uint32_t(2)); }); });
(void)({ const Value t224782 = P15_94889; ({ const Value t224783[] = {({ const Value t224784[] = {x_94908, y_94909, Value(2.2)}; call(G.ell_4234, undefined, t224784, uint32_t(3)); }), Value(0.4), TX(2603), Value(0.9)}; invoke(t224782, NM(204), SITE(142436), t224783, uint32_t(4)); }); });
(void)({ const Value t224785 = P15_94889; ({ const Value t224786[] = {glue({TX(260), x_94908, TX(1), add(y_94909, Value(0.4)), TX(241), add(x_94908, Value(0.8)), TX(1), add(y_94909, Value(2.0))}), Value(0.4), TX(263), Value(0.9)}; invoke(t224785, NM(204), SITE(142437), t224786, uint32_t(4)); }); });
}
}
(void)({ const Value t224787 = P15_94889; ({ const Value t224788[] = {TX(12739), TX(2619)}; invoke(t224787, NM(202), SITE(142438), t224788, uint32_t(2)); }); });
(void)({ const Value t224789 = P15_94889; ({ const Value t224790[] = {({ const Value t224791[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_4234, undefined, t224791, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(31.0)})}; invoke(t224789, NM(202), SITE(142439), t224790, uint32_t(2)); }); });
(void)({ const Value t224792 = P15_94889; ({ const Value t224793[] = {({ const Value t224794[] = {Value(39.0), Value((-47.4)), Value(2.9), Value(2.6)}; call(G.ell_4234, undefined, t224794, uint32_t(4)); }), Value((-50.0)), Value((-44.8)), listed({listed({Value(0.0), TX(242), Value(0.4)}), listed({Value(1.0), TX(263), Value(0.35)})})}; invoke(t224792, NM(266), SITE(142440), t224793, uint32_t(4)); }); });
Value H6_94891 = TX(12740);
(void)({ const Value t224795 = P15_94889; ({ const Value t224796[] = {H6_94891, listed({Value(27.0), Value(29.0), Value(30.0)})}; invoke(t224795, NM(202), SITE(142441), t224796, uint32_t(2)); }); });
(void)({ const Value t224797 = P15_94889; ({ const Value t224798[] = {H6_94891, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(242), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(136.0)}), Value(0.85)})})}; invoke(t224797, NM(266), SITE(142442), t224798, uint32_t(4)); }); });
(void)({ const Value t224799 = P15_94889; ({ const Value t224800[] = {TX(12741), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t224799, NM(202), SITE(142443), t224800, uint32_t(2)); }); });
for (Walk t224801(listed({listed({Value((-17.2)), Value((-28.0)), Value(6.6)}), listed({Value(17.2), Value((-28.0)), Value(6.6)}), listed({Value(0.0), Value((-26.6)), Value(9.0)})})); t224801.next();) { const Value t224802 = listOf(t224801.now()); Value x_94910 = element(t224802, 0.0); Value y_94911 = element(t224802, 1.0); Value r_94912 = element(t224802, 2.0);
{
(void)({ const Value t224803 = P15_94889; ({ const Value t224804[] = {({ const Value t224805[] = {x_94910, y_94911, add(r_94912, Value(0.7))}; call(G.ell_4234, undefined, t224805, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t224803, NM(202), SITE(142444), t224804, uint32_t(2)); }); });
(void)({ const Value t224806 = P15_94889; ({ const Value t224807[] = {({ const Value t224808[] = {x_94910, y_94911, add(r_94912, Value(0.2))}; call(G.ell_4234, undefined, t224808, uint32_t(3)); }), TX(242)}; invoke(t224806, NM(202), SITE(142445), t224807, uint32_t(2)); }); });
}
}
for (Walk t224809(listed({Value((-1.0)), Value(1.0)})); t224809.next();) { Value s2_94913 = t224809.now();
{ double i_94914 = 0.0;
for (; (i_94914 < 3.0); (i_94914 = (i_94914 + 1.0))) {
{
double x_94915 = (num(s2_94913) * 31.8); double y_94916 = ((-23.8) - (i_94914 * 2.9));
(void)({ const Value t224811 = P15_94889; ({ const Value t224812[] = {({ const Value t224813[] = {Value(x_94915), Value(y_94916), Value(1.1)}; call(G.ell_4234, undefined, t224813, uint32_t(3)); }), TX(2619)}; invoke(t224811, NM(202), SITE(142446), t224812, uint32_t(2)); }); });
(void)({ const Value t224814 = P15_94889; ({ const Value t224815[] = {({ const Value t224816[] = {Value(x_94915), Value(y_94916), Value(1.1)}; call(G.ell_4234, undefined, t224816, uint32_t(3)); }), Value(0.25), TX(242), Value(0.8)}; invoke(t224814, NM(204), SITE(142447), t224815, uint32_t(4)); }); });
(void)({ const Value t224817 = P15_94889; ({ const Value t224818[] = {glue({TX(260), Value(x_94915), TX(1), Value(y_94916), TX(241), Value((x_94915 + (num(s2_94913) * 0.5))), TX(1), Value((y_94916 + 1.7))}), Value(0.7), TX(363), Value(1.0)}; invoke(t224817, NM(204), SITE(142448), t224818, uint32_t(4)); }); });
}
} }
}
for (Walk t224819(listed({Value((-1.0)), Value(1.0)})); t224819.next();) { Value s2_94917 = t224819.now();
{
(void)({ const Value t224820 = P15_94889; ({ const Value t224821[] = {({ const Value t224822[] = {Value((num(s2_94917) * 62.0)), Value((-27.4)), Value(4.2), Value(2.8)}; call(G.ell_4234, undefined, t224822, uint32_t(4)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t224820, NM(202), SITE(142449), t224821, uint32_t(2)); }); });
(void)({ const Value t224823 = P15_94889; ({ const Value t224824[] = {({ const Value t224825[] = {Value((num(s2_94917) * 62.0)), Value((-27.4)), Value(3.6), Value(2.3)}; call(G.ell_4234, undefined, t224825, uint32_t(4)); }), TX(242)}; invoke(t224823, NM(202), SITE(142450), t224824, uint32_t(2)); }); });
{ double k_94918 = (-1.0);
for (; (k_94918 < 2.0); (k_94918 = (k_94918 + 1.0))) {
(void)({ const Value t224827 = P15_94889; ({ const Value t224828[] = {glue({TX(260), Value(((num(s2_94917) * 62.0) - 3.0)), TX(1), Value(((-27.4) + (k_94918 * 1.1))), TX(241), Value(((num(s2_94917) * 62.0) + 3.0)), TX(1), Value(((-27.4) + (k_94918 * 1.1)))}), Value(0.35), TX(2603), Value(0.7)}; invoke(t224827, NM(204), SITE(142451), t224828, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 134662
Value w16074(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95054 = c.fn->held_()[0];   
Value b_95058 = ({ const Value t226046[] = {TX(12979)}; call(G.half2_4181, undefined, t226046, uint32_t(1)); });
(void)({ const Value t226047 = P15_95054; ({ const Value t226048[] = {b_95058}; invoke(t226047, NM(202), SITE(142886), t226048, uint32_t(1)); }); });
(void)({ const Value t226049 = P15_95054; ({ const Value t226050[] = {b_95058, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1850), Value(0.5)}), listed({Value(0.12), TX(1850), Value(0.08)}), listed({Value(0.88), TX(1850), Value(0.08)}), listed({Value(1.0), TX(1850), Value(0.5)})})}; invoke(t226049, NM(1868), SITE(142887), t226050, uint32_t(4)); }); });
(void)({ const Value t226051 = P15_95054; ({ const Value t226052[] = {b_95058, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(356), Value(0.4)}), listed({Value(0.45), TX(356), Value(0.05)}), listed({Value(0.7), TX(289), Value(0.2)}), listed({Value(1.0), TX(289), Value(0.7)})})}; invoke(t226051, NM(266), SITE(142888), t226052, uint32_t(4)); }); });
return undefined;
}
// bonnet 135680
Value w16118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95287 = c[0]; 
Value T5_95288 = ({ const Value t228046[] = {P15_95287}; call(G.top2_4338, undefined, t228046, uint32_t(1)); }); Value N8_95289 = ({ const Value t228047[] = {TX(13334)}; call(G.shut_4183, undefined, t228047, uint32_t(1)); });
(void)({ const Value t228048 = P15_95287; ({ const Value t228049[] = {N8_95289, T5_95288}; invoke(t228048, NM(202), SITE(143585), t228049, uint32_t(2)); }); });
(void)({ const Value t228050 = P15_95287; ({ const Value t228051[] = {N8_95289, Value((-24.0)), Value((-11.0)), listed({listed({Value(0.0), TX(242), Value(0.28)}), listed({Value(0.5), TX(242), Value(0.06)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228050, NM(266), SITE(143586), t228051, uint32_t(4)); }); });
(void)({ const Value t228052 = P15_95287; ({ const Value t228053[] = {({ const Value t228054[] = {TX(13335)}; call(G.run4_4184, undefined, t228054, uint32_t(1)); }), Value(0.35), TX(242), Value(0.5)}; invoke(t228052, NM(204), SITE(143587), t228053, uint32_t(4)); }); });
for (Walk t228055(listed({Value((-86.0)), Value(26.0)})); t228055.next();) { Value x_95290 = t228055.now();
(void)({ const Value t228056 = P15_95287; ({ const Value t228057[] = {({ const Value t228058[] = {glue({Value((num(x_95290) - 14.0)), TX(13336), Value((num(x_95290) - 8.0)), TX(13337), x_95290, TX(13338), add(x_95290, Value(8.0)), TX(13339), add(x_95290, Value(12.0)), TX(13340)})}; call(G.shut_4183, undefined, t228058, uint32_t(1)); }), Value((-24.0)), Value((-12.0)), listed({listed({Value(0.0), TX(263), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t228056, NM(266), SITE(143588), t228057, uint32_t(4)); }); });
}
for (Walk t228059(listed({Value((-46.0)), Value((-20.0))})); t228059.next();) { Value s2_95291 = t228059.now();
(void)({ const Value t228060 = P15_95287; ({ const Value t228061[] = {({ const Value t228062[] = {glue({s2_95291, TX(13341), add(s2_95291, Value(1.0)), TX(13342), add(s2_95291, Value(8.0)), TX(13343), add(s2_95291, Value(9.0)), TX(13344)})}; call(G.shut_4183, undefined, t228062, uint32_t(1)); }), TX(242), Value(0.7)}; invoke(t228060, NM(202), SITE(143589), t228061, uint32_t(3)); }); });
}
(void)({ const Value t228063 = P15_95287; ({ const Value t228064[] = {TX(13345), Value(1.0), TX(242), Value(1.0)}; invoke(t228063, NM(204), SITE(143590), t228064, uint32_t(4)); }); });
(void)({ const Value t228065 = P15_95287; ({ const Value t228066[] = {TX(13346), Value(0.3), TX(2603), Value(0.5)}; invoke(t228065, NM(204), SITE(143591), t228066, uint32_t(4)); }); });
return undefined;
}
// gap2 136171
Value w16135(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95436 = c[0]; Value L3_95437 = c[1]; Value X_95438 = c[2]; Value t228901 = c[3]; if (t228901.undef()) t228901 = Value(object()); const Value t228902 = t228901; needObject(t228902); Value t228903 = get(t228902, NM(3339), SITE(143888)); if (t228903.undef()) t228903 = Value(0.8); Value f0_95439 = t228903; Value t228904 = get(t228902, NM(3340), SITE(143889)); if (t228904.undef()) t228904 = Value(0.74); Value f1_95440 = t228904; Value t228905 = get(t228902, NM(247), SITE(143890)); if (t228905.undef()) t228905 = Value(10.0); Value e_95441 = t228905; Value t228906 = get(t228902, NM(158), SITE(143891)); if (t228906.undef()) t228906 = Value(14.0); Value r_95442 = t228906; Value t228907 = get(t228902, NM(1863), SITE(143892)); if (t228907.undef()) t228907 = Value(4.0); Value bow4_95443 = t228907; Value t228908 = get(t228902, NM(8), SITE(143893)); if (t228908.undef()) t228908 = Value(0.0); Value y_95444 = t228908; Value t228909 = get(t228902, NM(4), SITE(143894)); if (t228909.undef()) t228909 = Value(0.7); Value w_95445 = t228909; Value t228910 = get(t228902, NM(126), SITE(143895)); if (t228910.undef()) t228910 = Value(0.85); Value a2_95446 = t228910; 
double y12_95447 = (num(L3_95437) - num(e_95441)); double x02_95448 = (num(({ const Value t228911[] = {add(y_95444, Value(2.0))}; call(X_95438, undefined, t228911, uint32_t(1)); })) * num(f0_95439)); double x12_95449 = (num(({ const Value t228912[] = {Value((y12_95447 - num(r_95442)))}; call(X_95438, undefined, t228912, uint32_t(1)); })) * num(f1_95440));
(void)({ const Value t228913 = P15_95436; ({ const Value t228914[] = {glue({TX(260), ({ const Value t228915[] = {Value(x02_95448)}; call(G.N5_4351, undefined, t228915, uint32_t(1)); }), TX(1), y_95444, TX(2599), ({ const Value t228916[] = {Value(x02_95448)}; call(G.N5_4351, undefined, t228916, uint32_t(1)); }), TX(1), ({ const Value t228917[] = {add(y_95444, Value(((y12_95447 - num(y_95444)) * 0.4)))}; call(G.N5_4351, undefined, t228917, uint32_t(1)); }), TX(231), ({ const Value t228918[] = {Value((x12_95449 * 1.01))}; call(G.N5_4351, undefined, t228918, uint32_t(1)); }), TX(1), ({ const Value t228919[] = {Value((y12_95447 - (num(r_95442) * 2.4)))}; call(G.N5_4351, undefined, t228919, uint32_t(1)); }), TX(231), ({ const Value t228920[] = {Value(x12_95449)}; call(G.N5_4351, undefined, t228920, uint32_t(1)); }), TX(1), ({ const Value t228921[] = {Value((y12_95447 - num(r_95442)))}; call(G.N5_4351, undefined, t228921, uint32_t(1)); }), TX(261), ({ const Value t228922[] = {Value((x12_95449 * 0.985))}; call(G.N5_4351, undefined, t228922, uint32_t(1)); }), TX(1), ({ const Value t228923[] = {Value((y12_95447 - 1.0))}; call(G.N5_4351, undefined, t228923, uint32_t(1)); }), TX(231), ({ const Value t228924[] = {Value((x12_95449 - num(r_95442)))}; call(G.N5_4351, undefined, t228924, uint32_t(1)); }), TX(1), ({ const Value t228925[] = {Value(y12_95447)}; call(G.N5_4351, undefined, t228925, uint32_t(1)); }), TX(261), ({ const Value t228926[] = {Value((x12_95449 * 0.4))}; call(G.N5_4351, undefined, t228926, uint32_t(1)); }), TX(1), ({ const Value t228927[] = {add(Value(y12_95447), bow4_95443)}; call(G.N5_4351, undefined, t228927, uint32_t(1)); }), TX(2627), ({ const Value t228928[] = {add(Value(y12_95447), bow4_95443)}; call(G.N5_4351, undefined, t228928, uint32_t(1)); })}), w_95445, TX(242), a2_95446}; invoke(t228913, NM(570), SITE(143896), t228914, uint32_t(4)); }); });
if (truthy(get(get(P15_95436, NM(143), SITE(143897)), NM(409), SITE(143898)))) {
{
double b_95450 = (num(w_95445) * 0.75);
(void)({ const Value t228929 = P15_95436; ({ const Value t228930[] = {glue({TX(260), ({ const Value t228931[] = {Value((x02_95448 - b_95450))}; call(G.N5_4351, undefined, t228931, uint32_t(1)); }), TX(1), y_95444, TX(2599), ({ const Value t228932[] = {Value((x02_95448 - b_95450))}; call(G.N5_4351, undefined, t228932, uint32_t(1)); }), TX(1), ({ const Value t228933[] = {add(y_95444, Value(((y12_95447 - num(y_95444)) * 0.4)))}; call(G.N5_4351, undefined, t228933, uint32_t(1)); }), TX(231), ({ const Value t228934[] = {Value(((x12_95449 * 1.01) - b_95450))}; call(G.N5_4351, undefined, t228934, uint32_t(1)); }), TX(1), ({ const Value t228935[] = {Value((y12_95447 - (num(r_95442) * 2.4)))}; call(G.N5_4351, undefined, t228935, uint32_t(1)); }), TX(231), ({ const Value t228936[] = {Value((x12_95449 - b_95450))}; call(G.N5_4351, undefined, t228936, uint32_t(1)); }), TX(1), ({ const Value t228937[] = {Value((y12_95447 - num(r_95442)))}; call(G.N5_4351, undefined, t228937, uint32_t(1)); }), TX(261), ({ const Value t228938[] = {Value(((x12_95449 * 0.985) - b_95450))}; call(G.N5_4351, undefined, t228938, uint32_t(1)); }), TX(1), ({ const Value t228939[] = {Value(((y12_95447 - 1.0) - b_95450))}; call(G.N5_4351, undefined, t228939, uint32_t(1)); }), TX(231), ({ const Value t228940[] = {Value((x12_95449 - num(r_95442)))}; call(G.N5_4351, undefined, t228940, uint32_t(1)); }), TX(1), ({ const Value t228941[] = {Value((y12_95447 - b_95450))}; call(G.N5_4351, undefined, t228941, uint32_t(1)); }), TX(261), ({ const Value t228942[] = {Value((x12_95449 * 0.4))}; call(G.N5_4351, undefined, t228942, uint32_t(1)); }), TX(1), ({ const Value t228943[] = {Value((num(add(Value(y12_95447), bow4_95443)) - b_95450))}; call(G.N5_4351, undefined, t228943, uint32_t(1)); }), TX(2627), ({ const Value t228944[] = {Value((num(add(Value(y12_95447), bow4_95443)) - b_95450))}; call(G.N5_4351, undefined, t228944, uint32_t(1)); })}), Value(0.3), TX(263), Value((truthy(({ const Value t228945[] = {P15_95436}; call(G.pale_4356, undefined, t228945, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t228929, NM(570), SITE(143899), t228930, uint32_t(4)); }); });
}
}
return listed({Value(x12_95449), Value(y12_95447)});
}
// two7 136241
Value w16149(const Call& c) { Globals& G = *now_; (void)c;     Value x02_95523 = c[0]; Value y02_95524 = c[1]; Value x12_95525 = c[2]; Value y12_95526 = c[3]; Value t229084 = c[4]; if (t229084.undef()) t229084 = Value(0.0); Value b_95527 = t229084; 
return glue({TX(260), ({ const Value t229085[] = {x02_95523}; call(G.N5_4351, undefined, t229085, uint32_t(1)); }), TX(1), ({ const Value t229086[] = {y02_95524}; call(G.N5_4351, undefined, t229086, uint32_t(1)); }), TX(261), ({ const Value t229087[] = {add(Value((num(add(x02_95523, x12_95525)) / 2.0)), b_95527)}; call(G.N5_4351, undefined, t229087, uint32_t(1)); }), TX(1), ({ const Value t229088[] = {Value((num(add(y02_95524, y12_95526)) / 2.0))}; call(G.N5_4351, undefined, t229088, uint32_t(1)); }), TX(231), ({ const Value t229089[] = {x12_95525}; call(G.N5_4351, undefined, t229089, uint32_t(1)); }), TX(1), ({ const Value t229090[] = {y12_95526}; call(G.N5_4351, undefined, t229090, uint32_t(1)); })});
}
// draw 136253
Value w16152(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95542 = c[0]; Value L3_95543 = c[1]; Value X_95544 = c[2]; 
const Value t229116 = listOf(({ const Value t229115[] = {P15_95542, L3_95543, X_95544, made(SHAPE(2153), {Value(0.86), Value(0.84), Value(7.0), Value(5.0), Value(10.0)})}; call(G.gap2_4355, undefined, t229115, uint32_t(4)); })); Value x_95545 = element(t229116, 0.0); Value y_95546 = element(t229116, 1.0);
(void)({ const Value t229117[] = {P15_95542, ({ const Value t229118[] = {Value((num(x_95545) * 0.52)), Value(0.0), Value((num(x_95545) * 0.36)), Value((num(y_95546) - 1.0))}; call(G.between4_4366, undefined, t229118, uint32_t(4)); }), Value(0.0), y_95546, Value(0.15)}; call(G.raise_4358, undefined, t229117, uint32_t(5)); });
(void)({ const Value t229119[] = {P15_95542, Value((num(x_95545) * 0.52)), Value((num(x_95545) * 0.36)), Value(0.0), Value((num(y_95546) - 1.0)), Value(1.6), Value(8.0)}; call(G.swell_4352, undefined, t229119, uint32_t(7)); });
(void)({ const Value t229120[] = {P15_95542, ({ const Value t229121[] = {Value((num(x_95545) * 0.52)), Value(0.0), Value((num(x_95545) * 0.36)), Value((num(y_95546) - 1.0))}; call(G.two7_4364, undefined, t229121, uint32_t(4)); }), Value(0.5), Value(1.4)}; call(G.fold_4357, undefined, t229120, uint32_t(4)); });
(void)({ const Value t229122[] = {P15_95542, ({ const Value t229123[] = {Value((num(x_95545) * 0.58)), Value(0.0), Value((num(x_95545) * 0.42)), Value((num(y_95546) - 1.0))}; call(G.two7_4364, undefined, t229123, uint32_t(4)); }), Value(1.6), Value(0.22)}; call(G.dim13_4354, undefined, t229122, uint32_t(4)); });
(void)({ const Value t229124[] = {P15_95542, ({ const Value t229125[] = {Value((num(x_95545) * 0.86)), Value(0.0), Value((num(x_95545) * 0.8)), Value((num(y_95546) - 10.0)), Value(2.0)}; call(G.two7_4364, undefined, t229125, uint32_t(5)); }), Value(0.22)}; call(G.fold_4357, undefined, t229124, uint32_t(3)); });
return undefined;
}
// unit 136768
Value w16220(const Call& c) { (void)c;     Value v_95872 = c[0]; 
double g_95873 = num(({ const Value t229865 = ({ const Value t229863 = global(NM(14), SITE(144060)); ({ Arr* t229864 = array(1); spread(t229864, v_95872); const Value t229864r = invoke(t229863, NM(1789), SITE(144061), t229864->a, uint32_t(t229864->n)); keep(t229864); t229864r; }); }); truthy(t229865) ? t229865 : Value(1.0); }));
return ({ const Value t229866 = v_95872; ({ const Value t229867[] = {Value(function(w16221, "", 1, {Value(g_95873)}, 2))}; invoke(t229866, NM(16), SITE(144062), t229867, uint32_t(1)); }); });
}
// shows2 139331
Value w16464(const Call& c) { (void)c;     Value q2_97090 = c[0]; Value A3_97091 = c[1]; 
Value o_97092 = get(q2_97090, NM(143), SITE(146513)); Value e_97093 = get(A3_97091, NM(954), SITE(146514)); Value a2_97094 = get(q2_97090, NM(126), SITE(146515)); double back5_97095 = ({ double t232764 = (({ Value t232762 = element(e_97093, 0.0); (num(t232762) - num(get(q2_97090, NM(7), SITE(146516)))); }) * (-std::sin(num(a2_97094)))); (t232764 + (({ Value t232763 = element(e_97093, 2.0); (num(t232763) - num(get(q2_97090, NM(139), SITE(146517)))); }) * std::cos(num(a2_97094)))); });
return Value(((back5_97095 > (((-num(get(get(q2_97090, NM(254), SITE(146518)), NM(59), SITE(146519)))) / 2.0) - 0.5)) && (!truthy(o_97092) || ({ Value t232772 = get(q2_97090, NM(146), SITE(146520)); equal(t232772, Value((num(({ const Value t232771 = ({ Value t232766; t232766 = ({ const Value t232770 = ({ const Value t232769 = ({ const Value t232767 = get(get(A3_97091, NM(1731), SITE(146521)), NM(1431), SITE(146522)); ({ const Value t232768[] = {element(get(o_97092, NM(3401), SITE(146523)), 0.0)}; invoke(t232767, NM(197), SITE(146524), t232768, uint32_t(1)); }); }); if (t232769.none()) goto L232765; get(t232769, NM(715), SITE(146525)); }); if (t232770.none()) goto L232765; lengthOf(t232770, SITE(146526)); }); L232765: t232766; }); truthy(t232771) ? t232771 : Value(1.0); })) - 1.0))); }))));
}
// door 141618
Value w16702(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98492 = c[0]; 
(void)({ const Value t236538 = D10_98492; ({ const Value t236539[] = {({ const Value t236540 = D10_98492; ({ const Value t236541[] = {Value(0.0), Value(60.0)}; invoke(t236540, NM(1205), SITE(149623), t236541, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(242), Value(0.74)}), listed({Value(0.7), TX(242), Value(0.46)}), listed({Value(1.0), TX(242), Value(0.1)})})}; invoke(t236538, NM(266), SITE(149624), t236539, uint32_t(2)); }); });
Value I2_98493 = TX(13609);
(void)({ const Value t236542 = D10_98492; ({ const Value t236543[] = {I2_98493, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t236542, NM(202), SITE(149625), t236543, uint32_t(2)); }); });
(void)({ const Value t236544 = D10_98492; ({ const Value t236545[] = {I2_98493, listed({listed({Value(0.0), TX(242), Value(0.74)}), listed({Value(0.6), TX(242), Value(0.4)}), listed({Value(1.0), TX(242), Value(0.04)})})}; invoke(t236544, NM(266), SITE(149626), t236545, uint32_t(2)); }); });
(void)({ const Value t236546 = D10_98492; ({ const Value t236547[] = {I2_98493, Value(0.5), TX(242), Value(0.8)}; invoke(t236546, NM(48), SITE(149627), t236547, uint32_t(4)); }); });
(void)({ const Value t236548 = D10_98492; ({ const Value t236549[] = {TX(13610), Value(0.5), TX(242), Value(0.7)}; invoke(t236548, NM(204), SITE(149628), t236549, uint32_t(4)); }); });
(void)({ const Value t236550 = D10_98492; ({ const Value t236551[] = {TX(13611), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t236550, NM(204), SITE(149629), t236551, uint32_t(4)); }); });
(void)({ const Value t236552 = D10_98492; ({ const Value t236553[] = {({ const Value t236554 = D10_98492; ({ const Value t236555[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t236554, NM(15), SITE(149630), t236555, uint32_t(3)); }); }), TX(2602), Value(1.0), Value(1.0)}; invoke(t236552, NM(202), SITE(149631), t236553, uint32_t(4)); }); });
(void)({ const Value t236556 = D10_98492; ({ const Value t236557[] = {TX(13612), Value(1.3), TX(2602), Value(1.0), Value(2.5)}; invoke(t236556, NM(204), SITE(149632), t236557, uint32_t(5)); }); });
(void)({ const Value t236558[] = {D10_98492, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_4572, undefined, t236558, uint32_t(5)); });
(void)({ const Value t236559 = D10_98492; ({ const Value t236560[] = {TX(13613), Value(1.6), TX(242), Value(1.0), Value(4.0)}; invoke(t236559, NM(204), SITE(149633), t236560, uint32_t(5)); }); });
(void)({ const Value t236561 = D10_98492; ({ const Value t236562[] = {({ const Value t236563 = D10_98492; ({ const Value t236564[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t236563, NM(113), SITE(149634), t236564, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t236561, NM(202), SITE(149635), t236562, uint32_t(2)); }); });
(void)({ const Value t236565 = D10_98492; ({ const Value t236566[] = {TX(13614), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t236565, NM(204), SITE(149636), t236566, uint32_t(4)); }); });
return undefined;
}
// door 142853
Value w16776(const Call& c) { Globals& G = *now_; (void)c;     Value D10_98725 = c[0]; 
(void)({ const Value t238069 = D10_98725; ({ const Value t238070[] = {TX(13723), Value(0.5), TX(242), Value(0.7)}; invoke(t238069, NM(204), SITE(150347), t238070, uint32_t(4)); }); });
Value I2_98726 = TX(13831);
(void)({ const Value t238071 = D10_98725; ({ const Value t238072[] = {I2_98726, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t238071, NM(202), SITE(150348), t238072, uint32_t(2)); }); });
{ double h4_98727 = 12.0;
for (; (h4_98727 < 27.0); (void)(h4_98727 = (h4_98727 + 2.0))) {
(void)({ const Value t238074 = D10_98725; ({ const Value t238075[] = {listed({listed({Value(7.0), Value(h4_98727)}), listed({Value(60.0), Value(h4_98727)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t238074, NM(204), SITE(150349), t238075, uint32_t(4)); }); });
} }
(void)({ const Value t238076 = D10_98725; ({ const Value t238077[] = {I2_98726, Value(0.4), TX(242), Value(0.7)}; invoke(t238076, NM(48), SITE(150350), t238077, uint32_t(4)); }); });
(void)({ const Value t238078 = D10_98725; ({ const Value t238079[] = {({ const Value t238080 = D10_98725; ({ const Value t238081[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t238080, NM(113), SITE(150351), t238081, uint32_t(5)); }); }), TX(242)}; invoke(t238078, NM(202), SITE(150352), t238079, uint32_t(2)); }); });
(void)({ const Value t238082 = D10_98725; ({ const Value t238083[] = {({ const Value t238084 = D10_98725; ({ const Value t238085[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t238084, NM(113), SITE(150353), t238085, uint32_t(5)); }); }), TX(2619), Value(0.8), Value(1.0)}; invoke(t238082, NM(202), SITE(150354), t238083, uint32_t(4)); }); });
(void)({ const Value t238086[] = {D10_98725, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_4588, undefined, t238086, uint32_t(5)); });
(void)({ const Value t238087 = D10_98725; ({ const Value t238088[] = {TX(13832), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t238087, NM(202), SITE(150355), t238088, uint32_t(4)); }); });
(void)({ const Value t238089 = D10_98725; ({ const Value t238090[] = {TX(13833), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t238089, NM(202), SITE(150356), t238090, uint32_t(2)); }); });
(void)({ const Value t238091 = D10_98725; ({ const Value t238092[] = {TX(13833), Value(0.4), TX(242), Value(0.8)}; invoke(t238091, NM(48), SITE(150357), t238092, uint32_t(4)); }); });
(void)({ const Value t238093[] = {D10_98725, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_4587, undefined, t238093, uint32_t(4)); });
return undefined;
}
// step 145200
Value w16978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99622 = c[0]; Value dt_99623 = c[1]; Value t240591 = c[2]; if (t240591.undef()) t240591 = ({ const Value t240592 = get(t_99622, NM(1819), SITE(152277)); truthy(t240592) ? t240592 : Value(0.0); }); Value nose2_99624 = t240591; 
(void)({ const Value t240593 = t_99622; set(self, NM(577), t240593, SITE(152278)); t240593; });
if (!truthy(get(self, NM(3236), SITE(152279)))) {
return undefined;
}
(void)(dt_99623 = Value(Jmin(num(dt_99623), 0.05)));
if (!less(dt_99623, Value(0.0), 1)) {
return undefined;
}
Value g_99625 = get(self, NM(3236), SITE(152280)); Value ps_99626 = get(self, NM(2476), SITE(152281)); double v_99627 = (num(({ const Value t240594 = get(t_99622, NM(1907), SITE(152282)); truthy(t240594) ? t240594 : Value(0.0); })) / 3.6);
if (truthy(get(g_99625, NM(594), SITE(152283)))) {
(void)({ const Value t240595 = self; const Value t240597 = get(t240595, NM(652), SITE(152284)); const Value t240598 = add(t240597, Value(({ double t240601 = ({ Value t240600 = ({ const Value t240599[] = {Value(((v_99627 - 14.0) / 12.0))}; call(G.ease9_4649, undefined, t240599, uint32_t(1)); }); (num(t240600) - num(get(self, NM(652), SITE(152285)))); }); (t240601 * Jmin(1.0, (num(dt_99623) * 3.0))); }))); set(t240595, NM(652), t240598, SITE(152286)); t240598; });
}
double w_99628 = (num(({ const Value t240602 = get(t_99622, NM(2623), SITE(152287)); truthy(t240602) ? t240602 : Value(0.0); })) / 3.6); Value ph_99629 = ({ const Value t240603 = get(t_99622, NM(1820), SITE(152288)); truthy(t240603) ? t240603 : Value(0.0); });
(void)({ const double t240604 = v_99627; set(self, NM(188), Value(t240604), SITE(152289)); t240604; });
if ((!equal(get(self, NM(3524), SITE(152290)), null) && (less(nose2_99624, Value((num(get(self, NM(3524), SITE(152291))) - 4.0)), 0) || (less(ph_99629, get(self, NM(3525), SITE(152292)), 0) && less(ph_99629, Value(2.0), 0))))) {
{
(void)({ const Value t240605 = nose2_99624; set(self, NM(716), t240605, SITE(152293)); t240605; });
(void)({ const Value t240606 = self; invoke(t240606, NM(1671), SITE(152294), nullptr, uint32_t(0)); });
}
}
bool hurt_99630 = (((less(get(t_99622, NM(1917), SITE(152295)), Value(0.0), 2) || less(get(t_99622, NM(1924), SITE(152296)), Value(0.0), 2)) || less(get(t_99622, NM(2149), SITE(152297)), Value(0.0), 1)) || less(get(t_99622, NM(2447), SITE(152298)), Value(0.0), 2));
if (truthy(({ const Value t240609 = ({ const Value t240608 = ({ const Value t240607 = get(self, NM(3574), SITE(152299)); !truthy(t240607) ? t240607 : Value(!hurt_99630); }); !truthy(t240608) ? t240608 : Value((v_99627 < 1.0)); }); !truthy(t240609) ? t240609 : Value(!truthy(get(self, NM(2060), SITE(152300)))); }))) {
{
(void)({ const Value t240610 = nose2_99624; set(self, NM(716), t240610, SITE(152301)); t240610; });
(void)({ const Value t240611 = self; invoke(t240611, NM(1671), SITE(152302), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t240612 = hurt_99630; set(self, NM(3574), Value(t240612), SITE(152303)); t240612; });
if (truthy(({ const Value t240614 = ({ const Value t240613 = get(self, NM(2149), SITE(152304)); !truthy(t240613) ? t240613 : Value(!less(get(t_99622, NM(2149), SITE(152305)), Value(0.0), 1)); }); !truthy(t240614) ? t240614 : Value(less(get(get(self, NM(2149), SITE(152306)), NM(153), SITE(152307)), Value(0.4), 1)); }))) {
{
(void)({ const Value t240615 = null; set(self, NM(2149), t240615, SITE(152308)); t240615; });
(void)({ const Value t240616 = get(self, NM(1130), SITE(152309)); ({ const Value t240617[] = {Value(0.0)}; invoke(t240616, NM(182), SITE(152310), t240617, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t240619 = ({ const Value t240618 = get(self, NM(113), SITE(152311)); !truthy(t240618) ? t240618 : Value(less(get(t_99622, NM(1924), SITE(152312)), Value(0.0), 1)); }); !truthy(t240619) ? t240619 : Value(less(get(get(self, NM(113), SITE(152313)), NM(153), SITE(152314)), Value(0.4), 1)); }))) {
{
(void)({ const Value t240620 = null; set(self, NM(113), t240620, SITE(152315)); t240620; });
(void)({ const Value t240621 = get(self, NM(1130), SITE(152316)); ({ const Value t240622[] = {Value(0.0)}; invoke(t240621, NM(182), SITE(152317), t240622, uint32_t(1)); }); });
}
}
(void)({ const Value t240623 = nose2_99624; set(self, NM(3524), t240623, SITE(152318)); t240623; });
(void)({ const Value t240624 = ph_99629; set(self, NM(3525), t240624, SITE(152319)); t240624; });
(void)({ const Value t240625 = nose2_99624; set(self, NM(716), t240625, SITE(152320)); t240625; });
(void)({ const Value t240626 = self; const Value t240628 = get(t240626, NM(154), SITE(152321)); const Value t240629 = add(t240628, dt_99623); set(t240626, NM(154), t240629, SITE(152322)); t240629; });
Value R5_99631 = ({ const Value t240630 = get(self, NM(3553), SITE(152323)); truthy(t240630) ? t240630 : Value(0.0); });
(void)({ const Value t240631 = ps_99626; const Value t240633 = get(t240631, NM(565), SITE(152324)); const Value t240634 = add(t240633, Value(({ double t240636 = ({ Value t240635 = (equal(get(self, NM(1925), SITE(152325)), Value(1.0)) ? Value(v_99627) : add(Value(w_99628), R5_99631)); (num(t240635) * num(dt_99623)); }); (t240636 / num(get(g_99625, NM(158), SITE(152326)))); }))); set(t240631, NM(565), t240634, SITE(152327)); t240634; });
(void)({ const Value t240637 = ps_99626; const Value t240639 = get(t240637, NM(499), SITE(152328)); const Value t240640 = add(t240639, Value(({ double t240642 = ({ Value t240641 = (truthy(get(self, NM(1925), SITE(152329))) ? add(Value(w_99628), R5_99631) : Value(v_99627)); (num(t240641) * num(dt_99623)); }); (t240642 / num(get(g_99625, NM(3240), SITE(152330)))); }))); set(t240637, NM(499), t240640, SITE(152331)); t240640; });
if ((equal(get(self, NM(57), SITE(152332)), TX(144)) && !truthy(get(self, NM(2060), SITE(152333))))) {
(void)({ const Value t240643 = ps_99626; const Value t240645 = get(t240643, NM(684), SITE(152334)); const Value t240646 = add(t240645, Value(({ double t240649 = (({ double t240648 = (num(({ const Value t240647 = get(t_99622, NM(0), SITE(152335)); truthy(t240647) ? t240647 : Value(0.0); })) * 0.45); (t240648 * G.TAU62_4642); }) / 60.0); (t240649 * num(dt_99623)); }))); set(t240643, NM(684), t240646, SITE(152336)); t240646; });
}
if (!truthy(get(self, NM(449), SITE(152337)))) {
{
Value c2_99632 = get(self, NM(1380), SITE(152338));
(void)({ const double t240650 = 1.0; set(c2_99632, NM(1377), Value(t240650), SITE(152339)); t240650; });
(void)({ const Value t240651 = nose2_99624; set(c2_99632, NM(3521), t240651, SITE(152340)); t240651; });
(void)({ const double t240652 = 0.36; set(c2_99632, NM(54), Value(t240652), SITE(152341)); t240652; });
(void)({ const double t240653 = 0.0; set(c2_99632, NM(580), Value(t240653), SITE(152342)); t240653; });
return undefined;
}
}
(void)({ const double t240655 = ({ double t240654 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(154), SITE(152343))) * 0.31)))); (t240654 + (0.2 * std::sin((num(get(self, NM(154), SITE(152344))) * 0.83)))); }); set(self, NM(302), Value(t240655), SITE(152345)); t240655; });
if (truthy(get(self, NM(2060), SITE(152346)))) {
(void)({ const Value t240656 = self; ({ const Value t240657[] = {dt_99623, t_99622}; invoke(t240656, NM(3575), SITE(152347), t240657, uint32_t(2)); }); });
} else {
(void)({ const double t240658 = 0.0; set(self, NM(267), Value(t240658), SITE(152348)); t240658; });
}
if (less(get(self, NM(449), SITE(152349)), Value(1.0), 1)) {
(void)({ const Value t240659 = get(self, NM(2388), SITE(152350)); ({ const Value t240660[] = {t_99622, dt_99623, add(Value(std::fabs(v_99627)), ({ const Value t240661 = get(self, NM(3576), SITE(152351)); truthy(t240661) ? t240661 : Value(0.0); }))}; invoke(t240659, NM(424), SITE(152352), t240660, uint32_t(3)); }); });
}
(void)({ const Value t240662 = self; ({ const Value t240663[] = {t_99622, dt_99623, Value(v_99627), Value(w_99628)}; invoke(t240662, NM(6), SITE(152353), t240663, uint32_t(4)); }); });
(void)({ const Value t240664 = self; ({ const Value t240665[] = {t_99622, dt_99623, Value(v_99627), Value(w_99628)}; invoke(t240664, NM(1755), SITE(152354), t240665, uint32_t(4)); }); });
(void)({ const Value t240666 = self; ({ const Value t240667[] = {t_99622, dt_99623, Value(v_99627), Value(w_99628)}; invoke(t240666, NM(3577), SITE(152355), t240667, uint32_t(4)); }); });
(void)({ const Value t240668 = self; ({ const Value t240669[] = {t_99622, dt_99623, Value(v_99627)}; invoke(t240668, NM(3006), SITE(152356), t240669, uint32_t(3)); }); });
(void)({ const Value t240670 = self; ({ const Value t240671[] = {t_99622, dt_99623, Value(v_99627)}; invoke(t240670, NM(494), SITE(152357), t240671, uint32_t(3)); }); });
(void)({ const Value t240672 = self; ({ const Value t240673[] = {dt_99623}; invoke(t240672, NM(2578), SITE(152358), t240673, uint32_t(1)); }); });
(void)({ const Value t240674 = self; ({ const Value t240675[] = {t_99622, dt_99623, Value(v_99627)}; invoke(t240674, NM(1040), SITE(152359), t240675, uint32_t(3)); }); });
(void)({ const Value t240676 = self; const Value t240678 = get(t240676, NM(3534), SITE(152360)); const Value t240679 = add(t240678, Value(({ double t240681 = ({ Value t240680 = get(self, NM(3533), SITE(152361)); (num(t240680) - num(get(self, NM(3534), SITE(152362)))); }); (t240681 * Jmin(1.0, (num(dt_99623) * 5.0))); }))); set(t240676, NM(3534), t240679, SITE(152363)); t240679; });
if (truthy(({ const Value t240682 = get(self, NM(1448), SITE(152364)); !truthy(t240682) ? t240682 : Value(less(get(self, NM(3534), SITE(152365)), Value(0.985), 1)); }))) {
{
Value was_99633 = get(self, NM(1086), SITE(152366));
(void)({ const Value t240683 = self; const Value t240685 = get(t240683, NM(1086), SITE(152367)); const Value t240686 = add(t240685, dt_99623); set(t240683, NM(1086), t240686, SITE(152368)); t240686; });
if ((less(was_99633, Value(0.5), 0) && less(get(self, NM(1086), SITE(152369)), Value(0.5), 3))) {
{
{ double n3_99634 = 0.0;
for (; (n3_99634 < 7.0); (n3_99634 = (n3_99634 + 1.0))) {
(void)({ const Value t240688 = self; ({ const Value t240689[] = {Value(5.0), Value(({ Value t240691 = ({ Value t240690 = get(self, NM(255), SITE(152370)); add(t240690, get(get(self, NM(999), SITE(152371)), NM(1905), SITE(152372))); }); (num(t240691) - (num(call(G.rnd2_3854, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3855, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t240688, NM(946), SITE(152373), t240689, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t240692 = self; const Value t240694 = get(t240692, NM(1318), SITE(152374)); const Value t240695 = add(t240694, Value(({ double t240697 = ({ Value t240696 = get(self, NM(3532), SITE(152375)); (num(t240696) - num(get(self, NM(1318), SITE(152376)))); }); (t240697 * Jmin(1.0, (num(dt_99623) * 4.0))); }))); set(t240692, NM(1318), t240695, SITE(152377)); t240695; });
(void)({ const double t240698 = 0.0; set(self, NM(1725), Value(t240698), SITE(152378)); t240698; });
{ Value i_99635 = lengthOf(get(self, NM(161), SITE(152379)), SITE(152380));
for (; truthy(({ const double t240700 = num(i_99635); i_99635 = Value((t240700 - 1.0)); t240700; })); ) {
{
Value a2_99636 = ({ Value t240701 = get(self, NM(161), SITE(152381)); element(t240701, i_99635); }); Value u_99637 = get(a2_99636, NM(153), SITE(152382));
(void)({ const Value t240702 = a2_99636; const Value t240704 = get(t240702, NM(1173), SITE(152383)); const Value t240705 = add(t240704, dt_99623); set(t240702, NM(1173), t240705, SITE(152384)); t240705; });
(void)({ const Value t240706 = a2_99636; ({ const Value t240707[] = {dt_99623}; invoke(t240706, NM(424), SITE(152385), t240707, uint32_t(1)); }); });
Value n3_99638 = ({ const Value t240708 = get(a2_99636, NM(254), SITE(152386)); !truthy(t240708) ? t240708 : get(get(a2_99636, NM(254), SITE(152387)), NM(146), SITE(152388)); });
if (equal(n3_99638, TX(1090))) {
(void)({ const Value t240709 = self; ({ const Value t240710[] = {a2_99636, dt_99623}; invoke(t240709, NM(3578), SITE(152389), t240710, uint32_t(2)); }); });
}
if (((equal(n3_99638, TX(1089)) && less(u_99637, Value(0.5), 2)) && less(get(a2_99636, NM(153), SITE(152390)), Value(0.5), 1))) {
{
(void)({ const Value t240711 = ps_99626; const Value t240713 = get(t240711, NM(3548), SITE(152391)); const Value t240714 = add(t240713, Value(0.22)); set(t240711, NM(3548), t240714, SITE(152392)); t240714; });
(void)({ const Value t240715 = ps_99626; const Value t240717 = get(t240715, NM(3547), SITE(152393)); const double t240718 = (num(t240717) - 0.15); set(t240715, NM(3547), Value(t240718), SITE(152394)); t240718; });
(void)({ const Value t240719 = self; ({ const Value t240720[] = {a2_99636}; invoke(t240719, NM(2344), SITE(152395), t240720, uint32_t(1)); }); });
}
}
if (truthy(get(a2_99636, NM(1004), SITE(152396)))) {
(void)({ const Value t240721 = get(self, NM(161), SITE(152397)); ({ const Value t240722[] = {i_99635, Value(1.0)}; invoke(t240721, NM(344), SITE(152398), t240722, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_99629, Value(4.0), 3) || (((less(ph_99629, Value(2.0), 3) || !truthy(get(self, NM(76), SITE(152399)))) && (v_99627 < 0.3)) && (((less(get(t_99622, NM(1917), SITE(152400)), Value(0.0), 2) || less(get(t_99622, NM(1924), SITE(152401)), Value(0.0), 2)) || less(get(t_99622, NM(2447), SITE(152402)), Value(0.0), 2)) || ((less(get(t_99622, NM(2149), SITE(152403)), Value(0.0), 1) && !truthy(get(self, NM(76), SITE(152404)))) && !less(({ const Value t240724 = ({ const Value t240723 = get(t_99622, NM(722), SITE(152405)); !t240723.none() ? t240723 : get(t_99622, NM(2714), SITE(152406)); }); !t240724.none() ? t240724 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2060), SITE(152407)))) && !truthy(get(self, NM(2409), SITE(152408)))) && !truthy(get(self, NM(1482), SITE(152409)))) && less(({ const Value t240725 = self; const Value t240727 = get(t240725, NM(3531), SITE(152410)); const Value t240728 = add(t240727, dt_99623); set(t240725, NM(3531), t240728, SITE(152411)); t240728; }), Value(0.7), 1))) {
{
(void)({ const bool t240729 = true; set(self, NM(2409), Value(t240729), SITE(152412)); t240729; });
(void)({ const Value t240730 = self; ({ const Value t240731[] = {t_99622}; invoke(t240730, NM(487), SITE(152413), t240731, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t240736 = get(self, NM(2748), SITE(152414)); !truthy(t240736) ? t240736 : Value(less(({ const Value t240732 = get(self, NM(2748), SITE(152415)); const Value t240734 = get(t240732, NM(153), SITE(152416)); const Value t240735 = add(t240734, dt_99623); set(t240732, NM(153), t240735, SITE(152417)); t240735; }), Value(4.2), 1)); }))) {
(void)({ const Value t240737 = null; set(self, NM(2748), t240737, SITE(152418)); t240737; });
}
if (truthy(({ const Value t240746 = ({ const Value t240743 = ({ const Value t240742 = ({ const Value t240741 = ({ const Value t240740 = ({ const Value t240739 = ({ const Value t240738 = get(self, NM(1692), SITE(152419)); !truthy(t240738) ? t240738 : Value(!truthy(get(self, NM(2060), SITE(152420)))); }); !truthy(t240739) ? t240739 : Value(!truthy(get(self, NM(76), SITE(152421)))); }); !truthy(t240740) ? t240740 : Value(less(get(t_99622, NM(2149), SITE(152422)), Value(0.0), 1)); }); !truthy(t240741) ? t240741 : Value(less(get(t_99622, NM(1917), SITE(152423)), Value(0.0), 1)); }); !truthy(t240742) ? t240742 : Value(less(get(t_99622, NM(1924), SITE(152424)), Value(0.0), 1)); }); !truthy(t240743) ? t240743 : Value(less(get(t_99622, NM(2447), SITE(152425)), Value(0.0), 1)); }); !truthy(t240746) ? t240746 : Value(less(({ const Value t240745 = ({ const Value t240744 = get(t_99622, NM(722), SITE(152426)); !t240744.none() ? t240744 : get(t_99622, NM(2714), SITE(152427)); }); !t240745.none() ? t240745 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t240747 = 0.0; set(get(self, NM(161), SITE(152428)), NM(55), Value(t240747), SITE(152429)); t240747; });
(void)({ const Value t240748 = null; set(self, NM(1692), t240748, SITE(152430)); t240748; });
(void)({ const bool t240749 = true; set(ps_99626, NM(676), Value(t240749), SITE(152431)); t240749; });
(void)({ const double t240751 = ({ const double t240750 = 0.0; set(self, NM(3534), Value(t240750), SITE(152432)); t240750; }); set(self, NM(3533), Value(t240751), SITE(152433)); t240751; });
(void)({ const bool t240752 = false; set(self, NM(2409), Value(t240752), SITE(152434)); t240752; });
(void)({ const double t240753 = 0.0; set(self, NM(3531), Value(t240753), SITE(152435)); t240753; });
}
}
if (truthy(({ const Value t240759 = ({ const Value t240755 = ({ const bool t240754 = less(get(self, NM(449), SITE(152436)), Value(1.0), 1); !t240754 ? Value(t240754) : get(self, NM(1692), SITE(152437)); }); !truthy(t240755) ? t240755 : Value(!truthy(get(self, NM(1014), SITE(152438)))); }); !truthy(t240759) ? t240759 : ({ const Value t240758 = get(self, NM(2173), SITE(152439)); truthy(t240758) ? t240758 : ({ const Value t240756 = self; ({ const Value t240757[] = {t_99622}; invoke(t240756, NM(1784), SITE(152440), t240757, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t240760 = self; ({ const Value t240761[] = {dt_99623}; invoke(t240760, NM(3579), SITE(152441), t240761, uint32_t(1)); }); });
}
(void)({ const Value t240762 = self; ({ const Value t240763[] = {t_99622, dt_99623}; invoke(t240762, NM(842), SITE(152442), t240763, uint32_t(2)); }); });
return undefined;
}
// rest 145296
Value w16980(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99640 = c[0]; 
bool fun_99641 = less(get(self, NM(449), SITE(152448)), Value(1.0), 1);
if ((less(get(t_99640, NM(1917), SITE(152449)), Value(0.0), 2) || less(get(t_99640, NM(1241), SITE(152450)), Value(0.03), 1))) {
return ({ const Value t240764 = self; ({ const Value t240765[] = {TX(1441), t_99640}; invoke(t240764, NM(3012), SITE(152451), t240765, uint32_t(2)); }); });
}
if (less(get(t_99640, NM(1924), SITE(152452)), Value(0.0), 2)) {
return ({ const Value t240766 = self; ({ const Value t240767[] = {TX(60), t_99640}; invoke(t240766, NM(3012), SITE(152453), t240767, uint32_t(2)); }); });
}
if (less(get(t_99640, NM(2149), SITE(152454)), Value(0.0), 1)) {
return ({ const Value t240768 = self; ({ const Value t240769[] = {TX(6987), t_99640}; invoke(t240768, NM(3012), SITE(152455), t240769, uint32_t(2)); }); });
}
if (truthy(({ const Value t240770 = get(self, NM(376), SITE(152456)); truthy(t240770) ? t240770 : Value(less(get(t_99640, NM(2447), SITE(152457)), Value(0.0), 2)); }))) {
return ({ const Value t240771 = self; ({ const Value t240772[] = {TX(13865), t_99640}; invoke(t240771, NM(3012), SITE(152458), t240772, uint32_t(2)); }); });
}
if (truthy(get(self, NM(2085), SITE(152459)))) {
(void)({ const Value t240773 = made(SHAPE(2267), {Value(0.0), TX(13853)}); set(self, NM(2748), t240773, SITE(152460)); t240773; });
} else {
if (((less(get(self, NM(3541), SITE(152461)), Value(2.5), 0) && fun_99641) && less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.75), 0))) {
(void)({ const Value t240774 = self; ({ const Value t240775[] = {TX(5066), t_99640}; invoke(t240774, NM(3012), SITE(152462), t240775, uint32_t(2)); }); });
} else {
if (truthy(({ const bool t240777 = fun_99641; !t240777 ? Value(t240777) : ({ const Value t240776 = get(self, NM(2086), SITE(152463)); truthy(t240776) ? t240776 : Value(less(call(G.rnd2_3854, undefined, nullptr, uint32_t(0)), Value(0.25), 0)); }); }))) {
(void)({ const Value t240778 = made(SHAPE(2267), {Value(0.0), TX(1291)}); set(self, NM(2748), t240778, SITE(152464)); t240778; });
}
}
}
return undefined;
}
// laid 145578
Value w16993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99792 = c[0]; Value at15_99793 = c[1]; Value tone3_99794 = c[2]; Value w_99795 = c[3]; 
if (!truthy(get(self, NM(449), SITE(152969)))) {
return undefined;
}
Value M7_99796 = get(self, NM(1338), SITE(152970)); Value A3_99797 = get(self, NM(1425), SITE(152971));
(void)({ const Value t241336 = x_99792; invoke(t241336, NM(35), SITE(152972), nullptr, uint32_t(0)); });
(void)({ const Value t241337 = TX(320); set(x_99792, NM(178), t241337, SITE(152973)); t241337; });
(void)({ const Value t241338 = TX(91); set(x_99792, NM(177), t241338, SITE(152974)); t241338; });
{ double i_99798 = 0.0;
for (; ({ double t241340 = i_99798; (t241340 < G.NM3_3861); }); (i_99798 = (i_99798 + 1.0))) {
{
Value k_99799 = element(M7_99796, ((i_99798 * 4.0) + 3.0));
if (!truthy(k_99799)) {
continue;
}
Value s0_99800 = element(M7_99796, (i_99798 * 4.0)); Value s1_99801 = element(M7_99796, ((i_99798 * 4.0) + 1.0)); Value z0_99802 = element(A3_99797, (i_99798 * 2.0)); Value z1_99803 = element(A3_99797, ((i_99798 * 2.0) + 1.0)); Value a2_99804 = ({ const Value t241341[] = {s0_99800, z0_99802}; call(at15_99793, undefined, t241341, uint32_t(2)); }); Value b_99805 = ({ const Value t241342[] = {s1_99801, z1_99803}; call(at15_99793, undefined, t241342, uint32_t(2)); });
if ((less(element(b_99805, 0.0), Value((-4.0)), 0) || ({ Value t241343 = element(a2_99804, 0.0); less(t241343, add(w_99795, Value(4.0)), 1); }))) {
continue;
}
(void)({ const Value t241344 = element(M7_99796, ((i_99798 * 4.0) + 2.0)); set(x_99792, NM(30), t241344, SITE(152975)); t241344; });
(void)({ const Value t241347 = ({ const Value t241345[] = {({ Value t241346 = G.MARKR_4718; element(t241346, (num(k_99799) - 1.0)); })}; call(tone3_99794, undefined, t241345, uint32_t(1)); }); set(x_99792, NM(179), t241347, SITE(152976)); t241347; });
(void)({ const double t241348 = (equal(k_99799, Value(2.0)) ? 1.5 : 2.0); set(x_99792, NM(183), Value(t241348), SITE(152977)); t241348; });
(void)({ const Value t241349 = x_99792; invoke(t241349, NM(180), SITE(152978), nullptr, uint32_t(0)); });
(void)({ const Value t241350 = x_99792; ({ const Value t241351[] = {element(a2_99804, 0.0), add(element(a2_99804, 1.0), Value(1.0))}; invoke(t241350, NM(187), SITE(152979), t241351, uint32_t(2)); }); });
double n3_99806 = Jmin(60.0, std::ceil(((num(s1_99801) - num(s0_99800)) / 4.0)));
{ double j_99807 = 1.0;
for (; (j_99807 < n3_99806); (j_99807 = (j_99807 + 1.0))) {
{
Value q2_99808 = ({ const Value t241353[] = {add(s0_99800, Value((({ double t241354 = (num(s1_99801) - num(s0_99800)); (t241354 * j_99807); }) / n3_99806))), add(z0_99802, Value((({ double t241355 = (num(z1_99803) - num(z0_99802)); (t241355 * j_99807); }) / n3_99806)))}; call(at15_99793, undefined, t241353, uint32_t(2)); });
(void)({ const Value t241356 = x_99792; ({ const Value t241357[] = {element(q2_99808, 0.0), add(element(q2_99808, 1.0), Value(1.0))}; invoke(t241356, NM(186), SITE(152980), t241357, uint32_t(2)); }); });
}
} }
(void)({ const Value t241358 = x_99792; ({ const Value t241359[] = {Value(({ Value t241360 = element(b_99805, 0.0); Jmax(num(t241360), num(add(element(a2_99804, 0.0), Value(1.0)))); })), add(element(b_99805, 1.0), Value(1.0))}; invoke(t241358, NM(186), SITE(152981), t241359, uint32_t(2)); }); });
(void)({ const Value t241361 = x_99792; invoke(t241361, NM(184), SITE(152982), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t241362 = x_99792; invoke(t241362, NM(40), SITE(152983), nullptr, uint32_t(0)); });
return undefined;
}
// sail 145742
Value w17000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99880 = c[0]; Value v_99881 = c[1]; 
Value c2_99882 = get(self, NM(1837), SITE(153122));
if (!truthy(c2_99882)) {
return undefined;
}
Value k_99883 = get(v_99881, NM(164), SITE(153123)); Value y_99884 = get(v_99881, NM(8), SITE(153124)); Value g_99885 = get(self, NM(3236), SITE(153125));
(void)({ const Value t241543 = get(G.C_30, NM(32), SITE(153126)); set(x_99880, NM(179), t241543, SITE(153127)); t241543; });
(void)({ const double t241544 = 1.2; set(x_99880, NM(183), Value(t241544), SITE(153128)); t241544; });
(void)({ const Value t241545 = TX(13870); set(x_99880, NM(27), t241545, SITE(153129)); t241545; });
if (truthy(get(c2_99882, NM(2167), SITE(153130)))) {
{
double r4_99897 = (0.9 * num(k_99883));
(void)({ const Value t241546 = x_99880; invoke(t241546, NM(35), SITE(153131), nullptr, uint32_t(0)); });
(void)({ const Value t241547 = x_99880; ({ const Value t241548[] = {({ const Value t241549 = v_99881; ({ const Value t241550[] = {get(c2_99882, NM(7), SITE(153132))}; invoke(t241549, NM(114), SITE(153133), t241550, uint32_t(1)); }); }), Value((num(y_99884) - (num(get(c2_99882, NM(8), SITE(153134))) * num(k_99883))))}; invoke(t241547, NM(201), SITE(153135), t241548, uint32_t(2)); }); });
(void)({ const Value t241551 = x_99880; ({ const Value t241552[] = {get(c2_99882, NM(126), SITE(153136))}; invoke(t241551, NM(650), SITE(153137), t241552, uint32_t(1)); }); });
(void)({ const Value t241553 = x_99880; invoke(t241553, NM(180), SITE(153138), nullptr, uint32_t(0)); });
{ double i_99898 = 0.0;
for (; (i_99898 <= 12.0); (i_99898 = (i_99898 + 1.0))) {
{
double a2_99899 = ((M_PI * i_99898) / 12.0); double f4_99900 = (1.0 + (0.14 * std::sin(({ double t241555 = (i_99898 * 2.4); (t241555 + (num(get(c2_99882, NM(153), SITE(153139))) * 6.0)); }))));
(void)({ const Value t241556 = x_99880; ({ const Value t241557[] = {Value((((-std::cos(a2_99899)) * r4_99897) * f4_99900)), Value((((((-std::sin(a2_99899)) * r4_99897) * 0.5) * f4_99900) + (truthy(Jmod(i_99898, 2.0)) ? (0.06 * num(k_99883)) : 0.0)))}; invoke(t241556, NM(186), SITE(153140), t241557, uint32_t(2)); }); });
}
} }
(void)({ const Value t241558 = x_99880; invoke(t241558, NM(185), SITE(153141), nullptr, uint32_t(0)); });
(void)({ const Value t241559 = x_99880; invoke(t241559, NM(182), SITE(153142), nullptr, uint32_t(0)); });
(void)({ const Value t241560 = x_99880; invoke(t241560, NM(184), SITE(153143), nullptr, uint32_t(0)); });
(void)({ const Value t241561 = x_99880; invoke(t241561, NM(180), SITE(153144), nullptr, uint32_t(0)); });
{ double i_99901 = (-1.0);
for (; (i_99901 < 2.0); (i_99901 = (i_99901 + 1.0))) {
{
(void)({ const Value t241563 = x_99880; ({ const Value t241564[] = {Value(((i_99901 * r4_99897) * 0.7)), Value(0.0)}; invoke(t241563, NM(187), SITE(153145), t241564, uint32_t(2)); }); });
(void)({ const Value t241565 = x_99880; ({ const Value t241566[] = {Value(({ double t241568 = ((i_99901 * r4_99897) * 0.3); (t241568 + ((std::sin(({ double t241567 = (num(get(c2_99882, NM(153), SITE(153146))) * 5.0); (t241567 + i_99901); })) * 0.2) * num(k_99883))); })), Value((r4_99897 * 0.7)), Value(({ double t241569 = (0.1 * num(k_99883)); (t241569 * i_99901); })), Value((r4_99897 * 1.3))}; invoke(t241565, NM(243), SITE(153147), t241566, uint32_t(4)); }); });
}
} }
(void)({ const double t241570 = 0.6; set(x_99880, NM(30), Value(t241570), SITE(153148)); t241570; });
(void)({ const Value t241571 = x_99880; invoke(t241571, NM(184), SITE(153149), nullptr, uint32_t(0)); });
(void)({ const Value t241572 = x_99880; invoke(t241572, NM(40), SITE(153150), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t241573 = self; ({ const Value t241574[] = {get(get(g_99885, NM(1837), SITE(153151)), NM(7), SITE(153152)), get(get(g_99885, NM(1837), SITE(153153)), NM(8), SITE(153154))}; invoke(t241573, NM(1071), SITE(153155), t241574, uint32_t(2)); }); });
Value ax2_99886 = ({ const Value t241575 = v_99881; ({ const Value t241576[] = {({ Value t241577 = get(self, NM(255), SITE(153156)); add(t241577, get(self, NM(1881), SITE(153157))); })}; invoke(t241575, NM(114), SITE(153158), t241576, uint32_t(1)); }); }); double ay2_99887 = (num(y_99884) - (num(get(self, NM(3511), SITE(153159))) * num(k_99883))); double cx_99888 = (num(ax2_99886) - (num(get(c2_99882, NM(248), SITE(153160))) * num(k_99883))); Value f3_99889 = get(c2_99882, NM(554), SITE(153161)); double r_99890 = (Jmax(0.14, (num(get(c2_99882, NM(158), SITE(153162))) * num(f3_99889))) * num(k_99883)); double cy_99891 = ({ double t241578 = (num(y_99884) - (r_99890 * 0.3)); Jmin(t241578, (num(y_99884) - (num(get(c2_99882, NM(203), SITE(153163))) * num(k_99883)))); }); double tilt2_99892 = (num(get(c2_99882, NM(126), SITE(153164))) * 0.8); double deep4_99893 = (r_99890 * (0.55 + (0.25 * num(f3_99889)))); double flap_99894 = (((std::sin((num(get(self, NM(154), SITE(153165))) * 31.0)) * 0.03) * num(k_99883)) * num(f3_99889));
if ((less(f3_99889, Value(0.12), 0) && less(get(c2_99882, NM(153), SITE(153166)), Value(0.6), 1))) {
{
(void)({ const Value t241579 = x_99880; invoke(t241579, NM(180), SITE(153167), nullptr, uint32_t(0)); });
(void)({ const Value t241580 = x_99880; ({ const Value t241581[] = {ax2_99886, Value(ay2_99887)}; invoke(t241580, NM(187), SITE(153168), t241581, uint32_t(2)); }); });
(void)({ const Value t241582 = x_99880; ({ const Value t241583[] = {Value((num(ax2_99886) - (0.8 * num(k_99883)))), Value((num(y_99884) - 1.0)), Value((num(add(ax2_99886, Value(cx_99888))) / 2.0)), Value((num(y_99884) - 1.0))}; invoke(t241582, NM(243), SITE(153169), t241583, uint32_t(4)); }); });
(void)({ const Value t241584 = x_99880; ({ const Value t241585[] = {Value((cx_99888 + (0.5 * num(k_99883)))), Value((num(y_99884) - (0.05 * num(k_99883))))}; invoke(t241584, NM(186), SITE(153170), t241585, uint32_t(2)); }); });
(void)({ const Value t241586 = x_99880; invoke(t241586, NM(184), SITE(153171), nullptr, uint32_t(0)); });
(void)({ const Value t241587 = x_99880; invoke(t241587, NM(180), SITE(153172), nullptr, uint32_t(0)); });
(void)({ const Value t241588 = x_99880; ({ const Value t241589[] = {Value((cx_99888 - (0.9 * num(k_99883)))), Value((num(y_99884) - 1.0))}; invoke(t241588, NM(187), SITE(153173), t241589, uint32_t(2)); }); });
{ double i_99902 = 0.0;
for (; (i_99902 < 9.0); (i_99902 = (i_99902 + 1.0))) {
(void)({ const Value t241591 = x_99880; ({ const Value t241592[] = {Value((cx_99888 + (((-0.85) + (i_99902 * 0.18)) * num(k_99883)))), Value((num(y_99884) - ((0.1 + (0.13 * std::fabs(std::sin((i_99902 * 1.9))))) * num(k_99883)))), Value((cx_99888 + (((-0.75) + (i_99902 * 0.18)) * num(k_99883)))), Value((num(y_99884) - (0.03 * num(k_99883))))}; invoke(t241591, NM(243), SITE(153174), t241592, uint32_t(4)); }); });
} }
(void)({ const Value t241593 = x_99880; invoke(t241593, NM(185), SITE(153175), nullptr, uint32_t(0)); });
(void)({ const Value t241594 = x_99880; invoke(t241594, NM(182), SITE(153176), nullptr, uint32_t(0)); });
(void)({ const Value t241595 = x_99880; invoke(t241595, NM(184), SITE(153177), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t241596 = x_99880; invoke(t241596, NM(35), SITE(153178), nullptr, uint32_t(0)); });
(void)({ const Value t241597 = x_99880; ({ const Value t241598[] = {Value(cx_99888), Value(cy_99891)}; invoke(t241597, NM(201), SITE(153179), t241598, uint32_t(2)); }); });
(void)({ const Value t241599 = x_99880; ({ const Value t241600[] = {Value((-tilt2_99892))}; invoke(t241599, NM(650), SITE(153180), t241600, uint32_t(1)); }); });
(void)({ const Value t241601 = x_99880; invoke(t241601, NM(180), SITE(153181), nullptr, uint32_t(0)); });
(void)({ const Value t241602 = x_99880; ({ const Value t241603[] = {Value(0.0), Value((-r_99890))}; invoke(t241602, NM(187), SITE(153182), t241603, uint32_t(2)); }); });
(void)({ const Value t241604 = x_99880; ({ const Value t241605[] = {Value(((-deep4_99893) * 1.25)), Value((((-r_99890) * 1.02) + flap_99894)), Value(((-deep4_99893) * 1.25)), Value(((r_99890 * 1.02) + flap_99894)), Value(0.0), Value(r_99890)}; invoke(t241604, NM(244), SITE(153183), t241605, uint32_t(6)); }); });
(void)({ const Value t241606 = x_99880; ({ const Value t241607[] = {Value((deep4_99893 * 0.1)), Value(0.0), Value(0.0), Value((-r_99890))}; invoke(t241606, NM(243), SITE(153184), t241607, uint32_t(4)); }); });
(void)({ const Value t241608 = x_99880; invoke(t241608, NM(182), SITE(153185), nullptr, uint32_t(0)); });
(void)({ const Value t241609 = x_99880; invoke(t241609, NM(184), SITE(153186), nullptr, uint32_t(0)); });
(void)({ const double t241610 = 0.8; set(x_99880, NM(183), Value(t241610), SITE(153187)); t241610; });
(void)({ const double t241611 = 0.75; set(x_99880, NM(30), Value(t241611), SITE(153188)); t241611; });
(void)({ const Value t241612 = x_99880; invoke(t241612, NM(180), SITE(153189), nullptr, uint32_t(0)); });
{ double i_99903 = 0.0;
for (; (i_99903 < 3.0); (i_99903 = (i_99903 + 1.0))) {
{
Value q2_99904 = ({ Value t241614 = G.CANOPY_4714; element(t241614, i_99903); });
(void)({ const Value t241615 = x_99880; ({ const Value t241616[] = {Value(0.0), Value((r_99890 * num(q2_99904)))}; invoke(t241615, NM(187), SITE(153190), t241616, uint32_t(2)); }); });
(void)({ const Value t241617 = x_99880; ({ const Value t241618[] = {Value(((-deep4_99893) * 0.55)), Value(((r_99890 * num(q2_99904)) * 1.08)), Value((((-deep4_99893) * 0.92) * std::sqrt((1.0 - ((num(q2_99904) * num(q2_99904)) * 0.8))))), Value(((r_99890 * num(q2_99904)) * 0.75))}; invoke(t241617, NM(243), SITE(153191), t241618, uint32_t(4)); }); });
}
} }
(void)({ const Value t241619 = x_99880; invoke(t241619, NM(184), SITE(153192), nullptr, uint32_t(0)); });
(void)({ const Value t241620 = x_99880; invoke(t241620, NM(40), SITE(153193), nullptr, uint32_t(0)); });
(void)({ const double t241621 = 0.8; set(x_99880, NM(183), Value(t241621), SITE(153194)); t241621; });
(void)({ const Value t241622 = x_99880; invoke(t241622, NM(180), SITE(153195), nullptr, uint32_t(0)); });
Value jx_99895 = ({ const Value t241623[] = {Value(cx_99888), ax2_99886, Value(0.62)}; call(G.mix13_4648, undefined, t241623, uint32_t(3)); }); Value jy_99896 = ({ const Value t241624[] = {Value(cy_99891), Value(ay2_99887), Value(0.62)}; call(G.mix13_4648, undefined, t241624, uint32_t(3)); });
{ double i_99905 = 0.0;
for (; (i_99905 < 5.0); (i_99905 = (i_99905 + 1.0))) {
{
(void)({ const Value t241626 = x_99880; ({ const Value t241627[] = {Value((cx_99888 + ((std::sin(tilt2_99892) * r_99890) * num(({ Value t241628 = G.LINES3_4715; element(t241628, i_99905); }))))), Value((cy_99891 + ((r_99890 * num(({ Value t241629 = G.LINES3_4715; element(t241629, i_99905); }))) * std::cos(tilt2_99892))))}; invoke(t241626, NM(187), SITE(153196), t241627, uint32_t(2)); }); });
(void)({ const Value t241630 = x_99880; ({ const Value t241631[] = {jx_99895, jy_99896}; invoke(t241630, NM(186), SITE(153197), t241631, uint32_t(2)); }); });
}
} }
(void)({ const Value t241632 = x_99880; ({ const Value t241633[] = {jx_99895, jy_99896}; invoke(t241632, NM(187), SITE(153198), t241633, uint32_t(2)); }); });
(void)({ const Value t241634 = x_99880; ({ const Value t241635[] = {ax2_99886, Value(ay2_99887)}; invoke(t241634, NM(186), SITE(153199), t241635, uint32_t(2)); }); });
(void)({ const Value t241636 = x_99880; invoke(t241636, NM(184), SITE(153200), nullptr, uint32_t(0)); });
return undefined;
}
// panelled 146095
Value w17013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100055 = c[0]; Value ox_100056 = c[1]; Value y_100057 = c[2]; Value k_100058 = c[3]; 
Value q2_100059 = get(self, NM(999), SITE(153645)); Value up6_100060 = get(q2_100059, NM(664), SITE(153646)); double a2_100061 = ({ double t242015 = ({ Value t242014 = get(self, NM(3534), SITE(153647)); (num(t242014) * (truthy(up6_100060) ? 58.0 : 64.0)); }); (t242015 * G.D6_4643); }); double C1_100062 = std::cos(a2_100061); double S110_100063 = std::sin(a2_100061); Value hx7_100064 = add(ox_100056, Value((num(get(q2_100059, NM(1905), SITE(153648))) * num(k_100058)))); double hy2_100065 = (num(y_100057) - ((truthy(up6_100060) ? (num(get(q2_100059, NM(812), SITE(153649))) - 0.12) : (num(({ Value t242016 = get(q2_100059, NM(713), SITE(153650)); add(t242016, get(q2_100059, NM(812), SITE(153651))); })) / 2.0)) * num(k_100058))); double g_100066 = (1.0 + (0.05 * S110_100063));
Box* m3_100067 = box(undefined);
if (truthy(up6_100060)) {
{
double s2_100073 = (0.82 + (0.18 * C1_100062));
(void)(m3_100067->v = listed({Value((C1_100062 * s2_100073)), Value((S110_100063 * s2_100073)), Value((-S110_100063)), Value(C1_100062), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_100067->v = listed({Value(C1_100062), Value(0.0), Value(0.0), Value(g_100066), Value(0.0), Value(0.0)}));
}
(void)({ Value t242019 = m3_100067->v; ({ const double t242018 = ({ double t242017 = (num(hx7_100064) - (num(element(m3_100067->v, 0.0)) * num(hx7_100064))); (t242017 - (num(element(m3_100067->v, 2.0)) * hy2_100065)); }); put(t242019, Value(4.0), Value(t242018)); t242018; }); });
(void)({ Value t242022 = m3_100067->v; ({ const double t242021 = ({ double t242020 = (hy2_100065 - (num(element(m3_100067->v, 1.0)) * num(hx7_100064))); (t242020 - (num(element(m3_100067->v, 3.0)) * hy2_100065)); }); put(t242022, Value(5.0), Value(t242021)); t242021; }); });
Value T5_100068 = Value(function(w17014, "T5", 1, {ox_100056, k_100058, y_100057, Value(reinterpret_cast<uint64_t>(m3_100067), 0)}, 2)); Value l_100069 = ({ const Value t242023 = get(q2_100059, NM(204), SITE(153652)); ({ const Value t242024[] = {T5_100068}; invoke(t242023, NM(16), SITE(153653), t242024, uint32_t(1)); }); }); Value r_100070 = ({ const Value t242025 = get(q2_100059, NM(158), SITE(153654)); ({ const Value t242026[] = {T5_100068}; invoke(t242025, NM(16), SITE(153655), t242026, uint32_t(1)); }); });
(void)({ const Value t242027 = x_100055; invoke(t242027, NM(35), SITE(153656), nullptr, uint32_t(0)); });
(void)({ const Value t242028 = TX(91); set(x_100055, NM(177), t242028, SITE(153657)); t242028; });
if (less(get(self, NM(1086), SITE(153658)), Value(0.0), 1)) {
{
double f3_100079 = Jpow(Jmin(1.0, (num(get(self, NM(1086), SITE(153659))) / 0.5)), 2.0); double z_100080 = (1.0 - (0.86 * f3_100079));
(void)({ const Value t242029 = x_100055; ({ const Value t242030[] = {Value((((-0.12) * f3_100079) * num(k_100058))), Value(({ double t242031 = (num(add(y_100057, Value((0.03 * num(k_100058))))) * (1.0 - z_100080)); (t242031 + (((num(get(q2_100059, NM(713), SITE(153660))) * num(k_100058)) * f3_100079) * z_100080)); }))}; invoke(t242029, NM(201), SITE(153661), t242030, uint32_t(2)); }); });
(void)({ const Value t242032 = x_100055; ({ const Value t242033[] = {Value(1.0), Value(z_100080)}; invoke(t242032, NM(176), SITE(153662), t242033, uint32_t(2)); }); });
}
}
if ((!truthy(up6_100060) && (S110_100063 > 0.1))) {
{
Value n3_100081 = ({ const Value t242034 = get(q2_100059, NM(204), SITE(153663)); ({ const Value t242035[] = {Value(function(w17016, "", 1, {q2_100059}, 2))}; invoke(t242034, NM(471), SITE(153664), t242035, uint32_t(1)); }); }); Value e_100082 = (less(n3_100081, Value(0.0), 0) ? lengthOf(l_100069, SITE(153665)) : n3_100081); double w_100083 = ((0.12 * S110_100063) * num(k_100058)); double f3_100084 = ((0.045 * S110_100063) * num(k_100058));
(void)({ const Value t242036 = x_100055; invoke(t242036, NM(180), SITE(153666), nullptr, uint32_t(0)); });
{ double i_100090 = 0.0;
for (; less(Value(i_100090), e_100082, 0); (i_100090 = (i_100090 + 1.0))) {
(void)({ const Value t242038 = x_100055; ({ const Value t242039[] = {element(element(l_100069, i_100090), 0.0), element(element(l_100069, i_100090), 1.0)}; invoke(t242038, NM(186), SITE(153667), t242039, uint32_t(2)); }); });
} }
{ Value i_100091 = e_100082;
for (; truthy(({ const double t242041 = num(i_100091); i_100091 = Value((t242041 - 1.0)); t242041; })); ) {
(void)({ const Value t242042 = x_100055; ({ const Value t242043[] = {Value((num(element(element(l_100069, i_100091), 0.0)) - w_100083)), element(element(l_100069, i_100091), 1.0)}; invoke(t242042, NM(186), SITE(153668), t242043, uint32_t(2)); }); });
} }
(void)({ const Value t242044 = x_100055; invoke(t242044, NM(185), SITE(153669), nullptr, uint32_t(0)); });
(void)({ const Value t242046 = ({ const Value t242045 = get(self, NM(1160), SITE(153670)); truthy(t242045) ? t242045 : G.FILL2_4645; }); set(x_100055, NM(27), t242046, SITE(153671)); t242046; });
(void)({ const Value t242047 = x_100055; invoke(t242047, NM(182), SITE(153672), nullptr, uint32_t(0)); });
(void)({ const Value t242048 = TX(13880); set(x_100055, NM(27), t242048, SITE(153673)); t242048; });
(void)({ const Value t242049 = x_100055; invoke(t242049, NM(182), SITE(153674), nullptr, uint32_t(0)); });
(void)({ const Value t242051 = ({ const Value t242050 = self; invoke(t242050, NM(516), SITE(153675), nullptr, uint32_t(0)); }); set(x_100055, NM(179), t242051, SITE(153676)); t242051; });
(void)({ const double t242052 = 1.0; set(x_100055, NM(183), Value(t242052), SITE(153677)); t242052; });
(void)({ const Value t242053 = x_100055; invoke(t242053, NM(184), SITE(153678), nullptr, uint32_t(0)); });
if (less(e_100082, lengthOf(l_100069, SITE(153679)), 0)) {
{
(void)({ const Value t242054 = x_100055; invoke(t242054, NM(180), SITE(153680), nullptr, uint32_t(0)); });
{ double i_100092 = (num(e_100082) - 1.0);
for (; ({ double t242056 = i_100092; less(Value(t242056), lengthOf(l_100069, SITE(153681)), 0); }); (i_100092 = (i_100092 + 1.0))) {
(void)({ const Value t242057 = x_100055; ({ const Value t242058[] = {element(element(l_100069, i_100092), 0.0), element(element(l_100069, i_100092), 1.0)}; invoke(t242057, NM(186), SITE(153682), t242058, uint32_t(2)); }); });
} }
{ Value i_100093 = lengthOf(l_100069, SITE(153683));
for (; ({ double t242061 = ({ const double t242060 = num(i_100093); i_100093 = Value((t242060 - 1.0)); t242060; }); (t242061 > (num(e_100082) - 1.0)); }); ) {
(void)({ const Value t242062 = x_100055; ({ const Value t242063[] = {Value((num(element(element(l_100069, i_100093), 0.0)) - f3_100084)), element(element(l_100069, i_100093), 1.0)}; invoke(t242062, NM(186), SITE(153684), t242063, uint32_t(2)); }); });
} }
(void)({ const Value t242064 = x_100055; invoke(t242064, NM(185), SITE(153685), nullptr, uint32_t(0)); });
(void)({ const Value t242065 = TX(2702); set(x_100055, NM(27), t242065, SITE(153686)); t242065; });
(void)({ const Value t242066 = x_100055; invoke(t242066, NM(182), SITE(153687), nullptr, uint32_t(0)); });
(void)({ const Value t242067 = x_100055; invoke(t242067, NM(184), SITE(153688), nullptr, uint32_t(0)); });
}
}
Value lh_100085 = ({ const Value t242068[] = {get(q2_100059, NM(713), SITE(153689)), get(q2_100059, NM(812), SITE(153690)), Value(0.58)}; call(G.mix13_4648, undefined, t242068, uint32_t(3)); }); double li_100086 = Jmax(1.0, num(({ const Value t242069 = get(q2_100059, NM(204), SITE(153691)); ({ const Value t242070[] = {Value(function(w17017, "", 1, {lh_100085}, 2))}; invoke(t242069, NM(471), SITE(153692), t242070, uint32_t(1)); }); }))); Value lu_100087 = ({ const Value t242071[] = {Value(({ double t242074 = (num(lh_100085) - num(element(element(get(q2_100059, NM(204), SITE(153693)), (li_100086 - 1.0)), 1.0))); (t242074 / ({ const double t242073 = ({ Value t242072 = element(element(get(q2_100059, NM(204), SITE(153694)), li_100086), 1.0); (num(t242072) - num(element(element(get(q2_100059, NM(204), SITE(153695)), (li_100086 - 1.0)), 1.0))); }); truthy(t242073) ? t242073 : 1.0; })); }))}; call(G.clamp19_4647, undefined, t242071, uint32_t(1)); }); Value s2_100088 = listed({({ const Value t242075[] = {element(element(l_100069, (li_100086 - 1.0)), 0.0), element(element(l_100069, li_100086), 0.0), lu_100087}; call(G.mix13_4648, undefined, t242075, uint32_t(3)); }), ({ const Value t242076[] = {element(element(l_100069, (li_100086 - 1.0)), 1.0), element(element(l_100069, li_100086), 1.0), lu_100087}; call(G.mix13_4648, undefined, t242076, uint32_t(3)); })});
(void)({ const Value t242077 = TX(13881); set(x_100055, NM(27), t242077, SITE(153696)); t242077; });
(void)({ const Value t242078 = x_100055; ({ const Value t242079[] = {Value((num(element(s2_100088, 0.0)) - (w_100083 * 0.68))), Value(({ Value t242080 = element(s2_100088, 1.0); (num(t242080) - (0.045 * num(k_100058))); })), Value((w_100083 * 0.36)), Value((0.09 * num(k_100058)))}; invoke(t242078, NM(46), SITE(153697), t242079, uint32_t(4)); }); });
}
}
(void)({ const Value t242081 = x_100055; invoke(t242081, NM(35), SITE(153698), nullptr, uint32_t(0)); });
(void)f17015(x_100055, l_100069, r_100070);
(void)({ const Value t242082 = x_100055; invoke(t242082, NM(317), SITE(153699), nullptr, uint32_t(0)); });
(void)({ const Value t242083 = x_100055; ({ Arr* t242084 = array(1); spread(t242084, m3_100067->v); const Value t242084r = invoke(t242083, NM(1536), SITE(153700), t242084->a, uint32_t(t242084->n)); keep(t242084); t242084r; }); });
Value o_100072 = ({ Obj* t242085 = object(3); copyInto(t242085, get(self, NM(2376), SITE(153701))); t242085->put(NM(676), Value(false)); t242085->put(NM(649), Value(0.0)); Value{t242085}; });
(void)f626(x_100055, get(self, NM(141), SITE(153702)), ox_100056, y_100057, k_100058, o_100072);
(void)({ const Value t242086 = x_100055; invoke(t242086, NM(40), SITE(153703), nullptr, uint32_t(0)); });
(void)f17015(x_100055, l_100069, r_100070);
(void)({ const Value t242087 = glue({TX(13882), Value((0.2 * S110_100063)), TX(22)}); set(x_100055, NM(27), t242087, SITE(153704)); t242087; });
(void)({ const Value t242088 = x_100055; invoke(t242088, NM(182), SITE(153705), nullptr, uint32_t(0)); });
(void)({ const Value t242090 = ({ const Value t242089 = self; invoke(t242089, NM(516), SITE(153706), nullptr, uint32_t(0)); }); set(x_100055, NM(179), t242090, SITE(153707)); t242090; });
(void)({ const double t242091 = 1.2; set(x_100055, NM(183), Value(t242091), SITE(153708)); t242091; });
(void)({ const Value t242092 = x_100055; invoke(t242092, NM(184), SITE(153709), nullptr, uint32_t(0)); });
(void)({ const Value t242093 = x_100055; invoke(t242093, NM(40), SITE(153710), nullptr, uint32_t(0)); });
return undefined;
}
// wear 147693
Value w17156(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_100949 = restArgs(c, 0); 
(void)({ Arr* t244295 = array(1); spread(t244295, a2_100949); const Value t244295r = call(G.wear_104, undefined, t244295->a, uint32_t(t244295->n)); keep(t244295); t244295r; });
return undefined;
}
// write 148373
Value w17207(const Call& c) { (void)c;     Value k_101240 = c[0]; Value v_101241 = c[1]; 
{ try {
(void)({ const Value t245358 = global(NM(3648), SITE(156810)); ({ const Value t245359[] = {k_101240, ({ const Value t245360 = global(NM(2668), SITE(156811)); ({ const Value t245361[] = {v_101241}; invoke(t245360, NM(2669), SITE(156812), t245361, uint32_t(1)); }); })}; invoke(t245358, NM(3651), SITE(156813), t245359, uint32_t(2)); }); });
return Value(true);
}
 catch (Thrown& t245357) { (void)t245357; 
return Value(false);
} }
}
// all4 148381
Value w17208(const Call& c) { Globals& G = *now_; (void)c;      
Value d_101242 = ({ const Value t245362[] = {G.G16_4768, null}; call(G.read4_4770, undefined, t245362, uint32_t(2)); });
return (truthy(({ const Value t245366 = d_101242; !truthy(t245366) ? t245366 : ({ Value t245364; t245364 = ({ const Value t245365 = get(d_101242, NM(75), SITE(156814)); if (t245365.none()) goto L245363; lengthOf(t245365, SITE(156815)); }); L245363: t245364; }); })) ? d_101242 : made(SHAPE(2327), {Value(0.0), Value(1.0), listed({made(SHAPE(2328), {Value(0.0), TX(13952), Value(0.0)})})}));
}
// show4 148595
Value w17244(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value side7_101304 = c.fn->held_()[0]; const Value at15_101303 = c.fn->held_()[1]; const Value beside6_101305 = c.fn->held_()[2];  Value d_101313 = c[0]; 
if (truthy(element(side7_101304, d_101313))) {
return undefined;
}
Value c2_101314 = ({ const Value t245574 = global(NM(5), SITE(157026)); ({ const Value t245575[] = {TX(19)}; invoke(t245574, NM(41), SITE(157027), t245575, uint32_t(1)); }); });
(void)({ Value t245577 = get(c2_101314, NM(22), SITE(157028)); ({ const Value t245576 = add(Value((num(d_101313) * 108.0)), TX(4881)); set(t245577, NM(12), t245576, SITE(157029)); t245576; }); });
(void)({ const Value t245578 = call(at15_101303, undefined, nullptr, uint32_t(0)); ({ const Value t245579[] = {c2_101314}; invoke(t245578, NM(2415), SITE(157030), t245579, uint32_t(1)); }); });
const Value t245580 = get(self, NM(3636), SITE(157031)); needObject(t245580); Value cars6_101315 = get(t245580, NM(1431), SITE(157032)); Value i_101316 = ({ const Value t245581[] = {d_101313}; call(beside6_101305, undefined, t245581, uint32_t(1)); });
(void)({ const Value t245582 = G.U_21; ({ const Value t245583[] = {null, element(cars6_101315, i_101316)}; invoke(t245582, NM(200), SITE(157033), t245583, uint32_t(2)); }); });
(void)({ const Value t245584 = self; ({ const Value t245585[] = {c2_101314, i_101316}; invoke(t245584, NM(115), SITE(157034), t245585, uint32_t(2)); }); });
(void)({ const Value t245586 = G.U_21; ({ const Value t245587[] = {null, element(cars6_101315, get(self, NM(141), SITE(157035)))}; invoke(t245586, NM(200), SITE(157036), t245587, uint32_t(2)); }); });
(void)({ const Value t245588 = c2_101314; put(side7_101304, d_101313, t245588); t245588; });
return undefined;
}
// function 148686
Value w17258(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value best2_101336 = c.fn->held_()[0]; const Value i_101334 = c.fn->held_()[1];  Value c3_101349 = c[0]; 
Value b2_101350 = ({ const Value t245770[] = {get(c3_101349, NM(141), SITE(157212))}; call(best2_101336, undefined, t245770, uint32_t(1)); });
return glue({TX(14042), get(c3_101349, NM(141), SITE(157213)), TX(14039), (equal(get(c3_101349, NM(141), SITE(157214)), i_101334) ? TX(2490) : TX(2)), TX(14043), ({ const Value t245771[] = {({ const Value t245772[] = {c3_101349}; call(G.called_4785, undefined, t245772, uint32_t(1)); })}; call(G.h_4786, undefined, t245771, uint32_t(1)); }), TX(14044), ({ ({ const Value t245773 = G.U_21; ({ const Value t245774[] = {null, c3_101349}; invoke(t245773, NM(200), SITE(157215), t245774, uint32_t(2)); }); }); (({ const Value t245775 = G.U_21; ({ const Value t245776[] = {TX(2742), get(c3_101349, NM(1919), SITE(157216))}; invoke(t245775, NM(78), SITE(157217), t245776, uint32_t(2)); }); })); }), TX(14045), (less(get(get(c3_101349, NM(1205), SITE(157223)), NM(551), SITE(157224)), Value(1.0), 0) ? add(Value(Jround((num(get(get(c3_101349, NM(1205), SITE(157218)), NM(551), SITE(157219))) * 1000.0))), TX(14046)) : add(({ const Value t245777 = get(get(c3_101349, NM(1205), SITE(157220)), NM(551), SITE(157221)); ({ const Value t245778[] = {Value(1.0)}; invoke(t245777, NM(195), SITE(157222), t245778, uint32_t(1)); }); }), TX(241))), TX(14047), (truthy(b2_101350) ? add(TX(14048), ({ const Value t245779 = get(b2_101350, NM(2130), SITE(157225)); ({ const Value t245780[] = {Value(2.0)}; invoke(t245779, NM(195), SITE(157226), t245780, uint32_t(1)); }); })) : add(TX(14049), ({ const Value t245782 = get(({ Value t245781 = get(c3_101349, NM(1374), SITE(157227)); element(t245781, get(get(get(self, NM(3636), SITE(157228)), NM(3660), SITE(157229)), NM(1374), SITE(157230))); }), NM(1938), SITE(157231)); ({ const Value t245783[] = {Value(2.0)}; invoke(t245782, NM(195), SITE(157232), t245783, uint32_t(1)); }); }))), TX(14050)});
}
// done2 148783
Value w17273(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* over23_101384 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value c2_101380 = c.fn->held_()[1]; const Value f3_101383 = c.fn->held_()[2];  Value keep4_101386 = c[0]; 
if (truthy(over23_101384->v)) {
return undefined;
}
(void)(over23_101384->v = Value(true));
if (truthy(keep4_101386)) {
(void)f5111(c2_101380, get(f3_101383, NM(527), SITE(157334)));
}
(void)({ const Value t245885 = f3_101383; invoke(t245885, NM(1321), SITE(157335), nullptr, uint32_t(0)); });
(void)({ const Value t245886 = self; ({ const Value t245887[] = {get(self, NM(141), SITE(157336))}; invoke(t245886, NM(399), SITE(157337), t245887, uint32_t(1)); }); });
(void)({ Value t245889; t245889 = ({ const Value t245890 = get(self, NM(3636), SITE(157338)); const Value t245891 = get(t245890, NM(2150), SITE(157339)); if (t245891.none()) goto L245888; call(t245891, t245890, nullptr, uint32_t(0)); }); L245888: t245889; });
return undefined;
}
// function 150164
Value w17415(const Call& c) { (void)c;     Value e_101813 = c[0]; 
return Value(({ double t247633 = (({ double t247632 = ({ Value t247629 = ({ const Value t247625 = e_101813; ({ const Value t247626[] = {TX(1934), TX(1882), TX(66)}; invoke(t247625, NM(54), SITE(159023), t247626, uint32_t(3)); }); }); (num(t247629) * num(({ const Value t247627 = e_101813; ({ const Value t247628[] = {Value((-4.0)), Value(2.0)}; invoke(t247627, NM(405), SITE(159024), t247628, uint32_t(2)); }); }))); }); (t247632 * num(add(({ const Value t247630 = e_101813; ({ const Value t247631[] = {Value(60.0), Value(200.0)}; invoke(t247630, NM(422), SITE(159025), t247631, uint32_t(2)); }); }), Value(0.15)))); }) * 0.8); (t247633 * double(less(get(e_101813, NM(203), SITE(159026)), Value(2000.0), 0))); }));
}
// function 150312
Value w17553(const Call& c) { Globals& G = *now_; (void)c;     Value e_101951 = c[0]; 
return Value(({ Value t248678 = ({ const Value t248675 = e_101951; ({ const Value t248676[] = {TX(14182), Value(1600.0)}; invoke(t248675, NM(2268), SITE(159517), t248676, uint32_t(2)); }); }); (num(t248678) * num(({ const Value t248677[] = {e_101951}; call(G.work_4833, undefined, t248677, uint32_t(1)); }))); }));
}
// function 150468
Value w17649(const Call& c) { (void)c;     Value e_102055 = c[0]; 
return Value((({ Value t249190 = ({ Value t249188 = ({ const Value t249184 = e_102055; ({ const Value t249185[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t249184, NM(422), SITE(159755), t249185, uint32_t(3)); }); }); add(t249188, Value((0.8 * num(({ const Value t249186 = e_102055; ({ const Value t249187[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t249186, NM(422), SITE(159756), t249187, uint32_t(3)); }); }))))); }); (num(t249190) * num(({ Value t249189 = get(e_102055, NM(293), SITE(159757)); add(t249189, Value((0.5 * num(get(e_102055, NM(352), SITE(159758)))))); }))); }) * 1.1));
}
// function 150480
Value w17661(const Call& c) { (void)c;     Value e_102067 = c[0]; 
return Value(({ double t249276 = ({ double t249273 = ({ bool t249270 = (less(get(e_102067, NM(203), SITE(159799)), Value(1300.0), 1) && less(get(e_102067, NM(203), SITE(159800)), Value(2300.0), 0)); (double(t249270) * num(({ const Value t249268 = e_102067; ({ const Value t249269[] = {TX(14144), TX(1934)}; invoke(t249268, NM(54), SITE(159801), t249269, uint32_t(2)); }); }))); }); (t249273 * num(({ Value t249272 = ({ Value t249271 = get(e_102067, NM(3773), SITE(159802)); add(t249271, get(e_102067, NM(3774), SITE(159803))); }); add(t249272, Value((0.3 * num(get(e_102067, NM(293), SITE(159804)))))); }))); }); (t249276 * num(({ const Value t249274 = e_102067; ({ const Value t249275[] = {Value(95.0), Value(190.0)}; invoke(t249274, NM(422), SITE(159805), t249275, uint32_t(2)); }); }))); }));
}
// function 150513
Value w17691(const Call& c) { (void)c;     Value e_102097 = c[0]; 
return Value(({ double t249500 = ({ double t249499 = ({ Value t249496 = ({ const Value t249492 = e_102097; ({ const Value t249493[] = {TX(97), TX(1982), TX(1831)}; invoke(t249492, NM(54), SITE(159925), t249493, uint32_t(3)); }); }); (num(t249496) * (truthy(({ const Value t249494 = e_102097; ({ const Value t249495[] = {TX(1828)}; invoke(t249494, NM(54), SITE(159926), t249495, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t249499 * num(({ const Value t249497 = e_102097; ({ const Value t249498[] = {Value(1.0), Value(6.0)}; invoke(t249497, NM(405), SITE(159927), t249498, uint32_t(2)); }); }))); }); (t249500 * (truthy(get(e_102097, NM(1794), SITE(159928))) ? 0.9 : 1.1)); }));
}
// function 150586
Value w17773(const Call& c) { Globals& G = *now_; (void)c;     Value e_102179 = c[0]; 
return Value(({ double t250062 = ({ double t250060 = ({ Value t250057 = ({ Value t250054 = get(e_102179, NM(352), SITE(160240)); add(t250054, Value((0.6 * num(get(e_102179, NM(3774), SITE(160241)))))); }); (num(t250057) * num(({ const Value t250055 = e_102179; ({ const Value t250056[] = {Value(228.0), Value(292.0), Value(8.0)}; invoke(t250055, NM(422), SITE(160242), t250056, uint32_t(3)); }); }))); }); (t250060 * num(({ const Value t250058 = e_102179; ({ const Value t250059[] = {TX(3405), TX(214), TX(66)}; invoke(t250058, NM(54), SITE(160243), t250059, uint32_t(3)); }); }))); }); (t250062 * num(({ const Value t250061[] = {get(e_102179, NM(135), SITE(160244)), Value(10.0), Value(16.0)}; call(G.up4_4850, undefined, t250061, uint32_t(3)); }))); }));
}
// function 151320
Value w17865(const Call& c) { (void)c;     Value v_102518 = c[0]; 
return ({ const Value t251356 = get(get(v_102518, NM(254), SITE(161458)), NM(54), SITE(161459)); !truthy(t251356) ? t251356 : Value(!truthy(({ Value t251353; t251353 = ({ const Value t251354 = get(get(v_102518, NM(254), SITE(161460)), NM(188), SITE(161461)); if (t251354.none()) goto L251352; ({ const Value t251355[] = {TX(331)}; invoke(t251354, NM(614), SITE(161462), t251355, uint32_t(1)); }); }); L251352: t251353; }))); });
}
// function 151573
Value w17895(const Call& c) { (void)c;     Value p_102643 = c[0]; 
return Value((!equal(get(p_102643, NM(2171), SITE(161901)), TX(238)) || equal(get(p_102643, NM(164), SITE(161902)), TX(14240))));
}
// airs 152245
Value w17963(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102922 = c[0]; 
Box* r_102923 = box(Value(271.0));

Value out10_102928 = Value(function(w17968, "out10", 1, {self}, 2));
Value air_102929 = f17965(7.0, Value(function(w17969, "", 2, {Value(reinterpret_cast<uint64_t>(r_102923), 0)}, 2)), c2_102922); Value dry6_102930 = f17965(11.3, Value(function(w17970, "", 2, {c2_102922, Value(reinterpret_cast<uint64_t>(r_102923), 0)}, 2)), c2_102922);
Value hi_102931 = f17966(TX(14136), 260.0, c2_102922); Value lo_102932 = f17966(TX(14135), 1150.0, c2_102922); Value split4_102933 = ({ const Value t252842 = c2_102922; ({ const Value t252843[] = {Value(2.0)}; invoke(t252842, NM(3861), SITE(162885), t252843, uint32_t(1)); }); }); Value join2_102934 = ({ const Value t252844 = c2_102922; ({ const Value t252845[] = {Value(2.0)}; invoke(t252844, NM(3752), SITE(162886), t252845, uint32_t(1)); }); }); Value l_102935 = f17967(c2_102922); Value R5_102936 = f17967(c2_102922);
(void)({ const Value t252846 = air_102929; ({ const Value t252847[] = {hi_102931}; invoke(t252846, NM(3745), SITE(162887), t252847, uint32_t(1)); }); });
(void)({ const Value t252848 = hi_102931; ({ const Value t252849[] = {lo_102932}; invoke(t252848, NM(3745), SITE(162888), t252849, uint32_t(1)); }); });
(void)({ const Value t252850 = lo_102932; ({ const Value t252851[] = {split4_102933}; invoke(t252850, NM(3745), SITE(162889), t252851, uint32_t(1)); }); });
(void)({ const Value t252852 = split4_102933; ({ const Value t252853[] = {l_102935, Value(0.0)}; invoke(t252852, NM(3745), SITE(162890), t252853, uint32_t(2)); }); });
(void)({ const Value t252854 = split4_102933; ({ const Value t252855[] = {R5_102936, Value(1.0)}; invoke(t252854, NM(3745), SITE(162891), t252855, uint32_t(2)); }); });
(void)({ const Value t252856 = l_102935; ({ const Value t252857[] = {join2_102934, Value(0.0), Value(0.0)}; invoke(t252856, NM(3745), SITE(162892), t252857, uint32_t(3)); }); });
(void)({ const Value t252858 = R5_102936; ({ const Value t252859[] = {join2_102934, Value(0.0), Value(1.0)}; invoke(t252858, NM(3745), SITE(162893), t252859, uint32_t(3)); }); });
(void)({ const Value t252860 = join2_102934; ({ const Value t252861[] = {get(self, NM(2230), SITE(162894))}; invoke(t252860, NM(3745), SITE(162895), t252861, uint32_t(1)); }); });
Value deep4_102937 = f17966(TX(14136), 42.0, c2_102922); Value deeper_102938 = f17966(TX(14135), 150.0, c2_102922); Value low9_102939 = ({ const Value t252862[] = {f17967(c2_102922)}; call(out10_102928, undefined, t252862, uint32_t(1)); });
(void)({ const Value t252863 = air_102929; ({ const Value t252864[] = {deep4_102937}; invoke(t252863, NM(3745), SITE(162896), t252864, uint32_t(1)); }); });
(void)({ const Value t252865 = deep4_102937; ({ const Value t252866[] = {deeper_102938}; invoke(t252865, NM(3745), SITE(162897), t252866, uint32_t(1)); }); });
(void)({ const Value t252867 = deeper_102938; ({ const Value t252868[] = {low9_102939}; invoke(t252867, NM(3745), SITE(162898), t252868, uint32_t(1)); }); });
Value top3_102940 = f17966(TX(14136), 1900.0, c2_102922); Value soft9_102941 = f17966(TX(14135), 6200.0, c2_102922); Value g_102942 = ({ const Value t252869[] = {f17967(c2_102922)}; call(out10_102928, undefined, t252869, uint32_t(1)); });
(void)({ const Value t252870 = dry6_102930; ({ const Value t252871[] = {top3_102940}; invoke(t252870, NM(3745), SITE(162899), t252871, uint32_t(1)); }); });
(void)({ const Value t252872 = top3_102940; ({ const Value t252873[] = {soft9_102941}; invoke(t252872, NM(3745), SITE(162900), t252873, uint32_t(1)); }); });
(void)({ const Value t252874 = soft9_102941; ({ const Value t252875[] = {g_102942}; invoke(t252874, NM(3745), SITE(162901), t252875, uint32_t(1)); }); });
return made(SHAPE(2420), {c2_102922, hi_102931, lo_102932, l_102935, R5_102936, low9_102939, g_102942});
}
// lim6 152382
Value w17975(const Call& c) { (void)c;     Value v_103000 = c[0]; Value a2_103001 = c[1]; Value b_103002 = c[2]; 
return Value(Jmax(num(a2_103001), Jmin(num(b_103002), num(v_103000))));
}
// constructor 152422
Value w17977(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_103007 = c[0]; Value t253067 = c[1]; if (t253067.undef()) t253067 = Value(function(w17978, "clock6", 0, {}, 2)); Value clock6_103008 = t253067; 
(void)({ const Value t253068 = host4_103007; set(self, NM(203), t253068, SITE(163094)); t253068; });
(void)({ const Value t253069 = clock6_103008; set(self, NM(2077), t253069, SITE(163095)); t253069; });
(void)({ const double t253070 = 1.0; set(self, NM(449), Value(t253070), SITE(163096)); t253070; });
(void)({ const double t253071 = 1.0; set(self, NM(2398), Value(t253071), SITE(163097)); t253071; });
(void)({ const double t253072 = 0.0; set(self, NM(881), Value(t253072), SITE(163098)); t253072; });
(void)({ const Value t253073 = null; set(self, NM(75), t253073, SITE(163099)); t253073; });
(void)({ const Value t253074 = null; set(self, NM(577), t253074, SITE(163100)); t253074; });
(void)({ const double t253075 = (chance() * 3000.0); set(self, NM(137), Value(t253075), SITE(163101)); t253075; });
(void)({ const double t253076 = 0.0; set(self, NM(1595), Value(t253076), SITE(163102)); t253076; });
return self;
}
// function 152701
Value w18018(const Call& c) { (void)c;   const Value m3_103122 = c.fn->held_()[0];  Value c3_103128 = c[0]; 
return Value(!truthy(({ const Value t253462 = ({ const bool t253459 = equal(get(c3_103128, NM(1052), SITE(163474)), TX(3036)); !t253459 ? Value(t253459) : ({ Value t253457; t253457 = ({ const Value t253458 = m3_103122; if (t253458.none()) goto L253456; get(t253458, NM(293), SITE(163475)); }); L253456: t253457; }); }); truthy(t253462) ? t253462 : ({ const Value t253461 = ({ const bool t253460 = equal(get(c3_103128, NM(1052), SITE(163476)), TX(8999)); !t253460 ? Value(t253460) : m3_103122; }); !truthy(t253461) ? t253461 : Value(!truthy(get(m3_103122, NM(293), SITE(163477)))); }); })));
}
// function 152911
Value w18080(const Call& c) { (void)c;     Value c2_103298 = c[0]; 
return get(c2_103298, NM(39), SITE(163817));
}
// function 152911
Value w18081(const Call& c) { (void)c;     Value a2_103299 = c[0]; Value c2_103300 = c[1]; 
return add(a2_103299, get(c2_103300, NM(59), SITE(163818)));
}
// function 152970
Value w18101(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value k2_103345 = c.fn->held_()[0];  Value a2_103346 = c[0]; Value v_103347 = c[1]; 
return add(a2_103346, ({ const Value t254095 = ({ Value t254092; t254092 = lengthOf(({ const Value t254093 = element(v_103347, k2_103345); if (t254093.none()) goto L254091; ({ const Value t254094[] = {Value(function(w18102, "", 1, {self}, 2))}; invoke(t254093, NM(53), SITE(163919), t254094, uint32_t(1)); }); }), SITE(163920)); L254091: t254092; }); truthy(t254095) ? t254095 : Value(0.0); }));
}
// tube7 153839
Value f18166(Value way3_103726, double r4_103727, Value x_103710, Value k_103712) { Globals& G = *now_; 
(void)({ const Value t255218 = TX(91); set(x_103710, NM(178), t255218, SITE(164901)); t255218; });
(void)({ const Value t255219 = TX(91); set(x_103710, NM(177), t255219, SITE(164902)); t255219; });
for (Walk t255220(listed({listed({G.INK8_4908, Value(r4_103727)}), listed({TX(14307), Value((r4_103727 - 1.8))}), listed({TX(14308), Value((r4_103727 * 0.3))})})); t255220.next();) { const Value t255221 = listOf(t255220.now()); Value c2_103728 = element(t255221, 0.0); Value l_103729 = element(t255221, 1.0);
{
(void)({ const Value t255222 = c2_103728; set(x_103710, NM(179), t255222, SITE(164903)); t255222; });
(void)({ const Value t255223 = l_103729; set(x_103710, NM(183), t255223, SITE(164904)); t255223; });
(void)call(way3_103726, undefined, nullptr, uint32_t(0));
(void)({ const Value t255224 = x_103710; invoke(t255224, NM(184), SITE(164905), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t255225 = TX(320); set(x_103710, NM(178), t255225, SITE(164906)); t255225; });
(void)({ const Value t255226 = TX(14309); set(x_103710, NM(179), t255226, SITE(164907)); t255226; });
(void)({ const double t255227 = (r4_103727 - 2.0); set(x_103710, NM(183), Value(t255227), SITE(164908)); t255227; });
(void)({ const Value t255228 = x_103710; ({ const Value t255229[] = {listed({Value(1.0), Value(Jmax(2.4, (0.06 * num(k_103712))))})}; invoke(t255228, NM(708), SITE(164909), t255229, uint32_t(1)); }); });
(void)call(way3_103726, undefined, nullptr, uint32_t(0));
(void)({ const Value t255230 = x_103710; invoke(t255230, NM(184), SITE(164910), nullptr, uint32_t(0)); });
(void)({ const Value t255231 = x_103710; ({ const Value t255232[] = {Value(array())}; invoke(t255231, NM(708), SITE(164911), t255232, uint32_t(1)); }); });
return undefined;
}
// roofed 154331
Value w18195(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t255862; t255862 = ({ const Value t255863 = get(self, NM(3885), SITE(165422)); if (t255863.none()) goto L255861; get(t255863, NM(279), SITE(165423)); }); L255861: t255862; })));
}
// height 154375
Value f18207(Value X_103911, Value s2_103907, Value H6_103908, Value w_103906) { Globals& G = *now_; 
Value u_103912 = ({ const Value t255936[] = {Value((less(X_103911, s2_103907, 0) ? ((num(s2_103907) - 500.0) - num(X_103911)) : ((num(X_103911) - num(s2_103907)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_259, undefined, t255936, uint32_t(3)); });
return (less(u_103912, Value(0.0), 2) ? H6_103908 : ({ const Value t255937[] = {H6_103908, ({ const Value t255938 = w_103906; ({ const Value t255939[] = {X_103911}; invoke(t255938, NM(42), SITE(165486), t255939, uint32_t(1)); }); }), u_103912}; call(G.mix3_257, undefined, t255937, uint32_t(3)); }));
}
Value w18207(const Call& c) { (void)c; const Value s2_103907 = c.fn->held_()[0]; const Value H6_103908 = c.fn->held_()[1]; const Value w_103906 = c.fn->held_()[2]; return Value(f18207(c[0], s2_103907, H6_103908, w_103906)); }
// wires 154379
Value w18211(const Call& c) { (void)c;      
return null;
}
// X 154552
Value f18234(Value q2_104080, Value box10_104055, Value s2_104059, double m3_104062) { 
return ({ Value t256448 = ({ Value t256447 = get(box10_104055, NM(7), SITE(165944)); add(t256447, Value((num(get(box10_104055, NM(4), SITE(165945))) * 0.36))); }); add(t256448, Value(((num(q2_104080) - num(s2_104059)) * m3_104062))); });
}
Value w18234(const Call& c) { (void)c; const Value box10_104055 = c.fn->held_()[0]; const Value s2_104059 = c.fn->held_()[1]; const double m3_104062 = num(c.fn->held_()[2]); return Value(f18234(c[0], box10_104055, s2_104059, m3_104062)); }
// tone3 154853
Value f18275(Value q2_104349, Value I2_104346, Value L3_104343) { Globals& G = *now_; 
Value v_104350 = ({ const Value t256862 = I2_104346; ({ const Value t256863[] = {q2_104349}; invoke(t256862, NM(197), SITE(166265), t256863, uint32_t(1)); }); });
if (!truthy(v_104350)) {
(void)({ const Value t256864 = I2_104346; ({ const Value t256865[] = {q2_104349, (v_104350 = ({ const Value t256866[] = {({ const Value t256867[] = {({ const Value t256868 = L3_104343; ({ const Value t256869[] = {({ const Value t256870[] = {q2_104349}; call(G.hex3_1895, undefined, t256870, uint32_t(1)); })}; invoke(t256868, NM(297), SITE(166266), t256869, uint32_t(1)); }); }), get(L3_104343, NM(79), SITE(166267)), Value((0.3 * num(get(L3_104343, NM(224), SITE(166268)))))}; call(G.mixc2_1897, undefined, t256867, uint32_t(3)); })}; call(G.css2_1896, undefined, t256866, uint32_t(1)); }))}; invoke(t256864, NM(200), SITE(166269), t256865, uint32_t(2)); }); });
}
return v_104350;
}
Value w18275(const Call& c) { (void)c; const Value I2_104346 = c.fn->held_()[0]; const Value L3_104343 = c.fn->held_()[1]; return Value(f18275(c[0], I2_104346, L3_104343)); }
// function 154859
Value w18277(const Call& c) { (void)c;     Value a2_104352 = c[0]; Value b_104353 = c[1]; 
return Value(({ Value t256871 = get(a2_104352, NM(143), SITE(166272)); (num(t256871) - num(get(b_104353, NM(143), SITE(166273)))); }));
}
// function 154896
Value w18281(const Call& c) { (void)c;     Value v_104387 = c[0]; 
return Value((1.0 + ((num(v_104387) - 1.0) * 0.62)));
}
// rnd 155913
Value w18369(const Call& c) { Globals& G = *now_; (void)c;   const Value o_104817 = c.fn->held_()[0]; Box* n3_104820 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t258209[] = {get(o_104817, NM(1060), SITE(167637)), Value(77.0), (n3_104820->v = Value((num(n3_104820->v) + 1.0)))}; call(G.hash_260, undefined, t258209, uint32_t(3)); });
}
// shine 156464
Value w18422(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(288), SITE(168699))) ? (less(get(get(self, NM(288), SITE(168694)), NM(479), SITE(168695)), Value(0.3), 1) || less(get(get(self, NM(288), SITE(168696)), NM(455), SITE(168697)), Value(0.05), 1)) : !!truthy(get(self, NM(224), SITE(168698)))));
}
// function 156683
Value w18453(const Call& c) { (void)c;   const Value x_105038 = c.fn->held_()[0]; const Value X_105192 = c.fn->held_()[1]; const Value Y_105193 = c.fn->held_()[2];  const Value t259829 = listOf(c[0]); Value a2_105194 = element(t259829, 0.0); Value b_105195 = element(t259829, 1.0); Value k_105196 = c[1]; 
return (truthy(k_105196) ? ({ const Value t259830 = x_105038; ({ const Value t259831[] = {add(X_105192, a2_105194), add(Y_105193, b_105195)}; invoke(t259830, NM(186), SITE(169691), t259831, uint32_t(2)); }); }) : ({ const Value t259832 = x_105038; ({ const Value t259833[] = {add(X_105192, a2_105194), add(Y_105193, b_105195)}; invoke(t259832, NM(187), SITE(169692), t259833, uint32_t(2)); }); }));
}
// function 157303
Value w18512(const Call& c) { (void)c;   const Value n3_105464 = c.fn->held_()[0];  Value k_105465 = c[0]; 
return glue({TX(4948), Value(((num(k_105465) * 6.0) + 1.0)), TX(4949), Value((15.0 - (3.4 * num(k_105465)))), TX(14448), Value((6.0 + (3.4 * num(k_105465)))), TX(14449), (less(k_105465, n3_105464, 2) ? TX(5886) : TX(14450)), TX(4952)});
}
// fill 157532
Value w18552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_105541 = c[0]; Value j_105542 = c[1]; 
Value w_105543 = get(f3_105541, NM(3625), SITE(170319)); Value h4_105544 = get(f3_105541, NM(3671), SITE(170320)); Value c2_105545 = ({ const Value t260574 = f3_105541; ({ const Value t260575[] = {TX(19)}; invoke(t260574, NM(2437), SITE(170321), t260575, uint32_t(1)); }); });
if ((!truthy(w_105543) || !truthy(h4_105544))) {
return undefined;
}
double k_105546 = ({ double t260576 = (num(w_105543) / num(get(j_105542, NM(4), SITE(170322)))); Jmax(t260576, (num(h4_105544) / num(get(j_105542, NM(203), SITE(170323))))); }); double W9_105547 = (num(get(j_105542, NM(4), SITE(170324))) * k_105546); double H6_105548 = (num(get(j_105542, NM(203), SITE(170325))) * k_105546);
(void)({ Value t260580 = get(c2_105545, NM(22), SITE(170327)); ({ const Value t260579 = add(({ const Value t260577 = Value(W9_105547); ({ const Value t260578[] = {Value(1.0)}; invoke(t260577, NM(195), SITE(170326), t260578, uint32_t(1)); }); }), TX(8)); set(t260580, NM(29), t260579, SITE(170328)); t260579; }); });
(void)({ Value t260584 = get(c2_105545, NM(22), SITE(170330)); ({ const Value t260583 = add(({ const Value t260581 = Value(H6_105548); ({ const Value t260582[] = {Value(1.0)}; invoke(t260581, NM(195), SITE(170329), t260582, uint32_t(1)); }); }), TX(8)); set(t260584, NM(42), t260583, SITE(170331)); t260583; }); });
(void)({ Value t260588 = get(c2_105545, NM(22), SITE(170333)); ({ const Value t260587 = add(({ const Value t260585 = Value(((num(w_105543) - W9_105547) / 2.0)); ({ const Value t260586[] = {Value(1.0)}; invoke(t260585, NM(195), SITE(170332), t260586, uint32_t(1)); }); }), TX(8)); set(t260588, NM(12), t260587, SITE(170334)); t260587; }); });
(void)({ Value t260592 = get(c2_105545, NM(22), SITE(170336)); ({ const Value t260591 = add(({ const Value t260589 = Value(((num(h4_105544) - H6_105548) / 2.0)); ({ const Value t260590[] = {Value(1.0)}; invoke(t260589, NM(195), SITE(170335), t260590, uint32_t(1)); }); }), TX(8)); set(t260592, NM(13), t260591, SITE(170337)); t260591; }); });
(void)({ Value t260594 = get(f3_105541, NM(80), SITE(170338)); ({ const Value t260593 = add(add(w_105543, TX(2564)), h4_105544); set(t260594, NM(54), t260593, SITE(170339)); t260593; }); });
return undefined;
}
// send 158217
Value w18615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_105833 = c[0]; Value w_105834 = c[1]; 
(void)({ const Value t261370 = s2_105833; set(self, NM(78), t261370, SITE(171018)); t261370; });
(void)({ const Value t261371 = w_105834; set(self, NM(4), t261371, SITE(171019)); t261371; });
const Value t261372 = listOf(get(self, NM(2162), SITE(171020))); Value a2_105835 = element(t261372, 0.0); Value b_105836 = element(t261372, 1.0); bool quiet4_105837 = (less(s2_105833, Value(0.03), 0) && less(w_105834, Value(0.03), 0)); Value n3_105838 = ({ const Value t261373 = global(NM(576), SITE(171021)); invoke(t261373, NM(577), SITE(171022), nullptr, uint32_t(0)); });
if (((quiet4_105837 && !truthy(a2_105835)) && !truthy(b_105836))) {
return undefined;
}
bool moved2_105839 = ((std::fabs((num(s2_105833) - num(a2_105835))) > 0.04) || (std::fabs((num(w_105834) - num(b_105836))) > 0.04));
if ((quiet4_105837 ? false : ((num(n3_105838) - num(get(self, NM(164), SITE(171023)))) < (moved2_105839 ? 45.0 : 130.0)))) {
return undefined;
}
(void)({ const Value t261374 = n3_105838; set(self, NM(164), t261374, SITE(171024)); t261374; });
(void)({ const Value t261375 = (quiet4_105837 ? listed({Value(0.0), Value(0.0)}) : listed({s2_105833, w_105834})); set(self, NM(2162), t261375, SITE(171025)); t261375; });
if (truthy(get(self, NM(3636), SITE(171026)))) {
{
{ try {
(void)({ const Value t261377 = get(self, NM(3636), SITE(171027)); ({ const Value t261378[] = {listed({(quiet4_105837 ? Value(0.0) : s2_105833), (quiet4_105837 ? Value(0.0) : w_105834)})}; invoke(t261377, NM(2655), SITE(171028), t261378, uint32_t(1)); }); });
}
 catch (Thrown& t261376) { (void)t261376; 
} }
return undefined;
}
}
Value m3_105840 = ({ Value t261380; t261380 = ({ const Value t261382 = ({ const Value t261381 = get(self, NM(894), SITE(171029)); invoke(t261381, NM(381), SITE(171030), nullptr, uint32_t(0)); }); if (t261382.none()) goto L261379; get(t261382, NM(3984), SITE(171031)); }); L261379: t261380; });
{ try {
if (quiet4_105837) {
(void)({ Value t261385; t261385 = ({ const Value t261388 = ({ const Value t261386 = m3_105840; if (t261386.none()) goto L261384; const Value t261387 = get(t261386, NM(2492), SITE(171032)); if (t261387.none()) goto L261384; call(t261387, t261386, nullptr, uint32_t(0)); }); if (t261388.none()) goto L261384; const Value t261389 = get(t261388, NM(2666), SITE(171033)); if (t261389.none()) goto L261384; ({ const Value t261390[] = {Value(function(w18616, "", 0, {}, 2))}; call(t261389, t261388, t261390, uint32_t(1)); }); }); L261384: t261385; });
} else {
(void)({ Value t261392; t261392 = ({ const Value t261396 = ({ const Value t261393 = m3_105840; if (t261393.none()) goto L261391; const Value t261394 = get(t261393, NM(3985), SITE(171034)); if (t261394.none()) goto L261391; ({ const Value t261395[] = {TX(14570), made(SHAPE(2523), {Value(190.0), s2_105833, w_105834})}; call(t261394, t261393, t261395, uint32_t(2)); }); }); if (t261396.none()) goto L261391; const Value t261397 = get(t261396, NM(2666), SITE(171035)); if (t261397.none()) goto L261391; ({ const Value t261398[] = {Value(function(w18617, "", 0, {}, 2))}; call(t261397, t261396, t261398, uint32_t(1)); }); }); L261391: t261392; });
}
}
 catch (Thrown& t261383) { (void)t261383; 
} }
return undefined;
}
// cap2 158842
Value w18626(const Call& c) { (void)c;     Value t_105853 = c[0]; 
return ({ Value t261412 = ({ const Value t261409 = element(t_105853, 0.0); invoke(t261409, NM(1601), SITE(171043), nullptr, uint32_t(0)); }); add(t261412, ({ const Value t261410 = t_105853; ({ const Value t261411[] = {Value(1.0)}; invoke(t261410, NM(232), SITE(171044), t261411, uint32_t(1)); }); })); });
}
// none 158874
Value w18638(const Call& c) { (void)c;     Value x_105865 = c[0]; 
(void)({ const double t261415 = 1.0; set(get(x_105865, NM(202), SITE(171061)), NM(765), Value(t261415), SITE(171062)); t261415; });
return TX(14601);
}
// none 159342
Value w18786(const Call& c) { (void)c;     Value x_105996 = c[0]; 
(void)({ const double t261494 = 1.0; set(get(x_105996, NM(202), SITE(171181)), NM(2083), Value(t261494), SITE(171182)); t261494; });
return TX(15177);
}
// none 159372
Value w18794(const Call& c) { (void)c;     Value x_106004 = c[0]; 
(void)({ const Value t261499 = TX(2855); set(get(x_106004, NM(202), SITE(171189)), NM(474), t261499, SITE(171190)); t261499; });
return TX(15219);
}
// lines 159468
Value w18814(const Call& c) { (void)c;     Value x_106026 = c[0]; 
return listed({listed({TX(2), TX(15296)}), listed({TX(2), TX(15297)}), listed({TX(2528), TX(15298), TX(15299)}), listed({TX(327), TX(15300)}), listed({TX(2848), TX(15301), TX(15302)}), listed({TX(2), TX(15303)}), listed({TX(327), TX(15304), TX(3181)}), listed({TX(2), TX(15305)}), listed({TX(327), TX(15306)}), listed({TX(2), TX(15307)}), listed({TX(327), TX(2237)}), listed({TX(2), TX(15308)}), listed({TX(3237), TX(15309), TX(15310)}), listed({TX(2), TX(15311)}), listed({TX(327), TX(15312)}), listed({TX(2), TX(15313)}), listed({TX(2528), TX(15314), TX(14627)}), listed({TX(2528), TX(15315), TX(14627)}), listed({TX(327), TX(14503)}), listed({TX(2848), TX(15316), TX(15165)}), listed({TX(3237), TX(15317), TX(3413)}), listed({TX(2848), TX(15318), TX(15319)})});
}
// with 159641
Value w18862(const Call& c) { (void)c;      
return made(SHAPE(2534), {TX(15509)});
}
// function 159735
Value w18895(const Call& c) { (void)c;     Value x_106107 = c[0]; 
return Value(less(get(x_106107, NM(362), SITE(171408)), Value((-1.0)), 0));
}
// function 160270
Value w18967(const Call& c) { (void)c;   const Value f3_106231 = c.fn->held_()[0];  Value x_106232 = c[0]; 
return Value(equal(get(x_106232, NM(202), SITE(171501)), f3_106231));
}
// person5 160409
Value w19011(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106328 = c[0]; Value id_106329 = c[1]; 
return ({ const Value t261939 = ({ const Value t261933 = element(G.RIVALS_5123, id_106329); truthy(t261933) ? t261933 : ({ Value t261930; t261930 = ({ const Value t261932 = ({ const Value t261931 = get(s2_106328, NM(2113), SITE(171630)); if (t261931.none()) goto L261929; get(t261931, NM(1439), SITE(171631)); }); if (t261932.none()) goto L261929; element(t261932, id_106329); }); L261929: t261930; }); }); truthy(t261939) ? t261939 : ({ const Value t261937 = ({ const Value t261936 = ({ const Value t261934 = global(NM(51), SITE(171632)); ({ const Value t261935[] = {get(s2_106328, NM(2023), SITE(171633))}; invoke(t261934, NM(1333), SITE(171634), t261935, uint32_t(1)); }); }); invoke(t261936, NM(573), SITE(171635), nullptr, uint32_t(0)); }); ({ const Value t261938[] = {Value(function(w19012, "", 1, {id_106329}, 2))}; invoke(t261937, NM(381), SITE(171636), t261938, uint32_t(1)); }); }); });
}
// ok 160908
Value w19105(const Call& c) { (void)c;     Value s2_106466 = c[0]; 
return lengthOf(get(s2_106466, NM(1431), SITE(171826)), SITE(171827));
}
// text 160913
Value w19116(const Call& c) { (void)c;      
return TX(15618);
}
// title 160915
Value w19122(const Call& c) { (void)c;      
return TX(15621);
}
// function 160918
Value w19131(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106481 = c.fn->held_()[0];  Value c2_106482 = c[0]; 
return ({ const Value t262224[] = {s2_106481, c2_106482}; call(G.fit2_5238, undefined, t262224, uint32_t(2)); });
}
// work 161197
Value w19207(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106596 = c[0]; Value id_106597 = c[1]; Value what_106598 = c[2]; Value who3_106599 = c[3]; 
(void)({ const Value t262569[] = {s2_106596}; call(G.free2_5247, undefined, t262569, uint32_t(1)); });
Value c2_106600 = ({ const Value t262570[] = {s2_106596, id_106597}; call(G.own8_5174, undefined, t262570, uint32_t(2)); });
(void)({ const Value t262571[] = {c2_106600, TX(15691)}; call(G.need2_5246, undefined, t262571, uint32_t(2)); });
Value q2_106601 = f5423(s2_106596, c2_106600, what_106598, who3_106599);
(void)({ const Value t262572[] = {Value(!truthy(get(q2_106601, NM(706), SITE(172105)))), get(q2_106601, NM(706), SITE(172106))}; call(G.need2_5246, undefined, t262572, uint32_t(2)); });
(void)({ double t262573 = (-num(get(q2_106601, NM(555), SITE(172107)))); f5338(s2_106596, Value(t262573), (equal(who3_106599, TX(2952)) ? TX(2991) : TX(3003))); });
if (equal(who3_106599, TX(2952))) {
{
(void)({ const Value t262574 = made(SHAPE(737), {what_106598, get(q2_106601, NM(2036), SITE(172108)), get(q2_106601, NM(1060), SITE(172109))}); set(c2_106600, NM(1995), t262574, SITE(172110)); t262574; });
(void)({ const Value t262575 = G.A2_5250; ({ const Value t262576[] = {s2_106596, id_106597}; invoke(t262575, NM(2056), SITE(172111), t262576, uint32_t(2)); }); });
return undefined;
}
}
Value was_106602 = made(SHAPE(2558), {get(c2_106600, NM(1917), SITE(172112)), get(c2_106600, NM(1924), SITE(172113)), get(c2_106600, NM(1999), SITE(172114)), get(c2_106600, NM(2001), SITE(172115))}); Value t_106603 = f5425(s2_106596, c2_106600, what_106598, get(q2_106601, NM(1060), SITE(172116)), who3_106599);
if (truthy(get(q2_106601, NM(2041), SITE(172117)))) {
{
(void)({ const Value t262577 = was_106602; set(c2_106600, NM(2162), t262577, SITE(172118)); t262577; });
(void)({ const Value t262580 = ({ Value t262579 = ({ const Value t262578[] = {s2_106596}; call(G.stamp2_5173, undefined, t262578, uint32_t(1)); }); add(t262579, get(q2_106601, NM(2041), SITE(172119))); }); set(c2_106600, NM(581), t262580, SITE(172120)); t262580; });
(void)({ const Value t262581 = listed({who3_106599, get(c2_106600, NM(581), SITE(172121))}); set(c2_106600, NM(54), t262581, SITE(172122)); t262581; });
(void)({ const Value t262583 = glue({get(element(G.HANDS_5104, who3_106599), NM(65), SITE(172123)), TX(15692), ({ const Value t262582[] = {get(c2_106600, NM(141), SITE(172124))}; call(G.the_5080, undefined, t262582, uint32_t(1)); }), TX(15693), t_106603}); set(c2_106600, NM(1958), t262583, SITE(172125)); t262583; });
(void)({ const Value t262584[] = {s2_106596, glue({({ const Value t262585[] = {get(c2_106600, NM(141), SITE(172126))}; call(G.The_5081, undefined, t262585, uint32_t(1)); }), TX(15694), get(element(G.HANDS_5104, who3_106599), NM(65), SITE(172127)), TX(2834), get(({ const Value t262586[] = {what_106598, get(c2_106600, NM(141), SITE(172128))}; call(G.jobOf_5103, undefined, t262586, uint32_t(2)); }), NM(65), SITE(172129)), TX(2753), ({ const Value t262587[] = {get(q2_106601, NM(555), SITE(172130))}; call(G.money_5059, undefined, t262587, uint32_t(1)); }), TX(2873)})}; call(G.note_5136, undefined, t262584, uint32_t(2)); });
}
} else {
(void)({ const Value t262588[] = {s2_106596, glue({get(element(G.HANDS_5104, who3_106599), NM(65), SITE(172131)), TX(15695), ({ const Value t262589[] = {get(q2_106601, NM(555), SITE(172132))}; call(G.money_5059, undefined, t262589, uint32_t(1)); }), TX(2834), t_106603})}; call(G.note_5136, undefined, t262588, uint32_t(2)); });
}
return undefined;
}
// function 161856
Value w19283(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106821 = c.fn->held_()[0];  const Value t263514 = listOf(c[0]); Value k_106822 = element(t263514, 0.0); Value v_106823 = element(t263514, 1.0); 
return (equal(k_106822, TX(3673)) ? glue({TX(15879), get(f5419(s2_106821), NM(2102), SITE(172835)), TX(2736), ({ const Value t263515[] = {({ const Value t263516[] = {s2_106821}; call(G.shiftPay_5172, undefined, t263516, uint32_t(1)); })}; call(G.money_5059, undefined, t263515, uint32_t(1)); })}) : glue({({ const Value t263517[] = {k_106822}; call(G.cap3_5133, undefined, t263517, uint32_t(1)); }), TX(231), ({ const Value t263518[] = {v_106823}; call(G.plus_5138, undefined, t263518, uint32_t(1)); })}));
}
// function 161941
Value w19299(const Call& c) { Globals& G = *now_; (void)c;     Value i_106852 = c[0]; 
return element(G.T4_5075, i_106852);
}
// function 163152
Value w19458(const Call& c) { (void)c;   const Value c2_107168 = c.fn->held_()[0]; const Value now4_107169 = c.fn->held_()[1]; const Value s2_107166 = c.fn->held_()[2];  Value p_107177 = c[0]; 
return ({ Value t264902 = get(p_107177, NM(160), SITE(174231)); f19455(t264902, get(p_107177, NM(146), SITE(174232)), c2_107168, now4_107169, s2_107166); });
}
// startWord 163230
Value w19509(const Call& c) { (void)c;     Value rt_107259 = c[0]; Value pro2_107260 = c[1]; 
Value s2_107261 = ({ const Value t265175 = Value(std::fabs(num(rt_107259))); ({ const Value t265176[] = {Value(2.0)}; invoke(t265175, NM(195), SITE(174518), t265176, uint32_t(1)); }); }); Value when2_107262 = (truthy(pro2_107260) ? TX(16360) : TX(16361));
return (less(rt_107259, Value((-0.25)), 0) ? glue({s2_107261, TX(16362), when2_107262, TX(2873)}) : (less(rt_107259, Value((-0.05)), 0) ? glue({s2_107261, TX(16363)}) : (less(rt_107259, Value(0.0), 0) ? TX(16364) : (less(rt_107259, Value(0.06), 0) ? TX(16365) : (less(rt_107259, Value(0.2), 0) ? TX(2) : (less(rt_107259, Value(0.4), 0) ? glue({TX(16366), when2_107262, TX(16367)}) : (less(rt_107259, Value(1.2), 0) ? glue({TX(16368), s2_107261, TX(16369), when2_107262, TX(2873)}) : glue({s2_107261, TX(16370), when2_107262, TX(2873)}))))))));
}
// restore 163341
Value w19528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t265358 = get(self, NM(3636), SITE(174737)); needObject(t265358); Value S37_107314 = get(t265358, NM(766), SITE(174738)); Value applyCar2_107315 = get(t265358, NM(4030), SITE(174739)); Value host4_107316 = get(t265358, NM(2267), SITE(174740)); Value k_107317 = get(self, NM(1416), SITE(174741));
if (!truthy(k_107317)) {
return undefined;
}
(void)({ const Value t265359 = get(get(host4_107316, NM(577), SITE(174742)), NM(2392), SITE(174743)); set(self, NM(2388), t265359, SITE(174744)); t265359; });
if (truthy(get(k_107317, NM(347), SITE(174745)))) {
{
Value v_107319 = ({ const Value t265360 = get(self, NM(3636), SITE(174746)); invoke(t265360, NM(3628), SITE(174747), nullptr, uint32_t(0)); });
(void)({ const Value t265361 = v_107319; ({ const Value t265362[] = {({ const Value t265367 = ({ Value t265364; t265364 = ({ const Value t265365 = get(self, NM(3636), SITE(174748)); const Value t265366 = get(t265365, NM(1810), SITE(174749)); if (t265366.none()) goto L265363; call(t265366, t265365, nullptr, uint32_t(0)); }); L265363: t265364; }); truthy(t265367) ? t265367 : null; })}; invoke(t265361, NM(1810), SITE(174750), t265362, uint32_t(1)); }); });
(void)({ const bool t265368 = false; set(v_107319, NM(2206), Value(t265368), SITE(174751)); t265368; });
(void)({ const Value t265369 = TX(2); set(v_107319, NM(696), t265369, SITE(174752)); t265369; });
}
}
Value road6_107318 = ({ const Value t265370 = get(self, NM(3636), SITE(174753)); invoke(t265370, NM(3629), SITE(174754), nullptr, uint32_t(0)); });
if (truthy(road6_107318)) {
{
(void)({ const double t265371 = 0.0; set(road6_107318, NM(564), Value(t265371), SITE(174755)); t265371; });
(void)({ Value t265373; t265373 = ({ const Value t265374 = road6_107318; const Value t265375 = get(t265374, NM(4033), SITE(174756)); if (t265375.none()) goto L265372; call(t265375, t265374, nullptr, uint32_t(0)); }); L265372: t265373; });
}
}
(void)({ const Value t265376 = global(NM(51), SITE(174757)); ({ const Value t265377[] = {S37_107314, made(SHAPE(2640), {null, get(k_107317, NM(141), SITE(174758)), (equal(get(k_107317, NM(1158), SITE(174760)), TX(2)) ? TX(39) : get(k_107317, NM(1158), SITE(174759))), get(k_107317, NM(1374), SITE(174761)), get(k_107317, NM(2396), SITE(174762)), get(k_107317, NM(449), SITE(174763)), get(k_107317, NM(1802), SITE(174764)), ({ 0.0; undefined; })})}; invoke(t265376, NM(454), SITE(174765), t265377, uint32_t(2)); }); });
(void)({ const Value t265378 = null; set(self, NM(1416), t265378, SITE(174766)); t265378; });
(void)call(applyCar2_107315, undefined, nullptr, uint32_t(0));
(void)({ const Value t265379 = host4_107316; ({ const Value t265380[] = {TX(2742), made(SHAPE(67), {Value(false)})}; invoke(t265379, NM(2387), SITE(174767), t265380, uint32_t(2)); }); });
(void)({ const double t265381 = 0.0; set(get(host4_107316, NM(577), SITE(174768)), NM(2391), Value(t265381), SITE(174769)); t265381; });
return undefined;
}
// count 163441
Value w19537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_107345 = c[0]; Value t_107346 = c[1]; 
if (truthy(({ const bool t265508 = (({ Value t265501 = ({ const Value t265500 = global(NM(576), SITE(174915)); invoke(t265500, NM(577), SITE(174916), nullptr, uint32_t(0)); }); (num(t265501) - num(get(get(get(self, NM(3636), SITE(174917)), NM(766), SITE(174918)), NM(2394), SITE(174919)))); }) < 1200.0); t265508 ? Value(t265508) : ({ const Value t265507 = ({ const Value t265503 = get(r_107345, NM(439), SITE(174920)); !truthy(t265503) ? t265503 : Value(({ Value t265502 = get(r_107345, NM(4032), SITE(174921)); equal(t265502, ({ 0.0; undefined; })); })); }); !truthy(t265507) ? t265507 : Value((std::fabs(({ Value t265506 = get(t_107346, NM(2447), SITE(174922)); (num(t265506) - num(({ const Value t265504 = self; ({ const Value t265505[] = {r_107345}; invoke(t265504, NM(468), SITE(174923), t265505, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_107347 = (({ Value t265510 = get(r_107345, NM(4032), SITE(174926)); equal(t265510, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t265509 = get(t_107346, NM(2447), SITE(174924)); (num(t265509) - num(get(r_107345, NM(4032), SITE(174925)))); }));
if ((d_107347 < 0.0)) {
(void)({ const Value t265511 = r_107345; const Value t265513 = get(t265511, NM(2148), SITE(174927)); const double t265514 = (num(t265513) - d_107347); set(t265511, NM(2148), Value(t265514), SITE(174928)); t265514; });
} else {
(void)({ const Value t265515 = r_107345; const Value t265517 = get(t265515, NM(2147), SITE(174929)); const Value t265518 = add(t265517, Value(d_107347)); set(t265515, NM(2147), t265518, SITE(174930)); t265518; });
}
(void)({ const Value t265519 = get(t_107346, NM(2447), SITE(174931)); set(r_107345, NM(4032), t265519, SITE(174932)); t265519; });
return undefined;
}
// function 163560
Value w19560(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value host4_107424 = c.fn->held_()[0]; const Value S37_107423 = c.fn->held_()[1]; const Value car3_107420 = c.fn->held_()[2]; const Value broke_107421 = c.fn->held_()[3];   
Value t2_107427 = get(host4_107424, NM(577), SITE(175229));
if ((({ Value t265710 = get(S37_107423, NM(2390), SITE(175230)); equal(t265710, get(car3_107420, NM(141), SITE(175231))); }) && (less(get(t2_107427, NM(1917), SITE(175232)), Value(0.0), 2) || less(get(t2_107427, NM(1924), SITE(175233)), Value(0.0), 2)))) {
{
(void)({ const Value t265711[] = {get(self, NM(214), SITE(175235))}; call(global(NM(2404), SITE(175234)), undefined, t265711, uint32_t(1)); });
(void)({ const Value t265712[] = {Value(function(w19561, "", 0, {S37_107423, broke_107421}, 2)), Value(2600.0)}; call(global(NM(579), SITE(175236)), undefined, t265712, uint32_t(2)); });
}
}
return undefined;
}
// mixc14 163763
Value w19573(const Call& c) { (void)c;     Value a2_107429 = c[0]; Value b_107430 = c[1]; Value u_107431 = c[2]; 
return ({ const Value t265731 = a2_107429; ({ const Value t265732[] = {Value(function(w19574, "", 2, {b_107430, u_107431}, 2))}; invoke(t265731, NM(16), SITE(175261), t265732, uint32_t(1)); }); });
}
// function 164699
Value w19676(const Call& c) { (void)c;     Value p2_107706 = c[0]; 
return ({ const Value t266420 = p2_107706; ({ const Value t266421[] = {Value((-0.21)), Value((-0.3)), Value(function(w19677, "", 1, {}, 2))}; invoke(t266420, NM(458), SITE(175964), t266421, uint32_t(3)); }); });
}
// function 165574
Value w19788(const Call& c) { (void)c;     Value c2_107938 = c[0]; 
return ({ const Value t267006 = c2_107938; ({ const Value t267007[] = {TX(4013), Value(function(w19789, "", 1, {c2_107938}, 2))}; invoke(t267006, NM(2286), SITE(176315), t267007, uint32_t(2)); }); });
}
// state 165704
Value w19825(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_108040 = c[0]; Value s2_108041 = c[1]; Value r_108042 = c[2]; Value touch2_108043 = c[3]; Value n3_108044 = c[4]; 
Value cold3_108045 = ({ const Value t267214 = ({ const Value t267213 = ({ const Value t267212 = get(get(shop2_108040, NM(726), SITE(176503)), NM(1119), SITE(176504)); truthy(t267212) ? t267212 : get(get(shop2_108040, NM(188), SITE(176505)), NM(1785), SITE(176506)); }); truthy(t267213) ? t267213 : get(get(shop2_108040, NM(452), SITE(176507)), NM(93), SITE(176508)); }); truthy(t267214) ? t267214 : Value(!truthy(get(get(shop2_108040, NM(452), SITE(176509)), NM(1072), SITE(176510)))); }); Value G17_108046 = get(shop2_108040, NM(452), SITE(176511)); Value run9_108047 = get(shop2_108040, NM(362), SITE(176512)); double x_108048 = (truthy(get(G17_108046, NM(727), SITE(176517))) ? ({ Value t267215 = get(G17_108046, NM(1996), SITE(176513)); Jmax(num(t267215), num(add(get(G17_108046, NM(665), SITE(176514)), Value(0.3)))); }) : ({ Value t267216 = add(get(G17_108046, NM(1996), SITE(176515)), Value(0.1)); Jmin(num(t267216), (num(get(G17_108046, NM(716), SITE(176516))) - 0.35)); })); Value lid6_108049 = ({ const bool t267218 = (!truthy(cold3_108045) && !truthy(get(get(shop2_108040, NM(726), SITE(176518)), NM(399), SITE(176519)))); !t267218 ? Value(t267218) : ({ const Value t267217[] = {shop2_108040, Value(x_108048)}; call(G.lidAt_5449, undefined, t267217, uint32_t(2)); }); });
if (truthy(({ const Value t267219 = run9_108047; !truthy(t267219) ? t267219 : Value(!truthy(get(get(shop2_108040, NM(188), SITE(176520)), NM(1785), SITE(176521)))); }))) {
(void)({ const double t267220 = 1.0; set(get(shop2_108040, NM(188), SITE(176522)), NM(1785), Value(t267220), SITE(176523)); t267220; });
}
if ((equal(({ Value t267222; t267222 = ({ const Value t267223 = run9_108047; if (t267223.none()) goto L267221; get(t267223, NM(50), SITE(176524)); }); L267221: t267222; }), TX(2814)) && ({ Value t267224 = get(run9_108047, NM(569), SITE(176525)); less(t267224, Value((num(get(run9_108047, NM(59), SITE(176526))) - 0.5)), 1); }))) {
(void)({ const double t267225 = 0.0; set(get(shop2_108040, NM(188), SITE(176527)), NM(1785), Value(t267225), SITE(176528)); t267225; });
}
return made(SHAPE(2658), {(equal(r_108042, TX(16574)) ? TX(4020) : (truthy(({ const Value t267226 = lid6_108049; !truthy(t267226) ? t267226 : Value(!truthy(run9_108047)); })) ? TX(1440) : TX(4020))), ({ const Value t267228 = lid6_108049; !truthy(t267228) ? t267228 : ({ Arr* t267227 = array(2); t267227->push(Value(x_108048)); spread(t267227, lid6_108049); Value{t267227}; }); }), Value((less(({ const Value t267229[] = {TX(4020)}; call(touch2_108043, undefined, t267229, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t267230[] = {TX(1243)}; call(touch2_108043, undefined, t267230, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t267231[] = {TX(4018)}; call(touch2_108043, undefined, t267231, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t267232[] = {TX(4010)}; call(touch2_108043, undefined, t267232, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t267233[] = {TX(16575)}; call(n3_108044, undefined, t267233, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t267234[] = {TX(16576)}; call(n3_108044, undefined, t267234, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t267235[] = {TX(16575)}; call(touch2_108043, undefined, t267235, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t267236[] = {TX(16576)}; call(touch2_108043, undefined, t267236, uint32_t(1)); })) / 4.0)))), Value((equal(r_108042, TX(9)) || (less(({ const Value t267237[] = {TX(4013)}; call(touch2_108043, undefined, t267237, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t267238[] = {TX(4013)}; call(n3_108044, undefined, t267238, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_108042, TX(1828))), (equal(r_108042, TX(144)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_108042, TX(7404))), Value(equal(r_108042, TX(16574))), Value(equal(r_108042, TX(16577))), Value(less(({ const Value t267239[] = {TX(16578)}; call(touch2_108043, undefined, t267239, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_108042, TX(16577))), Value(equal(r_108042, TX(3974))), Value(equal(r_108042, TX(16579))), Value(equal(r_108042, TX(16580))), Value(0.0)});
}
// HALF 166052
Value w19922(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF6_5477);
}
// function 166508
Value w19962(const Call& c) { (void)c;     Value c2_108267 = c[0]; 
const Value t267823 = c2_108267; needObject(t267823); Value P15_108268 = get(t267823, NM(794), SITE(176985)); double u_108269 = Jmod(num(get(c2_108267, NM(153), SITE(176986))), 31.0);
if (((u_108269 > 14.0) || equal(get(P15_108268, NM(1071), SITE(176987)), TX(3387)))) {
return undefined;
}
Value a2_108270 = add(get(P15_108268, NM(2172), SITE(176988)), Value(0.3)); double y_108271 = (truthy(({ const bool t267824 = equal(get(P15_108268, NM(1071), SITE(176989)), TX(3406)); t267824 ? Value(t267824) : get(get(get(c2_108267, NM(794), SITE(176990)), NM(54), SITE(176991)), NM(2309), SITE(176992)); })) ? 2.42 : 2.78); double fly3_108272 = ((u_108269 > 11.0) ? ((u_108269 - 11.0) / 3.0) : 0.0); double hop2_108273 = (std::floor((u_108269 / 2.4)) * 0.09);
(void)({ const Value t267825 = get(c2_108267, NM(254), SITE(176993)); ({ const Value t267826[] = {({ const Value t267827 = c2_108267; ({ const Value t267828[] = {add(add((truthy(get(get(get(c2_108267, NM(794), SITE(176995)), NM(54), SITE(176996)), NM(2309), SITE(176997))) ? a2_108270 : add(get(P15_108268, NM(160), SITE(176994)), Value(0.4))), Value(hop2_108273)), Value((fly3_108272 * 1.6)))}; invoke(t267827, NM(114), SITE(176998), t267828, uint32_t(1)); }); }), Value(({ Value t267829 = get(get(c2_108267, NM(561), SITE(176999)), NM(119), SITE(177000)); (num(t267829) - ((y_108271 + (fly3_108272 * 1.6)) * num(get(get(c2_108267, NM(561), SITE(177001)), NM(164), SITE(177002))))); })), Value(function(w19963, "", 1, {Value(fly3_108272), c2_108267}, 2))}; invoke(t267825, NM(54), SITE(177003), t267826, uint32_t(3)); }); });
return undefined;
}
// function 167191
Value w20028(const Call& c) { (void)c;   const double o_108447 = num(c.fn->held_()[0]);  Value p_108449 = c[0]; 
(void)({ const Value t268384 = p_108449; ({ const Value t268385[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6071)}; invoke(t268384, NM(158), SITE(177353), t268385, uint32_t(5)); }); });
(void)({ const Value t268386 = p_108449; ({ const Value t268387[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_108447 > 0.5) ? TX(16721) : TX(4297)), Value(0.0)}; invoke(t268386, NM(158), SITE(177354), t268387, uint32_t(6)); }); });
if ((o_108447 > 0.3)) {
{
(void)({ const Value t268388 = p_108449; ({ const Value t268389[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_108447)), Value(0.5)}; invoke(t268388, NM(240), SITE(177355), t268389, uint32_t(6)); }); });
(void)({ const Value t268390 = p_108449; ({ const Value t268391[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_108447)), Value(1.2)}; invoke(t268390, NM(240), SITE(177356), t268391, uint32_t(6)); }); });
}
}
return undefined;
}
// function 167273
Value w20053(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108495 = c[0]; 
Value q2_108496 = get(get(get(c2_108495, NM(794), SITE(177486)), NM(54), SITE(177487)), NM(3260), SITE(177488));
if (!truthy(q2_108496)) {
return undefined;
}
(void)({ const Value t268513 = get(c2_108495, NM(254), SITE(177489)); ({ const Value t268514[] = {({ const Value t268515 = c2_108495; ({ const Value t268516[] = {add(get(q2_108496, NM(7), SITE(177490)), Value(1.28))}; invoke(t268515, NM(114), SITE(177491), t268516, uint32_t(1)); }); }), Value(({ Value t268518 = get(get(c2_108495, NM(561), SITE(177492)), NM(119), SITE(177493)); (num(t268518) - ({ double t268517 = (G.HIGH8_5499 - 0.02); (t268517 * num(get(get(c2_108495, NM(561), SITE(177494)), NM(164), SITE(177495)))); })); })), Value(function(w20054, "", 1, {c2_108495}, 2))}; invoke(t268513, NM(54), SITE(177496), t268514, uint32_t(3)); }); });
return undefined;
}
// function 167544
Value w20111(const Call& c) { (void)c;      
return Value(1.0);
}
// function 167858
Value w20153(const Call& c) { Globals& G = *now_; (void)c;   const double u_108738 = num(c.fn->held_()[0]);  Value p_108740 = c[0]; 
(void)({ const Value t269284 = p_108740; ({ const Value t269285[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(16815), G.INK14_5542, Value(0.004)}; invoke(t269284, NM(247), SITE(177979), t269285, uint32_t(7)); }); });
(void)({ const Value t269286 = p_108740; ({ const Value t269287[] = {Value(0.035), Value(0.045), Value(0.014), TX(16816), G.INK14_5542, Value(0.003)}; invoke(t269286, NM(143), SITE(177980), t269287, uint32_t(6)); }); });
(void)({ const Value t269288 = p_108740; ({ const Value t269289[] = {TX(16817), Value(0.0), TX(16818), Value(0.006)}; invoke(t269288, NM(248), SITE(177981), t269289, uint32_t(4)); }); });
(void)({ const Value t269290 = p_108740; ({ const Value t269291[] = {Value(0.05), Value(0.03), Value(0.004), TX(16819), Value(0.0)}; invoke(t269290, NM(143), SITE(177982), t269291, uint32_t(5)); }); });
if (truthy(({ const Value t269292[] = {Value(u_108738), Value(3.0), Value(5.5)}; call(G.on6_5544, undefined, t269292, uint32_t(3)); }))) {
(void)({ const Value t269293 = p_108740; ({ const Value t269294[] = {Value(0.05), Value(0.03), Value(function(w20154, "", 1, {}, 2))}; invoke(t269293, NM(458), SITE(177983), t269294, uint32_t(3)); }); });
}
return undefined;
}
// function 168721
Value w20253(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_109028 = c.fn->held_()[0]; const Value col_109031 = c.fn->held_()[1]; const Value to2_109029 = c.fn->held_()[2]; const Value y_109030 = c.fn->held_()[3];  Value p_109032 = c[0]; 
double hx7_109033 = (num(({ Value t269914 = get(m3_109028, NM(7), SITE(178336)); add(t269914, Value(({ Value t269913 = ({ Value t269911 = element(get(get(m3_109028, NM(794), SITE(178337)), NM(121), SITE(178338)), 0.0); add(t269911, Value((std::sin(((num(get(get(m3_109028, NM(794), SITE(178339)), NM(617), SITE(178340))) * 0.6) + 0.04)) * 0.52))); }); (num(t269913) * num(({ const Value t269912 = get(m3_109028, NM(164), SITE(178341)); truthy(t269912) ? t269912 : Value(1.0); }))); }))); })) - 0.02); double hy2_109034 = (num(({ double t269917 = ({ double t269916 = (num(({ const Value t269915 = get(m3_109028, NM(795), SITE(178342)); truthy(t269915) ? t269915 : Value(0.9); })) - 0.02); (t269916 + (std::cos(((num(get(get(m3_109028, NM(794), SITE(178343)), NM(617), SITE(178344))) * 0.6) + 0.04)) * 0.52)); }); add(Value(t269917), element(get(get(m3_109028, NM(794), SITE(178345)), NM(121), SITE(178346)), 1.0)); })) - 0.09); Value X_109035 = get(p_109032, NM(7), SITE(178347));
for (Walk t269918(listed({listed({G.INK4_1760, Value(0.028)}), listed({col_109031, Value(0.016)})})); t269918.next();) { const Value t269919 = listOf(t269918.now()); Value c2_109036 = element(t269919, 0.0); Value w_109037 = element(t269919, 1.0);
{
(void)({ const Value t269920 = c2_109036; set(X_109035, NM(179), t269920, SITE(178348)); t269920; });
(void)({ const Value t269923 = ({ const Value t269921 = p_109032; ({ const Value t269922[] = {w_109037}; invoke(t269921, NM(4), SITE(178349), t269922, uint32_t(1)); }); }); set(X_109035, NM(183), t269923, SITE(178350)); t269923; });
(void)({ const Value t269924 = X_109035; invoke(t269924, NM(180), SITE(178351), nullptr, uint32_t(0)); });
(void)({ const Value t269925 = X_109035; ({ const Value t269926[] = {Value(hx7_109033), Value(hy2_109034)}; invoke(t269925, NM(187), SITE(178352), t269926, uint32_t(2)); }); });
(void)({ const Value t269927 = X_109035; ({ const Value t269928[] = {Value((hx7_109033 - 0.1)), Value(0.25), Value((num(get(m3_109028, NM(7), SITE(178353))) - 0.15)), Value(0.02), Value((num(get(m3_109028, NM(7), SITE(178354))) - 0.7)), Value(0.012)}; invoke(t269927, NM(244), SITE(178355), t269928, uint32_t(6)); }); });
(void)({ const Value t269929 = X_109035; ({ const Value t269930[] = {Value((num(get(m3_109028, NM(7), SITE(178356))) - 1.4)), Value(0.0), add(to2_109029, Value(0.5)), Value(0.02), to2_109029, y_109030}; invoke(t269929, NM(244), SITE(178357), t269930, uint32_t(6)); }); });
(void)({ const Value t269931 = X_109035; invoke(t269931, NM(184), SITE(178358), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 169668
Value w20314(const Call& c) { Globals& G = *now_; (void)c;   const Value t_109179 = c.fn->held_()[0]; const bool sit2_109183 = truthy(c.fn->held_()[1]); const Value u_109181 = c.fn->held_()[2];  Value p2_109185 = c[0]; 
(void)({ const Value t270158 = p2_109185; ({ const Value t270159[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t270158, NM(341), SITE(178530), t270159, uint32_t(3)); }); });
(void)({ const Value t270160[] = {p2_109185, made(SHAPE(2710), {t_109179, (sit2_109183 ? TX(1197) : TX(71)), Value(((less(u_109181, Value(0.0), 1) && less(u_109181, Value(1.0), 0)) ? (num(t_109179) * 11.0) : 0.0)), Value(1.0), Value(1.0), Value((Jmod(num(t_109179), 3.0) < 1.5))})}; call(G.dog_1814, undefined, t270160, uint32_t(2)); });
return undefined;
}
// far7 169695
Value f20320(Value t_109207, Value a2_109201, double v_109202) { 
return add(a2_109201, Value(({ double t270219 = ((v_109202 * 1.9) * num(t_109207)); (t270219 * (1.0 - Jmin(0.12, (num(t_109207) * 0.02)))); })));
}
// function 169706
Value w20322(const Call& c) { (void)c;   const double x_109211 = num(c.fn->held_()[0]); const Value r_109200 = c.fn->held_()[1]; const Value G17_109199 = c.fn->held_()[2]; const Value a2_109201 = c.fn->held_()[3]; const Value c2_109197 = c.fn->held_()[4];  Value p_109213 = c[0]; 
(void)({ const Value t270227 = p_109213; ({ const Value t270228[] = {Value(x_109211), Value(0.0), Value(function(w20323, "", 1, {}, 2))}; invoke(t270227, NM(458), SITE(178591), t270228, uint32_t(3)); }); });
(void)({ const Value t270229 = p_109213; ({ const Value t270230[] = {Value(x_109211), r_109200, Value(function(w20324, "", 1, {G17_109199, Value(x_109211), a2_109201, r_109200, c2_109197}, 2))}; invoke(t270229, NM(458), SITE(178592), t270230, uint32_t(3)); }); });
return undefined;
}
// gain 170078
Value w20423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t270818 = ({ double t270817 = Jpow(num(get(self, NM(449), SITE(179071))), 1.5); (t270817 * num(get(self, NM(2398), SITE(179072)))); }); (t270818 * G.LEVEL10_5640); }));
}
// function 170840
Value w20511(const Call& c) { (void)c;   const Value a2_109718 = c.fn->held_()[0]; const Value r_109711 = c.fn->held_()[1];  Value b_109719 = c[0]; 
return Value((less(a2_109718, b_109719, 0) && less(get(r_109711, NM(569), SITE(180105)), b_109719, 3)));
}
// back 170926
Value w20524(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271977 = null; set(self, NM(534), t271977, SITE(180196)); t271977; });
return undefined;
}
// sat 171044
Value w20550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_109672 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_109809 = c[0]; 
if ((!truthy(get(get(self, NM(726), SITE(180496)), NM(2009), SITE(180497))) || !truthy(get(_Shop_109672->v, NM(2069), SITE(180498))))) {
return a2_109809;
}
Value q2_109810 = ({ const Value t272258 = _Shop_109672->v; ({ const Value t272259[] = {get(get(self, NM(726), SITE(180499)), NM(2009), SITE(180500)), get(self, NM(452), SITE(180501)), get(get(self, NM(726), SITE(180502)), NM(2210), SITE(180503))}; invoke(t272258, NM(2069), SITE(180504), t272259, uint32_t(3)); }); });
return ({ Obj* t272260 = object(3); copyInto(t272260, a2_109809); t272260->put(NM(479), ({ Arr* t272261 = array(2); spread(t272261, get(q2_109810, NM(479), SITE(180505))); spread(t272261, ({ const Value t272262 = get(a2_109809, NM(479), SITE(180506)); truthy(t272262) ? t272262 : Value(array()); })); Value{t272261}; })); t272260->put(NM(1072), ({ Obj* t272263 = object(2); copyInto(t272263, get(q2_109810, NM(1072), SITE(180507))); copyInto(t272263, get(a2_109809, NM(1072), SITE(180508))); Value{t272263}; })); Value{t272260}; });
}
// function 171142
Value w20569(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value G17_109825 = c.fn->held_()[0]; const Value car3_109832 = c.fn->held_()[1];  Value p2_109886 = c[0]; 
Value q2_109887 = get(G17_109825, NM(653), SITE(180760));
if (equal(get(self, NM(446), SITE(180761)), TX(2273))) {
{
if ((!truthy(get(car3_109832, NM(676), SITE(180762))) && !truthy(get(car3_109832, NM(267), SITE(180763))))) {
(void)({ const Value t272570 = p2_109886; ({ const Value t272571[] = {listed({listed({({ const Value t272572[] = {get(q2_109887, NM(7), SITE(180764)), get(get(G17_109825, NM(387), SITE(180765)), NM(7), SITE(180766)), Value(0.42)}; call(G.mix29_5667, undefined, t272572, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t272573[] = {get(q2_109887, NM(7), SITE(180767)), get(get(G17_109825, NM(387), SITE(180768)), NM(7), SITE(180769)), Value(0.37)}; call(G.mix29_5667, undefined, t272573, uint32_t(3)); }), Value(0.012)})}), TX(535), Value(0.02)}; invoke(t272570, NM(285), SITE(180770), t272571, uint32_t(3)); }); });
}
return undefined;
}
}
for (Walk t272574(listed({Value((-1.0)), Value(1.0)})); t272574.next();) { Value d2_109888 = t272574.now();
(void)({ const Value t272575 = p2_109886; ({ const Value t272576[] = {listed({listed({get(q2_109887, NM(7), SITE(180771)), Value((num(get(q2_109887, NM(8), SITE(180772))) * 0.95))}), listed({Value((num(({ Value t272577 = get(q2_109887, NM(7), SITE(180773)); add(t272577, Value((num(d2_109888) * 0.16))); })) - 0.02)), Value(0.02)})}), TX(7130), Value(0.024)}; invoke(t272575, NM(285), SITE(180774), t272576, uint32_t(3)); }); });
}
(void)({ const Value t272578 = p2_109886; ({ const Value t272579[] = {listed({listed({Value((num(get(q2_109887, NM(7), SITE(180775))) - 0.22)), Value(0.015)}), listed({add(get(q2_109887, NM(7), SITE(180776)), Value(0.18)), Value(0.015)})}), TX(7130), Value(0.026)}; invoke(t272578, NM(285), SITE(180777), t272579, uint32_t(3)); }); });
return undefined;
}
// function 171416
Value w20625(const Call& c) { (void)c;   const Value id_110036 = c.fn->held_()[0];  Value c3_110046 = c[0]; 
return Value(({ Value t272992 = get(c3_110046, NM(50), SITE(181206)); equal(t272992, Value(num(id_110036))); }));
}
// function 172452
Value w20788(const Call& c) { Globals& G = *now_; (void)c;   const Value col_110511 = c.fn->held_()[0];  Value p2_110525 = c[0]; 
return ({ const Value t274056 = p2_110525; ({ const Value t274057[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_5774, col_110511), 1.0), Value(0.0)}; invoke(t274056, NM(247), SITE(181987), t274057, uint32_t(6)); }); });
}
// function 173849
Value w20961(const Call& c) { (void)c;   const double w_111268 = num(c.fn->held_()[0]);  Value p_111307 = c[0]; 
(void)({ const Value t276223 = p_111307; ({ const Value t276224[] = {Value((((-w_111268) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17357), Value(0.0062)}; invoke(t276223, NM(247), SITE(183659), t276224, uint32_t(7)); }); });
(void)({ const Value t276225 = p_111307; ({ const Value t276226[] = {Value((((-w_111268) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17358), Value(0.004)}; invoke(t276225, NM(247), SITE(183660), t276226, uint32_t(7)); }); });
return undefined;
}
// function 174020
Value w20988(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t276353 = null; set(self, NM(119), t276353, SITE(183732)); t276353; });
(void)({ const bool t276354 = true; set(self, NM(1313), Value(t276354), SITE(183733)); t276354; });
return undefined;
}
// make6 174095
Value f20999(Value w_111420, double d_111419, double h4_111421) { 
Value c2_111423 = ({ const Value t276444 = global(NM(5), SITE(183835)); ({ const Value t276445[] = {TX(19)}; invoke(t276444, NM(41), SITE(183836), t276445, uint32_t(1)); }); });
(void)({ const double t276446 = Jround((num(w_111420) * d_111419)); set(c2_111423, NM(29), Value(t276446), SITE(183837)); t276446; });
(void)({ const double t276447 = Jround((h4_111421 * d_111419)); set(c2_111423, NM(42), Value(t276447), SITE(183838)); t276447; });
return c2_111423;
}
// one9 174944
Value f21114(Value p_111961, double w_111957, double h4_111958, Value k_111955, Value q2_111954) { 
return ({ const Value t277751 = p_111961; ({ const Value t277752[] = {Value((w_111957 / 2.0)), Value((h4_111958 - (0.06 * num(k_111955)))), Value(function(w21115, "", 1, {q2_111954}, 2))}; invoke(t277751, NM(54), SITE(184634), t277752, uint32_t(3)); }); });
}
// live 175476
Value w21194(const Call& c) { Globals& G = *now_; (void)c;     Value p_112179 = c[0]; Value t_112180 = c[1]; 
(void)({ const Value t278326[] = {p_112179, made(SHAPE(1087), {Value(15.0), Value(1.0)}), Value(8.2), Value(1.0)}; call(G.auto_5882, undefined, t278326, uint32_t(4)); });
(void)({ const Value t278327[] = {p_112179, Value(2.0), TX(4490), made(SHAPE(2819), {t_112180, Value((less(t_112180, Value(2.0), 0) ? 1.0 : (-1.0))), (less(t_112180, Value(2.0), 0) ? TX(107) : (less(t_112180, Value(4.4), 0) ? TX(1006) : TX(1138)))})}; call(G.man2_5878, undefined, t278327, uint32_t(4)); });
return undefined;
}
// before 175505
Value w21200(const Call& c) { (void)c;     Value q2_112191 = c[0]; 
return made(SHAPE(2811), {Value(10.2), Value(9.0), listed({TX(3406), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4466), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4471), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6970), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w21201, "live", 2, {q2_112191}, 2))});
}
// function 175817
Value w21253(const Call& c) { Globals& G = *now_; (void)c;   const Value t_112322 = c.fn->held_()[0];  Value x_112326 = c[0]; Value k_112327 = c[1]; 
return ({ double t278795 = (num(k_112327) * 0.84); f893(x_112326, TX(1309), Value(0.0), Value(0.0), Value(t278795), made(SHAPE(2840), {t_112322, Value((-1.0)), Value(function(w21254, "tint", 1, {}, 2)), Value(3.0), Value(({ double t278794 = (0.5 * num(({ const Value t278792[] = {t_112322, Value(2.2), Value(3.0)}; call(G.st3_5825, undefined, t278792, uint32_t(3)); }))); (t278794 * (1.0 - num(({ const Value t278793[] = {t_112322, Value(5.0), Value(6.0)}; call(G.st3_5825, undefined, t278793, uint32_t(3)); })))); })), Value(1.2)})); });
}
// FACE3 176196
Value w21318(const Call& c) { (void)c;     Value f3_112504 = c[0]; 
double n3_112505 = (0.115 + ((0.035 * (num(get(f3_112504, NM(716), SITE(185320))) - 1.0)) * 4.0)); double b_112506 = (truthy(get(f3_112504, NM(202), SITE(185321))) ? 0.37 : 0.39); Value s2_112507 = get(f3_112504, NM(1173), SITE(185322)); double j_112508 = (truthy(get(f3_112504, NM(166), SITE(185324))) ? (0.05 * num(get(f3_112504, NM(166), SITE(185323)))) : 0.0);
return glue({TX(17731), Value((b_112506 + 0.01)), TX(1740), Value(b_112506), TX(17732), Value((b_112506 - 0.045)), TX(17733), Value((b_112506 - 0.02)), TX(17734), Value((b_112506 + (n3_112505 * 0.55))), TX(17735), Value((b_112506 + n3_112505)), TX(231), Value(((-0.115) - (0.025 * num(s2_112507)))), TX(462), Value(((b_112506 + n3_112505) + 0.005)), TX(231), Value(((-0.16) - (0.02 * num(s2_112507)))), TX(231), Value((b_112506 + 0.015)), TX(231), Value(((-0.165) - (0.008 * num(s2_112507)))), TX(462), Value((b_112506 + 0.028)), TX(17736), Value(((b_112506 + 0.042) - (0.02 * num(s2_112507)))), TX(17737), Value((b_112506 + 0.02)), TX(17738), Value((b_112506 - 0.002)), TX(17739), Value(((b_112506 + 0.04) - (0.016 * num(s2_112507)))), TX(17740), Value(((b_112506 + 0.02) - (0.015 * num(s2_112507)))), TX(17741), Value((b_112506 - 0.025)), TX(17742), Value((b_112506 - 0.008)), TX(17743), Value((b_112506 + 0.03)), TX(17744), Value((b_112506 - 0.03)), TX(231), Value(((-0.5) - (0.01 * num(s2_112507)))), TX(17745), Value(((-0.54) - j_112508)), TX(17746), Value((((-0.485) - j_112508) - (0.03 * num(s2_112507)))), TX(462), Value((0.09 + (0.03 * num(s2_112507)))), TX(231), Value(((-0.5) - j_112508)), TX(231), Value((0.12 + (0.02 * num(s2_112507)))), TX(17747)});
}
// kitchen 176864
Value w21396(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_5953, undefined, nullptr, uint32_t(0));
}
// hint 179463
Value w21863(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_114019 = ({ Arr* t283740 = array(2); t283740->push(get(self, NM(78), SITE(188176))); spread(t283740, get(self, NM(54), SITE(188177))); const Value t283740r = call(G.hint_7416, undefined, t283740->a, uint32_t(t283740->n)); keep(t283740); t283740r; });
return (truthy(t_114019) ? glue({TX(18371), ({ const Value t283741[] = {t_114019}; call(G.h3_5999, undefined, t283741, uint32_t(1)); }), TX(2722)}) : TX(2));
}
// function 179575
Value w21916(const Call& c) { (void)c;   const Value main_114111 = c.fn->held_()[0]; const Value home2_114114 = c.fn->held_()[1];  Value c2_114135 = c[0]; 
return Value((!equal(c2_114135, main_114111) && !equal(c2_114135, home2_114114)));
}
// upDown 180843
Value w22091(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t285450 = true; set(G.S36_6039, NM(1785), Value(t285450), SITE(189847)); t285450; });
(void)(G.footOnly_6118 = ({ const Value t285451 = call(G.pro_6117, undefined, nullptr, uint32_t(0)); !truthy(t285451) ? t285451 : call(G.starts_6120, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t285452 = call(G.pro_6117, undefined, nullptr, uint32_t(0)); !truthy(t285452) ? t285452 : Value(less(get(get(G.host3_6020, NM(577), SITE(189848)), NM(38), SITE(189849)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6121 = 1.0);
(void)call(G.foot7_6125, undefined, nullptr, uint32_t(0));
Value t_114461 = get(G.host3_6020, NM(577), SITE(189850));
(void)({ const Value t285453[] = {G.inT_6119}; call(global(NM(1250), SITE(189851)), undefined, t285453, uint32_t(1)); });
if (((((equal(get(t_114461, NM(38), SITE(189852)), Value(0.0)) && !truthy(get(t_114461, NM(2456), SITE(189853)))) && less(get(t_114461, NM(2391), SITE(189854)), Value(0.0), 1)) && (std::fabs(num(get(t_114461, NM(1907), SITE(189855)))) < 3.0)) && !less(get(t_114461, NM(1820), SITE(189856)), Value(1.0), 1))) {
(void)(G.inT_6119 = ({ const Value t285454[] = {Value(function(w22092, "", 0, {}, 2)), Value(130.0)}; call(global(NM(579), SITE(189857)), undefined, t285454, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t285455 = G.host3_6020; ({ const Value t285456[] = {TX(4961), made(SHAPE(67), {Value(1.0)})}; invoke(t285455, NM(2387), SITE(189858), t285456, uint32_t(2)); }); });
}
return undefined;
}
// function 181259
Value w22172(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t285756[] = {Value((-1.0))}; call(G.next2_6204, undefined, t285756, uint32_t(1)); });
}
// nextMuch 181332
Value w22184(const Call& c) { Globals& G = *now_; (void)c;      
Value k_114529 = call(G.muchKey_6217, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t285858 = !truthy(k_114529); t285858 ? Value(t285858) : call(G.away2_6329, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t285860 = get(G.S36_6039, NM(585), SITE(190242)); ({ const double t285859 = Jmod(num(add(element(get(G.S36_6039, NM(585), SITE(190241)), k_114529), Value(1.0))), 4.0); put(t285860, k_114529, Value(t285859)); t285859; }); });
(void)({ const Value t285861 = G.store4_4778; ({ const Value t285862[] = {TX(3243), get(G.S36_6039, NM(585), SITE(190243))}; invoke(t285861, NM(200), SITE(190244), t285862, uint32_t(2)); }); });
(void)f6410();
(void)({ const Value t285863[] = {({ Value t285864 = G.MUCH_6216; element(t285864, element(get(G.S36_6039, NM(585), SITE(190245)), k_114529)); }), TX(18715)}; call(G.showEar_6212, undefined, t285863, uint32_t(2)); });
if ((equal(G.sheet9_6243, TX(18716)) || equal(G.sheet9_6243, TX(4857)))) {
(void)f6419(G.sheet9_6243, Value(true));
}
return undefined;
}
// function 181437
Value w22195(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togAbs_6226, undefined, nullptr, uint32_t(0));
(void)({ const Value t285896[] = {glue({TX(18722), (truthy(get(call(G.ruled2_6116, undefined, nullptr, uint32_t(0)), NM(1724), SITE(190297))) ? TX(2490) : TX(3306))})}; call(G.spellOut_6231, undefined, t285896, uint32_t(1)); });
return undefined;
}
// function 181616
Value w22236(const Call& c) { (void)c;     Value e_114596 = c[0]; 
return element(e_114596, 0.0);
}
// main 181833
Value w22331(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t286622 = 0.0; set(G.S36_6039, NM(449), Value(t286622), SITE(190889)); t286622; });
(void)({ const Value t286623 = G.RESET_6315; invoke(t286623, NM(2396), SITE(190890), nullptr, uint32_t(0)); });
(void)({ const double t286624 = 2.0; set(G.S36_6039, NM(363), Value(t286624), SITE(190891)); t286624; });
(void)({ const Value t286625[] = {made(SHAPE(2985), {Value(0.9), Value(0.0), Value(2.0)})}; call(G.put6_6308, undefined, t286625, uint32_t(1)); });
(void)({ const Value t286626[] = {made(SHAPE(2986), {({ Obj* t286627 = object(4); copyInto(t286627, get(G.S36_6039, NM(585), SITE(190892))); t286627->put(NM(1009), Value(0.0)); t286627->put(NM(4183), Value(0.0)); t286627->put(NM(4182), Value(0.0)); Value{t286627}; }), ({ Obj* t286628 = object(2); copyInto(t286628, get(G.S36_6039, NM(2427), SITE(190893))); copyInto(t286628, ({ const Value t286629[] = {G.CONTROLS_6037, G.ELSE2_6313}; call(G.only_6314, undefined, t286629, uint32_t(2)); })); Value{t286628}; })})}; call(G.put6_6308, undefined, t286626, uint32_t(1)); });
for (Walk t286630(listed({TX(14346), TX(14344), TX(1847), TX(14351)})); t286630.next();) { Value k_114751 = t286630.now();
(void)({ const Value t286631 = G.tour_6330; ({ const Value t286632[] = {k_114751, element(G.TOUR_4963, k_114751)}; invoke(t286631, NM(477), SITE(190894), t286632, uint32_t(2)); }); });
}
(void)({ const Value t286633 = G.tour_6330; invoke(t286633, NM(399), SITE(190895), nullptr, uint32_t(0)); });
(void)f6382();
(void)f6374(undefined);
(void)f6418();
return undefined;
}
// sky 181866
Value w22338(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t286664 = G.SKYPAGE_6311; ({ const Value t286665[] = {Value(function(w22339, "", 1, {}, 2))}; invoke(t286664, NM(331), SITE(190912), t286665, uint32_t(1)); }); });
}
// function 182206
Value w22386(const Call& c) { Globals& G = *now_; (void)c;     Value e_114805 = c[0]; 
if (truthy(({ const bool t287043 = equal(G.sheet9_6243, TX(3248)); !t287043 ? Value(t287043) : ({ const Value t287041 = get(e_114805, NM(3658), SITE(191243)); ({ const Value t287042[] = {TX(19176)}; invoke(t287041, NM(3659), SITE(191244), t287042, uint32_t(1)); }); }); }))) {
(void)f6419(G.sheet9_6243, undefined);
}
return undefined;
}
// function 182209
Value w22387(const Call& c) { Globals& G = *now_; (void)c;      
Value b_114806 = ({ const Value t287044 = G.shEl_6245; ({ const Value t287045[] = {TX(19177)}; invoke(t287044, NM(2437), SITE(191245), t287045, uint32_t(1)); }); });
if (truthy(({ const Value t287047 = b_114806; !truthy(t287047) ? t287047 : ({ Value t287046 = G.isStd_6316; element(t287046, G.sheet9_6243); }); }))) {
(void)({ const Value t287050 = ({ const Value t287048 = G.isStd_6316; const Value t287049 = element(t287048, G.sheet9_6243); call(t287049, t287048, nullptr, uint32_t(0)); }); set(b_114806, NM(2458), t287050, SITE(191246)); t287050; });
}
return undefined;
}
// function 182425
Value w22432(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287147 = ({ const Value t287146 = get(G.S36_6039, NM(2406), SITE(191352)); !truthy(t287146) ? t287146 : get(G.host3_6020, NM(2070), SITE(191353)); }); truthy(t287147) ? t287147 : null; });
}
void endOf17() {}
extern const Place PLACES17[] = {{(const void*)w3, "draw.js:32 function"},
{(const void*)w153, "germanykit.js:18 dimBox"},
{(const void*)f433, "road.js:52 owns"},
{(const void*)f511, "edgelight.js:5 crest"},
{(const void*)w805, "figure.js:206 can"},
{(const void*)w855, "figure.js:212 jack"},
{(const void*)f979, "roadbeasts.js:47 leg3"},
{(const void*)f990, "roadside.js:18 mirrorRow"},
{(const void*)w1006, "stationroom.js:15 function"},
{(const void*)w1123, "restplace.js:44 function"},
{(const void*)g1190, "stationlocal.js:70 function"}, {(const void*)w1190, "stationlocal.js:70 function"},
{(const void*)g1418, "stationwild.js:39 function"}, {(const void*)w1418, "stationwild.js:39 function"},
{(const void*)g1440, "stationwild.js:52 function"}, {(const void*)w1440, "stationwild.js:52 function"},
{(const void*)g1441, "stationwild.js:53 function"}, {(const void*)w1441, "stationwild.js:53 function"},
{(const void*)w1453, "stationwild.js:55 function"},
{(const void*)w1508, "stationrest.js:45 function"},
{(const void*)g1516, "stationrest.js:50 function"}, {(const void*)w1516, "stationrest.js:50 function"},
{(const void*)w1537, "stationrest.js:58 function"},
{(const void*)f1651, "stationmoon.js:11 A3"},
{(const void*)w1707, "stationmoon.js:33 function"},
{(const void*)w1749, "stationlife.js:237 function"},
{(const void*)f1786, "blobs.js:3 inPool"},
{(const void*)w1868, "shopwrecks.js:26 function"},
{(const void*)w1888, "roadcut.js:17 function"},
{(const void*)w1924, "groundwork.js:19 function"},
{(const void*)w2017, "roadpaint.js:86 function"},
{(const void*)f2236, "roadview.js:570 little_"},
{(const void*)w2315, "roadview.js:726 function"},
{(const void*)f2408, "roadview.js:290 farAt"},
{(const void*)w2584, "nevadaview.js:132 function"},
{(const void*)f2796, "africaview.js:115 over9"}, {(const void*)w2796, "africaview.js:115 over9"},
{(const void*)w3258, "mooncity.js:110 function"},
{(const void*)w3286, "mooncity.js:129 function"},
{(const void*)f3288, "mooncity.js:131 welders"}, {(const void*)w3288, "mooncity.js:131 welders"},
{(const void*)f3301, "mooncity.js:147 rockAt"},
{(const void*)f3329, "mooncity.js:186 molten"},
{(const void*)f3342, "mooncity.js:199 clear2"},
{(const void*)f3392, "moonsky.js:24 due"},
{(const void*)f3427, "moonlockview.js:88 locks"},
{(const void*)f3531, "japankit.js:141 hi"},
{(const void*)f3672, "japantokyo.js:217 area5"},
{(const void*)w3690, "japantokyo.js:235 function"},
{(const void*)f3728, "japansights.js:46 stationfront"}, {(const void*)w3728, "japansights.js:46 stationfront"},
{(const void*)w3850, "gorge.js:24 function"},
{(const void*)f3852, "gorge.js:41 r"}, {(const void*)w3852, "gorge.js:41 r"},
{(const void*)w3927, "earth.js:47 function"},
{(const void*)f3959, "earth.js:82 tone3"},
{(const void*)f4070, "portal.js:53 pt"},
{(const void*)w4101, "borewall.js:47 function"},
{(const void*)f4162, "sites.js:334 x"},
{(const void*)f4198, "mend.js:22 line9"},
{(const void*)f4209, "canyon.js:15 below3"},
{(const void*)f4341, "form3.js:116 lit7"},
{(const void*)w4350, "form3.js:131 function"},
{(const void*)f4536, "meet.js:17 dim15"},
{(const void*)f4552, "meet.js:91 wall3"}, {(const void*)w4552, "meet.js:91 wall3"},
{(const void*)f4573, "meet.js:126 chute"}, {(const void*)w4573, "meet.js:126 chute"},
{(const void*)f4650, "wetland.js:14 q2"},
{(const void*)w4750, "solid.js:37 function"},
{(const void*)f4768, "solid.js:57 uS"},
{(const void*)w4794, "solid.js:70 f3"},
{(const void*)w4839, "solid.js:94 function"},
{(const void*)w4892, "solid.js:150 function"},
{(const void*)w5277, "builder.js:99 function"},
{(const void*)w5314, "story.js:537 function"},
{(const void*)f5327, "career.js:73 useCars"},
{(const void*)w5538, "career.js:923 function"},
{(const void*)w5629, "shoprudy.js:39 function"},
{(const void*)w5637, "shoprudy.js:40 function"},
{(const void*)f5754, "shopollie.js:89 dim15"},
{(const void*)w5800, "shopdrive.js:33 function"},
{(const void*)w5907, "shophome.js:116 function"},
{(const void*)f5917, "shopshed.js:22 diesel"},
{(const void*)w5919, "shopshed.js:26 function"},
{(const void*)w5996, "shopshed.js:216 view"},
{(const void*)f6121, "shopacts.js:20 on52"},
{(const void*)w6137, "shopacts.js:39 function"},
{(const void*)w6159, "shopacts.js:65 at"},
{(const void*)f6168, "shopacts.js:80 blower"}, {(const void*)w6168, "shopacts.js:80 blower"},
{(const void*)f6226, "shoplife.js:77 idle4"},
{(const void*)w6302, "shopbig.js:34 function"},
{(const void*)w6313, "shopbig.js:52 view"},
{(const void*)w6337, "tin.js:23 go4"},
{(const void*)w6343, "storynear.js:69 function"},
{(const void*)w6367, "main.js:19 function"},
{(const void*)f6369, "main.js:37 moveTo"},
{(const void*)f6386, "main.js:98 endTrial"},
{(const void*)w6393, "main.js:122 say4"},
{(const void*)w6417, "main.js:339 function"},
{(const void*)f6419, "main.js:464 openSheet"}, {(const void*)w6419, "main.js:464 openSheet"},
{(const void*)w6472, "shim.js:2 function"},
{(const void*)w6498, "tune.js:20 function"},
{(const void*)w6543, "draw.js:128 function"},
{(const void*)w6590, "draw.js:230 function"},
{(const void*)w6666, "draw.js:353 Y"},
{(const void*)w7037, "dials.js:339 wing"},
{(const void*)w7038, "dials.js:340 live"},
{(const void*)w7081, "dials.js:408 function"},
{(const void*)w7093, "dials.js:421 X"},
{(const void*)w7146, "dials.js:504 small"},
{(const void*)w7200, "clocks.js:27 M"},
{(const void*)w7288, "clocks.js:269 function"},
{(const void*)w7466, "peoples.js:19 ea"},
{(const void*)f7585, "water.js:47 r"},
{(const void*)w7607, "germanyview.js:5 near"},
{(const void*)w7616, "germanyview.js:6 function"},
{(const void*)w7636, "germanyview.js:86 VINES"},
{(const void*)f7712, "germanydom.js:42 at15"},
{(const void*)w7775, "pumproofs.js:35 accentOf"},
{(const void*)w7811, "germanystation.js:17 shine"},
{(const void*)w7865, "alpsview.js:33 hut"},
{(const void*)w7932, "alpsview.js:130 cows"},
{(const void*)w7952, "alpsview.js:149 wedding"},
{(const void*)w7991, "germanysights.js:26 furnace"},
{(const void*)w8040, "germanysights.js:123 spa"},
{(const void*)w8140, "germanyland.js:164 r"},
{(const void*)w8215, "germanylittles.js:71 farmshop"},
{(const void*)w8340, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8471, "roadfine.js:44 function"},
{(const void*)w8639, "roadsolid.js:24 mine2"},
{(const void*)w8724, "roadhand.js:84 function"},
{(const void*)w8735, "roadhand.js:148 soonAt"},
{(const void*)w8765, "traffic.js:30 who"},
{(const void*)w8768, "traffic.js:35 thin"},
{(const void*)w8797, "traffic.js:98 function"},
{(const void*)w8822, "traffic.js:246 clear"},
{(const void*)w8852, "figure.js:29 sneeze"},
{(const void*)w8971, "fauna.js:49 kind"},
{(const void*)w8996, "wildkin.js:90 spines"},
{(const void*)w9039, "roadside.js:48 function"},
{(const void*)f9127, "stationroom.js:46 N0"},
{(const void*)w9138, "stationkinds.js:21 rows"},
{(const void*)w9277, "stationlocal.js:27 function"},
{(const void*)g9342, "stationplays.js:89 function"}, {(const void*)w9342, "stationplays.js:89 function"},
{(const void*)g9377, "stationplays.js:110 function"}, {(const void*)w9377, "stationplays.js:110 function"},
{(const void*)w9753, "shopthings.js:1 creeper"},
{(const void*)w9767, "shopthings.js:1 hubclock"},
{(const void*)w9819, "roadage.js:69 lane"},
{(const void*)w9848, "roadage.js:97 pit3"},
{(const void*)w10011, "weather.js:67 put"},
{(const void*)w10034, "weather.js:130 low9"},
{(const void*)w10060, "wild.js:11 when"},
{(const void*)w10171, "weatherview.js:83 function"},
{(const void*)w10305, "shopthings.js:133 function"},
{(const void*)w10396, "roaddust.js:50 haze"},
{(const void*)w10398, "roaddust.js:50 function"},
{(const void*)w10534, "roadview.js:164 function"},
{(const void*)w10661, "alpsvillage.js:82 function"},
{(const void*)w10832, "tow.js:17 function"},
{(const void*)w10915, "nevadaview.js:228 function"},
{(const void*)w10969, "nevadaview.js:289 patrol"},
{(const void*)w11235, "nevadasights.js:133 openpit"},
{(const void*)w11290, "nevadalittles.js:23 flock"},
{(const void*)w11371, "nevadalittles.js:129 chipmunk"},
{(const void*)w11406, "nevadalittles.js:169 cattleherd"},
{(const void*)w11408, "nevadalittles.js:172 ditchkids"},
{(const void*)w11463, "nevadacity.js:82 oldtower"},
{(const void*)w11465, "nevadacity.js:84 function"},
{(const void*)w11569, "africahouses.js:6 show"},
{(const void*)w11662, "africalittles.js:76 function"},
{(const void*)w11681, "africalittles.js:95 nestpole"},
{(const void*)w11704, "africaview.js:24 kraal"},
{(const void*)w11713, "africaview.js:30 function"},
{(const void*)w11736, "africaview.js:52 mokoro"},
{(const void*)w11789, "stalls.js:9 function"},
{(const void*)w11817, "africamarket.js:5 function"},
{(const void*)w11837, "africamarket.js:21 function"},
{(const void*)f11917, "asiaview.js:42 X"},
{(const void*)w12075, "asiaview.js:432 S7"},
{(const void*)w12259, "africaplaces.js:166 function"},
{(const void*)w12274, "africaplaces.js:184 nightfood"},
{(const void*)w12338, "africa.js:32 function"},
{(const void*)w12362, "africa.js:114 species"},
{(const void*)w12383, "asiabazaar.js:8 seller2"},
{(const void*)w12422, "asiabazaar.js:40 function"},
{(const void*)w12491, "asia.js:74 species"},
{(const void*)w12563, "floridaview.js:154 bannerplane"},
{(const void*)f12606, "floridaview.js:204 rail_"},
{(const void*)w12706, "floridaplaces.js:9 season2"},
{(const void*)w12741, "floridaplaces.js:151 function"},
{(const void*)w12755, "floridaplaces.js:165 teatro"},
{(const void*)w12811, "floridaplaces.js:220 canefire"},
{(const void*)w12846, "floridaplaces.js:251 afloat3"},
{(const void*)w13032, "moonstamp.js:15 area"},
{(const void*)w13089, "moontown.js:19 nameAt"},
{(const void*)f13091, "moontown.js:25 r"},
{(const void*)w13092, "moontown.js:30 old"},
{(const void*)w13142, "moontown.js:89 clock"},
{(const void*)w13144, "moontown.js:91 busker"},
{(const void*)w13214, "mooncity.js:123 more"},
{(const void*)w13219, "mooncity.js:127 PX"},
{(const void*)w13253, "moonsky.js:62 lamp6"},
{(const void*)w13269, "moonlockview.js:22 gauge"},
{(const void*)w13300, "moonlockview.js:123 function"},
{(const void*)w13316, "moonsights.js:18 cliffhomes"},
{(const void*)w13524, "japankit.js:99 susuki"},
{(const void*)w13527, "japankit.js:104 shape7"},
{(const void*)w13605, "japantowns.js:10 komainu"},
{(const void*)w13613, "japansights.js:4 at7"},
{(const void*)w13667, "japanplaces.js:52 swanboats"},
{(const void*)w13717, "japanroad.js:12 band3"},
{(const void*)w13873, "japanview.js:37 z"},
{(const void*)w13891, "japan.js:13 high3"},
{(const void*)f14050, "roofs.js:17 frost"},
{(const void*)w14063, "roofs.js:41 function"},
{(const void*)f14148, "rails.js:69 place9"},
{(const void*)w14175, "sites.js:7 dim8"},
{(const void*)w14181, "sites.js:19 constructor"},
{(const void*)w14188, "sites.js:26 side"},
{(const void*)w14264, "sites.js:135 cones"},
{(const void*)w14420, "moon.js:8 fogAt"},
{(const void*)w14485, "moon.js:76 function"},
{(const void*)f14525, "moon.js:115 u"},
{(const void*)w14557, "moon.js:139 function"},
{(const void*)w14567, "moon.js:150 height"},
{(const void*)w14584, "moon.js:155 function"},
{(const void*)w14610, "moon.js:160 lanterns"},
{(const void*)f14674, "moon.js:222 v"},
{(const void*)w14695, "moon.js:244 v"},
{(const void*)w14841, "scene.js:11 onGrid"},
{(const void*)w14998, "scene.js:220 function"},
{(const void*)w15096, "scene.js:325 crowned"},
{(const void*)w15126, "scene.js:358 function"},
{(const void*)w15186, "scene.js:449 function"},
{(const void*)w15420, "traffic.js:288 back"},
{(const void*)w15454, "traffic.js:356 back"},
{(const void*)w15495, "traffic.js:430 nose"},
{(const void*)w15578, "traffic.js:579 first"},
{(const void*)w15582, "traffic.js:588 mooncar"},
{(const void*)w15634, "traffic.js:659 nose"},
{(const void*)w15636, "traffic.js:664 back"},
{(const void*)w15652, "traffic.js:674 function"},
{(const void*)w15709, "eight.js:449 rear"},
{(const void*)w15751, "young.js:16 secOf"},
{(const void*)w15844, "young.js:738 front"},
{(const void*)w15861, "street.js:48 vent4"},
{(const void*)w15871, "street.js:145 bonnet"},
{(const void*)w15935, "icons.js:26 knob"},
{(const void*)w15944, "icons.js:102 bonnet"},
{(const void*)w16022, "cars3.js:125 front"},
{(const void*)w16049, "cars3.js:379 dash"},
{(const void*)w16074, "cars2.js:162 function"},
{(const void*)w16118, "groupc.js:55 bonnet"},
{(const void*)w16135, "hoods.js:9 gap2"},
{(const void*)w16149, "hoods.js:28 two7"},
{(const void*)w16152, "hoods.js:34 draw"},
{(const void*)w16220, "out.js:6 unit"},
{(const void*)w16464, "others.js:18 shows2"},
{(const void*)w16702, "young.js:39 door"},
{(const void*)w16776, "cars2.js:57 door"},
{(const void*)w16978, "scene.js:412 step"},
{(const void*)w16980, "scene.js:424 rest"},
{(const void*)w16993, "scene.js:520 laid"},
{(const void*)w17000, "scene.js:548 sail"},
{(const void*)w17013, "scene.js:601 panelled"},
{(const void*)w17156, "strip.js:33 wear"},
{(const void*)w17207, "profile.js:2 write"},
{(const void*)w17208, "profile.js:3 all4"},
{(const void*)w17244, "garage.js:33 show4"},
{(const void*)w17258, "garage.js:46 function"},
{(const void*)w17273, "garage.js:71 done2"},
{(const void*)w17415, "surroundlife.js:13 function"},
{(const void*)w17553, "surroundlife.js:158 function"},
{(const void*)w17649, "surround.js:48 function"},
{(const void*)w17661, "surround.js:60 function"},
{(const void*)w17691, "surround.js:92 function"},
{(const void*)w17773, "surround.js:165 function"},
{(const void*)w17865, "station.js:37 function"},
{(const void*)w17895, "station.js:99 function"},
{(const void*)w17963, "station.js:224 airs"},
{(const void*)w17975, "radio.js:18 lim6"},
{(const void*)w17977, "radio.js:28 constructor"},
{(const void*)w18018, "announcer.js:47 function"},
{(const void*)w18080, "announcer.js:103 function"},
{(const void*)w18081, "announcer.js:103 function"},
{(const void*)w18101, "announcer.js:117 function"},
{(const void*)f18166, "stage.js:143 tube7"},
{(const void*)w18195, "venue.js:36 roofed"},
{(const void*)f18207, "venue.js:53 height"}, {(const void*)w18207, "venue.js:53 height"},
{(const void*)w18211, "venue.js:54 wires"},
{(const void*)f18234, "venue.js:103 X"}, {(const void*)w18234, "venue.js:103 X"},
{(const void*)f18275, "venue.js:151 tone3"}, {(const void*)w18275, "venue.js:151 tone3"},
{(const void*)w18277, "venue.js:151 function"},
{(const void*)w18281, "venue.js:157 function"},
{(const void*)w18369, "tour.js:42 rnd"},
{(const void*)w18422, "tour.js:165 shine"},
{(const void*)w18453, "tour.js:208 function"},
{(const void*)w18512, "hello.js:19 function"},
{(const void*)w18552, "hello.js:57 fill"},
{(const void*)w18615, "rumble.js:38 send"},
{(const void*)w18626, "story.js:22 cap2"},
{(const void*)w18638, "story.js:41 none"},
{(const void*)w18786, "story.js:308 none"},
{(const void*)w18794, "story.js:322 none"},
{(const void*)w18814, "story.js:354 lines"},
{(const void*)w18862, "story.js:435 with"},
{(const void*)w18895, "story.js:507 function"},
{(const void*)w18967, "career.js:202 function"},
{(const void*)w19011, "career.js:274 person5"},
{(const void*)w19105, "career.js:489 ok"},
{(const void*)w19116, "career.js:491 text"},
{(const void*)w19122, "career.js:493 title"},
{(const void*)w19131, "career.js:496 function"},
{(const void*)w19207, "career.js:565 work"},
{(const void*)w19283, "career.js:647 function"},
{(const void*)w19299, "career.js:687 function"},
{(const void*)w19458, "career.js:1036 function"},
{(const void*)w19509, "careerrun.js:11 startWord"},
{(const void*)w19528, "careerrun.js:53 restore"},
{(const void*)w19537, "careerrun.js:76 count"},
{(const void*)w19560, "careerrun.js:114 function"},
{(const void*)w19573, "shopyard.js:4 mixc14"},
{(const void*)w19676, "shopmarta.js:50 function"},
{(const void*)w19788, "shopollie.js:102 function"},
{(const void*)w19825, "shopollie.js:121 state"},
{(const void*)w19922, "shopdrive.js:1 HALF"},
{(const void*)w19962, "shopdrive.js:64 function"},
{(const void*)w20028, "shophome.js:89 function"},
{(const void*)w20053, "shophome.js:100 function"},
{(const void*)w20111, "shophome.js:146 function"},
{(const void*)w20153, "shopshed.js:58 function"},
{(const void*)w20253, "shoppaint.js:23 function"},
{(const void*)w20314, "shoplife.js:25 function"},
{(const void*)f20320, "shoplife.js:28 far7"},
{(const void*)w20322, "shoplife.js:28 function"},
{(const void*)w20423, "shopvoice.js:34 gain"},
{(const void*)w20511, "shop.js:39 function"},
{(const void*)w20524, "shop.js:56 back"},
{(const void*)w20550, "shop.js:78 sat"},
{(const void*)w20569, "shop.js:93 function"},
{(const void*)w20625, "shopview.js:37 function"},
{(const void*)w20788, "firstplaces.js:57 function"},
{(const void*)w20961, "firstevening.js:181 function"},
{(const void*)w20988, "tin.js:40 function"},
{(const void*)f20999, "tin.js:54 make6"},
{(const void*)f21114, "weekcard.js:58 one9"},
{(const void*)w21194, "weekcard.js:128 live"},
{(const void*)w21200, "weekcard.js:132 before"},
{(const void*)w21253, "weekcard.js:170 function"},
{(const void*)w21318, "storynear.js:26 FACE3"},
{(const void*)w21396, "storyart.js:89 kitchen"},
{(const void*)w21863, "careerview.js:150 hint"},
{(const void*)w21916, "careerview.js:203 function"},
{(const void*)w22091, "main.js:256 upDown"},
{(const void*)w22172, "main.js:302 function"},
{(const void*)w22184, "main.js:314 nextMuch"},
{(const void*)w22195, "main.js:330 function"},
{(const void*)w22236, "main.js:374 function"},
{(const void*)w22331, "main.js:448 main"},
{(const void*)w22338, "main.js:452 sky"},
{(const void*)w22386, "main.js:496 function"},
{(const void*)w22387, "main.js:498 function"},
{(const void*)w22432, "main.js:529 function"},
{(const void*)endOf17, nullptr}};
extern const size_t PLACED17 = sizeof PLACES17 / sizeof(Place);
