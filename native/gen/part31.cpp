#include "game.hpp"
// function 13542
Value w122(const Call& c) { (void)c;     Value v_9467 = c[0]; 
return Value((num(v_9467) * 0.7));
}
// at19 16239
Value f150(double i_9631, Value shut3_9625, Value p_9624, Value n3_9626) { 
return (truthy(shut3_9625) ? element(p_9624, Jmod(num(add(Value(i_9631), n3_9626)), num(n3_9626))) : element(p_9624, i_9631));
}
// function 19245
Value w162(const Call& c) { (void)c;     Value l_9725 = c[0]; 
return Value(less(lengthOf(l_9725, SITE(1012)), Value(2.0), 1));
}
// function 19937
Value w219(const Call& c) { (void)c;     Value v_10223 = c[0]; 
return Value((-num(v_10223)));
}
// function 45473
Value w587(const Call& c) { (void)c;     Value v_12961 = c[0]; 
return Value(Jmin(240.0, num(add(v_12961, Value(26.0)))));
}
// left 47501
double f611(Value F6_13097, Box* side8_13103, double e_13129, double late3_13130) { 
return ({ Value t9453 = get(F6_13097, NM(647), SITE(5770)); (num(t9453) - ({ double t9452 = (num(side8_13103->v) * e_13129); Jmax(t9452, (num(side8_13103->v) * late3_13130)); })); });
}
// function 47988
Value w677(const Call& c) { (void)c;     Value a2_13504 = c[0]; Value b_13505 = c[1]; 
return Value((num(a2_13504) - num(b_13505)));
}
// end0 48058
Value f741(Value c2_13686, Box* land3_13154, Box* REG_13155, Box* seed2_13152) { Globals& G = *now_; 
return ({ const Value t10433 = c2_13686; Value t10432 = get(t10433, NM(739), SITE(6433)); if (!truthy(t10432)) { t10432 = ({ const Value t10434[] = {land3_13154->v, element(REG_13155->v, get(c2_13686, NM(199), SITE(6435))), f740(c2_13686, REG_13155, seed2_13152)}; call(G.usual_307, undefined, t10434, uint32_t(3)); }); set(t10433, NM(739), t10432, SITE(6434)); } t10432; });
}
// q2 48257
double f780(Value a2_13853) { Globals& G = *now_; 
return ({ double t10615 = Jmod(num(a2_13853), 360.0); (t10615 * G.RAD4_1409); });
}
// bendOf 48359
Value f787(Value w_13911, Value X_13912) { 
Value m3_13913 = ({ const Value t10663 = w_13911; Value t10662 = get(t10663, NM(761), SITE(6621)); if (!truthy(t10662)) { t10662 = construct(global(NM(653), SITE(6623)), nullptr, uint32_t(0)); set(t10663, NM(761), t10662, SITE(6622)); } t10662; }); double i_13914 = std::floor((num(X_13912) / 10.0));
Value q2_13915 = ({ const Value t10664 = m3_13913; ({ const Value t10665[] = {Value(i_13914)}; invoke(t10664, NM(75), SITE(6624), t10665, uint32_t(1)); }); });
if (({ Value t10666 = q2_13915; !equal(t10666, ({ 0.0; undefined; })); })) {
return q2_13915;
}
if (less(get(m3_13913, NM(111), SITE(6625)), Value(4000.0), 1)) {
(void)({ const Value t10667 = m3_13913; invoke(t10667, NM(478), SITE(6626), nullptr, uint32_t(0)); });
}
Value k_13917 = f788(i_13914, w_13911); double way4_13918 = Jsign(num(k_13917));
if ((std::fabs(num(k_13917)) < (1.0 / 700.0))) {
{
(void)({ const Value t10668 = m3_13913; ({ const Value t10669[] = {Value(i_13914), null}; invoke(t10668, NM(76), SITE(6627), t10669, uint32_t(2)); }); });
return null;
}
}
double most2_13919 = std::fabs(num(k_13917)); double from4_13920 = i_13914;
for (Walk t10670(listed({Value((-1.0)), Value(1.0)})); t10670.next();) { Value d_13924 = t10670.now();
{ double e_13925 = 1.0;
for (; (e_13925 < 60.0); (e_13925 = (e_13925 + 1.0))) {
{
double v_13926 = (num(f788((i_13914 + (num(d_13924) * e_13925)), w_13911)) * way4_13918);
if ((v_13926 < (1.0 / 900.0))) {
break;
}
(void)(most2_13919 = Jmax(most2_13919, v_13926));
if (less(d_13924, Value(0.0), 0)) {
(void)(from4_13920 = (i_13914 - e_13925));
}
}
} }
}
(void)({ const Value t10672 = m3_13913; ({ const Value t10673[] = {Value(i_13914), (q2_13915 = made(SHAPE(117), {Value(way4_13918), Value((1.0 / most2_13919)), Value(std::fabs(num(k_13917))), Value((from4_13920 * 10.0))}))}; invoke(t10672, NM(76), SITE(6628), t10673, uint32_t(2)); }); });
return q2_13915;
}
// function 48429
Value w790(const Call& c) { (void)c;     Value q2_13939 = c[0]; 
return Value(!equal(get(q2_13939, NM(83), SITE(6661)), TX(626)));
}
// function 48489
Value w795(const Call& c) { (void)c;   const double s2_13963 = num(c.fn->held_()[0]);  Value i_13964 = c[0]; 
return ({ const bool t10741 = ((equal(get(i_13964, NM(83), SITE(6683)), TX(54)) || equal(get(i_13964, NM(83), SITE(6684)), TX(55))) || ((((equal(get(i_13964, NM(83), SITE(6685)), TX(614)) || equal(get(i_13964, NM(83), SITE(6686)), TX(594))) || equal(get(i_13964, NM(83), SITE(6687)), TX(486))) || equal(get(i_13964, NM(83), SITE(6688)), TX(369))) && (std::fabs((num(get(i_13964, NM(103), SITE(6689))) - s2_13963)) < 7.0))); t10741 ? Value(t10741) : ({ const Value t10740 = ({ const Value t10739 = ({ const Value t10738 = get(i_13964, NM(101), SITE(6690)); !truthy(t10738) ? t10738 : Value(!equal(get(i_13964, NM(83), SITE(6691)), TX(587))); }); !truthy(t10739) ? t10739 : Value((s2_13963 > (num(get(i_13964, NM(103), SITE(6692))) - 20.0))); }); !truthy(t10740) ? t10740 : Value(less(Value(s2_13963), add(get(i_13964, NM(101), SITE(6693)), Value(20.0)), 0)); }); });
}
// mastsIn 48515
Value f796(Value w_13965, Value a2_13966, Value b_13967, Value list5_13968) { Globals& G = *now_; 
Value l_13969 = Value(array());
if (!truthy(({ const Value t10742[] = {get(w_13965, NM(104), SITE(6694))}; call(G.decks_1468, undefined, t10742, uint32_t(1)); }))) {
return l_13969;
}
{ double n3_13970 = std::ceil((num(a2_13966) / 20.0));
for (; less(Value((n3_13970 * 20.0)), b_13967, 0); (n3_13970 = (n3_13970 + 1.0))) {
{
double s2_13971 = (n3_13970 * 20.0); double side8_13972 = (truthy(Jmod(n3_13970, 2.0)) ? 1.0 : (-1.0));
if (truthy(({ const Value t10744[] = {w_13965, Value(s2_13971), list5_13968, Value(side8_13972)}; call(G.deckOn_1470, undefined, t10744, uint32_t(4)); }))) {
(void)({ const Value t10745 = l_13969; ({ const Value t10746[] = {made(SHAPE(121), {Value(s2_13971), Value(side8_13972), ({ const Value t10747[] = {w_13965, Value(s2_13971)}; call(G.whiteAt_1471, undefined, t10747, uint32_t(2)); })})}; invoke(t10745, NM(2), SITE(6695), t10746, uint32_t(1)); }); });
}
}
} }
return l_13969;
}
// function 49326
Value w825(const Call& c) { (void)c;     Value p_14180 = c[0]; Value q2_14181 = c[1]; 
return Value(({ const double t11123 = ({ Value t11121 = get(p_14180, NM(481), SITE(6943)); (num(t11121) - num(get(q2_14181, NM(481), SITE(6944)))); }); truthy(t11123) ? t11123 : ({ Value t11122 = get(p_14180, NM(532), SITE(6945)); (num(t11122) - num(get(q2_14181, NM(532), SITE(6946)))); }); }));
}
// function 57877
Value w983(const Call& c) { (void)c;   const Value c2_15417 = c.fn->held_()[0];  Value q2_15543 = c[0]; Value i_15544 = c[1]; 
return ({ const Value t13945 = c2_15417; const Value t13946 = element(t13945, (truthy(i_15544) ? TX(257) : TX(258))); ({ const Value t13947[] = {element(q2_15543, 0.0), element(q2_15543, 1.0)}; call(t13946, t13945, t13947, uint32_t(2)); }); });
}
// fish 58384
Value w1043(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_15582 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value area6_15588 = c.fn->held_()[4];   
(void)({ const Value t14471 = c2_15582; invoke(t14471, NM(119), SITE(9390), nullptr, uint32_t(0)); });
(void)({ const Value t14472 = c2_15582; ({ const Value t14473[] = {add(x_15593, Value(0.02)), Value((num(y_15594) - 0.22)), Value(0.07), Value(0.2), Value(0.0), Value(0.0), Value(G.TAU16_1931)}; invoke(t14472, NM(324), SITE(9391), t14473, uint32_t(7)); }); });
(void)({ const Value t14475 = ({ const Value t14474[] = {TX(852)}; call(tint4_15585, undefined, t14474, uint32_t(1)); }); set(c2_15582, NM(27), t14475, SITE(9392)); t14475; });
(void)({ const Value t14476 = c2_15582; invoke(t14476, NM(204), SITE(9393), nullptr, uint32_t(0)); });
(void)({ const Value t14477[] = {listed({listed({Value((num(x_15593) - 0.05)), Value((num(y_15594) - 0.5))}), listed({add(x_15593, Value(0.09)), Value((num(y_15594) - 0.5))}), listed({add(x_15593, Value(0.02)), Value((num(y_15594) - 0.38))})}), ({ const Value t14478[] = {TX(852)}; call(tint4_15585, undefined, t14478, uint32_t(1)); })}; call(area6_15588, undefined, t14477, uint32_t(2)); });
return undefined;
}
// basket 58438
Value w1058(const Call& c) { (void)c;   const Value area6_15588 = c.fn->held_()[0]; const Value x_15593 = c.fn->held_()[1]; const Value y_15594 = c.fn->held_()[2]; const Value tint4_15585 = c.fn->held_()[3]; const Value disc2_15589 = c.fn->held_()[4];   
(void)({ const Value t14533[] = {listed({listed({Value((num(x_15593) - 0.16)), add(y_15594, Value(0.04))}), listed({add(x_15593, Value(0.2)), add(y_15594, Value(0.04))}), listed({add(x_15593, Value(0.14)), Value((num(y_15594) - 0.14))}), listed({Value((num(x_15593) - 0.1)), Value((num(y_15594) - 0.14))})}), ({ const Value t14534[] = {TX(866)}; call(tint4_15585, undefined, t14534, uint32_t(1)); })}; call(area6_15588, undefined, t14533, uint32_t(2)); });
for (Walk t14535(listed({listed({Value((-0.08)), TX(867)}), listed({Value(0.02), TX(868)}), listed({Value(0.12), TX(869)})})); t14535.next();) { const Value t14536 = listOf(t14535.now()); Value a2_15643 = element(t14536, 0.0); Value q2_15644 = element(t14536, 1.0);
(void)({ const Value t14537[] = {add(x_15593, a2_15643), add(y_15594, Value(0.07)), Value(0.055), ({ const Value t14538[] = {q2_15644}; call(tint4_15585, undefined, t14538, uint32_t(1)); }), Value(false)}; call(disc2_15589, undefined, t14537, uint32_t(5)); });
}
return undefined;
}
// legs 60924
Value f1160(double f3_16377, bool go4_16361, double ph_16362, Box* c2_16347, Value fine2_16357, Value K2_16352, Value base11_16355) { Globals& G = *now_; 
double d_16378 = (truthy(f3_16377) ? 0.06 : 0.0); Value a2_16380 = f1161((truthy(f3_16377) ? 0.5 : 0.0), 0.07, go4_16361, f3_16377, ph_16362); Value h4_16381 = f1161((truthy(f3_16377) ? 0.0 : 0.5), 0.08, go4_16361, f3_16377, ph_16362); Value W9_16382 = listed({add(Value((0.17 + d_16378)), element(a2_16380, 0.0)), add(Value(0.024), element(a2_16380, 1.0))}); Value F6_16383 = listed({add(Value(((-0.235) + d_16378)), element(h4_16381, 0.0)), add(Value(0.03), element(h4_16381, 1.0))}); Value el2_16384 = listed({Value(((0.055 + d_16378) + (num(element(a2_16380, 0.0)) * 0.4))), Value((0.102 + (num(element(a2_16380, 1.0)) * 0.5)))}); Value kn_16385 = listed({Value((((-0.125) + d_16378) + (num(element(h4_16381, 0.0)) * 0.5))), Value((0.162 + (num(element(h4_16381, 1.0)) * 0.4)))});
(void)({ const Value t17623 = c2_16347->v; invoke(t17623, NM(119), SITE(11159), nullptr, uint32_t(0)); });
(void)({ Value t17624 = c2_16347->v; Value t17625 = listed({listed({Value((0.13 + d_16378)), Value(0.185)}), listed({Value((0.09 + d_16378)), Value(0.15)}), el2_16384}); f1088(t17624, t17625, listed({Value(0.044), Value(0.038), Value(0.026)})); });
(void)({ Value t17628 = c2_16347->v; Value t17629 = listed({el2_16384, listed({({ const Value t17626[] = {element(el2_16384, 0.0), element(W9_16382, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17626, uint32_t(3)); }), ({ const Value t17627[] = {element(el2_16384, 1.0), element(W9_16382, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17627, uint32_t(3)); })}), W9_16382}); f1088(t17628, t17629, listed({Value(0.027), Value(0.024), Value(0.013)})); });
(void)({ Value t17630 = c2_16347->v; Value t17631 = listed({listed({Value(((-0.27) + d_16378)), Value(0.15)}), listed({Value(((-0.2) + d_16378)), Value(0.165)}), kn_16385}); f1088(t17630, t17631, listed({Value(0.058), Value(0.05), Value(0.031)})); });
(void)({ Value t17634 = c2_16347->v; Value t17635 = listed({kn_16385, listed({({ const Value t17632[] = {element(kn_16385, 0.0), element(F6_16383, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t17632, uint32_t(3)); }), ({ const Value t17633[] = {element(kn_16385, 1.0), element(F6_16383, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t17633, uint32_t(3)); })}), F6_16383}); f1088(t17634, t17635, listed({Value(0.032), Value(0.027), Value(0.014)})); });
(void)({ Value t17636 = c2_16347->v; Value t17637 = listed({F6_16383, listed({add(element(F6_16383, 0.0), Value(0.05)), Value((num(element(F6_16383, 1.0)) - 0.012))})}); f1088(t17636, t17637, listed({Value(0.014), Value(0.011)})); });
if (truthy(fine2_16357)) {
{
(void)({ const Value t17638 = K2_16352; invoke(t17638, NM(48), SITE(11160), nullptr, uint32_t(0)); });
Value col_16389 = (truthy(f3_16377) ? ({ const Value t17639[] = {base11_16355, TX(915), Value(0.38)}; call(G.blend3_1968, undefined, t17639, uint32_t(3)); }) : ({ const Value t17640[] = {base11_16355, TX(1054), Value(0.12)}; call(G.blend3_1968, undefined, t17640, uint32_t(3)); }));
(void)({ const Value t17641 = K2_16352; ({ const Value t17642[] = {col_16389}; invoke(t17641, NM(204), SITE(11161), t17642, uint32_t(1)); }); });
(void)({ const Value t17643 = c2_16347->v; invoke(t17643, NM(119), SITE(11162), nullptr, uint32_t(0)); });
for (Walk t17644(listed({listed({Value(0.052), Value(0.004)}), listed({Value(0.044), Value((-0.006))}), listed({Value(0.03), Value((-0.012))})})); t17644.next();) { const Value t17645 = listOf(t17644.now()); Value e_16390 = element(t17645, 0.0); Value g_16391 = element(t17645, 1.0);
{
(void)({ const Value t17646 = c2_16347->v; ({ const Value t17647[] = {Value((num(element(W9_16382, 0.0)) - 0.004)), element(W9_16382, 1.0)}; invoke(t17646, NM(326), SITE(11163), t17647, uint32_t(2)); }); });
(void)({ const Value t17648 = c2_16347->v; ({ const Value t17649[] = {({ Value t17650 = element(W9_16382, 0.0); add(t17650, Value((num(e_16390) * 0.5))); }), add(element(W9_16382, 1.0), Value(0.012)), add(element(W9_16382, 0.0), e_16390), ({ const Value t17651[] = {Value(0.005), add(Value((num(element(W9_16382, 1.0)) - 0.02)), g_16391)}; call(G.max6_2008, undefined, t17651, uint32_t(2)); })}; invoke(t17648, NM(327), SITE(11164), t17649, uint32_t(4)); }); });
}
}
for (Walk t17652(listed({listed({Value(0.13), Value(0.002)}), listed({Value(0.108), Value((-0.004))}), listed({Value(0.082), Value((-0.008))})})); t17652.next();) { const Value t17653 = listOf(t17652.now()); Value e_16392 = element(t17653, 0.0); Value g_16393 = element(t17653, 1.0);
{
(void)({ const Value t17654 = c2_16347->v; ({ const Value t17655[] = {add(element(F6_16383, 0.0), Value(0.04)), Value((num(element(F6_16383, 1.0)) - 0.01))}; invoke(t17654, NM(326), SITE(11165), t17655, uint32_t(2)); }); });
(void)({ const Value t17656 = c2_16347->v; ({ const Value t17657[] = {({ Value t17658 = element(F6_16383, 0.0); add(t17658, Value((num(e_16392) * 0.7))); }), add(element(F6_16383, 1.0), Value(0.012)), add(element(F6_16383, 0.0), e_16392), ({ const Value t17659[] = {Value(0.005), add(Value((num(element(F6_16383, 1.0)) - 0.024)), g_16393)}; call(G.max6_2008, undefined, t17659, uint32_t(2)); })}; invoke(t17656, NM(327), SITE(11166), t17657, uint32_t(4)); }); });
}
}
(void)({ const Value t17660 = K2_16352; ({ const Value t17661[] = {col_16389, Value(0.0095)}; invoke(t17660, NM(451), SITE(11167), t17661, uint32_t(2)); }); });
}
} else {
(void)({ const Value t17662 = K2_16352; ({ const Value t17663[] = {(truthy(f3_16377) ? get(K2_16352, NM(57), SITE(11168)) : base11_16355)}; invoke(t17662, NM(204), SITE(11169), t17663, uint32_t(1)); }); });
}
return undefined;
}
// legs 61092
Value f1169(double d_16462, Value c2_16416, bool go4_16431, Value B14_16440, Value fr_16442, Value tall2_16434, Value eat_16429, double f3_16432, double big4_16433) { Globals& G = *now_; 
(void)({ const Value t17891 = c2_16416; invoke(t17891, NM(119), SITE(11296), nullptr, uint32_t(0)); });
double e_16463 = ((d_16462 == 1.0) ? 0.035 : 0.0);
if (go4_16431) {
{
Value h4_16464 = f1168((truthy(e_16463) ? 0.05 : 0.0), 0.06, 0.38, 0.15, (-0.33), 0.1, f3_16432, big4_16433); Value a2_16465 = f1168((truthy(e_16463) ? 0.08 : 0.0), 0.56, 0.88, 0.25, (-0.1), 0.09, f3_16432, big4_16433); Value hip_16466 = listed({add(add(({ const Value t17892[] = {element(element(B14_16440, 2.0), 0.0), element(element(B14_16440, 4.0), 0.0), Value(0.42)}; call(G.mix3_265, undefined, t17892, uint32_t(3)); }), Value(0.02)), Value((e_16463 * 0.5))), Value((num(element(element(B14_16440, 2.0), 1.0)) - 0.035))}); Value sh4_16467 = listed({Value(((num(element(fr_16442, 0.0)) - 0.06) + (e_16463 * 0.5))), Value((num(element(fr_16442, 1.0)) - 0.06))}); Value toe_16468 = listed({({ Value t17893 = add(element(hip_16466, 0.0), Value(0.02)); add(t17893, element(h4_16464, 0.0)); }), add(Value(0.012), element(h4_16464, 1.0))}); double up6_16469 = (less(element(h4_16464, 1.0), Value(0.0), 1) ? (0.7 + (0.5 * num(element(h4_16464, 2.0)))) : (Jpow(num(element(h4_16464, 2.0)), 1.5) * 1.15)); Value hk_16470 = listed({Value(({ Value t17895 = element(toe_16468, 0.0); (num(t17895) - (num(({ const Value t17894[] = {Value(up6_16469)}; call(G.cos5_2007, undefined, t17894, uint32_t(1)); })) * 0.125)); })), add(({ Value t17897 = element(toe_16468, 1.0); add(t17897, Value((num(({ const Value t17896[] = {Value(up6_16469)}; call(G.sin6_2006, undefined, t17896, uint32_t(1)); })) * 0.125))); }), Value(0.006))}); Value kn_16471 = ({ const Value t17898[] = {element(hip_16466, 0.0), element(hip_16466, 1.0), element(hk_16470, 0.0), element(hk_16470, 1.0), Value(0.125), Value(0.13), Value(1.0)}; call(G.bend_1986, undefined, t17898, uint32_t(7)); });
(void)({ Value t17901 = listed({hip_16466, listed({({ const Value t17899[] = {element(hip_16466, 0.0), element(kn_16471, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t17899, uint32_t(3)); }), ({ const Value t17900[] = {element(hip_16466, 1.0), element(kn_16471, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17900, uint32_t(3)); })}), kn_16471}); f1088(c2_16416, t17901, listed({Value(0.075), Value(0.062), Value(0.036)})); });
(void)({ Value t17904 = listed({kn_16471, listed({({ const Value t17902[] = {element(kn_16471, 0.0), element(hk_16470, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17902, uint32_t(3)); }), ({ const Value t17903[] = {element(kn_16471, 1.0), element(hk_16470, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17903, uint32_t(3)); })}), hk_16470}); f1088(c2_16416, t17904, listed({Value(0.038), Value(0.026), Value(0.016)})); });
(void)({ Value t17907 = listed({hk_16470, listed({({ const Value t17905[] = {element(hk_16470, 0.0), element(toe_16468, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t17905, uint32_t(3)); }), ({ const Value t17906[] = {element(hk_16470, 1.0), element(toe_16468, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t17906, uint32_t(3)); })}), toe_16468}); f1088(c2_16416, t17907, listed({Value(0.016), Value(0.015), Value(0.012)})); });
Value paw_16472 = listed({({ Value t17908 = add(element(sh4_16467, 0.0), Value(0.02)); add(t17908, element(a2_16465, 0.0)); }), add(Value(0.012), element(a2_16465, 1.0))}); Value el2_16473 = ({ const Value t17909[] = {element(sh4_16467, 0.0), element(sh4_16467, 1.0), element(paw_16472, 0.0), element(paw_16472, 1.0), Value(0.12), Value(0.15), Value((truthy(element(a2_16465, 1.0)) ? 0.7 : (-0.35)))}; call(G.bend_1986, undefined, t17909, uint32_t(7)); });
(void)({ Value t17912 = listed({sh4_16467, el2_16473, listed({({ const Value t17910[] = {element(el2_16473, 0.0), element(paw_16472, 0.0), Value(0.7)}; call(G.mix3_265, undefined, t17910, uint32_t(3)); }), ({ const Value t17911[] = {element(el2_16473, 1.0), element(paw_16472, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t17911, uint32_t(3)); })}), paw_16472}); f1088(c2_16416, t17912, listed({Value(0.036), Value(0.024), Value(0.015), Value(0.012)})); });
}
} else {
{
if (!(d_16462 == 2.0)) {
(void)({ Value t17913 = listed({listed({Value(((-0.2) + e_16463)), Value(0.022)}), listed({Value(((-0.12) + e_16463)), Value(0.02)}), listed({Value((((-0.02) + e_16463) - (0.02 * num(tall2_16434)))), Value(0.013)})}); f1088(c2_16416, t17913, listed({Value(0.019), Value(0.02), Value(0.012)})); });
}
if ((d_16462 == 0.0)) {
return undefined;
}
if (less(tall2_16434, Value(0.98), 0)) {
{
Value k_16474 = tall2_16434; Value a2_16475 = listed({add(({ const Value t17914[] = {Value(0.115), Value(0.06), k_16474}; call(G.mix3_265, undefined, t17914, uint32_t(3)); }), Value(e_16463)), Value(({ Value t17916 = ({ const Value t17915[] = {Value(0.17), Value(0.3), k_16474}; call(G.mix3_265, undefined, t17915, uint32_t(3)); }); (num(t17916) - (0.05 * num(eat_16429))); }))}); Value w_16476 = listed({add(({ const Value t17917[] = {Value(0.135), Value(0.1), k_16474}; call(G.mix3_265, undefined, t17917, uint32_t(3)); }), Value(e_16463)), Value(({ Value t17919 = ({ const Value t17918[] = {Value(0.08), Value(0.235), k_16474}; call(G.mix3_265, undefined, t17918, uint32_t(3)); }); (num(t17919) - (0.03 * num(eat_16429))); }))}); Value p_16477 = listed({add(({ const Value t17920[] = {Value(0.15), Value(0.118), k_16474}; call(G.mix3_265, undefined, t17920, uint32_t(3)); }), Value(e_16463)), ({ const Value t17921[] = {Value(0.013), Value(0.2), k_16474}; call(G.mix3_265, undefined, t17921, uint32_t(3)); })});
(void)({ Value t17922 = listed({a2_16475, w_16476, p_16477}); f1088(c2_16416, t17922, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
} else {
(void)({ Value t17923 = listed({listed({Value((0.055 + e_16463)), Value(0.3)}), listed({Value((0.1 + e_16463)), Value(0.235)}), listed({Value((0.118 + e_16463)), Value(0.2)})}); f1088(c2_16416, t17923, listed({Value(0.034), Value(0.017), Value(0.012)})); });
}
}
}
return undefined;
}
// function 62664
Value w1224(const Call& c) { (void)c;   const Value d_16862 = c.fn->held_()[0];  const Value t19063 = listOf(c[0]); Value V5_16863 = element(t19063, 0.0); Value x_16864 = element(t19063, 1.0); Value y_16865 = element(t19063, 2.0); 
return listed({({ const Value t19064 = V5_16863; ({ const Value t19065[] = {x_16864}; invoke(t19064, NM(481), SITE(12095), t19065, uint32_t(1)); }); }), ({ const Value t19066 = V5_16863; ({ const Value t19067[] = {add(y_16865, d_16862)}; invoke(t19066, NM(485), SITE(12096), t19067, uint32_t(1)); }); })});
}
// function 64280
Value w1357(const Call& c) { (void)c;     Value a2_17526 = c[0]; 
return ({ const Value t20742 = a2_17526; ({ const Value t20743[] = {TX(635), Value(4.0)}; invoke(t20742, NM(1140), SITE(13085), t20743, uint32_t(2)); }); });
}
// function 64710
Value w1434(const Call& c) { (void)c;     Value a2_17684 = c[0]; 
(void)({ const double t21685 = 1.0; set(a2_17684, NM(370), Value(t21685), SITE(13726)); t21685; });
(void)({ const Value t21686 = ({ 0.0; undefined; }); set(a2_17684, NM(84), t21686, SITE(13727)); t21686; });
(void)({ const Value t21687 = TX(1324); set(a2_17684, NM(698), t21687, SITE(13728)); t21687; });
return undefined;
}
// function 65219
Value w1526(const Call& c) { (void)c;   const Value S44_17872 = c.fn->held_()[0]; const Value KIMONO_17487 = c.fn->held_()[1];  Value i_17874 = c[0]; 
return ({ const Value t22829 = S44_17872; ({ const Value t22830[] = {({ const Value t22831 = S44_17872; ({ const Value t22832[] = {TX(1346), made(SHAPE(300), {element(KIMONO_17487, Jmod(num(({ double t22835 = (num(i_17874) * 2.0); add(Value(t22835), ({ const Value t22833 = S44_17872; ({ const Value t22834[] = {Value(0.0), Value(1.0)}; invoke(t22833, NM(1137), SITE(14518), t22834, uint32_t(2)); }); })); })), 5.0)), Value(1.05), element(KIMONO_17487, Jmod(num(({ double t22838 = (num(i_17874) * 2.0); add(Value(t22838), ({ const Value t22836 = S44_17872; ({ const Value t22837[] = {Value(0.0), Value(1.0)}; invoke(t22836, NM(1137), SITE(14519), t22837, uint32_t(2)); }); })); })), 5.0)), Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.75)})}; invoke(t22831, NM(425), SITE(14520), t22832, uint32_t(2)); }); }), TX(13)}; invoke(t22829, NM(1138), SITE(14521), t22830, uint32_t(2)); }); });
}
// function 65288
static Sleeper g1537(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17895 = c[0]; 
const Value t22963 = listOf(({ const Value t22962[] = {S44_17895, TX(1123), Value(2.0)}; call(G.group2_2157, undefined, t22962, uint32_t(3)); })); Value a2_17896 = element(t22963, 0.0); Value b_17897 = element(t22963, 1.0);
(void)(co_await Each{({ const Value t22964 = S44_17895; ({ const Value t22965[] = {({ const Value t22966 = a2_17896; ({ const Value t22967[] = {add(get(S44_17895, NM(7), SITE(14601)), Value(0.5)), get(S44_17895, NM(522), SITE(14602)), made(SHAPE(271), {Value(0.8)})}; invoke(t22966, NM(1136), SITE(14603), t22967, uint32_t(3)); }); }), ({ const Value t22968 = b_17897; ({ const Value t22969[] = {Value((num(get(S44_17895, NM(7), SITE(14604))) - 0.5)), get(S44_17895, NM(522), SITE(14605)), made(SHAPE(271), {Value(0.8)})}; invoke(t22968, NM(1136), SITE(14606), t22969, uint32_t(3)); }); })}; invoke(t22964, NM(292), SITE(14607), t22965, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22970[] = {S44_17895, a2_17896, b_17897, Value(14.0)}; call(G.chat_7562, undefined, t22970, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22971 = S44_17895; ({ const Value t22972[] = {({ const Value t22973 = a2_17896; ({ const Value t22974[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t22973, NM(143), SITE(14608), t22974, uint32_t(2)); }); }), ({ const Value t22975 = b_17897; ({ const Value t22976[] = {Value((-1.0)), made(SHAPE(271), {Value(0.8)})}; invoke(t22975, NM(143), SITE(14609), t22976, uint32_t(2)); }); })}; invoke(t22971, NM(292), SITE(14610), t22972, uint32_t(2)); }); })});
co_return undefined;
}
Value w1537(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1537(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// panic 65324
static Sleeper g1539(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17903 = c[0]; Value t22987 = c[1]; if (t22987.undef()) t22987 = Value(2.0); Value n3_17904 = t22987; 
{ Box* i_17905 = box(Value(0.0));
for (bool t22988 = false;; t22988 = true) { if (t22988) { i_17905 = box(i_17905->v); (i_17905->v = Value((num(i_17905->v) + 1.0)));
 } if (!less(i_17905->v, n3_17904, 0)) break;
(void)({ const Value t22989 = S44_17903; ({ const Value t22990[] = {({ const Value t22991 = Value(function(w1540, "", 0, {S44_17903, Value(reinterpret_cast<uint64_t>(i_17905), 0)}, 0)); call(t22991, undefined, nullptr, uint32_t(0)); })}; invoke(t22989, NM(453), SITE(14617), t22990, uint32_t(1)); }); });
} }
co_return undefined;
}
Value w1539(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1539(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66474
Value w1672(const Call& c) { (void)c;     Value a2_18199 = c[0]; 
return get(a2_18199, NM(1144), SITE(16340));
}
// trunk3 72174
Value f1950(double T6_19200, Value q2_19144, Value o_19143, Value wag_19150, bool moving_19151, double ph_19155, Value c2_19138) { Globals& G = *now_; 
const Value t30414 = listOf(get(q2_19144, NM(52), SITE(19680))); Value tx_19201 = element(t30414, 0.0); Value ty_19202 = element(t30414, 1.0); Value W9_19203 = element(t30414, 2.0); Value len3_19204 = element(t30414, 3.0); Value e_19205 = ({ const Value t30415 = get(o_19143, NM(1006), SITE(19681)); truthy(t30415) ? t30415 : Value(0.0); }); double sw_19206 = ({ double t30416 = (std::sin((num(wag_19150) * 0.7)) * 0.12); (t30416 + (moving_19151 ? (std::sin((ph_19155 * G.TAU22_2246)) * 0.08) : 0.0)); }); double n3_19207 = 8.0; Value L5_19208 = Value(array()); Value R6_19209 = Value(array());
{ double i_19210 = 0.0;
for (; (i_19210 <= n3_19207); (i_19210 = (i_19210 + 1.0))) {
{
double u_19211 = (i_19210 / n3_19207); double X_19212 = ({ double t30420 = ({ Value t30419 = ({ Value t30418 = add(tx_19201, Value((num(W9_19203) * (0.32 + (0.3 * std::sin((u_19211 * 2.4))))))); add(t30418, Value(((((sw_19206 * u_19211) * u_19211) * num(len3_19204)) * 0.5))); }); (num(t30419) - (((u_19211 * u_19211) * num(W9_19203)) * 0.5)); }); (t30420 - (((num(e_19205) * Jmax(0.0, (u_19211 - 0.55))) * num(len3_19204)) * 0.9)); }); double Y_19213 = ({ double t30422 = (num(ty_19202) - ({ double t30421 = (u_19211 * num(len3_19204)); (t30421 * (1.0 - (0.12 * num(e_19205)))); })); (t30422 + (((num(e_19205) * Jpow(Jmax(0.0, (u_19211 - 0.62)), 1.2)) * num(len3_19204)) * 0.9)); }); double t_19214 = ((num(W9_19203) * ((0.5 - (0.34 * u_19211)) + (0.24 * Jpow((1.0 - u_19211), 5.0)))) + T6_19200);
(void)({ const Value t30423 = L5_19208; ({ const Value t30424[] = {listed({Value((X_19212 - t_19214)), Value((Y_19213 + (t_19214 * 0.3)))})}; invoke(t30423, NM(2), SITE(19682), t30424, uint32_t(1)); }); });
(void)({ const Value t30425 = R6_19209; ({ const Value t30426[] = {listed({Value((X_19212 + t_19214)), Value((Y_19213 - (t_19214 * 0.1)))})}; invoke(t30425, NM(1190), SITE(19683), t30426, uint32_t(1)); }); });
}
} }
(void)({ const Value t30427 = c2_19138; invoke(t30427, NM(119), SITE(19684), nullptr, uint32_t(0)); });
for (Walk t30428(({ Arr* t30429 = array(2); spread(t30429, L5_19208); spread(t30429, R6_19209); Value{t30429}; })); t30428.next();) { Value p_19215 = t30428.now();
(void)({ const Value t30430 = c2_19138; ({ Arr* t30431 = array(1); spread(t30431, p_19215); const Value t30431r = invoke(t30430, NM(276), SITE(19685), t30431->a, uint32_t(t30431->n)); keep(t30431); t30431r; }); });
}
(void)({ const Value t30432 = c2_19138; invoke(t30432, NM(277), SITE(19686), nullptr, uint32_t(0)); });
return undefined;
}
// function 72320
Value w1960(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19144 = c.fn->held_()[0]; const Value C7_19147 = c.fn->held_()[1]; const Value c2_19138 = c.fn->held_()[2]; const Value o_19143 = c.fn->held_()[3]; const bool big4_19149 = truthy(c.fn->held_()[4]); const Value name_19139 = c.fn->held_()[5];   
if (truthy(get(q2_19144, NM(1213), SITE(19795)))) {
{
(void)({ const Value t30525 = get(C7_19147, NM(116), SITE(19796)); set(c2_19138, NM(27), t30525, SITE(19797)); t30525; });
(void)({ const Value t30526 = c2_19138; ({ const Value t30527[] = {get(q2_19144, NM(129), SITE(19798))}; invoke(t30526, NM(204), SITE(19799), t30527, uint32_t(1)); }); });
}
}
(void)f1957(TX(74), q2_19144, big4_19149, name_19139, c2_19138, C7_19147);
if (truthy(get(o_19143, NM(911), SITE(19800)))) {
{
(void)({ const Value t30528 = c2_19138; invoke(t30528, NM(35), SITE(19801), nullptr, uint32_t(0)); });
(void)({ const Value t30529 = c2_19138; ({ const Value t30530[] = {get(q2_19144, NM(129), SITE(19802))}; invoke(t30529, NM(121), SITE(19803), t30530, uint32_t(1)); }); });
(void)({ const Value t30531 = get(C7_19147, NM(117), SITE(19804)); set(c2_19138, NM(27), t30531, SITE(19805)); t30531; });
(void)({ const Value t30532 = c2_19138; ({ const Value t30533[] = {({ Value t30535 = G.PATCH2_2257; element(t30535, ({ Value t30534 = get(o_19143, NM(911), SITE(19806)); Jmod(num(t30534), num(lengthOf(G.PATCH2_2257, SITE(19807)))); })); })}; invoke(t30532, NM(204), SITE(19808), t30533, uint32_t(1)); }); });
(void)({ const Value t30536 = c2_19138; invoke(t30536, NM(40), SITE(19809), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30537 = get(q2_19144, NM(1225), SITE(19810)); !truthy(t30537) ? t30537 : Value(big4_19149); }))) {
{
(void)({ const Value t30538 = get(C7_19147, NM(473), SITE(19811)); set(c2_19138, NM(289), t30538, SITE(19812)); t30538; });
(void)({ const double t30539 = 0.06; set(c2_19138, NM(290), Value(t30539), SITE(19813)); t30539; });
(void)({ const Value t30540 = c2_19138; ({ const Value t30541[] = {get(q2_19144, NM(1225), SITE(19814))}; invoke(t30540, NM(291), SITE(19815), t30541, uint32_t(1)); }); });
}
}
return undefined;
}
// tone 72755
Value w1965(const Call& c) { (void)c;   const Value dark5_19290 = c.fn->held_()[0];   
return dark5_19290;
}
// function 75841
Value w2040(const Call& c) { (void)c;     Value d_20444 = c[0]; 
return ({ Value t32736 = ({ const Value t32734 = d_20444; invoke(t32734, NM(1389), SITE(21204), nullptr, uint32_t(0)); }); add(t32736, Value((num(({ const Value t32735 = d_20444; invoke(t32735, NM(1390), SITE(21205), nullptr, uint32_t(0)); })) / 60.0))); });
}
// on14 80470
bool f2225(Value i_21514, Value R6_21507) { 
return (less(get(element(get(R6_21507, NM(1262), SITE(22350)), i_21514), NM(452), SITE(22351)), Value(0.5), 2) && less(get(element(get(R6_21507, NM(1262), SITE(22352)), i_21514), NM(203), SITE(22353)), Value(0.4), 1));
}
Value w2225(const Call& c) { (void)c; const Value R6_21507 = c.fn->held_()[0]; return Value(f2225(c[0], R6_21507)); }
// H7 84026
Value f2384(Value X_23302, Box* X0_22315, double dX_22314, double M7_22317, Value P15_22318) { Globals& G = *now_; 
Value u_23303 = ({ const Value t39173[] = {Value(((num(X_23302) - num(X0_22315->v)) / dX_22314)), Value(0.0), Value((M7_22317 - 0.001))}; call(G.clamp4_264, undefined, t39173, uint32_t(3)); }); double i_23304 = double(i32(num(u_23303)) | i32(0.0));
return ({ Value t39176 = element(P15_22318, i_23304); add(t39176, Value(({ double t39175 = ({ Value t39174 = element(P15_22318, (i_23304 + 1.0)); (num(t39174) - num(element(P15_22318, i_23304))); }); (t39175 * (num(u_23303) - i_23304)); }))); });
}
// function 84440
Value w2418(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39841 = c2_22179->v; invoke(t39841, NM(204), SITE(25320), nullptr, uint32_t(0)); });
}
// function 86922
Value w2717(const Call& c) { (void)c;   Box* WX_22238 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* myX_22458 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carY_22457 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* me_22446 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* zMe_22445 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* len3_22198 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value laneZ2_22447 = c.fn->held_()[6]; Box* T6_22443 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* lampK_22247 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* highK_22248 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22182 = c.fn->held_()[10]; Box* keep4_22291 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* big4_22284 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* turn8_22196 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* sunX_22221 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* view10_22217 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* along4_22411 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* inTunnel_22297 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[18].b); const Value box11_22180 = c.fn->held_()[19]; Box* right3_22214 = reinterpret_cast<Box*>(c.fn->held_()[20].b); const Value world_22181 = c.fn->held_()[21]; Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_22189 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* vel_22188 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* k_22199 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_22213 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* line10_22276 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* pale2_22275 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* white2_22231 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* here__22235 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* time_22194 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sky3_22218 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* lamps4_22250 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* glare2_22254 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* thick_22256 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22259 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22255 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22283 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22226 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22219 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22228 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22227 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22229 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22232 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22233 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22234 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22193 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now5_22262 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* own9_22187 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22296 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22305 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22310 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22311 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22363 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22270 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22271 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22274 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22281 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22450 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* veh_22452 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22404 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22400 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22408 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22406 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22405 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22403 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22409 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22410 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* headlamp_22454 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near14_22331 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22338 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22287 = reinterpret_cast<Box*>(c.fn->held_()[86].b);   
return ({ const Value t43872 = WX_22238->v; ({ const Value t43873[] = {f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287), made(SHAPE(499), {myX_22458->v, carY_22457->v, me_22446->v, zMe_22445->v, len3_22198->v, laneZ2_22447, get(T6_22443->v, NM(117), SITE(27747)), Value(Jmax(num(lampK_22247->v), num(highK_22248->v)))})}; invoke(t43872, NM(149), SITE(27748), t43873, uint32_t(2)); }); });
}
// function 86996
Value w2732(const Call& c) { (void)c;     Value q2_25444 = c[0]; 
return get(q2_25444, NM(91), SITE(27997));
}
// granite 92078
Value f2861(Value K2_26265, Value n3_26266, Value z_26267, Value i0_26268, Value N8_26269, Value x02_26270, Value dx_26271) { Globals& G = *now_; 
const Value t45847 = K2_26265; needObject(t45847); Value c2_26272 = get(t45847, NM(186), SITE(29067)); Value css12_26273 = get(t45847, NM(479), SITE(29068)); Value mixc18_26274 = get(t45847, NM(480), SITE(29069)); Value L5_26275 = get(t45847, NM(207), SITE(29070)); Value sd_26276 = get(get(K2_26265, NM(515), SITE(29071)), NM(516), SITE(29072)); double G23_26277 = (num(z_26267) * 0.34); double m3_26278 = ({ Value t45848 = get(K2_26265, NM(116), SITE(29073)); (num(t45848) / num(add(z_26267, get(K2_26265, NM(517), SITE(29074))))); }); Value on14_26279 = ({ const Value t45849[] = {K2_26265, TX(2102)}; call(G.share3_2917, undefined, t45849, uint32_t(2)); }); double a2_26280 = (std::floor(((num(i0_26268) * num(dx_26271)) / G23_26277)) - 1.0); double b_26281 = (std::ceil(((num(add(i0_26268, N8_26269)) * num(dx_26271)) / G23_26277)) + 1.0); Value base11_26282 = ({ const Value t45850 = K2_26265; ({ const Value t45851[] = {z_26267, ({ const Value t45852 = K2_26265; ({ const Value t45853[] = {({ const Value t45854 = L5_26275; ({ const Value t45855[] = {listed({Value(196.0), Value(160.0), Value(128.0)})}; invoke(t45854, NM(193), SITE(29075), t45855, uint32_t(1)); }); }), Value(0.5)}; invoke(t45852, NM(512), SITE(29076), t45853, uint32_t(2)); }); })}; invoke(t45850, NM(372), SITE(29077), t45851, uint32_t(2)); }); }); Value dark5_26283 = ({ const Value t45856[] = {base11_26282, get(L5_26275, NM(104), SITE(29078)), Value(0.45)}; call(mixc18_26274, undefined, t45856, uint32_t(3)); }); Value sun_26284 = ({ const Value t45857[] = {K2_26265}; call(G.sunSide_1027, undefined, t45857, uint32_t(1)); });
{ Box* g_26285 = box(Value(a2_26280));
for (bool t45858 = false;; t45858 = true) { if (t45858) { g_26285 = box(g_26285->v); (g_26285->v = Value((num(g_26285->v) + 1.0)));
 } if (!less(g_26285->v, Value(b_26281), 2)) break;
{

if (less(f2862(0.0, sd_26276, g_26285, n3_26266), Value(0.5), 1)) {
continue;
}
double X_26287 = (num(({ Value t45859 = add(g_26285->v, Value(0.2)); add(t45859, Value((0.6 * num(f2862(1.0, sd_26276, g_26285, n3_26266))))); })) * G23_26277);
if (less(({ const Value t45860[] = {Value(X_26287)}; call(on14_26279, undefined, t45860, uint32_t(1)); }), Value(0.8), 0)) {
continue;
}
Value y02_26288 = add(({ const Value t45861 = K2_26265; ({ const Value t45862[] = {({ const Value t45863 = get(K2_26265, NM(104), SITE(29079)); ({ const Value t45864[] = {Value(X_26287), z_26267}; invoke(t45863, NM(81), SITE(29080), t45864, uint32_t(2)); }); }), z_26267}; invoke(t45861, NM(524), SITE(29081), t45862, uint32_t(2)); }); }), Value(2.0)); Value x_26289 = ({ const Value t45865 = K2_26265; ({ const Value t45866[] = {Value(X_26287), z_26267}; invoke(t45865, NM(523), SITE(29082), t45866, uint32_t(2)); }); }); double w_26290 = ((num(z_26267) * (0.07 + (0.1 * num(f2862(2.0, sd_26276, g_26285, n3_26266))))) * m3_26278); double h4_26291 = (w_26290 * (0.24 + (0.3 * num(f2862(3.0, sd_26276, g_26285, n3_26266))))); double k_26292 = 9.0;
if (((({ Value t45867 = add(x_26289, Value(w_26290)); less(t45867, get(get(K2_26265, NM(488), SITE(29083)), NM(7), SITE(29084)), 0); }) || ({ double t45868 = (num(x_26289) - w_26290); less(Value(t45868), get(K2_26265, NM(526), SITE(29085)), 1); })) || (w_26290 < 5.0))) {
continue;
}
Value l_26293 = Value(array());
{ double e_26295 = 0.0;
for (; (e_26295 < k_26292); (e_26295 = (e_26295 + 1.0))) {
{
double u_26296 = ((((e_26295 + 0.5) / k_26292) * 2.0) - 1.0); double up6_26297 = (std::sqrt((1.0 - (u_26296 * u_26296))) * (0.5 + (0.5 * num(({ const Value t45870[] = {sd_26276, g_26285->v, Value(e_26295), n3_26266}; call(G.hash_268, undefined, t45870, uint32_t(4)); })))));
{ double q2_26298 = 0.0;
for (; (q2_26298 < 2.0); (q2_26298 = (q2_26298 + 1.0))) {
(void)({ const Value t45872 = l_26293; ({ const Value t45873[] = {listed({add(x_26289, Value(((u_26296 * w_26290) * 0.9))), Value((num(y02_26288) - ((h4_26291 * up6_26297) * (truthy(q2_26298) ? 0.42 : 0.86)))), Value((w_26290 * (0.13 + (0.1 * num(({ const Value t45874[] = {sd_26276, g_26285->v, Value(({ double t45875 = e_26295; (t45875 + (20.0 * q2_26298)); }))}; call(G.hash_268, undefined, t45874, uint32_t(3)); })))))), Value((h4_26291 * (0.2 + (0.16 * num(({ const Value t45876[] = {sd_26276, g_26285->v, Value(({ double t45877 = (e_26295 + 50.0); (t45877 + q2_26298); }))}; call(G.hash_268, undefined, t45876, uint32_t(3)); }))))))})}; invoke(t45872, NM(2), SITE(29086), t45873, uint32_t(1)); }); });
} }
}
} }
(void)({ const Value t45878 = l_26293; ({ const Value t45879[] = {Value(function(w2863, "", 2, {}, 2))}; invoke(t45878, NM(78), SITE(29087), t45879, uint32_t(1)); }); });
for (Walk t45880(l_26293); t45880.next();) { const Value t45881 = listOf(t45880.now()); Value cx_26301 = element(t45881, 0.0); Value cy_26302 = element(t45881, 1.0); Value rx_26303 = element(t45881, 2.0); Value ry_26304 = element(t45881, 3.0);
{
(void)({ const Value t45882 = c2_26272; invoke(t45882, NM(119), SITE(29088), nullptr, uint32_t(0)); });
(void)({ const Value t45883 = c2_26272; ({ const Value t45884[] = {cx_26301, cy_26302, rx_26303, ry_26304, Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t45883, NM(324), SITE(29089), t45884, uint32_t(7)); }); });
(void)({ const Value t45885 = c2_26272; ({ const Value t45886[] = {Value((num(cx_26301) - num(rx_26303))), cy_26302, Value((2.0 * num(rx_26303))), Value(Jmax(0.0, (num(y02_26288) - num(cy_26302))))}; invoke(t45885, NM(120), SITE(29090), t45886, uint32_t(4)); }); });
(void)({ const Value t45888 = ({ const Value t45887[] = {base11_26282}; call(css12_26273, undefined, t45887, uint32_t(1)); }); set(c2_26272, NM(27), t45888, SITE(29091)); t45888; });
(void)({ const Value t45889 = c2_26272; invoke(t45889, NM(204), SITE(29092), nullptr, uint32_t(0)); });
(void)({ const Value t45890 = c2_26272; invoke(t45890, NM(119), SITE(29093), nullptr, uint32_t(0)); });
(void)({ const Value t45891 = c2_26272; ({ const Value t45892[] = {Value((num(cx_26301) - ((num(sun_26284) * num(rx_26303)) * 0.3))), add(cy_26302, Value((num(ry_26304) * 0.28))), Value((num(rx_26303) * 0.7)), Value((num(ry_26304) * 0.7)), Value(0.0), Value(0.0), Value(G.TAU7_1029)}; invoke(t45891, NM(324), SITE(29094), t45892, uint32_t(7)); }); });
(void)({ const Value t45894 = ({ const Value t45893[] = {dark5_26283, Value(0.42)}; call(css12_26273, undefined, t45893, uint32_t(2)); }); set(c2_26272, NM(27), t45894, SITE(29095)); t45894; });
(void)({ const Value t45895 = c2_26272; invoke(t45895, NM(204), SITE(29096), nullptr, uint32_t(0)); });
if (less(rx_26303, Value(6.0), 1)) {
{
(void)({ const Value t45896 = c2_26272; invoke(t45896, NM(119), SITE(29097), nullptr, uint32_t(0)); });
(void)({ const Value t45897 = c2_26272; ({ const Value t45898[] = {cx_26301, cy_26302, rx_26303, ry_26304, Value(0.0), Value((M_PI * 1.02)), Value((M_PI * 1.98))}; invoke(t45897, NM(324), SITE(29098), t45898, uint32_t(7)); }); });
(void)({ const Value t45901 = ({ const Value t45899[] = {({ const Value t45900[] = {base11_26282, G.BLACK3_1032, Value(0.5)}; call(mixc18_26274, undefined, t45900, uint32_t(3)); }), Value(0.45)}; call(css12_26273, undefined, t45899, uint32_t(2)); }); set(c2_26272, NM(289), t45901, SITE(29099)); t45901; });
(void)({ const double t45902 = 0.8; set(c2_26272, NM(290), Value(t45902), SITE(29100)); t45902; });
(void)({ const Value t45903 = c2_26272; invoke(t45903, NM(291), SITE(29101), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// skyrow 97311
Value f2966(Value K2_27011, Value zr_27012) { Globals& G = *now_; 
if (!truthy(({ const Value t47477 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t47478[] = {zr_27012}; invoke(t47477, NM(443), SITE(29987), t47478, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_27013 = ({ const Value t47480 = get(({ Value t47479 = get(K2_27011, NM(619), SITE(29988)); element(t47479, get(K2_27011, NM(620), SITE(29989))); }), NM(1665), SITE(29990)); truthy(t47480) ? t47480 : Value(0.0); }); Value B14_27014 = ({ const Value t47482 = get(({ Value t47481 = get(K2_27011, NM(619), SITE(29991)); element(t47481, get(K2_27011, NM(622), SITE(29992))); }), NM(1665), SITE(29993)); truthy(t47482) ? t47482 : Value(0.0); });
if ((!truthy(A3_27013) && !truthy(B14_27014))) {
return undefined;
}
Value sd_27015 = get(get(K2_27011, NM(515), SITE(29994)), NM(516), SITE(29995)); Value L5_27016 = get(K2_27011, NM(207), SITE(29996)); Value set8_27017 = element(made(SHAPE(517), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_27012); const Value t47483 = listOf(set8_27017); Value z_27018 = element(t47483, 0.0); Value G23_27019 = element(t47483, 1.0); Value lo_27020 = element(t47483, 2.0); Value hi_27021 = element(t47483, 3.0); double m3_27023 = ({ Value t47484 = get(K2_27011, NM(116), SITE(29997)); (num(t47484) / num(add(z_27018, get(K2_27011, NM(517), SITE(29998))))); }); Value xl_27024 = ({ const Value t47485 = K2_27011; ({ const Value t47486[] = {get(K2_27011, NM(103), SITE(29999)), z_27018}; invoke(t47485, NM(523), SITE(30000), t47486, uint32_t(2)); }); }); double a2_27025 = (std::floor((({ Value t47487 = get(K2_27011, NM(103), SITE(30001)); (num(t47487) - ((num(xl_27024) - num(get(get(K2_27011, NM(488), SITE(30002)), NM(7), SITE(30003)))) / m3_27023)); }) / num(G23_27019))) - 1.0); double b_27026 = (std::ceil((num(({ Value t47488 = get(K2_27011, NM(103), SITE(30004)); add(t47488, Value(((num(get(K2_27011, NM(526), SITE(30005))) - num(xl_27024)) / m3_27023))); })) / num(G23_27019))) + 1.0);
double mid6_27027 = 0.0;
{ Box* g_27034 = box(Value(a2_27025));
for (bool t47489 = false;; t47489 = true) { if (t47489) { g_27034 = box(g_27034->v); (g_27034->v = Value((num(g_27034->v) + 1.0)));
 } if (!less(g_27034->v, Value(b_27026), 2)) break;
{
Value r4_27035 = Value(function(w2968, "r4", 1, {sd_27015, zr_27012, Value(reinterpret_cast<uint64_t>(g_27034), 0)}, 2)); double X_27036 = (num(({ Value t47490 = g_27034->v; add(t47490, Value((0.3 * num(f2968(Value(1.0), sd_27015, zr_27012, g_27034))))); })) * num(G23_27019)); double W9_27037 = (num(G23_27019) * (0.42 + (0.4 * num(f2968(Value(2.0), sd_27015, zr_27012, g_27034))))); Value crowd6_27038 = (less(zr_27012, Value(1000.0), 0) ? Value(0.5) : ({ const Value t47491[] = {({ const Value t47492[] = {sd_27015, Value(1921.0), Value((X_27036 / (num(z_27018) * 1.6)))}; call(G.noise_269, undefined, t47492, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_267, undefined, t47491, uint32_t(3)); }));
if (((f2967(X_27036, K2_27011, zr_27012) < 0.6) || ({ Value t47493 = f2968(Value(0.0), sd_27015, zr_27012, g_27034); less(t47493, Value((0.35 + (0.6 * num(crowd6_27038)))), 1); }))) {
continue;
}
double H7_27039 = ({ Value t47495 = ({ const Value t47494[] = {lo_27020, hi_27021, Value(Jpow(num(f2968(Value(3.0), sd_27015, zr_27012, g_27034)), 1.5))}; call(G.mix3_265, undefined, t47494, uint32_t(3)); }); (num(t47495) * (0.55 + (0.45 * num(crowd6_27038)))); }); Value x_27040 = ({ const Value t47496 = K2_27011; ({ const Value t47497[] = {Value(X_27036), z_27018}; invoke(t47496, NM(523), SITE(30006), t47497, uint32_t(2)); }); }); Value y_27041 = add(({ const Value t47498 = K2_27011; ({ const Value t47499[] = {({ const Value t47500 = get(K2_27011, NM(104), SITE(30007)); ({ const Value t47501[] = {Value((X_27036 + (W9_27037 / 2.0))), z_27018}; invoke(t47500, NM(81), SITE(30008), t47501, uint32_t(2)); }); }), z_27018}; invoke(t47498, NM(524), SITE(30009), t47499, uint32_t(2)); }); }), Value(2.0));
(mid6_27027 = (mid6_27027 + 1.0));
if ((less(x_27040, add(get(K2_27011, NM(526), SITE(30010)), Value(20.0)), 1) || ({ Value t47502 = add(x_27040, Value((W9_27037 * m3_27023))); less(t47502, Value((num(get(get(K2_27011, NM(488), SITE(30011)), NM(7), SITE(30012))) - 20.0)), 0); }))) {
continue;
}
Value mk_27042 = Value(function(w2969, "mk", 1, {x_27040, y_27041, Value(m3_27023), z_27018, L5_27016, zr_27012, r4_27035}, 2));
if (less(zr_27012, Value(480.0), 2)) {
{
(void)({ const Value t47503 = K2_27011; ({ const Value t47504[] = {glue({TX(628), zr_27012, TX(115), g_27034->v}), x_27040, y_27041, Value(m3_27023), listed({Value((-2.0)), Value((H7_27039 + 6.0)), Value((W9_27037 + 3.0)), Value(31.0)}), Value(function(w2970, "", 2, {Value(W9_27037), Value(H7_27039), r4_27035, Value(reinterpret_cast<uint64_t>(g_27034), 0), zr_27012, sd_27015}, 2)), mk_27042}; invoke(t47503, NM(400), SITE(30013), t47504, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t47505 = K2_27011; ({ const Value t47506[] = {glue({TX(628), zr_27012, TX(115), g_27034->v}), x_27040, y_27041, Value(m3_27023), listed({Value(((-3.0) / m3_27023)), Value((H7_27039 + (3.0 / m3_27023))), Value((W9_27037 + (3.0 / m3_27023))), Value(10.0)}), Value(function(w2971, "", 2, {r4_27035, Value(H7_27039), Value(W9_27037), L5_27016, Value(reinterpret_cast<uint64_t>(g_27034), 0), Value(m3_27023), sd_27015, zr_27012}, 2)), mk_27042}; invoke(t47505, NM(400), SITE(30014), t47506, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t47509 = ({ const Value t47508 = ({ const double t47507 = mid6_27027; !truthy(t47507) ? Value(t47507) : Value(less(get(L5_27016, NM(65), SITE(30015)), Value(0.05), 1)); }); !truthy(t47508) ? t47508 : Value(less(zr_27012, Value(900.0), 3)); }); !truthy(t47509) ? t47509 : Value(!truthy(get(K2_27011, NM(634), SITE(30016)))); }))) {
{
Value y_27061 = ({ const Value t47510 = K2_27011; ({ const Value t47511[] = {({ const Value t47512 = get(K2_27011, NM(104), SITE(30017)); ({ const Value t47513[] = {get(K2_27011, NM(103), SITE(30018)), z_27018}; invoke(t47512, NM(81), SITE(30019), t47513, uint32_t(2)); }); }), z_27018}; invoke(t47510, NM(524), SITE(30020), t47511, uint32_t(2)); }); }); double al_27062 = ({ double t47515 = ({ Value t47514 = get(L5_27016, NM(65), SITE(30021)); (num(t47514) * Jmin(1.0, (mid6_27027 / 6.0))); }); (t47515 * (less(zr_27012, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_27063 = get(K2_27011, NM(186), SITE(30022)); Value g_27064 = ({ const Value t47516 = c2_27063; ({ const Value t47517[] = {Value(0.0), Value((num(y_27061) - 90.0)), Value(0.0), add(y_27061, Value(6.0))}; invoke(t47516, NM(301), SITE(30023), t47517, uint32_t(4)); }); });
(void)({ const Value t47518 = g_27064; ({ const Value t47519[] = {Value(0.0), ({ const Value t47520 = K2_27011; ({ const Value t47521[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t47520, NM(479), SITE(30024), t47521, uint32_t(2)); }); })}; invoke(t47518, NM(45), SITE(30025), t47519, uint32_t(2)); }); });
(void)({ const Value t47522 = g_27064; ({ const Value t47523[] = {Value(1.0), ({ const Value t47524 = K2_27011; ({ const Value t47525[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_27062)}; invoke(t47524, NM(479), SITE(30026), t47525, uint32_t(2)); }); })}; invoke(t47522, NM(45), SITE(30027), t47523, uint32_t(2)); }); });
(void)({ const Value t47526 = g_27064; set(c2_27063, NM(27), t47526, SITE(30028)); t47526; });
(void)({ const Value t47527 = c2_27063; ({ const Value t47528[] = {get(get(K2_27011, NM(488), SITE(30029)), NM(7), SITE(30030)), Value((num(y_27061) - 90.0)), Value(({ Value t47529 = get(K2_27011, NM(526), SITE(30031)); (num(t47529) - num(get(get(K2_27011, NM(488), SITE(30032)), NM(7), SITE(30033)))); })), Value(96.0)}; invoke(t47527, NM(46), SITE(30034), t47528, uint32_t(4)); }); });
}
}
return undefined;
}
// function 103799
Value w3191(const Call& c) { (void)c;   const double X_28732 = num(c.fn->held_()[0]);  Value q2_28734 = c[0]; 
return Value((equal(get(q2_28734, NM(603), SITE(32255)), TX(2197)) && (std::fabs((num(get(q2_28734, NM(103), SITE(32256))) - X_28732)) < 78.0)));
}
// function 104006
Value w3203(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28871 = num(c.fn->held_()[0]); const double b_28872 = num(c.fn->held_()[1]); const double h4_28873 = num(c.fn->held_()[2]);  Value __28877 = c[0]; Value e_28878 = c[1]; 
return listed({listed({({ const Value t51517[] = {Value(a2_28871), Value(b_28872), Value((num(add(e_28878, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51517, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t51518[] = {Value(a2_28871), Value(b_28872), Value((num(add(e_28878, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51518, uint32_t(3)); }), Value((h4_28873 + 0.1))})});
}
// function 105481
Value w3231(const Call& c) { (void)c;     Value q2_29132 = c[0]; 
return ({ const Value t52053 = get(q2_29132, NM(1708), SITE(32683)); truthy(t52053) ? t52053 : Value(0.0); });
}
// tar2 111635
Value f3322(Value K2_29999) { Globals& G = *now_; 
if (truthy(({ const bool t53733 = !truthy(({ const Value t53732[] = {K2_29999, TX(486)}; call(G.either_3468, undefined, t53732, uint32_t(2)); })); t53733 ? Value(t53733) : get(K2_29999, NM(528), SITE(33671)); }))) {
return undefined;
}
const Value t53734 = K2_29999; needObject(t53734); Value world_30000 = get(t53734, NM(515), SITE(33672)); Value box11_30001 = get(t53734, NM(488), SITE(33673)); Value right3_30002 = get(t53734, NM(526), SITE(33674)); Value PX_30003 = get(t53734, NM(523), SITE(33675)); Value f3_30004 = get(t53734, NM(116), SITE(33676)); Value dz_30005 = get(t53734, NM(517), SITE(33677)); Value s2_30006 = get(t53734, NM(103), SITE(33678)); Value z_30007 = add(get(K2_29999, NM(1601), SITE(33679)), Value(3.6)); double m3_30008 = (num(f3_30004) / num(add(z_30007, dz_30005))); double G23_30009 = 7.4; double a2_30010 = (std::floor(((num(s2_30006) - (({ Value t53736 = ({ const Value t53735[] = {s2_30006, z_30007}; call(PX_30003, undefined, t53735, uint32_t(2)); }); (num(t53736) - num(get(box11_30001, NM(7), SITE(33680)))); }) / m3_30008)) / G23_30009)) - 1.0); double b_30011 = (std::ceil((num(add(s2_30006, Value(((num(right3_30002) - num(({ const Value t53737[] = {s2_30006, z_30007}; call(PX_30003, undefined, t53737, uint32_t(2)); }))) / m3_30008)))) / G23_30009)) + 1.0);
{ Box* i_30012 = box(Value(a2_30010));
for (bool t53738 = false;; t53738 = true) { if (t53738) { i_30012 = box(i_30012->v); (i_30012->v = Value((num(i_30012->v) + 1.0)));
 } if (!less(i_30012->v, Value(b_30011), 2)) break;
{
double X_30013 = (num(i_30012->v) * G23_30009); Value t_30016 = ({ const Value t53739[] = {K2_29999, Value(X_30013), Value((X_30013 + 9.0))}; call(G.homeAt_996, undefined, t53739, uint32_t(3)); });
if (((!truthy(t_30016) || !truthy(({ const Value t53740 = K2_29999; ({ const Value t53741[] = {Value(X_30013), Value(20.0)}; invoke(t53740, NM(530), SITE(33681), t53741, uint32_t(2)); }); }))) || ({ Value t53744 = f3323(0.0, world_30000, i_30012); less(t53744, Value((equal(get(({ const Value t53742 = world_30000; ({ const Value t53743[] = {Value(X_30013), Value(12.0)}; invoke(t53742, NM(81), SITE(33682), t53743, uint32_t(2)); }); }), NM(623), SITE(33683)), TX(2248)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_30017 = ({ Value t53745 = listed({Value(0.0), TX(265), TX(265), Value(1.0), TX(139), TX(186), Value(12.0), TX(1738), TX(138), TX(187)}); element(t53745, double(i32((f3324(1.0, i_30012, world_30000) * 10.0)) | i32(0.0))); });
(void)({ const Value t53746[] = {K2_29999, made(SHAPE(521), {k_30017, Value(X_30013), Value((less(f3323(2.0, world_30000, i_30012), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t53747 = G.COATS5_3450; element(t53747, double(i32((f3324(3.0, i_30012, world_30000) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_30007, Value(function(w3325, "", 1, {world_30000}, 2))}; call(G.park_3449, undefined, t53746, uint32_t(4)); });
}
} }
return undefined;
}
Value w3322(const Call& c) { (void)c;  return Value(f3322(c[0])); }
// flush2 112181
Value f3351(Box* l_30261, Value run9_30260, Box* what_30262) { 
if (less(lengthOf(l_30261->v, SITE(33967)), Value(1.0), 1)) {
(void)({ const Value t54332 = run9_30260; ({ const Value t54333[] = {listed({what_30262->v, l_30261->v})}; invoke(t54332, NM(2), SITE(33968), t54333, uint32_t(1)); }); });
}
(void)(l_30261->v = Value(array()));
return undefined;
}
// spanishhouse 112373
Value f3363(Value K2_30407, Value P15_30408, Value r4_30409, Value mat5_30410, Value i_30411, Value W9_30412, Value X_30413) { Globals& G = *now_; 
const Value t54617 = K2_30407; needObject(t54617); Value L5_30414 = get(t54617, NM(207), SITE(34083)); Value w_30415 = add(W9_30412, Value(0.03)); double kind3_30416 = double(i32((num(({ const Value t54618[] = {Value(1.0)}; call(r4_30409, undefined, t54618, uint32_t(1)); })) * 5.0)) | i32(0.0)); bool two11_30417 = (!(kind3_30416 == 3.0) && less(({ const Value t54619[] = {Value(2.0)}; call(r4_30409, undefined, t54619, uint32_t(1)); }), Value(0.72), 0)); double h4_30418 = (two11_30417 ? 6.6 : 3.8); Value wall6_30419 = ({ const Value t54620[] = {({ Value t54622 = listed({listed({Value(226.0), Value(214.0), Value(188.0)}), listed({Value(214.0), Value(186.0), Value(142.0)}), listed({Value(222.0), Value(176.0), Value(150.0)}), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(232.0), Value(226.0), Value(210.0)})}); element(t54622, double(i32((num(({ const Value t54621[] = {Value(3.0)}; call(r4_30409, undefined, t54621, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; call(mat5_30410, undefined, t54620, uint32_t(1)); }); Value wood5_30420 = ({ const Value t54623[] = {({ Value t54625 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(72.0), Value(92.0), Value(88.0)}), listed({Value(92.0), Value(66.0), Value(52.0)})}); element(t54625, double(i32((num(({ const Value t54624[] = {Value(4.0)}; call(r4_30409, undefined, t54624, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30410, undefined, t54623, uint32_t(1)); }); Value tile2_30421 = ({ const Value t54626[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_30410, undefined, t54626, uint32_t(1)); }); bool big4_30422 = less(get(P15_30408, NM(302), SITE(34084)), Value(4.0), 1); Value sh4_30423 = ({ const Value t54627[] = {({ Value t54629 = listed({listed({Value(84.0), Value(112.0), Value(104.0)}), listed({Value(112.0), Value(62.0), Value(54.0)}), listed({Value(72.0), Value(92.0), Value(116.0)})}); element(t54629, double(i32((num(({ const Value t54628[] = {Value(5.0)}; call(r4_30409, undefined, t54628, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_30410, undefined, t54627, uint32_t(1)); });
if ((kind3_30416 == 4.0)) {
{
(void)({ const Value t54630 = P15_30408; ({ const Value t54631[] = {Value(0.0), Value(0.0), w_30415, Value(3.0), wall6_30419}; invoke(t54630, NM(488), SITE(34085), t54631, uint32_t(5)); }); });
(void)({ const Value t54632 = P15_30408; ({ const Value t54633[] = {Value((-0.05)), Value(2.9), add(w_30415, Value(0.1)), Value(0.35), tile2_30421}; invoke(t54632, NM(488), SITE(34086), t54633, uint32_t(5)); }); });
double x_30424 = (num(w_30415) * 0.5);
(void)({ const Value t54634 = P15_30408; ({ const Value t54635[] = {listed({listed({Value((x_30424 - 1.3)), Value(0.0)}), listed({Value((x_30424 - 1.3)), Value(2.3)}), listed({Value((x_30424 - 1.2)), Value(3.6), Value(x_30424), Value(3.7)}), listed({Value((x_30424 + 1.2)), Value(3.6), Value((x_30424 + 1.3)), Value(2.3)}), listed({Value((x_30424 + 1.3)), Value(0.0)})}), wall6_30419}; invoke(t54634, NM(722), SITE(34087), t54635, uint32_t(2)); }); });
(void)({ const Value t54636 = P15_30408; ({ const Value t54637[] = {listed({listed({Value((x_30424 - 0.95)), Value(0.0)}), listed({Value((x_30424 - 0.95)), Value(2.2)}), listed({Value((x_30424 - 0.9)), Value(3.1), Value(x_30424), Value(3.15)}), listed({Value((x_30424 + 0.9)), Value(3.1), Value((x_30424 + 0.95)), Value(2.2)}), listed({Value((x_30424 + 0.95)), Value(0.0)})}), ({ const Value t54638[] = {listed({Value(78.0), Value(98.0), Value(78.0)})}; call(mat5_30410, undefined, t54638, uint32_t(1)); })}; invoke(t54636, NM(722), SITE(34088), t54637, uint32_t(2)); }); });
(void)({ const Value t54639 = P15_30408; ({ const Value t54640[] = {({ const Value t54641 = global(NM(122), SITE(34089)); ({ const Value t54642[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3364, "", 2, {Value(x_30424)}, 2))}; invoke(t54641, NM(123), SITE(34090), t54642, uint32_t(2)); }); }), ({ const Value t54643[] = {listed({Value(52.0), Value(50.0), Value(50.0)})}; call(mat5_30410, undefined, t54643, uint32_t(1)); }), Value(1.0)}; invoke(t54639, NM(210), SITE(34091), t54640, uint32_t(3)); }); });
{ double e_30427 = 0.0;
for (; (e_30427 < 7.0); (e_30427 = (e_30427 + 1.0))) {
(void)({ const Value t54645 = P15_30408; ({ const Value t54646[] = {({ const Value t54647[] = {Value(({ double t54648 = (num(i_30411) * 7.0); (t54648 + e_30427); })), Value((0.7 + ((e_30427 * num(w_30415)) / 7.0))), Value((2.8 + (0.5 * num(({ const Value t54649[] = {Value((30.0 + e_30427))}; call(r4_30409, undefined, t54649, uint32_t(1)); }))))), Value(1.0), Value(0.7), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t54647, uint32_t(7)); }), ({ const Value t54650[] = {(truthy(Jmod(e_30427, 3.0)) ? listed({Value(105.0), Value(121.0), Value(80.0)}) : listed({Value(198.0), Value(78.0), Value(128.0)}))}; call(mat5_30410, undefined, t54650, uint32_t(1)); }), Value(false)}; invoke(t54645, NM(487), SITE(34092), t54646, uint32_t(3)); }); });
} }
(void)({ double t54652 = (num(w_30415) * 0.16); f3305(K2_30407, P15_30408, Value(t54652), Value(8.0), i_30411, ({ const Value t54651[] = {G.LEAF2_3504}; call(mat5_30410, undefined, t54651, uint32_t(1)); }), TX(2249)); });
}
} else {
{
(void)({ const Value t54653 = P15_30408; ({ const Value t54654[] = {Value(0.0), Value(0.0), w_30415, Value(h4_30418), wall6_30419}; invoke(t54653, NM(488), SITE(34093), t54654, uint32_t(5)); }); });
if (less(({ const Value t54655[] = {Value(6.0)}; call(r4_30409, undefined, t54655, uint32_t(1)); }), Value(0.45), 0)) {
{ double e_30428 = 0.0;
for (; ({ double t54657 = e_30428; (t54657 < ((num(w_30415) / 1.6) - 1.0)); }); (e_30428 = (e_30428 + 1.0))) {
(void)({ const Value t54658 = P15_30408; ({ const Value t54659[] = {Value((0.2 + (e_30428 * 1.6))), Value(h4_30418), Value(0.8), Value(0.6), wall6_30419}; invoke(t54658, NM(488), SITE(34094), t54659, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t54660 = P15_30408; ({ const Value t54661[] = {listed({listed({Value((-0.4)), Value((h4_30418 - 0.1))}), listed({Value(0.8), Value((h4_30418 + 1.9))}), listed({Value((num(w_30415) - 0.8)), Value((h4_30418 + 1.9))}), listed({add(w_30415, Value(0.4)), Value((h4_30418 - 0.1))})}), (less(({ const Value t54663[] = {Value(7.0)}; call(r4_30409, undefined, t54663, uint32_t(1)); }), Value(0.6), 0) ? tile2_30421 : ({ const Value t54662[] = {listed({Value(120.0), Value(104.0), Value(92.0)})}; call(mat5_30410, undefined, t54662, uint32_t(1)); }))}; invoke(t54660, NM(487), SITE(34095), t54661, uint32_t(2)); }); });
}
if (big4_30422) {
{ double e_30429 = 0.0;
for (; (e_30429 < 5.0); (e_30429 = (e_30429 + 1.0))) {
(void)({ const Value t54665 = P15_30408; ({ const Value t54666[] = {({ const Value t54667[] = {Value(({ double t54668 = (num(i_30411) * 9.0); (t54668 + e_30429); })), Value((num(w_30415) * num(({ const Value t54669[] = {Value((40.0 + e_30429))}; call(r4_30409, undefined, t54669, uint32_t(1)); })))), Value((h4_30418 * num(({ const Value t54670[] = {Value((45.0 + e_30429))}; call(r4_30409, undefined, t54670, uint32_t(1)); })))), Value(0.8), Value(0.3), Value(8.0), Value(0.5)}; call(G.blob2_3211, undefined, t54667, uint32_t(7)); }), ({ const Value t54671[] = {K2_30407, Value(0.06)}; call(G.dark3_3510, undefined, t54671, uint32_t(2)); }), Value(false)}; invoke(t54665, NM(487), SITE(34096), t54666, uint32_t(3)); }); });
} }
}
if ((kind3_30416 == 1.0)) {
{ double e_30430 = 0.0;
for (; (e_30430 < 3.0); (e_30430 = (e_30430 + 1.0))) {
{
double x_30431 = ((num(w_30415) * (e_30430 + 0.5)) / 3.0);
(void)({ const Value t54673 = P15_30408; ({ const Value t54674[] = {listed({listed({Value((x_30431 - 1.0)), Value(0.0)}), listed({Value((x_30431 - 1.0)), Value(1.9)}), listed({Value((x_30431 - 1.0)), Value(2.8), Value(x_30431), Value(2.85)}), listed({Value((x_30431 + 1.0)), Value(2.8), Value((x_30431 + 1.0)), Value(1.9)}), listed({Value((x_30431 + 1.0)), Value(0.0)})}), ({ const Value t54675 = K2_30407; ({ const Value t54676[] = {({ const Value t54677 = K2_30407; ({ const Value t54678[] = {({ const Value t54679 = L5_30414; ({ const Value t54680[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; invoke(t54679, NM(193), SITE(34097), t54680, uint32_t(1)); }); }), G.WARM19_3501, Value((0.6 * num(get(L5_30414, NM(65), SITE(34098)))))}; invoke(t54677, NM(480), SITE(34099), t54678, uint32_t(3)); }); })}; invoke(t54675, NM(479), SITE(34100), t54676, uint32_t(1)); }); })}; invoke(t54673, NM(722), SITE(34101), t54674, uint32_t(2)); }); });
}
} }
} else {
{
double x_30432 = (num(w_30415) * (0.2 + (0.1 * num(({ const Value t54681[] = {Value(8.0)}; call(r4_30409, undefined, t54681, uint32_t(1)); })))));
(void)({ const Value t54682 = P15_30408; ({ const Value t54683[] = {Value((x_30432 - 0.55)), Value(0.0), Value(1.1), Value(2.3), wood5_30420}; invoke(t54682, NM(488), SITE(34102), t54683, uint32_t(5)); }); });
if (less(({ const Value t54684[] = {Value(9.0)}; call(r4_30409, undefined, t54684, uint32_t(1)); }), Value(0.55), 0)) {
{
double a2_30433 = (num(w_30415) * 0.5); double b_30434 = (num(w_30415) * 0.4);
(void)({ const Value t54685 = P15_30408; ({ const Value t54686[] = {Value(a2_30433), Value(0.5), Value(b_30434), Value(1.8), ({ const Value t54687[] = {K2_30407, ({ const Value t54688[] = {Value(10.0)}; call(r4_30409, undefined, t54688, uint32_t(1)); })}; call(G.glass2_3516, undefined, t54687, uint32_t(2)); })}; invoke(t54685, NM(488), SITE(34103), t54686, uint32_t(5)); }); });
(void)({ const Value t54689 = P15_30408; ({ const Value t54690[] = {listed({listed({Value((a2_30433 - 0.2)), Value(2.5)}), listed({Value((a2_30433 - 0.5)), Value(2.0)}), listed({Value(((a2_30433 + b_30434) + 0.5)), Value(2.0)}), listed({Value(((a2_30433 + b_30434) + 0.2)), Value(2.5)})}), ({ const Value t54691[] = {({ Value t54693 = G.SHADE_3441; element(t54693, double(i32((num(({ const Value t54692[] = {Value(11.0)}; call(r4_30409, undefined, t54692, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30410, undefined, t54691, uint32_t(1)); })}; invoke(t54689, NM(487), SITE(34104), t54690, uint32_t(2)); }); });
(void)({ const Value t54694 = P15_30408; ({ const Value t54695[] = {({ Value t54697 = listed({TX(2267), TX(2268), TX(2269), TX(2270), TX(2271), TX(2272), TX(2273)}); element(t54697, double(i32((num(({ const Value t54696[] = {Value(12.0)}; call(r4_30409, undefined, t54696, uint32_t(1)); })) * 7.0)) | i32(0.0))); }), Value((a2_30433 + (b_30434 / 2.0))), Value(2.66), Value(0.5), ({ const Value t54698[] = {listed({Value(70.0), Value(58.0), Value(54.0)})}; call(mat5_30410, undefined, t54698, uint32_t(1)); })}; invoke(t54694, NM(39), SITE(34105), t54695, uint32_t(5)); }); });
}
} else {
for (Walk t54699(listed({Value(0.52), Value(0.78)})); t54699.next();) { Value q2_30435 = t54699.now();
{
(void)({ const Value t54700 = P15_30408; ({ const Value t54701[] = {Value((num(w_30415) * num(q2_30435))), Value(0.9), Value(0.9), Value(1.4), ({ const Value t54702[] = {K2_30407, ({ const Value t54703[] = {i_30411, Value(double(i32((num(q2_30435) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54703, uint32_t(2)); })}; call(G.pane7_3197, undefined, t54702, uint32_t(2)); })}; invoke(t54700, NM(488), SITE(34106), t54701, uint32_t(5)); }); });
(void)({ const Value t54704 = P15_30408; ({ const Value t54705[] = {Value(((num(w_30415) * num(q2_30435)) - 0.42)), Value(0.9), Value(0.38), Value(1.4), sh4_30423}; invoke(t54704, NM(488), SITE(34107), t54705, uint32_t(5)); }); });
(void)({ const Value t54706 = P15_30408; ({ const Value t54707[] = {Value(((num(w_30415) * num(q2_30435)) + 0.94)), Value(0.9), Value(0.38), Value(1.4), sh4_30423}; invoke(t54706, NM(488), SITE(34108), t54707, uint32_t(5)); }); });
}
}
}
}
}
if (two11_30417) {
{
for (Walk t54708(listed({Value(0.18), Value(0.46), Value(0.74)})); t54708.next();) { Value q2_30436 = t54708.now();
{
(void)({ const Value t54709 = P15_30408; ({ const Value t54710[] = {Value((num(w_30415) * num(q2_30436))), Value(3.9), Value(0.95), Value(1.8), ({ const Value t54711[] = {K2_30407, ({ const Value t54712[] = {i_30411, Value(double(i32((num(q2_30436) * 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t54712, uint32_t(2)); })}; call(G.pane7_3197, undefined, t54711, uint32_t(2)); })}; invoke(t54709, NM(488), SITE(34109), t54710, uint32_t(5)); }); });
if (big4_30422) {
{
(void)({ const Value t54713 = P15_30408; ({ const Value t54714[] = {Value(((num(w_30415) * num(q2_30436)) - 0.42)), Value(3.9), Value(0.38), Value(1.8), sh4_30423}; invoke(t54713, NM(488), SITE(34110), t54714, uint32_t(5)); }); });
(void)({ const Value t54715 = P15_30408; ({ const Value t54716[] = {Value(((num(w_30415) * num(q2_30436)) + 0.99)), Value(3.9), Value(0.38), Value(1.8), sh4_30423}; invoke(t54715, NM(488), SITE(34111), t54716, uint32_t(5)); }); });
}
}
}
}
if (less(({ const Value t54717[] = {Value(13.0)}; call(r4_30409, undefined, t54717, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_30437 = 0.3; double b_30438 = (num(w_30415) - 0.3);
(void)({ const Value t54718 = P15_30408; ({ const Value t54719[] = {listed({listed({listed({Value(a2_30437), Value(3.3)}), listed({Value(a2_30437), Value(3.0)})}), listed({listed({Value(b_30438), Value(3.3)}), listed({Value(b_30438), Value(3.0)})})}), wood5_30420, Value(2.0)}; invoke(t54718, NM(210), SITE(34112), t54719, uint32_t(3)); }); });
(void)({ const Value t54720 = P15_30408; ({ const Value t54721[] = {Value(a2_30437), Value(3.1), Value((b_30438 - a2_30437)), Value(0.24), wood5_30420}; invoke(t54720, NM(488), SITE(34113), t54721, uint32_t(5)); }); });
(void)({ const Value t54722 = P15_30408; ({ const Value t54723[] = {({ Arr* t54724 = array(2); t54724->push(listed({listed({Value(a2_30437), Value(4.2)}), listed({Value(b_30438), Value(4.2)})})); spread(t54724, ({ const Value t54725 = global(NM(122), SITE(34114)); ({ const Value t54726[] = {made(SHAPE(6), {Value(15.0)}), Value(function(w3365, "", 2, {Value(a2_30437), Value(b_30438)}, 2))}; invoke(t54725, NM(123), SITE(34115), t54726, uint32_t(2)); }); })); Value{t54724}; }), wood5_30420, Value(1.0)}; invoke(t54722, NM(210), SITE(34116), t54723, uint32_t(3)); }); });
(void)({ const Value t54727 = P15_30408; ({ const Value t54728[] = {({ const Value t54729 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t54730[] = {Value(function(w3366, "", 1, {Value(a2_30437), Value(b_30438)}, 2))}; invoke(t54729, NM(16), SITE(34117), t54730, uint32_t(1)); }); }), wood5_30420, Value(Jmax(1.2, (0.13 * num(get(P15_30408, NM(302), SITE(34118))))))}; invoke(t54727, NM(210), SITE(34119), t54728, uint32_t(3)); }); });
(void)({ const Value t54731 = P15_30408; ({ const Value t54732[] = {listed({listed({Value((a2_30437 - 0.3)), Value(5.9)}), listed({Value(a2_30437), Value(6.5)}), listed({Value(b_30438), Value(6.5)}), listed({Value((b_30438 + 0.3)), Value(5.9)})}), wood5_30420}; invoke(t54731, NM(487), SITE(34120), t54732, uint32_t(2)); }); });
if (less(({ const Value t54733[] = {Value(14.0)}; call(r4_30409, undefined, t54733, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_30442 = 0.0;
for (; (e_30442 < 4.0); (e_30442 = (e_30442 + 1.0))) {
(void)({ const Value t54735 = P15_30408; ({ const Value t54736[] = {({ const Value t54737[] = {add(i_30411, Value(e_30442)), Value(((a2_30437 + 1.0) + ((e_30442 * ((b_30438 - a2_30437) - 2.0)) / 3.0))), Value(4.1), Value(0.5), Value(0.3), Value(8.0), Value(0.4)}; call(G.blob2_3211, undefined, t54737, uint32_t(7)); }), ({ const Value t54738[] = {(truthy(double(i32(e_30442) & i32(1.0))) ? listed({Value(212.0), Value(84.0), Value(92.0)}) : listed({Value(111.0), Value(129.0), Value(85.0)}))}; call(mat5_30410, undefined, t54738, uint32_t(1)); }), Value(false)}; invoke(t54735, NM(487), SITE(34121), t54736, uint32_t(3)); }); });
} }
}
}
}
}
}
}
}
if ((less(({ const Value t54739[] = {Value(15.0)}; call(r4_30409, undefined, t54739, uint32_t(1)); }), Value(0.4), 0) && less(get(L5_30414, NM(65), SITE(34122)), Value(0.8), 0))) {
(void)({ const Value t54740[] = {K2_30407, add(X_30413, Value((num(w_30415) * 0.4))), i_30411, made(SHAPE(124), {(less(({ const Value t54741[] = {Value(16.0)}; call(r4_30409, undefined, t54741, uint32_t(1)); }), Value(0.4), 0) ? TX(1324) : TX(509)), Value((less(({ const Value t54742[] = {Value(17.0)}; call(r4_30409, undefined, t54742, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.person2_3541, undefined, t54740, uint32_t(4)); });
}
(void)({ const Value t54743[] = {K2_30407, P15_30408, listed({listed({Value((num(w_30415) * 0.34)), Value(2.7)})}), G.WARM19_3501, Value(1.0), Value(2.2)}; call(G.lampRow_3258, undefined, t54743, uint32_t(6)); });
return undefined;
}
Value w3363(const Call& c) { (void)c;  return Value(f3363(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// flyers 117048
Value f3431(Value K2_30948, Value Q6_30949, double z_30950) { Globals& G = *now_; 
const Value t56014 = K2_30948; needObject(t56014); Value c2_30951 = get(t56014, NM(186), SITE(34940)); Value time_30952 = get(t56014, NM(507), SITE(34941)); double m3_30953 = ({ Value t56015 = get(K2_30948, NM(116), SITE(34942)); (num(t56015) / num(add(Value(z_30950), get(K2_30948, NM(517), SITE(34943))))); });
{ double k_30954 = 0.0;
for (; (k_30954 < 2.0); (k_30954 = (k_30954 + 1.0))) {
{
double v_30955 = ((truthy(k_30954) ? (-1.0) : 1.0) * 6.5); double G_2_30956 = 240.0; double x02_30957 = ({ Value t56020 = get(K2_30948, NM(103), SITE(34944)); (num(t56020) - (({ Value t56019 = ({ const Value t56017 = K2_30948; ({ const Value t56018[] = {get(K2_30948, NM(103), SITE(34945)), Value(z_30950)}; invoke(t56017, NM(523), SITE(34946), t56018, uint32_t(2)); }); }); (num(t56019) - num(get(get(K2_30948, NM(488), SITE(34947)), NM(7), SITE(34948)))); }) / m3_30953)); }); double off3_30958 = ({ double t56021 = (v_30955 * num(time_30952)); (t56021 + (140.0 * k_30954)); }); double i_30959 = std::floor(((x02_30957 - off3_30958) / G_2_30956)); double X_30960 = (((i_30959 + 1.0) * G_2_30956) + off3_30958);
if (((less(Value(X_30960), add(({ const Value t56022 = Q6_30949; ({ const Value t56023[] = {Value(z_30950)}; invoke(t56022, NM(60), SITE(34949), t56023, uint32_t(1)); }); }), Value(40.0)), 0) || (X_30960 > (num(({ const Value t56024 = Q6_30949; ({ const Value t56025[] = {Value(z_30950)}; invoke(t56024, NM(129), SITE(34950), t56025, uint32_t(1)); }); })) - 40.0))) || less(({ const Value t56026[] = {get(Q6_30949, NM(516), SITE(34951)), Value(7970.0), Value(i_30959), Value(k_30954)}; call(G.hash_268, undefined, t56026, uint32_t(4)); }), Value(0.75), 1))) {
continue;
}
Value x_30961 = ({ const Value t56027 = K2_30948; ({ const Value t56028[] = {Value(X_30960), Value(z_30950)}; invoke(t56027, NM(523), SITE(34952), t56028, uint32_t(2)); }); }); double H7_30962 = ({ double t56031 = (21.0 + (9.0 * num(({ const Value t56029[] = {Value(i_30959), Value(k_30954)}; call(G.hash_268, undefined, t56029, uint32_t(2)); })))); (t56031 + (3.0 * std::sin(({ double t56030 = (num(time_30952) * 0.4); (t56030 + k_30954); })))); }); Value y_30963 = ({ const Value t56032 = K2_30948; ({ const Value t56033[] = {add(({ const Value t56034 = Q6_30949; ({ const Value t56035[] = {Value(X_30960)}; invoke(t56034, NM(611), SITE(34953), t56035, uint32_t(1)); }); }), Value(H7_30962)), Value(z_30950)}; invoke(t56032, NM(524), SITE(34954), t56033, uint32_t(2)); }); }); double d_30964 = Jsign(v_30955); double f3_30965 = std::sin(({ double t56036 = (num(time_30952) * 3.1); (t56036 + k_30954); })); double glide2_30966 = ((std::sin(({ double t56037 = (num(time_30952) * 0.5); (t56037 + (k_30954 * 2.0)); })) > 0.2) ? 0.18 : 1.0); double w_30967 = (3.1 * m3_30953); Value q2_30968 = ({ Value t56038 = listed({listed({Value(230.0), Value(96.0), Value(70.0)}), listed({Value(70.0), Value(160.0), Value(180.0)})}); element(t56038, k_30954); });
if (truthy(({ const Value t56041 = get(Q6_30949, NM(1314), SITE(34955)); !truthy(t56041) ? t56041 : Value(less(({ const Value t56039 = Q6_30949; ({ const Value t56040[] = {Value(X_30960), Value(z_30950)}; invoke(t56039, NM(1314), SITE(34956), t56040, uint32_t(2)); }); }), Value((H7_30962 + 8.0)), 0)); }))) {
continue;
}
Value day17_30969 = get(get(K2_30948, NM(207), SITE(34957)), NM(65), SITE(34958));
for (Walk t56042(listed({Value((-1.0)), Value(1.0)})); t56042.next();) { Value s2_30970 = t56042.now();
{
double tip2_30971 = (((-(0.25 + ((0.8 * f3_30965) * glide2_30966))) * w_30967) * 0.55);
(void)({ const Value t56043 = c2_30951; invoke(t56043, NM(119), SITE(34959), nullptr, uint32_t(0)); });
(void)({ const Value t56044 = c2_30951; ({ const Value t56045[] = {add(x_30961, Value(((0.5 * m3_30953) * d_30964))), y_30963}; invoke(t56044, NM(326), SITE(34960), t56045, uint32_t(2)); }); });
(void)({ const Value t56046 = c2_30951; ({ const Value t56047[] = {add(x_30961, Value(((0.2 * m3_30953) * d_30964))), Value((num(add(y_30963, Value((tip2_30971 * 0.6)))) - (0.3 * m3_30953))), Value((num(x_30961) - (((0.4 + (less(s2_30970, Value(0.0), 0) ? 0.5 : 0.0)) * m3_30953) * d_30964))), add(y_30963, Value((tip2_30971 * (less(s2_30970, Value(0.0), 0) ? 0.8 : 1.0))))}; invoke(t56046, NM(327), SITE(34961), t56047, uint32_t(4)); }); });
(void)({ const Value t56048 = c2_30951; ({ const Value t56049[] = {Value((num(x_30961) - ((1.0 * m3_30953) * d_30964))), add(y_30963, Value((tip2_30971 * 0.35))), Value((num(x_30961) - ((0.9 * m3_30953) * d_30964))), add(y_30963, Value((0.1 * m3_30953)))}; invoke(t56048, NM(327), SITE(34962), t56049, uint32_t(4)); }); });
(void)({ const Value t56050 = c2_30951; invoke(t56050, NM(277), SITE(34963), nullptr, uint32_t(0)); });
(void)({ const Value t56061 = ({ const Value t56051 = K2_30948; ({ const Value t56052[] = {({ const Value t56053 = K2_30948; ({ const Value t56054[] = {({ const Value t56055 = get(K2_30948, NM(207), SITE(34964)); ({ const Value t56056[] = {(less(s2_30970, Value(0.0), 0) ? ({ const Value t56057 = q2_30968; ({ const Value t56058[] = {Value(function(w3432, "", 1, {}, 2))}; invoke(t56057, NM(16), SITE(34965), t56058, uint32_t(1)); }); }) : q2_30968)}; invoke(t56055, NM(193), SITE(34966), t56056, uint32_t(1)); }); }), ({ const Value t56059 = q2_30968; ({ const Value t56060[] = {Value(function(w3433, "", 1, {}, 2))}; invoke(t56059, NM(16), SITE(34967), t56060, uint32_t(1)); }); }), Value((0.5 * num(day17_30969)))}; invoke(t56053, NM(480), SITE(34968), t56054, uint32_t(3)); }); })}; invoke(t56051, NM(479), SITE(34969), t56052, uint32_t(1)); }); }); set(c2_30951, NM(27), t56061, SITE(34970)); t56061; });
(void)({ const Value t56062 = c2_30951; invoke(t56062, NM(204), SITE(34971), nullptr, uint32_t(0)); });
(void)({ const Value t56065 = ({ const Value t56063 = K2_30948; ({ const Value t56064[] = {G.INK6_3669, Value(0.5)}; invoke(t56063, NM(479), SITE(34972), t56064, uint32_t(2)); }); }); set(c2_30951, NM(289), t56065, SITE(34973)); t56065; });
(void)({ const double t56066 = 0.8; set(c2_30951, NM(290), Value(t56066), SITE(34974)); t56066; });
(void)({ const Value t56067 = c2_30951; invoke(t56067, NM(291), SITE(34975), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56074 = ({ const Value t56068 = K2_30948; ({ const Value t56069[] = {({ const Value t56070 = K2_30948; ({ const Value t56071[] = {({ const Value t56072 = get(K2_30948, NM(207), SITE(34976)); ({ const Value t56073[] = {listed({Value(52.0), Value(60.0), Value(84.0)})}; invoke(t56072, NM(193), SITE(34977), t56073, uint32_t(1)); }); }), listed({Value(70.0), Value(74.0), Value(90.0)}), Value((0.5 * num(day17_30969)))}; invoke(t56070, NM(480), SITE(34978), t56071, uint32_t(3)); }); })}; invoke(t56068, NM(479), SITE(34979), t56069, uint32_t(1)); }); }); set(c2_30951, NM(289), t56074, SITE(34980)); t56074; });
(void)({ const double t56075 = Jmax(1.4, (0.3 * m3_30953)); set(c2_30951, NM(290), Value(t56075), SITE(34981)); t56075; });
(void)({ const Value t56076 = TX(225); set(c2_30951, NM(325), t56076, SITE(34982)); t56076; });
(void)({ const Value t56077 = c2_30951; invoke(t56077, NM(119), SITE(34983), nullptr, uint32_t(0)); });
(void)({ const Value t56078 = c2_30951; ({ const Value t56079[] = {add(x_30961, Value(((0.5 * m3_30953) * d_30964))), y_30963}; invoke(t56078, NM(326), SITE(34984), t56079, uint32_t(2)); }); });
(void)({ const Value t56080 = c2_30951; ({ const Value t56081[] = {Value((num(x_30961) - ((1.1 * m3_30953) * d_30964))), add(y_30963, Value((0.16 * m3_30953)))}; invoke(t56080, NM(276), SITE(34985), t56081, uint32_t(2)); }); });
(void)({ const Value t56082 = c2_30951; invoke(t56082, NM(291), SITE(34986), nullptr, uint32_t(0)); });
(void)({ const Value t56083 = TX(241); set(c2_30951, NM(325), t56083, SITE(34987)); t56083; });
(void)({ const Value t56088 = ({ const Value t56084 = K2_30948; ({ const Value t56085[] = {({ const Value t56086 = get(K2_30948, NM(207), SITE(34988)); ({ const Value t56087[] = {listed({Value(200.0), Value(160.0), Value(130.0)})}; invoke(t56086, NM(193), SITE(34989), t56087, uint32_t(1)); }); })}; invoke(t56084, NM(479), SITE(34990), t56085, uint32_t(1)); }); }); set(c2_30951, NM(27), t56088, SITE(34991)); t56088; });
(void)({ const Value t56089 = c2_30951; invoke(t56089, NM(119), SITE(34992), nullptr, uint32_t(0)); });
(void)({ const Value t56090 = c2_30951; ({ const Value t56091[] = {add(x_30961, Value(((0.72 * m3_30953) * d_30964))), Value((num(y_30963) - (0.04 * m3_30953))), Value(Jmax(1.0, (0.15 * m3_30953))), Value(0.0), Value(G.TAU48_3666)}; invoke(t56090, NM(275), SITE(34993), t56091, uint32_t(5)); }); });
(void)({ const Value t56092 = c2_30951; invoke(t56092, NM(204), SITE(34994), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// x 117234
Value f3451(double i_31098, Value PX_31081, double i0_31086, double dx_31085, Value z_31075) { 
return ({ const Value t56327[] = {Value(((i0_31086 + i_31098) * dx_31085)), z_31075}; call(PX_31081, undefined, t56327, uint32_t(2)); });
}
// Y 118606
Value f3596(Value p_32022, Value K2_31991, Value G23_32001) { 
return ({ const Value t58772 = K2_31991; ({ const Value t58773[] = {add(G23_32001, element(p_32022, 2.0)), element(p_32022, 1.0)}; invoke(t58772, NM(524), SITE(36625), t58773, uint32_t(2)); }); });
}
// put3 118865
Value f3640(Value E2_32215, Value key7_32216, Value x_32217, Value y_32218, double w_32219, double h4_32220, double a2_32221, Value draw5_32222) { 
if ((((((a2_32221 < 0.01) || ({ Value t59034 = add(x_32217, Value((w_32219 / 2.0))); less(t59034, get(get(E2_32215, NM(488), SITE(36838)), NM(7), SITE(36839)), 0); })) || ({ double t59035 = (num(x_32217) - (w_32219 / 2.0)); less(Value(t59035), get(E2_32215, NM(526), SITE(36840)), 1); })) || ({ double t59037 = (num(y_32218) - (h4_32220 / 2.0)); less(Value(t59037), ({ Value t59036 = get(get(E2_32215, NM(488), SITE(36841)), NM(8), SITE(36842)); add(t59036, get(get(E2_32215, NM(488), SITE(36843)), NM(140), SITE(36844))); }), 1); })) || ({ Value t59038 = add(y_32218, Value((h4_32220 / 2.0))); less(t59038, get(get(E2_32215, NM(488), SITE(36845)), NM(8), SITE(36846)), 0); }))) {
return undefined;
}
Value q2_32223 = f3639(E2_32215, key7_32216, w_32219, h4_32220, draw5_32222);
if (!truthy(q2_32223)) {
return undefined;
}
const Value t59039 = E2_32215; needObject(t59039); Value c2_32224 = get(t59039, NM(186), SITE(36847)); Value o_32225 = get(c2_32224, NM(30), SITE(36848));
(void)({ const double t59040 = (num(o_32225) * a2_32221); set(c2_32224, NM(30), Value(t59040), SITE(36849)); t59040; });
(void)({ const Value t59041 = c2_32224; ({ const Value t59042[] = {q2_32223, Value((num(x_32217) - (w_32219 / 2.0))), Value((num(y_32218) - (h4_32220 / 2.0))), Value(w_32219), Value(h4_32220)}; invoke(t59041, NM(47), SITE(36850), t59042, uint32_t(5)); }); });
(void)({ const Value t59043 = o_32225; set(c2_32224, NM(30), t59043, SITE(36851)); t59043; });
return undefined;
}
// fit5 119547
Value f3662(Value t_32536, double h5_32537, Value q__32538, Value P15_32522, Value K2_32511) { Globals& G = *now_; 
return ({ const Value t59672 = P15_32522; ({ const Value t59673[] = {t_32536, Value((-1.65)), Value(3.7), Value(Jmin(h5_32537, (4.5 / (num(lengthOf(t_32536, SITE(37221))) * 0.44)))), ({ const Value t59674[] = {K2_32511, q__32538, Value(0.95)}; call(G.lit5_3781, undefined, t59674, uint32_t(3)); })}; invoke(t59672, NM(39), SITE(37222), t59673, uint32_t(5)); }); });
}
// function 120757
Value w3708(const Call& c) { (void)c;   const double N8_32857 = num(c.fn->held_()[0]); const Value x_32853 = c.fn->held_()[1];  Value __32860 = c[0]; Value q2_32861 = c[1]; 
double u_32862 = (((num(q2_32861) / (N8_32857 - 1.0)) * 2.0) - 1.0);
return listed({add(x_32853, Value((u_32862 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_32862 * u_32862)))))});
}
// over17 120907
Value f3717(Value K2_32921, Value n3_32922, Value z_32923, Value i0_32924, Value N8_32925, Value x02_32926, Value dx_32927, Value SP_32928, Value Y_32929) { Globals& G = *now_; 
const Value t60601 = K2_32921; needObject(t60601); Value c2_32930 = get(t60601, NM(186), SITE(37740)); Value L5_32931 = get(t60601, NM(207), SITE(37741)); Value world_32932 = get(t60601, NM(515), SITE(37742)); Value f3_32933 = get(t60601, NM(116), SITE(37743)); Value dz_32934 = get(t60601, NM(517), SITE(37744)); Value PX_32935 = get(t60601, NM(523), SITE(37745)); Value PY_32936 = get(t60601, NM(524), SITE(37746)); Value css12_32937 = get(t60601, NM(479), SITE(37747)); Value mixc18_32938 = get(t60601, NM(480), SITE(37748)); Value right3_32939 = get(t60601, NM(526), SITE(37749)); Value box11_32940 = get(t60601, NM(488), SITE(37750)); Value RG_32941 = get(t60601, NM(619), SITE(37751)); Value ra_32942 = get(t60601, NM(620), SITE(37752)); Value rb_32943 = get(t60601, NM(622), SITE(37753)); Value rt_32944 = get(t60601, NM(1600), SITE(37754)); double moon3_32945 = 1.0; Value cold3_32946 = (truthy(get(element(get(K2_32921, NM(619), SITE(37759)), ra_32942), NM(512), SITE(37760))) ? Value((truthy(get(element(get(K2_32921, NM(619), SITE(37755)), rb_32943), NM(512), SITE(37756))) ? 1.0 : (1.0 - num(rt_32944)))) : (truthy(get(element(get(K2_32921, NM(619), SITE(37757)), rb_32943), NM(512), SITE(37758))) ? rt_32944 : Value(0.0))); Value sd_32949 = get(world_32932, NM(516), SITE(37761)); Value z2_32950 = ({ const Value t60603 = ({ Value t60602 = G.Zs_3874; element(t60602, add(n3_32922, Value(1.0))); }); truthy(t60603) ? t60603 : Value(40.0); }); Value ground9_32951 = ({ const Value t60604 = L5_32931; ({ const Value t60605[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t60604, NM(193), SITE(37762), t60605, uint32_t(1)); }); });
if ((less(z_32923, Value(100.0), 3) && less(get(L5_32931, NM(502), SITE(37763)), Value(0.02), 1))) {
{
Value side8_32958 = ({ const Value t60606[] = {Value((num(get(L5_32931, NM(271), SITE(37764))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60606, uint32_t(3)); }); double S_3_32959 = ({ const double t60607 = Jsign(num(side8_32958)); truthy(t60607) ? t60607 : 1.0; }); double A3_32960 = std::fabs(num(side8_32958));
if ((A3_32960 > 0.05)) {
{
(void)({ const Value t60608 = c2_32930; invoke(t60608, NM(119), SITE(37765), nullptr, uint32_t(0)); });
Value D11_32961 = ({ const Value t60610 = G.over17_7931; Value t60609 = get(t60610, NM(473), SITE(37766)); if (!truthy(t60609)) { t60609 = ({ const Value t60611[] = {Value(600.0)}; construct(global(NM(205), SITE(37768)), t60611, uint32_t(1)); }); set(t60610, NM(473), t60609, SITE(37767)); } t60609; });
{ double i_32963 = 0.0;
for (; less(Value(i_32963), N8_32925, 0); (i_32963 = (i_32963 + 1.0))) {
{
double v_32964 = 0.0;
{ double e_32965 = (-3.0);
for (; (e_32965 <= 3.0); (e_32965 = (e_32965 + 1.0))) {
{
Value a2_32966 = ({ const Value t60614[] = {Value(({ double t60615 = i_32963; (t60615 + e_32965); })), Value(0.0), Value((num(N8_32925) - 2.0))}; call(G.clamp4_264, undefined, t60614, uint32_t(3)); });
(void)(v_32964 = ({ double t60617 = v_32964; (t60617 + (({ Value t60616 = element(Y_32929, add(a2_32966, Value(1.0))); (num(t60616) - num(element(Y_32929, a2_32966))); }) * (-S_3_32959))); }));
}
} }
(void)({ double t60620 = i_32963; ({ const Value t60619 = ({ const Value t60618[] = {Value(((v_32964 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t60618, uint32_t(3)); }); put(D11_32961, Value(t60620), t60619); t60619; }); });
}
} }
double dark5_32962 = ({ double t60626 = ({ double t60623 = (({ double t60622 = (0.46 - (0.1 * num(cold3_32946))); (t60622 + (0.34 * num(({ const Value t60621 = get(L5_32931, NM(433), SITE(37769)); truthy(t60621) ? t60621 : Value(0.0); })))); }) * A3_32960); (t60623 * num(get(L5_32931, NM(502), SITE(37770)))); }); (t60626 * (1.0 - (0.85 * num(({ const Value t60624 = K2_32921; ({ const Value t60625[] = {z_32923}; invoke(t60624, NM(519), SITE(37771), t60625, uint32_t(1)); }); }))))); });
if (less(z_32923, Value(1000.0), 1)) {
{
double G23_32967 = (num(z_32923) * 0.11); double m3_32968 = (num(f3_32933) / num(add(z_32923, dz_32934))); double a2_32969 = (std::floor((({ Value t60629 = get(K2_32921, NM(103), SITE(37772)); (num(t60629) - (({ Value t60628 = ({ const Value t60627[] = {get(K2_32921, NM(103), SITE(37773)), z_32923}; call(PX_32935, undefined, t60627, uint32_t(2)); }); (num(t60628) - num(get(box11_32940, NM(7), SITE(37774)))); }) / m3_32968)); }) / G23_32967)) - 1.0); double b_32970 = (std::ceil((num(({ Value t60631 = get(K2_32921, NM(103), SITE(37775)); add(t60631, Value(((num(right3_32939) - num(({ const Value t60630[] = {get(K2_32921, NM(103), SITE(37776)), z_32923}; call(PX_32935, undefined, t60630, uint32_t(2)); }))) / m3_32968))); })) / G23_32967)) + 1.0);
{ Box* i_32971 = box(Value(a2_32969));
for (bool t60632 = false;; t60632 = true) { if (t60632) { i_32971 = box(i_32971->v); (i_32971->v = Value((num(i_32971->v) + 1.0)));
 } if (!less(i_32971->v, Value(b_32970), 2)) break;
{
double X_32973 = (num(({ Value t60633 = add(i_32971->v, Value(0.15)); add(t60633, Value((0.7 * num(f3720(1.0, sd_32949, n3_32922, i_32971))))); })) * G23_32967); Value x_32974 = ({ const Value t60634[] = {Value(X_32973), z_32923}; call(PX_32935, undefined, t60634, uint32_t(2)); }); Value y_32975 = add(f3719(X_32973, Y_32929, N8_32925, dx_32927, i0_32924), Value(0.5)); double d_32976 = (((0.1 + (0.1 * num(f3720(2.0, sd_32949, n3_32922, i_32971)))) * num(z_32923)) * m3_32968); double w_32977 = (((0.035 + (0.05 * num(f3720(3.0, sd_32949, n3_32922, i_32971)))) * num(z_32923)) * m3_32968); double o_32978 = (((0.35 + (0.6 * num(f3720(4.0, sd_32949, n3_32922, i_32971)))) * d_32976) * (-S_3_32959));
if (less(f3720(0.0, sd_32949, n3_32922, i_32971), Value(0.5), 1)) {
continue;
}
(void)({ const Value t60635 = c2_32930; ({ const Value t60636[] = {x_32974, f3721(0.0, X_32973, m3_32968, Y_32929, N8_32925, dx_32927, i0_32924)}; invoke(t60635, NM(326), SITE(37777), t60636, uint32_t(2)); }); });
(void)({ const Value t60637 = c2_32930; ({ const Value t60638[] = {Value((num(x_32974) - ((S_3_32959 * w_32977) * 0.5))), f3721((((-S_3_32959) * w_32977) * 0.5), X_32973, m3_32968, Y_32929, N8_32925, dx_32927, i0_32924), Value((num(x_32974) - (S_3_32959 * w_32977))), f3721(((-S_3_32959) * w_32977), X_32973, m3_32968, Y_32929, N8_32925, dx_32927, i0_32924)}; invoke(t60637, NM(327), SITE(37778), t60638, uint32_t(4)); }); });
(void)({ const Value t60639 = c2_32930; ({ const Value t60640[] = {Value(((num(x_32974) - (S_3_32959 * w_32977)) + (o_32978 * 0.2))), add(y_32975, Value((d_32976 * 0.5))), Value((num(add(x_32974, Value(o_32978))) - ((S_3_32959 * w_32977) * 0.5))), add(y_32975, Value(d_32976))}; invoke(t60639, NM(327), SITE(37779), t60640, uint32_t(4)); }); });
(void)({ const Value t60641 = c2_32930; ({ const Value t60642[] = {add(x_32974, Value((o_32978 * 0.1))), add(y_32975, Value((d_32976 * 0.55))), x_32974, y_32975}; invoke(t60641, NM(327), SITE(37780), t60642, uint32_t(4)); }); });
(void)({ const Value t60643 = c2_32930; invoke(t60643, NM(277), SITE(37781), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60646 = ({ const Value t60644[] = {({ const Value t60645[] = {get(L5_32931, NM(104), SITE(37782)), G.BLACK20_3853, Value(0.55)}; call(mixc18_32938, undefined, t60645, uint32_t(3)); }), Value((0.22 * dark5_32962))}; call(css12_32937, undefined, t60644, uint32_t(2)); }); set(c2_32930, NM(27), t60646, SITE(37783)); t60646; });
(void)({ const Value t60647 = c2_32930; invoke(t60647, NM(204), SITE(37784), nullptr, uint32_t(0)); });
(void)({ const Value t60648 = c2_32930; invoke(t60648, NM(119), SITE(37785), nullptr, uint32_t(0)); });
}
}
{ double i_32982 = 0.0;
for (; less(Value(i_32982), N8_32925, 0); (i_32982 = (i_32982 + 1.0))) {
(void)({ const Value t60650 = c2_32930; const Value t60651 = element(t60650, (truthy(i_32982) ? TX(257) : TX(258))); ({ const Value t60652[] = {add(x02_32926, Value((i_32982 * num(SP_32928)))), add(element(Y_32929, i_32982), Value(0.4))}; call(t60651, t60650, t60652, uint32_t(2)); }); });
} }
{ double i_32983 = (num(N8_32925) - 1.0);
for (; (i_32983 >= 0.0); (i_32983 = (i_32983 - 1.0))) {
(void)({ const Value t60654 = c2_32930; ({ const Value t60655[] = {add(x02_32926, Value((i_32983 * num(SP_32928)))), ({ Value t60658 = add(element(Y_32929, i_32983), Value(0.4)); add(t60658, Value(({ Value t60657 = element(D11_32961, i_32983); (num(t60657) * (17.0 + (5.0 * num(({ const Value t60656[] = {sd_32949, add(Value(3010.0), n3_32922), Value((num(add(i0_32924, Value(i_32983))) / 7.0))}; call(G.noise_269, undefined, t60656, uint32_t(3)); }))))); }))); })}; invoke(t60654, NM(276), SITE(37786), t60655, uint32_t(2)); }); });
} }
(void)({ const Value t60659 = c2_32930; invoke(t60659, NM(277), SITE(37787), nullptr, uint32_t(0)); });
(void)({ const Value t60662 = ({ const Value t60660[] = {({ const Value t60661[] = {get(L5_32931, NM(104), SITE(37788)), G.BLACK20_3853, Value(0.55)}; call(mixc18_32938, undefined, t60661, uint32_t(3)); }), Value(dark5_32962)}; call(css12_32937, undefined, t60660, uint32_t(2)); }); set(c2_32930, NM(27), t60662, SITE(37789)); t60662; });
(void)({ const Value t60663 = c2_32930; invoke(t60663, NM(204), SITE(37790), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3602(K2_32921, n3_32922, z_32923, z2_32950);
if (equal(n3_32922, Value(3.0))) {
(void)f3656(K2_32921);
}
if ((less(z_32923, Value(1000.0), 1) || less(z_32923, Value(60.0), 0))) {
return undefined;
}
Value sun_32953 = listed({get(L5_32931, NM(271), SITE(37791)), Value((-std::cos(std::asin(num(({ const Value t60664[] = {get(L5_32931, NM(271), SITE(37792)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t60664, uint32_t(3)); }))))))});
{
double G23_32985 = (num(z_32923) * 0.44); const Value t60665 = listOf(f3722(G23_32985, K2_32921, PX_32935, z_32923, box11_32940, dz_32934, f3_32933, right3_32939)); Value a2_32986 = element(t60665, 0.0); Value b_32987 = element(t60665, 1.0); Value l_32988 = Value(array());
{ Box* i_32989 = box(a2_32986);
for (bool t60666 = false;; t60666 = true) { if (t60666) { i_32989 = box(i_32989->v); (i_32989->v = Value((num(i_32989->v) + 1.0)));
 } if (!less(i_32989->v, b_32987, 2)) break;
{ Box* e_32990 = box(Value(0.0));
for (bool t60667 = false;; t60667 = true) { if (t60667) { e_32990 = box(e_32990->v); (e_32990->v = Value((num(e_32990->v) + 1.0)));
 } if (!less(e_32990->v, Value(3.0), 0)) break;
{
double X_32992 = (num(({ Value t60668 = i_32989->v; add(t60668, f3723(1.0, sd_32949, n3_32922, e_32990, i_32989)); })) * G23_32985);
if ((({ Value t60670 = f3723(0.0, sd_32949, n3_32922, e_32990, i_32989); less(t60670, ({ Value t60669 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t60669, e_32990->v); }), 1); }) || less(({ const Value t60671 = world_32932; ({ const Value t60672[] = {Value(X_32992), Value(function(w3724, "", 1, {}, 2))}; invoke(t60671, NM(267), SITE(37793), t60672, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half6_32993 = ((num(z_32923) - num(z2_32950)) / 2.0); double R6_32994 = (half6_32993 * (truthy(e_32990->v) ? (0.1 + (0.16 * num(f3723(2.0, sd_32949, n3_32922, e_32990, i_32989)))) : (0.3 + (0.55 * Jpow(num(f3723(2.0, sd_32949, n3_32922, e_32990, i_32989)), 1.5))))); Value zc_32995 = ({ const Value t60673[] = {add(z2_32950, Value((R6_32994 * 1.12))), Value((num(z_32923) - (R6_32994 * 1.12))), f3723(3.0, sd_32949, n3_32922, e_32990, i_32989)}; call(G.mix3_265, undefined, t60673, uint32_t(3)); });
if (((((less(({ const Value t60674 = get(K2_32921, NM(104), SITE(37794)); ({ const Value t60675[] = {Value(X_32992), zc_32995}; invoke(t60674, NM(531), SITE(37795), t60675, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t60676 = get(K2_32921, NM(104), SITE(37796)); ({ const Value t60677[] = {Value((X_32992 + (R6_32994 * 1.3))), zc_32995}; invoke(t60676, NM(531), SITE(37797), t60677, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60678 = get(K2_32921, NM(104), SITE(37798)); ({ const Value t60679[] = {Value((X_32992 - (R6_32994 * 1.3))), zc_32995}; invoke(t60678, NM(531), SITE(37799), t60679, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t60680[] = {world_32932, Value(X_32992), zc_32995}; call(G.levelled_3642, undefined, t60680, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t60683 = ({ const Value t60681[] = {world_32932, Value((X_32992 + R6_32994)), zc_32995}; call(G.levelled_3642, undefined, t60681, uint32_t(3)); }); add(t60683, ({ const Value t60682[] = {world_32932, Value((X_32992 - R6_32994)), zc_32995}; call(G.levelled_3642, undefined, t60682, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_32996 = ({ const Value t60684 = K2_32921; ({ const Value t60685[] = {({ const Value t60686 = get(K2_32921, NM(104), SITE(37800)); ({ const Value t60687[] = {Value(X_32992), z2_32950}; invoke(t60686, NM(81), SITE(37801), t60687, uint32_t(2)); }); }), z2_32950}; invoke(t60684, NM(524), SITE(37802), t60685, uint32_t(2)); }); }); Value H7_32997 = ({ const Value t60688 = get(K2_32921, NM(104), SITE(37803)); ({ const Value t60689[] = {Value(X_32992), zc_32995}; invoke(t60688, NM(81), SITE(37804), t60689, uint32_t(2)); }); }); Value y12_32998 = ({ const Value t60690[] = {H7_32997, Value((num(zc_32995) - R6_32994))}; call(PY_32936, undefined, t60690, uint32_t(2)); }); Value y2_32999 = ({ const Value t60691[] = {H7_32997, add(zc_32995, Value(R6_32994))}; call(PY_32936, undefined, t60691, uint32_t(2)); }); Value x_33000 = ({ const Value t60692[] = {Value(X_32992), zc_32995}; call(PX_32935, undefined, t60692, uint32_t(2)); }); double rx_33001 = ({ double t60693 = (R6_32994 * num(f3_32933)); (t60693 / num(add(zc_32995, dz_32934))); });
(void)({ lo_32996; undefined; });
if (((((((num(y12_32998) - num(y2_32999)) < 0.7) || (rx_33001 < 1.6)) || less(x_33000, Value((num(get(box11_32940, NM(7), SITE(37805))) - (rx_33001 * 1.3))), 0)) || less(x_33000, add(right3_32939, Value((rx_33001 * 1.3))), 1)) || less(y2_32999, Value((num(f3719(X_32992, Y_32929, N8_32925, dx_32927, i0_32924)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t60694 = l_32988; ({ const Value t60695[] = {listed({x_33000, Value((num(add(y12_32998, y2_32999)) / 2.0)), Value(rx_33001), Value(((num(y12_32998) - num(y2_32999)) / 2.0)), Value(((less(f3723(6.0, sd_32949, n3_32922, e_32990, i_32989), Value(0.62), 0) && (R6_32994 > (num(z_32923) * 0.03))) ? 1.0 : 0.0))})}; invoke(t60694, NM(2), SITE(37806), t60695, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_32988, SITE(37807)))) {
{
Value d_33005 = get(L5_32931, NM(502), SITE(37808));
(void)f3725(1.16, MISSING, MISSING, c2_32930, l_32988);
(void)({ const Value t60700 = ({ const Value t60696[] = {({ const Value t60697 = K2_32921; ({ const Value t60698[] = {z_32923, ({ const Value t60699[] = {ground9_32951, G.WHITE24_3852, Value(0.16)}; call(mixc18_32938, undefined, t60699, uint32_t(3)); })}; invoke(t60697, NM(372), SITE(37809), t60698, uint32_t(2)); }); }), Value((0.55 * moon3_32945))}; call(css12_32937, undefined, t60696, uint32_t(2)); }); set(c2_32930, NM(27), t60700, SITE(37810)); t60700; });
(void)({ const Value t60701 = c2_32930; invoke(t60701, NM(204), SITE(37811), nullptr, uint32_t(0)); });
(void)f3725(1.0, MISSING, MISSING, c2_32930, l_32988);
(void)({ const Value t60707 = ({ const Value t60702[] = {({ const Value t60703[] = {({ const Value t60704 = K2_32921; ({ const Value t60705[] = {z_32923, ground9_32951}; invoke(t60704, NM(372), SITE(37812), t60705, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t60706 = get(L5_32931, NM(433), SITE(37813)); truthy(t60706) ? t60706 : Value(0.0); })))) * num(d_33005))))}; call(mixc18_32938, undefined, t60703, uint32_t(3)); }), Value(moon3_32945)}; call(css12_32937, undefined, t60702, uint32_t(2)); }); set(c2_32930, NM(27), t60707, SITE(37814)); t60707; });
(void)({ const Value t60708 = c2_32930; invoke(t60708, NM(204), SITE(37815), nullptr, uint32_t(0)); });
(void)f3725(0.74, ((-num(element(sun_32953, 0.0))) * 0.22), 0.16, c2_32930, l_32988);
(void)({ const Value t60713 = ({ const Value t60709[] = {({ const Value t60710 = K2_32921; ({ const Value t60711[] = {z_32923, ({ const Value t60712[] = {ground9_32951, G.BLACK20_3853, Value(0.16)}; call(mixc18_32938, undefined, t60712, uint32_t(3)); })}; invoke(t60710, NM(372), SITE(37816), t60711, uint32_t(2)); }); }), Value(moon3_32945)}; call(css12_32937, undefined, t60709, uint32_t(2)); }); set(c2_32930, NM(27), t60713, SITE(37817)); t60713; });
(void)({ const Value t60714 = c2_32930; invoke(t60714, NM(204), SITE(37818), nullptr, uint32_t(0)); });
if (less(cold3_32946, Value(0.02), 1)) {
{
(void)({ const Value t60715 = c2_32930; invoke(t60715, NM(119), SITE(37819), nullptr, uint32_t(0)); });
for (Walk t60716(l_32988); t60716.next();) { const Value t60717 = listOf(t60716.now()); Value x_33013 = element(t60717, 0.0); Value y_33014 = element(t60717, 1.0); Value rx_33015 = element(t60717, 2.0); Value ry_33016 = element(t60717, 3.0); Value ice_33017 = element(t60717, 4.0);
if (truthy(ice_33017)) {
{
(void)({ const Value t60718 = c2_32930; ({ const Value t60719[] = {Value(({ double t60720 = (num(x_33013) - ((num(element(sun_32953, 0.0)) * 0.3) * num(rx_33015))); (t60720 + (num(rx_33015) * 0.6)); })), add(y_33014, Value((0.24 * num(ry_33016))))}; invoke(t60718, NM(326), SITE(37820), t60719, uint32_t(2)); }); });
(void)({ const Value t60721 = c2_32930; ({ const Value t60722[] = {Value((num(x_33013) - ((num(element(sun_32953, 0.0)) * 0.3) * num(rx_33015)))), add(y_33014, Value((0.24 * num(ry_33016)))), Value((num(rx_33015) * 0.6)), Value((num(ry_33016) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU53_3850)}; invoke(t60721, NM(324), SITE(37821), t60722, uint32_t(7)); }); });
}
}
}
(void)({ const Value t60728 = ({ const Value t60723[] = {({ const Value t60724 = K2_32921; ({ const Value t60725[] = {z_32923, ({ const Value t60726 = L5_32931; ({ const Value t60727[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t60726, NM(193), SITE(37822), t60727, uint32_t(1)); }); })}; invoke(t60724, NM(372), SITE(37823), t60725, uint32_t(2)); }); }), Value((0.62 * num(cold3_32946)))}; call(css12_32937, undefined, t60723, uint32_t(2)); }); set(c2_32930, NM(27), t60728, SITE(37824)); t60728; });
(void)({ const Value t60729 = c2_32930; invoke(t60729, NM(204), SITE(37825), nullptr, uint32_t(0)); });
}
}
(void)f3725(1.04, MISSING, MISSING, c2_32930, l_32988);
(void)({ const Value t60731 = ({ const Value t60730[] = {get(K2_32921, NM(36), SITE(37826)), Value((0.34 * moon3_32945))}; call(css12_32937, undefined, t60730, uint32_t(2)); }); set(c2_32930, NM(289), t60731, SITE(37827)); t60731; });
(void)({ const double t60732 = 0.8; set(c2_32930, NM(290), Value(t60732), SITE(37828)); t60732; });
(void)({ const Value t60733 = c2_32930; invoke(t60733, NM(291), SITE(37829), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_32931, NM(502), SITE(37830)), Value(0.05), 1)) {
{
double g_33018 = (num(z_32923) * 0.085); const Value t60734 = listOf(f3722(g_33018, K2_32921, PX_32935, z_32923, box11_32940, dz_32934, f3_32933, right3_32939)); Value p0_33019 = element(t60734, 0.0); Value p1_33020 = element(t60734, 1.0); double S44_33021 = (less(element(sun_32953, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_33022 = Value(array()); Value pale2_33023 = Value(array());
{ Box* i_33025 = box(p0_33019);
for (bool t60735 = false;; t60735 = true) { if (t60735) { i_33025 = box(i_33025->v); (i_33025->v = Value((num(i_33025->v) + 1.0)));
 } if (!less(i_33025->v, p1_33020, 2)) break;
{ Box* e_33026 = box(Value(0.0));
for (bool t60736 = false;; t60736 = true) { if (t60736) { e_33026 = box(e_33026->v); (e_33026->v = Value((num(e_33026->v) + 1.0)));
 } if (!less(e_33026->v, Value(2.0), 0)) break;
{

if (less(f3726(0.0, sd_32949, n3_32922, e_33026, i_33025), Value(0.5), 1)) {
continue;
}
double X_33028 = (num(({ Value t60737 = i_33025->v; add(t60737, f3726(1.0, sd_32949, n3_32922, e_33026, i_33025)); })) * g_33018); Value zc_33029 = ({ const Value t60738[] = {add(z2_32950, Value(1.0)), Value((num(z_32923) - 1.0)), f3726(2.0, sd_32949, n3_32922, e_33026, i_33025)}; call(G.mix3_265, undefined, t60738, uint32_t(3)); }); double R6_33030 = (num(z_32923) * (0.003 + (0.009 * Jpow(num(f3726(3.0, sd_32949, n3_32922, e_33026, i_33025)), 2.0))));
if ((less(({ const Value t60739 = get(K2_32921, NM(104), SITE(37831)); ({ const Value t60740[] = {Value(X_33028), zc_33029}; invoke(t60739, NM(531), SITE(37832), t60740, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t60741[] = {world_32932, Value(X_33028), zc_33029}; call(G.levelled_3642, undefined, t60741, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_33031 = ({ const Value t60742[] = {Value(X_33028), zc_33029}; call(PX_32935, undefined, t60742, uint32_t(2)); }); Value y_33032 = ({ const Value t60743[] = {({ const Value t60744 = get(K2_32921, NM(104), SITE(37833)); ({ const Value t60745[] = {Value(X_33028), zc_33029}; invoke(t60744, NM(81), SITE(37834), t60745, uint32_t(2)); }); }), zc_33029}; call(PY_32936, undefined, t60743, uint32_t(2)); }); double rx_33033 = ({ double t60746 = (R6_33030 * num(f3_32933)); (t60746 / num(add(zc_33029, dz_32934))); });
if ((less(y_33032, add(f3719(X_33028, Y_32929, N8_32925, dx_32927, i0_32924), Value(1.5)), 0) || (rx_33033 < 0.8))) {
continue;
}
(void)({ const Value t60747 = dark5_33022; ({ const Value t60748[] = {x_33031, y_33032, Value(rx_33033)}; invoke(t60747, NM(2), SITE(37835), t60748, uint32_t(3)); }); });
(void)({ const Value t60749 = pale2_33023; ({ const Value t60750[] = {Value((num(x_33031) - ((S44_33021 * rx_33033) * 0.5))), add(y_33032, Value((rx_33033 * 0.16))), Value((rx_33033 * 0.8))}; invoke(t60749, NM(2), SITE(37836), t60750, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t60755 = ({ const Value t60751[] = {({ const Value t60752 = K2_32921; ({ const Value t60753[] = {z_32923, ({ const Value t60754[] = {ground9_32951, G.WHITE24_3852, Value(0.13)}; call(mixc18_32938, undefined, t60754, uint32_t(3)); })}; invoke(t60752, NM(372), SITE(37837), t60753, uint32_t(2)); }); }), Value((0.8 * num(get(L5_32931, NM(502), SITE(37838)))))}; call(css12_32937, undefined, t60751, uint32_t(2)); }); set(c2_32930, NM(27), t60755, SITE(37839)); t60755; });
(void)f3727(pale2_33023, 0.2, c2_32930);
(void)({ const Value t60761 = ({ const Value t60756[] = {({ const Value t60757[] = {({ const Value t60758 = K2_32921; ({ const Value t60759[] = {z_32923, ground9_32951}; invoke(t60758, NM(372), SITE(37840), t60759, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t60760 = get(L5_32931, NM(433), SITE(37841)); truthy(t60760) ? t60760 : Value(0.0); })))))}; call(mixc18_32938, undefined, t60757, uint32_t(3)); }), Value((0.75 * num(get(L5_32931, NM(502), SITE(37842)))))}; call(css12_32937, undefined, t60756, uint32_t(2)); }); set(c2_32930, NM(27), t60761, SITE(37843)); t60761; });
(void)f3727(dark5_33022, 0.15, c2_32930);
}
}
}
return undefined;
}
Value w3717(const Call& c) { (void)c;  return Value(f3717(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r4 120955
Value f3723(double q2_33002, Value sd_32949, Value n3_32922, Box* e_32990, Box* i_32989) { Globals& G = *now_; 
return ({ const Value t60772[] = {sd_32949, add(({ double t60773 = (3020.0 + (num(n3_32922) * 4.0)); add(Value(t60773), e_32990->v); }), Value((q2_33002 * 50.0))), i_32989->v}; call(G.hash_268, undefined, t60772, uint32_t(3)); });
}
// skyline4 123195
Value f3822(Value K2_33748, Value z_33749, Value i0_33750, Value N8_33751, Value x02_33752, Value dx_33753, Value SP_33754, Value Y_33755, Value key7_33756) { Globals& G = *now_; if (missing(key7_33756)) key7_33756 = TX(1994); 
const Value t62162 = K2_33748; needObject(t62162); Value c2_33757 = get(t62162, NM(186), SITE(38728)); Value L5_33758 = get(t62162, NM(207), SITE(38729)); Value css12_33759 = get(t62162, NM(479), SITE(38730)); Value mixc18_33760 = get(t62162, NM(480), SITE(38731)); Value tone3_33761 = get(t62162, NM(372), SITE(38732)); Value world_33762 = get(t62162, NM(515), SITE(38733)); Value G23_33763 = element(G.GRID_4000, z_33749);
if (!truthy(G23_33763)) {
return undefined;
}
Value sd_33764 = get(world_33762, NM(516), SITE(38734)); double m3_33765 = ({ Value t62163 = get(K2_33748, NM(116), SITE(38735)); (num(t62163) / num(add(z_33749, get(K2_33748, NM(517), SITE(38736))))); }); Value air_33766 = ({ const Value t62164 = K2_33748; ({ const Value t62165[] = {z_33749}; invoke(t62164, NM(519), SITE(38737), t62165, uint32_t(1)); }); }); double dim15_33767 = (0.06 + (0.5 * (1.0 - num(get(L5_33758, NM(502), SITE(38738)))))); double k_33768 = Jmax(0.35, (1.0 - num(air_33766))); double sun_33769 = std::sin(({ Value t62168 = get(get(get(K2_33748, NM(544), SITE(38739)), NM(501), SITE(38740)), NM(550), SITE(38741)); (num(t62168) - (num(({ const Value t62166 = world_33762; ({ const Value t62167[] = {get(K2_33748, NM(103), SITE(38742))}; invoke(t62166, NM(669), SITE(38743), t62167, uint32_t(1)); }); })) - (M_PI / 2.0))); })); Value shone_33770 = ({ const Value t62169[] = {get(L5_33758, NM(501), SITE(38744)), Value(0.2), Value(0.4)}; call(G.ease_267, undefined, t62169, uint32_t(3)); });
double top3_33771 = (num(get(K2_33748, NM(872), SITE(38745))) - 300.0); Value gl_33772 = ({ const Value t62170 = G.GLASS9_3999; ({ const Value t62171[] = {Value(function(w3823, "", 1, {c2_33757, Value(top3_33771), K2_33748, mixc18_33760, tone3_33761, z_33749, L5_33758, Value(dim15_33767), css12_33759}, 2))}; invoke(t62170, NM(16), SITE(38746), t62171, uint32_t(1)); }); }); Value wall6_33773 = ({ const Value t62172 = G.BODY3_3998; ({ const Value t62173[] = {Value(function(w3824, "", 1, {css12_33759, mixc18_33760, tone3_33761, z_33749, L5_33758, Value(dim15_33767)}, 2))}; invoke(t62172, NM(16), SITE(38747), t62173, uint32_t(1)); }); }); Value side8_33774 = ({ const Value t62174 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t62175[] = {Value(function(w3825, "", 1, {css12_33759, mixc18_33760, tone3_33761, z_33749, L5_33758, Value(dim15_33767), shone_33770, Value(sun_33769)}, 2))}; invoke(t62174, NM(16), SITE(38748), t62175, uint32_t(1)); }); }); Value dark5_33775 = ({ const Value t62176[] = {({ const Value t62177[] = {({ const Value t62178[] = {z_33749, ({ const Value t62179 = L5_33758; ({ const Value t62180[] = {listed({Value(92.0), Value(100.0), Value(108.0)})}; invoke(t62179, NM(193), SITE(38749), t62180, uint32_t(1)); }); })}; call(tone3_33761, undefined, t62178, uint32_t(2)); }), get(L5_33758, NM(104), SITE(38750)), Value((dim15_33767 + 0.1))}; call(mixc18_33760, undefined, t62177, uint32_t(3)); })}; call(css12_33759, undefined, t62176, uint32_t(1)); }); Value beacon3_33776 = Value(array());
for (Walk t62181(({ const Value t62183 = element(f3814(K2_33748, key7_33756), z_33749); truthy(t62183) ? t62183 : Value(array()); })); t62181.next();) { const Value t62182 = t62181.now(); needObject(t62182); Value r4_33784 = get(t62182, NM(61), SITE(38751)); Value i_33785 = get(t62182, NM(532), SITE(38752)); Value X_33786 = get(t62182, NM(481), SITE(38753)); Value lk_33787 = get(t62182, NM(1767), SITE(38754)); Value w_33788 = get(t62182, NM(4), SITE(38755)); Value h4_33789 = get(t62182, NM(140), SITE(38756)); Value x_33790 = get(t62182, NM(7), SITE(38757)); Value W9_33791 = get(t62182, NM(1013), SITE(38758)); Value H7_33792 = get(t62182, NM(552), SITE(38759)); Value y_33793 = get(t62182, NM(8), SITE(38760)); Value t_33794 = get(t62182, NM(174), SITE(38761)); Value glass3_33795 = get(t62182, NM(228), SITE(38762)); Value u_33796 = get(t62182, NM(125), SITE(38763)); Value kind3_33797 = get(t62182, NM(83), SITE(38764)); Value cw_33798 = get(t62182, NM(879), SITE(38765)); Value cr_33799 = get(t62182, NM(1768), SITE(38766)); Value form2_33800 = get(t62182, NM(628), SITE(38767)); Value low9_33801 = get(t62182, NM(433), SITE(38768));
{
if ((less(z_33749, Value(600.0), 0) && !truthy(get(get(K2_33748, NM(268), SITE(38769)), NM(1463), SITE(38770))))) {
{
double D11_33807 = Jmin(num(w_33788), 20.0); Value l_33808 = (({ Value t62188 = add(x_33790, W9_33791); less(t62188, ({ const Value t62186 = K2_33748; ({ const Value t62187[] = {get(K2_33748, NM(103), SITE(38773)), z_33749}; invoke(t62186, NM(523), SITE(38774), t62187, uint32_t(2)); }); }), 0); }) ? add(x_33790, W9_33791) : (less(x_33790, ({ const Value t62184 = K2_33748; ({ const Value t62185[] = {get(K2_33748, NM(103), SITE(38771)), z_33749}; invoke(t62184, NM(523), SITE(38772), t62185, uint32_t(2)); }); }), 1) ? x_33790 : null));
if (!equal(l_33808, null)) {
{
Value x2_33809 = ({ const Value t62189 = K2_33748; ({ const Value t62190[] = {add(X_33786, (equal(l_33808, x_33790) ? Value(0.0) : w_33788)), add(z_33749, Value(D11_33807))}; invoke(t62189, NM(523), SITE(38775), t62190, uint32_t(2)); }); }); double q2_33810 = ({ Value t62192 = add(z_33749, get(K2_33748, NM(517), SITE(38776))); (num(t62192) / num(({ Value t62191 = add(z_33749, Value(D11_33807)); add(t62191, get(K2_33748, NM(517), SITE(38777))); }))); }); Value y2_33811 = ({ Value t62193 = get(K2_33748, NM(872), SITE(38778)); add(t62193, Value(((num(t_33794) - num(get(K2_33748, NM(872), SITE(38779)))) * q2_33810))); });
(void)({ const Value t62194 = c2_33757; invoke(t62194, NM(119), SITE(38780), nullptr, uint32_t(0)); });
(void)({ const Value t62195 = c2_33757; ({ const Value t62196[] = {l_33808, t_33794}; invoke(t62195, NM(326), SITE(38781), t62196, uint32_t(2)); }); });
(void)({ const Value t62197 = c2_33757; ({ const Value t62198[] = {x2_33809, y2_33811}; invoke(t62197, NM(276), SITE(38782), t62198, uint32_t(2)); }); });
(void)({ const Value t62199 = c2_33757; ({ const Value t62200[] = {x2_33809, Value(Jmin(num(y_33793), num(add(low9_33801, Value(2.0)))))}; invoke(t62199, NM(276), SITE(38783), t62200, uint32_t(2)); }); });
(void)({ const Value t62201 = c2_33757; ({ const Value t62202[] = {l_33808, Value(Jmin(num(y_33793), num(add(low9_33801, Value(2.0)))))}; invoke(t62201, NM(276), SITE(38784), t62202, uint32_t(2)); }); });
(void)({ const Value t62203 = c2_33757; invoke(t62203, NM(277), SITE(38785), nullptr, uint32_t(0)); });
(void)({ const Value t62204 = element(element(side8_33774, (equal(l_33808, x_33790) ? 0.0 : 1.0)), u_33796); set(c2_33757, NM(27), t62204, SITE(38786)); t62204; });
(void)({ const Value t62205[] = {Value(Jmin(num(l_33808), num(x2_33809))), Value(Jmin(num(t_33794), num(y2_33811))), Value(Jmax(num(l_33808), num(x2_33809))), y_33793, Value(function(w3827, "", 0, {c2_33757}, 2))}; call(G.partOf_1076, undefined, t62205, uint32_t(5)); });
}
}
}
}
(void)({ const Value t62206 = (truthy(glass3_33795) ? element(gl_33772, Jmod(num(u_33796), 4.0)) : element(wall6_33773, u_33796)); set(c2_33757, NM(27), t62206, SITE(38787)); t62206; });
(void)({ const Value t62207 = c2_33757; invoke(t62207, NM(119), SITE(38788), nullptr, uint32_t(0)); });
Value a2_33802 = x_33790; Value b_33803 = W9_33791; Value tt_33804 = t_33794;
double foot8_33805 = Jmin(num(y_33793), num(add(low9_33801, Value(2.0)))); double Hs_33806 = (foot8_33805 - num(t_33794));
if (less(form2_33800, Value(0.2), 0)) {
{
(void)({ const Value t62208 = c2_33757; ({ const Value t62209[] = {x_33790, Value(foot8_33805)}; invoke(t62208, NM(326), SITE(38789), t62209, uint32_t(2)); }); });
(void)({ const Value t62210 = c2_33757; ({ const Value t62211[] = {x_33790, add(t_33794, Value((10.0 * m3_33765)))}; invoke(t62210, NM(276), SITE(38790), t62211, uint32_t(2)); }); });
(void)({ const Value t62212 = c2_33757; ({ const Value t62213[] = {add(x_33790, Value((num(W9_33791) * 0.4))), t_33794}; invoke(t62212, NM(276), SITE(38791), t62213, uint32_t(2)); }); });
(void)({ const Value t62214 = c2_33757; ({ const Value t62215[] = {add(x_33790, W9_33791), t_33794}; invoke(t62214, NM(276), SITE(38792), t62215, uint32_t(2)); }); });
(void)({ const Value t62216 = c2_33757; ({ const Value t62217[] = {add(x_33790, W9_33791), Value(foot8_33805)}; invoke(t62216, NM(276), SITE(38793), t62217, uint32_t(2)); }); });
(void)({ const Value t62218 = c2_33757; invoke(t62218, NM(277), SITE(38794), nullptr, uint32_t(0)); });
}
} else {
if (less(form2_33800, Value(0.42), 0)) {
{
(void)({ const Value t62219 = c2_33757; ({ const Value t62220[] = {x_33790, add(t_33794, Value((num(H7_33792) * 0.3))), W9_33791, Value(Jmax(0.0, (Hs_33806 - (num(H7_33792) * 0.3))))}; invoke(t62219, NM(120), SITE(38795), t62220, uint32_t(4)); }); });
(void)({ const Value t62221 = c2_33757; ({ const Value t62222[] = {add(x_33790, Value((num(W9_33791) * 0.14))), t_33794, Value((num(W9_33791) * 0.72)), Value((num(H7_33792) * 0.32))}; invoke(t62221, NM(120), SITE(38796), t62222, uint32_t(4)); }); });
}
} else {
if (less(form2_33800, Value(0.56), 0)) {
{
double R6_33812 = (num(W9_33791) * 0.3);
(void)({ const Value t62223 = c2_33757; ({ const Value t62224[] = {x_33790, Value(foot8_33805)}; invoke(t62223, NM(326), SITE(38797), t62224, uint32_t(2)); }); });
(void)({ const Value t62225 = c2_33757; ({ const Value t62226[] = {x_33790, add(t_33794, Value(R6_33812))}; invoke(t62225, NM(276), SITE(38798), t62226, uint32_t(2)); }); });
(void)({ const Value t62227 = c2_33757; ({ const Value t62228[] = {x_33790, t_33794, add(x_33790, Value(R6_33812)), t_33794}; invoke(t62227, NM(327), SITE(38799), t62228, uint32_t(4)); }); });
(void)({ const Value t62229 = c2_33757; ({ const Value t62230[] = {Value((num(add(x_33790, W9_33791)) - R6_33812)), t_33794}; invoke(t62229, NM(276), SITE(38800), t62230, uint32_t(2)); }); });
(void)({ const Value t62231 = c2_33757; ({ const Value t62232[] = {add(x_33790, W9_33791), t_33794, add(x_33790, W9_33791), add(t_33794, Value(R6_33812))}; invoke(t62231, NM(327), SITE(38801), t62232, uint32_t(4)); }); });
(void)({ const Value t62233 = c2_33757; ({ const Value t62234[] = {add(x_33790, W9_33791), Value(foot8_33805)}; invoke(t62233, NM(276), SITE(38802), t62234, uint32_t(2)); }); });
(void)({ const Value t62235 = c2_33757; invoke(t62235, NM(277), SITE(38803), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t62236 = c2_33757; ({ const Value t62237[] = {x_33790, t_33794, W9_33791, Value(Jmax(1.0, Hs_33806))}; invoke(t62236, NM(120), SITE(38804), t62237, uint32_t(4)); }); });
}
}
}
if ((less(z_33749, Value(400.0), 1) || less(get(L5_33758, NM(65), SITE(38805)), Value(0.6), 1))) {
(void)({ const Value t62238[] = {Value(function(w3828, "", 0, {c2_33757}, 2))}; call(G.plain2_1077, undefined, t62238, uint32_t(1)); });
} else {
(void)({ const Value t62239[] = {x_33790, t_33794, add(x_33790, W9_33791), y_33793, Value(function(w3829, "", 0, {c2_33757}, 2))}; call(G.partOf_1076, undefined, t62239, uint32_t(5)); });
}
if ((less(form2_33800, Value(0.42), 0) && less(form2_33800, Value(0.2), 3))) {
{
(void)(a2_33802 = add(x_33790, Value((num(W9_33791) * 0.14))));
(void)(b_33803 = Value((num(W9_33791) * 0.72)));
(void)(tt_33804 = t_33794);
}
}
(void)({ const Value t62240[] = {K2_33748, kind3_33797, a2_33802, add(tt_33804, Value((2.0 * m3_33765))), b_33803, Value((({ double t62241 = (num(low9_33801) - num(tt_33804)); Jmin(t62241, (num(H7_33792) * ((less(form2_33800, Value(0.42), 0) && less(form2_33800, Value(0.2), 3)) ? 0.3 : 1.0))); }) - (2.0 * m3_33765))), cw_33798, cr_33799, Value(({ double t62242 = ((truthy(glass3_33795) ? 0.85 : 0.75) * k_33768); (t62242 * (0.12 + (0.88 * num(get(L5_33758, NM(502), SITE(38806)))))); })), i_33785}; call(G.cover2_3994, undefined, t62240, uint32_t(10)); });
if ((less(form2_33800, Value(0.42), 0) && less(form2_33800, Value(0.2), 3))) {
(void)({ const Value t62243[] = {K2_33748, kind3_33797, x_33790, add(t_33794, Value((num(H7_33792) * 0.3))), W9_33791, Value(({ double t62245 = ({ double t62244 = (num(low9_33801) - num(t_33794)); (t62244 - (num(H7_33792) * 0.3)); }); Jmin(t62245, (num(H7_33792) * 0.7)); })), cw_33798, cr_33799, Value(((0.8 * k_33768) * (0.12 + (0.88 * num(get(L5_33758, NM(502), SITE(38807))))))), add(i_33785, Value(1.0))}; call(G.cover2_3994, undefined, t62243, uint32_t(10)); });
}
(void)({ const Value t62246[] = {K2_33748, a2_33802, add(tt_33804, Value((3.0 * m3_33765))), b_33803, Value(((num(low9_33801) - num(tt_33804)) - (3.0 * m3_33765))), cw_33798, cr_33799, add(Value((num(i_33785) * 7.0)), z_33749), Value((k_33768 * (truthy(glass3_33795) ? 0.9 : 0.8)))}; call(G.nightly_3997, undefined, t62246, uint32_t(9)); });
if ((m3_33765 > 0.8)) {
{
Value q2_33813 = ({ const Value t62247[] = {Value(8.0)}; call(r4_33784, undefined, t62247, uint32_t(1)); });
if (less(q2_33813, Value(0.5), 0)) {
{
(void)({ const Value t62248 = dark5_33775; set(c2_33757, NM(27), t62248, SITE(38808)); t62248; });
(void)({ const Value t62249 = c2_33757; ({ const Value t62250[] = {add(x_33790, Value((num(W9_33791) * (0.2 + (0.3 * num(({ const Value t62251[] = {Value(9.0)}; call(r4_33784, undefined, t62251, uint32_t(1)); }))))))), Value((num(t_33794) - (3.0 * m3_33765))), Value((num(W9_33791) * 0.3)), Value(((3.0 * m3_33765) + 0.5))}; invoke(t62249, NM(46), SITE(38809), t62250, uint32_t(4)); }); });
}
} else {
if ((less(q2_33813, Value(0.62), 0) && less(h4_33789, Value(60.0), 1))) {
{
(void)({ const Value t62252 = c2_33757; invoke(t62252, NM(119), SITE(38810), nullptr, uint32_t(0)); });
(void)({ const Value t62253 = c2_33757; ({ const Value t62254[] = {add(x_33790, Value((num(W9_33791) * 0.5))), t_33794}; invoke(t62253, NM(326), SITE(38811), t62254, uint32_t(2)); }); });
(void)({ const Value t62255 = c2_33757; ({ const Value t62256[] = {add(x_33790, Value((num(W9_33791) * 0.5))), Value((num(t_33794) - (13.0 * m3_33765)))}; invoke(t62255, NM(276), SITE(38812), t62256, uint32_t(2)); }); });
(void)({ const Value t62257 = c2_33757; ({ const Value t62258[] = {Value((num(add(x_33790, Value((num(W9_33791) * 0.5)))) - (4.0 * m3_33765))), Value((num(t_33794) - (10.0 * m3_33765)))}; invoke(t62257, NM(326), SITE(38813), t62258, uint32_t(2)); }); });
(void)({ const Value t62259 = c2_33757; ({ const Value t62260[] = {add(add(x_33790, Value((num(W9_33791) * 0.5))), Value((13.0 * m3_33765))), Value((num(t_33794) - (17.0 * m3_33765)))}; invoke(t62259, NM(276), SITE(38814), t62260, uint32_t(2)); }); });
(void)({ const Value t62266 = ({ const Value t62261[] = {({ const Value t62262[] = {({ const Value t62263[] = {z_33749, ({ const Value t62264 = L5_33758; ({ const Value t62265[] = {listed({Value(206.0), Value(92.0), Value(56.0)})}; invoke(t62264, NM(193), SITE(38815), t62265, uint32_t(1)); }); })}; call(tone3_33761, undefined, t62263, uint32_t(2)); }), get(L5_33758, NM(104), SITE(38816)), Value(dim15_33767)}; call(mixc18_33760, undefined, t62262, uint32_t(3)); })}; call(css12_33759, undefined, t62261, uint32_t(1)); }); set(c2_33757, NM(289), t62266, SITE(38817)); t62266; });
(void)({ const double t62267 = Jmax(0.8, (0.5 * m3_33765)); set(c2_33757, NM(290), Value(t62267), SITE(38818)); t62267; });
(void)({ const Value t62268 = c2_33757; invoke(t62268, NM(291), SITE(38819), nullptr, uint32_t(0)); });
}
}
}
if (((less(h4_33789, Value(60.0), 0) && ({ Value t62270 = ({ const Value t62269[] = {Value(10.0)}; call(r4_33784, undefined, t62269, uint32_t(1)); }); less(t62270, Value((equal(lk_33787, TX(2111)) ? 0.7 : 0.34)), 0); })) && (m3_33765 > 1.5))) {
{
Value col_33814 = ({ const Value t62271[] = {({ const Value t62272 = G.BAND_3915; ({ const Value t62273[] = {Value(0.0), Value(8.0)}; invoke(t62272, NM(74), SITE(38820), t62273, uint32_t(2)); }); }), ({ const Value t62274[] = {Value(11.0)}; call(r4_33784, undefined, t62274, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t62271, uint32_t(2)); }); Value P15_33815 = ({ const Value t62275[] = {K2_33748, x_33790, t_33794, Value(m3_33765)}; call(G.pen6_3919, undefined, t62275, uint32_t(4)); });
(void)({ const Value t62276[] = {K2_33748, P15_33815, Value((num(w_33788) * 0.12)), Value(0.8), Value((num(w_33788) * 0.76)), Value(4.6), ({ const Value t62277[] = {({ Arr* t62278 = array(5); spread(t62278, get(G.WORD_3925, NM(1769), SITE(38821))); spread(t62278, ({ const Value t62279 = get(G.WORD_3925, NM(1770), SITE(38822)); ({ const Value t62280[] = {Value(0.0), Value(1.0)}; invoke(t62279, NM(74), SITE(38823), t62280, uint32_t(2)); }); })); t62278->push(TX(2401)); t62278->push(TX(2402)); t62278->push(TX(2403)); Value{t62278}; }), ({ const Value t62281[] = {Value(12.0)}; call(r4_33784, undefined, t62281, uint32_t(1)); })}; call(G.pickOf3_3983, undefined, t62277, uint32_t(2)); }), (less(({ const Value t62282[] = {Value(13.0)}; call(r4_33784, undefined, t62282, uint32_t(1)); }), Value(0.4), 0) ? listed({Value(242.0), Value(240.0), Value(232.0)}) : col_33814), made(SHAPE(612), {({ const Value t62283[] = {K2_33748}; call(G.signOn_3984, undefined, t62283, uint32_t(1)); }), (less(({ const Value t62284[] = {Value(13.0)}; call(r4_33784, undefined, t62284, uint32_t(1)); }), Value(0.4), 0) ? col_33814 : null), Value(false)})}; call(G.plate5_3934, undefined, t62276, uint32_t(9)); });
}
}
}
}
if ((less(h4_33789, Value(62.0), 1) && less(({ const Value t62285[] = {K2_33748}; call(G.eve3_3928, undefined, t62285, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const Value t62286 = beacon3_33776; ({ const Value t62287[] = {add(x_33790, Value((num(W9_33791) * 0.06))), t_33794, add(x_33790, Value((num(W9_33791) * 0.94))), t_33794}; invoke(t62286, NM(2), SITE(38824), t62287, uint32_t(4)); }); });
}
}
}
if (truthy(lengthOf(beacon3_33776, SITE(38825)))) {
{
double a2_33816 = (0.45 + (0.55 * Jpow(std::sin(num(add(Value((num(get(K2_33748, NM(507), SITE(38826))) * 2.1)), z_33749))), 2.0))); Value q2_33817 = ({ const Value t62288[] = {Value((1.5 * m3_33765)), Value(0.7), Value(2.2)}; call(G.clamp4_264, undefined, t62288, uint32_t(3)); });
(void)({ const Value t62289 = c2_33757; invoke(t62289, NM(119), SITE(38827), nullptr, uint32_t(0)); });
{ double i_33818 = 0.0;
for (; ({ double t62291 = i_33818; less(Value(t62291), lengthOf(beacon3_33776, SITE(38828)), 0); }); (void)(i_33818 = (i_33818 + 2.0))) {
(void)({ const Value t62292 = c2_33757; ({ const Value t62293[] = {Value(({ Value t62294 = element(beacon3_33776, i_33818); (num(t62294) - (num(q2_33817) / 2.0)); })), Value((num(element(beacon3_33776, (i_33818 + 1.0))) - num(q2_33817))), q2_33817, q2_33817}; invoke(t62292, NM(120), SITE(38829), t62293, uint32_t(4)); }); });
} }
(void)({ const Value t62297 = ({ const Value t62295[] = {G.RED17_3912, Value((num(({ const Value t62296[] = {K2_33748}; call(G.eve3_3928, undefined, t62296, uint32_t(1)); })) * a2_33816))}; call(css12_33759, undefined, t62295, uint32_t(2)); }); set(c2_33757, NM(27), t62297, SITE(38830)); t62297; });
(void)({ const Value t62298 = c2_33757; invoke(t62298, NM(204), SITE(38831), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 123596
Value w3867(const Call& c) { (void)c;     Value v_34083 = c[0]; 
return Value((num(v_34083) * 0.86));
}
// function 123608
Value w3870(const Call& c) { (void)c;   const Value a2_34086 = c.fn->held_()[0]; const Value w_34087 = c.fn->held_()[1];  Value __34098 = c[0]; Value e_34099 = c[1]; Value l_34100 = c[2]; 
Value x_34101 = ({ Value t63111 = add(a2_34086, Value(0.8)); add(t63111, Value(({ double t63110 = ((num(w_34087) - 1.6) * num(e_34099)); (t63110 / Jmax(3.0, (double(i32((num(w_34087) * 1.6)) | i32(0.0)) - 1.0))); }))); });
return listed({listed({x_34101, Value(4.0)}), listed({x_34101, Value(5.2)})});
}
// h4 129435
Value f4050(double q3_35532, Value sd_35523, bool asia2_35521, Box* i_35524, double k_35522, Value n3_35515) { Globals& G = *now_; 
return ({ const Value t66921[] = {sd_35523, Value(((asia2_35521 ? 1400.0 : 3400.0) + q3_35532)), add(i_35524->v, Value(k_35522)), n3_35515}; call(G.hash_268, undefined, t66921, uint32_t(4)); });
}
// ground9 129853
Value f4114(Value t_36045, Value sc_35997, Value X_36027, Value z_36026, Value side8_36023) { 
Value c2_36046 = get(({ const Value t67595 = sc_35997; ({ const Value t67596[] = {X_36027, z_36026, get(t_36045, NM(140), SITE(41444)), side8_36023}; invoke(t67595, NM(1792), SITE(41445), t67596, uint32_t(4)); }); }), NM(186), SITE(41446));
return ({ const Value t67597 = sc_35997; ({ const Value t67598[] = {listed({Value((num(element(c2_36046, 0.0)) * 0.96)), Value((num(element(c2_36046, 1.0)) * 0.96)), Value((num(element(c2_36046, 2.0)) * 0.96))})}; invoke(t67597, NM(512), SITE(41447), t67598, uint32_t(1)); }); });
}
// parched 129945
double f4126(Value sc_36101, Value W9_36102, Value l_36103, double j_36104, Value p_36105, Value side8_36106, double up6_36107, double on14_36108) { Globals& G = *now_; 
Value e_36109 = element(l_36103, j_36104); Value X_36110 = get(p_36105, NM(103), SITE(41490)); Value sd_36111 = get(get(sc_36101, NM(4), SITE(41491)), NM(516), SITE(41492)); double y_36112 = ({ double t67658 = (num(get(e_36109, NM(473), SITE(41493))) * num(side8_36106)); (t67658 + (less(side8_36106, Value(0.0), 1) ? 700.0 : 0.0)); }); double far8_36113 = (1.0 + (num(get(e_36109, NM(473), SITE(41494))) / 260.0)); double D11_36114 = (9.0 + (0.12 * num(get(e_36109, NM(473), SITE(41495))))); Value k_36115 = ({ const Value t67659[] = {Value(((3.2 * ({ double t67663 = ({ double t67661 = (2.0 * num(get(e_36109, NM(140), SITE(41496)))); (t67661 - num(({ const Value t67660[] = {l_36103, Value(Jmax(0.0, (num(get(e_36109, NM(473), SITE(41497))) - D11_36114)))}; call(G.across2_4226, undefined, t67660, uint32_t(2)); }))); }); (t67663 - num(({ const Value t67662[] = {l_36103, add(get(e_36109, NM(473), SITE(41498)), Value(D11_36114))}; call(G.across2_4226, undefined, t67662, uint32_t(2)); }))); })) / D11_36114)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67659, uint32_t(3)); }); Value H7_36116 = get(get(sc_36101, NM(4), SITE(41499)), NM(42), SITE(41500)); Value crest3_36117 = ({ const Value t67664[] = {Value((({ double t67670 = ({ double t67667 = (2.0 * num(get(p_36105, NM(552), SITE(41501)))); (t67667 - num(({ const Value t67665 = H7_36116; ({ const Value t67666[] = {get(sc_36101, NM(4), SITE(41502)), Value((num(X_36110) - 60.0))}; invoke(t67665, NM(467), SITE(41503), t67666, uint32_t(2)); }); }))); }); (t67670 - num(({ const Value t67668 = H7_36116; ({ const Value t67669[] = {get(sc_36101, NM(4), SITE(41504)), add(X_36110, Value(60.0))}; invoke(t67668, NM(467), SITE(41505), t67669, uint32_t(2)); }); }))); }) / 9.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67664, uint32_t(3)); });
double s2_36118 = (less(({ const Value t67671 = get(get(get(sc_36101, NM(4), SITE(41506)), NM(104), SITE(41507)), NM(651), SITE(41508)); !t67671.none() ? t67671 : Value(40.0); }), Value((-8.0)), 0) ? (-1.0) : 1.0); double south_36119 = ((-s2_36118) * ({ double t67673 = ({ double t67672 = (up6_36107 * num(side8_36106)); (t67672 * num(get(p_36105, NM(126), SITE(41509)))); }); (t67673 - (on14_36108 * num(get(p_36105, NM(186), SITE(41510))))); })); Value sunny_36120 = ({ const Value t67674[] = {Value((south_36119 / 0.3)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67674, uint32_t(3)); }); double damp_36121 = (truthy(({ const Value t67677 = ({ const double t67675 = j_36104; !truthy(t67675) ? Value(t67675) : Value(!equal(get(element(l_36103, (j_36104 - 1.0)), NM(729), SITE(41511)), null)); }); truthy(t67677) ? t67677 : ({ const Value t67676 = element(l_36103, (j_36104 + 1.0)); !truthy(t67676) ? t67676 : Value(!equal(get(element(l_36103, (j_36104 + 1.0)), NM(729), SITE(41512)), null)); }); })) ? 1.0 : 0.0); double wave2_36122 = ({ double t67682 = (1.3 * num(({ const Value t67678[] = {sd_36111, Value(83.0), Value((num(X_36110) / (47.0 * far8_36113))), Value((y_36112 / (39.0 * far8_36113)))}; call(G.noise2_270, undefined, t67678, uint32_t(4)); }))); (t67682 + ({ double t67681 = (0.6 * num(({ const Value t67679[] = {sd_36111, Value(84.0), Value((num(X_36110) / 23.0)), Value((y_36112 / 19.0))}; call(G.noise2_270, undefined, t67679, uint32_t(4)); }))); (t67681 * (1.0 - num(({ const Value t67680[] = {get(e_36109, NM(473), SITE(41513)), Value(90.0), Value(220.0)}; call(G.ease_267, undefined, t67680, uint32_t(3)); })))); })); });
return ({ Value t67688 = ({ const Value t67683[] = {Value(({ double t67686 = ({ Value t67685 = element(W9_36102, 0.0); (num(t67685) * ((({ double t67684 = (wave2_36122 + (0.8 * num(k_36115))); (t67684 + (0.4 * num(crest3_36117))); }) + 0.1) - (1.6 * damp_36121))); }); (t67686 + ((num(element(W9_36102, 1.0)) * 0.5) * num(sunny_36120))); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t67683, uint32_t(3)); }); (num(t67688) * num(({ const Value t67687[] = {get(e_36109, NM(473), SITE(41514)), Value(1.5), Value(7.0)}; call(G.ease_267, undefined, t67687, uint32_t(3)); }))); });
}
// function 130346
Value w4218(const Call& c) { (void)c;     Value l_36551 = c[0]; 
return element(l_36551, (num(lengthOf(l_36551, SITE(42297))) - 2.0));
}
// function 130392
Value w4222(const Call& c) { (void)c;   const Value C7_36588 = c.fn->held_()[0];  Value c2_36608 = c[0]; 
return ({ const Value t68623 = c2_36608; ({ const Value t68624[] = {Value(function(w4223, "", 2, {C7_36588}, 2))}; invoke(t68623, NM(16), SITE(42336), t68624, uint32_t(1)); }); });
}
// fruit2 130858
Value w4303(const Call& c) { Globals& G = *now_; (void)c;     Value sc_37294 = c[0]; Value out10_37295 = c[1]; Value S03_37296 = c[2]; Value S110_37297 = c[3]; Value all6_37298 = c[4]; const Value t69725 = c[5]; needObject(t69725); Value tun_37299 = get(t69725, NM(1797), SITE(43034)); Value bri_37300 = get(t69725, NM(1813), SITE(43035)); Value town2_37301 = get(t69725, NM(462), SITE(43036)); Value stops2_37302 = get(t69725, NM(1814), SITE(43037)); 
Value w_37303 = get(sc_37294, NM(4), SITE(43038)); Value sd_37304 = get(w_37303, NM(516), SITE(43039)); Value look7_37305 = ({ Value t69727 = (less(get(sc_37294, NM(559), SITE(43040)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t69727, ({ const Value t69726 = get(get(sc_37294, NM(268), SITE(43041)), NM(1468), SITE(43042)); truthy(t69726) ? t69726 : TX(2); })); }); Value keep4_37306 = f4243(sc_37294, S03_37296, S110_37297);
for (Walk t69728(listed({Value((-1.0)), Value(1.0)})); t69728.next();) { Value side8_37307 = t69728.now();
{ Value s2_37308 = S03_37296;
for (; less(s2_37308, S110_37297, 0); ) {
{
Value P15_37309 = f2075(w_37303, s2_37308, side8_37307);
if (!truthy(P15_37309)) {
{
(void)(s2_37308 = add(s2_37308, Value(4.0)));
continue;
}
}
double end2_37310 = Jmin(num(S110_37297), num(get(P15_37309, NM(61), SITE(43043)))); bool cane2_37311 = (equal(get(P15_37309, NM(83), SITE(43044)), TX(2563)) && !truthy(({ const Value t69730[] = {P15_37309, get(sc_37294, NM(560), SITE(43045))}; call(G.cutNow_2531, undefined, t69730, uint32_t(2)); })));
bool orange_37312 = equal(get(P15_37309, NM(83), SITE(43046)), TX(1951));
if ((equal(get(P15_37309, NM(83), SITE(43047)), TX(1950)) || equal(get(P15_37309, NM(83), SITE(43048)), TX(1948)))) {
(void)({ Value t69731 = s2_37308; f4288(sc_37294, out10_37295, P15_37309, t69731, end2_37310, side8_37307, all6_37298, look7_37305, keep4_37306, Value(function(w4304, "", 2, {tun_37299, bri_37300, town2_37301, stops2_37302}, 2))); });
}
if (((!equal(get(P15_37309, NM(83), SITE(43049)), TX(1949)) && !orange_37312) && !cane2_37311)) {
{
(void)(s2_37308 = add(get(P15_37309, NM(61), SITE(43050)), Value(0.1)));
continue;
}
}
Value G23_37313 = (cane2_37311 ? Value(2.4) : get(get(P15_37309, NM(1204), SITE(43051)), NM(1502), SITE(43052))); Value D11_37314 = (cane2_37311 ? listed({Value((num(get(get(P15_37309, NM(1204), SITE(43053)), NM(123), SITE(43054))) - 0.2))}) : ({ const Value t69734 = ({ const Value t69732 = row({0.0, 1.0, 2.0, 3.0, 4.0, 5.0, 6.0, 7.5, 9.2, 11.2, 13.5, 16.2, 19.4}); ({ const Value t69733[] = {Value(function(w4309, "", 1, {P15_37309}, 2))}; invoke(t69732, NM(16), SITE(43055), t69733, uint32_t(1)); }); }); ({ const Value t69735[] = {Value(function(w4310, "", 1, {P15_37309}, 2))}; invoke(t69734, NM(70), SITE(43056), t69735, uint32_t(1)); }); })); Value F6_37315 = ({ Value t69736 = get(P15_37309, NM(83), SITE(43057)); f2079(t69736, get(sc_37294, NM(560), SITE(43058))); });
{ Box* i_37324 = box(Value(std::ceil((({ Value t69738 = s2_37308; (num(t69738) - num(get(P15_37309, NM(117), SITE(43059)))); }) / num(G23_37313)))));
for (bool t69737 = false;; t69737 = true) { if (t69737) { i_37324 = box(i_37324->v); (i_37324->v = Value((num(i_37324->v) + 1.0)));
 } if (!less(({ Value t69739 = get(P15_37309, NM(117), SITE(43060)); add(t69739, Value((num(i_37324->v) * num(G23_37313)))); }), Value(end2_37310), 0)) break;
{ Box* j_37325 = box(Value(0.0));
for (bool t69740 = false;; t69740 = true) { if (t69740) { j_37325 = box(j_37325->v); (j_37325->v = Value((num(j_37325->v) + 1.0)));
 } if (!({ Value t69741 = j_37325->v; less(t69741, lengthOf(D11_37314, SITE(43061)), 0); })) break;
{
Value X_37327 = ({ Value t69742 = get(P15_37309, NM(117), SITE(43062)); add(t69742, Value((num(i_37324->v) * num(G23_37313)))); }); Value d_37328 = ({ Value t69743 = element(D11_37314, j_37325->v); add(t69743, Value((0.5 * (num(f4311(Value(0.0), sd_37304, P15_37309, i_37324, j_37325)) - 0.5)))); });
if (less(({ const Value t69744 = get(out10_37295, NM(1810), SITE(43063)); truthy(t69744) ? t69744 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
if (truthy(({ const Value t69759 = ({ const Value t69756 = ({ const Value t69752 = ({ const Value t69749 = ({ const bool t69746 = (!cane2_37311 && less(f4311(Value(1.0), sd_37304, P15_37309, i_37324, j_37325), Value(0.96), 1)); t69746 ? Value(t69746) : ({ const Value t69745[] = {keep4_37306, X_37327, d_37328, side8_37307}; call(G.held3_4266, undefined, t69745, uint32_t(4)); }); }); truthy(t69749) ? t69749 : ({ const Value t69747 = tun_37299; ({ const Value t69748[] = {Value(function(w4312, "", 1, {X_37327}, 2))}; invoke(t69747, NM(73), SITE(43064), t69748, uint32_t(1)); }); }); }); truthy(t69752) ? t69752 : ({ const Value t69750 = bri_37300; ({ const Value t69751[] = {Value(function(w4313, "", 1, {X_37327}, 2))}; invoke(t69750, NM(73), SITE(43065), t69751, uint32_t(1)); }); }); }); truthy(t69756) ? t69756 : ({ const bool t69755 = less(side8_37307, Value(0.0), 1); !t69755 ? Value(t69755) : ({ const Value t69753 = stops2_37302; ({ const Value t69754[] = {Value(function(w4314, "", 1, {X_37327}, 2))}; invoke(t69753, NM(73), SITE(43066), t69754, uint32_t(1)); }); }); }); }); truthy(t69759) ? t69759 : ({ const Value t69757 = town2_37301; ({ const Value t69758[] = {Value(function(w4315, "", 1, {X_37327}, 2))}; invoke(t69757, NM(73), SITE(43067), t69758, uint32_t(1)); }); }); }))) {
continue;
}
Value p_37329 = ({ const Value t69760 = sc_37294; ({ const Value t69761[] = {X_37327, out10_37295}; invoke(t69760, NM(178), SITE(43068), t69761, uint32_t(2)); }); }); Value o_37330 = add((less(side8_37307, Value(0.0), 0) ? get(p_37329, NM(768), SITE(43069)) : get(p_37329, NM(774), SITE(43070))), d_37328); Value z_37331 = ({ const Value t69762 = sc_37294; ({ const Value t69763[] = {p_37329, Value((num(side8_37307) * num(o_37330)))}; invoke(t69762, NM(776), SITE(43071), t69763, uint32_t(2)); }); }); Value h4_37332 = ({ const Value t69764 = sc_37294; ({ const Value t69765[] = {p_37329, side8_37307, o_37330, X_37327}; invoke(t69764, NM(775), SITE(43072), t69765, uint32_t(4)); }); });
if ((less(({ const Value t69766 = get(sc_37294, NM(104), SITE(43073)); ({ const Value t69767[] = {X_37327, z_37331, side8_37307}; invoke(t69766, NM(531), SITE(43074), t69767, uint32_t(3)); }); }), Value(1.0), 1) || !equal(({ const Value t69768 = sc_37294; ({ const Value t69769[] = {X_37327, z_37331, h4_37332}; invoke(t69768, NM(777), SITE(43075), t69769, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_37333 = (num(({ const Value t69770 = sc_37294; ({ const Value t69771[] = {({ const Value t69772 = sc_37294; ({ const Value t69773[] = {add(X_37327, Value(2.0)), out10_37295}; invoke(t69772, NM(178), SITE(43076), t69773, uint32_t(2)); }); }), side8_37307, o_37330, add(X_37327, Value(2.0))}; invoke(t69770, NM(775), SITE(43077), t69771, uint32_t(4)); }); })) - num(h4_37332)); double hd_37334 = (num(({ const Value t69774 = sc_37294; ({ const Value t69775[] = {p_37329, side8_37307, add(o_37330, Value(2.0)), X_37327}; invoke(t69774, NM(775), SITE(43078), t69775, uint32_t(4)); }); })) - num(h4_37332));
if ((Jhypot(hx7_37333, hd_37334) > 1.4)) {
continue;
}
(void)({ Value t69779 = get(sc_37294, NM(268), SITE(43079)); double t69780 = (cane2_37311 ? ({ double t69777 = ({ Value t69776 = get(get(P15_37309, NM(1204), SITE(43080)), NM(227), SITE(43081)); (num(t69776) * num(get(F6_37315, NM(145), SITE(43082)))); }); (t69777 * (1.02 + (0.22 * num(f4311(Value(2.0), sd_37304, P15_37309, i_37324, j_37325))))); }) : ({ Value t69778 = get(get(P15_37309, NM(1204), SITE(43083)), NM(227), SITE(43084)); (num(t69778) * (orange_37312 ? (0.84 + (0.2 * num(f4311(Value(2.0), sd_37304, P15_37309, i_37324, j_37325)))) : (1.02 + (0.24 * num(f4311(Value(2.0), sd_37304, P15_37309, i_37324, j_37325)))))); })); Value t69781 = Value(function(w4316, "", 1, {sd_37304, P15_37309, Value(reinterpret_cast<uint64_t>(i_37324), 0), Value(reinterpret_cast<uint64_t>(j_37325), 0)}, 2)); Value t69782 = i_37324->v; f4247(out10_37295, all6_37298, t69779, p_37329, side8_37307, o_37330, X_37327, h4_37332, hx7_37333, hd_37334, (cane2_37311 ? TX(2575) : (orange_37312 ? TX(1962) : TX(2576))), Value(t69780), Value(0.01), t69781, num(t69782), look7_37305, Value(0.0), Value(!cane2_37311), Value((!cane2_37311 && less(d_37328, Value(30.0), 0)))); });
if (truthy(({ const Value t69784 = ({ const bool t69783 = orange_37312; !t69783 ? Value(t69783) : get(F6_37315, NM(1404), SITE(43085)); }); !truthy(t69784) ? t69784 : Value(less(d_37328, Value(22.0), 0)); }))) {
(void)({ Value t69785 = get(get(P15_37309, NM(1204), SITE(43086)), NM(227), SITE(43087)); Value t69786 = Value(function(w4317, "", 1, {sd_37304, P15_37309, Value(reinterpret_cast<uint64_t>(i_37324), 0), Value(reinterpret_cast<uint64_t>(j_37325), 0)}, 2)); f4300(sc_37294, out10_37295, p_37329, side8_37307, o_37330, X_37327, h4_37332, t69785, t69786, get(F6_37315, NM(1404), SITE(43088)), MISSING); });
}
if (((((!orange_37312 && !cane2_37311) && less(d_37328, Value(20.0), 0)) && less(get(sc_37294, NM(560), SITE(43089)), Value(232.0), 1)) && less(get(sc_37294, NM(560), SITE(43090)), Value(284.0), 0))) {
(void)({ Value t69787 = get(get(P15_37309, NM(1204), SITE(43091)), NM(227), SITE(43092)); f4300(sc_37294, out10_37295, p_37329, side8_37307, o_37330, X_37327, h4_37332, t69787, Value(function(w4318, "", 1, {sd_37304, P15_37309, Value(reinterpret_cast<uint64_t>(i_37324), 0), Value(reinterpret_cast<uint64_t>(j_37325), 0)}, 2)), Value(0.9), 1.0); });
}
}
} }
} }
(void)(s2_37308 = add(get(P15_37309, NM(61), SITE(43093)), Value(0.1)));
}
} }
}
return undefined;
}
// fr 131334
Value f4343(Value c2_37553, Value sc_37539) { 
return ({ const Value t70206 = sc_37539; ({ const Value t70207[] = {c2_37553}; invoke(t70206, NM(512), SITE(43422), t70207, uint32_t(1)); }); });
}
// f3 132275
Value f4389(double t2_37988, Value yy_37989, Value hh_37990, Value a2_37969, Value b_37970, Value side8_37954, Value out10_37843) { 
return ({ Value t70890 = f4386(a2_37969, Value(Jmin(num(yy_37989), num(hh_37990))), MISSING, side8_37954, out10_37843); f4387(t70890, f4386(b_37970, Value(Jmin(num(yy_37989), num(hh_37990))), MISSING, side8_37954, out10_37843), t2_37988); });
}
// crane2 134786
Value f4449(Value K2_38516, Value X_38517, double d_38518) { Globals& G = *now_; 
Value c2_38519 = listed({Value(92.0), Value(112.0), Value(124.0)}); Value c22_38520 = ({ const Value t71719[] = {c2_38519, Value(0.84)}; call(G.dim10_4391, undefined, t71719, uint32_t(2)); });
for (Walk t71720(listed({Value(0.0), Value(16.0)})); t71720.next();) { Value e_38521 = t71720.now();
{
(void)({ const Value t71721 = K2_38516; ({ const Value t71722[] = {add(X_38517, e_38521), add(add(X_38517, e_38521), Value(1.2)), Value(d_38518), Value((d_38518 + 1.2)), Value(0.0), Value(30.0), c2_38519}; invoke(t71721, NM(488), SITE(44182), t71722, uint32_t(7)); }); });
(void)({ const Value t71723 = K2_38516; ({ const Value t71724[] = {add(X_38517, e_38521), add(add(X_38517, e_38521), Value(1.2)), Value((d_38518 + 16.0)), Value((d_38518 + 17.2)), Value(0.0), Value(30.0), c22_38520}; invoke(t71723, NM(488), SITE(44183), t71724, uint32_t(7)); }); });
(void)({ const Value t71725 = K2_38516; ({ const Value t71726[] = {Value((num(add(X_38517, e_38521)) - 0.4)), add(add(X_38517, e_38521), Value(1.6)), Value((d_38518 - 0.6)), Value((d_38518 + 1.8)), Value(0.0), Value(1.1), get(G.C2_4392, NM(65), SITE(44184))}; invoke(t71725, NM(488), SITE(44185), t71726, uint32_t(7)); }); });
}
}
(void)({ const Value t71727 = K2_38516; ({ const Value t71728[] = {X_38517, add(X_38517, Value(17.2)), Value(10.0), Value(11.4), Value(d_38518), c2_38519}; invoke(t71727, NM(568), SITE(44186), t71728, uint32_t(6)); }); });
(void)({ const Value t71729 = K2_38516; ({ const Value t71730[] = {X_38517, add(X_38517, Value(17.2)), Value(28.6), Value(30.4), Value(d_38518), c2_38519}; invoke(t71729, NM(568), SITE(44187), t71730, uint32_t(6)); }); });
(void)({ const Value t71731 = K2_38516; ({ const Value t71732[] = {add(X_38517, Value(1.2)), Value(11.4), Value((d_38518 + 0.1)), add(X_38517, Value(16.0)), Value(28.0), Value((d_38518 + 0.1)), Value(0.5), c22_38520}; invoke(t71731, NM(146), SITE(44188), t71732, uint32_t(8)); }); });
(void)({ const Value t71733 = K2_38516; ({ const Value t71734[] = {add(X_38517, Value(6.6)), add(X_38517, Value(8.0)), Value((d_38518 - 6.0)), Value((d_38518 + 34.0)), Value(30.4), Value(32.0), c2_38519}; invoke(t71733, NM(488), SITE(44189), t71734, uint32_t(7)); }); });
(void)({ const Value t71735 = K2_38516; ({ const Value t71736[] = {add(X_38517, Value(9.2)), add(X_38517, Value(10.6)), Value((d_38518 - 6.0)), Value((d_38518 + 34.0)), Value(30.4), Value(32.0), c2_38519}; invoke(t71735, NM(488), SITE(44190), t71736, uint32_t(7)); }); });
(void)({ const Value t71737 = K2_38516; ({ const Value t71738[] = {add(X_38517, Value(7.0)), Value(32.0), Value(d_38518), add(X_38517, Value(8.4)), Value(42.0), Value((d_38518 + 8.0)), Value(0.5), c22_38520}; invoke(t71737, NM(146), SITE(44191), t71738, uint32_t(8)); }); });
(void)({ const Value t71739 = K2_38516; ({ const Value t71740[] = {add(X_38517, Value(6.8)), add(X_38517, Value(10.4)), Value((d_38518 + 2.0)), Value((d_38518 + 6.0)), Value(27.0), Value(29.4), get(G.C2_4392, NM(559), SITE(44192))}; invoke(t71739, NM(488), SITE(44193), t71740, uint32_t(7)); }); });
(void)({ const Value t71741 = K2_38516; ({ const Value t71742[] = {add(X_38517, Value(7.2)), add(X_38517, Value(10.0)), Value(27.6), Value(28.8), Value((d_38518 + 1.96)), get(G.C2_4392, NM(228), SITE(44194))}; invoke(t71741, NM(568), SITE(44195), t71742, uint32_t(6)); }); });
(void)({ const Value t71743 = K2_38516; ({ const Value t71744[] = {add(X_38517, Value(8.0)), add(X_38517, Value(8.4)), Value(41.6), Value(42.0), Value((d_38518 + 8.0)), listed({Value(226.0), Value(70.0), Value(50.0)}), Value(2.0)}; invoke(t71743, NM(568), SITE(44196), t71744, uint32_t(7)); }); });
{ double i_38522 = 0.0;
for (; (i_38522 < 3.0); (i_38522 = (i_38522 + 1.0))) {
(void)({ const Value t71746 = K2_38516; ({ const Value t71747[] = {add(X_38517, Value(2.4)), Value((d_38518 + 3.0)), Value((i_38522 * 2.6)), ({ const Value t71748 = K2_38516; ({ const Value t71749[] = {G.BOXES2_4394}; invoke(t71748, NM(1137), SITE(44197), t71749, uint32_t(1)); }); })}; invoke(t71746, NM(1849), SITE(44198), t71747, uint32_t(4)); }); });
} }
return undefined;
}
// line10 135213
Value f4515(Value p_38926, Value wide4_38927, Value f3_38928, Value shut3_38929, double step5_38835, double S03_38830, Value S110_38831, Value V5_38834, Value P15_38828, Value at19_38829) { Globals& G = *now_; 
Value l_38930 = Value(array());
for (Walk t72329(({ const Value t72331 = p_38926; invoke(t72331, NM(71), SITE(44371), nullptr, uint32_t(0)); })); t72329.next();) { const Value t72330 = listOf(t72329.now()); Value i_38935 = element(t72330, 0.0); Value q2_38936 = element(t72330, 1.0);
{
if (truthy(i_38935)) {
{
Value r4_38937 = element(p_38926, (num(i_38935) - 1.0)); double d_38938 = ({ Value t72332 = element(q2_38936, 0.0); (num(t72332) - num(element(r4_38937, 0.0))); }); Value n3_38939 = ({ const Value t72333[] = {Value(1.0), ({ const Value t72334[] = {Value((std::fabs(d_38938) / step5_38835))}; call(G.ceil_4421, undefined, t72334, uint32_t(1)); }), Value(((std::fabs(({ Value t72335 = element(q2_38936, 1.0); (num(t72335) - num(element(r4_38937, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_4419, undefined, t72333, uint32_t(3)); });
{ double k_38940 = 1.0;
for (; less(Value(k_38940), n3_38939, 0); (k_38940 = (k_38940 + 1.0))) {
(void)({ const Value t72337 = l_38930; ({ const Value t72338[] = {listed({({ Value t72339 = element(r4_38937, 0.0); add(t72339, Value(((d_38938 * k_38940) / num(n3_38939)))); }), ({ Value t72342 = element(r4_38937, 1.0); add(t72342, Value((({ double t72341 = ({ Value t72340 = element(q2_38936, 1.0); (num(t72340) - num(element(r4_38937, 1.0))); }); (t72341 * k_38940); }) / num(n3_38939)))); })})}; invoke(t72337, NM(2), SITE(44372), t72338, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t72343 = l_38930; ({ const Value t72344[] = {q2_38936}; invoke(t72343, NM(2), SITE(44373), t72344, uint32_t(1)); }); });
}
}
if (truthy(shut3_38929)) {
(void)({ const Value t72345 = l_38930; ({ const Value t72346[] = {element(l_38930, 0.0)}; invoke(t72345, NM(2), SITE(44374), t72346, uint32_t(1)); }); });
}
Value c2_38931 = f4502(f3_38928, undefined); Value N8_38932 = lengthOf(l_38930, SITE(44375)); Value X_38933 = ({ const Value t72347 = l_38930; ({ const Value t72348[] = {Value(function(w4516, "", 1, {Value(S03_38830), S110_38831, P15_38828, Value(step5_38835), at19_38829}, 2))}; invoke(t72347, NM(16), SITE(44376), t72348, uint32_t(1)); }); });
{ Box* i_38949 = box(Value(1.0));
for (bool t72349 = false;; t72349 = true) { if (t72349) { i_38949 = box(i_38949->v); (i_38949->v = Value((num(i_38949->v) + 1.0)));
 } if (!less(i_38949->v, N8_38932, 0)) break;
{
Value a2_38950 = element(X_38933, (num(i_38949->v) - 1.0)); Value b_38951 = element(X_38933, i_38949->v); Value n3_38952 = ({ double t72350 = (num(i_38949->v) - 1.0); f4517(t72350, num(i_38949->v), X_38933); });
if (!truthy(n3_38952)) {
continue;
}
Value p2_38954 = f4518((num(i_38949->v) - 1.0), N8_38932, i_38949, n3_38952, X_38933); Value q2_38955 = f4518(num(i_38949->v), N8_38932, i_38949, n3_38952, X_38933); double h4_38956 = (num(wide4_38927) / 2.0);
for (Walk t72351(listed({listed({a2_38950, p2_38954, Value((-1.0))}), listed({a2_38950, p2_38954, Value(1.0)}), listed({b_38951, q2_38955, Value(1.0)}), listed({a2_38950, p2_38954, Value((-1.0))}), listed({b_38951, q2_38955, Value(1.0)}), listed({b_38951, q2_38955, Value((-1.0))})})); t72351.next();) { const Value t72352 = listOf(t72351.now()); Value v_38962 = element(t72352, 0.0); Value m3_38963 = element(t72352, 1.0); Value e_38964 = element(t72352, 2.0);
(void)({ double t72353 = (num(element(m3_38963, 0.0)) * num(e_38964)); double t72354 = (num(element(m3_38963, 1.0)) * num(e_38964)); f4501(v_38962, t72353, t72354, (h4_38956 * (less(e_38964, Value(0.0), 0) ? (-1.0) : 1.0)), c2_38931, V5_38834); });
}
}
} }
return undefined;
}
// function 137908
Value w4617(const Call& c) { (void)c;     Value a2_39736 = c[0]; Value b_39737 = c[1]; 
return Value((num(a2_39736) - num(b_39737)));
}
// fr 139868
Value f4856(Value q2_41093, Value sc_40964) { 
return ({ const Value t76378 = sc_40964; ({ const Value t76379[] = {q2_41093, Value(0.8)}; invoke(t76378, NM(512), SITE(47439), t76379, uint32_t(2)); }); });
}
// up6 140645
Value f4933(Value p_41673, double h4_41674) { 
return listed({element(p_41673, 0.0), add(element(p_41673, 1.0), Value(h4_41674)), element(p_41673, 2.0)});
}
// tone 144378
Value w5058(const Call& c) { (void)c;     Value q2_42454 = c[0]; 
return q2_42454;
}
// out10 144463
Value f5081(Value q2_42538, Value sec7_42534) { 
return add(add(TX(89), ({ const Value t78293 = ({ const Value t78291 = ({ Arr* t78284 = array(2); spread(t78284, ({ const Value t78285 = sec7_42534; ({ const Value t78286[] = {Value(function(w5082, "", 1, {}, 2))}; invoke(t78285, NM(16), SITE(48666), t78286, uint32_t(1)); }); })); spread(t78284, ({ const Value t78289 = ({ const Value t78288 = ({ const Value t78287 = sec7_42534; invoke(t78287, NM(74), SITE(48667), nullptr, uint32_t(0)); }); invoke(t78288, NM(59), SITE(48668), nullptr, uint32_t(0)); }); ({ const Value t78290[] = {Value(function(w5083, "", 1, {}, 2))}; invoke(t78289, NM(16), SITE(48669), t78290, uint32_t(1)); }); })); Value{t78284}; }); ({ const Value t78292[] = {Value(function(w5084, "", 1, {}, 2))}; invoke(t78291, NM(16), SITE(48670), t78292, uint32_t(1)); }); }); ({ const Value t78294[] = {TX(69)}; invoke(t78293, NM(17), SITE(48671), t78294, uint32_t(1)); }); })), TX(91));
}
// function 145077
Value w5204(const Call& c) { (void)c;   const Value p_43155 = c.fn->held_()[0]; const Value a2_43163 = c.fn->held_()[1]; const double kS_42564 = num(c.fn->held_()[2]); const double S44_42556 = num(c.fn->held_()[3]); const double sideY_42565 = num(c.fn->held_()[4]); const double TT_42558 = num(c.fn->held_()[5]);  Value v_43205 = c[0]; 
return (truthy(get(p_43155, NM(145), SITE(49501))) ? ({ Value t79796 = add(a2_43163, Value(3.0)); f5115(t79796, element(v_43205, 1.0), kS_42564, S44_42556, sideY_42565, TT_42558); }) : listed({Value(0.0), Value(0.0)}));
}
// function 145241
Value w5231(const Call& c) { (void)c;   const Value m4_43432 = c.fn->held_()[0]; const Value rim4_43421 = c.fn->held_()[1]; const Value L5_43433 = c.fn->held_()[2]; const Value s2_43431 = c.fn->held_()[3];  const Value t79849 = listOf(c[0]); Value a2_43445 = element(t79849, 0.0); Value b_43446 = element(t79849, 1.0); 
return f5229(({ Arr* t79850 = array(2); spread(t79850, element(L5_43433, b_43446)); t79850->push(a2_43445); const Value t79850r = call(rim4_43421, undefined, t79850->a, uint32_t(t79850->n)); keep(t79850); t79850r; }), s2_43431);
}
// even 146190
Value f5287(Value n3_43702, double m3_43703) { 
if (less(n3_43702, Value(m3_43703), 2)) {
return n3_43702;
}
{ double k_43704 = m3_43703;
for (; (k_43704 > 1.0); (k_43704 = (k_43704 - 1.0))) {
if ((Jmod(num(n3_43702), k_43704) == 0.0)) {
return Value(k_43704);
}
} }
return Value(0.0);
}
// rolled 151717
Value f5359(double x_44339, double t_44340) { Globals& G = *now_; 
double q2_44341 = ((t_44340 > 0.0) ? G.HEEL2_5057 : G.BALL_5061); double C1_44342 = std::cos(t_44340); double S110_44343 = std::sin(t_44340);
(void)({ Value t81425 = G._f_5071; ({ const double t81424 = (((x_44339 + q2_44341) - (q2_44341 * C1_44342)) - (G.AN_5052 * S110_44343)); put(t81425, Value(0.0), Value(t81424)); t81424; }); });
(void)({ Value t81427 = G._f_5071; ({ const double t81426 = ((G.AN_5052 * C1_44342) - (q2_44341 * S110_44343)); put(t81427, Value(1.0), Value(t81426)); t81426; }); });
(void)({ const double t81428 = t_44340; put(G._f_5071, Value(2.0), Value(t81428)); t81428; });
return undefined;
}
// function 154875
Value w5380(const Call& c) { (void)c;   const Value x_44493 = c.fn->held_()[0]; const Value P15_44508 = c.fn->held_()[1];  const Value t81875 = listOf(c[0]); Value X_44532 = element(t81875, 0.0); Value Y_44533 = element(t81875, 1.0); Value n3_44534 = c[1]; 
return ({ const Value t81876 = x_44493; const Value t81877 = element(t81876, (truthy(n3_44534) ? TX(257) : TX(258))); ({ Arr* t81878 = array(1); spread(t81878, ({ const Value t81879[] = {X_44532, Value((num(Y_44533) - 0.5))}; call(P15_44508, undefined, t81879, uint32_t(2)); })); const Value t81878r = call(t81877, t81876, t81878->a, uint32_t(t81878->n)); keep(t81878); t81878r; }); });
}
// row6 165349
Value w5493(const Call& c) { (void)c;     Value x_45326 = c[0]; Value L5_45327 = c[1]; Value l_45328 = c[2]; Value e_45329 = c[3]; Value y_45330 = c[4]; Value t83423 = c[5]; if (t83423.undef()) t83423 = Value(object()); const Value t83424 = t83423; needObject(t83424); Value t83425 = get(t83424, NM(2083), SITE(52015)); if (t83425.undef()) t83425 = Value(19.0); Value fz_45331 = t83425; Value t83426 = get(t83424, NM(1276), SITE(52016)); if (t83426.undef()) t83426 = TX(2923); Value grey2_45332 = t83426; Value t83427 = get(t83424, NM(3), SITE(52017)); if (t83427.undef()) t83427 = Value(46.0); Value most2_45333 = t83427; Value out10_45334 = get(t83424, NM(143), SITE(52018)); 
Box* T6_45335 = box(undefined); Value sum5_45336 = undefined; Box* z_45337 = box(undefined); Box* nz_45338 = box(undefined); Box* short2_45339 = box(undefined);
for (Walk t83428(listed({listed({fz_45331, Value(12.0), Value(0.0)}), listed({Value((num(fz_45331) - 2.0)), Value(11.5), Value(0.0)}), listed({Value((num(fz_45331) - 4.0)), Value(11.0), Value(0.0)}), listed({Value((num(fz_45331) - 5.0)), Value(10.5), Value(0.0)}), listed({Value((num(fz_45331) - 3.0)), Value(11.5), Value(1.0)})})); t83428.next();) { Value t_45343 = t83428.now();
{
(void)({ const Value t83429 = t_45343; const Value t83430 = listOf(t83429); z_45337->v = element(t83430, 0.0); nz_45338->v = element(t83430, 1.0); short2_45339->v = element(t83430, 2.0); t83429; });
(void)(T6_45335->v = ({ const Value t83431 = L5_45327; ({ const Value t83432[] = {Value(function(w5494, "", 1, {x_45326, Value(reinterpret_cast<uint64_t>(z_45337), 0), Value(reinterpret_cast<uint64_t>(nz_45338), 0), Value(reinterpret_cast<uint64_t>(short2_45339), 0)}, 2))}; invoke(t83431, NM(16), SITE(52019), t83432, uint32_t(1)); }); }));
(void)(sum5_45336 = ({ const Value t83433 = T6_45335->v; ({ const Value t83434[] = {Value(function(w5495, "", 2, {}, 2)), Value(0.0)}; invoke(t83433, NM(132), SITE(52020), t83434, uint32_t(2)); }); }));
if (({ Value t83436 = ({ Value t83435 = sum5_45336; add(t83435, Value((7.0 * (num(lengthOf(L5_45327, SITE(52021))) - 1.0)))); }); less(t83436, Value((num(e_45329) - num(l_45328))), 2); })) {
break;
}
}
}
double gap3_45340 = (less(lengthOf(L5_45327, SITE(52023)), Value(1.0), 1) ? Jmin(num(most2_45333), ({ double t83438 = ({ double t83437 = (num(e_45329) - num(l_45328)); (t83437 - num(sum5_45336)); }); (t83438 / (num(lengthOf(L5_45327, SITE(52022))) - 1.0)); })) : 0.0);
Box* X_45341 = box(add(l_45328, Value((truthy(out10_45334) ? Jmax(0.0, ({ double t83440 = ({ double t83439 = (num(e_45329) - num(l_45328)); (t83439 - num(sum5_45336)); }); (t83440 - (gap3_45340 * (num(lengthOf(L5_45327, SITE(52024))) - 1.0))); })) : 0.0))));
Value at19_45342 = Value(array());
(void)({ const Value t83441 = L5_45327; ({ const Value t83442[] = {Value(function(w5496, "", 2, {Value(reinterpret_cast<uint64_t>(T6_45335), 0), y_45330, Value(reinterpret_cast<uint64_t>(z_45337), 0), x_45326, Value(reinterpret_cast<uint64_t>(short2_45339), 0), Value(reinterpret_cast<uint64_t>(X_45341), 0), Value(reinterpret_cast<uint64_t>(nz_45338), 0), grey2_45332, at19_45342, Value(gap3_45340)}, 2))}; invoke(t83441, NM(21), SITE(52025), t83442, uint32_t(1)); }); });
return at19_45342;
}
// P15 165680
Value f5524(Value l_45522) { 
return ({ const Value t83784 = ({ const Value t83782 = l_45522; ({ const Value t83783[] = {Value(function(w5525, "", 1, {}, 2))}; invoke(t83782, NM(16), SITE(52372), t83783, uint32_t(1)); }); }); ({ const Value t83785[] = {TX(67)}; invoke(t83784, NM(17), SITE(52373), t83785, uint32_t(1)); }); });
}
// function 171741
Value w5552(const Call& c) { (void)c;   const Value x_45752 = c.fn->held_()[0];  Value y_45753 = c[0]; 
return Value(({ Value t84122 = get(y_45753, NM(116), SITE(52673)); equal(t84122, get(x_45752, NM(116), SITE(52674))); }));
}
// asking2 172154
Value f5596(Value s2_45888, Value c2_45889, Value k_45890, Value base11_45891, Box* HANDS3_45661, Box* ch2_45679, Box* stamp3_45672) { Globals& G = *now_; 
Value D11_45892 = element(G.DOOMED_131, k_45890); Value d_45893 = get(get(s2_45888, NM(2158), SITE(53178)), NM(2161), SITE(53179)); Value asked6_45894 = ({ const Value t84558 = ({ Value t84556; t84556 = ({ const Value t84557 = d_45893; if (t84557.none()) goto L84555; get(t84557, NM(2193), SITE(53180)); }); L84555: t84556; }); truthy(t84558) ? t84558 : Value(array()); }); bool all6_45895 = less(lengthOf(asked6_45894, SITE(53181)), Value(2.0), 1); Value g_45896 = get(base11_45891, NM(2186), SITE(53182));
for (Walk t84559(listed({TX(3159), TX(3160), TX(3161)})); t84559.next();) { Value w_45897 = t84559.now();
(void)({ const Value t84560 = g_45896; ({ const Value t84561[] = {(truthy(({ const Value t84563 = asked6_45894; ({ const Value t84564[] = {w_45897}; invoke(t84563, NM(443), SITE(53187), t84564, uint32_t(1)); }); })) ? made(SHAPE(850), {get(element(HANDS3_45661->v, w_45897), NM(91), SITE(53183)), element(get(D11_45892, NM(1291), SITE(53184)), w_45897), Value(array())}) : made(SHAPE(847), {TX(2), listed({({ const Value t84562[] = {glue({TX(3162), get(element(HANDS3_45661->v, w_45897), NM(91), SITE(53185))}), listed({TX(191), get(c2_45889, NM(80), SITE(53186)), w_45897}), made(SHAPE(860), {TX(3163), (truthy(f5602(s2_45888, c2_45889, stamp3_45672)) ? TX(2) : TX(3086))})}; call(ch2_45679->v, undefined, t84562, uint32_t(3)); })})}))}; invoke(t84560, NM(2), SITE(53188), t84561, uint32_t(1)); }); });
}
return ({ Obj* t84565 = object(5); copyInto(t84565, base11_45891); t84565->put(NM(107), get(D11_45892, NM(91), SITE(53189))); t84565->put(NM(1459), Value(all6_45895)); t84565->put(NM(158), listed({TX(1567), Value(toStr(get(c2_45889, NM(80), SITE(53190))))})); t84565->put(NM(39), (all6_45895 ? glue({TX(3164), get(D11_45892, NM(2174), SITE(53191))}) : get(D11_45892, NM(751), SITE(53192)))); Value{t84565}; });
}
// shelf 171719
Value f5598(Value s2_45903) { 
return ({ const Value t84581 = ({ Value t84579; t84579 = ({ const Value t84580 = get(s2_45903, NM(364), SITE(53210)); if (t84580.none()) goto L84578; get(t84580, NM(2199), SITE(53211)); }); L84578: t84579; }); truthy(t84581) ? t84581 : Value(array()); });
}
// hands2 171734
Value f5618(Value x_45941) { 
return ({ Arr* t84650 = array(3); t84650->push(TX(3155)); t84650->push(TX(3159)); spread(t84650, (truthy(({ const Value t84651 = listed({TX(178), TX(3183)}); ({ const Value t84652[] = {get(x_45941, NM(1946), SITE(53281))}; invoke(t84651, NM(443), SITE(53282), t84652, uint32_t(1)); }); })) ? listed({TX(3160)}) : Value(array()))); Value{t84650}; });
}
// function 173257
Value w5685(const Call& c) { (void)c;     Value t2_46144 = c[0]; 
return Value(less(element(t2_46144, 2.0), Value(99.0), 0));
}
// run7 175490
Value w5868(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46789 = c[0]; Value name_46790 = c[1]; Value x_46791 = restArgs(c, 2); 
if (!truthy(element(G.A2_5947, name_46790))) {
(void)({ const Value t87005[] = {add(TX(3546), name_46790)}; call(G.stop_5942, undefined, t87005, uint32_t(1)); });
}
(void)({ const Value t87006 = Value(array()); set(s2_46789, NM(2254), t87006, SITE(55412)); t87006; });
(void)eraseName(s2_46789, NM(233));
(void)({ const Value t87007 = G.A2_5947; const Value t87008 = element(t87007, name_46790); ({ Arr* t87009 = array(2); t87009->push(s2_46789); spread(t87009, x_46791); const Value t87009r = call(t87008, t87007, t87009->a, uint32_t(t87009->n)); keep(t87009); t87009r; }); });
return s2_46789;
}
// function 176427
Value w5959(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47127 = c.fn->held_()[0];  Value c3_47139 = c[0]; 
return ({ const Value t88675 = ({ const Value t88674[] = {s2_47127, c3_47139}; call(G.ready6_5868, undefined, t88674, uint32_t(2)); }); truthy(t88675) ? t88675 : Value(less(get(c3_47139, NM(2001), SITE(57168)), Value(20.0), 1)); });
}
// hang3 178249
Value f6102(Value id_47622, Value f3_47623, Value P15_47614, Value p_47620, Value X_47618, Value B14_47619, Value k_47617) { 
Value q2_47624 = element(get(P15_47614, NM(81), SITE(58067)), id_47622);
if (truthy(q2_47624)) {
(void)({ const Value t89907 = p_47620; ({ const Value t89908[] = {({ const Value t89909[] = {get(q2_47624, NM(7), SITE(58068))}; call(X_47618, undefined, t89909, uint32_t(1)); }), Value((num(B14_47619) - (num(get(q2_47624, NM(8), SITE(58069))) * num(k_47617)))), f3_47623}; invoke(t89907, NM(81), SITE(58070), t89908, uint32_t(3)); }); });
}
return undefined;
}
// function 179934
Value w6251(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0]; const Value D11_48097 = c.fn->held_()[1];  Value p2_48161 = c[0]; 
(void)({ const Value t91192 = p2_48161; ({ const Value t91193[] = {Value((-0.3)), Value(2.72), Value(3.4), Value(0.1), TX(4430)}; invoke(t91192, NM(61), SITE(58781), t91193, uint32_t(5)); }); });
for (Walk t91194(listed({Value(0.5), Value(2.2)})); t91194.next();) { Value a2_48162 = t91194.now();
(void)({ const Value t91195 = p2_48161; ({ const Value t91196[] = {a2_48162, Value(2.7), Value(0.07), TX(4291)}; invoke(t91195, NM(171), SITE(58782), t91196, uint32_t(4)); }); });
}
(void)({ const Value t91197 = p2_48161; ({ const Value t91198[] = {Value(0.0), Value(0.0), Value(2.7), Value(2.66), ({ const Value t91199[] = {get(D11_48097, NM(1083), SITE(58783))}; call(dim15_48099, undefined, t91199, uint32_t(1)); })}; invoke(t91197, NM(61), SITE(58784), t91198, uint32_t(5)); }); });
{ double a2_48163 = 0.0;
for (; (a2_48163 < 2.7); (void)(a2_48163 = (a2_48163 + 0.27))) {
(void)({ const Value t91201 = p2_48161; ({ const Value t91202[] = {listed({listed({Value(a2_48163), Value(0.0)}), listed({Value(a2_48163), Value(2.66)})}), TX(4079), Value(0.012)}; invoke(t91201, NM(117), SITE(58785), t91202, uint32_t(3)); }); });
} }
for (Walk t91203(listed({listed({Value(0.05), Value(0.1), Value(2.65), Value(1.3)}), listed({Value(0.05), Value(1.38), Value(2.65), Value(2.58)})})); t91203.next();) { const Value t91204 = listOf(t91203.now()); Value a2_48164 = element(t91204, 0.0); Value b_48165 = element(t91204, 1.0); Value c2_48166 = element(t91204, 2.0); Value e_48167 = element(t91204, 3.0);
(void)({ const Value t91205 = p2_48161; ({ const Value t91206[] = {listed({listed({a2_48164, b_48165}), listed({c2_48166, e_48167})}), ({ const Value t91207[] = {get(D11_48097, NM(328), SITE(58786))}; call(dim15_48099, undefined, t91207, uint32_t(1)); }), Value(0.1)}; invoke(t91205, NM(117), SITE(58787), t91206, uint32_t(3)); }); });
}
for (Walk t91208(listed({Value(0.06), Value(1.33), Value(2.6)})); t91208.next();) { Value y_48168 = t91208.now();
(void)({ const Value t91209 = p2_48161; ({ const Value t91210[] = {listed({listed({Value(0.04), y_48168}), listed({Value(2.66), y_48168})}), ({ const Value t91211[] = {get(D11_48097, NM(328), SITE(58788))}; call(dim15_48099, undefined, t91211, uint32_t(1)); }), Value(0.1)}; invoke(t91209, NM(117), SITE(58789), t91210, uint32_t(3)); }); });
}
return undefined;
}
// function 181303
Value w6352(const Call& c) { (void)c;     Value p3_48435 = c[0]; 
return ({ const Value t92198 = p3_48435; ({ const Value t92199[] = {listed({listed({Value((-0.011)), Value(0.0)}), listed({Value(0.011), Value(0.0)})}), TX(4658), Value(0.005)}; invoke(t92198, NM(117), SITE(59293), t92199, uint32_t(3)); }); });
}
// function 181335
Value w6355(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_48451 = c.fn->held_()[0];  Value p2_48453 = c[0]; 
if (equal(n3_48451, Value(0.0))) {
(void)({ const Value t92225 = p2_48453; ({ const Value t92226[] = {({ const Value t92227 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t92228[] = {Value(function(w6356, "", 1, {}, 2))}; invoke(t92227, NM(16), SITE(59304), t92228, uint32_t(1)); }); }), TX(1867), G.INK14_6241, Value(0.004)}; invoke(t92225, NM(124), SITE(59305), t92226, uint32_t(4)); }); });
}
if (equal(n3_48451, Value(1.0))) {
{
(void)({ const Value t92229 = p2_48453; ({ const Value t92230[] = {Value(0.0), Value(0.0), Value(0.022), TX(1842), G.INK14_6241, Value(0.004)}; invoke(t92229, NM(171), SITE(59306), t92230, uint32_t(6)); }); });
(void)({ const Value t92231 = p2_48453; ({ const Value t92232[] = {Value(0.0), Value(0.0), Value(0.009), TX(4655), Value(0.0)}; invoke(t92231, NM(171), SITE(59307), t92232, uint32_t(5)); }); });
}
}
if (equal(n3_48451, Value(2.0))) {
{
(void)({ const Value t92233 = p2_48453; ({ const Value t92234[] = {Value(0.0), Value(0.0), Value(0.022), TX(1866), G.INK14_6241, Value(0.004)}; invoke(t92233, NM(171), SITE(59308), t92234, uint32_t(6)); }); });
(void)({ const Value t92235 = p2_48453; ({ const Value t92236[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4658), Value(0.007)}; invoke(t92235, NM(117), SITE(59309), t92236, uint32_t(3)); }); });
}
}
if (equal(n3_48451, Value(3.0))) {
{
(void)({ const Value t92237 = p2_48453; ({ const Value t92238[] = {Value(0.0), Value(0.0), Value(0.013), TX(4656), G.INK14_6241, Value(0.004)}; invoke(t92237, NM(171), SITE(59310), t92238, uint32_t(6)); }); });
for (Walk t92239(listed({Value((-1.0)), Value(1.0)})); t92239.next();) { Value d_48455 = t92239.now();
(void)({ const Value t92240 = p2_48453; ({ const Value t92241[] = {Value((num(d_48455) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4657), G.INK14_6241, Value(0.004)}; invoke(t92240, NM(472), SITE(59311), t92241, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 181360
Value w6359(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_48465 = c.fn->held_()[0]; const Value i_48472 = c.fn->held_()[1]; const Value j_48473 = c.fn->held_()[2];  Value q2_48475 = c[0]; Value k_48476 = c[1]; 
return (truthy(k_48476) ? ({ Value t92278 = ({ const Value t92277[] = {element(element(Q6_48465, i_48472), 1.0), element(element(Q6_48465, j_48473), 1.0), Value(0.3)}; call(G.mix24_6237, undefined, t92277, uint32_t(3)); }); add(t92278, Value((truthy(i_48472) ? 0.02 : 0.01))); }) : q2_48475);
}
// at 181858
Value w6378(const Call& c) { Globals& G = *now_; (void)c;   const Value z_48510 = c.fn->held_()[0]; const Value r4_48509 = c.fn->held_()[1]; const Value y_48511 = c.fn->held_()[2]; const Value X_48507 = c.fn->held_()[3]; const double y02_48508 = num(c.fn->held_()[4]);  Value t_48513 = c[0]; 
Value u_48514 = ({ const Value t92447[] = {t_48513, Value(2.8), Value(4.0)}; call(G.S37_6242, undefined, t92447, uint32_t(3)); }); Value M7_48515 = listed({({ const Value t92448 = z_48510; ({ const Value t92449[] = {t_48513}; invoke(t92448, NM(81), SITE(59399), t92449, uint32_t(1)); }); }), ({ const Value t92450 = r4_48509; ({ const Value t92451[] = {t_48513}; invoke(t92450, NM(81), SITE(59400), t92451, uint32_t(1)); }); }), ({ const Value t92452 = y_48511; ({ const Value t92453[] = {t_48513}; invoke(t92452, NM(81), SITE(59401), t92453, uint32_t(1)); }); })});
if (truthy(({ const Value t92454[] = {t_48513, Value(2.7), Value(4.0)}; call(G.on7_6243, undefined, t92454, uint32_t(3)); }))) {
(void)({ Value t92457 = element(M7_48515, 1.0); Value t92458 = ({ const Value t92455[] = {add(X_48507, Value(0.7)), add(X_48507, Value(0.98)), u_48514}; call(G.mix24_6237, undefined, t92455, uint32_t(3)); }); Value t92459 = ({ const Value t92456[] = {Value(1.1), Value(0.95), u_48514}; call(G.mix24_6237, undefined, t92456, uint32_t(3)); }); f6116(t92457, t92458, t92459, made(SHAPE(1013), {Value(1.0)})); });
}
if (truthy(({ const Value t92460[] = {t_48513, Value(4.0), Value(13.1)}; call(G.on7_6243, undefined, t92460, uint32_t(3)); }))) {
(void)({ Value t92461 = element(M7_48515, 1.0); Value t92462 = add(X_48507, Value(1.0)); f6116(t92461, t92462, Value(0.95), made(SHAPE(1013), {Value(1.0)})); });
}
if (less(t_48513, Value(13.2), 1)) {
(void)({ const Value t92463 = TX(1446); set(element(M7_48515, 2.0), NM(361), t92463, SITE(59402)); t92463; });
}
return made(SHAPE(1044), {Value(1.0), M7_48515, listed({Value(function(w6379, "", 1, {X_48507, Value(y02_48508)}, 2))}), listed({Value(function(w6381, "", 1, {t_48513, X_48507, u_48514}, 2))})});
}
// function 181926
Value w6397(const Call& c) { (void)c;   const Value G23_48538 = c.fn->held_()[0]; const double dx_48553 = num(c.fn->held_()[1]);  Value m3_48556 = c[0]; Value n3_48557 = c[1]; 
(void)({ const double t92585 = (({ Value t92584 = get(G23_48538, NM(394), SITE(59473)); (num(t92584) - (truthy(n3_48557) ? 0.28 : 0.62)); }) + dx_48553); set(m3_48556, NM(7), Value(t92585), SITE(59474)); t92585; });
(void)({ const double t92586 = 1.0; set(m3_48556, NM(370), Value(t92586), SITE(59475)); t92586; });
(void)({ const double t92587 = (((dx_48553 / 0.42) * 1.0) + (num(n3_48557) * 1.3)); set(m3_48556, NM(784), Value(t92587), SITE(59476)); t92587; });
(void)({ const Value t92588 = made(SHAPE(1048), {listed({Value(0.5), Value((-0.12))}), listed({Value(0.48), Value((-0.16))}), Value(0.5), Value(0.84)}); set(m3_48556, NM(892), t92588, SITE(59477)); t92588; });
(void)({ const double t92589 = 1.0; set(m3_48556, NM(400), Value(t92589), SITE(59478)); t92589; });
(void)({ const Value t92590 = TX(1604); set(m3_48556, NM(361), t92590, SITE(59479)); t92590; });
(void)({ const double t92591 = (truthy(n3_48557) ? 0.0 : 1.0); set(m3_48556, NM(522), Value(t92591), SITE(59480)); t92591; });
return undefined;
}
// function 182110
Value w6437(const Call& c) { (void)c;     Value p2_48694 = c[0]; 
for (Walk t92774(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t92774.next();) { Value a2_48695 = t92774.now();
(void)({ const Value t92775 = p2_48694; ({ const Value t92776[] = {listed({listed({Value((std::sin(num(a2_48695)) * 0.1)), Value((std::cos(num(a2_48695)) * 0.1))}), listed({Value((std::sin(num(a2_48695)) * 0.19)), Value((std::cos(num(a2_48695)) * 0.19))})}), TX(1880), Value(0.016)}; invoke(t92775, NM(117), SITE(59623), t92776, uint32_t(3)); }); });
}
return undefined;
}
// function 182463
Value w6540(const Call& c) { (void)c;   const double dy_49001 = num(c.fn->held_()[0]); const Value run9_49006 = c.fn->held_()[1]; const Value G23_48991 = c.fn->held_()[2]; const Value drip2_49000 = c.fn->held_()[3]; const Value deep4_49008 = c.fn->held_()[4]; const Value lit8_49009 = c.fn->held_()[5];  Value p_49025 = c[0]; 
for (Walk t93355(listed({listed({Value(0.0), Value(0.3), Value(0.016)}), listed({Value(0.07), Value(0.17), Value(0.012)}), listed({Value((-0.055)), Value(0.11), Value(0.011)})})); t93355.next();) { const Value t93356 = listOf(t93355.now()); Value dx_49026 = element(t93356, 0.0); Value l_49027 = element(t93356, 1.0); Value w_49028 = element(t93356, 2.0);
{
double y_49029 = (dy_49001 - ({ double t93357 = (num(l_49027) * num(run9_49006)); (t93357 * (truthy(get(G23_48991, NM(589), SITE(60050))) ? 0.36 : 1.0)); }));
(void)({ const Value t93358 = p_49025; ({ const Value t93359[] = {listed({listed({add(drip2_49000, dx_49026), Value(dy_49001)}), listed({add(drip2_49000, dx_49026), Value(y_49029)})}), deep4_49008, w_49028}; invoke(t93358, NM(117), SITE(60051), t93359, uint32_t(3)); }); });
(void)({ const Value t93360 = p_49025; ({ const Value t93361[] = {add(drip2_49000, dx_49026), Value(y_49029), Value((num(w_49028) * 0.95)), deep4_49008, Value(0.0)}; invoke(t93360, NM(171), SITE(60052), t93361, uint32_t(5)); }); });
(void)({ const Value t93362 = p_49025; ({ const Value t93363[] = {Value(({ Value t93364 = add(drip2_49000, dx_49026); (num(t93364) - (num(w_49028) * 0.3)); })), Value((y_49029 + (num(w_49028) * 0.2))), Value((num(w_49028) * 0.3)), lit8_49009, Value(0.0)}; invoke(t93362, NM(171), SITE(60053), t93363, uint32_t(5)); }); });
}
}
return undefined;
}
// at 182644
Value w6567(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_49171 = c.fn->held_()[0]; const double fl_49176 = num(c.fn->held_()[1]); const Value hy2_49172 = c.fn->held_()[2]; const double R6_49173 = num(c.fn->held_()[3]); const Value c2_49166 = c.fn->held_()[4]; const Value mx_49174 = c.fn->held_()[5]; const Value pose4_49175 = c.fn->held_()[6]; const Value up6_49170 = c.fn->held_()[7]; const Value n3_49168 = c.fn->held_()[8]; const Value w_49169 = c.fn->held_()[9]; const Value G23_49167 = c.fn->held_()[10];  Value t_49177 = c[0]; 
double cal_49178 = ({ Value t93647 = ({ const Value t93645[] = {t_49177, Value(0.7), Value(1.25)}; call(G.S39_6300, undefined, t93645, uint32_t(3)); }); (num(t93647) * (1.0 - num(({ const Value t93646[] = {t_49177, Value(2.9), Value(3.3)}; call(G.S39_6300, undefined, t93646, uint32_t(3)); })))); }); Value old3_49179 = ({ const Value t93648[] = {t_49177, Value(1.4), Value(1.95)}; call(G.S39_6300, undefined, t93648, uint32_t(3)); }); Value put7_49180 = ({ const Value t93649[] = {t_49177, Value(2.1), Value(2.7)}; call(G.S39_6300, undefined, t93649, uint32_t(3)); }); Value ox_49181 = ({ const Value t93650[] = {hx7_49171, Value(fl_49176), old3_49179}; call(G.mix26_6296, undefined, t93650, uint32_t(3)); }); Value oy_49182 = ({ const Value t93651[] = {hy2_49172, Value((0.03 + R6_49173)), Value(Jpow(num(({ const Value t93652[] = {Value(((num(t_49177) - 1.4) / 0.53))}; call(G.clamp54_6297, undefined, t93652, uint32_t(1)); })), 2.0))}; call(G.mix26_6296, undefined, t93651, uint32_t(3)); }); Value m3_49183 = ({ Value t93653 = get(c2_49166, NM(425), SITE(60219)); Value t93654 = listed({listed({Value(0.0), mx_49174, pose4_49175, made(SHAPE(182), {TX(4242)})}), listed({Value(0.7), mx_49174, TX(4244)}), listed({Value(3.35), mx_49174, pose4_49175, made(SHAPE(182), {(equal(get(c2_49166, NM(425), SITE(60220)), TX(3161)) ? TX(3365) : TX(4242))})}), listed({Value(4.4), mx_49174, TX(4244)})}); f6115(t_49177, t93653, t93654, made(SHAPE(273), {Value((-1.0))})); });
if (truthy(({ const bool t93656 = less(t_49177, Value(0.7), 0); t93656 ? Value(t93656) : ({ const Value t93655[] = {t_49177, Value(3.35), Value(4.4)}; call(G.on9_6301, undefined, t93655, uint32_t(3)); }); }))) {
(void)({ Value t93659 = add(hx7_49171, Value(0.1)); f6116(m3_49183, t93659, ({ Value t93658 = add(hy2_49172, Value(0.1)); add(t93658, Value((0.04 * num(({ const Value t93657[] = {(equal(get(c2_49166, NM(425), SITE(60221)), TX(3161)) ? Value(Jmin(num(t_49177), 4.05)) : t_49177), Value((less(t_49177, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_6077, undefined, t93657, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_49177, Value(1.3), 0)) {
(void)({ double t93660 = (num(hx7_49171) - 0.02); f6116(m3_49183, Value(t93660), add(add(hy2_49172, Value(0.12)), Value((cal_49178 * 0.1))), undefined); });
} else {
if (less(t_49177, Value(2.05), 0)) {
(void)({ double t93662 = ({ Value t93661 = add(ox_49181, Value((R6_49173 * 0.8))); Jmax(num(t93661), (num(mx_49174) - 0.72)); }); f6116(m3_49183, Value(t93662), Value(Jmax(num(oy_49182), 0.4)), made(SHAPE(1013), {Value(1.0)})); });
} else {
if (less(t_49177, Value(2.75), 0)) {
(void)({ Value t93665 = ({ const Value t93663[] = {Value((num(mx_49174) - 0.3)), add(hx7_49171, Value((R6_49173 * 0.8))), put7_49180}; call(G.mix26_6296, undefined, t93663, uint32_t(3)); }); Value t93666 = ({ const Value t93664[] = {Value(0.55), hy2_49172, put7_49180}; call(G.mix26_6296, undefined, t93664, uint32_t(3)); }); f6116(m3_49183, t93665, t93666, made(SHAPE(1013), {Value(1.0)})); });
} else {
(void)({ Value t93667 = add(hx7_49171, Value(R6_49173)); f6116(m3_49183, t93667, add(hy2_49172, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(1120), {made(SHAPE(1121), {up6_49170, listed({n3_49168}), ({ Obj* t93668 = object(1); { const Name k_ = nameOf(n3_49168); t93668->put(k_, made(SHAPE(1122), {Value(cal_49178), Value(((less(t_49177, Value(1.4), 0) || less(t_49177, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_49177, Value(2.0), 1))})); } Value{t93668}; })}), up6_49170, up6_49170, listed({m3_49183}), Value(array()), listed({Value(function(w6568, "", 1, {t_49177, old3_49179, Value(fl_49176), Value(R6_49173), ox_49181, oy_49182, mx_49174, hx7_49171, put7_49180, hy2_49172, w_49169, G23_49167, n3_49168, c2_49166}, 2))})});
}
// at 182757
Value w6598(const Call& c) { Globals& G = *now_; (void)c;   const bool engine3_49277 = truthy(c.fn->held_()[0]); const double y02_49279 = num(c.fn->held_()[1]); const double y12_49280 = num(c.fn->held_()[2]); const Value what_49272 = c.fn->held_()[3]; const Value c2_49271 = c.fn->held_()[4]; const Value mx_49281 = c.fn->held_()[5]; const double dir_49282 = num(c.fn->held_()[6]); const double F6_49276 = num(c.fn->held_()[7]); const Value X_49278 = c.fn->held_()[8]; const double up6_49275 = num(c.fn->held_()[9]); const bool lift6_49274 = truthy(c.fn->held_()[10]); const Value G23_49273 = c.fn->held_()[11];  Value t_49284 = c[0]; 
double down5_49285 = ({ Value t93829 = ({ const Value t93825[] = {t_49284, Value(0.8), Value(1.9)}; call(G.S39_6300, undefined, t93825, uint32_t(3)); }); (num(t93829) * (1.0 - (engine3_49277 ? 0.0 : ({ double t93828 = (0.5 * num(({ const Value t93826[] = {t_49284, Value(3.34), Value(3.66)}; call(G.S39_6300, undefined, t93826, uint32_t(3)); }))); (t93828 + (0.5 * num(({ const Value t93827[] = {t_49284, Value(3.78), Value(4.12)}; call(G.S39_6300, undefined, t93827, uint32_t(3)); })))); })))); }); Value y_49286 = ({ const Value t93830[] = {Value(y02_49279), Value(y12_49280), Value(down5_49285)}; call(G.mix26_6296, undefined, t93830, uint32_t(3)); }); Value show4_49287 = ({ const bool t93832 = equal(what_49272, TX(3007)); !t93832 ? Value(t93832) : ({ const Value t93831[] = {t_49284, Value(1.95), Value(3.25)}; call(G.on9_6301, undefined, t93831, uint32_t(3)); }); }); bool fresh5_49288 = less(t_49284, Value(2.6), 1); Value m3_49289 = ({ Value t93833 = get(c2_49271, NM(425), SITE(60314)); Value t93834 = listed({listed({Value(0.0), mx_49281, TX(283), made(SHAPE(182), {TX(4242)})}), listed({Value(0.85), mx_49281, TX(4392)}), listed({Value((equal(what_49272, TX(3007)) ? 1.95 : 2.2)), mx_49281, TX(509), made(SHAPE(182), {TX(1231)})}), listed({Value(3.3), mx_49281, TX(4392)}), listed({Value(4.2), mx_49281, (engine3_49277 ? TX(1213) : TX(283)), (engine3_49277 ? Value(object()) : made(SHAPE(182), {TX(4242)}))})}); f6115(t_49284, t93833, t93834, made(SHAPE(1125), {Value(dir_49282), Value(F6_49276)})); });
if ((engine3_49277 && less(t_49284, Value(4.2), 1))) {
} else {
if ((less(t_49284, Value(0.85), 0) || less(t_49284, Value(4.2), 1))) {
{
double e_49290 = (Jmin((y02_49279 + 0.06), (F6_49276 + 1.9)) + (0.035 * num(({ const Value t93835[] = {t_49284, Value((less(t_49284, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_6077, undefined, t93835, uint32_t(2)); }))));
(void)f6116(m3_49289, Value((num(X_49278) - (dir_49282 * 0.22))), Value(e_49290), undefined);
}
} else {
if (!truthy(show4_49287)) {
(void)({ double t93836 = (num(X_49278) - (dir_49282 * (engine3_49277 ? 0.42 : 0.34))); Value t93837 = add(y_49286, Value(0.14)); f6116(m3_49289, Value(t93836), t93837, made(SHAPE(1013), {Value(1.0)})); });
} else {
{
(void)f6116(m3_49289, add(mx_49281, Value((dir_49282 * 0.34))), Value((F6_49276 + 1.42)), undefined);
(void)({ const Value t93838 = null; set(m3_49289, NM(84), t93838, SITE(60315)); t93838; });
}
}
}
}
return made(SHAPE(1135), {made(SHAPE(1136), {Value(up6_49275), Value(0.0)}), Value((lift6_49274 ? up6_49275 : 0.0)), Value(!lift6_49274), Value(array()), listed({m3_49289}), listed({Value(function(w6599, "", 1, {X_49278, Value(F6_49276), y_49286, Value(engine3_49277), G23_49273, Value(down5_49285), show4_49287, mx_49281, Value(dir_49282), Value(fresh5_49288)}, 2))})});
}
// function 183685
Value w6660(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_49501 = c.fn->held_()[0]; const Value told6_49503 = c.fn->held_()[1]; const Value q2_49500 = c.fn->held_()[2];  Value k_49510 = c[0]; 
return ({ const bool t94256 = ((num(n3_49501) - num(({ const Value t94251 = element(told6_49503, k_49510); !t94251.none() ? t94251 : Value((-99.0)); }))) > 5.0); !t94256 ? Value(t94256) : ({ const bool t94255 = !truthy(element(element(G.STORIES3_6331, k_49510), 2.0)); t94255 ? Value(t94255) : ({ const Value t94252 = element(G.STORIES3_6331, k_49510); const Value t94253 = element(t94252, Value(2.0)); ({ const Value t94254[] = {q2_49500}; call(t94253, t94252, t94254, uint32_t(1)); }); }); }); });
}
// dx 185454
Value f6697(Value t_49726, Value G23_49714, Value go4_49722) { Globals& G = *now_; 
return ({ const Value t94608[] = {G23_49714, Value((num(t_49726) - num(go4_49722)))}; call(G.away_6402, undefined, t94608, uint32_t(2)); });
}
// party 185646
Value f6748(Value c2_49899, Value d_49900) { Globals& G = *now_; 
const Value t94881 = c2_49899; needObject(t94881); Value P15_49901 = get(t94881, NM(892), SITE(61042)); Value G23_49902 = get(t94881, NM(678), SITE(61043)); Value a2_49903 = ({ const Value t94882[] = {P15_49901, Value(2.2)}; call(G.spot6_6418, undefined, t94882, uint32_t(2)); }); double tall2_49904 = (((less(get(G23_49902, NM(2419), SITE(61044)), Value(1.3), 1) || less(get(G23_49902, NM(227), SITE(61045)), Value(1.6), 1)) || equal(get(G23_49902, NM(227), SITE(61046)), Value(true))) ? 0.0 : 1.0); double len3_49905 = 13.8; double A3_49906 = 5.3; double B14_49907 = 8.3; Value table11_49908 = add(a2_49903, Value(0.98)); Value view10_49909 = listed({Value((num(add(add(get(G23_49902, NM(394), SITE(61047)), a2_49903), Value(2.0))) / 2.0)), Value(1.15), Value(1.2)});
return made(SHAPE(1043), {Value(len3_49905), listed({Value(A3_49906), Value(B14_49907)}), Value(function(w6749, "view", 1, {Value(A3_49906), Value(B14_49907), P15_49901, view10_49909}, 2)), listed({listed({Value(0.6), TX(3159), TX(4903)}), listed({Value(2.2), TX(3161), TX(4910)}), listed({Value((B14_49907 + 0.8)), TX(3160), TX(4911)})}), listed({listed({Value(0.2), TX(4898), Value((-2.0))}), listed({Value((B14_49907 + 0.9)), TX(1661), Value(3.0), Value(0.7), Value((B14_49907 + 3.0))}), listed({Value(11.8), TX(1184), Value(0.0), Value(0.6)})}), Value(function(w6750, "at", 1, {Value(B14_49907), G23_49902, Value(tall2_49904), a2_49903, Value(A3_49906), table11_49908, P15_49901, d_49900}, 0))});
}
// function 190038
Value w6784(const Call& c) { (void)c;   const Value f3_50064 = c.fn->held_()[0]; const Value o_50063 = c.fn->held_()[1]; const Value old3_50068 = c.fn->held_()[2]; const double sway2_50073 = num(c.fn->held_()[3]);  Value p3_50085 = c[0]; 
return ({ const Value t95356 = p3_50085; ({ const Value t95357[] = {Value(0.0), Value(0.0), Value(function(w6785, "", 1, {f3_50064, o_50063}, 2)), Value((({ double t95359 = (-num(({ const Value t95358 = get(o_50063, NM(865), SITE(61451)); truthy(t95358) ? t95358 : Value(0.0); }))); (t95359 - (0.05 * num(old3_50068))); }) + sway2_50073)), Value(0.245), Value(0.245)}; invoke(t95356, NM(638), SITE(61452), t95357, uint32_t(6)); }); });
}
// function 198759
Value w6920(const Call& c) { Globals& G = *now_; (void)c;   Box* t_50556 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double dt_50555 = num(c.fn->held_()[1]);   
return ({ const Value t97911 = G.strip5_6802; ({ const Value t97912[] = {t_50556->v, f6841(t_50556->v), Value(dt_50555)}; invoke(t97911, NM(451), SITE(64198), t97912, uint32_t(3)); }); });
}
// chip 298
Value w6976(const Call& c) { Globals& G = *now_; (void)c;      
Value now5_50656 = ({ const Value t98213 = global(NM(218), SITE(64481)); invoke(t98213, NM(219), SITE(64482), nullptr, uint32_t(0)); });
if (truthy(({ Value t98215; t98215 = ({ const Value t98216 = get(G.CHIP_48, NM(514), SITE(64483)); if (t98216.none()) goto L98214; invoke(t98216, NM(441), SITE(64484), nullptr, uint32_t(0)); }); L98214: t98215; }))) {
{
(void)({ Value t98218; t98218 = ({ const Value t98219 = get(get(G.CHIP_48, NM(514), SITE(64485)), NM(2428), SITE(64486)); if (t98219.none()) goto L98217; ({ const Value t98220[] = {Value(false)}; invoke(t98219, NM(2650), SITE(64487), t98220, uint32_t(1)); }); }); L98217: t98218; });
(void)({ Value t98222 = G.CHIP_48; ({ const Value t98221 = ({ 0.0; undefined; }); set(t98222, NM(514), t98221, SITE(64488)); t98221; }); });
(void)({ Value t98224 = G.CHIP_48; ({ const Value t98223 = (((num(now5_50656) - num(get(G.CHIP_48, NM(1324), SITE(64490)))) > 60000.0) ? Value(1.0) : add(get(G.CHIP_48, NM(2139), SITE(64489)), Value(1.0))); set(t98224, NM(2139), t98223, SITE(64491)); t98223; }); });
(void)({ Value t98226 = G.CHIP_48; ({ const Value t98225 = add(now5_50656, Value((700.0 * Jpow(num(get(G.CHIP_48, NM(2139), SITE(64492))), 2.0)))); set(t98226, NM(81), t98225, SITE(64493)); t98225; }); });
}
}
if (((!truthy(get(G.CHIP_48, NM(220), SITE(64494))) || less(get(G.CHIP_48, NM(2139), SITE(64495)), Value(6.0), 1)) || less(now5_50656, get(G.CHIP_48, NM(81), SITE(64496)), 0))) {
return null;
}
if (({ Value t98227 = get(G.CHIP_48, NM(514), SITE(64497)); equal(t98227, ({ 0.0; undefined; })); })) {
{
(void)call(G.watch_29, undefined, nullptr, uint32_t(0));
(void)({ const Value t98228 = now5_50656; set(G.CHIP_48, NM(1324), t98228, SITE(64498)); t98228; });
(void)({ Value t98234 = G.CHIP_48; ({ const Value t98233 = ({ const Value t98229 = G.Flat_28; ({ const Value t98230[] = {({ const Value t98231 = global(NM(5), SITE(64499)); ({ const Value t98232[] = {TX(19)}; invoke(t98231, NM(41), SITE(64500), t98232, uint32_t(1)); }); })}; invoke(t98229, NM(222), SITE(64501), t98230, uint32_t(1)); }); }); set(t98234, NM(514), t98233, SITE(64502)); t98233; }); });
if (truthy(get(G.CHIP_48, NM(514), SITE(64503)))) {
{
(void)({ const Value t98235[] = {get(G.CHIP_48, NM(514), SITE(64504))}; call(G.passOn_50, undefined, t98235, uint32_t(1)); });
(void)({ const double t98236 = 0.0; set(G.CHIP_48, NM(1291), Value(t98236), SITE(64505)); t98236; });
}
} else {
if ((({ const Value t98237 = G.CHIP_48; const Value t98239 = get(t98237, NM(1291), SITE(64506)); const double t98240 = (num(t98239) + 1.0); set(t98237, NM(1291), Value(t98240), SITE(64507)); t98240; }) < 5.0)) {
{
(void)({ Value t98242 = G.CHIP_48; ({ const Value t98241 = ({ 0.0; undefined; }); set(t98242, NM(514), t98241, SITE(64508)); t98241; }); });
(void)({ Value t98244 = G.CHIP_48; ({ const Value t98243 = add(now5_50656, Value((1000.0 * Jpow(num(get(G.CHIP_48, NM(1291), SITE(64509))), 2.0)))); set(t98244, NM(81), t98243, SITE(64510)); t98243; }); });
(void)({ const Value t98245 = global(NM(2510), SITE(64511)); ({ const Value t98246[] = {add(TX(5380), get(G.CHIP_48, NM(1291), SITE(64512)))}; invoke(t98245, NM(32), SITE(64513), t98246, uint32_t(1)); }); });
return null;
}
}
}
}
}
return get(G.CHIP_48, NM(514), SITE(64514));
}
// block 716
Value w7027(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98652 = get(get(global(NM(5), SITE(64950)), NM(6), SITE(64951)), NM(18), SITE(64952)); ({ const Value t98653[] = {TX(5117)}; invoke(t98652, NM(2097), SITE(64953), t98653, uint32_t(1)); }); })) ? ({ const Value t98646[] = {Value((num(global(NM(9), SITE(64942))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t98646, uint32_t(3)); }) : Value(({ Value t98651 = (truthy(get(G.EYE_113, NM(654), SITE(64945))) ? ({ const Value t98647[] = {Value((num(global(NM(9), SITE(64943))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t98647, uint32_t(3)); }) : ({ const Value t98648[] = {Value((num(global(NM(9), SITE(64944))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t98648, uint32_t(3)); })); (num(t98651) - (truthy(({ const Value t98649 = get(get(global(NM(5), SITE(64946)), NM(6), SITE(64947)), NM(18), SITE(64948)); ({ const Value t98650[] = {TX(5119)}; invoke(t98649, NM(2097), SITE(64949), t98650, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// thirsty 750
Value w7040(const Call& c) { (void)c;     Value t_50847 = c[0]; Value car3_50848 = c[1]; 
return Value(!!truthy(({ const Value t98718 = get(t_50847, NM(2712), SITE(65001)); !t98718.none() ? t98718 : Value(({ Value t98717 = get(t_50847, NM(2596), SITE(65002)); less(t98717, Value(Jmax(0.4, (num(({ const Value t98716 = ({ Value t98714; t98714 = ({ const Value t98715 = get(car3_50848, NM(752), SITE(65003)); if (t98715.none()) goto L98713; get(t98715, NM(130), SITE(65004)); }); L98713: t98714; }); truthy(t98716) ? t98716 : Value(60.0); })) * 0.04))), 0); })); })));
}
// draw 1091
Value w7103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_51115 = c[0]; 
(void)({ Value t99259 = G.HUD_71; ({ const Value t99258 = Value(array()); set(t99259, NM(2251), t99258, SITE(65500)); t99258; }); });
if (truthy(({ const Value t99260 = get(self, NM(1146), SITE(65501)); !truthy(t99260) ? t99260 : call(G.few_83, undefined, nullptr, uint32_t(0)); }))) {
return ({ const Value t99261 = self; ({ const Value t99262[] = {t_51115}; invoke(t99261, NM(819), SITE(65502), t99262, uint32_t(1)); }); });
}
(void)({ const Value t99263 = TX(2); set(self, NM(2715), t99263, SITE(65503)); t99263; });
Value x_51116 = ({ const Value t99264 = get(self, NM(103), SITE(65504)); invoke(t99264, NM(1293), SITE(65505), nullptr, uint32_t(0)); });
if (truthy(({ const bool t99268 = (!truthy(x_51116) || !truthy(get(self, NM(186), SITE(65506)))); t99268 ? Value(t99268) : ({ const Value t99267 = ({ const Value t99265 = get(G.HUD_71, NM(474), SITE(65507)); !truthy(t99265) ? t99265 : Value(!truthy(get(self, NM(417), SITE(65508)))); }); !truthy(t99267) ? t99267 : Value(!truthy(({ const Value t99266 = get(G.EYE_113, NM(654), SITE(65509)); !truthy(t99266) ? t99266 : get(G.low_68, NM(2579), SITE(65510)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t99269 = get(self, NM(417), SITE(65511)); truthy(t99269) ? t99269 : get(G.low_68, NM(2579), SITE(65512)); }))) {
return ({ const Value t99270 = self; ({ const Value t99271[] = {x_51116, t_51115}; invoke(t99270, NM(210), SITE(65513), t99271, uint32_t(2)); }); });
}
Value all6_51117 = ({ const Value t99272 = self; ({ const Value t99273[] = {Value(99.0)}; invoke(t99272, NM(446), SITE(65514), t99273, uint32_t(1)); }); });
if (!equal(get(self, NM(1294), SITE(65515)), all6_51117)) {
{
(void)({ const Value t99274 = all6_51117; set(self, NM(1294), t99274, SITE(65516)); t99274; });
(void)({ const bool t99275 = true; set(get(self, NM(103), SITE(65517)), NM(2580), Value(t99275), SITE(65518)); t99275; });
}
}
(void)({ Value t99279 = G.HUD_71; ({ const Value t99278 = ({ const Value t99276 = all6_51117; ({ const Value t99277[] = {Value(function(w7104, "", 1, {}, 2))}; invoke(t99276, NM(16), SITE(65519), t99277, uint32_t(1)); }); }); set(t99279, NM(2251), t99278, SITE(65520)); t99278; }); });
const Value t99280 = get(self, NM(103), SITE(65521)); needObject(t99280); Value w_51118 = get(t99280, NM(4), SITE(65522)); Value h4_51119 = get(t99280, NM(140), SITE(65523)); double L5_51120 = std::ceil((num(lengthOf(all6_51117, SITE(65524))) / 2.0)); Value row9_51121 = ({ const Value t99281 = get(self, NM(1502), SITE(65525)); !truthy(t99281) ? t99281 : lengthOf(all6_51117, SITE(65526)); }); Value cw_51122 = (truthy(row9_51121) ? Value(((num(w_51118) - (14.0 * (num(row9_51121) - 1.0))) / num(row9_51121))) : ({ const Value t99282[] = {w_51118}; call(G.flank_109, undefined, t99282, uint32_t(1)); })); double ch2_51123 = (truthy(row9_51121) ? 62.0 : Jmin(66.0, (num(h4_51119) / 4.0))); double y02_51124 = ((num(h4_51119) - (ch2_51123 * 4.0)) / 2.0); double fs_51126 = Jmin(Jmin(25.0, (ch2_51123 * 0.42)), Jmax(13.0, ((ch2_51123 - 31.0) / 0.82))); double foot8_51127 = ((!truthy(row9_51121) && (ch2_51123 < 39.0)) ? 6.5 : 9.0); double over25_51128 = ((foot8_51127 < 9.0) ? 7.0 : 9.0);
if (truthy(({ const Value t99283 = get(get(self, NM(103), SITE(65527)), NM(2580), SITE(65528)); truthy(t99283) ? t99283 : Value(!truthy(get(self, NM(2716), SITE(65529)))); }))) {
{
(void)({ const Value t99285 = ({ const Value t99284[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t99284, uint32_t(2)); }); set(x_51116, NM(26), t99285, SITE(65530)); t99285; });
double n3_51131 = (num(get(({ const Value t99286 = x_51116; ({ const Value t99287[] = {TX(10)}; invoke(t99286, NM(28), SITE(65531), t99287, uint32_t(1)); }); }), NM(29), SITE(65532))) / 100.0); double dot4_51132 = (num(get(({ const Value t99288 = x_51116; ({ const Value t99289[] = {TX(2884)}; invoke(t99288, NM(28), SITE(65533), t99289, uint32_t(1)); }); }), NM(29), SITE(65534))) / 100.0); double minus_51133 = (num(get(({ const Value t99290 = x_51116; ({ const Value t99291[] = {TX(5096)}; invoke(t99290, NM(28), SITE(65535), t99291, uint32_t(1)); }); }), NM(29), SITE(65536))) / 100.0);
(void)({ const Value t99293 = ({ const Value t99292[] = {Value(12.0)}; call(G.F_31, undefined, t99292, uint32_t(1)); }); set(x_51116, NM(26), t99293, SITE(65537)); t99293; });
(void)({ const Value t99296 = ({ const Value t99294 = all6_51117; ({ const Value t99295[] = {Value(function(w7106, "", 1, {Value(dot4_51132), Value(minus_51133), Value(n3_51131), Value(fs_51126), cw_51122, x_51116}, 2))}; invoke(t99294, NM(16), SITE(65538), t99295, uint32_t(1)); }); }); set(self, NM(2716), t99296, SITE(65539)); t99296; });
}
}
(void)({ const Value t99297 = get(self, NM(103), SITE(65540)); ({ const Value t99298[] = {Value(function(w7109, "", 1, {all6_51117, Value(ch2_51123), Value(foot8_51127), Value(fs_51126), Value(over25_51128), cw_51122, row9_51121, h4_51119, Value(L5_51120), w_51118, Value(y02_51124)}, 2))}; invoke(t99297, NM(1964), SITE(65541), t99298, uint32_t(1)); }); });
if (truthy(get(G.EYE_113, NM(220), SITE(65542)))) {
{
(void)({ const Value t99299 = TX(2617); set(x_51116, NM(468), t99299, SITE(65543)); t99299; });
(void)({ const Value t99300 = glue({TX(5462), Value((0.3 * num(get(G.EYE_113, NM(220), SITE(65544))))), TX(22)}); set(x_51116, NM(27), t99300, SITE(65545)); t99300; });
(void)({ const Value t99301 = all6_51117; ({ const Value t99302[] = {Value(function(w7111, "", 2, {x_51116, cw_51122, Value(ch2_51123), row9_51121, h4_51119, Value(L5_51120), w_51118, Value(y02_51124)}, 2))}; invoke(t99301, NM(21), SITE(65546), t99302, uint32_t(1)); }); });
(void)({ const Value t99303 = TX(493); set(x_51116, NM(468), t99303, SITE(65547)); t99303; });
}
}
(void)({ const Value t99304 = all6_51117; ({ const Value t99305[] = {Value(function(w7112, "", 2, {Value(ch2_51123), Value(foot8_51127), t_51115, cw_51122, x_51116, row9_51121, h4_51119, Value(L5_51120), w_51118, Value(y02_51124), self}, 2))}; invoke(t99304, NM(21), SITE(65548), t99305, uint32_t(1)); }); });
(void)({ const double t99306 = 1.0; set(x_51116, NM(30), Value(t99306), SITE(65549)); t99306; });
return undefined;
}
// val 1408
Value f7149(Value d_51356, Value k_51342) { 
return (truthy(k_51342) ? get(d_51356, NM(1), SITE(65981)) : ({ const Value t99819 = get(d_51356, NM(1), SITE(65982)); ({ const Value t99820[] = {Value(function(w7150, "", 2, {d_51356}, 2))}; invoke(t99819, NM(16), SITE(65983), t99820, uint32_t(1)); }); }));
}
// max 2565
Value w7249(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 5171
Value w7464(const Call& c) { (void)c;   const Value S44_53352 = c.fn->held_()[0];  Value i_53356 = c[0]; Value f3_53357 = c[1]; 
return (less(f3_53357, get(S44_53352, NM(24), SITE(68757)), 3) ? TX(6222) : TX(425));
}
// back 6356
Value w7556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53867 = c[0]; Value S44_53868 = c[1]; Value D11_53869 = c[2]; 
(void)({ const Value t106144 = p_53867; ({ const Value t106145[] = {Value((-60.0)), Value((-34.0)), Value(120.0), Value(104.0), Value(10.0), TX(1916), TX(5883), Value(1.2)}; invoke(t106144, NM(488), SITE(69870), t106145, uint32_t(8)); }); });
for (Walk t106146(listed({Value((-1.0)), Value(1.0)})); t106146.next();) { Value m3_53873 = t106146.now();
{
(void)({ const Value t106147 = p_53867; ({ const Value t106148[] = {Value((num(m3_53873) * 78.0)), Value(0.0), Value(81.0), TX(5883)}; invoke(t106147, NM(349), SITE(69871), t106148, uint32_t(4)); }); });
(void)({ const Value t106149 = p_53867; ({ const Value t106150[] = {Value((num(m3_53873) * 78.0)), Value(0.0), Value(79.6), ({ const Value t106151 = p_53867; ({ const Value t106152[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(5551), TX(5985), TX(6552)}; invoke(t106151, NM(335), SITE(69872), t106152, uint32_t(7)); }); })}; invoke(t106149, NM(349), SITE(69873), t106150, uint32_t(4)); }); });
(void)({ const Value t106153 = p_53867; ({ const Value t106154[] = {Value((num(m3_53873) * 78.0)), Value(0.6), Value(75.0), Value(1.0), TX(6553)}; invoke(t106153, NM(48), SITE(69874), t106154, uint32_t(5)); }); });
(void)({ const Value t106155 = p_53867; ({ const Value t106156[] = {Value((num(m3_53873) * 78.0)), Value(0.0), Value(69.0), TX(5517)}; invoke(t106155, NM(349), SITE(69875), t106156, uint32_t(4)); }); });
(void)({ const Value t106157 = p_53867; ({ const Value t106158[] = {Value((num(m3_53873) * 78.0)), Value(0.0), Value(67.0), TX(6554), TX(5516)}; invoke(t106157, NM(930), SITE(69876), t106158, uint32_t(5)); }); });
}
}
(void)({ const Value t106159 = p_53867; ({ const Value t106160[] = {Value((-15.0)), Value(28.0), Value(30.0), Value(34.0), Value(4.0), TX(5517), TX(6555), Value(1.2)}; invoke(t106159, NM(488), SITE(69877), t106160, uint32_t(8)); }); });
(void)({ const Value t106161 = p_53867; ({ const Value t106162[] = {S44_53868, Value(65.0), made(SHAPE(1343), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6556), TX(6556), Value(0.0)}), TX(6550)})}; invoke(t106161, NM(2748), SITE(69878), t106162, uint32_t(3)); }); });
(void)({ const Value t106163 = p_53867; ({ const Value t106164[] = {S44_53868, get(S44_53868, NM(24), SITE(69879)), get(S44_53868, NM(130), SITE(69880)), Value(64.0), Value(5.0), TX(6550)}; invoke(t106163, NM(1121), SITE(69881), t106164, uint32_t(6)); }); });
(void)({ const Value t106165 = p_53867; ({ const Value t106166[] = {S44_53868, Value(44.0), Value(13.0), TX(6556), made(SHAPE(1298), {G.TALL_164, TX(6557)})}; invoke(t106165, NM(2749), SITE(69882), t106166, uint32_t(5)); }); });
(void)({ const Value t106167 = p_53867; ({ const Value t106168[] = {add(TX(5650), get(S44_53868, NM(2750), SITE(69883))), Value((-78.0)), Value(26.0), Value(7.6), TX(6558)}; invoke(t106167, NM(440), SITE(69884), t106168, uint32_t(5)); }); });
double top3_53870 = ({ Value t106169 = get(get(D11_53869, NM(1146), SITE(69885)), NM(2536), SITE(69886)); (num(t106169) * num(get(G.U_21, NM(152), SITE(69887)))); }); Value st6_53871 = ({ const Value t106172 = ({ const Value t106170 = listed({Value(20.0), Value(40.0), Value(50.0), Value(100.0)}); ({ const Value t106171[] = {Value(function(w7557, "", 1, {Value(top3_53870)}, 2))}; invoke(t106170, NM(208), SITE(69888), t106171, uint32_t(1)); }); }); truthy(t106172) ? t106172 : Value(200.0); }); Value V5_53872 = made(SHAPE(1368), {Value(78.0), Value(0.0), Value((-130.0)), Value(130.0), Value((std::ceil((top3_53870 / num(st6_53871))) * num(st6_53871))), st6_53871, Value(1.0), Value(1000000000.0)});
(void)({ const Value t106173 = V5_53872; set(self, NM(806), t106173, SITE(69889)); t106173; });
(void)({ const Value t106174 = p_53867; ({ const Value t106175[] = {V5_53872, Value(65.0), made(SHAPE(1357), {Value(2.0), Value(1.0), listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(3.0), Value(1.6), Value(0.0)}), listed({TX(6556), TX(6556), Value(0.0)})})}; invoke(t106174, NM(2748), SITE(69890), t106175, uint32_t(3)); }); });
(void)({ const Value t106176 = p_53867; ({ const Value t106177[] = {V5_53872, Value(45.0), Value(12.0), TX(6556), made(SHAPE(1313), {G.TALL_164})}; invoke(t106176, NM(2749), SITE(69891), t106177, uint32_t(5)); }); });
(void)({ const Value t106178 = p_53867; ({ const Value t106179[] = {Value(57.0), Value(21.0), Value(42.0), Value(19.0), Value(2.0), TX(5517), TX(6559)}; invoke(t106178, NM(488), SITE(69892), t106179, uint32_t(7)); }); });
return undefined;
}
// function 6522
Value w7578(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_53949 = c.fn->held_()[0]; const Value S44_53950 = c.fn->held_()[1];  Value i_53954 = c[0]; Value f3_53955 = c[1]; 
return ({ const Value t106413 = self; ({ const Value t106414[] = {p_53949, f3_53955, (({ double t106415 = (num(f3_53955) * num(get(S44_53950, NM(130), SITE(70049)))); less(Value(t106415), get(S44_53950, NM(24), SITE(70050)), 3); }) ? TX(6601) : TX(6602))}; invoke(t106413, NM(1734), SITE(70051), t106414, uint32_t(3)); }); });
}
// back 6800
Value w7614(const Call& c) { Globals& G = *now_; (void)c;     Value p_54088 = c[0]; Value S44_54089 = c[1]; 
Value x_54090 = get(p_54088, NM(7), SITE(70336));
(void)({ const Value t106818 = x_54090; invoke(t106818, NM(119), SITE(70337), nullptr, uint32_t(0)); });
(void)({ const Value t106819 = x_54090; ({ const Value t106820[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106819, NM(324), SITE(70338), t106820, uint32_t(7)); }); });
(void)({ const Value t106823 = ({ const Value t106821 = p_54088; ({ const Value t106822[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5957), TX(5519)}; invoke(t106821, NM(335), SITE(70339), t106822, uint32_t(6)); }); }); set(x_54090, NM(27), t106823, SITE(70340)); t106823; });
(void)({ const Value t106824 = x_54090; invoke(t106824, NM(204), SITE(70341), nullptr, uint32_t(0)); });
(void)({ const Value t106825 = TX(6215); set(x_54090, NM(289), t106825, SITE(70342)); t106825; });
(void)({ const double t106826 = 1.4; set(x_54090, NM(290), Value(t106826), SITE(70343)); t106826; });
(void)({ const Value t106827 = x_54090; invoke(t106827, NM(291), SITE(70344), nullptr, uint32_t(0)); });
(void)({ const Value t106828 = x_54090; invoke(t106828, NM(119), SITE(70345), nullptr, uint32_t(0)); });
(void)({ const Value t106829 = x_54090; ({ const Value t106830[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_135)}; invoke(t106829, NM(324), SITE(70346), t106830, uint32_t(7)); }); });
(void)({ const Value t106831 = TX(5799); set(x_54090, NM(27), t106831, SITE(70347)); t106831; });
(void)({ const Value t106832 = x_54090; invoke(t106832, NM(204), SITE(70348), nullptr, uint32_t(0)); });
for (Walk t106833(listed({Value((-1.0)), Value(1.0)})); t106833.next();) { Value m3_54091 = t106833.now();
{
(void)({ const Value t106834 = p_54088; ({ const Value t106835[] = {Value(((num(m3_54091) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6670), TX(5883), Value(1.2)}; invoke(t106834, NM(488), SITE(70349), t106835, uint32_t(8)); }); });
{ double i_54092 = 0.0;
for (; (i_54092 < 3.0); (i_54092 = (i_54092 + 1.0))) {
(void)({ const Value t106837 = p_54088; ({ const Value t106838[] = {Value(((num(m3_54091) * 146.0) - 8.0)), Value(((-34.0) + (i_54092 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_54092 == 1.0) ? TX(6671) : TX(4019))}; invoke(t106837, NM(488), SITE(70350), t106838, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t106839 = p_54088; ({ const Value t106840[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5517)}; invoke(t106839, NM(349), SITE(70351), t106840, uint32_t(4)); }); });
(void)({ const Value t106841 = p_54088; ({ const Value t106842[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t106843 = p_54088; ({ const Value t106844[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t106843, NM(312), SITE(70352), t106844, uint32_t(3)); }); })}; invoke(t106841, NM(48), SITE(70353), t106842, uint32_t(5)); }); });
(void)({ const Value t106845 = p_54088; ({ const Value t106846[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5517)}; invoke(t106845, NM(349), SITE(70354), t106846, uint32_t(4)); }); });
(void)({ const Value t106847 = p_54088; ({ const Value t106848[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t106849 = p_54088; ({ const Value t106850[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t106849, NM(312), SITE(70355), t106850, uint32_t(3)); }); })}; invoke(t106847, NM(48), SITE(70356), t106848, uint32_t(5)); }); });
(void)({ const Value t106851 = p_54088; ({ const Value t106852[] = {add(TX(5628), get(S44_54089, NM(2750), SITE(70357))), Value((-50.0)), Value(45.0), Value(7.4), TX(6672)}; invoke(t106851, NM(440), SITE(70358), t106852, uint32_t(5)); }); });
return undefined;
}
// squat 6981
Value w7630(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const bool t107032 = less(get(get(self, NM(103), SITE(70482)), NM(140), SITE(70483)), Value(140.0), 0); t107032 ? Value(t107032) : ({ const Value t107031 = ({ const bool t107030 = !truthy(get(self, NM(34), SITE(70484))); !t107030 ? Value(t107030) : call(G.roomy_75, undefined, nullptr, uint32_t(0)); }); !truthy(t107031) ? t107031 : Value(!truthy(get(G.EYE_113, NM(654), SITE(70485)))); }); });
}
// v 7506
Value w7684(const Call& c) { (void)c;     Value t_54476 = c[0]; 
return ({ const Value t107771 = get(t_54476, NM(0), SITE(71323)); truthy(t107771) ? t107771 : Value(0.0); });
}
// V 7515
Value w7687(const Call& c) { (void)c;     Value x_54482 = c[0]; Value y_54483 = c[1]; Value r4_54484 = c[2]; Value o_54485 = c[3]; 
return ({ Obj* t107775 = object(5); t107775->put(NM(152), TX(5464)); t107775->put(NM(7), x_54482); t107775->put(NM(8), y_54483); t107775->put(NM(61), r4_54484); copyInto(t107775, o_54485); Value{t107775}; });
}
// constructor 9727
Value w7916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109920 = null; set(self, NM(152), t109920, SITE(73214)); t109920; });
(void)({ const Value t109921 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(892), t109921, SITE(73215)); t109921; });
(void)({ const Value t109922 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(365), t109922, SITE(73216)); t109922; });
(void)({ const Value t109923 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(207), t109923, SITE(73217)); t109923; });
(void)({ const Value t109924 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(556), t109924, SITE(73218)); t109924; });
(void)({ const Value t109925 = made(SHAPE(102), {Value(0.0), Value(0.0)}); set(self, NM(863), t109925, SITE(73219)); t109925; });
(void)({ const Value t109926 = Value(array()); set(self, NM(117), t109926, SITE(73220)); t109926; });
(void)({ const Value t109927 = self; invoke(t109927, NM(2873), SITE(73221), nullptr, uint32_t(0)); });
return self;
}
// clear 10267
Value w7956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t110651 = (truthy(get(self, NM(1892), SITE(73833))) ? G.OFF_357 : 0.0); set(self, NM(1230), Value(t110651), SITE(73834)); t110651; });
(void)({ const double t110657 = ({ const double t110656 = ({ const double t110655 = ({ const double t110654 = ({ const double t110653 = ({ const double t110652 = 0.0; set(self, NM(1804), Value(t110652), SITE(73835)); t110652; }); set(self, NM(729), Value(t110653), SITE(73836)); t110653; }); set(self, NM(698), Value(t110654), SITE(73837)); t110654; }); set(self, NM(1136), Value(t110655), SITE(73838)); t110655; }); set(self, NM(174), Value(t110656), SITE(73839)); t110656; }); set(self, NM(81), Value(t110657), SITE(73840)); t110657; });
return undefined;
}
// bx 10657
Value w7999(const Call& c) { (void)c;     Value x02_55986 = c[0]; Value y02_55987 = c[1]; Value x12_55988 = c[2]; Value y12_55989 = c[3]; 
return glue({TX(89), x02_55986, TX(1), y02_55987, TX(69), x12_55988, TX(1), y02_55987, TX(69), x12_55988, TX(1), y12_55989, TX(69), x02_55986, TX(1), y12_55989, TX(91)});
}
// rod 10751
Value w8017(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56063 = c[0]; Value w_56064 = c[1]; Value h4_56065 = c[2]; 
(void)({ const Value t111158 = P15_56063; ({ const Value t111159[] = {({ const Value t111160[] = {Value((-9.0)), Value((-9.0)), add(w_56064, Value(9.0)), add(h4_56065, Value(9.0))}; call(G.bx_400, undefined, t111160, uint32_t(4)); }), listed({Value(150.0), Value(124.0), Value(78.0)})}; invoke(t111158, NM(116), SITE(74081), t111159, uint32_t(2)); }); });
return undefined;
}
// rear 11240
Value w8068(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56274 = c[0]; 
Value d_56275 = ({ const Value t111484[] = {Value((-70.0)), Value(46.0), Value(70.0), Value(96.0)}; call(G.bx2_415, undefined, t111484, uint32_t(4)); });
(void)({ const Value t111485 = P15_56274; ({ const Value t111486[] = {d_56275, TX(120)}; invoke(t111485, NM(116), SITE(74181), t111486, uint32_t(2)); }); });
(void)({ const Value t111487[] = {P15_56274, d_56275, Value(46.0), Value(96.0)}; call(G.shade_440, undefined, t111487, uint32_t(4)); });
(void)({ const Value t111488 = P15_56274; ({ const Value t111489[] = {({ const Value t111490[] = {Value((-70.0)), Value(90.0), Value(70.0), Value(96.0)}; call(G.bx2_415, undefined, t111490, uint32_t(4)); }), G.GOLD__426}; invoke(t111488, NM(116), SITE(74182), t111489, uint32_t(2)); }); });
(void)({ const Value t111491 = P15_56274; ({ const Value t111492[] = {({ const Value t111493[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_415, undefined, t111493, uint32_t(4)); }), TX(70), Value(0.28)}; invoke(t111491, NM(116), SITE(74183), t111492, uint32_t(3)); }); });
{ double x_56276 = (-42.0);
for (; (x_56276 < 46.0); (void)(x_56276 = (x_56276 + 12.0))) {
{
(void)({ const Value t111495 = P15_56274; ({ const Value t111496[] = {({ const Value t111497[] = {Value(x_56276), Value(70.0), Value(6.0), Value(12.0)}; call(G.ov2_416, undefined, t111497, uint32_t(4)); }), Value(1.8), G.GOLD__426, Value(1.0)}; invoke(t111495, NM(117), SITE(74184), t111496, uint32_t(4)); }); });
}
} }
(void)({ const Value t111498 = P15_56274; ({ const Value t111499[] = {({ const Value t111500[] = {Value((-46.0)), Value(56.0), Value(46.0), Value(84.0)}; call(G.bx2_415, undefined, t111500, uint32_t(4)); }), Value(1.4), G.GOLD__426, Value(1.0)}; invoke(t111498, NM(117), SITE(74185), t111499, uint32_t(4)); }); });
(void)({ const Value t111501[] = {P15_56274, Value(53.0), Value(58.0), Value(10.0), Value(24.0)}; call(G.lamps_438, undefined, t111501, uint32_t(5)); });
(void)({ const Value t111502 = P15_56274; ({ const Value t111503[] = {Value(0.0), Value(51.0), Value(28.0), Value(9.0)}; invoke(t111502, NM(136), SITE(74186), t111503, uint32_t(4)); }); });
return undefined;
}
// drv 11380
Value w8095(const Call& c) { (void)c;     Value P15_56364 = c[0]; Value q2_56365 = c[1]; 
return Value((equal(({ const Value t111696 = ({ const Value t111695 = get(get(P15_56364, NM(171), SITE(74232)), NM(271), SITE(74233)); truthy(t111695) ? t111695 : ({ const bool t111694 = !equal(get(get(P15_56364, NM(171), SITE(74234)), NM(829), SITE(74235)), TX(731)); !t111694 ? Value(t111694) : get(q2_56365, NM(271), SITE(74236)); }); }); truthy(t111696) ? t111696 : TX(13); }), TX(13)) ? (-1.0) : 1.0));
}
// hole 11540
Value w8102(const Call& c) { (void)c;     Value P15_56401 = c[0]; Value d_56402 = c[1]; Value y02_56403 = c[2]; Value y12_56404 = c[3]; 
return ({ const Value t111746 = P15_56401; ({ const Value t111747[] = {d_56402, y02_56403, y12_56404, listed({listed({Value(0.0), listed({Value(24.0), Value(27.0), Value(30.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t111746, NM(127), SITE(74249), t111747, uint32_t(4)); }); });
}
// nose 12483
Value w8173(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56575 = c[0]; 
(void)({ const Value t112661 = P15_56575; ({ const Value t112662[] = {({ const Value t112663[] = {Value(300.0), Value(118.0), Value(350.0), Value(108.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112663, uint32_t(7)); }), TX(113), Value(0.25)}; invoke(t112661, NM(116), SITE(74518), t112662, uint32_t(3)); }); });
(void)({ Value t112664 = listed({Value(198.0), Value(116.0), Value(318.0), Value(108.0), Value(12.0), Value((-1.0)), Value(2.0)}); f115(P15_56575, t112664, made(SHAPE(1417), {Value(0.0)})); });
(void)({ const Value t112665 = P15_56575; ({ const Value t112666[] = {TX(7012), Value(2.6), TX(70), Value(1.0)}; invoke(t112665, NM(117), SITE(74519), t112666, uint32_t(4)); }); });
(void)({ const Value t112667[] = {P15_56575, Value(201.0), Value(104.0)}; call(G.wipe_462, undefined, t112667, uint32_t(3)); });
(void)({ const Value t112668 = P15_56575; ({ const Value t112669[] = {TX(7013), Value(0.7), TX(123), Value(0.7)}; invoke(t112668, NM(117), SITE(74520), t112669, uint32_t(4)); }); });
Value d_56576 = ({ const Value t112670[] = {Value(96.0), Value(58.0), Value(128.0), Value(62.0), Value(6.0), Value(0.0), Value(0.0)}; call(G.pan_447, undefined, t112670, uint32_t(7)); });
(void)({ const Value t112671[] = {P15_56575, d_56576, Value(96.0), Value(128.0)}; call(G.hole_470, undefined, t112671, uint32_t(4)); });
(void)({ const Value t112672[] = {P15_56575, Value(98.0), Value(126.0), Value(5.0), Value(56.0), Value(60.0), TX(129), Value(0.7), Value(1.4)}; call(G.slats_469, undefined, t112672, uint32_t(9)); });
(void)({ const Value t112673 = P15_56575; ({ const Value t112674[] = {d_56576, Value(1.6), TX(116), Value(0.8)}; invoke(t112673, NM(117), SITE(74521), t112674, uint32_t(4)); }); });
for (Walk t112675(listed({Value(82.0), Value(102.0)})); t112675.next();) { Value x_56577 = t112675.now();
{
(void)({ const Value t112676 = P15_56575; ({ const Value t112677[] = {TX(117), ({ const Value t112678[] = {Value((num(x_56577) - 8.0)), Value(98.0), add(x_56577, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112678, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t112676, NM(133), SITE(74522), t112677, uint32_t(3)); }); });
(void)({ const Value t112679 = P15_56575; ({ const Value t112680[] = {({ const Value t112681[] = {Value((num(x_56577) - 8.0)), Value(98.0), add(x_56577, Value(8.0)), Value(112.0), Value(2.0)}; call(G.bx3_445, undefined, t112681, uint32_t(5)); }), Value(1.2), TX(116), Value(1.0)}; invoke(t112679, NM(128), SITE(74523), t112680, uint32_t(4)); }); });
}
}
(void)({ const Value t112682 = P15_56575; ({ const Value t112683[] = {TX(143), ({ const Value t112684[] = {Value(112.0), Value(97.0), Value(121.0), Value(113.0), Value(2.0)}; call(G.bx3_445, undefined, t112684, uint32_t(5)); })}; invoke(t112682, NM(133), SITE(74524), t112683, uint32_t(2)); }); });
(void)({ const Value t112685 = P15_56575; ({ const Value t112686[] = {({ const Value t112687[] = {Value(74.0), Value(74.0), Value(100.0), Value(84.0), Value(2.0)}; call(G.bx3_445, undefined, t112687, uint32_t(5)); }), TX(119)}; invoke(t112685, NM(129), SITE(74525), t112686, uint32_t(2)); }); });
(void)({ const Value t112688[] = {P15_56575, Value(48.0), Value(72.0), TX(120), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7286, undefined, t112688, uint32_t(7)); });
(void)({ const Value t112689 = P15_56575; ({ const Value t112690[] = {Value(0.0), Value(60.0), Value(30.5), Value(15.0)}; invoke(t112689, NM(136), SITE(74526), t112690, uint32_t(4)); }); });
for (Walk t112691(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t112691.next();) { Value x_56578 = t112691.now();
(void)({ const Value t112692 = P15_56575; ({ const Value t112693[] = {({ const Value t112694[] = {Value((num(x_56578) - 3.0)), Value(352.0), add(x_56578, Value(3.0)), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112694, uint32_t(5)); }), TX(149)}; invoke(t112692, NM(116), SITE(74527), t112693, uint32_t(2)); }); });
}
(void)({ const Value t112695 = P15_56575; ({ const Value t112696[] = {({ const Value t112697[] = {Value(100.0), Value(350.0), Value(107.0), Value(353.4), Value(1.0)}; call(G.bx3_445, undefined, t112697, uint32_t(5)); }), TX(149)}; invoke(t112695, NM(129), SITE(74528), t112696, uint32_t(2)); }); });
return undefined;
}
// nose 12794
Value w8192(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56610 = c[0]; 
(void)({ Value t113031 = ({ const Value t113030[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_444, undefined, t113030, uint32_t(4)); }); f97(P15_56610, t113031, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t113032 = P15_56610; ({ const Value t113033[] = {TX(143), ({ const Value t113034[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_444, undefined, t113034, uint32_t(4)); })}; invoke(t113032, NM(133), SITE(74620), t113033, uint32_t(2)); }); });
Value d_56611 = ({ const Value t113035[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113035, uint32_t(7)); });
(void)({ const Value t113036[] = {P15_56610, d_56611, Value(74.0), Value(94.0)}; call(G.hole_470, undefined, t113036, uint32_t(4)); });
(void)({ const Value t113037[] = {P15_56610, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(116), Value(0.85), Value(2.0)}; call(G.slats_469, undefined, t113037, uint32_t(9)); });
(void)({ const Value t113038[] = {P15_56610, ({ const Value t113039[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan_447, undefined, t113039, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole_470, undefined, t113038, uint32_t(4)); });
(void)({ const Value t113040 = P15_56610; ({ const Value t113041[] = {({ const Value t113042[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t113042, uint32_t(4)); }), TX(70)}; invoke(t113040, NM(129), SITE(74621), t113041, uint32_t(2)); }); });
(void)f107(P15_56610, 72.0, 52.0, 4.0);
return undefined;
}
// back 12933
Value w8203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56640 = c[0]; 
(void)({ const Value t113186 = P15_56640; ({ const Value t113187[] = {({ const Value t113188[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t113188, uint32_t(5)); }), Value(0.8), TX(123), Value(0.8)}; invoke(t113186, NM(117), SITE(74669), t113187, uint32_t(4)); }); });
(void)({ const Value t113189 = P15_56640; ({ const Value t113190[] = {({ const Value t113191[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx3_445, undefined, t113191, uint32_t(5)); }), TX(119)}; invoke(t113189, NM(129), SITE(74670), t113190, uint32_t(2)); }); });
(void)({ const Value t113192[] = {P15_56640, Value(20.0), Value(104.0), Value(36.0), TX(129)}; call(G.spare_491, undefined, t113192, uint32_t(5)); });
(void)({ const Value t113193[] = {P15_56640, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(7040), Value(true), Value(1.2), TX(119)}; call(G.lam_7283, undefined, t113193, uint32_t(6)); });
(void)({ const Value t113194 = P15_56640; ({ const Value t113195[] = {({ const Value t113196[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t113196, uint32_t(5)); }), TX(119)}; invoke(t113194, NM(116), SITE(74671), t113195, uint32_t(2)); }); });
(void)({ const Value t113197[] = {P15_56640, Value(92.0), TX(121), Value((-46.0))}; call(G.plate_7287, undefined, t113197, uint32_t(4)); });
(void)({ const Value t113198 = P15_56640; ({ const Value t113199[] = {({ const Value t113200[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx3_445, undefined, t113200, uint32_t(5)); }), TX(128), Value(0.8)}; invoke(t113198, NM(116), SITE(74672), t113199, uint32_t(3)); }); });
(void)({ const Value t113201 = P15_56640; ({ const Value t113202[] = {TX(7049), Value(2.6), TX(119), Value(1.0)}; invoke(t113201, NM(117), SITE(74673), t113202, uint32_t(4)); }); });
(void)({ const Value t113203[] = {P15_56640, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe_460, undefined, t113203, uint32_t(4)); });
return undefined;
}
// nose 14079
Value w8287(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56829 = c[0]; 
(void)f130(P15_56829, made(SHAPE(1428), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(50.0), Value(88.0), TX(116)}), Value(function(w8288, "lamps", 1, {}, 0)), TX(53), Value(1.0)}));
(void)({ const Value t114329 = P15_56829; ({ const Value t114330[] = {({ const Value t114331[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_445, undefined, t114331, uint32_t(5)); }), TX(165)}; invoke(t114329, NM(116), SITE(74998), t114330, uint32_t(2)); }); });
(void)({ const Value t114332 = P15_56829; ({ const Value t114333[] = {({ const Value t114334[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_445, undefined, t114334, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t114332, NM(127), SITE(74999), t114333, uint32_t(4)); }); });
(void)({ const Value t114335 = P15_56829; ({ const Value t114336[] = {({ const Value t114337[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx3_445, undefined, t114337, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t114335, NM(116), SITE(75000), t114336, uint32_t(2)); }); });
{ double x_56832 = 12.0;
for (; (x_56832 < 96.0); (void)(x_56832 = (x_56832 + 21.0))) {
(void)({ const Value t114339 = P15_56829; ({ const Value t114340[] = {({ const Value t114341[] = {Value(x_56832), Value(308.0), Value(3.0)}; call(G.ov3_446, undefined, t114341, uint32_t(3)); }), (truthy(Jmod(x_56832, 2.0)) ? TX(149) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t114339, NM(129), SITE(75001), t114340, uint32_t(2)); }); });
} }
(void)({ const Value t114342 = P15_56829; ({ const Value t114343[] = {({ const Value t114344[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx3_445, undefined, t114344, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t114342, NM(116), SITE(75002), t114343, uint32_t(3)); }); });
return undefined;
}
// bare 14364
Value w8304(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56886 = c[0]; Value t114591 = c[1]; if (t114591.undef()) t114591 = Value(96.0); Value h4_56887 = t114591; 
(void)({ const Value t114592 = P15_56886; ({ const Value t114593[] = {({ const Value t114594[] = {Value((-116.0)), Value(56.0), Value(116.0), Value(118.0), Value(4.0)}; call(G.bx3_445, undefined, t114594, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t114592, NM(116), SITE(75085), t114593, uint32_t(2)); }); });
(void)({ const Value t114595 = P15_56886; ({ const Value t114596[] = {({ const Value t114597[] = {Value(56.0), Value(100.0), Value(120.0), Value(112.0), Value(6.0)}; call(G.bx3_445, undefined, t114597, uint32_t(5)); }), TX(129)}; invoke(t114595, NM(129), SITE(75086), t114596, uint32_t(2)); }); });
(void)({ const Value t114598 = P15_56886; ({ const Value t114599[] = {({ const Value t114600[] = {Value(0.0), Value(120.0), Value(46.0), Value(9.0)}; call(G.ov3_446, undefined, t114600, uint32_t(4)); }), TX(129)}; invoke(t114598, NM(116), SITE(75087), t114599, uint32_t(2)); }); });
(void)({ const Value t114601 = P15_56886; ({ const Value t114602[] = {({ const Value t114603[] = {Value((-6.0)), Value(108.0), Value(6.0), Value(124.0)}; call(G.bx3_445, undefined, t114603, uint32_t(4)); }), TX(70)}; invoke(t114601, NM(116), SITE(75088), t114602, uint32_t(2)); }); });
(void)f134(P15_56886, h4_56887, 118.0);
return undefined;
}
// vannose 14540
Value w8329(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56928 = c[0]; 
(void)({ const Value t114802 = P15_56928; ({ const Value t114803[] = {({ const Value t114804[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx3_445, undefined, t114804, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t114802, NM(116), SITE(75147), t114803, uint32_t(3)); }); });
(void)({ const Value t114805[] = {P15_56928, ({ const Value t114806[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan_447, undefined, t114806, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one_488, undefined, t114805, uint32_t(5)); });
(void)({ const Value t114807 = P15_56928; ({ const Value t114808[] = {TX(7132), Value(2.6), TX(70), Value(1.0)}; invoke(t114807, NM(128), SITE(75148), t114808, uint32_t(4)); }); });
Value d_56929 = ({ const Value t114809[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t114809, uint32_t(7)); });
(void)({ const Value t114810 = P15_56928; ({ const Value t114811[] = {d_56929, Value(0.7), TX(123), Value(0.7)}; invoke(t114810, NM(117), SITE(75149), t114811, uint32_t(4)); }); });
(void)({ const Value t114812 = P15_56928; ({ const Value t114813[] = {d_56929, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(70), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t114812, NM(127), SITE(75150), t114813, uint32_t(4)); }); });
(void)({ const Value t114814 = P15_56928; ({ const Value t114815[] = {({ const Value t114816[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx3_445, undefined, t114816, uint32_t(5)); }), TX(119)}; invoke(t114814, NM(129), SITE(75151), t114815, uint32_t(2)); }); });
(void)({ const Value t114817 = P15_56928; ({ const Value t114818[] = {({ const Value t114819[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx3_445, undefined, t114819, uint32_t(5)); }), TX(118)}; invoke(t114817, NM(129), SITE(75152), t114818, uint32_t(2)); }); });
(void)({ const Value t114820 = P15_56928; ({ const Value t114821[] = {({ const Value t114822[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx3_445, undefined, t114822, uint32_t(5)); }), TX(118)}; invoke(t114820, NM(129), SITE(75153), t114821, uint32_t(2)); }); });
(void)({ const Value t114823[] = {P15_56928}; call(G.drawbar_541, undefined, t114823, uint32_t(1)); });
return undefined;
}
// nose 16187
Value w8455(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57257 = c[0]; 
for (Walk t116758(listed({Value(0.0), Value(46.0), Value(92.0)})); t116758.next();) { Value x_57258 = t116758.now();
(void)({ const Value t116759 = P15_57257; ({ const Value t116760[] = {({ const Value t116761[] = {listed({Value((num(x_57258) - (truthy(x_57258) ? 5.0 : 0.0))), Value(121.0)}), listed({add(x_57258, Value(5.0)), Value(121.0)}), listed({Value(((num(x_57258) * 1.24) + 5.0)), Value(246.0)}), listed({Value(({ double t116762 = (num(x_57258) * 1.24); (t116762 - (truthy(x_57258) ? 5.0 : 0.0)); })), Value(246.0)})}; call(G.pp_444, undefined, t116761, uint32_t(4)); }), TX(281)}; invoke(t116759, NM(129), SITE(75822), t116760, uint32_t(2)); }); });
}
(void)({ const Value t116763 = P15_57257; ({ const Value t116764[] = {({ const Value t116765[] = {Value((-142.0)), Value(240.0), Value(142.0), Value(252.0), Value(2.0)}; call(G.bx3_445, undefined, t116765, uint32_t(5)); }), TX(113)}; invoke(t116763, NM(116), SITE(75823), t116764, uint32_t(2)); }); });
(void)({ const Value t116766 = P15_57257; ({ const Value t116767[] = {({ const Value t116768[] = {Value(28.0), Value(64.0), Value(42.0), Value(112.0)}; call(G.bx3_445, undefined, t116768, uint32_t(4)); }), TX(119)}; invoke(t116766, NM(129), SITE(75824), t116767, uint32_t(2)); }); });
return undefined;
}
// dash 18059
Value w8524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57723 = c[0]; 
Value TW_57724 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t120513 = P15_57723; ({ const Value t120514[] = {({ const Value t120515[] = {TX(8024)}; call(G.s_576, undefined, t120515, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t120513, NM(116), SITE(77135), t120514, uint32_t(2)); }); });
(void)({ const Value t120516 = P15_57723; ({ const Value t120517[] = {({ const Value t120518[] = {TX(8024)}; call(G.s_576, undefined, t120518, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t120516, NM(127), SITE(77136), t120517, uint32_t(4)); }); });
(void)({ const Value t120519 = P15_57723; ({ const Value t120520[] = {({ const Value t120521[] = {TX(8025)}; call(G.s_576, undefined, t120521, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t120519, NM(116), SITE(77137), t120520, uint32_t(2)); }); });
(void)({ const Value t120522 = P15_57723; ({ const Value t120523[] = {({ const Value t120524[] = {TX(8025)}; call(G.s_576, undefined, t120524, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t120522, NM(127), SITE(77138), t120523, uint32_t(4)); }); });
for (Walk t120525(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t120525.next();) { Value x_57731 = t120525.now();
(void)({ const Value t120526 = P15_57723; ({ const Value t120527[] = {glue({TX(89), x_57731, TX(8026), add(x_57731, Value(12.0)), TX(8027)}), Value(0.7), TX(70), Value(0.9)}; invoke(t120526, NM(117), SITE(77139), t120527, uint32_t(4)); }); });
}
Value K2_57726 = ({ const Value t120528[] = {TX(8028)}; call(G.s_576, undefined, t120528, uint32_t(1)); });
(void)({ const Value t120529 = P15_57723; ({ const Value t120530[] = {K2_57726, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t120529, NM(116), SITE(77140), t120530, uint32_t(2)); }); });
(void)({ const Value t120531 = P15_57723; ({ const Value t120532[] = {K2_57726, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t120531, NM(127), SITE(77141), t120532, uint32_t(4)); }); });
(void)({ const Value t120533 = P15_57723; ({ const Value t120534[] = {K2_57726, Value(0.4), TX(70), Value(0.8)}; invoke(t120533, NM(117), SITE(77142), t120534, uint32_t(4)); }); });
(void)({ const Value t120535 = P15_57723; ({ const Value t120536[] = {TX(8029), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t120535, NM(117), SITE(77143), t120536, uint32_t(4)); }); });
(void)({ const Value t120537 = P15_57723; ({ const Value t120538[] = {({ const Value t120539[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring_579, undefined, t120539, uint32_t(3)); }), TX(149), Value(0.85)}; invoke(t120537, NM(116), SITE(77144), t120538, uint32_t(3)); }); });
(void)({ const Value t120540 = P15_57723; ({ const Value t120541[] = {({ const Value t120542[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring_579, undefined, t120542, uint32_t(3)); }), TX(70)}; invoke(t120540, NM(116), SITE(77145), t120541, uint32_t(2)); }); });
(void)({ const Value t120543 = P15_57723; ({ const Value t120544[] = {({ const Value t120545[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring_579, undefined, t120545, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t120543, NM(116), SITE(77146), t120544, uint32_t(2)); }); });
(void)({ const Value t120546 = P15_57723; ({ const Value t120547[] = {({ const Value t120548[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring_579, undefined, t120548, uint32_t(3)); }), TX(92), Value(0.3)}; invoke(t120546, NM(116), SITE(77147), t120547, uint32_t(3)); }); });
for (Walk t120549(listed({Value((-27.6)), Value((-30.4))})); t120549.next();) { Value y_57732 = t120549.now();
{
(void)({ const Value t120550 = P15_57723; ({ const Value t120551[] = {({ const Value t120552[] = {Value(28.6), y_57732, Value(1.0)}; call(G.ring_579, undefined, t120552, uint32_t(3)); }), TX(152)}; invoke(t120550, NM(116), SITE(77148), t120551, uint32_t(2)); }); });
(void)({ const Value t120553 = P15_57723; ({ const Value t120554[] = {glue({TX(8030), y_57732, TX(8031), add(y_57732, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t120553, NM(117), SITE(77149), t120554, uint32_t(4)); }); });
}
}
(void)({ const Value t120555 = P15_57723; ({ const Value t120556[] = {({ const Value t120557[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box3_580, undefined, t120557, uint32_t(5)); }), TX(70)}; invoke(t120555, NM(116), SITE(77150), t120556, uint32_t(2)); }); });
{ double y_57733 = (-38.2);
for (; (y_57733 < (-34.0)); (void)(y_57733 = (y_57733 + 1.2))) {
(void)({ const Value t120559 = P15_57723; ({ const Value t120560[] = {glue({TX(8032), Value(y_57733), TX(8033), Value(y_57733)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120559, NM(117), SITE(77151), t120560, uint32_t(4)); }); });
} }
Value Q6_57727 = ({ const Value t120561[] = {TX(8034)}; call(G.s_576, undefined, t120561, uint32_t(1)); });
(void)({ const Value t120562 = P15_57723; ({ const Value t120563[] = {Q6_57727, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t120562, NM(116), SITE(77152), t120563, uint32_t(2)); }); });
(void)({ const Value t120564 = P15_57723; ({ const Value t120565[] = {Q6_57727, Value(0.35), TX(70), Value(0.8)}; invoke(t120564, NM(117), SITE(77153), t120565, uint32_t(4)); }); });
for (Walk t120566(listed({Value((-20.8)), Value((-24.4))})); t120566.next();) { Value y_57734 = t120566.now();
{ double x_57735 = 41.0;
for (; (x_57735 < 57.0); (void)(x_57735 = (x_57735 + 3.0))) {
{
(void)({ const Value t120568 = P15_57723; ({ const Value t120569[] = {({ const Value t120570[] = {Value(x_57735), y_57734, Value(1.0)}; call(G.ring_579, undefined, t120570, uint32_t(3)); }), TX(70)}; invoke(t120568, NM(116), SITE(77154), t120569, uint32_t(2)); }); });
(void)({ const Value t120571 = P15_57723; ({ const Value t120572[] = {({ const Value t120573[] = {Value(x_57735), y_57734, Value(0.5)}; call(G.ring_579, undefined, t120573, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120571, NM(116), SITE(77155), t120572, uint32_t(2)); }); });
}
} }
}
for (Walk t120574(listed({Value((-29.4)), Value((-34.2))})); t120574.next();) { Value y_57736 = t120574.now();
{ double x_57737 = 41.6;
for (; (x_57737 < 56.0); (void)(x_57737 = (x_57737 + 4.4))) {
{
(void)({ const Value t120576 = P15_57723; ({ const Value t120577[] = {({ const Value t120578[] = {Value(x_57737), y_57736, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120578, uint32_t(5)); }), TX(70)}; invoke(t120576, NM(116), SITE(77156), t120577, uint32_t(2)); }); });
(void)({ const Value t120579 = P15_57723; ({ const Value t120580[] = {({ const Value t120581[] = {Value(x_57737), y_57736, Value(3.6), Value(3.6), Value(0.3)}; call(G.box3_580, undefined, t120581, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t120579, NM(117), SITE(77157), t120580, uint32_t(4)); }); });
}
} }
}
{ double x_57738 = 41.0;
for (; (x_57738 < 57.0); (void)(x_57738 = (x_57738 + 3.0))) {
{
(void)({ const Value t120583 = P15_57723; ({ const Value t120584[] = {({ const Value t120585[] = {Value(x_57738), Value((-39.4)), Value(1.0)}; call(G.ring_579, undefined, t120585, uint32_t(3)); }), TX(70)}; invoke(t120583, NM(116), SITE(77158), t120584, uint32_t(2)); }); });
(void)({ const Value t120586 = P15_57723; ({ const Value t120587[] = {({ const Value t120588[] = {Value(x_57738), Value((-39.4)), Value(0.5)}; call(G.ring_579, undefined, t120588, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t120586, NM(116), SITE(77159), t120587, uint32_t(2)); }); });
}
} }
for (Walk t120589(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t120589.next();) { const Value t120590 = listOf(t120589.now()); Value x_57739 = element(t120590, 0.0); Value c2_57740 = element(t120590, 1.0);
{
(void)({ const Value t120591 = P15_57723; ({ const Value t120592[] = {({ const Value t120593[] = {x_57739, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box3_580, undefined, t120593, uint32_t(5)); }), TX(70)}; invoke(t120591, NM(116), SITE(77160), t120592, uint32_t(2)); }); });
(void)({ const Value t120594 = P15_57723; ({ const Value t120595[] = {({ const Value t120596[] = {x_57739, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box3_580, undefined, t120596, uint32_t(5)); }), c2_57740}; invoke(t120594, NM(116), SITE(77161), t120595, uint32_t(2)); }); });
}
}
Value Z7_57728 = ({ const Value t120597[] = {TX(8035)}; call(G.s_576, undefined, t120597, uint32_t(1)); });
(void)({ const Value t120598 = P15_57723; ({ const Value t120599[] = {Z7_57728, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t120598, NM(116), SITE(77162), t120599, uint32_t(2)); }); });
(void)({ const Value t120600 = P15_57723; ({ const Value t120601[] = {Z7_57728, Value(0.35), TX(70), Value(0.8)}; invoke(t120600, NM(117), SITE(77163), t120601, uint32_t(4)); }); });
(void)({ const Value t120602 = P15_57723; ({ const Value t120603[] = {({ const Value t120604[] = {TX(8036)}; call(G.s_576, undefined, t120604, uint32_t(1)); }), TX(70)}; invoke(t120602, NM(116), SITE(77164), t120603, uint32_t(2)); }); });
{ double y_57741 = (-36.0);
for (; (y_57741 < (-31.6)); (void)(y_57741 = (y_57741 + 1.1))) {
(void)({ const Value t120606 = P15_57723; ({ const Value t120607[] = {glue({TX(8037), Value(y_57741), TX(8038), Value(y_57741)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t120606, NM(117), SITE(77165), t120607, uint32_t(4)); }); });
} }
(void)f8525(TX(8039), 3.2, P15_57723);
(void)({ const Value t120608 = P15_57723; ({ const Value t120609[] = {({ const Value t120610[] = {TX(8040)}; call(G.s_576, undefined, t120610, uint32_t(1)); }), TW_57724}; invoke(t120608, NM(116), SITE(77166), t120609, uint32_t(2)); }); });
(void)({ const Value t120611 = P15_57723; ({ const Value t120612[] = {({ const Value t120613[] = {TX(8040)}; call(G.s_576, undefined, t120613, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.02)})})}; invoke(t120611, NM(127), SITE(77167), t120612, uint32_t(4)); }); });
(void)({ const Value t120614 = P15_57723; ({ const Value t120615[] = {({ const Value t120616[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring_579, undefined, t120616, uint32_t(3)); }), TX(70)}; invoke(t120614, NM(116), SITE(77168), t120615, uint32_t(2)); }); });
(void)({ const Value t120617 = P15_57723; ({ const Value t120618[] = {({ const Value t120619[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring_579, undefined, t120619, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t120617, NM(117), SITE(77169), t120618, uint32_t(4)); }); });
(void)({ const Value t120620 = P15_57723; ({ const Value t120621[] = {({ const Value t120622[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring_579, undefined, t120622, uint32_t(3)); }), TX(92), Value(0.25)}; invoke(t120620, NM(116), SITE(77170), t120621, uint32_t(3)); }); });
(void)({ const Value t120623 = P15_57723; ({ const Value t120624[] = {({ const Value t120625[] = {TX(7430)}; call(G.s_576, undefined, t120625, uint32_t(1)); }), TX(70)}; invoke(t120623, NM(116), SITE(77171), t120624, uint32_t(2)); }); });
(void)({ const Value t120626 = P15_57723; ({ const Value t120627[] = {({ const Value t120628[] = {TX(8041)}; call(G.s_576, undefined, t120628, uint32_t(1)); }), TX(70)}; invoke(t120626, NM(116), SITE(77172), t120627, uint32_t(2)); }); });
(void)({ const Value t120629 = P15_57723; ({ const Value t120630[] = {({ const Value t120631[] = {TX(8042)}; call(G.s_576, undefined, t120631, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t120629, NM(116), SITE(77173), t120630, uint32_t(2)); }); });
return undefined;
}
// function 19772
Value w8583(const Call& c) { (void)c;     Value v_57985 = c[0]; Value i_57986 = c[1]; Value l_57987 = c[2]; 
return listed({element(v_57985, 0.0), element(v_57985, 1.0), element(v_57985, 2.0), Value(({ Value t121547 = element(v_57985, 3.0); (num(t121547) * (truthy(({ const Value t121546 = i_57986; !truthy(t121546) ? t121546 : Value(less(i_57986, Value((num(lengthOf(l_57987, SITE(77578))) - 1.0)), 0)); })) ? 1.0 : 0.3)); }))});
}
// ventsOf 20086
Value w8626(const Call& c) { Globals& G = *now_; (void)c;     Value i_58082 = c[0]; Value d_58083 = c[1]; 
Value l_58084 = Value(array()); Value out10_58085 = Value(object());
for (Walk t121708(({ const Value t121709 = element(G.VENTS_668, i_58082); truthy(t121709) ? t121709 : Value(array()); })); t121708.next();) { Value row9_58086 = t121708.now();
{
if (truthy(({ const Value t121710 = row9_58086; ({ const Value t121711[] = {TX(8161)}; invoke(t121710, NM(201), SITE(77666), t121711, uint32_t(1)); }); }))) {
{
const Value t121716 = listOf(({ const Value t121714 = ({ const Value t121712 = row9_58086; ({ const Value t121713[] = {Value(5.0)}; invoke(t121712, NM(74), SITE(77667), t121713, uint32_t(1)); }); }); ({ const Value t121715[] = {TX(115)}; invoke(t121714, NM(20), SITE(77668), t121715, uint32_t(1)); }); })); Value k_58090 = element(t121716, 0.0); Value r4_58091 = element(t121716, 1.0); const Value t121721 = listOf(({ const Value t121719 = ({ const Value t121717 = r4_58091; ({ const Value t121718[] = {TX(114)}; invoke(t121717, NM(20), SITE(77669), t121718, uint32_t(1)); }); }); ({ const Value t121720[] = {global(NM(305), SITE(77670))}; invoke(t121719, NM(16), SITE(77671), t121720, uint32_t(1)); }); })); Value a2_58092 = element(t121721, 0.0); Value t121722 = element(t121721, 1.0); if (t121722.undef()) t121722 = a2_58092; Value b_58093 = t121722;
{ Value n3_58094 = a2_58092;
for (; less(n3_58094, b_58093, 2); (n3_58094 = Value((num(n3_58094) + 1.0)))) {
(void)({ const Value t121727 = ({ const Value t121725 = out10_58085; const Value t121726 = k_58090; Value t121724 = element(t121725, t121726); if (!truthy(t121724)) { t121724 = construct(global(NM(306), SITE(77672)), nullptr, uint32_t(0)); put(t121725, t121726, t121724); } t121724; }); ({ const Value t121728[] = {n3_58094}; invoke(t121727, NM(307), SITE(77673), t121728, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_58087 = ({ const Value t121729 = row9_58086; ({ const Value t121730[] = {regex(TX(8162), "")}; invoke(t121729, NM(309), SITE(77674), t121730, uint32_t(1)); }); });
if (!truthy(m3_58087)) {
throw Thrown{({ const Value t121731[] = {add(add(add(TX(8163), i_58082), TX(2954)), row9_58086)}; call(global(NM(1619), SITE(77675)), undefined, t121731, uint32_t(1)); })};
}
Value v_58088 = ({ const Value t121735 = ({ const Value t121733 = ({ const Value t121732 = element(m3_58087, 2.0); invoke(t121732, NM(328), SITE(77676), nullptr, uint32_t(0)); }); ({ const Value t121734[] = {TX(67)}; invoke(t121733, NM(20), SITE(77677), t121734, uint32_t(1)); }); }); ({ const Value t121736[] = {global(NM(305), SITE(77678))}; invoke(t121735, NM(16), SITE(77679), t121736, uint32_t(1)); }); }); Value q2_58089 = ((equal(element(m3_58087, 1.0), TX(213)) || equal(element(m3_58087, 1.0), TX(212))) ? made(SHAPE(1451), {element(v_58088, 0.0), element(v_58088, 1.0), ({ const Value t121737 = element(v_58088, 2.0); truthy(t121737) ? t121737 : Value(0.0); }), ({ const Value t121738 = element(v_58088, 3.0); truthy(t121738) ? t121738 : Value(1.0); })}) : (equal(element(m3_58087, 1.0), TX(214)) ? made(SHAPE(1398), {element(v_58088, 0.0), element(v_58088, 1.0)}) : made(SHAPE(929), {element(v_58088, 0.0)})));
if (!truthy(({ const Value t121739 = regex(TX(8164), ""); ({ const Value t121740[] = {element(m3_58087, 3.0)}; invoke(t121739, NM(72), SITE(77680), t121740, uint32_t(1)); }); }))) {
{
(void)({ const Value t121741 = l_58084; ({ const Value t121742[] = {({ Obj* t121743 = object(3); t121743->put(NM(83), element(m3_58087, 1.0)); copyInto(t121743, q2_58089); t121743->put(NM(314), element(m3_58087, 3.0)); Value{t121743}; })}; invoke(t121741, NM(2), SITE(77681), t121742, uint32_t(1)); }); });
continue;
}
}
for (Walk t121744(({ const Value t121745 = element(m3_58087, 3.0); ({ const Value t121746[] = {TX(67)}; invoke(t121745, NM(20), SITE(77682), t121746, uint32_t(1)); }); })); t121744.next();) { Value ref_58095 = t121744.now();
{
const Value t121749 = listOf(({ const Value t121747 = ref_58095; ({ const Value t121748[] = {TX(115)}; invoke(t121747, NM(20), SITE(77683), t121748, uint32_t(1)); }); })); Value k_58096 = element(t121749, 0.0); Value r4_58097 = element(t121749, 1.0); const Value t121754 = listOf(({ const Value t121752 = ({ const Value t121750 = r4_58097; ({ const Value t121751[] = {TX(114)}; invoke(t121750, NM(20), SITE(77684), t121751, uint32_t(1)); }); }); ({ const Value t121753[] = {global(NM(305), SITE(77685))}; invoke(t121752, NM(16), SITE(77686), t121753, uint32_t(1)); }); })); Value a2_58098 = element(t121754, 0.0); Value t121755 = element(t121754, 1.0); if (t121755.undef()) t121755 = a2_58098; Value b_58099 = t121755; Value S44_58100 = ({ const Value t121756[] = {element(d_58083, k_58096)}; call(G.split_669, undefined, t121756, uint32_t(1)); });
{ Value n3_58101 = a2_58098;
for (; less(n3_58101, b_58099, 2); (n3_58101 = Value((num(n3_58101) + 1.0)))) {
{
if (!truthy(element(S44_58100, n3_58101))) {
throw Thrown{({ const Value t121758[] = {add(add(add(TX(8163), i_58082), TX(2954)), ref_58095)}; call(global(NM(1619), SITE(77687)), undefined, t121758, uint32_t(1)); })};
}
(void)({ const Value t121762 = ({ const Value t121760 = out10_58085; const Value t121761 = k_58096; Value t121759 = element(t121760, t121761); if (!truthy(t121759)) { t121759 = construct(global(NM(306), SITE(77688)), nullptr, uint32_t(0)); put(t121760, t121761, t121759); } t121759; }); ({ const Value t121763[] = {n3_58101}; invoke(t121762, NM(307), SITE(77689), t121763, uint32_t(1)); }); });
(void)({ const Value t121764 = l_58084; ({ const Value t121765[] = {({ Obj* t121766 = object(3); t121766->put(NM(83), element(m3_58087, 1.0)); copyInto(t121766, q2_58089); t121766->put(NM(314), element(S44_58100, n3_58101)); Value{t121766}; })}; invoke(t121764, NM(2), SITE(77690), t121765, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1452), {l_58084, out10_58085});
}
// at19 23766
Value f8642(Value x_58173, Value y_58174, Value B14_58156, Value P15_58157) { 
(void)({ const double t121904 = Jmin(num(element(B14_58156, 0.0)), num(x_58173)); put(B14_58156, Value(0.0), Value(t121904)); t121904; });
(void)({ const double t121905 = Jmin(num(element(B14_58156, 1.0)), num(y_58174)); put(B14_58156, Value(1.0), Value(t121905)); t121905; });
(void)({ const double t121906 = Jmax(num(element(B14_58156, 2.0)), num(x_58173)); put(B14_58156, Value(2.0), Value(t121906)); t121906; });
(void)({ const double t121907 = Jmax(num(element(B14_58156, 3.0)), num(y_58174)); put(B14_58156, Value(3.0), Value(t121907)); t121907; });
if (less(lengthOf(P15_58157, SITE(77753)), Value(400.0), 0)) {
(void)({ const Value t121908 = P15_58157; ({ const Value t121909[] = {listed({x_58173, y_58174})}; invoke(t121908, NM(2), SITE(77754), t121909, uint32_t(1)); }); });
}
return undefined;
}
// lineTo 23777
Value w8644(const Call& c) { (void)c;   Box* ox_58158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58159 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58154 = c.fn->held_()[2]; const Value B14_58156 = c.fn->held_()[3]; const Value P15_58157 = c.fn->held_()[4];  Value x_58177 = c[0]; Value y_58178 = c[1]; 
(void)({ Value t121913 = add(x_58177, ox_58158->v); f8642(t121913, add(y_58178, oy_58159->v), B14_58156, P15_58157); });
(void)({ const Value t121914 = p_58154; ({ const Value t121915[] = {add(x_58177, ox_58158->v), add(y_58178, oy_58159->v)}; invoke(t121914, NM(276), SITE(77756), t121915, uint32_t(2)); }); });
return undefined;
}
// function 23801
Value w8648(const Call& c) { (void)c;   const Value U2_58164 = c.fn->held_()[0];  Value v_58194 = c[0]; 
return Value(({ double t121933 = ({ Value t121931 = element(v_58194, 0.0); (num(t121931) * num(element(U2_58164, 0.0))); }); (t121933 + ({ Value t121932 = element(v_58194, 1.0); (num(t121932) * num(element(U2_58164, 1.0))); })); }));
}
// function 23994
Value w8665(const Call& c) { (void)c;     Value a2_58227 = c[0]; 
return listed({Value((num(get(a2_58227, NM(7), SITE(77849))) * 100.0)), Value((num(get(a2_58227, NM(8), SITE(77850))) * 100.0)), Value((num(get(a2_58227, NM(68), SITE(77851))) * 100.0))});
}
// function 24000
Value w8672(const Call& c) { (void)c;   const Value c2_58241 = c.fn->held_()[0];  Value n3_58242 = c[0]; 
return ({ const Value t122060[] = {({ const Value t122061 = c2_58241; ({ const Value t122062[] = {n3_58242, add(n3_58242, Value(2.0))}; invoke(t122061, NM(74), SITE(77875), t122062, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77874)), undefined, t122060, uint32_t(2)); });
}
// tan 25406
Value f8709(Value i_58324, Value shut3_58315, Value n3_58316, Value a2_58314) { 
Value p_58325 = f8707(i_58324, shut3_58315, a2_58314, n3_58316); Value u_58326 = f8707(Value((num(i_58324) - 1.0)), shut3_58315, a2_58314, n3_58316); Value v_58327 = f8707(add(i_58324, Value(1.0)), shut3_58315, a2_58314, n3_58316); double l_58328 = ({ double t122268 = f8708(p_58325, u_58326); (t122268 + f8708(v_58327, p_58325)); });
return (truthy(({ const Value t122271 = element(p_58325, 2.0); truthy(t122271) ? t122271 : Value((!truthy(shut3_58315) && (equal(i_58324, Value(0.0)) || equal(i_58324, Value((num(n3_58316) - 1.0)))))); })) ? null : listed({Value((({ Value t122269 = element(v_58327, 0.0); (num(t122269) - num(element(u_58326, 0.0))); }) / l_58328)), Value((({ Value t122270 = element(v_58327, 1.0); (num(t122270) - num(element(u_58326, 1.0))); }) / l_58328))}));
}
// dim15 29565
Value f8911(Value d_59293, double y02_59294, double y12_59295, Value s2_59296, Value P15_59287) { 
return ({ const Value t129213 = P15_59287; ({ const Value t129214[] = {d_59293, Value(y02_59294), Value(y12_59295), ({ const Value t129215 = s2_59296; ({ const Value t129216[] = {Value(function(w8912, "", 1, {}, 2))}; invoke(t129215, NM(16), SITE(80465), t129216, uint32_t(1)); }); })}; invoke(t129213, NM(127), SITE(80466), t129214, uint32_t(4)); }); });
}
// box11 30577
Value f8968(double x02_59588, double x12_59589, double y02_59590, double y12_59591, Value P15_59583) { Globals& G = *now_; 
return ({ const Value t130956 = P15_59583; ({ const Value t130957[] = {({ const Value t130958[] = {Value(x02_59588), Value(y02_59590), Value((x12_59589 - x02_59588)), Value((y12_59591 - y02_59590)), Value(0.6)}; call(G.rr_837, undefined, t130958, uint32_t(5)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t130956, NM(117), SITE(81125), t130957, uint32_t(4)); }); });
}
// rear 32492
Value w9041(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60105 = c[0]; 
Value D11_60106 = ({ const Value t134133[] = {G.B40_880}; call(G.sym_803, undefined, t134133, uint32_t(1)); }); Value Q6_60107 = TX(10462);
(void)({ const Value t134134 = P15_60105; ({ const Value t134135[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t134134, NM(150), SITE(82384), t134135, uint32_t(3)); }); });
(void)({ const Value t134136[] = {P15_60105, Value(124.0), Value(14.0), Value(36.0)}; call(G.under2_809, undefined, t134136, uint32_t(4)); });
(void)({ const Value t134137 = P15_60105; ({ const Value t134138[] = {({ const Value t134139[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t134139, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t134137, NM(116), SITE(82385), t134138, uint32_t(2)); }); });
(void)({ const Value t134140 = P15_60105; ({ const Value t134141[] = {Q6_60107, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t134140, NM(129), SITE(82386), t134141, uint32_t(2)); }); });
(void)({ const Value t134142 = P15_60105; ({ const Value t134143[] = {D11_60106}; invoke(t134142, NM(116), SITE(82387), t134143, uint32_t(1)); }); });
(void)({ const Value t134144[] = {P15_60105, D11_60106, Value(88.0), Value(27.0), Value(141.6)}; call(G.round6_807, undefined, t134144, uint32_t(5)); });
(void)({ const Value t134145 = P15_60105; ({ const Value t134146[] = {Q6_60107, Value(0.3), TX(123), Value(0.7)}; invoke(t134145, NM(128), SITE(82388), t134146, uint32_t(4)); }); });
Value W9_60108 = TX(10463);
(void)({ const Value t134147 = P15_60105; ({ const Value t134148[] = {W9_60108, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t134147, NM(116), SITE(82389), t134148, uint32_t(2)); }); });
(void)({ const Value t134149 = P15_60105; ({ const Value t134150[] = {TX(10464), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t134149, NM(127), SITE(82390), t134150, uint32_t(4)); }); });
{ double y_60117 = 100.0;
for (; (y_60117 < 132.0); (void)(y_60117 = (y_60117 + 2.6))) {
(void)({ const Value t134152 = P15_60105; ({ const Value t134153[] = {glue({TX(89), Value(((-55.0) + ((y_60117 - 98.0) * 0.125))), TX(1), Value(y_60117), TX(69), Value((55.0 - ((y_60117 - 98.0) * 0.125))), TX(1), Value(y_60117)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t134152, NM(117), SITE(82391), t134153, uint32_t(4)); }); });
} }
(void)({ const Value t134154 = P15_60105; ({ const Value t134155[] = {W9_60108, Value(0.5), TX(123), Value(0.8)}; invoke(t134154, NM(117), SITE(82392), t134155, uint32_t(4)); }); });
(void)({ const Value t134156 = P15_60105; ({ const Value t134157[] = {TX(10465), Value(0.9), TX(70)}; invoke(t134156, NM(117), SITE(82393), t134157, uint32_t(3)); }); });
(void)({ const Value t134158 = P15_60105; ({ const Value t134159[] = {TX(10466), Value(0.6), TX(70), Value(0.9)}; invoke(t134158, NM(117), SITE(82394), t134159, uint32_t(4)); }); });
(void)({ const Value t134160 = P15_60105; ({ const Value t134161[] = {({ const Value t134162[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_805, undefined, t134162, uint32_t(4)); }), TX(70)}; invoke(t134160, NM(116), SITE(82395), t134161, uint32_t(2)); }); });
Value G23_60109 = TX(10467);
(void)({ const Value t134163 = P15_60105; ({ const Value t134164[] = {G23_60109, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(281), Value(0.12)}), listed({Value(0.6), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t134163, NM(127), SITE(82396), t134164, uint32_t(4)); }); });
(void)({ const Value t134165 = P15_60105; ({ const Value t134166[] = {TX(10468), Value(0.5), TX(123), Value(0.8)}; invoke(t134165, NM(117), SITE(82397), t134166, uint32_t(4)); }); });
Value N8_60110 = TX(10469);
(void)({ const Value t134167 = P15_60105; ({ const Value t134168[] = {N8_60110, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.02)}), listed({Value(0.8), TX(281), Value(0.2)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t134167, NM(127), SITE(82398), t134168, uint32_t(4)); }); });
(void)({ const Value t134169 = P15_60105; ({ const Value t134170[] = {N8_60110, Value(0.35), TX(123), Value(0.5)}; invoke(t134169, NM(117), SITE(82399), t134170, uint32_t(4)); }); });
Value Y_60111 = TX(10470);
(void)({ const Value t134171 = P15_60105; ({ const Value t134172[] = {Y_60111, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t134171, NM(127), SITE(82400), t134172, uint32_t(4)); }); });
(void)({ const Value t134173 = P15_60105; ({ const Value t134174[] = {Y_60111, Value(0.4), TX(123), Value(0.6)}; invoke(t134173, NM(117), SITE(82401), t134174, uint32_t(4)); }); });
(void)({ const Value t134175 = P15_60105; ({ const Value t134176[] = {({ const Value t134177[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box5_806, undefined, t134177, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t134175, NM(116), SITE(82402), t134176, uint32_t(3)); }); });
(void)({ const Value t134178 = P15_60105; ({ const Value t134179[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t134178, NM(136), SITE(82403), t134179, uint32_t(4)); }); });
(void)({ const Value t134180 = P15_60105; ({ const Value t134181[] = {({ const Value t134182[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t134182, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134180, NM(116), SITE(82404), t134181, uint32_t(3)); }); });
(void)({ const Value t134183 = P15_60105; ({ const Value t134184[] = {({ const Value t134185[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box5_806, undefined, t134185, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134183, NM(116), SITE(82405), t134184, uint32_t(3)); }); });
(void)({ const Value t134186 = P15_60105; ({ const Value t134187[] = {({ const Value t134188[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box5_806, undefined, t134188, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t134186, NM(116), SITE(82406), t134187, uint32_t(3)); }); });


Value L5_60114 = f9043(66.0, 136.4);
(void)({ const Value t134189 = P15_60105; ({ const Value t134190[] = {L5_60114, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t134189, NM(129), SITE(82407), t134190, uint32_t(2)); }); });
(void)({ const Value t134191 = P15_60105; ({ const Value t134192[] = {TX(60), f9043(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t134191, NM(133), SITE(82408), t134192, uint32_t(3)); }); });
(void)({ const Value t134193 = P15_60105; ({ const Value t134194[] = {TX(143), f9043(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t134193, NM(133), SITE(82409), t134194, uint32_t(3)); }); });
(void)({ const Value t134195 = P15_60105; ({ const Value t134196[] = {TX(144), f9043(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t134195, NM(133), SITE(82410), t134196, uint32_t(3)); }); });
(void)({ const Value t134197 = P15_60105; ({ const Value t134198[] = {TX(60), f9043(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t134197, NM(133), SITE(82411), t134198, uint32_t(3)); }); });
(void)({ const Value t134199 = P15_60105; ({ const Value t134200[] = {f9043(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t134199, NM(129), SITE(82412), t134200, uint32_t(2)); }); });
{ double y_60131 = 68.0;
for (; (y_60131 < 135.0); (void)(y_60131 = (y_60131 + 1.9))) {
(void)({ const Value t134202 = P15_60105; ({ const Value t134203[] = {glue({TX(89), add(f9042(y_60131, 0.0), Value(0.6)), TX(1), Value(y_60131), TX(69), Value((num(f9042(y_60131, 1.0)) - 0.6)), TX(1), Value(y_60131)}), Value(0.22), TX(70), Value(0.3)}; invoke(t134202, NM(128), SITE(82413), t134203, uint32_t(4)); }); });
} }
(void)({ const Value t134204 = P15_60105; ({ const Value t134205[] = {L5_60114, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t134204, NM(135), SITE(82414), t134205, uint32_t(4)); }); });
(void)({ const Value t134206 = P15_60105; ({ const Value t134207[] = {L5_60114, Value(0.5), TX(123), Value(0.85)}; invoke(t134206, NM(128), SITE(82415), t134207, uint32_t(4)); }); });
Value U2_60115 = TX(10471);
(void)({ const Value t134208 = P15_60105; ({ const Value t134209[] = {U2_60115, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t134208, NM(116), SITE(82416), t134209, uint32_t(2)); }); });
(void)({ const Value t134210 = P15_60105; ({ const Value t134211[] = {U2_60115, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t134210, NM(127), SITE(82417), t134211, uint32_t(4)); }); });
(void)({ const Value t134212 = P15_60105; ({ const Value t134213[] = {U2_60115, Value(0.4), TX(123), Value(0.8)}; invoke(t134212, NM(117), SITE(82418), t134213, uint32_t(4)); }); });
(void)({ const Value t134214 = P15_60105; ({ const Value t134215[] = {TX(10472), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.14)})})}; invoke(t134214, NM(127), SITE(82419), t134215, uint32_t(4)); }); });
(void)({ const Value t134216 = P15_60105; ({ const Value t134217[] = {TX(10473), Value(0.35), TX(123), Value(0.4)}; invoke(t134216, NM(117), SITE(82420), t134217, uint32_t(4)); }); });
(void)({ const Value t134218 = P15_60105; ({ const Value t134219[] = {TX(10474), Value(0.4), TX(123), Value(0.5)}; invoke(t134218, NM(117), SITE(82421), t134219, uint32_t(4)); }); });
(void)({ const Value t134220 = P15_60105; ({ const Value t134221[] = {({ const Value t134222[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box5_806, undefined, t134222, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t134220, NM(116), SITE(82422), t134221, uint32_t(3)); }); });
(void)({ const Value t134223 = P15_60105; ({ const Value t134224[] = {({ const Value t134225[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box5_806, undefined, t134225, uint32_t(5)); }), TX(70), Value(0.75)}; invoke(t134223, NM(116), SITE(82423), t134224, uint32_t(3)); }); });
(void)({ const Value t134226 = P15_60105; ({ const Value t134227[] = {TX(10475), Value(0.4), TX(123), Value(0.4)}; invoke(t134226, NM(128), SITE(82424), t134227, uint32_t(4)); }); });
(void)({ const Value t134228 = P15_60105; ({ const Value t134229[] = {TX(10476), TX(70)}; invoke(t134228, NM(116), SITE(82425), t134229, uint32_t(2)); }); });
(void)({ const Value t134230 = P15_60105; ({ const Value t134231[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t134230, NM(153), SITE(82426), t134231, uint32_t(5)); }); });
Value R6_60116 = TX(10477);
(void)({ const Value t134232 = P15_60105; ({ const Value t134233[] = {R6_60116}; invoke(t134232, NM(116), SITE(82427), t134233, uint32_t(1)); }); });
(void)({ const Value t134234 = P15_60105; ({ const Value t134235[] = {R6_60116, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1974), Value(0.5)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t134234, NM(127), SITE(82428), t134235, uint32_t(4)); }); });
(void)({ const Value t134236 = P15_60105; ({ const Value t134237[] = {TX(10478), Value(0.5), TX(123), Value(0.8)}; invoke(t134236, NM(117), SITE(82429), t134237, uint32_t(4)); }); });
return undefined;
}
// bonnet 33061
Value w9058(const Call& c) { (void)c;     Value P15_60273 = c[0]; 
Value N8_60274 = TX(10639); Value T6_60275 = ({ const Value t135121 = N8_60274; ({ const Value t135122[] = {Value(0.0), Value((-2.0))}; invoke(t135121, NM(74), SITE(82779), t135122, uint32_t(2)); }); });
(void)({ const Value t135123 = P15_60273; ({ const Value t135124[] = {N8_60274, Value((-22.0)), Value((-9.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.55), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t135123, NM(127), SITE(82780), t135124, uint32_t(4)); }); });
(void)({ const Value t135125 = P15_60273; ({ const Value t135126[] = {T6_60275, Value(0.4), TX(123), Value(0.6)}; invoke(t135125, NM(117), SITE(82781), t135126, uint32_t(4)); }); });
for (Walk t135127(listed({listed({Value(4.0), Value(1.0)}), listed({Value(45.0), Value((-1.0))})})); t135127.next();) { const Value t135128 = listOf(t135127.now()); Value a2_60276 = element(t135128, 0.0); Value b_60277 = element(t135128, 1.0);
{
Value V5_60278 = glue({TX(89), Value((num(a2_60276) - (7.0 * num(b_60277)))), TX(10640), add(a2_60276, Value((7.0 * num(b_60277)))), TX(10641), add(a2_60276, Value((9.0 * num(b_60277)))), TX(10642), Value((num(a2_60276) - (6.0 * num(b_60277)))), TX(10643)});
(void)({ const Value t135129 = P15_60273; ({ const Value t135130[] = {V5_60278, TX(70), Value(0.9)}; invoke(t135129, NM(116), SITE(82782), t135130, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 34233
Value w9100(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60522 = c[0]; 
(void)({ const Value t137437[] = {P15_60522, Value(2.0), Value(25.0)}; call(G.stalks_751, undefined, t137437, uint32_t(3)); });
Value c2_60523 = listed({Value(36.0), Value(38.0), Value(40.0)});
for (Walk t137438(listed({Value((-1.0)), Value(1.0)})); t137438.next();) { Value k_60525 = t137438.now();
{
(void)({ const Value t137439[] = {P15_60522, listed({listed({Value((num(k_60525) * 6.0)), Value(1.8)}), listed({Value((num(k_60525) * 16.4)), Value(5.0)})}), Value(6.4), Value(5.4), c2_60523}; call(G.spoke2_749, undefined, t137439, uint32_t(5)); });
(void)({ const Value t137440 = P15_60522; ({ const Value t137441[] = {({ const Value t137442[] = {Value((num(k_60525) * 9.6)), Value(2.9), Value(0.9)}; call(G.ov4_741, undefined, t137442, uint32_t(3)); }), TX(70)}; invoke(t137440, NM(116), SITE(83565), t137441, uint32_t(2)); }); });
}
}
(void)({ const Value t137443[] = {P15_60522, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(5.4), c2_60523}; call(G.spoke2_749, undefined, t137443, uint32_t(5)); });
(void)({ const Value t137444 = P15_60522; ({ const Value t137445[] = {({ const Value t137446[] = {Value(0.0), Value((-10.4)), Value(0.9)}; call(G.ov4_741, undefined, t137446, uint32_t(3)); }), TX(70)}; invoke(t137444, NM(116), SITE(83566), t137445, uint32_t(2)); }); });
(void)({ const Value t137447[] = {P15_60522, Value(18.2), Value(3.4), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim_748, undefined, t137447, uint32_t(4)); });
Value h4_60524 = ({ const Value t137448[] = {TX(11059)}; call(G.shut_739, undefined, t137448, uint32_t(1)); });
(void)({ const Value t137449 = P15_60522; ({ const Value t137450[] = {h4_60524, listed({Value(38.0), Value(41.0), Value(43.0)})}; invoke(t137449, NM(116), SITE(83567), t137450, uint32_t(2)); }); });
(void)({ const Value t137451 = P15_60522; ({ const Value t137452[] = {h4_60524, Value((-8.6)), Value(6.4), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137451, NM(127), SITE(83568), t137452, uint32_t(4)); }); });
(void)({ const Value t137453 = P15_60522; ({ const Value t137454[] = {h4_60524, Value(0.4), TX(70), Value(0.7)}; invoke(t137453, NM(117), SITE(83569), t137454, uint32_t(4)); }); });
(void)({ const Value t137455 = P15_60522; ({ const Value t137456[] = {({ const Value t137457[] = {Value(0.0), Value(0.8), Value(3.3)}; call(G.ov4_741, undefined, t137457, uint32_t(3)); }), TX(70)}; invoke(t137455, NM(116), SITE(83570), t137456, uint32_t(2)); }); });
(void)({ const Value t137458 = P15_60522; ({ const Value t137459[] = {({ const Value t137460[] = {Value(0.0), Value(0.8), Value(3.0)}; call(G.ov4_741, undefined, t137460, uint32_t(3)); }), Value(0.35), listed({Value(188.0), Value(156.0), Value(84.0)}), Value(0.9)}; invoke(t137458, NM(117), SITE(83571), t137459, uint32_t(4)); }); });
return undefined;
}
// draw 35152
Value w9155(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60868 = c[0]; Value L5_60869 = c[1]; Value X_60870 = c[2]; 
const Value t139134 = listOf(({ const Value t139133[] = {P15_60868, L5_60869, X_60870, made(SHAPE(1479), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap_926, undefined, t139133, uint32_t(4)); })); Value x_60871 = element(t139134, 0.0); Value y_60872 = element(t139134, 1.0);
(void)({ const Value t139135[] = {P15_60868, ({ const Value t139136[] = {Value((num(x_60871) * 0.8)), Value(0.0), Value((num(x_60871) * 0.62)), y_60872}; call(G.between_937, undefined, t139136, uint32_t(4)); }), Value(0.0), y_60872, Value(0.05)}; call(G.raise_929, undefined, t139135, uint32_t(5)); });
(void)({ const Value t139137[] = {P15_60868, ({ const Value t139138[] = {Value((num(x_60871) * 0.8)), Value(0.0), Value((num(x_60871) * 0.62)), y_60872, Value((-2.0))}; call(G.two3_935, undefined, t139138, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_928, undefined, t139137, uint32_t(4)); });
(void)({ const Value t139139[] = {P15_60868, ({ const Value t139140[] = {Value((num(x_60871) * 0.86)), Value(0.0), Value((num(x_60871) * 0.68)), y_60872, Value((-2.0))}; call(G.two3_935, undefined, t139140, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim2_925, undefined, t139139, uint32_t(4)); });
(void)({ const Value t139141[] = {P15_60868, ({ const Value t139142[] = {Value((num(x_60871) * 1.32)), Value(0.0), Value((num(x_60871) * 1.24)), Value((num(y_60872) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t139142, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139141, uint32_t(4)); });
(void)({ const Value t139143[] = {P15_60868, Value((num(x_60871) * 1.36)), Value((num(x_60871) * 1.3)), Value(0.0), add(L5_60869, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(1475), {Value(3.0)})}; call(G.wing2_924, undefined, t139143, uint32_t(8)); });
(void)({ const Value t139144[] = {P15_60868, Value((num(x_60871) * 0.34)), Value(3.0)}; call(G.jets_934, undefined, t139144, uint32_t(3)); });
return undefined;
}
// draw 35551
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value P15_61147 = c[0]; Value L5_61148 = c[1]; Value X_61149 = c[2]; 
double y_61150 = (num(L5_61148) - 4.0); double q2_61151 = (num(({ const Value t139806[] = {Value((y_61150 - 6.0))}; call(X_61149, undefined, t139806, uint32_t(1)); })) * 0.74);
(void)({ const Value t139807 = P15_61147; ({ const Value t139808[] = {glue({TX(89), ({ const Value t139809[] = {Value((-q2_61151))}; call(G.N3_922, undefined, t139809, uint32_t(1)); }), TX(1), ({ const Value t139810[] = {Value((y_61150 - 8.0))}; call(G.N3_922, undefined, t139810, uint32_t(1)); }), TX(90), ({ const Value t139811[] = {Value(((-q2_61151) * 0.5))}; call(G.N3_922, undefined, t139811, uint32_t(1)); }), TX(1), ({ const Value t139812[] = {Value((y_61150 + 0.6))}; call(G.N3_922, undefined, t139812, uint32_t(1)); }), TX(160), ({ const Value t139813[] = {Value((y_61150 + 1.0))}; call(G.N3_922, undefined, t139813, uint32_t(1)); }), TX(90), ({ const Value t139814[] = {Value((q2_61151 * 0.5))}; call(G.N3_922, undefined, t139814, uint32_t(1)); }), TX(1), ({ const Value t139815[] = {Value((y_61150 + 0.6))}; call(G.N3_922, undefined, t139815, uint32_t(1)); }), TX(67), ({ const Value t139816[] = {Value(q2_61151)}; call(G.N3_922, undefined, t139816, uint32_t(1)); }), TX(1), ({ const Value t139817[] = {Value((y_61150 - 8.0))}; call(G.N3_922, undefined, t139817, uint32_t(1)); })}), Value(0.7), TX(70), Value(0.85)}; invoke(t139807, NM(117), SITE(84257), t139808, uint32_t(4)); }); });
(void)({ const Value t139818[] = {P15_61147, Value(26.0), Value(3.0)}; call(G.jets_934, undefined, t139818, uint32_t(3)); });
return undefined;
}
// COLOUR 35600
Value w9216(const Call& c) { Globals& G = *now_; (void)c;     Value i_61185 = c[0]; Value v_61186 = c[1]; 
Value p_61187 = ({ const Value t139866 = ({ const Value t139865[] = {i_61185, v_61186}; call(G.paintOf_378, undefined, t139865, uint32_t(2)); }); truthy(t139866) ? t139866 : Value(object()); }); Value t_61188 = ({ const Value t139867[] = {p_61187, Value(!!truthy(({ Value t139869; t139869 = ({ const Value t139870 = element(G.ENDS_940, i_61185); if (t139870.none()) goto L139868; get(t139870, NM(212), SITE(84268)); }); L139868: t139869; })))}; call(G.second2_942, undefined, t139867, uint32_t(2)); });
return listed({({ const Value t139871[] = {(truthy(({ const Value t139872 = regex(TX(11337), ""); ({ const Value t139873[] = {({ const Value t139874 = get(p_61187, NM(186), SITE(84270)); truthy(t139874) ? t139874 : TX(2); })}; invoke(t139872, NM(72), SITE(84271), t139873, uint32_t(1)); }); })) ? get(p_61187, NM(186), SITE(84269)) : TX(11336))}; call(G.hex2_941, undefined, t139871, uint32_t(1)); }), (truthy(t_61188) ? ({ const Value t139875[] = {t_61188}; call(G.hex2_941, undefined, t139875, uint32_t(1)); }) : null)});
}
// wall 37284
Value w9354(const Call& c) { (void)c;     Value D11_61720 = c[0]; Value q2_61721 = c[1]; Value P15_61722 = c[2]; Value far8_61723 = c[3]; 
Value m3_61724 = (truthy(far8_61723) ? ({ const Value t142124 = get(q2_61721, NM(2903), SITE(85371)); !t142124.none() ? t142124 : get(q2_61721, NM(397), SITE(85372)); }) : get(q2_61721, NM(397), SITE(85373))); Value sail2_61725 = (truthy(far8_61723) ? ({ const Value t142125 = get(q2_61721, NM(2904), SITE(85374)); !t142125.none() ? t142125 : get(q2_61721, NM(2905), SITE(85375)); }) : get(q2_61721, NM(2905), SITE(85376))); Value post2_61726 = (truthy(far8_61723) ? ({ const Value t142126 = get(q2_61721, NM(2906), SITE(85377)); !t142126.none() ? t142126 : get(q2_61721, NM(766), SITE(85378)); }) : get(q2_61721, NM(766), SITE(85379)));
if (truthy(get(q2_61721, NM(294), SITE(85380)))) {
return ({ const Value t142127 = q2_61721; ({ const Value t142128[] = {D11_61720, P15_61722, far8_61723}; invoke(t142127, NM(1083), SITE(85381), t142128, uint32_t(3)); }); });
}
(void)({ Value t142130; t142130 = ({ const Value t142131 = q2_61721; const Value t142132 = get(t142131, NM(1299), SITE(85382)); if (t142132.none()) goto L142129; ({ const Value t142133[] = {D11_61720, P15_61722, far8_61723}; call(t142132, t142131, t142133, uint32_t(3)); }); }); L142129: t142130; });
if (truthy(m3_61724)) {
(void)({ const Value t142134 = D11_61720; ({ const Value t142135[] = {m3_61724}; invoke(t142134, NM(397), SITE(85383), t142135, uint32_t(1)); }); });
}
(void)({ const Value t142136 = D11_61720; ({ const Value t142137[] = {get(q2_61721, NM(178), SITE(85384))}; invoke(t142136, NM(611), SITE(85385), t142137, uint32_t(1)); }); });
Value c2_61727 = get(P15_61722, NM(186), SITE(85386));
(void)({ const Value t142138 = c2_61727; invoke(t142138, NM(35), SITE(85387), nullptr, uint32_t(0)); });
(void)({ const Value t142139 = c2_61727; ({ const Value t142140[] = {({ const Value t142141[] = {get(D11_61720, NM(192), SITE(85388))}; construct(global(NM(274), SITE(85389)), t142141, uint32_t(1)); })}; invoke(t142139, NM(121), SITE(85390), t142140, uint32_t(1)); }); });
if (truthy(get(q2_61721, NM(374), SITE(85391)))) {
(void)({ const Value t142142 = D11_61720; ({ Arr* t142143 = array(1); spread(t142143, get(q2_61721, NM(374), SITE(85392))); const Value t142143r = invoke(t142142, NM(374), SITE(85393), t142143->a, uint32_t(t142143->n)); keep(t142143); t142143r; }); });
}
(void)({ Value t142145; t142145 = ({ const Value t142146 = q2_61721; const Value t142147 = get(t142146, NM(1083), SITE(85394)); if (t142147.none()) goto L142144; ({ const Value t142148[] = {D11_61720, P15_61722, far8_61723}; call(t142147, t142146, t142148, uint32_t(3)); }); }); L142144: t142145; });
(void)({ const Value t142149 = P15_61722; ({ const Value t142150[] = {get(D11_61720, NM(192), SITE(85395)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(70), Value(1.0)}), listed({Value(0.45), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t142149, NM(127), SITE(85396), t142150, uint32_t(4)); }); });
(void)({ const Value t142151 = c2_61727; invoke(t142151, NM(40), SITE(85397), nullptr, uint32_t(0)); });
(void)({ const Value t142152 = D11_61720; ({ const Value t142153[] = {get(q2_61721, NM(2907), SITE(85398))}; invoke(t142152, NM(2907), SITE(85399), t142153, uint32_t(1)); }); });
(void)({ const Value t142154 = D11_61720; ({ const Value t142155[] = {get(q2_61721, NM(359), SITE(85400))}; invoke(t142154, NM(359), SITE(85401), t142155, uint32_t(1)); }); });
if (truthy(get(D11_61720, NM(294), SITE(85402)))) {
return ({ Value t142157; t142157 = ({ const Value t142158 = q2_61721; const Value t142159 = get(t142158, NM(1449), SITE(85403)); if (t142159.none()) goto L142156; ({ const Value t142160[] = {D11_61720, P15_61722, far8_61723}; call(t142159, t142158, t142160, uint32_t(3)); }); }); L142156: t142157; });
}
if (truthy(post2_61726)) {
(void)({ const Value t142161 = D11_61720; ({ Arr* t142162 = array(1); spread(t142162, post2_61726); const Value t142162r = invoke(t142161, NM(766), SITE(85404), t142162->a, uint32_t(t142162->n)); keep(t142162); t142162r; }); });
}
if (truthy(sail2_61725)) {
(void)({ const Value t142163 = D11_61720; ({ Arr* t142164 = array(1); spread(t142164, sail2_61725); const Value t142164r = invoke(t142163, NM(2905), SITE(85405), t142164->a, uint32_t(t142164->n)); keep(t142164); t142164r; }); });
}
(void)({ const Value t142165 = D11_61720; invoke(t142165, NM(2902), SITE(85406), nullptr, uint32_t(0)); });
(void)({ Value t142167; t142167 = ({ const Value t142168 = q2_61721; const Value t142169 = get(t142168, NM(1449), SITE(85407)); if (t142169.none()) goto L142166; ({ const Value t142170[] = {D11_61720, P15_61722, far8_61723}; call(t142169, t142168, t142170, uint32_t(3)); }); }); L142166: t142167; });
return undefined;
}
// winter 39060
Value w9466(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62195 = c[0]; 
return ({ const Value t142942[] = {Value(std::cos(({ double t142943 = ((num(doy_62195) - 28.0) / 365.0); (t142943 * G.TAU9_1087); }))), Value(0.72), Value(0.93)}; call(G.ease_267, undefined, t142942, uint32_t(3)); });
}
// VINES 39622
Value w9498(const Call& c) { Globals& G = *now_; (void)c;     Value doy_62434 = c[0]; 
Value go4_62435 = ({ const Value t143632[] = {doy_62434, Value(268.0), Value(292.0)}; call(G.ease_267, undefined, t143632, uint32_t(3)); }); Value off3_62436 = ({ const Value t143633[] = {doy_62434, Value(312.0), Value(326.0)}; call(G.ease_267, undefined, t143633, uint32_t(3)); }); double up6_62437 = ({ Value t143635 = ({ const Value t143634[] = {doy_62434, Value(112.0), Value(150.0)}; call(G.ease_267, undefined, t143634, uint32_t(3)); }); (num(t143635) * (1.0 - num(off3_62436))); }); Value l_62438 = listed({listed({Value(129.0), Value(149.0), Value(89.0)}), listed({Value(114.0), Value(134.0), Value(79.0)}), listed({Value(143.0), Value(156.0), Value(95.0)})}); Value g_62439 = listed({listed({Value(190.0), Value(154.0), Value(62.0)}), listed({Value(168.0), Value(128.0), Value(56.0)}), listed({Value(148.0), Value(145.0), Value(90.0)})});
return Value(function(w9499, "", 1, {l_62438, g_62439, go4_62435, Value(up6_62437)}, 2));
}
// fill 39649
Value w9510(const Call& c) { (void)c;   const Value K2_62458 = c.fn->held_()[0];  Value q2_62499 = c[0]; 
return ({ const Value t143830 = K2_62458; ({ const Value t143831[] = {({ const Value t143832 = K2_62458; ({ const Value t143833[] = {({ const Value t143834 = get(K2_62458, NM(207), SITE(86633)); ({ const Value t143835[] = {q2_62499}; invoke(t143834, NM(193), SITE(86634), t143835, uint32_t(1)); }); }), get(get(K2_62458, NM(207), SITE(86635)), NM(104), SITE(86636)), Value((0.35 * num(get(get(K2_62458, NM(207), SITE(86637)), NM(65), SITE(86638)))))}; invoke(t143832, NM(480), SITE(86639), t143833, uint32_t(3)); }); })}; invoke(t143830, NM(479), SITE(86640), t143831, uint32_t(1)); }); });
}
// function 39968
Value w9536(const Call& c) { (void)c;     Value v_62649 = c[0]; 
return Value((num(v_62649) * 0.8));
}
// ea 40953
Value w9628(const Call& c) { (void)c;     Value p_63122 = c[0]; 
return ({ const Value t145301 = Value((num(p_63122) * 104.6)); ({ const Value t145302[] = {Value(1.0)}; invoke(t145301, NM(437), SITE(87540), t145302, uint32_t(1)); }); });
}
// function 41217
Value w9691(const Call& c) { (void)c;   const Value S44_63235 = c.fn->held_()[0];  Value x_63251 = c[0]; 
return listed({x_63251, ({ const Value t145556 = S44_63235; ({ const Value t145557[] = {x_63251, ({ const Value t145558 = S44_63235; ({ const Value t145559[] = {x_63251}; invoke(t145558, NM(450), SITE(87695), t145559, uint32_t(1)); }); })}; invoke(t145556, NM(140), SITE(87696), t145557, uint32_t(2)); }); })});
}
// word 41302
Value w9700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63306 = c[0]; Value B14_63307 = c[1]; Value T6_63308 = c[2]; Value t_63309 = c[3]; Value x_63310 = c[4]; Value y_63311 = c[5]; Value h4_63312 = c[6]; Value c2_63313 = c[7]; Value t145692 = c[8]; if (t145692.undef()) t145692 = G.WARM5_1266; Value lit8_63314 = t145692; 
return ({ const Value t145693 = B14_63307; ({ const Value t145694[] = {t_63309, x_63310, y_63311, h4_63312, ({ const Value t145695 = K2_63306; ({ const Value t145696[] = {(less(get(get(K2_63306, NM(207), SITE(87799)), NM(65), SITE(87800)), Value(0.01), 1) ? ({ const Value t145697 = K2_63306; ({ const Value t145698[] = {({ const Value t145699 = T6_63308; ({ const Value t145700[] = {c2_63313}; invoke(t145699, NM(892), SITE(87794), t145700, uint32_t(1)); }); }), lit8_63314, Value((0.85 * num(get(get(K2_63306, NM(207), SITE(87795)), NM(65), SITE(87796)))))}; invoke(t145697, NM(480), SITE(87797), t145698, uint32_t(3)); }); }) : ({ const Value t145701 = T6_63308; ({ const Value t145702[] = {c2_63313}; invoke(t145701, NM(892), SITE(87798), t145702, uint32_t(1)); }); })), Value(0.97)}; invoke(t145695, NM(479), SITE(87801), t145696, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t145693, NM(39), SITE(87802), t145694, uint32_t(7)); }); });
}
// sledge 42869
Value w9846(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64098 = c[0]; Value q2_64099 = c[1]; Value T6_64100 = c[2]; 
const Value t147891 = K2_64098; needObject(t147891); Value c2_64101 = get(t147891, NM(186), SITE(89275)); const Value t147892 = T6_64100; needObject(t147892); Value m3_64102 = get(t147892, NM(302), SITE(89276));
{ double j_64103 = 0.0;
for (; (j_64103 < 4.0); (j_64103 = (j_64103 + 1.0))) {
{
double u_64104 = Jmod(num(({ double t147896 = (num(get(K2_64098, NM(507), SITE(89277))) / 17.0); add(Value(t147896), ({ const Value t147894 = T6_64100; ({ const Value t147895[] = {Value(j_64103)}; invoke(t147894, NM(61), SITE(89278), t147895, uint32_t(1)); }); })); })), 1.0); double d_64105 = (less(({ const Value t147897 = T6_64100; ({ const Value t147898[] = {Value(9.0)}; invoke(t147897, NM(61), SITE(89279), t147898, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
if ((u_64104 < 0.3)) {
{
double g_64106 = (u_64104 / 0.3); Value X_64107 = ({ Value t147900 = get(q2_64099, NM(103), SITE(89280)); add(t147900, Value((d_64105 * num(({ const Value t147899[] = {Value((-13.0)), Value(13.0), Value((g_64106 * g_64106))}; call(G.mix3_265, undefined, t147899, uint32_t(3)); }))))); }); const Value t147903 = listOf(({ const Value t147901 = T6_64100; ({ const Value t147902[] = {X_64107}; invoke(t147901, NM(81), SITE(89281), t147902, uint32_t(1)); }); })); Value x_64108 = element(t147903, 0.0); Value y_64109 = element(t147903, 1.0);
(void)({ const Value t147906 = ({ const Value t147904 = T6_64100; ({ const Value t147905[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t147904, NM(204), SITE(89282), t147905, uint32_t(1)); }); }); set(c2_64101, NM(289), t147906, SITE(89283)); t147906; });
(void)({ const double t147907 = Jmax(1.0, (0.1 * num(m3_64102))); set(c2_64101, NM(290), Value(t147907), SITE(89284)); t147907; });
(void)({ const Value t147908 = c2_64101; invoke(t147908, NM(119), SITE(89285), nullptr, uint32_t(0)); });
(void)({ const Value t147909 = c2_64101; ({ const Value t147910[] = {Value((num(x_64108) - (0.6 * num(m3_64102)))), Value((num(y_64109) - (0.3 * num(m3_64102))))}; invoke(t147909, NM(326), SITE(89286), t147910, uint32_t(2)); }); });
(void)({ const Value t147911 = c2_64101; ({ const Value t147912[] = {add(x_64108, Value((0.6 * num(m3_64102)))), Value((num(y_64109) - (0.3 * num(m3_64102))))}; invoke(t147911, NM(276), SITE(89287), t147912, uint32_t(2)); }); });
(void)({ const Value t147913 = c2_64101; ({ const Value t147914[] = {Value((num(x_64108) - (0.6 * num(m3_64102)))), y_64109}; invoke(t147913, NM(326), SITE(89288), t147914, uint32_t(2)); }); });
(void)({ const Value t147915 = c2_64101; ({ const Value t147916[] = {add(x_64108, Value(((d_64105 * 0.6) * num(m3_64102)))), y_64109}; invoke(t147915, NM(276), SITE(89289), t147916, uint32_t(2)); }); });
(void)({ const Value t147917 = c2_64101; ({ const Value t147918[] = {add(x_64108, Value(((d_64105 * 0.8) * num(m3_64102)))), Value((num(y_64109) - (0.3 * num(m3_64102))))}; invoke(t147917, NM(276), SITE(89290), t147918, uint32_t(2)); }); });
(void)({ const Value t147919 = c2_64101; invoke(t147919, NM(291), SITE(89291), nullptr, uint32_t(0)); });
(void)({ const Value t147920 = K2_64098; ({ const Value t147921[] = {X_64107, get(q2_64099, NM(522), SITE(89292)), ({ const Value t147922[] = {K2_64098, ({ Value t147923 = get(q2_64099, NM(532), SITE(89293)); add(t147923, Value(j_64103)); }), made(SHAPE(124), {TX(1324), Value(d_64105)})}; call(G.kid_1299, undefined, t147922, uint32_t(3)); })}; invoke(t147920, NM(579), SITE(89294), t147921, uint32_t(3)); }); });
}
} else {
{
double g_64110 = ((u_64104 - 0.3) / 0.7); Value X_64111 = ({ Value t147925 = get(q2_64099, NM(103), SITE(89295)); add(t147925, Value((d_64105 * num(({ const Value t147924[] = {Value(13.0), Value((-13.0)), Value(g_64110)}; call(G.mix3_265, undefined, t147924, uint32_t(3)); }))))); });
(void)({ const Value t147926 = K2_64098; ({ const Value t147927[] = {X_64111, get(q2_64099, NM(522), SITE(89296)), ({ const Value t147928[] = {K2_64098, ({ Value t147929 = get(q2_64099, NM(532), SITE(89297)); add(t147929, Value(j_64103)); }), made(SHAPE(1543), {Value((((g_64110 * 26.0) / 0.46) * M_PI)), Value((-d_64105))})}; call(G.kid_1299, undefined, t147928, uint32_t(3)); })}; invoke(t147926, NM(579), SITE(89298), t147927, uint32_t(3)); }); });
const Value t147932 = listOf(({ const Value t147930 = T6_64100; ({ const Value t147931[] = {add(X_64111, Value((d_64105 * 1.3)))}; invoke(t147930, NM(81), SITE(89299), t147931, uint32_t(1)); }); })); Value x_64112 = element(t147932, 0.0); Value y_64113 = element(t147932, 1.0);
(void)({ const Value t147935 = ({ const Value t147933 = T6_64100; ({ const Value t147934[] = {listed({Value(150.0), Value(96.0), Value(56.0)})}; invoke(t147933, NM(204), SITE(89300), t147934, uint32_t(1)); }); }); set(c2_64101, NM(289), t147935, SITE(89301)); t147935; });
(void)({ const double t147936 = 1.0; set(c2_64101, NM(290), Value(t147936), SITE(89302)); t147936; });
(void)({ const Value t147937 = c2_64101; invoke(t147937, NM(119), SITE(89303), nullptr, uint32_t(0)); });
(void)({ const Value t147938 = c2_64101; ({ const Value t147939[] = {Value((num(x_64112) - (0.6 * num(m3_64102)))), Value((num(y_64113) - (0.3 * num(m3_64102))))}; invoke(t147938, NM(326), SITE(89304), t147939, uint32_t(2)); }); });
(void)({ const Value t147940 = c2_64101; ({ const Value t147941[] = {add(x_64112, Value((0.6 * num(m3_64102)))), Value((num(y_64113) - (0.3 * num(m3_64102))))}; invoke(t147940, NM(276), SITE(89305), t147941, uint32_t(2)); }); });
(void)({ const Value t147942 = c2_64101; ({ const Value t147943[] = {Value((num(x_64112) - (0.6 * num(m3_64102)))), Value((num(y_64113) - 1.0))}; invoke(t147942, NM(326), SITE(89306), t147943, uint32_t(2)); }); });
(void)({ const Value t147944 = c2_64101; ({ const Value t147945[] = {add(x_64112, Value((0.6 * num(m3_64102)))), Value((num(y_64113) - 1.0))}; invoke(t147944, NM(276), SITE(89307), t147945, uint32_t(2)); }); });
(void)({ const Value t147946 = c2_64101; ({ const Value t147947[] = {Value((num(x_64112) - ((d_64105 * 0.6) * num(m3_64102)))), Value((num(y_64113) - (0.3 * num(m3_64102))))}; invoke(t147946, NM(326), SITE(89308), t147947, uint32_t(2)); }); });
(void)({ const Value t147948 = c2_64101; ({ const Value t147949[] = {Value((num(x_64112) - ((d_64105 * 1.2) * num(m3_64102)))), Value((num(y_64113) - (0.6 * num(m3_64102))))}; invoke(t147948, NM(276), SITE(89309), t147949, uint32_t(2)); }); });
(void)({ const Value t147950 = c2_64101; invoke(t147950, NM(291), SITE(89310), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// tr 45148
Value f9987(double b0_65301, double b1_65302, double w_65291, Value c2_65282, Value p_65288, Value m3_65286) { 

(void)({ const Value t151620 = c2_65282; invoke(t151620, NM(119), SITE(91675), nullptr, uint32_t(0)); });
(void)({ const Value t151621 = c2_65282; ({ const Value t151622[] = {Value(({ Value t151623 = get(p_65288, NM(7), SITE(91676)); (num(t151623) - f9988(b0_65301, w_65291)); })), Value(({ Value t151624 = get(p_65288, NM(8), SITE(91677)); (num(t151624) - (b0_65301 * num(m3_65286))); }))}; invoke(t151621, NM(326), SITE(91678), t151622, uint32_t(2)); }); });
(void)({ const Value t151625 = c2_65282; ({ const Value t151626[] = {Value(({ Value t151627 = get(p_65288, NM(7), SITE(91679)); (num(t151627) - f9988(b1_65302, w_65291)); })), Value(({ Value t151628 = get(p_65288, NM(8), SITE(91680)); (num(t151628) - (b1_65302 * num(m3_65286))); }))}; invoke(t151625, NM(276), SITE(91681), t151626, uint32_t(2)); }); });
(void)({ const Value t151629 = c2_65282; ({ const Value t151630[] = {({ Value t151631 = get(p_65288, NM(7), SITE(91682)); add(t151631, Value(f9988(b1_65302, w_65291))); }), Value(({ Value t151632 = get(p_65288, NM(8), SITE(91683)); (num(t151632) - (b1_65302 * num(m3_65286))); }))}; invoke(t151629, NM(276), SITE(91684), t151630, uint32_t(2)); }); });
(void)({ const Value t151633 = c2_65282; ({ const Value t151634[] = {({ Value t151635 = get(p_65288, NM(7), SITE(91685)); add(t151635, Value(f9988(b0_65301, w_65291))); }), Value(({ Value t151636 = get(p_65288, NM(8), SITE(91686)); (num(t151636) - (b0_65301 * num(m3_65286))); }))}; invoke(t151633, NM(276), SITE(91687), t151634, uint32_t(2)); }); });
(void)({ const Value t151637 = c2_65282; invoke(t151637, NM(277), SITE(91688), nullptr, uint32_t(0)); });
(void)({ const Value t151638 = c2_65282; invoke(t151638, NM(204), SITE(91689), nullptr, uint32_t(0)); });
return undefined;
}
// glass 45239
Value w9997(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65362 = c[0]; Value r4_65363 = c[1]; Value s2_65364 = c[2]; 
{ double e_65365 = 0.0;
for (; (e_65365 < 3.0); (e_65365 = (e_65365 + 1.0))) {
{
double a2_65366 = ((-34.0) + (e_65365 * 24.0)); double f3_65367 = (5.0 + double(i32((num(({ const Value t151751[] = {s2_65364, Value(e_65365)}; call(G.hash_268, undefined, t151751, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_65368 = (17.0 + (4.0 * num(({ const Value t151752[] = {s2_65364, Value(e_65365), Value(2.0)}; call(G.hash_268, undefined, t151752, uint32_t(3)); })))); Value q2_65369 = ({ Value t151753 = listed({listed({Value(150.0), Value(84.0), Value(66.0)}), listed({Value(120.0), Value(140.0), Value(150.0)}), listed({Value(206.0), Value(202.0), Value(190.0)})}); element(t151753, Jmod(num(add(Value(e_65365), s2_65364)), 3.0)); });
(void)({ const Value t151754 = P15_65362; ({ const Value t151755[] = {Value(a2_65366), Value((-1.0)), Value(w_65368), Value(((f3_65367 * 3.6) + 1.0)), q2_65369}; invoke(t151754, NM(488), SITE(91726), t151755, uint32_t(5)); }); });
(void)({ const Value t151756 = P15_65362; ({ const Value t151757[] = {Value((a2_65366 + 0.8)), Value(1.0), Value(5.0), Value(f3_65367), Value((w_65368 / 5.0)), Value(3.6), Value(((w_65368 / 5.0) - 0.9)), Value(2.5), add(s2_65364, Value(e_65365)), made(SHAPE(519), {Value(0.8)})}; invoke(t151756, NM(495), SITE(91727), t151757, uint32_t(10)); }); });
}
} }
return undefined;
}
// function 45270
Value w10002(const Call& c) { Globals& G = *now_; (void)c;   const Value name_65383 = c.fn->held_()[0];  Value K2_65384 = c[0]; Value l_65385 = c[1]; Value T6_65386 = c[2]; 
Value p_65387 = element(l_65385, 0.0);
if (less(({ const Value t151794 = get(K2_65384, NM(104), SITE(91741)); ({ const Value t151795[] = {get(p_65387, NM(481), SITE(91742)), get(T6_65386, NM(522), SITE(91743))}; invoke(t151794, NM(137), SITE(91744), t151795, uint32_t(2)); }); }), Value(1.0), 0)) {
return undefined;
}
Value G23_65388 = ({ Value t151796 = G.ROWG_1342; element(t151796, add(name_65383, get(T6_65386, NM(522), SITE(91745)))); }); Value church3_65389 = ({ const Value t151799 = ({ const Value t151797 = G23_65388; !truthy(t151797) ? t151797 : Value(!truthy(get(K2_65384, NM(1727), SITE(91746)))); }); !truthy(t151799) ? t151799 : ({ const Value t151798[] = {K2_65384, get(T6_65386, NM(522), SITE(91747)), get(T6_65386, NM(127), SITE(91748)), G23_65388}; call(G.kindAt_1142, undefined, t151798, uint32_t(4)); }); });
if (truthy(church3_65389)) {
{
Value w_65392 = get(element(G.CHURCH_1135, church3_65389), NM(4), SITE(91749)); Value P16_65393 = f419(K2_65384, made(SHAPE(76), {Value(({ Value t151801 = get(p_65387, NM(7), SITE(91750)); (num(t151801) - ({ double t151800 = (num(w_65392) / 2.0); (t151800 * num(get(T6_65386, NM(302), SITE(91751)))); })); })), get(p_65387, NM(8), SITE(91752)), get(T6_65386, NM(302), SITE(91753)), ({ const Value t151802[] = {K2_65384, get(T6_65386, NM(522), SITE(91754))}; call(G.near22_1344, undefined, t151802, uint32_t(2)); }), get(T6_65386, NM(190), SITE(91755)), get(T6_65386, NM(61), SITE(91756))}), undefined);
(void)({ const Value t151803 = element(G.CHURCH_1135, church3_65389); ({ const Value t151804[] = {P16_65393, get(T6_65386, NM(61), SITE(91757)), Value(double(i32(num(get(T6_65386, NM(127), SITE(91758)))) & i32(4095.0)))}; invoke(t151803, NM(451), SITE(91759), t151804, uint32_t(3)); }); });
return undefined;
}
}
Value k_65390 = ({ Value t151810 = element(G.SET_1341, name_65383); element(t151810, ({ Value t151809 = ({ double t151808 = ({ double t151807 = ({ double t151806 = (num(get(T6_65386, NM(127), SITE(91760))) * 5.0); (t151806 + double(i32((num(({ const Value t151805[] = {get(get(K2_65384, NM(515), SITE(91761)), NM(516), SITE(91762)), add(Value(1790.0), get(T6_65386, NM(522), SITE(91763))), Value(double(i32((num(get(T6_65386, NM(127), SITE(91764))) / 11.0)) | i32(0.0)))}; call(G.hash_268, undefined, t151805, uint32_t(3)); })) * 11.0)) | i32(0.0))); }); Jmod(t151807, num(lengthOf(element(G.SET_1341, name_65383), SITE(91765)))); }); add(Value(t151808), lengthOf(element(G.SET_1341, name_65383), SITE(91766))); }); Jmod(num(t151809), num(lengthOf(element(G.SET_1341, name_65383), SITE(91767)))); })); }); Value P15_65391 = ({ Value t151814 = made(SHAPE(76), {get(p_65387, NM(7), SITE(91768)), get(p_65387, NM(8), SITE(91769)), get(T6_65386, NM(302), SITE(91770)), ({ const Value t151811[] = {K2_65384, get(T6_65386, NM(522), SITE(91771))}; call(G.near22_1344, undefined, t151811, uint32_t(2)); }), get(T6_65386, NM(190), SITE(91772)), get(T6_65386, NM(61), SITE(91773))}); f419(K2_65384, t151814, made(SHAPE(273), {Value((less(({ const Value t151812 = T6_65386; ({ const Value t151813[] = {Value(9.0)}; invoke(t151812, NM(61), SITE(91774), t151813, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); });
(void)({ const Value t151815 = get(T6_65386, NM(302), SITE(91775)); set(P15_65391, NM(302), t151815, SITE(91776)); t151815; });
(void)({ const Value t151816 = G.KIND6_1340; const Value t151817 = element(t151816, k_65390); ({ const Value t151818[] = {P15_65391, get(T6_65386, NM(61), SITE(91777)), Value(double(i32(num(get(T6_65386, NM(127), SITE(91778)))) & i32(4095.0)))}; call(t151817, t151816, t151818, uint32_t(3)); }); });
return undefined;
}
// move 45778
Value w10040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65548 = c[0]; Value i_65549 = c[1]; Value T6_65550 = c[2]; Value z_65551 = c[3]; 
double m3_65552 = ({ Value t152118 = get(K2_65548, NM(116), SITE(91973)); (num(t152118) / num(add(z_65551, get(K2_65548, NM(517), SITE(91974))))); });
return listed({({ Obj* t152119 = object(2); copyInto(t152119, i_65549); t152119->put(NM(522), z_65551); Value{t152119}; }), ({ Obj* t152120 = object(5); copyInto(t152120, T6_65550); t152120->put(NM(481), ({ const Value t152121 = K2_65548; ({ const Value t152122[] = {get(i_65549, NM(103), SITE(91975)), z_65551}; invoke(t152121, NM(523), SITE(91976), t152122, uint32_t(2)); }); })); t152120->put(NM(8), ({ const Value t152123 = K2_65548; ({ const Value t152124[] = {({ const Value t152125 = get(K2_65548, NM(104), SITE(91977)); ({ const Value t152126[] = {get(i_65549, NM(103), SITE(91978)), z_65551}; invoke(t152125, NM(81), SITE(91979), t152126, uint32_t(2)); }); }), z_65551}; invoke(t152123, NM(524), SITE(91980), t152124, uint32_t(2)); }); })); t152120->put(NM(302), Value(m3_65552)); t152120->put(NM(484), ({ const Value t152127[] = {K2_65548, z_65551}; call(G.near22_1344, undefined, t152127, uint32_t(2)); })); Value{t152120}; })});
}
// keep 48765
Value w10215(const Call& c) { Globals& G = *now_; (void)c;     Value m3_66280 = c[0]; Value k_66281 = c[1]; Value f3_66282 = c[2]; 
Value v_66283 = ({ const Value t153780 = m3_66280; ({ const Value t153781[] = {k_66281}; invoke(t153780, NM(75), SITE(93035), t153781, uint32_t(1)); }); });
if (({ Value t153782 = v_66283; equal(t153782, ({ 0.0; undefined; })); })) {
{
if (({ Value t153783 = get(m3_66280, NM(111), SITE(93036)); less(t153783, Value(G.KEEP_1508), 1); })) {
(void)({ const Value t153784 = m3_66280; invoke(t153784, NM(478), SITE(93037), nullptr, uint32_t(0)); });
}
(void)({ const Value t153785 = m3_66280; ({ const Value t153786[] = {k_66281, (v_66283 = call(f3_66282, undefined, nullptr, uint32_t(0)))}; invoke(t153785, NM(76), SITE(93038), t153786, uint32_t(2)); }); });
}
}
return v_66283;
}
// ends4 49775
Value f10336(Value X_66907, Value d0_66908, double d1_66909, Value edge8_66849, Value high4_66850, Value c2_66842, Value PX_66847, Value PY_66848, Value zb_66835) { 
Value z_66910 = ({ const Value t155021[] = {X_66907}; call(edge8_66849, undefined, t155021, uint32_t(1)); }); Value y_66911 = ({ const Value t155022[] = {X_66907}; call(high4_66850, undefined, t155022, uint32_t(1)); });
(void)({ const Value t155023 = c2_66842; ({ const Value t155024[] = {({ const Value t155025[] = {X_66907, Value((num(z_66910) - num(d0_66908)))}; call(PX_66847, undefined, t155025, uint32_t(2)); }), ({ const Value t155026[] = {y_66911, Value((num(z_66910) - num(d0_66908)))}; call(PY_66848, undefined, t155026, uint32_t(2)); })}; invoke(t155023, NM(326), SITE(93858), t155024, uint32_t(2)); }); });
(void)({ const Value t155027 = c2_66842; ({ const Value t155028[] = {({ const Value t155029[] = {X_66907, Value(Jmax(num(zb_66835), (num(z_66910) - d1_66909)))}; call(PX_66847, undefined, t155029, uint32_t(2)); }), ({ const Value t155030[] = {y_66911, Value(Jmax(num(zb_66835), (num(z_66910) - d1_66909)))}; call(PY_66848, undefined, t155030, uint32_t(2)); })}; invoke(t155027, NM(276), SITE(93859), t155028, uint32_t(2)); }); });
return undefined;
}
// function 51611
Value w10465(const Call& c) { (void)c;   const Value s2_67387 = c.fn->held_()[0]; const Value T6_67386 = c.fn->held_()[1]; const Value me_67388 = c.fn->held_()[2];  Value o2_67391 = c[0]; 
return Value(((((((less(get(o2_67391, NM(370), SITE(94515)), Value(0.0), 1) && !truthy(get(o2_67391, NM(757), SITE(94516)))) && !truthy(get(o2_67391, NM(838), SITE(94517)))) && !truthy(get(o2_67391, NM(2980), SITE(94518)))) && ({ Value t155914 = get(o2_67391, NM(103), SITE(94519)); less(t155914, add(s2_67387, Value(3.0)), 1); })) && ({ double t155915 = (num(get(o2_67391, NM(103), SITE(94520))) - num(s2_67387)); (t155915 < (70.0 + (Jmax(0.0, num(get(T6_67386, NM(296), SITE(94521)))) * 1.6))); })) && (std::fabs((num(get(o2_67391, NM(81), SITE(94522))) - num(me_67388))) < 0.6)));
}
// free 52445
Value w10557(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67714 = c[0]; Value U2_67715 = c[1]; Value mid6_67716 = c[2]; Value things21_67717 = c[3]; Value V5_67718 = c[4]; 
Value q2_67719 = f920(o_67714, U2_67715, mid6_67716, things21_67717, ({ const Value t156761[] = {Value(150.0), Value((24.0 + (num(V5_67718) * 5.0)))}; call(G.min2_1738, undefined, t156761, uint32_t(2)); }), MISSING, undefined, undefined, undefined);
return Value((({ Value t156762 = get(q2_67719, NM(862), SITE(95359)); !equal(t156762, ({ 0.0; undefined; })); }) && (!truthy(get(q2_67719, NM(860), SITE(95360))) || ({ Value t156766 = get(q2_67719, NM(710), SITE(95361)); less(t156766, ({ Value t156765 = ({ Value t156764 = get(q2_67719, NM(862), SITE(95362)); add(t156764, ({ const Value t156763[] = {get(o_67714, NM(85), SITE(95363)), Value(1.9)}; call(G.need_1770, undefined, t156763, uint32_t(2)); })); }); add(t156765, Value((num(V5_67718) * 0.8))); }), 1); }))));
}
// function 53438
Value w10649(const Call& c) { (void)c;   const Value o_68219 = c.fn->held_()[0]; const Value back6_68223 = c.fn->held_()[1];  Value e_68224 = c[0]; 
double d_68225 = ({ double t157985 = ({ Value t157983 = get(e_68224, NM(103), SITE(96652)); (num(t157983) - num(get(o_68219, NM(103), SITE(96653)))); }); (t157985 - (num(({ Value t157984 = get(e_68224, NM(85), SITE(96654)); add(t157984, get(o_68219, NM(85), SITE(96655))); })) / 2.0)); });
return Value((((less(get(e_68224, NM(370), SITE(96656)), Value(0.0), 0) && !truthy(get(e_68224, NM(757), SITE(96657)))) && (d_68225 > ({ double t157986 = (-num(get(o_68219, NM(85), SITE(96658)))); (t157986 - num(get(e_68224, NM(85), SITE(96659)))); }))) && (d_68225 < (num(({ Value t157987 = get(o_68219, NM(296), SITE(96660)); add(t157987, Value(Jmax(num(get(e_68224, NM(296), SITE(96661))), 9.0))); })) * num(back6_68223)))));
}
// constructor 53533
Value w10665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68305 = c[0]; 
(void)({ const Value t158143 = T6_68305; set(self, NM(807), t158143, SITE(96784)); t158143; });
(void)({ const bool t158144 = false; set(self, NM(220), Value(t158144), SITE(96785)); t158144; });
(void)({ const double t158145 = 0.0; set(self, NM(117), Value(t158145), SITE(96786)); t158145; });
(void)({ const Value t158146 = null; set(self, NM(152), t158146, SITE(96787)); t158146; });
(void)({ const double t158147 = 1.0; set(self, NM(126), Value(t158147), SITE(96788)); t158147; });
(void)({ const Value t158148 = null; set(self, NM(779), t158148, SITE(96789)); t158148; });
(void)({ const Value t158149 = made(SHAPE(1660), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1973), t158149, SITE(96790)); t158149; });
(void)({ const Value t158150 = null; set(self, NM(359), t158150, SITE(96791)); t158150; });
(void)({ const double t158151 = 0.0; set(self, NM(2450), Value(t158151), SITE(96792)); t158151; });
(void)({ const Value t158152 = null; set(self, NM(1294), t158152, SITE(96793)); t158152; });
(void)({ const Value t158154 = ({ const Value t158153[] = {T6_68305}; construct(G.Strips_1810, t158153, uint32_t(1)); }); set(self, NM(863), t158154, SITE(96794)); t158154; });
(void)({ Value t158156 = get(self, NM(863), SITE(96795)); ({ const Value t158155 = Value(function(w10666, "", 1, {self}, 2)); set(t158156, NM(2682), t158155, SITE(96796)); t158155; }); });
(void)({ const Value t158158 = ({ const Value t158157[] = {Value((G.SEE_1812 + 1.0))}; construct(global(NM(205), SITE(96797)), t158157, uint32_t(1)); }); set(self, NM(1565), t158158, SITE(96798)); t158158; });
(void)({ const Value t158159 = construct(global(NM(653), SITE(96799)), nullptr, uint32_t(0)); set(self, NM(1848), t158159, SITE(96800)); t158159; });
(void)({ const Value t158160 = null; set(self, NM(146), t158160, SITE(96801)); t158160; });
(void)({ const bool t158161 = false; set(self, NM(629), Value(t158161), SITE(96802)); t158161; });
(void)({ const double t158162 = 0.0; set(self, NM(3016), Value(t158162), SITE(96803)); t158162; });
(void)({ const Value t158163 = null; set(self, NM(2104), t158163, SITE(96804)); t158163; });
return self;
}
// waits_ 53714
Value w10681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68404 = c[0]; Value v_68405 = c[1]; Value t158352 = c[2]; if (t158352.undef()) t158352 = Value(1.7); Value secs2_68406 = t158352; 
Value T6_68407 = get(self, NM(807), SITE(96989));
for (Walk t158353(get(T6_68407, NM(117), SITE(96990))); t158353.next();) { Value o_68408 = t158353.now();
if ((less(get(o_68408, NM(370), SITE(96991)), Value(0.0), 0) && !truthy(get(o_68408, NM(757), SITE(96992))))) {
{
double d_68409 = (num(get(o_68408, NM(103), SITE(96993))) - num(s2_68404)); double h4_68410 = (num(({ Value t158354 = get(o_68408, NM(85), SITE(96994)); add(t158354, get(T6_68407, NM(85), SITE(96995))); })) / 2.0);
if (((d_68409 > ((-h4_68410) - 0.5)) && less(Value(((d_68409 - h4_68410) / Jmax(2.0, num(add(v_68405, get(o_68408, NM(296), SITE(96996))))))), secs2_68406, 0))) {
return o_68408;
}
}
}
}
return null;
}
// step 54793
Value w10754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68917 = c[0]; Value dt_68918 = c[1]; Value A3_68919 = c[2]; Value gap3_68920 = c[3]; Value want_68921 = c[4]; Value N8_68922 = c[5]; 
Value T6_68923 = get(self, NM(807), SITE(98704)); Value v_68924 = get(T6_68923, NM(296), SITE(98705));
Value small11_68925 = ({ const Value t160002 = ({ const bool t159996 = less(N8_68922, Value(2.0), 0); t159996 ? Value(t159996) : ({ const Value t159995 = get(o_68917, NM(225), SITE(98706)); !truthy(t159995) ? t159995 : Value(less(get(o_68917, NM(1294), SITE(98707)), Value(1.0), 0)); }); }); truthy(t160002) ? t160002 : Value(less(({ double t160001 = ({ Value t159999 = ({ const Value t159997 = self; ({ const Value t159998[] = {o_68917}; invoke(t159997, NM(1328), SITE(98708), t159998, uint32_t(1)); }); }); (num(t159999) * G.LANE4_1825); }); add(Value(t160001), ({ const Value t160000[] = {o_68917}; call(G.halfOf_1802, undefined, t160000, uint32_t(1)); })); }), Value(1.75), 0)); });
if (truthy(({ const Value t160008 = get(o_68917, NM(3009), SITE(98709)); !truthy(t160008) ? t160008 : ({ const Value t160007 = ({ const bool t160005 = ((!truthy(small11_68925) || ({ Value t160003 = get(self, NM(12), SITE(98710)); less(t160003, Value((G.GONE_1829 + 1.0)), 2); })) || ({ Value t160004 = get(o_68917, NM(3010), SITE(98711)); !equal(t160004, ({ 0.0; undefined; })); })); t160005 ? Value(t160005) : get(o_68917, NM(1144), SITE(98712)); }); truthy(t160007) ? t160007 : Value(({ Value t160006 = get(o_68917, NM(2707), SITE(98713)); !equal(t160006, ({ 0.0; undefined; })); })); }); }))) {
{
(void)({ const Value t160009 = self; ({ const Value t160010[] = {o_68917}; invoke(t160009, NM(1131), SITE(98714), t160010, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(({ const Value t160021 = ({ const Value t160020 = ({ const Value t160019 = ({ const Value t160018 = ({ const Value t160016 = ({ const Value t160015 = ({ const Value t160013 = ({ const bool t160012 = ((!truthy(small11_68925) || less(get(o_68917, NM(370), SITE(98715)), Value(0.0), 0)) || ({ Value t160011 = get(self, NM(12), SITE(98716)); less(t160011, Value((G.GONE_1829 + 1.0)), 2); })); t160012 ? Value(t160012) : get(o_68917, NM(838), SITE(98717)); }); truthy(t160013) ? t160013 : get(o_68917, NM(2980), SITE(98718)); }); truthy(t160015) ? t160015 : Value(({ Value t160014 = get(o_68917, NM(3010), SITE(98719)); !equal(t160014, ({ 0.0; undefined; })); })); }); truthy(t160016) ? t160016 : get(o_68917, NM(1144), SITE(98720)); }); truthy(t160018) ? t160018 : Value(({ Value t160017 = get(o_68917, NM(2707), SITE(98721)); !equal(t160017, ({ 0.0; undefined; })); })); }); truthy(t160019) ? t160019 : Value(less(get(o_68917, NM(3083), SITE(98722)), Value(0.0), 1)); }); truthy(t160020) ? t160020 : get(o_68917, NM(753), SITE(98723)); }); truthy(t160021) ? t160021 : get(o_68917, NM(15), SITE(98724)); }))) {
return undefined;
}
Value need3_68926 = ({ const Value t160022 = self; ({ const Value t160023[] = {o_68917}; invoke(t160022, NM(1328), SITE(98725), t160023, uint32_t(1)); }); }); Value L22_68927 = ({ Value t160024 = get(o_68917, NM(85), SITE(98726)); add(t160024, get(T6_68923, NM(85), SITE(98727))); });
if (equal(get(o_68917, NM(3009), SITE(98728)), Value(2.0))) {
{
if (less(gap3_68920, Value((((-num(L22_68927)) - 3.0) - (0.2 * Jmax(0.0, num(v_68924))))), 0)) {
{
({ const Value t160025 = get(self, NM(1973), SITE(98729)); const Value t160027 = get(t160025, NM(1633), SITE(98730)); const double t160028 = (num(t160027) + 1.0); set(t160025, NM(1633), Value(t160028), SITE(98731)); t160028; });
(void)({ const Value t160029 = self; ({ const Value t160030[] = {o_68917}; invoke(t160029, NM(1131), SITE(98732), t160030, uint32_t(1)); }); });
(void)({ const double t160031 = 0.0; set(o_68917, NM(2055), Value(t160031), SITE(98733)); t160031; });
return undefined;
}
}
if (((({ Value t160032 = get(o_68917, NM(103), SITE(98734)); less(t160032, get(T6_68923, NM(103), SITE(98735)), 0); }) && less(v_68924, Value(0.5), 1)) && ((less(v_68924, Value((num(want_68921) - 1.0)), 1) || (less(gap3_68920, Value(((-num(L22_68927)) * 0.7)), 1) && ({ Value t160036 = ({ const Value t160033 = self; ({ const Value t160034[] = {o_68917}; invoke(t160033, NM(166), SITE(98736), t160034, uint32_t(1)); }); }); less(t160036, Value((1.0 + (({ Value t160035 = get(o_68917, NM(296), SITE(98737)); (num(t160035) * num(get(o_68917, NM(296), SITE(98738)))); }) / 6.0))), 0); }))) || ((less(v_68924, add(get(o_68917, NM(296), SITE(98739)), Value(1.0)), 1) && less(get(T6_68923, NM(1163), SITE(98740)), Value(0.4), 1)) && less(gap3_68920, Value(((-num(L22_68927)) / 2.0)), 1))))) {
{
(void)({ const double t160037 = 3.0; set(o_68917, NM(3009), Value(t160037), SITE(98741)); t160037; });
({ const Value t160038 = get(self, NM(1973), SITE(98742)); const Value t160040 = get(t160038, NM(1266), SITE(98743)); const double t160041 = (num(t160040) + 1.0); set(t160038, NM(1266), Value(t160041), SITE(98744)); t160041; });
}
} else {
{
if (({ Value t160042 = add(need3_68926, Value(0.04)); less(t160042, get(o_68917, NM(1145), SITE(98745)), 1); })) {
(void)({ const double t160043 = Jmin(1.0, num(add(need3_68926, Value(0.06)))); set(o_68917, NM(1145), Value(t160043), SITE(98746)); t160043; });
}
if ((((less(gap3_68920, Value(1.0), 1) && !truthy(({ const Value t160044 = self; ({ const Value t160045[] = {o_68917}; invoke(t160044, NM(159), SITE(98747), t160045, uint32_t(1)); }); }))) && ({ double t160046 = (Jpow((num(get(o_68917, NM(296), SITE(98748))) - num(v_68924)), 2.0) / 8.0); (t160046 < (num(gap3_68920) - 0.5)); })) && (({ const Value t160047 = o_68917; const Value t160049 = get(t160047, NM(3084), SITE(98749)); const double t160050 = (num(t160049) - num(dt_68918)); set(t160047, NM(3084), Value(t160050), SITE(98750)); t160050; }) < 0.0))) {
{
(void)({ const double t160051 = 0.25; set(o_68917, NM(3084), Value(t160051), SITE(98751)); t160051; });
if (!truthy(({ const Value t160052 = self; ({ const Value t160053[] = {o_68917, gap3_68920, need3_68926, want_68921, Value(true)}; invoke(t160052, NM(1314), SITE(98752), t160053, uint32_t(5)); }); }))) {
{
(void)({ const Value t160054 = self; ({ const Value t160055[] = {o_68917}; invoke(t160054, NM(1131), SITE(98753), t160055, uint32_t(1)); }); });
(void)({ const double t160056 = 1.0; set(o_68917, NM(3009), Value(t160056), SITE(98754)); t160056; });
return undefined;
}
}
}
}
(void)({ const Value t160057 = self; ({ const Value t160058[] = {o_68917, gap3_68920, need3_68926}; invoke(t160057, NM(737), SITE(98755), t160058, uint32_t(3)); }); });
return undefined;
}
}
}
}
if (equal(get(o_68917, NM(3009), SITE(98756)), Value(3.0))) {
{
if ((less(gap3_68920, Value(1.2), 1) || ({ Value t160059 = get(o_68917, NM(103), SITE(98757)); less(t160059, get(T6_68923, NM(103), SITE(98758)), 1); }))) {
{
(void)({ const Value t160060 = self; ({ const Value t160061[] = {o_68917}; invoke(t160060, NM(1131), SITE(98759), t160061, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t160062 = self; ({ const Value t160063[] = {o_68917, gap3_68920, need3_68926}; invoke(t160062, NM(737), SITE(98760), t160063, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(({ const Value t160067 = ({ const bool t160066 = less(need3_68926, add(get(o_68917, NM(81), SITE(98761)), Value(0.02)), 0); t160066 ? Value(t160066) : ({ const Value t160064 = self; ({ const Value t160065[] = {o_68917}; invoke(t160064, NM(159), SITE(98762), t160065, uint32_t(1)); }); }); }); truthy(t160067) ? t160067 : Value(less(gap3_68920, Value((((-num(get(o_68917, NM(85), SITE(98763)))) / 2.0) - 1.0)), 0)); }))) {
{
if (truthy(get(o_68917, NM(3009), SITE(98764)))) {
(void)({ const Value t160068 = self; ({ const Value t160069[] = {o_68917}; invoke(t160068, NM(1131), SITE(98765), t160069, uint32_t(1)); }); });
}
return undefined;
}
}
if (((((!equal(get(A3_68919, NM(425), SITE(98766)), T6_68923) && !truthy(({ const Value t160072 = ({ const Value t160070 = get(T6_68923, NM(1163), SITE(98767)); !truthy(t160070) ? t160070 : Value(less(gap3_68920, Value((40.0 + (num(get(o_68917, NM(296), SITE(98768))) * 4.0))), 0)); }); !truthy(t160072) ? t160072 : Value((equal(get(A3_68919, NM(425), SITE(98769)), null) || (equal(get(get(A3_68919, NM(425), SITE(98770)), NM(3009), SITE(98771)), Value(2.0)) && ({ Value t160071 = get(get(A3_68919, NM(425), SITE(98772)), NM(103), SITE(98773)); less(t160071, get(o_68917, NM(103), SITE(98774)), 1); })))); }))) || less(want_68921, add(v_68924, Value(1.6)), 0)) || less(gap3_68920, Value((25.0 + (num(get(o_68917, NM(296), SITE(98775))) * 7.0))), 1)) || (std::fabs(num(v_68924)) > 23.0))) {
{
if (truthy(get(o_68917, NM(3009), SITE(98776)))) {
(void)({ const Value t160073 = self; ({ const Value t160074[] = {o_68917}; invoke(t160073, NM(1131), SITE(98777), t160074, uint32_t(1)); }); });
}
return undefined;
}
}
if ((less(get(self, NM(1851), SITE(98778)), Value(2.0), 1) && ({ Value t160076 = ({ const Value t160075 = get(o_68917, NM(3085), SITE(98779)); truthy(t160075) ? t160075 : Value(0.0); }); less(t160076, Value((G.BACK2_1830 - 2.5)), 1); }))) {
(void)({ const double t160077 = (G.BACK2_1830 - 2.5); set(o_68917, NM(3085), Value(t160077), SITE(98780)); t160077; });
}
if (!truthy(get(o_68917, NM(3009), SITE(98781)))) {
{
(void)({ const double t160078 = 1.0; set(o_68917, NM(3009), Value(t160078), SITE(98782)); t160078; });
(void)({ const double t160079 = 0.0; set(o_68917, NM(3079), Value(t160079), SITE(98783)); t160079; });
({ const Value t160080 = get(self, NM(1973), SITE(98784)); const Value t160082 = get(t160080, NM(1721), SITE(98785)); const double t160083 = (num(t160082) + 1.0); set(t160080, NM(1721), Value(t160083), SITE(98786)); t160083; });
(void)({ const double t160085 = (less(v_68924, Value((num(want_68921) * 0.75)), 1) ? (1.5 + (3.0 * num(({ const Value t160084 = T6_68923; invoke(t160084, NM(1391), SITE(98787), nullptr, uint32_t(0)); })))) : 0.0); set(o_68917, NM(3084), Value(t160085), SITE(98788)); t160085; });
}
}
(void)({ const Value t160086 = o_68917; const Value t160088 = get(t160086, NM(3079), SITE(98789)); const Value t160089 = add(t160088, dt_68918); set(t160086, NM(3079), t160089, SITE(98790)); t160089; });
if ((({ const Value t160090 = o_68917; const Value t160092 = get(t160090, NM(3084), SITE(98791)); const double t160093 = (num(t160092) - num(dt_68918)); set(t160090, NM(3084), Value(t160093), SITE(98792)); t160093; }) > 0.0)) {
return undefined;
}
(void)({ const double t160094 = 0.2; set(o_68917, NM(3084), Value(t160094), SITE(98793)); t160094; });
if (truthy(({ const Value t160095 = self; ({ const Value t160096[] = {o_68917, gap3_68920, need3_68926, want_68921}; invoke(t160095, NM(1314), SITE(98794), t160096, uint32_t(4)); }); }))) {
{
(void)({ const double t160097 = 2.0; set(o_68917, NM(3009), Value(t160097), SITE(98795)); t160097; });
(void)({ const Value t160098 = self; ({ const Value t160099[] = {o_68917, gap3_68920, need3_68926}; invoke(t160098, NM(737), SITE(98796), t160099, uint32_t(3)); }); });
}
} else {
if ((equal(get(o_68917, NM(1291), SITE(98797)), Value(4.0)) && (std::fabs(num(v_68924)) < 3.0))) {
(void)({ const Value t160100 = self; ({ const Value t160101[] = {o_68917}; invoke(t160100, NM(751), SITE(98798), t160101, uint32_t(1)); }); });
}
}
return undefined;
}
// at5 55005
Value w10770(const Call& c) { Globals& G = *now_; (void)c;     Value l_68989 = c[0]; Value h4_68990 = c[1]; 
double i_68991 = Jmod(std::floor(num(h4_68990)), 24.0); double f3_68992 = (num(h4_68990) - std::floor(num(h4_68990)));
return ({ const Value t160251[] = {element(l_68989, i_68991), element(l_68989, Jmod((i_68991 + 1.0), 24.0)), Value(f3_68992)}; call(G.mix3_265, undefined, t160251, uint32_t(3)); });
}
// steer 55455
Value w10821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69194 = c[0]; Value to2_69195 = c[1]; Value on14_69196 = c[2]; Value dt_69197 = c[3]; Value rate_69198 = c[4]; Value sharp_69199 = c[5]; 
if (truthy(({ const Value t160870 = ({ const Value t160867[] = {o_69194}; call(G.two5_1617, undefined, t160867, uint32_t(1)); }); !truthy(t160870) ? t160870 : Value(({ Value t160869 = get(o_69194, NM(296), SITE(99628)); less(t160869, ({ const Value t160868[] = {o_69194}; call(G.walk_1623, undefined, t160868, uint32_t(1)); }), 0); })); }))) {
(void)f869(o_69194, dt_69197);
} else {
if (truthy(({ const Value t160871[] = {o_69194}; call(G.two5_1617, undefined, t160871, uint32_t(1)); }))) {
{
double k2_69209 = (equal(sharp_69199, Value(2.0)) ? 2.0 : (truthy(sharp_69199) ? 1.0 : 0.0));
return ({ Value t160878 = (truthy(on14_69196) ? to2_69195 : ({ 0.0; undefined; })); double t160879 = ({ double t160876 = ({ Value t160874 = ({ const Value t160872[] = {o_69194, Value(k2_69209)}; call(G.sway_1808, undefined, t160872, uint32_t(2)); }); (num(t160874) * num(({ const Value t160873 = get(get(get(self, NM(1520), SITE(99629)), NM(863), SITE(99630)), NM(183), SITE(99631)); truthy(t160873) ? t160873 : Value(1.0); }))); }); (t160876 * num(((k2_69209 == 2.0) ? ({ const Value t160875 = get(get(self, NM(1520), SITE(99632)), NM(863), SITE(99633)); invoke(t160875, NM(3034), SITE(99634), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f868(o_69194, t160878, t160879, Jmin(num(rate_69198), num(({ const Value t160877[] = {o_69194}; call(G.slide_1809, undefined, t160877, uint32_t(1)); }))), Value(k2_69209), dt_69197); });
}
}
}
double d_69200 = (truthy(on14_69196) ? (num(to2_69195) - num(get(o_69194, NM(81), SITE(99635)))) : 0.0); double k_69201 = (equal(sharp_69199, Value(2.0)) ? 2.0 : (truthy(sharp_69199) ? 1.0 : 0.0)); bool back6_69202 = ((std::fabs(num(({ const Value t160880 = get(o_69194, NM(803), SITE(99636)); truthy(t160880) ? t160880 : Value(0.0); }))) > 0.1) && ((num(get(o_69194, NM(803), SITE(99637))) * d_69200) < 0.0));
if (!back6_69202) {
(void)({ const double t160883 = ((std::fabs(num(({ const Value t160882 = get(o_69194, NM(803), SITE(99639)); truthy(t160882) ? t160882 : Value(0.0); }))) < 0.05) ? k_69201 : Jmax(k_69201, num(({ const Value t160881 = get(o_69194, NM(203), SITE(99638)); truthy(t160881) ? t160881 : Value(0.0); })))); set(o_69194, NM(203), Value(t160883), SITE(99640)); t160883; });
}
double acc_69203 = (equal(get(o_69194, NM(3089), SITE(99650)), Value(1.0)) ? 0.5 : ({ double t160890 = ({ Value t160887 = ({ const Value t160884[] = {o_69194, Value((back6_69202 ? Jmax(k_69201, num(({ const Value t160885 = get(o_69194, NM(203), SITE(99641)); truthy(t160885) ? t160885 : Value(0.0); }))) : k_69201))}; call(G.sway_1808, undefined, t160884, uint32_t(2)); }); (num(t160887) * num(({ const Value t160886 = get(get(get(self, NM(1520), SITE(99642)), NM(863), SITE(99643)), NM(183), SITE(99644)); truthy(t160886) ? t160886 : Value(1.0); }))); }); (t160890 * num((((k_69201 == 2.0) || (equal(get(o_69194, NM(203), SITE(99648)), Value(2.0)) && (std::fabs(num(({ const Value t160889 = get(o_69194, NM(803), SITE(99649)); truthy(t160889) ? t160889 : Value(0.0); }))) > 0.1))) ? ({ const Value t160888 = get(get(self, NM(1520), SITE(99645)), NM(863), SITE(99646)); invoke(t160888, NM(3034), SITE(99647), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_69204 = (equal(get(o_69194, NM(3089), SITE(99652)), Value(1.0)) ? ({ double t160891 = G.LOCK2_1864; (t160891 * num(get(o_69194, NM(296), SITE(99651)))); }) : Jmin(num(rate_69198), num(({ const Value t160892[] = {o_69194}; call(G.slide_1809, undefined, t160892, uint32_t(1)); })))); Value u_69205 = ({ const Value t160893[] = {Value((Jsign(d_69200) * Jmin((4.0 * std::fabs(d_69200)), std::sqrt(((2.1 * acc_69203) * std::fabs(d_69200)))))), Value((-top3_69204)), Value(top3_69204)}; call(G.clamp4_264, undefined, t160893, uint32_t(3)); }); Value V5_69206 = ({ const Value t160894 = get(o_69194, NM(803), SITE(99653)); truthy(t160894) ? t160894 : Value(0.0); }); double a2_69207 = ((acc_69203 * (((std::fabs(num(u_69205)) < std::fabs(num(V5_69206))) || ((num(u_69205) * num(V5_69206)) < 0.0)) ? G.FIRMER_1807 : 1.0)) * num(dt_69197));
(void)({ const Value t160896 = add(V5_69206, ({ const Value t160895[] = {Value((num(u_69205) - num(V5_69206))), Value((-a2_69207)), Value(a2_69207)}; call(G.clamp4_264, undefined, t160895, uint32_t(3)); })); set(o_69194, NM(803), t160896, SITE(99654)); t160896; });
Value n3_69208 = ({ Value t160897 = get(o_69194, NM(81), SITE(99655)); add(t160897, Value((num(get(o_69194, NM(803), SITE(99656))) * num(dt_69197)))); });
if (truthy(({ const Value t160899 = ({ const Value t160898 = on14_69196; !truthy(t160898) ? t160898 : Value((((num(to2_69195) - num(n3_69208)) * d_69200) <= 0.0)); }); !truthy(t160899) ? t160899 : Value((std::fabs(num(get(o_69194, NM(803), SITE(99657)))) < 0.06)); }))) {
{
(void)({ const Value t160900 = to2_69195; set(o_69194, NM(81), t160900, SITE(99658)); t160900; });
(void)({ const double t160901 = 0.0; set(o_69194, NM(803), Value(t160901), SITE(99659)); t160901; });
}
} else {
(void)({ const Value t160902 = n3_69208; set(o_69194, NM(81), t160902, SITE(99660)); t160902; });
}
return undefined;
}
// function 57021
Value w10901(const Call& c) { (void)c;      
return Value(1.8);
}
// drip2 57220
Value w10945(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double S03_69742 = num(c.fn->held_()[0]); const Value pit3_69757 = c.fn->held_()[1]; const bool slabs2_69761 = truthy(c.fn->held_()[2]);  Value X_69943 = c[0]; Value o_69944 = c[1]; Value u_69945 = c[2]; Value i_69946 = c[3]; 
if (((less(X_69943, Value(S03_69742), 0) || less(X_69943, Value((S03_69742 + G.CELL8_1903)), 3)) || !truthy(get(({ const Value t163084 = self; ({ const Value t163085[] = {X_69943}; invoke(t163084, NM(256), SITE(101946), t163085, uint32_t(1)); }); }), NM(1723), SITE(101947))))) {
return undefined;
}
Value h4_69947 = Value(function(w10946, "h4", 1, {X_69943, i_69946, self}, 2)); double r4_69948 = (0.16 + (0.15 * num(({ const Value t163086[] = {Value(1.0)}; call(h4_69947, undefined, t163086, uint32_t(1)); }))));
if (less(({ const Value t163087[] = {Value(0.0)}; call(h4_69947, undefined, t163087, uint32_t(1)); }), u_69945, 0)) {
(void)({ const Value t163088[] = {Value(2.0), add(X_69943, Value((1.2 * (num(({ const Value t163089[] = {Value(2.0)}; call(h4_69947, undefined, t163089, uint32_t(1)); })) - 0.5)))), add(o_69944, Value(((num(({ const Value t163090[] = {Value(3.0)}; call(h4_69947, undefined, t163090, uint32_t(1)); })) - 0.5) * 0.34))), f10927(h4_69947, r4_69948, (1.5 + (1.4 * num(({ const Value t163091[] = {Value(4.0)}; call(h4_69947, undefined, t163091, uint32_t(1)); }))))), made(SHAPE(1491), {Value(((slabs2_69761 ? 1.15 : 0.95) * (0.7 + (0.3 * num(({ const Value t163092[] = {Value(5.0)}; call(h4_69947, undefined, t163092, uint32_t(1)); }))))))})}; call(pit3_69757, undefined, t163088, uint32_t(5)); });
}
return undefined;
}
// stand 57429
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value t_70179 = c[0]; 
return made(SHAPE(1704), {Value((0.02 * num(({ const Value t163453[] = {Value((num(t_70179) * 0.7))}; call(G.sin4_1932, undefined, t163453, uint32_t(1)); })))), G.D4_1945, G.E_1946});
}
// monkeyWalk 61247
Value w11159(const Call& c) { (void)c;      
return Value(0.4);
}
// function 61762
Value w11196(const Call& c) { (void)c;     Value a2_70658 = c[0]; 
return get(a2_70658, NM(1193), SITE(102377));
}
// function 61892
Value w11217(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value(!truthy(get(self, NM(3138), SITE(102643))));
}
// tube 62461
Value w11242(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70878 = c[0]; Value i_70879 = c[1]; Value B14_70880 = c[2]; Value T6_70881 = c[3]; 
Value P15_70882 = get(T6_70881, NM(892), SITE(102917)); Value wall6_70883 = ({ Value t165071 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t165071, Jmod(num(get(i_70879, NM(516), SITE(102918))), 4.0)); }); Value white2_70884 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_70885 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C7_70886 = get(get(K2_70878, NM(207), SITE(102919)), NM(65), SITE(102920));
(void)({ const Value t165072 = B14_70880; ({ const Value t165073[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t165074[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_70882, undefined, t165074, uint32_t(1)); })}; invoke(t165072, NM(120), SITE(102921), t165073, uint32_t(5)); }); });
(void)({ const Value t165075 = B14_70880; ({ const Value t165076[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t165077[] = {sheet10_70885}; call(P15_70882, undefined, t165077, uint32_t(1)); })}; invoke(t165075, NM(509), SITE(102922), t165076, uint32_t(2)); }); });
(void)({ const Value t165078 = B14_70880; ({ const Value t165079[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t165080[] = {wall6_70883}; call(P15_70882, undefined, t165080, uint32_t(1)); })}; invoke(t165078, NM(120), SITE(102923), t165079, uint32_t(5)); }); });
(void)({ const Value t165081 = T6_70881; ({ const Value t165082[] = {B14_70880}; invoke(t165081, NM(647), SITE(102924), t165082, uint32_t(1)); }); });
(void)({ const Value t165083 = B14_70880; ({ const Value t165084[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t165085 = K2_70878; ({ const Value t165086[] = {({ const Value t165087[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_70882, undefined, t165087, uint32_t(1)); })}; invoke(t165085, NM(479), SITE(102925), t165086, uint32_t(1)); }); })}; invoke(t165083, NM(120), SITE(102926), t165084, uint32_t(5)); }); });
(void)({ const Value t165088[] = {K2_70878, B14_70880, T6_70881, TX(11903), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_2090, undefined, t165088, uint32_t(8)); });
{ double f3_70887 = 0.0;
for (; (f3_70887 < 3.0); (f3_70887 = (f3_70887 + 1.0))) {
{
double y_70888 = (4.1 + (f3_70887 * 3.0));
(void)({ const Value t165090[] = {B14_70880, Value((-2.3)), Value((y_70888 + 0.1)), Value(1.5), Value(2.1), ({ const Value t165091[] = {K2_70878, T6_70881, ({ const Value t165092[] = {get(i_70879, NM(516), SITE(102927)), Value(f3_70887)}; call(G.hash_268, undefined, t165092, uint32_t(2)); })}; call(G.lit4_2089, undefined, t165091, uint32_t(3)); })}; call(G.lone2_2097, undefined, t165090, uint32_t(6)); });
(void)({ const Value t165093[] = {B14_70880, Value(0.2), Value((y_70888 + 0.1)), Value(1.7), Value(2.1), ({ const Value t165094[] = {K2_70878, T6_70881, ({ const Value t165095[] = {get(i_70879, NM(516), SITE(102928)), Value((f3_70887 + 5.0))}; call(G.hash_268, undefined, t165095, uint32_t(2)); })}; call(G.lit4_2089, undefined, t165094, uint32_t(3)); })}; call(G.lone2_2097, undefined, t165093, uint32_t(6)); });
(void)({ const Value t165096 = B14_70880; ({ const Value t165097[] = {listed({listed({listed({Value((-1.55)), Value((y_70888 + 0.1))}), listed({Value((-1.55)), Value((y_70888 + 2.2))})}), listed({listed({Value(1.05), Value((y_70888 + 0.1))}), listed({Value(1.05), Value((y_70888 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t165096, NM(210), SITE(102929), t165097, uint32_t(4)); }); });
(void)({ const Value t165098 = B14_70880; ({ const Value t165099[] = {Value((-3.1)), Value((y_70888 - 0.22)), Value(5.8), Value(0.24), ({ const Value t165100[] = {white2_70884}; call(P15_70882, undefined, t165100, uint32_t(1)); })}; invoke(t165098, NM(120), SITE(102930), t165099, uint32_t(5)); }); });
if (less(get(B14_70880, NM(302), SITE(102931)), Value(5.0), 1)) {
(void)({ const Value t165101 = B14_70880; ({ const Value t165102[] = {({ Arr* t165103 = array(2); spread(t165103, ({ const Value t165104[] = {Value(y_70888), Value((y_70888 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_2092, undefined, t165104, uint32_t(5)); })); t165103->push(listed({listed({Value((-3.0)), Value((y_70888 + 0.85))}), listed({Value(2.6), Value((y_70888 + 0.85))})})); Value{t165103}; }), Value(0.9), Value(0.95), white2_70884}; invoke(t165101, NM(210), SITE(102932), t165102, uint32_t(4)); }); });
}
{ double e_70889 = 0.0;
for (; (e_70889 < 5.0); (e_70889 = (e_70889 + 1.0))) {
if (less(({ const Value t165106[] = {get(i_70879, NM(516), SITE(102933)), Value(f3_70887), Value((e_70889 + 9.0))}; call(G.hash_268, undefined, t165106, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t165107 = B14_70880; ({ const Value t165108[] = {Value(((-2.6) + (e_70889 * 1.15))), Value(((y_70888 + 0.95) + (0.1 * double(i32(e_70889) & i32(1.0))))), Value(0.26), ({ const Value t165109[] = {((Jmod(e_70889, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_70882, undefined, t165109, uint32_t(1)); })}; invoke(t165107, NM(349), SITE(102934), t165108, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t165110 = B14_70880; ({ const Value t165111[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t165112[] = {white2_70884}; call(P15_70882, undefined, t165112, uint32_t(1)); })}; invoke(t165110, NM(509), SITE(102935), t165111, uint32_t(2)); }); });
(void)({ const Value t165113[] = {K2_70878, B14_70880, T6_70881, TX(11904), Value(6.2), Value(3.02), Value(0.44), white2_70884}; call(G.say2_2090, undefined, t165113, uint32_t(8)); });
{ double e_70890 = 0.0;
for (; (e_70890 < 4.0); (e_70890 = (e_70890 + 1.0))) {
(void)({ const Value t165115 = B14_70880; ({ const Value t165116[] = {Value(9.6), Value((e_70890 * 0.24)), Value(0.86), Value(0.24), ({ const Value t165117[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_70882, undefined, t165117, uint32_t(1)); })}; invoke(t165115, NM(120), SITE(102936), t165116, uint32_t(5)); }); });
} }
if (!truthy(get(T6_70881, NM(656), SITE(102937)))) {
{
(void)({ const Value t165118 = B14_70880; ({ const Value t165119[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t165120[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_70882, undefined, t165120, uint32_t(1)); })}; invoke(t165118, NM(120), SITE(102938), t165119, uint32_t(5)); }); });
(void)({ const Value t165121 = B14_70880; ({ const Value t165122[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t165123[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_70882, undefined, t165123, uint32_t(1)); })}; invoke(t165121, NM(120), SITE(102939), t165122, uint32_t(5)); }); });
(void)({ const Value t165124 = B14_70880; ({ const Value t165125[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t165126[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70882, undefined, t165126, uint32_t(1)); })}; invoke(t165124, NM(349), SITE(102940), t165125, uint32_t(4)); }); });
(void)({ const Value t165127 = B14_70880; ({ const Value t165128[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t165129[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_70882, undefined, t165129, uint32_t(1)); })}; invoke(t165127, NM(349), SITE(102941), t165128, uint32_t(4)); }); });
{ double e_70891 = 0.0;
for (; (e_70891 < 4.0); (e_70891 = (e_70891 + 1.0))) {
{
double x_70892 = ((-4.4) - (e_70891 * 0.62)); Value q2_70893 = ({ const Value t165131[] = {(truthy(double(i32(e_70891) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_70882, undefined, t165131, uint32_t(1)); });
(void)({ const Value t165132 = B14_70880; ({ const Value t165133[] = {listed({listed({Value(x_70892), Value(0.0)}), listed({Value((x_70892 + 0.06)), Value(0.42)}), listed({Value((x_70892 + 0.4)), Value(0.42)}), listed({Value((x_70892 + 0.46)), Value(0.0)})}), q2_70893}; invoke(t165132, NM(509), SITE(102942), t165133, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t165134 = B14_70880; ({ const Value t165135[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t165136[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_70882, undefined, t165136, uint32_t(1)); })}; invoke(t165134, NM(509), SITE(102943), t165135, uint32_t(2)); }); });
(void)({ const Value t165137 = B14_70880; ({ const Value t165138[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t165139 = K2_70878; ({ const Value t165140[] = {({ const Value t165141 = K2_70878; ({ const Value t165142[] = {({ const Value t165143[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_70882, undefined, t165143, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C7_70886)))}; invoke(t165141, NM(480), SITE(102944), t165142, uint32_t(3)); }); })}; invoke(t165139, NM(479), SITE(102945), t165140, uint32_t(1)); }); }), Value(false)}; invoke(t165137, NM(120), SITE(102946), t165138, uint32_t(6)); }); });
(void)({ const Value t165144 = B14_70880; ({ const Value t165145[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t165144, NM(210), SITE(102947), t165145, uint32_t(4)); }); });
(void)({ const Value t165146[] = {B14_70880, T6_70881, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_2095, undefined, t165146, uint32_t(6)); });
return undefined;
}
// function 62502
Value w11244(const Call& c) { (void)c;     Value __70902 = c[0]; Value e_70903 = c[1]; 
double x_70904 = ((-7.6) + (num(e_70903) * 0.53)); double y_70905 = (2.5 + (Jmod((num(e_70903) * 7.0), 5.0) * 0.55));
return listed({listed({Value(x_70904), Value(y_70905)}), listed({Value((x_70904 + 0.1)), Value((y_70905 + 0.45))})});
}
// function 67736
static Sleeper g11407(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value q2_71515 = c.fn->held_()[0]; const Value a2_71513 = c.fn->held_()[1]; const Value b_71514 = c.fn->held_()[2];  
while (truthy(({ const Value t167394 = get(q2_71515, NM(220), SITE(104720)); !truthy(t167394) ? t167394 : Value(!truthy(get(a2_71513, NM(1144), SITE(104721)))); }))) {
{
(void)({ const bool t167396 = !!truthy(({ const Value t167395 = get(a2_71513, NM(1167), SITE(104722)); truthy(t167395) ? t167395 : get(a2_71513, NM(638), SITE(104723)); })); set(b_71514, NM(1167), Value(t167396), SITE(104724)); t167396; });
(void)({ const Value t167398 = ({ Value t167397 = get(a2_71513, NM(7), SITE(104725)); add(t167397, Value((num(get(a2_71513, NM(370), SITE(104726))) * 0.5))); }); set(b_71514, NM(7), t167398, SITE(104727)); t167398; });
(void)({ const double t167399 = (num(get(a2_71513, NM(522), SITE(104728))) - 0.05); set(b_71514, NM(522), Value(t167399), SITE(104729)); t167399; });
(void)(co_await Rest{undefined});
}
}
if (truthy(get(a2_71513, NM(1144), SITE(104730)))) {
(void)({ const bool t167400 = true; set(b_71514, NM(1144), Value(t167400), SITE(104731)); t167400; });
}
co_return undefined;
}
Value w11407(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11407(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step5 69864
static Sleeper g11518(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_71868 = c[0]; Value z_71869 = c[1]; 
while (less(({ const Value t169635[] = {Value((num(get(a2_71868, NM(522), SITE(106345))) - num(z_71869)))}; call(G.abs8_2214, undefined, t169635, uint32_t(1)); }), Value(0.02), 1)) {
{
Value q2_71870 = ({ const Value t169636[] = {({ const Value t169637[] = {Value((num(get(a2_71868, NM(522), SITE(106346))) - num(z_71869)))}; call(G.abs8_2214, undefined, t169637, uint32_t(1)); }), Value((0.9 * num((co_await Rest{undefined}))))}; call(G.min9_2212, undefined, t169636, uint32_t(2)); });
(void)({ const Value t169638 = a2_71868; const Value t169640 = get(t169638, NM(522), SITE(106347)); const Value t169641 = add(t169640, Value((Jsign((num(z_71869) - num(get(a2_71868, NM(522), SITE(106348))))) * num(q2_71870)))); set(t169638, NM(522), t169641, SITE(106349)); t169641; });
(void)({ const Value t169642 = a2_71868; ({ const Value t169643[] = {q2_71870, Value(0.9)}; invoke(t169642, NM(1878), SITE(106350), t169643, uint32_t(2)); }); });
}
}
(void)({ const Value t169644 = a2_71868; invoke(t169644, NM(757), SITE(106351), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w11518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69881
Value w11519(const Call& c) { (void)c;   const Value R6_71867 = c.fn->held_()[0];   
return Value(less(get(R6_71867, NM(137), SITE(106352)), Value(0.9), 1));
}
// also 70201
Value w11554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gen_71999 = c[0]; 
Value q2_72000 = made(SHAPE(1789), {gen_71999, Value(false)});
(void)({ const Value t170066 = get(self, NM(1623), SITE(106702)); ({ const Value t170067[] = {q2_72000}; invoke(t170066, NM(2), SITE(106703), t170067, uint32_t(1)); }); });
if (truthy(get(({ const Value t170068 = get(q2_72000, NM(1157), SITE(106704)); invoke(t170068, NM(113), SITE(106705), nullptr, uint32_t(0)); }), NM(862), SITE(106706)))) {
(void)({ const bool t170069 = true; set(q2_72000, NM(862), Value(t170069), SITE(106707)); t170069; });
}
return q2_72000;
}
// all 70208
static Sleeper g11555(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value gens_72001 = restArgs(c, 0); 
Value l_72002 = ({ const Value t170070 = gens_72001; ({ const Value t170071[] = {Value(function(w11556, "", 1, {self}, 2))}; invoke(t170070, NM(16), SITE(106708), t170071, uint32_t(1)); }); });
while (truthy(({ const Value t170072 = l_72002; ({ const Value t170073[] = {Value(function(w11557, "", 1, {}, 2))}; invoke(t170072, NM(73), SITE(106709), t170073, uint32_t(1)); }); }))) {
(void)(co_await Rest{undefined});
}
co_return undefined;
}
Value w11555(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11555(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 70231
Value w11563(const Call& c) { (void)c;   const Value g_72007 = c.fn->held_()[0];   
return Value(f11561(g_72007));
}
// function 72525
Value w11783(const Call& c) { (void)c;   const Value w_73093 = c.fn->held_()[0]; const double s2_73099 = num(c.fn->held_()[1]);  Value d_73102 = c[0]; 
Value q3_73103 = ({ const Value t172675 = w_73093; ({ const Value t172676[] = {add(Value(s2_73099), d_73102)}; invoke(t172675, NM(661), SITE(108728), t172676, uint32_t(1)); }); });
return Value(((equal(get(q3_73103, NM(126), SITE(108729)), Value(1.0)) && equal(get(q3_73103, NM(302), SITE(108730)), Value(1.0))) && less(get(q3_73103, NM(1430), SITE(108731)), Value(0.1), 0)));
}
// herds 72671
Value w11800(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73206 = c[0]; Value b_73207 = c[1]; 
Value l_73208 = Value(array());
for (Walk t172891(({ const Value t172892 = get(self, NM(780), SITE(108955)); invoke(t172892, NM(1419), SITE(108956), nullptr, uint32_t(0)); })); t172891.next();) { Value g_73209 = t172891.now();
if (truthy(({ const Value t172897 = ({ const Value t172895 = ({ const Value t172893 = get(g_73209, NM(783), SITE(108957)); truthy(t172893) ? t172893 : get(g_73209, NM(1727), SITE(108958)); }); !truthy(t172895) ? t172895 : Value(less(({ Value t172894 = get(g_73209, NM(103), SITE(108959)); add(t172894, get(g_73209, NM(295), SITE(108960))); }), a2_73206, 1)); }); !truthy(t172897) ? t172897 : Value(less(Value(({ Value t172896 = get(g_73209, NM(103), SITE(108961)); (num(t172896) - num(get(g_73209, NM(295), SITE(108962)))); })), b_73207, 0)); }))) {
(void)({ const Value t172898 = l_73208; ({ const Value t172899[] = {made(SHAPE(1822), {get(g_73209, NM(103), SITE(108963)), get(g_73209, NM(295), SITE(108964)), get(g_73209, NM(783), SITE(108965)), get(g_73209, NM(1727), SITE(108966)), Value(true)})}; invoke(t172898, NM(2), SITE(108967), t172899, uint32_t(1)); }); });
}
}
return l_73208;
}
// pass 74319
Value w11970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73961 = c[0]; 
Value stay_73962 = get(get(K2_73961, NM(268), SITE(109255)), NM(1132), SITE(109256)); Value at19_73963 = (truthy(stay_73962) ? get(stay_73962, NM(219), SITE(109257)) : get(K2_73961, NM(507), SITE(109258))); Value l_73964 = get(self, NM(1294), SITE(109259)); Value t_73965 = get(get(K2_73961, NM(268), SITE(109260)), NM(174), SITE(109261));
({ const Value t174016 = self; const Value t174018 = get(t174016, NM(610), SITE(109262)); const double t174019 = (num(t174018) + 1.0); set(t174016, NM(610), Value(t174019), SITE(109263)); t174019; });
bool leap3_73966 = (!truthy(l_73964) || !!truthy(({ const Value t174020 = stay_73962; !truthy(t174020) ? t174020 : get(stay_73962, NM(460), SITE(109264)); })));
if (truthy(l_73964)) {
{
double gap3_73967 = (num(at19_73963) - num(get(l_73964, NM(81), SITE(109265)))); double way4_73968 = std::fabs(({ Value t174021 = get(K2_73961, NM(103), SITE(109266)); (num(t174021) - num(get(l_73964, NM(103), SITE(109267)))); })); double d_73969 = (num(t_73965) - num(get(l_73964, NM(174), SITE(109268)))); double h4_73970 = std::fabs((d_73969 - (24.0 * Jround((d_73969 / 24.0))))); double long4_73971 = Jmax(0.0, gap3_73967);
(void)({ const Value t174023 = ({ const Value t174022[] = {Value(gap3_73967), Value(0.0), Value((truthy(stay_73962) ? 60.0 : 0.25))}; call(G.clamp4_264, undefined, t174022, uint32_t(3)); }); set(self, NM(1315), t174023, SITE(109269)); t174023; });
if (((((gap3_73967 < (-1.0)) || (way4_73968 > (300.0 + (130.0 * long4_73971)))) || (h4_73970 > (0.06 + (0.1 * long4_73971)))) || ((!truthy(stay_73962) && (gap3_73967 > 2.0)) && (way4_73968 > 60.0)))) {
(void)(leap3_73966 = true);
}
}
} else {
(void)({ const double t174024 = 0.0; set(self, NM(1315), Value(t174024), SITE(109270)); t174024; });
}
if (leap3_73966) {
(void)({ const Value t174025 = (truthy(stay_73962) ? at19_73963 : add(at19_73963, Value(0.15))); set(self, NM(1538), t174025, SITE(109271)); t174025; });
}
(void)({ const bool t174026 = less(at19_73963, get(self, NM(1538), SITE(109272)), 2); set(self, NM(460), Value(t174026), SITE(109273)); t174026; });
(void)({ const bool t174029 = ((!truthy(l_73964) || (std::fabs(({ Value t174027 = get(K2_73961, NM(4), SITE(109274)); (num(t174027) - num(get(l_73964, NM(4), SITE(109275)))); })) > 1.0)) || (std::fabs((({ Value t174028 = get(K2_73961, NM(116), SITE(109276)); (num(t174028) / num(get(l_73964, NM(116), SITE(109277)))); }) - 1.0)) > 0.2)); set(self, NM(3045), Value(t174029), SITE(109278)); t174029; });
(void)({ const Value t174030 = made(SHAPE(1842), {at19_73963, get(K2_73961, NM(103), SITE(109279)), t_73965, get(K2_73961, NM(4), SITE(109280)), get(K2_73961, NM(116), SITE(109281))}); set(self, NM(1294), t174030, SITE(109282)); t174030; });
if (truthy(({ const Value t174033 = ({ const bool t174031 = !truthy(stay_73962); !t174031 ? Value(t174031) : l_73964; }); !truthy(t174033) ? t174033 : ({ const bool t174032 = leap3_73966; t174032 ? Value(t174032) : get(self, NM(3045), SITE(109283)); }); }))) {
{
(void)({ const Value t174034 = add(get(self, NM(126), SITE(109284)), Value(24.0)); set(self, NM(1322), t174034, SITE(109285)); t174034; });
(void)({ const Value t174035 = add(get(self, NM(126), SITE(109286)), Value(150.0)); set(self, NM(1091), t174035, SITE(109287)); t174035; });
}
}
if (truthy(({ const Value t174037 = ({ const bool t174036 = leap3_73966; !t174036 ? Value(t174036) : l_73964; }); !truthy(t174037) ? t174037 : Value(!truthy(stay_73962)); }))) {
{
(void)({ const Value t174038 = null; set(self, NM(3177), t174038, SITE(109288)); t174038; });
for (Walk t174039(({ const Value t174040 = get(self, NM(637), SITE(109289)); invoke(t174040, NM(1419), SITE(109290), nullptr, uint32_t(0)); })); t174039.next();) { Value q2_73972 = t174039.now();
if (truthy(get(q2_73972, NM(923), SITE(109291)))) {
{
(void)({ const bool t174041 = true; set(q2_73972, NM(1398), Value(t174041), SITE(109292)); t174041; });
if (truthy(get(q2_73972, NM(1325), SITE(109293)))) {
{
(void)({ const Value t174042 = self; ({ const Value t174043[] = {get(q2_73972, NM(1325), SITE(109294))}; invoke(t174042, NM(710), SITE(109295), t174043, uint32_t(1)); }); });
(void)({ const Value t174044 = null; set(q2_73972, NM(1325), t174044, SITE(109296)); t174044; });
}
}
}
}
}
}
}
if ((Jmod(num(get(self, NM(610), SITE(109297))), 60.0) == 0.0)) {
{
for (Walk t174045(get(self, NM(1317), SITE(109298))); t174045.next();) { const Value t174046 = listOf(t174045.now()); Value id_73973 = element(t174046, 0.0); Value q2_73974 = element(t174046, 1.0);
if (({ Value t174047 = get(q2_73974, NM(126), SITE(109299)); less(t174047, Value((num(get(self, NM(610), SITE(109300))) - 2.0)), 0); })) {
(void)({ const Value t174048 = get(self, NM(1317), SITE(109301)); ({ const Value t174049[] = {id_73973}; invoke(t174048, NM(115), SITE(109302), t174049, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// chair 76086
Value w12071(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74474 = c[0]; Value e_74475 = c[1]; Value c2_74476 = c[2]; Value P15_74477 = c[3]; Value t_74478 = c[4]; 
(void)({ const Value t175847 = c2_74476; ({ const Value t175848[] = {Value((num(t_74478) * num(get(e_74475, NM(412), SITE(111050)))))}; invoke(t175847, NM(279), SITE(111051), t175848, uint32_t(1)); }); });
(void)({ const Value t175849 = self; ({ const Value t175850[] = {c2_74476, ({ const Value t175851[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P15_74477, undefined, t175851, uint32_t(1)); }), Value((-0.45))}; invoke(t175849, NM(818), SITE(111052), t175850, uint32_t(3)); }); });
return undefined;
}
// shade 78021
Value w12222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75823 = c[0]; Value l_75824 = c[1]; Value t178754 = c[2]; if (t178754.undef()) t178754 = Value(0.45); Value al_75825 = t178754; Value t178755 = c[3]; if (t178755.undef()) t178755 = Value(0.035); Value b_75826 = t178755; 
(void)({ Value t178756 = get(self, NM(7), SITE(113406)); double t178757 = Jmax(num(b_75826), (2.0 / num(get(self, NM(152), SITE(113407))))); f2046(t178756, a2_75823, Value(0.0), l_75824, Value(t178757), listed({Value(5.0), Value(7.0), Value(9.0)}), al_75825); });
return undefined;
}
// function 78424
Value w12263(const Call& c) { (void)c;     Value p2_75973 = c[0]; 
return ({ const Value t179229 = p2_75973; ({ const Value t179230[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(12134), TX(12135)}; invoke(t179229, NM(61), SITE(113664), t179230, uint32_t(6)); }); });
}
// function 78702
Value w12311(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_76107 = c.fn->held_()[0]; const Value r4_76106 = c.fn->held_()[1];  Value __76108 = c[0]; Value i_76109 = c[1]; 
return listed({Value((std::cos(((num(i_76109) * num(G.TAU30_2493)) / num(n3_76107))) * num(r4_76106))), Value((std::sin(((num(i_76109) * num(G.TAU30_2493)) / num(n3_76107))) * num(r4_76106)))});
}
// vinerow 79245
Value w12385(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76348 = c[0]; 
Value leaf4_76350 = Value(array()); Value wood5_76351 = Value(array());
{ double i_76353 = 0.0;
for (; (i_76353 < 3.0); (i_76353 = (i_76353 + 1.0))) {
{
double x_76354 = ({ double t180102 = ((-0.84) + (0.82 * i_76353)); (t180102 + (0.12 * (num(f12386(i_76353, s2_76348)) - 0.5))); });
(void)({ const Value t180103 = wood5_76351; ({ const Value t180104[] = {({ const Value t180105[] = {Value(x_76354), Value(0.0), Value((x_76354 + (0.08 * (num(f12386((5.0 + i_76353), s2_76348)) - 0.5)))), Value(0.46), Value(0.03), Value(0.02)}; call(G.pole_2535, undefined, t180105, uint32_t(6)); })}; invoke(t180103, NM(2), SITE(114119), t180104, uint32_t(1)); }); });
}
} }
{ double i_76355 = 0.0;
for (; (i_76355 < 17.0); (i_76355 = (i_76355 + 1.0))) {
{
double u_76356 = ((((i_76355 + 0.5) / 17.0) * 2.0) - 1.0); double x_76357 = ((u_76356 * 1.06) + (0.05 * (num(f12386((10.0 + i_76355), s2_76348)) - 0.5))); bool low9_76358 = (Jmod(i_76355, 3.0) == 1.0); double y_76359 = (low9_76358 ? (0.47 + (0.08 * num(f12386((30.0 + i_76355), s2_76348)))) : (0.68 + (0.11 * (num(f12386((30.0 + i_76355), s2_76348)) - 0.5))));
if (less(f12386((50.0 + i_76355), s2_76348), Value(0.09), 0)) {
continue;
}
(void)({ const Value t180107 = leaf4_76350; ({ const Value t180108[] = {({ const Value t180109[] = {Value(({ double t180110 = (num(s2_76348) * 29.0); (t180110 + i_76355); })), Value(x_76357), Value(y_76359), Value((0.095 + (0.035 * num(f12386((70.0 + i_76355), s2_76348))))), Value((low9_76358 ? 0.1 : (0.135 + (0.035 * num(f12386((90.0 + i_76355), s2_76348)))))), Value(13.0), Value(0.42)}; call(G.tuft_2534, undefined, t180109, uint32_t(7)); })}; invoke(t180107, NM(2), SITE(114120), t180108, uint32_t(1)); }); });
}
} }
{ double i_76360 = 0.0;
for (; (i_76360 < 6.0); (i_76360 = (i_76360 + 1.0))) {
{
double x_76361 = ((-1.0) + (2.0 * num(f12386((110.0 + i_76360), s2_76348)))); double t_76362 = (0.88 + (0.12 * num(f12386((120.0 + i_76360), s2_76348)))); double d_76363 = (0.1 * (num(f12386((130.0 + i_76360), s2_76348)) - 0.5));
(void)({ const Value t180112 = leaf4_76350; ({ const Value t180113[] = {listed({listed({Value((x_76361 - 0.022)), Value(0.7)}), listed({Value(((x_76361 + d_76363) - 0.012)), Value(t_76362)}), listed({Value(((x_76361 + d_76363) + 0.03)), Value((t_76362 - 0.03))}), listed({Value((x_76361 + 0.026)), Value(0.7)})}), ({ const Value t180114[] = {Value(({ double t180115 = (num(s2_76348) * 7.0); (t180115 + i_76360); })), Value((x_76361 + (d_76363 * 0.6))), ({ const Value t180116[] = {Value(0.7), Value(t_76362), Value(0.6)}; call(G.mix3_265, undefined, t180116, uint32_t(3)); }), Value(0.045), Value(0.04), Value(7.0), Value(0.5)}; call(G.tuft_2534, undefined, t180114, uint32_t(7)); })}; invoke(t180112, NM(2), SITE(114121), t180113, uint32_t(2)); }); });
}
} }
return made(SHAPE(1877), {({ Arr* t180117 = array(2); spread(t180117, wood5_76351); spread(t180117, leaf4_76350); Value{t180117}; }), wood5_76351});
}
// squeeze 81233
Value w12473(const Call& c) { Globals& G = *now_; (void)c;     Value d_76857 = c[0]; 
(void)(d_76857 = Value(({ Value t181063 = d_76857; (num(t181063) - ({ double t181062 = G.TAU33_2580; (t181062 * Jround(({ Value t181061 = d_76857; (num(t181061) / G.TAU33_2580); }))); })); })));
double a2_76858 = ({ double t181064 = std::fabs(num(d_76857)); (t181064 / G.RAD7_2581); });
return Value(({ double t181067 = (({ double t181065 = Jsign(num(d_76857)); (t181065 * G.RAD7_2581); }) * a2_76858); (t181067 * (0.27 + (0.73 * num(({ const Value t181066[] = {Value(a2_76858), Value(88.0), Value(180.0)}; call(G.ease_267, undefined, t181066, uint32_t(3)); }))))); }));
}
// romanchurch 87332
Value w12583(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77568 = c[0]; Value i_77569 = c[1]; Value T6_77570 = c[2]; 
Value P15_77571 = ({ const Value t182538[] = {K2_77568, T6_77570, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t182539 = T6_77570; ({ const Value t182540[] = {Value(1.0)}; invoke(t182539, NM(61), SITE(115632), t182540, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2728, undefined, t182538, uint32_t(3)); }); Value q2_77572 = listed({Value(178.0), Value(168.0), Value(150.0)});
(void)({ const Value t182541 = P15_77571; ({ const Value t182542[] = {Value(6.0), Value((-0.4)), Value(20.0), Value(8.6), Value(4.6), q2_77572, G.TERRA_2719, Value(0.0)}; invoke(t182541, NM(282), SITE(115633), t182542, uint32_t(8)); }); });
(void)({ const Value t182543 = P15_77571; ({ const Value t182544[] = {Value(9.0), Value(4.0), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(0.8), Value(2.4), get(i_77569, NM(516), SITE(115634)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t182543, NM(495), SITE(115635), t182544, uint32_t(10)); }); });
(void)({ const Value t182545 = P15_77571; ({ const Value t182546[] = {listed({({ const Value t182547 = global(NM(122), SITE(115636)); ({ const Value t182548[] = {made(SHAPE(6), {Value(21.0)}), Value(function(w12584, "", 2, {}, 2))}; invoke(t182547, NM(123), SITE(115637), t182548, uint32_t(2)); }); })}), listed({Value(206.0), Value(196.0), Value(176.0)}), Value(0.9)}; invoke(t182545, NM(210), SITE(115638), t182546, uint32_t(3)); }); });
(void)({ const Value t182549 = P15_77571; ({ const Value t182550[] = {listed({listed({Value(26.0), Value((-0.4))}), listed({Value(26.0), Value(6.0)}), listed({Value(28.0), Value(7.6)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.0), Value((-0.4))})}), q2_77572}; invoke(t182549, NM(487), SITE(115639), t182550, uint32_t(2)); }); });
(void)({ const Value t182551[] = {P15_77571, Value(0.0), Value((-0.4)), Value((26.0 + (4.0 * num(({ const Value t182552 = T6_77570; ({ const Value t182553[] = {Value(2.0)}; invoke(t182552, NM(61), SITE(115640), t182553, uint32_t(1)); }); }))))), Value(5.4), get(i_77569, NM(516), SITE(115641)), Value((less(({ const Value t182554 = T6_77570; ({ const Value t182555[] = {Value(3.0)}; invoke(t182554, NM(61), SITE(115642), t182555, uint32_t(1)); }); }), Value(0.6), 0) ? 0.0 : 2.0)), q2_77572}; call(G.bell3_2730, undefined, t182551, uint32_t(8)); });
(void)({ const Value t182556 = P15_77571; ({ const Value t182557[] = {listed({listed({Value(7.0), Value((-0.4))}), listed({Value(7.0), Value(1.7)}), listed({Value(7.8), Value(2.5)}), listed({Value(8.6), Value(1.7)}), listed({Value(8.6), Value((-0.4))})}), listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t182556, NM(487), SITE(115643), t182557, uint32_t(2)); }); });
(void)({ const Value t182558 = P15_77571; ({ const Value t182559[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(5.4), Value(26.0)}), listed({Value(5.4), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t182558, NM(493), SITE(115644), t182559, uint32_t(3)); }); });
for (Walk t182560(listed({Value((-7.0)), Value((-11.0)), Value(35.0)})); t182560.next();) { Value a2_77575 = t182560.now();
if (less(get(get(K2_77568, NM(504), SITE(115645)), NM(42), SITE(115646)), Value(900.0), 0)) {
(void)({ const Value t182561[] = {P15_77571, a2_77575, Value((-0.4)), Value((13.0 + (4.0 * num(({ const Value t182562[] = {get(i_77569, NM(516), SITE(115647)), a2_77575}; call(G.hash_268, undefined, t182562, uint32_t(2)); }))))), Value(double(i32(num(a2_77575)) & i32(3.0)))}; call(G.cypress_2726, undefined, t182561, uint32_t(5)); });
} else {
(void)({ const Value t182563 = P15_77571; ({ const Value t182564[] = {a2_77575, Value(0.0), Value((11.0 + (5.0 * num(({ const Value t182565[] = {get(i_77569, NM(516), SITE(115648)), a2_77575}; call(G.hash_268, undefined, t182565, uint32_t(2)); }))))), TX(499), Value(double(i32(num(a2_77575)) & i32(3.0)))}; invoke(t182563, NM(500), SITE(115649), t182564, uint32_t(5)); }); });
}
}
return undefined;
}
// cograil 87486
Value w12594(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77642 = c[0]; Value i_77643 = c[1]; Value T6_77644 = c[2]; 
Value R6_77645 = ({ const Value t182836[] = {K2_77642}; call(G.river3_2717, undefined, t182836, uint32_t(1)); }); Value z0_77646 = (truthy(R6_77645) ? Value(Jmax(300.0, num(add(({ const Value t182837[] = {get(K2_77642, NM(515), SITE(115822)), get(i_77643, NM(103), SITE(115823))}; call(G.far3_1114, undefined, t182837, uint32_t(2)); }), Value(26.0))))) : get(i_77643, NM(522), SITE(115824))); double d_77647 = (less(({ const Value t182838 = T6_77644; ({ const Value t182839[] = {Value(1.0)}; invoke(t182838, NM(61), SITE(115825), t182839, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_77648 = 26.0; Value l_77650 = Value(array());
Value head6_77651 = null;
{ double e_77660 = 0.0;
for (; (e_77660 <= n3_77648); (e_77660 = (e_77660 + 1.0))) {
(void)({ const Value t182841 = l_77650; ({ const Value t182842[] = {f12595(Value((e_77660 / n3_77648)), z0_77646, i_77643, d_77647, K2_77642)}; invoke(t182841, NM(2), SITE(115826), t182842, uint32_t(1)); }); });
} }
const Value t182843 = K2_77642; needObject(t182843); Value c2_77652 = get(t182843, NM(186), SITE(115827));
double top3_77653 = 1000000000.0; bool on14_77654 = false;
(void)({ const Value t182844 = c2_77652; invoke(t182844, NM(119), SITE(115828), nullptr, uint32_t(0)); });
for (Walk t182845(l_77650); t182845.next();) { const Value t182846 = listOf(t182845.now()); Value x_77661 = element(t182846, 0.0); Value y_77662 = element(t182846, 1.0);
{
if (less(y_77662, Value((top3_77653 + 0.5)), 0)) {
{
(void)({ const Value t182847 = c2_77652; const Value t182848 = element(t182847, (on14_77654 ? TX(257) : TX(258))); ({ const Value t182849[] = {x_77661, y_77662}; call(t182848, t182847, t182849, uint32_t(2)); }); });
(void)(on14_77654 = true);
(void)(head6_77651 = ({ const Value t182850 = l_77650; ({ const Value t182851[] = {Value(function(w12596, "", 1, {x_77661}, 2))}; invoke(t182850, NM(208), SITE(115829), t182851, uint32_t(1)); }); }));
(void)(top3_77653 = Jmin(top3_77653, num(y_77662)));
}
} else {
(void)(on14_77654 = false);
}
}
}
if ((({ Value t182852 = element(element(l_77650, 0.0), 1.0); (num(t182852) - top3_77653); }) < 14.0)) {
return undefined;
}
(void)({ const Value t182855 = ({ const Value t182853 = T6_77644; ({ const Value t182854[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t182853, NM(484), SITE(115830), t182854, uint32_t(1)); }); }); set(c2_77652, NM(289), t182855, SITE(115831)); t182855; });
(void)({ const double t182856 = 1.6; set(c2_77652, NM(290), Value(t182856), SITE(115832)); t182856; });
(void)({ const Value t182857 = c2_77652; invoke(t182857, NM(291), SITE(115833), nullptr, uint32_t(0)); });
if (truthy(head6_77651)) {
{
Value P15_77664 = ({ Value t182859 = ({ Obj* t182858 = object(4); copyInto(t182858, T6_77644); t182858->put(NM(481), element(head6_77651, 0.0)); t182858->put(NM(8), element(head6_77651, 1.0)); t182858->put(NM(302), Value(Jmax(num(element(head6_77651, 2.0)), 0.5))); Value{t182858}; }); f419(K2_77642, t182859, made(SHAPE(273), {Value(d_77647)})); });
(void)({ const Value t182860 = P15_77664; ({ const Value t182861[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t182860, NM(282), SITE(115834), t182861, uint32_t(9)); }); });
(void)({ const Value t182862 = P15_77664; ({ const Value t182863[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_77643, NM(516), SITE(115835))}; invoke(t182862, NM(495), SITE(115836), t182863, uint32_t(9)); }); });
}
}
double u_77655 = ((std::sin(num(({ double t182864 = (num(get(K2_77642, NM(507), SITE(115837))) * 0.035); add(Value(t182864), get(i_77643, NM(516), SITE(115838))); }))) + 1.0) / 2.0);
if ((less(get(K2_77642, NM(633), SITE(115839)), Value(7.0), 1) && less(get(K2_77642, NM(633), SITE(115840)), Value(21.0), 0))) {
for (Walk t182865(listed({Value((0.04 + (0.92 * u_77655))), Value((0.96 - (0.92 * u_77655)))})); t182865.next();) { Value v_77665 = t182865.now();
{
const Value t182866 = listOf(f12595(v_77665, z0_77646, i_77643, d_77647, K2_77642)); Value x_77666 = element(t182866, 0.0); Value y_77667 = element(t182866, 1.0); Value m3_77668 = element(t182866, 2.0); const Value t182867 = listOf(f12595(Value(Jmin(1.0, num(add(v_77665, Value(0.03))))), z0_77646, i_77643, d_77647, K2_77642)); Value x2_77669 = element(t182867, 0.0); Value y2_77670 = element(t182867, 1.0);
bool hid_77671 = false;
{ double q2_77675 = 0.0;
for (; ({ double t182869 = q2_77675; (t182869 < (num(v_77665) * n3_77648)); }); (q2_77675 = (q2_77675 + 1.0))) {
if (({ Value t182870 = element(element(l_77650, q2_77675), 1.0); less(t182870, Value((num(y_77667) - 1.0)), 0); })) {
(void)(hid_77671 = true);
}
} }
if (hid_77671) {
continue;
}
double a2_77672 = ({ double t182871 = (num(y2_77670) - num(y_77667)); std::atan2(t182871, (num(x2_77669) - num(x_77666))); }); double W9_77673 = Jmax(6.0, (17.0 * num(m3_77668))); double H7_77674 = Jmax(2.4, (4.0 * num(m3_77668)));
(void)({ const Value t182872 = c2_77652; invoke(t182872, NM(35), SITE(115841), nullptr, uint32_t(0)); });
(void)({ const Value t182873 = c2_77652; ({ const Value t182874[] = {x_77666, Value((num(y_77667) - 0.5))}; invoke(t182873, NM(187), SITE(115842), t182874, uint32_t(2)); }); });
(void)({ const Value t182875 = c2_77652; ({ const Value t182876[] = {Value(((std::fabs(a2_77672) > (M_PI / 2.0)) ? (a2_77672 + M_PI) : a2_77672))}; invoke(t182875, NM(279), SITE(115843), t182876, uint32_t(1)); }); });
(void)({ const Value t182879 = ({ const Value t182877 = T6_77644; ({ const Value t182878[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t182877, NM(484), SITE(115844), t182878, uint32_t(1)); }); }); set(c2_77652, NM(27), t182879, SITE(115845)); t182879; });
(void)({ const Value t182880 = c2_77652; ({ const Value t182881[] = {Value(((-W9_77673) / 2.0)), Value((-H7_77674)), Value(W9_77673), Value(H7_77674)}; invoke(t182880, NM(46), SITE(115846), t182881, uint32_t(4)); }); });
(void)({ const Value t182890 = ({ const Value t182882 = K2_77642; ({ const Value t182883[] = {({ const Value t182884 = K2_77642; ({ const Value t182885[] = {({ const Value t182886 = get(K2_77642, NM(207), SITE(115847)); ({ const Value t182887[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t182886, NM(193), SITE(115848), t182887, uint32_t(1)); }); }), G.WARM3_1031, Value((0.8 * num(({ const Value t182888 = get(K2_77642, NM(207), SITE(115849)); ({ const Value t182889[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t182888, NM(220), SITE(115850), t182889, uint32_t(4)); }); }))))}; invoke(t182884, NM(480), SITE(115851), t182885, uint32_t(3)); }); })}; invoke(t182882, NM(479), SITE(115852), t182883, uint32_t(1)); }); }); set(c2_77652, NM(27), t182890, SITE(115853)); t182890; });
{ double e_77676 = 0.0;
for (; (e_77676 < 7.0); (e_77676 = (e_77676 + 1.0))) {
(void)({ const Value t182892 = c2_77652; ({ const Value t182893[] = {Value((((-0.45) + (e_77676 * 0.13)) * W9_77673)), Value(((-H7_77674) * 0.8)), Value((W9_77673 * 0.1)), Value((H7_77674 * 0.38))}; invoke(t182892, NM(46), SITE(115854), t182893, uint32_t(4)); }); });
} }
(void)({ const Value t182894 = get(T6_77644, NM(49), SITE(115855)); set(c2_77652, NM(289), t182894, SITE(115856)); t182894; });
(void)({ const double t182895 = 0.7; set(c2_77652, NM(290), Value(t182895), SITE(115857)); t182895; });
(void)({ const Value t182896 = c2_77652; ({ const Value t182897[] = {Value(((-W9_77673) / 2.0)), Value((-H7_77674)), Value(W9_77673), Value(H7_77674)}; invoke(t182896, NM(607), SITE(115858), t182897, uint32_t(4)); }); });
(void)({ const Value t182898 = c2_77652; invoke(t182898, NM(40), SITE(115859), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// share 88501
Value w12710(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78313 = c.fn->held_()[0]; const Value sd_78322 = c.fn->held_()[1]; const Value n3_78314 = c.fn->held_()[2];  Value X_78326 = c[0]; Value zz_78327 = c[1]; 
Value o_78328 = ({ const Value t184689 = get(K2_78313, NM(515), SITE(116961)); ({ const Value t184690[] = {X_78326, Value(function(w12711, "", 1, {}, 2))}; invoke(t184689, NM(267), SITE(116962), t184690, uint32_t(2)); }); });
return Value((less(o_78328, Value(0.5), 0) ? 0.0 : ({ double t184698 = ({ Value t184693 = ({ const Value t184691[] = {sd_78322, X_78326, zz_78327}; call(G.crag_2773, undefined, t184691, uint32_t(3)); }); (num(t184693) * num(({ const Value t184692[] = {o_78328, Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t184692, uint32_t(3)); }))); }); (t184698 * num(({ const Value t184694[] = {({ const Value t184695[] = {({ const Value t184696[] = {sd_78322, add(Value(700.0), n3_78314), X_78326, zz_78327}; call(G.jags_2772, undefined, t184696, uint32_t(4)); }), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t184695, uint32_t(3)); }), Value(1.0), Value((0.35 * num(({ const Value t184697[] = {o_78328, Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t184697, uint32_t(3)); }))))}; call(G.mix3_265, undefined, t184694, uint32_t(3)); }))); })));
}
// snowy2 88786
Value w12742(const Call& c) { Globals& G = *now_; (void)c;     Value e_78462 = c[0]; 
return ({ const bool t184854 = less(get(e_78462, NM(559), SITE(117081)), Value(0.5), 1); !t184854 ? Value(t184854) : ({ const Value t184853[] = {e_78462}; call(G.day2_2798, undefined, t184853, uint32_t(1)); }); });
}
// function 89018
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value e_78500 = c[0]; 
return ({ const Value t184885 = ({ const Value t184884[] = {e_78500}; call(G.open3_2799, undefined, t184884, uint32_t(1)); }); !truthy(t184885) ? t184885 : Value(less(get(get(e_78500, NM(504), SITE(117125)), NM(42), SITE(117126)), Value(2150.0), 0)); });
}
// iceposts 89351
Value w12801(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78691 = c[0]; Value q2_78692 = c[1]; Value T6_78693 = c[2]; 
Value P15_78694 = f419(K2_78691, T6_78693, undefined);
(void)({ const Value t185282 = listed({listed({TX(12477), Value((-8.0))}), listed({TX(12478), Value(0.0)}), listed({TX(12479), Value(8.0)})}); ({ const Value t185283[] = {Value(function(w12802, "", 1, {P15_78694}, 2))}; invoke(t185282, NM(21), SITE(117360), t185283, uint32_t(1)); }); });
if (truthy(({ const Value t185284[] = {K2_78691}; call(G.out4_2813, undefined, t185284, uint32_t(1)); }))) {
{
(void)({ const Value t185285[] = {K2_78691, q2_78692, Value(2.0), made(SHAPE(277), {Value((-1.0)), TX(510)})}; call(G.one6_2816, undefined, t185285, uint32_t(4)); });
(void)({ const Value t185286[] = {K2_78691, q2_78692, Value(3.0), made(SHAPE(277), {Value((-1.0)), TX(1079)}), Value(1.0)}; call(G.one6_2816, undefined, t185286, uint32_t(5)); });
}
}
return undefined;
}
// skischool 89485
Value w12816(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78773 = c[0]; Value q2_78774 = c[1]; Value T6_78775 = c[2]; 
if ((!truthy(({ const Value t185456[] = {K2_78773}; call(G.snowy3_2815, undefined, t185456, uint32_t(1)); })) || !truthy(({ const Value t185457[] = {K2_78773}; call(G.out4_2813, undefined, t185457, uint32_t(1)); })))) {
return undefined;
}
Value g_78776 = ({ const Value t185458[] = {K2_78773, Value(16.0), Value(0.7), Value((num(({ const Value t185459 = T6_78775; ({ const Value t185460[] = {Value(1.0)}; invoke(t185459, NM(61), SITE(117472), t185460, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185458, uint32_t(4)); });
{ double e_78777 = 0.0;
for (; (e_78777 < 7.0); (e_78777 = (e_78777 + 1.0))) {
{
double X_78778 = ({ Value t185464 = ({ Value t185462 = get(q2_78774, NM(103), SITE(117473)); add(t185462, get(g_78776, NM(7), SITE(117474))); }); (num(t185464) - (({ Value t185463 = get(g_78776, NM(370), SITE(117475)); (num(t185463) * e_78777); }) * 1.5)); }); const Value t185467 = listOf(({ const Value t185465 = T6_78775; ({ const Value t185466[] = {Value(X_78778)}; invoke(t185465, NM(81), SITE(117476), t185466, uint32_t(1)); }); })); Value x_78779 = element(t185467, 0.0); Value y_78780 = element(t185467, 1.0); const Value t185468 = K2_78773; needObject(t185468); Value c2_78781 = get(t185468, NM(186), SITE(117477));
(void)({ const Value t185469 = c2_78781; invoke(t185469, NM(119), SITE(117478), nullptr, uint32_t(0)); });
(void)({ const Value t185470 = c2_78781; ({ const Value t185471[] = {Value((num(x_78779) - (0.6 * num(get(T6_78775, NM(302), SITE(117479)))))), y_78780}; invoke(t185470, NM(326), SITE(117480), t185471, uint32_t(2)); }); });
(void)({ const Value t185472 = c2_78781; ({ const Value t185473[] = {add(x_78779, Value((0.65 * num(get(T6_78775, NM(302), SITE(117481)))))), y_78780}; invoke(t185472, NM(276), SITE(117482), t185473, uint32_t(2)); }); });
(void)({ const Value t185476 = ({ const Value t185474 = T6_78775; ({ const Value t185475[] = {listed({Value(200.0), Value(60.0), Value(60.0)})}; invoke(t185474, NM(204), SITE(117483), t185475, uint32_t(1)); }); }); set(c2_78781, NM(289), t185476, SITE(117484)); t185476; });
(void)({ const double t185477 = 1.4; set(c2_78781, NM(290), Value(t185477), SITE(117485)); t185477; });
(void)({ const Value t185478 = c2_78781; invoke(t185478, NM(291), SITE(117486), nullptr, uint32_t(0)); });
(void)({ const Value t185479 = K2_78773; ({ const Value t185480[] = {Value(X_78778), get(q2_78774, NM(522), SITE(117487)), (truthy(e_78777) ? ({ Obj* t185481 = object(7); copyInto(t185481, ({ const Value t185482 = K2_78773; ({ const Value t185483[] = {({ Value t185484 = get(q2_78774, NM(532), SITE(117488)); add(t185484, Value(e_78777)); })}; invoke(t185482, NM(578), SITE(117489), t185483, uint32_t(1)); }); })); t185481->put(NM(152), Value(0.6)); t185481->put(NM(297), Value(1.0)); t185481->put(NM(597), ({ Value t185485 = listed({TX(12480), TX(12481), TX(12489)}); element(t185485, Jmod(e_78777, 3.0)); })); t185481->put(NM(588), TX(12490)); t185481->put(NM(370), get(g_78776, NM(370), SITE(117490))); t185481->put(NM(361), TX(1417)); Value{t185481}; }) : ({ Obj* t185486 = object(5); copyInto(t185486, ({ const Value t185487 = K2_78773; ({ const Value t185488[] = {get(q2_78774, NM(532), SITE(117491))}; invoke(t185487, NM(578), SITE(117492), t185488, uint32_t(1)); }); })); t185486->put(NM(588), TX(12491)); t185486->put(NM(370), get(g_78776, NM(370), SITE(117493))); t185486->put(NM(297), Value(3.0)); t185486->put(NM(597), TX(12491)); Value{t185486}; }))}; invoke(t185479, NM(579), SITE(117494), t185480, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 90674
Value w12916(const Call& c) { (void)c;     Value b_79189 = c[0]; 
return listed({listed({Value((-9.7)), b_79189}), listed({Value(9.7), b_79189})});
}
// function 91869
Value w13043(const Call& c) { (void)c;   const Value k_79942 = c.fn->held_()[0];  Value R6_79944 = c[0]; 
return Value((truthy(element(R6_79944, k_79942)) ? 1.0 : 0.0));
}
// function 91870
Value w13045(const Call& c) { (void)c;   const Value f3_79946 = c.fn->held_()[0];  Value __79947 = c[0]; Value i_79948 = c[1]; 
return ({ const Value t188590[] = {add(i_79948, Value(1.0))}; call(f3_79946, undefined, t188590, uint32_t(1)); });
}
// function 92740
Value w13109(const Call& c) { Globals& G = *now_; (void)c;     Value e_80164 = c[0]; 
return ({ const Value t188942 = ({ const Value t188941[] = {e_80164}; call(G.dry_2963, undefined, t188941, uint32_t(1)); }); !truthy(t188942) ? t188942 : Value(less(get(get(e_80164, NM(504), SITE(119607)), NM(608), SITE(119608)), Value(17.0), 1)); });
}
// mod 93712
Value w13143(const Call& c) { (void)c;     Value a2_80245 = c[0]; Value n3_80246 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_80245), num(n3_80246))), n3_80246)), num(n3_80246)));
}
// marina 94464
Value w13227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80766 = c[0]; Value i_80767 = c[1]; Value T6_80768 = c[2]; 
Value o_80769 = ({ const Value t190359[] = {K2_80766, i_80767, T6_80768, Value(0.0), Value(1.0)}; call(G.afloat2_2724, undefined, t190359, uint32_t(5)); });
if (!truthy(o_80769)) {
return undefined;
}
Value P15_80770 = ({ const Value t190360[] = {K2_80766, get(o_80769, NM(807), SITE(120418)), made(SHAPE(965), {Value(Jmax(1.0, (2.6 / num(get(o_80769, NM(302), SITE(120419))))))})}; call(G.kit3_3002, undefined, t190360, uint32_t(3)); });
(void)({ const Value t190361 = P15_80770; ({ const Value t190362[] = {Value((-46.0)), Value((-0.1)), Value(92.0), Value(0.55), listed({Value(186.0), Value(176.0), Value(158.0)})}; invoke(t190361, NM(488), SITE(120420), t190362, uint32_t(5)); }); });
{ double e_80771 = 0.0;
for (; (e_80771 < 3.0); (e_80771 = (e_80771 + 1.0))) {
{
double a2_80772 = ((-44.0) + (e_80771 * 19.0));
(void)({ const Value t190364 = P15_80770; ({ const Value t190365[] = {({ const Value t190366 = listed({Value(0.0), Value(5.6), Value(11.2), Value(16.8)}); ({ const Value t190367[] = {Value(function(w13228, "", 1, {Value(a2_80772)}, 2))}; invoke(t190366, NM(16), SITE(120421), t190367, uint32_t(1)); }); }), get(P15_80770, NM(190), SITE(120422)), Value(1.0)}; invoke(t190364, NM(210), SITE(120423), t190365, uint32_t(3)); }); });
(void)({ const Value t190368 = P15_80770; ({ const Value t190369[] = {listed({listed({Value((a2_80772 - 1.0)), Value(4.0)}), listed({Value((a2_80772 + 8.4)), Value(5.2)}), listed({Value((a2_80772 + 17.8)), Value(4.0)}), listed({Value((a2_80772 + 17.8)), Value(3.6)}), listed({Value((a2_80772 - 1.0)), Value(3.6)})}), ({ const Value t190370 = P15_80770; ({ const Value t190371[] = {listed({Value(202.0), Value(206.0), Value(206.0)})}; invoke(t190370, NM(491), SITE(120424), t190371, uint32_t(1)); }); })}; invoke(t190368, NM(487), SITE(120425), t190369, uint32_t(2)); }); });
{ double q2_80774 = 0.0;
for (; (q2_80774 < 3.0); (q2_80774 = (q2_80774 + 1.0))) {
{
double b_80775 = ((a2_80772 + 0.6) + (q2_80774 * 5.7)); double h4_80776 = (0.9 + (0.3 * num(({ const Value t190373[] = {get(i_80767, NM(516), SITE(120426)), Value(e_80771), Value(q2_80774)}; call(G.hash_268, undefined, t190373, uint32_t(3)); }))));
(void)({ const Value t190374 = P15_80770; ({ const Value t190375[] = {listed({listed({Value(b_80775), Value(0.1)}), listed({Value((b_80775 - 0.2)), Value(h4_80776)}), listed({Value((b_80775 + 3.4)), Value(h4_80776)}), listed({Value((b_80775 + 4.8)), Value(0.8)}), listed({Value((b_80775 + 4.2)), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190374, NM(487), SITE(120427), t190375, uint32_t(2)); }); });
(void)({ const Value t190376 = P15_80770; ({ const Value t190377[] = {listed({listed({Value((b_80775 + 0.9)), Value(h4_80776)}), listed({Value((b_80775 + 1.3)), Value((h4_80776 + 0.8))}), listed({Value((b_80775 + 2.8)), Value((h4_80776 + 0.7))}), listed({Value((b_80775 + 3.4)), Value(h4_80776)})}), listed({Value(70.0), Value(96.0), Value(116.0)})}; invoke(t190376, NM(487), SITE(120428), t190377, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t190378 = P15_80770; ({ const Value t190379[] = {Value(17.0), Value(0.4), Value(15.0), Value(3.4), listed({Value(222.0), Value(206.0), Value(176.0)})}; invoke(t190378, NM(488), SITE(120429), t190379, uint32_t(5)); }); });
(void)({ const Value t190380 = P15_80770; ({ const Value t190381[] = {Value(16.4), Value(3.8), Value(16.2), Value(0.5), listed({Value(70.0), Value(120.0), Value(140.0)})}; invoke(t190380, NM(488), SITE(120430), t190381, uint32_t(5)); }); });
(void)({ const Value t190382 = P15_80770; ({ const Value t190383[] = {Value(18.0), Value(1.2), Value(4.0), Value(1.0), Value(3.5), Value(0.0), Value(2.6), Value(1.7), get(i_80767, NM(516), SITE(120431)), made(SHAPE(519), {Value(0.9)})}; invoke(t190382, NM(495), SITE(120432), t190383, uint32_t(10)); }); });
(void)({ const Value t190384 = P15_80770; ({ const Value t190385[] = {TX(12866), Value(24.5), Value(4.5), Value(1.0), listed({Value(70.0), Value(60.0), Value(56.0)})}; invoke(t190384, NM(39), SITE(120433), t190385, uint32_t(5)); }); });
{ double e_80777 = 0.0;
for (; (e_80777 < 6.0); (e_80777 = (e_80777 + 1.0))) {
(void)({ const Value t190387 = P15_80770; ({ const Value t190388[] = {Value((17.0 + (e_80777 * 2.7))), Value(3.9), Value(1.7), listed({Value(255.0), Value(220.0), Value(150.0)})}; invoke(t190387, NM(133), SITE(120434), t190388, uint32_t(4)); }); });
} }
for (Walk t190389(listed({Value(36.0), Value(41.0)})); t190389.next();) { Value a2_80778 = t190389.now();
(void)({ const Value t190390 = P15_80770; ({ const Value t190391[] = {listed({listed({listed({a2_80778, Value(0.0)}), listed({a2_80778, Value(11.0)})}), listed({listed({a2_80778, Value(2.0)}), listed({add(a2_80778, Value(3.4)), Value(2.0)})})}), listed({Value(206.0), Value(206.0), Value(200.0)}), Value(1.0)}; invoke(t190390, NM(210), SITE(120435), t190391, uint32_t(3)); }); });
}
(void)({ const Value t190392 = P15_80770; ({ const Value t190393[] = {listed({listed({Value(34.6), Value(0.0)}), listed({Value(34.0), Value(1.0)}), listed({Value(39.0), Value(1.0)}), listed({Value(39.6), Value(0.1)})}), listed({Value(70.0), Value(96.0), Value(140.0)})}; invoke(t190392, NM(487), SITE(120436), t190393, uint32_t(2)); }); });
(void)({ const Value t190394 = P15_80770; ({ const Value t190395[] = {listed({listed({Value(40.0), Value(0.0)}), listed({Value(39.6), Value(1.0)}), listed({Value(44.4), Value(1.0)}), listed({Value(45.0), Value(0.1)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t190394, NM(487), SITE(120437), t190395, uint32_t(2)); }); });
(void)({ const Value t190396[] = {K2_80766, P15_80770, Value((-46.0)), Value(46.0), Value(1.6)}; call(G.mirror3_1042, undefined, t190396, uint32_t(5)); });
(void)({ const double t190397 = 1.0; set(get(K2_80766, NM(186), SITE(120438)), NM(30), Value(t190397), SITE(120439)); t190397; });
return undefined;
}
// function 94560
Value w13235(const Call& c) { (void)c;   const Value a2_80819 = c.fn->held_()[0]; const Value b_80820 = c.fn->held_()[1]; const Value w_80821 = c.fn->held_()[2];  Value __80822 = c[0]; Value e_80823 = c[1]; 
return listed({listed({a2_80819, ({ Value t190541 = add(b_80820, Value(0.5)); add(t190541, Value((num(e_80823) * 0.55))); })}), listed({add(a2_80819, w_80821), ({ Value t190542 = add(b_80820, Value(0.5)); add(t190542, Value((num(e_80823) * 0.55))); })})});
}
// wob 94907
double f13267(double q2_81029, Value s2_81010, Box* e_81019) { Globals& G = *now_; 
return (14.0 * (num(({ const Value t191135[] = {s2_81010, e_81019->v, Value(q2_81029)}; call(G.hash_268, undefined, t191135, uint32_t(3)); })) - 0.5));
}
// function 95546
Value w13346(const Call& c) { (void)c;   const Value K2_81463 = c.fn->held_()[0]; const Value q2_81464 = c.fn->held_()[1];  Value X1_81469 = c[0]; 
return ({ const Value t192231 = get(K2_81463, NM(104), SITE(121594)); ({ const Value t192232[] = {X1_81469, get(q2_81464, NM(522), SITE(121595))}; invoke(t192231, NM(81), SITE(121596), t192232, uint32_t(2)); }); });
}
// mulecorral 97039
Value w13503(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82412 = c[0]; Value i_82413 = c[1]; Value T6_82414 = c[2]; 
Value P15_82415 = ({ const Value t194705[] = {K2_82412, ({ const Value t194706[] = {K2_82412, i_82413, T6_82414}; call(G.atRoad_3046, undefined, t194706, uint32_t(3)); })}; call(G.kit4_3044, undefined, t194705, uint32_t(2)); });
(void)({ const Value t194707 = P15_82415; ({ const Value t194708[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t194707, NM(488), SITE(123088), t194708, uint32_t(5)); }); });
(void)({ const Value t194709 = P15_82415; ({ const Value t194710[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t194711 = P15_82415; ({ const Value t194712[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t194711, NM(491), SITE(123089), t194712, uint32_t(1)); }); })}; invoke(t194709, NM(487), SITE(123090), t194710, uint32_t(2)); }); });
(void)({ const Value t194713 = P15_82415; ({ const Value t194714[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t194713, NM(488), SITE(123091), t194714, uint32_t(5)); }); });
Value l_82416 = Value(array());
for (Walk t194715(listed({Value(0.5), Value(1.0), Value(1.45)})); t194715.next();) { Value b_82417 = t194715.now();
(void)({ const Value t194716 = l_82416; ({ const Value t194717[] = {listed({listed({Value((-10.0)), b_82417}), listed({Value(16.0), b_82417})})}; invoke(t194716, NM(2), SITE(123092), t194717, uint32_t(1)); }); });
}
{ double e_82418 = 0.0;
for (; (e_82418 < 11.0); (e_82418 = (e_82418 + 1.0))) {
(void)({ const Value t194719 = l_82416; ({ const Value t194720[] = {listed({listed({Value(((-10.0) + (e_82418 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_82418 * 2.6))), Value(1.6)})})}; invoke(t194719, NM(2), SITE(123093), t194720, uint32_t(1)); }); });
} }
{ double e_82419 = 0.0;
for (; (e_82419 < 7.0); (e_82419 = (e_82419 + 1.0))) {
{
Value h4_82420 = ({ const Value t194722[] = {get(i_82413, NM(516), SITE(123094)), Value(e_82419)}; call(G.hash_268, undefined, t194722, uint32_t(2)); });
(void)({ const Value t194723 = K2_82412; ({ const Value t194724[] = {TX(1222), add(Value(({ double t194725 = (num(get(i_82413, NM(103), SITE(123095))) - 7.0); (t194725 + (e_82419 * 3.1)); })), h4_82420), Value((num(get(i_82413, NM(522), SITE(123096))) - 0.1)), made(SHAPE(2015), {Value((less(h4_82420, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t194726[] = {Value(std::sin(({ double t194727 = (num(get(K2_82412, NM(507), SITE(123097))) * 0.15); (t194727 + (e_82419 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t194726, uint32_t(3)); }), ({ Value t194728 = get(K2_82412, NM(507), SITE(123098)); add(t194728, Value(e_82419)); }), ({ Value t194729 = listed({TX(12874), TX(12991), TX(11629), TX(12542)}); element(t194729, double(i32((num(h4_82420) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t194723, NM(1161), SITE(123099), t194724, uint32_t(4)); }); });
}
} }
(void)({ const Value t194730 = P15_82415; ({ const Value t194731[] = {l_82416, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_82415, NM(302), SITE(123100))))))}; invoke(t194730, NM(210), SITE(123101), t194731, uint32_t(3)); }); });
{ double e_82421 = 0.0;
for (; (e_82421 < 4.0); (e_82421 = (e_82421 + 1.0))) {
(void)({ const Value t194733 = P15_82415; ({ const Value t194734[] = {listed({listed({Value(((-9.0) + (e_82421 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_82421 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_82421 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_82421 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_82421 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t194733, NM(487), SITE(123102), t194734, uint32_t(2)); }); });
} }
(void)({ const Value t194735 = P15_82415; ({ const Value t194736[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t194735, NM(488), SITE(123103), t194736, uint32_t(5)); }); });
(void)({ const Value t194737[] = {K2_82412, i_82413, Value((num(get(i_82413, NM(522), SITE(123104))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1907), {Value(1.0), Value(2.0), TX(12992), TX(1080)})}), listed({Value(8.0), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(12891)})}), listed({Value(12.0), made(SHAPE(1951), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_3047, undefined, t194737, uint32_t(4)); });
(void)({ const Value t194738 = P15_82415; ({ const Value t194739[] = {Value(22.0), Value(0.0), Value(5.0), TX(503), Value(3.0)}; invoke(t194738, NM(500), SITE(123105), t194739, uint32_t(5)); }); });
return undefined;
}
// raftcamp 97092
Value w13507(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82451 = c[0]; Value i_82452 = c[1]; Value T6_82453 = c[2]; 
Value P15_82454 = ({ const Value t194803[] = {K2_82451, ({ const Value t194804[] = {K2_82451, i_82452, T6_82453}; call(G.atRoad_3046, undefined, t194804, uint32_t(3)); })}; call(G.kit4_3044, undefined, t194803, uint32_t(2)); });
{
Value G23_82459 = get(({ Value t194807 = get(K2_82451, NM(619), SITE(123153)); element(t194807, get(({ const Value t194805 = get(K2_82451, NM(515), SITE(123154)); ({ const Value t194806[] = {get(i_82452, NM(103), SITE(123155)), Value(12.0)}; invoke(t194805, NM(81), SITE(123156), t194806, uint32_t(2)); }); }), NM(623), SITE(123157))); }), NM(611), SITE(123158));
(void)({ const Value t194808 = P15_82454; ({ const Value t194809[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t194810 = K2_82451; ({ const Value t194811[] = {({ const Value t194812 = K2_82451; ({ const Value t194813[] = {Value(0.0), ({ const Value t194814 = get(K2_82451, NM(207), SITE(123159)); ({ const Value t194815[] = {(truthy(({ const Value t194816 = global(NM(122), SITE(123160)); ({ const Value t194817[] = {G23_82459}; invoke(t194816, NM(773), SITE(123161), t194817, uint32_t(1)); }); })) ? G23_82459 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t194814, NM(193), SITE(123162), t194815, uint32_t(1)); }); })}; invoke(t194812, NM(372), SITE(123163), t194813, uint32_t(2)); }); })}; invoke(t194810, NM(479), SITE(123164), t194811, uint32_t(1)); }); }), Value(false)}; invoke(t194808, NM(487), SITE(123165), t194809, uint32_t(3)); }); });
}
(void)f13508((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_82454);
(void)f13508((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_82454);
for (Walk t194818(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t194818.next();) { const Value t194819 = listOf(t194818.now()); Value a2_82460 = element(t194819, 0.0); Value q2_82461 = element(t194819, 1.0);
{
(void)({ const Value t194820 = P15_82454; ({ const Value t194821[] = {listed({listed({Value((num(a2_82460) - 1.7)), Value(0.0)}), listed({Value((num(a2_82460) - 0.3)), Value(1.3)}), listed({add(a2_82460, Value(0.4)), Value(1.3)}), listed({add(a2_82460, Value(1.7)), Value(0.0)})}), q2_82461}; invoke(t194820, NM(487), SITE(123166), t194821, uint32_t(2)); }); });
(void)({ const Value t194822 = P15_82454; ({ const Value t194823[] = {listed({listed({add(a2_82460, Value(0.4)), Value(1.3)}), listed({add(a2_82460, Value(1.7)), Value(0.0)}), listed({add(a2_82460, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t194822, NM(215), SITE(123167), t194823, uint32_t(2)); }); });
if (less(get(get(K2_82451, NM(207), SITE(123168)), NM(65), SITE(123169)), Value(0.3), 1)) {
(void)({ const Value t194824 = P15_82454; ({ const Value t194825[] = {a2_82460, Value(0.5), Value(2.0), G.WARM3_1031, Value(0.5)}; invoke(t194824, NM(498), SITE(123170), t194825, uint32_t(5)); }); });
}
}
}
(void)({ const Value t194826 = P15_82454; ({ const Value t194827[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t194826, NM(488), SITE(123171), t194827, uint32_t(5)); }); });
(void)({ const Value t194828 = P15_82454; ({ const Value t194829[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_82454, NM(190), SITE(123172)), Value(1.0)}; invoke(t194828, NM(210), SITE(123173), t194829, uint32_t(3)); }); });
(void)({ const Value t194830 = P15_82454; ({ const Value t194831[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t194830, NM(488), SITE(123174), t194831, uint32_t(5)); }); });
(void)({ const Value t194832 = P15_82454; ({ const Value t194833[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t194832, NM(499), SITE(123175), t194833, uint32_t(7)); }); });
if (less(get(get(K2_82451, NM(207), SITE(123176)), NM(65), SITE(123177)), Value(0.3), 1)) {
(void)({ const Value t194834 = P15_82454; ({ const Value t194835[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t194834, NM(498), SITE(123178), t194835, uint32_t(5)); }); });
}
if (less(get(get(K2_82451, NM(504), SITE(123179)), NM(542), SITE(123180)), Value(0.3), 0)) {
(void)({ const Value t194836 = listed({listed({Value((-8.0)), made(SHAPE(1964), {Value((-1.0)), TX(1080), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1574), {Value(1.0), TX(1080)})}), listed({Value(4.4), made(SHAPE(1574), {Value((-1.0)), TX(1324)})}), listed({Value(5.4), made(SHAPE(1574), {Value((-1.0)), TX(1324)})}), listed({Value(9.6), made(SHAPE(277), {Value((-1.0)), TX(1078)})})}); ({ const Value t194837[] = {Value(function(w13510, "", 2, {K2_82451, i_82452}, 2))}; invoke(t194836, NM(21), SITE(123181), t194837, uint32_t(1)); }); });
}
return undefined;
}
// cushion2 97815
Value w13541(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82563 = c[0]; Value x_82564 = c[1]; Value y_82565 = c[2]; Value rx_82566 = c[3]; Value ry_82567 = c[4]; Value t194962 = c[5]; if (t194962.undef()) t194962 = Value(9.0); Value n3_82568 = t194962; 
Value l_82569 = listed({listed({Value((num(x_82564) - num(rx_82566))), y_82565})});
{ double e_82570 = 0.0;
for (; less(Value(e_82570), n3_82568, 2); (e_82570 = (e_82570 + 1.0))) {
{
double u_82571 = (e_82570 / num(n3_82568)); double a2_82572 = (M_PI * (1.0 - u_82571));
(void)({ const Value t194964 = l_82569; ({ const Value t194965[] = {listed({add(x_82564, Value(({ double t194967 = (std::cos(a2_82572) * num(rx_82566)); (t194967 * (0.94 + (0.1 * num(({ const Value t194966[] = {s2_82563, Value(e_82570)}; call(G.hash_268, undefined, t194966, uint32_t(2)); }))))); }))), add(y_82565, Value(({ double t194969 = (Jpow(std::sin(a2_82572), 0.7) * num(ry_82567)); (t194969 * (0.8 + (0.34 * num(({ const Value t194968[] = {s2_82563, Value(e_82570), Value(2.0)}; call(G.hash_268, undefined, t194968, uint32_t(3)); }))))); })))})}; invoke(t194964, NM(2), SITE(123267), t194965, uint32_t(1)); }); });
}
} }
(void)({ const Value t194970 = l_82569; ({ const Value t194971[] = {listed({add(x_82564, rx_82566), y_82565})}; invoke(t194970, NM(2), SITE(123268), t194971, uint32_t(1)); }); });
{ double e_82573 = 1.0;
for (; (e_82573 < 6.0); (e_82573 = (e_82573 + 1.0))) {
(void)({ const Value t194973 = l_82569; ({ const Value t194974[] = {listed({Value(({ Value t194976 = add(x_82564, rx_82566); (num(t194976) - (({ double t194975 = (2.0 * num(rx_82566)); (t194975 * e_82573); }) / 6.0)); })), Value((num(y_82565) - ({ double t194978 = (num(ry_82567) * 0.22); (t194978 * num(({ const Value t194977[] = {s2_82563, Value(e_82573), Value(3.0)}; call(G.hash_268, undefined, t194977, uint32_t(3)); }))); })))})}; invoke(t194973, NM(2), SITE(123269), t194974, uint32_t(1)); }); });
} }
return l_82569;
}
// far4 97825
Value w13542(const Call& c) { (void)c;     Value g_82574 = c[0]; Value l_82575 = c[1]; 
(void)({ const Value t194979 = l_82575; set(g_82574, NM(57), t194979, SITE(123270)); t194979; });
return g_82574;
}
// h4 97893
Value f13553(double n4_82660, Value s2_82655) { Globals& G = *now_; 
return ({ const Value t195094[] = {s2_82655, Value(n4_82660)}; call(G.hash_268, undefined, t195094, uint32_t(2)); });
}
// karoobush 97980
Value w13566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82758 = c[0]; 
Value L5_82759 = Value(array()); Value W9_82760 = Value(array()); double n3_82761 = 5.0;
{ double i_82762 = 0.0;
for (; (i_82762 < n3_82761); (i_82762 = (i_82762 + 1.0))) {
{
double u_82763 = ((((i_82762 + 0.5) / n3_82761) * 2.0) - 1.0);
(void)({ const Value t195192 = W9_82760; ({ const Value t195193[] = {({ const Value t195194[] = {Value(0.0), Value(0.0), Value((u_82763 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_3079, undefined, t195194, uint32_t(6)); })}; invoke(t195192, NM(2), SITE(123313), t195193, uint32_t(1)); }); });
(void)({ const Value t195195 = L5_82759; ({ const Value t195196[] = {({ const Value t195197[] = {Value(({ double t195198 = (num(s2_82758) * 5.0); (t195198 + i_82762); })), Value((u_82763 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_82763 * u_82763)))) + (0.1 * num(({ const Value t195199[] = {s2_82758, Value(i_82762)}; call(G.hash_268, undefined, t195199, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t195200[] = {s2_82758, Value(i_82762), Value(2.0)}; call(G.hash_268, undefined, t195200, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t195201[] = {s2_82758, Value(i_82762), Value(3.0)}; call(G.hash_268, undefined, t195201, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_3080, undefined, t195197, uint32_t(7)); })}; invoke(t195195, NM(2), SITE(123314), t195196, uint32_t(1)); }); });
}
} }
return ({ const Value t195202[] = {({ const Value t195203[] = {L5_82759, W9_82760}; call(G.many2_3078, undefined, t195203, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far4_3082, undefined, t195202, uint32_t(2)); });
}
// function 98407
Value w13642(const Call& c) { (void)c;   const Value q2_82994 = c.fn->held_()[0]; const Value K2_82993 = c.fn->held_()[1];  Value X1_82998 = c[0]; 
return (less(get(q2_82994, NM(522), SITE(123462)), Value(52.0), 0) ? ({ const Value t195513 = get(K2_82993, NM(515), SITE(123457)); ({ const Value t195514[] = {X1_82998}; invoke(t195513, NM(42), SITE(123458), t195514, uint32_t(1)); }); }) : ({ const Value t195515 = get(K2_82993, NM(104), SITE(123459)); ({ const Value t195516[] = {X1_82998, get(q2_82994, NM(522), SITE(123460))}; invoke(t195515, NM(81), SITE(123461), t195516, uint32_t(2)); }); }));
}
// room 100057
Value w13806(const Call& c) { Globals& G = *now_; (void)c;     Value i_83915 = c[0]; 
return ({ const Value t198299 = ({ Value t198298 = made(SHAPE(2065), {made(SHAPE(2066), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(28)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1922), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(28)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t198298, ({ const Value t198297[] = {i_83915}; call(G.look2_3154, undefined, t198297, uint32_t(1)); })); }); truthy(t198299) ? t198299 : made(SHAPE(2066), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(28)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 100116
Value w13813(const Call& c) { (void)c;     Value a2_83946 = c[0]; 
return listed({listed({a2_83946, Value(0.0)}), listed({a2_83946, Value(2.4)})});
}
// function 100444
Value w13864(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84111 = c.fn->held_()[0];   
(void)f3070(S44_84111, 0.0, 2.22, 3.8, 6.0, G.KITENGE_3175, 0.86);
(void)f3070(S44_84111, 0.0, 1.28, 3.8, 7.0, ({ const Value t198881 = ({ const Value t198880 = G.KITENGE_3175; invoke(t198880, NM(74), SITE(125664), nullptr, uint32_t(0)); }); invoke(t198881, NM(59), SITE(125665), nullptr, uint32_t(0)); }), 0.8);
return undefined;
}
// function 100657
Value w13895(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_84213 = c.fn->held_()[0]; const Value P15_84214 = c.fn->held_()[1]; const Value mat5_84215 = c.fn->held_()[2];   
{ double e_84216 = 0.0;
for (; (e_84216 < 7.0); (e_84216 = (e_84216 + 1.0))) {
{
double x_84217 = ((-1.5) + (e_84216 * 0.5)); Value q2_84218 = ({ Value t199220 = G.SPICE_3174; element(t199220, Jmod(double(i32(num(({ double t199219 = e_84216; add(Value(t199219), get(S44_84213, NM(532), SITE(125869))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t199221 = P15_84214; ({ const Value t199222[] = {listed({listed({Value((x_84217 - 0.22)), Value(0.62)}), listed({Value(x_84217), Value(1.12)}), listed({Value((x_84217 + 0.22)), Value(0.62)})}), ({ const Value t199223[] = {q2_84218}; call(mat5_84215, undefined, t199223, uint32_t(1)); })}; invoke(t199221, NM(487), SITE(125870), t199222, uint32_t(2)); }); });
(void)({ const Value t199224 = P15_84214; ({ const Value t199225[] = {listed({listed({Value((x_84217 - 0.24)), Value(0.6)}), listed({Value((x_84217 - 0.24)), Value(0.72)}), listed({Value((x_84217 + 0.24)), Value(0.72)}), listed({Value((x_84217 + 0.24)), Value(0.6)})}), ({ const Value t199226[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_84215, undefined, t199226, uint32_t(1)); }), Value(false)}; invoke(t199224, NM(487), SITE(125871), t199225, uint32_t(3)); }); });
}
} }
{ double e_84219 = 0.0;
for (; (e_84219 < 4.0); (e_84219 = (e_84219 + 1.0))) {
(void)({ double t199230 = ((-1.4) + (e_84219 * 0.9)); f3069(S44_84213, t199230, ({ Value t199229 = G.SPICE_3174; element(t199229, Jmod(double(i32(num(({ double t199228 = (e_84219 * 2.0); add(Value(t199228), get(S44_84213, NM(532), SITE(125872))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// function 100757
Value w13909(const Call& c) { Globals& G = *now_; (void)c;   const Value l_84253 = c.fn->held_()[0];  Value K2_84254 = c[0]; Value q2_84255 = c[1]; Value T6_84256 = c[2]; 
double n3_84257 = (1.0 + double(i32(({ Value t199359 = ({ const Value t199357 = T6_84256; ({ const Value t199358[] = {Value(1.0)}; invoke(t199357, NM(61), SITE(125946), t199358, uint32_t(1)); }); }); (num(t199359) * (less(lengthOf(l_84253, SITE(125947)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_84258 = double(i32(({ Value t199362 = ({ const Value t199360 = T6_84256; ({ const Value t199361[] = {Value(2.0)}; invoke(t199360, NM(61), SITE(125948), t199361, uint32_t(1)); }); }); (num(t199362) * num(lengthOf(l_84253, SITE(125949)))); })) | i32(0.0));
{ double e_84259 = 0.0;
for (; (e_84259 < n3_84257); (e_84259 = (e_84259 + 1.0))) {
(void)({ const Value t199364 = G.draw3_3179; const Value t199365 = element(t199364, element(l_84253, ({ double t199366 = (k_84258 + e_84259); Jmod(t199366, num(lengthOf(l_84253, SITE(125950)))); }))); ({ const Value t199367[] = {({ Value t199370 = ({ Value t199368 = get(q2_84255, NM(103), SITE(125951)); add(t199368, Value(((e_84259 - ((n3_84257 - 1.0) / 2.0)) * 5.6))); }); Value t199371 = get(q2_84255, NM(522), SITE(125952)); double t199372 = double(i32(({ double t199369 = (num(get(q2_84255, NM(532), SITE(125953))) * 5.0); (t199369 + (e_84259 * 3.0)); })) & i32(65535.0)); f3056(K2_84254, t199370, t199371, t199372, made(SHAPE(2076), {Value((-1.0))})); })}; call(t199365, t199364, t199367, uint32_t(1)); }); });
} }
return undefined;
}
// planters 102947
Value w14079(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85426 = c[0]; Value q2_85427 = c[1]; Value T6_85428 = c[2]; 
Value k_85429 = element(f3094(({ const Value t202382[] = {K2_85426}; call(G.dayOf_3196, undefined, t202382, uint32_t(1)); }), undefined), 0.0); bool gold2_85430 = (equal(k_85429, TX(2182)) || equal(k_85429, TX(2183))); double n3_85431 = (4.0 + double(i32((num(({ const Value t202383 = T6_85428; ({ const Value t202384[] = {Value(1.0)}; invoke(t202383, NM(61), SITE(127783), t202384, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_85432 = 0.0;
for (; (j_85432 < n3_85431); (j_85432 = (j_85432 + 1.0))) {
{
Value X_85433 = ({ Value t202389 = ({ Value t202386 = get(q2_85427, NM(103), SITE(127784)); add(t202386, Value(((j_85432 - (n3_85431 / 2.0)) * 2.4))); }); add(t202389, Value((0.5 * num(({ const Value t202387 = T6_85428; ({ const Value t202388[] = {Value((3.0 + j_85432))}; invoke(t202387, NM(61), SITE(127785), t202388, uint32_t(1)); }); }))))); }); bool up6_85434 = (std::sin(({ double t202390 = (num(get(K2_85426, NM(507), SITE(127786))) * 0.21); (t202390 + (j_85432 * 1.9)); })) > 0.82);
(void)({ const Value t202391[] = {K2_85426, X_85433, ({ Value t202392 = get(q2_85427, NM(522), SITE(127787)); add(t202392, Value(double(i32(j_85432) & i32(1.0)))); }), Value(({ double t202393 = (num(get(q2_85427, NM(532), SITE(127788))) * 3.0); (t202393 + j_85432); })), made(SHAPE(1956), {(up6_85434 ? TX(509) : TX(1080)), Value((truthy(Jmod(j_85432, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_3251, undefined, t202391, uint32_t(5)); });
const Value t202395 = listOf(({ const Value t202394[] = {K2_85426, add(X_85433, Value(0.9)), get(q2_85427, NM(522), SITE(127789))}; call(G.foot4_3249, undefined, t202394, uint32_t(3)); })); Value x_85435 = element(t202395, 0.0); Value y_85436 = element(t202395, 1.0); Value m3_85437 = element(t202395, 2.0); Value P15_85438 = ({ const Value t202396[] = {K2_85426, x_85435, y_85436, m3_85437, get(T6_85428, NM(190), SITE(127790))}; call(G.pen5_3198, undefined, t202396, uint32_t(5)); });
if ((less(m3_85437, Value(3.0), 1) && (Jmod(j_85432, 2.0) == 0.0))) {
(void)({ const Value t202397 = P15_85438; ({ const Value t202398[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t202399 = T6_85428; ({ const Value t202400[] = {(gold2_85430 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(133.0), Value(158.0), Value(93.0)}))}; invoke(t202399, NM(204), SITE(127791), t202400, uint32_t(1)); }); })}; invoke(t202397, NM(487), SITE(127792), t202398, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// angler 103059
Value w14088(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85514 = c[0]; Value q2_85515 = c[1]; Value T6_85516 = c[2]; 
double n3_85517 = (1.0 + double(i32((num(({ const Value t202631 = T6_85516; ({ const Value t202632[] = {Value(1.0)}; invoke(t202631, NM(61), SITE(127963), t202632, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value z_85518 = ({ const Value t202633[] = {q2_85515, get(K2_85514, NM(104), SITE(127964))}; call(G.bank5_3250, undefined, t202633, uint32_t(2)); }); bool wet7_85519 = less(({ const Value t202634 = get(K2_85514, NM(104), SITE(127965)); ({ const Value t202635[] = {add(get(q2_85515, NM(103), SITE(127966)), Value(5.0)), add(z_85518, Value(30.0))}; invoke(t202634, NM(81), SITE(127967), t202635, uint32_t(2)); }); }), Value(3.0), 0); const Value t202637 = listOf(({ const Value t202636[] = {K2_85514, get(q2_85515, NM(103), SITE(127968)), z_85518}; call(G.foot4_3249, undefined, t202636, uint32_t(3)); })); Value x_85520 = element(t202637, 0.0); Value y_85521 = element(t202637, 1.0); Value m3_85522 = element(t202637, 2.0); Value P15_85523 = ({ const Value t202638[] = {K2_85514, x_85520, y_85521, m3_85522, get(T6_85516, NM(190), SITE(127969))}; call(G.pen5_3198, undefined, t202638, uint32_t(5)); });
if (!wet7_85519) {
return undefined;
}
{ double j_85524 = 0.0;
for (; (j_85524 < n3_85517); (j_85524 = (j_85524 + 1.0))) {
{
(void)({ const Value t202640[] = {K2_85514, ({ Value t202641 = get(q2_85515, NM(103), SITE(127970)); add(t202641, Value((j_85524 * 5.0))); }), z_85518, ({ Value t202642 = get(q2_85515, NM(532), SITE(127971)); add(t202642, Value(j_85524)); }), made(SHAPE(124), {TX(1324), Value(1.0)})}; call(G.farmer_3251, undefined, t202640, uint32_t(5)); });
double w_85525 = (0.08 * std::sin(({ double t202643 = (num(get(K2_85514, NM(507), SITE(127972))) * 0.9); (t202643 + j_85524); })));
(void)({ const Value t202644 = P15_85523; ({ const Value t202645[] = {listed({listed({Value(((j_85524 * 5.0) + 0.4)), Value(0.9)}), listed({Value(((j_85524 * 5.0) + 2.0)), Value(2.1), Value(((j_85524 * 5.0) + 3.8)), Value((2.4 + w_85525))})}), null, get(T6_85516, NM(190), SITE(127973))}; invoke(t202644, NM(722), SITE(127974), t202645, uint32_t(3)); }); });
(void)({ const Value t202646 = P15_85523; ({ const Value t202647[] = {listed({listed({listed({Value(((j_85524 * 5.0) + 3.8)), Value((2.4 + w_85525))}), listed({Value(((j_85524 * 5.0) + 4.0)), Value(0.5)})})}), ({ const Value t202648 = K2_85514; ({ const Value t202649[] = {get(K2_85514, NM(49), SITE(127975)), Value(0.4)}; invoke(t202648, NM(479), SITE(127976), t202649, uint32_t(2)); }); }), Value(0.6)}; invoke(t202646, NM(210), SITE(127977), t202647, uint32_t(3)); }); });
}
} }
(void)({ const Value t202650 = P15_85523; ({ const Value t202651[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.6)), Value(0.4)}), listed({Value((-1.1)), Value(0.4)}), listed({Value((-1.2)), Value(0.0)})}), ({ const Value t202652 = T6_85516; ({ const Value t202653[] = {listed({Value(80.0), Value(126.0), Value(164.0)})}; invoke(t202652, NM(204), SITE(127978), t202653, uint32_t(1)); }); })}; invoke(t202650, NM(487), SITE(127979), t202651, uint32_t(2)); }); });
return undefined;
}
// toddy 103682
Value w14126(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t203297[] = {Value(5.0), Value(function(w14127, "", 1, {}, 2))}; call(G.set7_3205, undefined, t203297, uint32_t(2)); });
}
// function 104298
Value w14141(const Call& c) { (void)c;   const Value K2_85836 = c.fn->held_()[0];  Value q2_85839 = c[0]; 
return Value(((equal(get(q2_85839, NM(83), SITE(128500)), TX(486)) && ({ double t203406 = (num(get(q2_85839, NM(103), SITE(128501))) - 700.0); less(Value(t203406), get(K2_85836, NM(103), SITE(128502)), 0); })) && ({ Value t203407 = add(get(q2_85839, NM(101), SITE(128503)), Value(700.0)); less(t203407, get(K2_85836, NM(103), SITE(128504)), 1); })));
}
// function 105456
Value w14250(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_86684 = c.fn->held_()[0]; const double G23_86686 = num(c.fn->held_()[1]);  Value j_86689 = c[0]; 
return listed({Value((num(({ Value t205927 = add(j_86689, Value(0.5)); add(t205927, Value((0.3 * (num(({ const Value t205926[] = {sd_86684, Value(2511.0), j_86689}; call(G.hash_268, undefined, t205926, uint32_t(3)); })) - 0.5)))); })) * G23_86686)), Value((2500.0 + (1300.0 * num(({ const Value t205928[] = {sd_86684, Value(2512.0), j_86689}; call(G.hash_268, undefined, t205928, uint32_t(3)); }))))), Value((900.0 + (420.0 * num(({ const Value t205929[] = {sd_86684, Value(2513.0), j_86689}; call(G.hash_268, undefined, t205929, uint32_t(3)); })))))});
}
// w 106045
double f14270(double y_86851) { Globals& G = *now_; 
return ((22.0 - (9.6 * std::sin(((Jmin(1.0, (y_86851 / 74.0)) * M_PI) / 2.0)))) + (3.0 * num(({ const Value t206353[] = {Value(y_86851), Value(74.0), Value(100.0)}; call(G.ease_267, undefined, t206353, uint32_t(3)); }))));
}
// function 106352
Value w14303(const Call& c) { (void)c;   const Value K2_87075 = c.fn->held_()[0]; const Value i_87076 = c.fn->held_()[1];   
{ double e_87088 = 0.0;
for (; (e_87088 < 3.0); (e_87088 = (e_87088 + 1.0))) {
(void)({ const Value t207081 = K2_87075; ({ const Value t207082[] = {Value(({ double t207083 = (num(get(i_87076, NM(103), SITE(130627))) - 8.0); (t207083 + (e_87088 * 1.6)); })), Value((num(get(i_87076, NM(522), SITE(130628))) - 1.6)), ({ Obj* t207084 = object(3); copyInto(t207084, ({ const Value t207085 = K2_87075; ({ const Value t207086[] = {({ Value t207087 = get(i_87076, NM(516), SITE(130629)); add(t207087, Value(e_87088)); })}; invoke(t207085, NM(578), SITE(130630), t207086, uint32_t(1)); }); })); t207084->put(NM(361), ((e_87088 == 1.0) ? TX(1080) : TX(509))); t207084->put(NM(370), Value((truthy(double(i32(e_87088) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t207084}; })}; invoke(t207081, NM(579), SITE(130631), t207082, uint32_t(3)); }); });
} }
return undefined;
}
// r4 108481
Value f14470(double n3_87767, Value K2_87755, Value i_87757) { Globals& G = *now_; 
return ({ const Value t208825[] = {get(get(K2_87755, NM(515), SITE(131701)), NM(516), SITE(131702)), Value((3400.0 + n3_87767)), i_87757}; call(G.hash_268, undefined, t208825, uint32_t(3)); });
}
// delta 108711
Value w14514(const Call& c) { Globals& G = *now_; (void)c;     Value X_87958 = c[0]; Value z_87959 = c[1]; Value base11_87960 = c[2]; Value k_87961 = c[3]; Value sd_87962 = c[4]; Value w_87963 = c[5]; 
Value q2_87964 = ({ const Value t209218[] = {sd_87962, add(Value(1440.0), k_87961), Value((num(X_87958) / ((num(z_87959) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t209218, uint32_t(3)); }); double up6_87965 = Jmax(0.0, (num(base11_87960) - 9.5)); double W9_87966 = (G.WATER2_3412 + up6_87965);
if (((up6_87965 > 1.0) && less(z_87959, Value(60.0), 1))) {
return Value(({ double t209219 = (num(base11_87960) - 2.0); (t209219 + (0.4 * num(q2_87964))); }));
}
if (less(z_87959, Value(60.0), 0)) {
return Value(({ double t209220 = Jmax((W9_87966 + 1.9), (num(base11_87960) - 1.6)); (t209220 + (0.3 * num(q2_87964))); }));
}
if (less(z_87959, Value(80.0), 0)) {
return Value(((W9_87966 + 1.7) + (0.4 * num(q2_87964))));
}
if (less(z_87959, Value(120.0), 0)) {
return Value((W9_87966 + (less(({ const Value t209221[] = {sd_87962, Value(1450.0), Value((num(X_87958) / 500.0))}; call(G.noise_269, undefined, t209221, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_87964))) : (-3.0))));
}
if (less(z_87959, Value(200.0), 0)) {
return Value((W9_87966 - 4.0));
}
if (less(z_87959, Value(300.0), 0)) {
return Value((less(({ const Value t209222[] = {w_87963, X_87958}; call(G.far3_1114, undefined, t209222, uint32_t(2)); }), Value(262.0), 0) ? ((W9_87966 + 1.4) + (0.6 * num(q2_87964))) : (W9_87966 - 4.0)));
}
return Value(({ double t209224 = ((W9_87966 + 2.0) + (num(q2_87964) * 0.8)); (t209224 + ({ double t209223 = (Jmax(0.0, (num(z_87959) - 6000.0)) * 0.0014); (t209223 * num(add(Value(1.0), q2_87964))); })); }));
}
// either 109748
Value w14588(const Call& c) { (void)c;     Value K2_88152 = c[0]; Value k_88153 = c[1]; 
return ({ const Value t209518 = element(({ Value t209516 = get(K2_88152, NM(619), SITE(132043)); element(t209516, get(K2_88152, NM(620), SITE(132044))); }), k_88153); truthy(t209518) ? t209518 : element(({ Value t209517 = get(K2_88152, NM(619), SITE(132045)); element(t209517, get(K2_88152, NM(622), SITE(132046))); }), k_88153); });
}
// fireflies 111497
Value w14725(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89219 = c[0]; Value q2_89220 = c[1]; Value T6_89221 = c[2]; 
const Value t212876 = K2_89219; needObject(t212876); Value c2_89222 = get(t212876, NM(186), SITE(134141)); Value css12_89223 = get(t212876, NM(479), SITE(134142)); Value L5_89224 = get(t212876, NM(207), SITE(134143)); Value time_89225 = get(t212876, NM(507), SITE(134144));
if (less(get(get(K2_89219, NM(504), SITE(134145)), NM(542), SITE(134146)), Value(0.3), 1)) {
return undefined;
}
{ double j_89226 = 0.0;
for (; (j_89226 < 20.0); (j_89226 = (j_89226 + 1.0))) {
{
double p_89227 = ({ double t212882 = Jpow(Jmax(0.0, std::sin(({ double t212880 = (num(time_89225) * (0.7 + (0.5 * num(({ const Value t212878 = T6_89221; ({ const Value t212879[] = {Value(j_89226)}; invoke(t212878, NM(61), SITE(134147), t212879, uint32_t(1)); }); }))))); (t212880 + (j_89226 * 2.4)); }))), 6.0); (t212882 * num(({ const Value t212881[] = {get(L5_89224, NM(65), SITE(134148)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t212881, uint32_t(3)); }))); });
if ((p_89227 < 0.03)) {
continue;
}
Value X_89228 = ({ Value t212887 = ({ Value t212885 = get(q2_89220, NM(103), SITE(134149)); add(t212885, Value(((num(({ const Value t212883 = T6_89221; ({ const Value t212884[] = {Value((20.0 + j_89226))}; invoke(t212883, NM(61), SITE(134150), t212884, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t212887, Value((0.8 * std::sin(({ double t212886 = (num(time_89225) * 0.5); (t212886 + j_89226); }))))); }); double z_89229 = ({ Value t212890 = get(q2_89220, NM(522), SITE(134151)); (num(t212890) - (5.0 * num(({ const Value t212888 = T6_89221; ({ const Value t212889[] = {Value((40.0 + j_89226))}; invoke(t212888, NM(61), SITE(134152), t212889, uint32_t(1)); }); })))); }); double m3_89230 = ({ Value t212891 = get(K2_89219, NM(116), SITE(134153)); (num(t212891) / num(add(Value(z_89229), get(K2_89219, NM(517), SITE(134154))))); }); Value x_89231 = ({ const Value t212892 = K2_89219; ({ const Value t212893[] = {X_89228, Value(z_89229)}; invoke(t212892, NM(523), SITE(134155), t212893, uint32_t(2)); }); }); Value y_89232 = ({ const Value t212894 = K2_89219; ({ const Value t212895[] = {({ Value t212900 = add(({ const Value t212896 = get(K2_89219, NM(104), SITE(134156)); ({ const Value t212897[] = {X_89228, Value(z_89229)}; invoke(t212896, NM(81), SITE(134157), t212897, uint32_t(2)); }); }), Value(0.5)); add(t212900, Value((2.0 * num(({ const Value t212898 = T6_89221; ({ const Value t212899[] = {Value((60.0 + j_89226))}; invoke(t212898, NM(61), SITE(134158), t212899, uint32_t(1)); }); }))))); }), Value(z_89229)}; invoke(t212894, NM(524), SITE(134159), t212895, uint32_t(2)); }); });
(void)({ const Value t212901[] = {K2_89219, x_89231, y_89232, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_89227))}; call(G.glow3_3199, undefined, t212901, uint32_t(6)); });
(void)({ const Value t212903 = ({ const Value t212902[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_89227)}; call(css12_89223, undefined, t212902, uint32_t(2)); }); set(c2_89222, NM(27), t212903, SITE(134160)); t212903; });
(void)({ const Value t212904 = c2_89222; ({ const Value t212905[] = {Value((num(x_89231) - 0.8)), Value((num(y_89232) - 0.8)), Value(1.6), Value(1.6)}; invoke(t212904, NM(46), SITE(134161), t212905, uint32_t(4)); }); });
(void)({ m3_89230; undefined; });
}
} }
return undefined;
}
// folkAt 111947
Value w14754(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89337 = c[0]; Value P15_89338 = c[1]; Value X_89339 = c[2]; Value z_89340 = c[3]; Value o_89341 = c[4]; 
const Value t213216 = K2_89337; needObject(t213216); Value c2_89342 = get(t213216, NM(186), SITE(134388));
(void)({ const Value t213217 = c2_89342; invoke(t213217, NM(35), SITE(134389), nullptr, uint32_t(0)); });
(void)({ const Value t213218 = c2_89342; ({ const Value t213219[] = {Value(0.0), Value(({ Value t213223 = ({ const Value t213220 = P15_89338; ({ const Value t213221[] = {Value(0.0)}; invoke(t213220, NM(485), SITE(134390), t213221, uint32_t(1)); }); }); (num(t213223) - num(element(({ const Value t213222[] = {K2_89337, X_89339, z_89340}; call(G.foot4_3249, undefined, t213222, uint32_t(3)); }), 1.0))); }))}; invoke(t213218, NM(187), SITE(134391), t213219, uint32_t(2)); }); });
(void)({ const Value t213224 = K2_89337; ({ const Value t213225[] = {X_89339, z_89340, o_89341}; invoke(t213224, NM(579), SITE(134392), t213225, uint32_t(3)); }); });
(void)({ const Value t213226 = c2_89342; invoke(t213226, NM(40), SITE(134393), nullptr, uint32_t(0)); });
return undefined;
}
// function 114030
Value w14923(const Call& c) { (void)c;   const Value a2_90518 = c.fn->held_()[0]; const double d_90520 = num(c.fn->held_()[1]); const double b_90519 = num(c.fn->held_()[2]);  Value u_90524 = c[0]; 
return listed({listed({Value((num(a2_90518) - (num(u_90524) * d_90520))), Value(((b_90519 + 0.11) + ((num(u_90524) - 0.3) * 0.15)))}), listed({Value((num(a2_90518) - (num(add(u_90524, Value(0.05))) * d_90520))), Value(((b_90519 + 0.12) + ((num(u_90524) - 0.3) * 0.15)))})});
}
// species 115041
Value w15007(const Call& c) { (void)c;     Value r4_90747 = c[0]; 
return (less(r4_90747, Value(0.7), 0) ? listed({TX(2243), Value(11.0), Value(18.0)}) : (less(r4_90747, Value(0.86), 0) ? listed({TX(13515), Value(14.0), Value(22.0)}) : listed({TX(2249), Value(6.0), Value(10.0)})));
}
// balconies 117460
Value w15246(const Call& c) { (void)c;     Value sd_91753 = c[0]; Value w_91754 = c[1]; Value h4_91755 = c[2]; 
Value l_91757 = Value(array());
{ double f3_91759 = 0.0;
for (; ({ double t219248 = f3_91759; (t219248 < Jround(((num(h4_91755) - 4.1) / 3.3))); }); (f3_91759 = (f3_91759 + 1.0))) {
if (less(f15247((20.0 + f3_91759), sd_91753), Value(0.62), 0)) {
(void)({ const Value t219249 = l_91757; ({ const Value t219250[] = {listed({Value(({ double t219251 = ((-num(w_91754)) / 2.0); (t219251 + (num(w_91754) * (0.06 + (0.3 * num(f15247((30.0 + f3_91759), sd_91753)))))); })), Value((num(w_91754) * (0.3 + (0.4 * num(f15247((40.0 + f3_91759), sd_91753)))))), Value((4.6 + (f3_91759 * 3.3)))})}; invoke(t219249, NM(2), SITE(137717), t219250, uint32_t(1)); }); });
}
} }
return l_91757;
}
// r4 117461
Value f15247(double i_91758, Value sd_91753) { Globals& G = *now_; 
return ({ const Value t219252[] = {sd_91753, Value(80.0), Value(i_91758)}; call(G.hash_268, undefined, t219252, uint32_t(3)); });
}
// start 119024
Value w15296(const Call& c) { Globals& G = *now_; (void)c;     Value w_91874 = c[0]; Value kind3_91875 = c[1]; Value n3_91876 = c[2]; Value view10_91877 = c[3]; 
Value m3_91878 = ({ const Value t219466 = G.kept10_3767; ({ const Value t219467[] = {w_91874}; invoke(t219466, NM(75), SITE(137879), t219467, uint32_t(1)); }); });
if (!truthy(m3_91878)) {
(void)({ const Value t219468 = G.kept10_3767; ({ const Value t219469[] = {w_91874, (m3_91878 = Value(object()))}; invoke(t219468, NM(76), SITE(137880), t219469, uint32_t(2)); }); });
}
Value q2_91879 = element(m3_91878, kind3_91875);
if ((!truthy(q2_91879) || !equal(get(q2_91879, NM(126), SITE(137881)), n3_91876))) {
(void)({ Value t219471 = m3_91878; ({ const Value t219470 = made(SHAPE(457), {n3_91876, view10_91877}); put(t219471, kind3_91875, t219470); t219470; }); });
}
return get(element(m3_91878, kind3_91875), NM(545), SITE(137882));
}
// vine 120411
Value w15383(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92333 = c[0]; Value P15_92334 = c[1]; Value x_92335 = c[2]; Value y_92336 = c[3]; Value l_92337 = c[4]; Value sd_92338 = c[5]; Value mat5_92339 = c[6]; 
const Value t220688 = K2_92333; needObject(t220688); Value c2_92340 = get(t220688, NM(186), SITE(138564));
(void)({ const Value t220691 = ({ const Value t220689[] = {({ Value t220690 = G.LEAF4_3825; element(t220690, Jmod(num(sd_92338), 3.0)); })}; call(mat5_92339, undefined, t220689, uint32_t(1)); }); set(c2_92340, NM(27), t220691, SITE(138565)); t220691; });
(void)({ const Value t220692 = c2_92340; invoke(t220692, NM(119), SITE(138566), nullptr, uint32_t(0)); });
{ double e_92341 = 0.0;
for (; ({ double t220694 = e_92341; (t220694 < (num(l_92337) / 0.24)); }); (e_92341 = (e_92341 + 1.0))) {
{
Value u_92342 = add(x_92335, Value((0.12 * std::sin(num(add(Value((e_92341 * 1.3)), sd_92338)))))); double v_92343 = (num(y_92336) - (e_92341 * 0.24)); double r4_92344 = (0.15 - (0.02 * double(i32(e_92341) & i32(1.0))));
(void)({ const Value t220695 = c2_92340; ({ const Value t220696[] = {({ Value t220699 = ({ const Value t220697 = P15_92334; ({ const Value t220698[] = {u_92342}; invoke(t220697, NM(481), SITE(138567), t220698, uint32_t(1)); }); }); add(t220699, Value((r4_92344 * num(get(P15_92334, NM(302), SITE(138568)))))); }), ({ const Value t220700 = P15_92334; ({ const Value t220701[] = {Value(v_92343)}; invoke(t220700, NM(485), SITE(138569), t220701, uint32_t(1)); }); })}; invoke(t220695, NM(326), SITE(138570), t220696, uint32_t(2)); }); });
(void)({ const Value t220702 = c2_92340; ({ const Value t220703[] = {({ const Value t220704 = P15_92334; ({ const Value t220705[] = {u_92342}; invoke(t220704, NM(481), SITE(138571), t220705, uint32_t(1)); }); }), ({ const Value t220706 = P15_92334; ({ const Value t220707[] = {Value(v_92343)}; invoke(t220706, NM(485), SITE(138572), t220707, uint32_t(1)); }); }), Value((r4_92344 * num(get(P15_92334, NM(302), SITE(138573))))), Value(0.0), Value(G.TAU52_3817)}; invoke(t220702, NM(275), SITE(138574), t220703, uint32_t(5)); }); });
}
} }
(void)({ const Value t220708 = c2_92340; invoke(t220708, NM(204), SITE(138575), nullptr, uint32_t(0)); });
return undefined;
}
// function 121440
Value w15455(const Call& c) { (void)c;   const Value A3_92748 = c.fn->held_()[0]; const Value B14_92749 = c.fn->held_()[1];  Value __92754 = c[0]; Value e_92755 = c[1]; 
return f15454(Value((num(e_92755) / 16.0)), A3_92748, B14_92749);
}
// function 121585
Value w15467(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_92855 = c.fn->held_()[0];  Value v_92860 = c[0]; 
return ({ const Value t222147 = ({ const Value t222146[] = {K2_92855}; call(G.near6_3195, undefined, t222146, uint32_t(1)); }); ({ const Value t222148[] = {v_92860}; call(t222147, undefined, t222148, uint32_t(1)); }); });
}
// bare 122141
Value w15524(const Call& c) { Globals& G = *now_; (void)c;     Value d_93064 = c[0]; 
return Value(({ double t222551 = (1.0 - num(({ const Value t222549[] = {d_93064, Value(84.0), Value(108.0)}; call(G.ease_267, undefined, t222549, uint32_t(3)); }))); Jmax(t222551, num(({ const Value t222550[] = {d_93064, Value(340.0), Value(352.0)}; call(G.ease_267, undefined, t222550, uint32_t(3)); }))); }));
}
// chigi 122296
Value w15546(const Call& c) { (void)c;     Value K2_93206 = c[0]; Value P15_93207 = c[1]; Value x_93208 = c[2]; Value R6_93209 = c[3]; Value y_93210 = c[4]; Value col_93211 = c[5]; Value t222828 = c[6]; if (t222828.undef()) t222828 = Value(1.0); Value k_93212 = t222828; 
(void)({ const Value t222829 = P15_93207; ({ const Value t222830[] = {({ const Value t222831 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t222832[] = {Value(function(w15547, "", 1, {x_93208, R6_93209, k_93212, y_93210}, 2))}; invoke(t222831, NM(206), SITE(139797), t222832, uint32_t(1)); }); }), col_93211, Value(Jmax(1.0, ({ double t222833 = (0.16 * num(k_93212)); (t222833 * num(get(P15_93207, NM(302), SITE(139798)))); })))}; invoke(t222829, NM(210), SITE(139799), t222830, uint32_t(3)); }); });
double n3_93213 = 5.0;
{ double i_93215 = 0.0;
for (; (i_93215 < n3_93213); (i_93215 = (i_93215 + 1.0))) {
(void)({ const Value t222835 = P15_93207; ({ const Value t222836[] = {Value(({ Value t222837 = add(x_93208, Value((((i_93215 - ((n3_93213 - 1.0) / 2.0)) * num(R6_93209)) * 0.34))); (num(t222837) - (0.3 * num(k_93212))); })), add(y_93210, Value(0.22)), Value((0.6 * num(k_93212))), Value((0.28 * num(k_93212))), col_93211, Value(less(get(P15_93207, NM(302), SITE(139800)), Value(8.0), 1))}; invoke(t222835, NM(488), SITE(139801), t222836, uint32_t(6)); }); });
} }
return undefined;
}
// policebox 126940
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95077 = c[0]; Value q2_95078 = c[1]; Value T6_95079 = c[2]; 
Value P15_95080 = ({ const Value t227333[] = {K2_95077, T6_95079}; call(G.at11_4075, undefined, t227333, uint32_t(2)); }); Value f3_95081 = ({ const Value t227334[] = {K2_95077}; call(G.near6_3195, undefined, t227334, uint32_t(1)); }); const Value t227335 = K2_95077; needObject(t227335); Value L5_95082 = get(t227335, NM(207), SITE(142114));
(void)({ const Value t227336 = T6_95079; ({ const Value t227337[] = {get(T6_95079, NM(7), SITE(142115)), get(T6_95079, NM(8), SITE(142116)), Value(2.2)}; invoke(t227336, NM(239), SITE(142117), t227337, uint32_t(3)); }); });
(void)({ const Value t227338 = P15_95080; ({ const Value t227339[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(3.0), ({ const Value t227340[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; call(f3_95081, undefined, t227340, uint32_t(1)); })}; invoke(t227338, NM(488), SITE(142118), t227339, uint32_t(5)); }); });
(void)({ const Value t227341 = P15_95080; ({ const Value t227342[] = {Value((-0.4)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t227343 = K2_95077; ({ const Value t227344[] = {({ const Value t227345 = K2_95077; ({ const Value t227346[] = {({ const Value t227347 = L5_95082; ({ const Value t227348[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t227347, NM(193), SITE(142119), t227348, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t227349[] = {K2_95077}; call(G.eve3_3928, undefined, t227349, uint32_t(1)); })))))}; invoke(t227345, NM(480), SITE(142120), t227346, uint32_t(3)); }); })}; invoke(t227343, NM(479), SITE(142121), t227344, uint32_t(1)); }); })}; invoke(t227341, NM(488), SITE(142122), t227342, uint32_t(5)); }); });
(void)({ const Value t227350 = P15_95080; ({ const Value t227351[] = {Value(1.0), Value(1.0), Value(0.8), Value(1.0), ({ const Value t227352 = K2_95077; ({ const Value t227353[] = {({ const Value t227354 = K2_95077; ({ const Value t227355[] = {({ const Value t227356 = L5_95082; ({ const Value t227357[] = {listed({Value(116.0), Value(130.0), Value(138.0)})}; invoke(t227356, NM(193), SITE(142123), t227357, uint32_t(1)); }); }), listed({Value(255.0), Value(246.0), Value(224.0)}), Value((0.3 + (0.6 * num(({ const Value t227358[] = {K2_95077}; call(G.eve3_3928, undefined, t227358, uint32_t(1)); })))))}; invoke(t227354, NM(480), SITE(142124), t227355, uint32_t(3)); }); })}; invoke(t227352, NM(479), SITE(142125), t227353, uint32_t(1)); }); })}; invoke(t227350, NM(488), SITE(142126), t227351, uint32_t(5)); }); });
(void)({ const Value t227359 = P15_95080; ({ const Value t227360[] = {Value((-2.2)), Value(2.95), Value(4.4), Value(0.3), ({ const Value t227361[] = {listed({Value(110.0), Value(114.0), Value(118.0)})}; call(f3_95081, undefined, t227361, uint32_t(1)); })}; invoke(t227359, NM(488), SITE(142127), t227360, uint32_t(5)); }); });
(void)({ const Value t227362 = P15_95080; ({ const Value t227363[] = {Value((-1.9)), Value(2.3), Value(1.4), Value(0.5), ({ const Value t227364[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_95081, undefined, t227364, uint32_t(1)); })}; invoke(t227362, NM(488), SITE(142128), t227363, uint32_t(5)); }); });
(void)({ const Value t227365 = P15_95080; ({ const Value t227366[] = {TX(13770), Value((-1.2)), Value(2.42), Value(0.34), ({ const Value t227367[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; call(f3_95081, undefined, t227367, uint32_t(1)); })}; invoke(t227365, NM(39), SITE(142129), t227366, uint32_t(5)); }); });
(void)({ const Value t227368 = P15_95080; ({ const Value t227369[] = {TX(13771), Value((-1.2)), Value(1.9), Value(0.2), ({ const Value t227370[] = {listed({Value(60.0), Value(64.0), Value(76.0)})}; call(f3_95081, undefined, t227370, uint32_t(1)); })}; invoke(t227368, NM(39), SITE(142130), t227369, uint32_t(5)); }); });
(void)({ const Value t227371 = P15_95080; ({ const Value t227372[] = {Value(0.2), Value(2.66), Value(0.15), ({ const Value t227373 = K2_95077; ({ const Value t227374[] = {({ const Value t227375 = K2_95077; ({ const Value t227376[] = {({ const Value t227377 = L5_95082; ({ const Value t227378[] = {listed({Value(206.0), Value(50.0), Value(44.0)})}; invoke(t227377, NM(193), SITE(142131), t227378, uint32_t(1)); }); }), G.RED17_3912, Value((0.4 + (0.6 * num(({ const Value t227379[] = {K2_95077}; call(G.eve3_3928, undefined, t227379, uint32_t(1)); })))))}; invoke(t227375, NM(480), SITE(142132), t227376, uint32_t(3)); }); })}; invoke(t227373, NM(479), SITE(142133), t227374, uint32_t(1)); }); })}; invoke(t227371, NM(349), SITE(142134), t227372, uint32_t(4)); }); });
(void)({ const Value t227380[] = {K2_95077, ({ const Value t227381 = P15_95080; ({ const Value t227382[] = {Value(0.2)}; invoke(t227381, NM(481), SITE(142135), t227382, uint32_t(1)); }); }), ({ const Value t227383 = P15_95080; ({ const Value t227384[] = {Value(2.66)}; invoke(t227383, NM(485), SITE(142136), t227384, uint32_t(1)); }); }), Value((1.6 * num(get(P15_95080, NM(302), SITE(142137))))), G.RED17_3912, Value((0.15 + (0.5 * num(({ const Value t227385[] = {K2_95077}; call(G.eve3_3928, undefined, t227385, uint32_t(1)); })))))}; call(G.glow3_3199, undefined, t227380, uint32_t(6)); });
if (less(({ const Value t227386[] = {K2_95077}; call(G.hourOf_3917, undefined, t227386, uint32_t(1)); }), Value(7.0), 1)) {
(void)({ const Value t227387 = K2_95077; ({ const Value t227388[] = {Value((num(get(q2_95078, NM(103), SITE(142138))) - 1.1)), Value((num(get(q2_95078, NM(522), SITE(142139))) - 0.3)), ({ Obj* t227389 = object(5); copyInto(t227389, ({ const Value t227390 = K2_95077; ({ const Value t227391[] = {get(q2_95078, NM(532), SITE(142140))}; invoke(t227390, NM(578), SITE(142141), t227391, uint32_t(1)); }); })); t227389->put(NM(588), TX(13772)); t227389->put(NM(258), TX(13773)); t227389->put(NM(297), Value(1.0)); t227389->put(NM(597), TX(13773)); Value{t227389}; })}; invoke(t227387, NM(579), SITE(142142), t227388, uint32_t(3)); }); });
}
(void)({ const Value t227392 = P15_95080; ({ const Value t227393[] = {Value(2.4), Value(0.0), Value(0.9), Value(0.9), ({ const Value t227394[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_95081, undefined, t227394, uint32_t(1)); })}; invoke(t227392, NM(488), SITE(142143), t227393, uint32_t(5)); }); });
return undefined;
}
// lanternrow 127376
Value w15888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95395 = c[0]; Value q2_95396 = c[1]; Value T6_95397 = c[2]; 
Value P15_95398 = ({ const Value t228291[] = {K2_95395, T6_95397}; call(G.at11_4075, undefined, t228291, uint32_t(2)); }); double n3_95399 = 7.0; Value w_95400 = ({ const Value t228292[] = {listed({TX(2469), TX(2435), TX(2461), TX(2)}), ({ const Value t228293 = T6_95397; ({ const Value t228294[] = {Value(1.0)}; invoke(t228293, NM(61), SITE(142648), t228294, uint32_t(1)); }); })}; call(G.pickOf3_3983, undefined, t228292, uint32_t(2)); });
(void)({ const Value t228295 = P15_95398; ({ const Value t228296[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t228297 = global(NM(122), SITE(142649)); ({ const Value t228298[] = {made(SHAPE(6), {Value(13.0)}), Value(function(w15889, "", 2, {}, 2))}; invoke(t228297, NM(123), SITE(142650), t228298, uint32_t(2)); }); })}), ({ const Value t228300 = ({ const Value t228299[] = {K2_95395}; call(G.near6_3195, undefined, t228299, uint32_t(1)); }); ({ const Value t228301[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t228300, undefined, t228301, uint32_t(1)); }); }), Value(1.1)}; invoke(t228295, NM(210), SITE(142651), t228296, uint32_t(3)); }); });
{ double e_95403 = 0.0;
for (; (e_95403 < n3_95399); (e_95403 = (e_95403 + 1.0))) {
{
double a2_95404 = ((-5.2) + ((e_95403 * 10.4) / (n3_95399 - 1.0))); double y_95405 = (3.3 - (0.5 * std::sin((((a2_95404 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t228303[] = {K2_95395, P15_95398, Value(a2_95404), Value((y_95405 - 0.5)), Value(0.55), Value(0.8), w_95400, (less(({ const Value t228304 = T6_95397; ({ const Value t228305[] = {Value(2.0)}; invoke(t228304, NM(61), SITE(142652), t228305, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t228306 = T6_95397; ({ const Value t228307[] = {Value(2.0)}; invoke(t228306, NM(61), SITE(142653), t228307, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_3941, undefined, t228303, uint32_t(9)); });
}
} }
return undefined;
}
// function 127619
Value w15910(const Call& c) { (void)c;   const Value K2_95498 = c.fn->held_()[0];  Value __95516 = c[0]; Value e_95517 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K2_95498, NM(507), SITE(142834)), e_95517)))))), Value((0.3 + (num(e_95517) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_95517) * 0.28)))})});
}
// S19 127705
Value w15922(const Call& c) { (void)c;     Value w_95576 = c[0]; Value d_95577 = c[1]; Value h4_95578 = c[2]; Value at19_95579 = c[3]; Value m3_95580 = restArgs(c, 4); 
return made(SHAPE(2094), {listed({w_95576, d_95577, h4_95578}), at19_95579, m3_95580});
}
// room 128747
Value w15986(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value before2_95788 = c[0]; Value after_95789 = c[1]; 
for (Walk t229132((truthy(get(self, NM(1754), SITE(143080))) ? listed({TX(11912), TX(4008), TX(11838), TX(13823), TX(304), TX(393), TX(13822), TX(1829)}) : listed({TX(11912), TX(4008), TX(11838), TX(13823)}))); t229132.next();) { Value k_95790 = t229132.now();
{
Value b_95791 = ({ const Value t229133[] = {add(add(lengthOf(element(self, k_95790), SITE(143081)), before2_95788), after_95789)}; construct(global(NM(213), SITE(143082)), t229133, uint32_t(1)); });
(void)({ const Value t229134 = b_95791; ({ const Value t229135[] = {element(self, k_95790), before2_95788}; invoke(t229134, NM(76), SITE(143083), t229135, uint32_t(2)); }); });
(void)({ const Value t229136 = b_95791; put(self, k_95790, t229136); t229136; });
}
}
(void)({ const Value t229137 = self; const Value t229139 = get(t229137, NM(171), SITE(143084)); const Value t229140 = add(t229139, before2_95788); set(t229137, NM(171), t229140, SITE(143085)); t229140; });
return undefined;
}
// function 129091
Value w16037(const Call& c) { (void)c;   Box* text2_95986 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_96042 = truthy(c.fn->held_()[1]); const Value own9_96041 = c.fn->held_()[2]; const Value n3_96044 = c.fn->held_()[3]; const Value out10_95982 = c.fn->held_()[4];  Value t3_96045 = c[0]; Value x_96046 = c[1]; Value y_96047 = c[2]; Value a2_96048 = restArgs(c, 3); 
(void)(text2_95986->v = Value(true));
if (!left_96042) {
{
(void)({ const Value t229554 = element(own9_96041, n3_96044); ({ Arr* t229555 = array(5); t229555->push(out10_95982); t229555->push(t3_96045); t229555->push(x_96046); t229555->push(y_96047); spread(t229555, a2_96048); const Value t229555r = invoke(t229554, NM(467), SITE(143419), t229555->a, uint32_t(t229555->n)); keep(t229555); t229555r; }); });
return undefined;
}
}
Value M7_96049 = ({ const Value t229556 = out10_95982; invoke(t229556, NM(471), SITE(143420), nullptr, uint32_t(0)); }); double wide4_96050 = ({ Value t229560 = get(({ const Value t229557 = out10_95982; ({ const Value t229558[] = {t3_96045}; invoke(t229557, NM(28), SITE(143421), t229558, uint32_t(1)); }); }), NM(29), SITE(143422)); Jmin(num(t229560), num(({ const Value t229559 = element(a2_96048, 0.0); !t229559.none() ? t229559 : Value(1000000000.0); }))); }); Value al_96051 = get(out10_95982, NM(31), SITE(143423)); Value cx_96052 = add(x_96046, Value((equal(al_96051, TX(11)) ? 0.0 : ((equal(al_96051, TX(9)) || equal(al_96051, TX(83))) ? ((-wide4_96050) / 2.0) : (wide4_96050 / 2.0))))); Value X_96053 = ({ double t229562 = ({ double t229561 = (num(get(M7_96049, NM(60), SITE(143424))) * num(cx_96052)); (t229561 + (num(get(M7_96049, NM(186), SITE(143425))) * num(y_96047))); }); add(Value(t229562), get(M7_96049, NM(472), SITE(143426))); });
(void)({ const Value t229563 = out10_95982; ({ const Value t229564[] = {Value((-num(get(M7_96049, NM(60), SITE(143427))))), get(M7_96049, NM(129), SITE(143428)), Value((-num(get(M7_96049, NM(186), SITE(143429))))), get(M7_96049, NM(473), SITE(143430)), Value(({ double t229565 = (2.0 * num(X_96053)); (t229565 - num(get(M7_96049, NM(472), SITE(143431)))); })), get(M7_96049, NM(116), SITE(143432))}; invoke(t229563, NM(118), SITE(143433), t229564, uint32_t(6)); }); });
(void)({ const Value t229566 = element(own9_96041, n3_96044); ({ Arr* t229567 = array(5); t229567->push(out10_95982); t229567->push(t3_96045); t229567->push(x_96046); t229567->push(y_96047); spread(t229567, a2_96048); const Value t229567r = invoke(t229566, NM(467), SITE(143434), t229567->a, uint32_t(t229567->n)); keep(t229567); t229567r; }); });
(void)({ const Value t229568 = out10_95982; ({ const Value t229569[] = {M7_96049}; invoke(t229568, NM(118), SITE(143435), t229569, uint32_t(1)); }); });
return undefined;
}
// tree 129184
Value w16046(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_96080 = c[0]; Value pick7_96081 = c[1]; Value j_96082 = c[2]; Value dress9_96083 = c[3]; 
Value T6_96084 = get(self, NM(475), SITE(143475)); Value key7_96085 = add(add(add(name_96080, pick7_96081), j_96082), dress9_96083);
Value q2_96086 = ({ const Value t229627 = get(T6_96084, NM(16), SITE(143476)); ({ const Value t229628[] = {key7_96085}; invoke(t229627, NM(75), SITE(143477), t229628, uint32_t(1)); }); });
if (truthy(q2_96086)) {
{
(void)({ Value t229630 = q2_96086; ({ const Value t229629 = get(self, NM(1973), SITE(143478)); set(t229630, NM(3184), t229629, SITE(143479)); t229629; }); });
return q2_96086;
}
}
if (less(get(get(T6_96084, NM(16), SITE(143480)), NM(111), SITE(143481)), Value(40.0), 3)) {
{
Value l_96088 = ({ const Value t229633 = ({ Arr* t229631 = array(1); spread(t229631, ({ const Value t229632 = get(T6_96084, NM(16), SITE(143482)); invoke(t229632, NM(1419), SITE(143483), nullptr, uint32_t(0)); })); Value{t229631}; }); ({ const Value t229634[] = {Value(function(w16047, "", 1, {name_96080, dress9_96083}, 2))}; invoke(t229633, NM(70), SITE(143484), t229634, uint32_t(1)); }); });
if (({ Value t229635 = lengthOf(l_96088, SITE(143485)); less(t229635, Value((less(get(get(T6_96084, NM(16), SITE(143486)), NM(111), SITE(143487)), Value(64.0), 0) ? 4.0 : 1.0)), 3); })) {
{
(void)(q2_96086 = element(l_96088, ({ Value t229636 = add(Value((num(pick7_96081) * 2.0)), j_96082); Jmod(num(t229636), num(lengthOf(l_96088, SITE(143488)))); })));
(void)({ Value t229638 = q2_96086; ({ const Value t229637 = get(self, NM(1973), SITE(143489)); set(t229638, NM(3184), t229637, SITE(143490)); t229637; }); });
return q2_96086;
}
}
}
}
Value n3_96087 = undefined;
if (less(get(get(T6_96084, NM(16), SITE(143491)), NM(111), SITE(143492)), Value(64.0), 0)) {
(void)(n3_96087 = get(get(T6_96084, NM(16), SITE(143493)), NM(111), SITE(143494)));
} else {
{
Value old3_96090 = null;
for (Walk t229639(get(T6_96084, NM(16), SITE(143495))); t229639.next();) { const Value t229640 = listOf(t229639.now()); Value k_96091 = element(t229640, 0.0); Value e_96092 = element(t229640, 1.0);
if ((!truthy(old3_96090) || ({ Value t229641 = get(e_96092, NM(3184), SITE(143496)); less(t229641, get(element(old3_96090, 1.0), NM(3184), SITE(143497)), 0); }))) {
(void)(old3_96090 = listed({k_96091, e_96092}));
}
}
(void)(n3_96087 = get(element(old3_96090, 1.0), NM(126), SITE(143498)));
(void)({ const Value t229642 = get(T6_96084, NM(16), SITE(143499)); ({ const Value t229643[] = {element(old3_96090, 0.0)}; invoke(t229642, NM(115), SITE(143500), t229643, uint32_t(1)); }); });
(void)({ const bool t229644 = true; set(self, NM(110), Value(t229644), SITE(143501)); t229644; });
}
}
(void)(q2_96086 = made(SHAPE(2242), {n3_96087, Value((Jmod(num(n3_96087), 8.0) / 8.0)), Value((double(i32(num(n3_96087)) >> (u32(3.0) & 31)) / 8.0)), ({ const Value t229645 = self; ({ const Value t229646[] = {name_96080}; invoke(t229645, NM(3398), SITE(143502), t229646, uint32_t(1)); }); }), get(self, NM(1973), SITE(143503)), name_96080, pick7_96081, j_96082, dress9_96083}));
(void)({ const Value t229647 = get(T6_96084, NM(16), SITE(143504)); ({ const Value t229648[] = {key7_96085, q2_96086}; invoke(t229647, NM(76), SITE(143505), t229648, uint32_t(2)); }); });
(void)({ const Value t229649 = get(self, NM(3394), SITE(143506)); ({ const Value t229650[] = {q2_96086}; invoke(t229649, NM(2), SITE(143507), t229650, uint32_t(1)); }); });
return q2_96086;
}
// across2 129939
Value w16091(const Call& c) { Globals& G = *now_; (void)c;     Value l_96229 = c[0]; Value d_96230 = c[1]; 
double j_96231 = 1.0;
while ((({ double t229870 = j_96231; (t229870 < (num(lengthOf(l_96229, SITE(143708))) - 1.0)); }) && less(get(element(l_96229, j_96231), NM(473), SITE(143709)), d_96230, 0))) {
(j_96231 = (j_96231 + 1.0));
}
Value a2_96232 = element(l_96229, (j_96231 - 1.0)); Value b_96233 = element(l_96229, j_96231);
return ({ const Value t229871[] = {get(a2_96232, NM(140), SITE(143710)), get(b_96233, NM(140), SITE(143711)), ({ const Value t229872[] = {Value(({ double t229874 = (num(d_96230) - num(get(a2_96232, NM(473), SITE(143712)))); (t229874 / Jmax(0.01, ({ Value t229873 = get(b_96233, NM(473), SITE(143713)); (num(t229873) - num(get(a2_96232, NM(473), SITE(143714)))); }))); }))}; call(G.clamp4_264, undefined, t229872, uint32_t(1)); })}; call(G.mix3_265, undefined, t229871, uint32_t(3)); });
}
// function 130452
Value w16106(const Call& c) { (void)c;   const Value r4_96281 = c.fn->held_()[0];  Value q2_96282 = c[0]; 
return Value(less(r4_96281, element(q2_96282, 1.0), 0));
}
// mid4 130895
Value w16121(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96334 = c[0]; Value b_96335 = c[1]; Value t_96336 = c[2]; 
return listed({({ const Value t229999[] = {element(a2_96334, 0.0), element(b_96335, 0.0), t_96336}; call(G.mix3_265, undefined, t229999, uint32_t(3)); }), ({ const Value t230000[] = {element(a2_96334, 1.0), element(b_96335, 1.0), t_96336}; call(G.mix3_265, undefined, t230000, uint32_t(3)); }), ({ const Value t230001[] = {element(a2_96334, 2.0), element(b_96335, 2.0), t_96336}; call(G.mix3_265, undefined, t230001, uint32_t(3)); })});
}
// pickup 133056
Value w16280(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97337 = c[0]; Value d_97338 = c[1]; Value c2_97339 = c[2]; Value t231334 = c[3]; if (t231334.undef()) t231334 = Value(0.0); Value people9_97340 = t231334; 
(void)({ const Value t231335 = self; ({ const Value t231336[] = {X_97337, d_97338}; invoke(t231335, NM(81), SITE(144557), t231336, uint32_t(2)); }); });
Value D11_97341 = add(d_97338, Value(1.9));
(void)({ const Value t231337 = self; ({ const Value t231338[] = {X_97337, add(X_97337, Value(5.3)), d_97338, D11_97341, Value(0.45), Value(1.02), c2_97339}; invoke(t231337, NM(488), SITE(144558), t231338, uint32_t(7)); }); });
(void)({ const Value t231339 = self; ({ const Value t231340[] = {add(X_97337, Value(2.2)), add(X_97337, Value(3.9)), add(d_97338, Value(0.05)), Value((num(D11_97341) - 0.05)), Value(1.02), Value(1.1), c2_97339}; invoke(t231339, NM(488), SITE(144559), t231340, uint32_t(7)); }); });
(void)({ const Value t231341 = self; ({ const Value t231342[] = {listed({listed({add(X_97337, Value(2.2)), Value(1.1), add(d_97338, Value(0.06))}), listed({add(X_97337, Value(4.3)), Value(1.1), add(d_97338, Value(0.06))}), listed({add(X_97337, Value(3.7)), Value(1.8), add(d_97338, Value(0.16))}), listed({add(X_97337, Value(2.35)), Value(1.8), add(d_97338, Value(0.16))})}), get(G.C2_4392, NM(228), SITE(144560))}; invoke(t231341, NM(169), SITE(144561), t231342, uint32_t(2)); }); });
(void)({ const Value t231343 = self; ({ const Value t231344[] = {add(X_97337, Value(2.35)), add(X_97337, Value(3.7)), add(d_97338, Value(0.16)), Value((num(D11_97341) - 0.16)), Value(1.8), Value(1.8), c2_97339}; invoke(t231343, NM(675), SITE(144562), t231344, uint32_t(7)); }); });
(void)({ const Value t231345 = self; ({ const Value t231346[] = {add(X_97337, Value(2.2)), add(d_97338, Value(0.06)), Value((num(D11_97341) - 0.06)), Value(1.1), Value(1.8), get(G.C2_4392, NM(228), SITE(144563))}; invoke(t231345, NM(271), SITE(144564), t231346, uint32_t(6)); }); });
(void)({ const Value t231347 = self; ({ const Value t231348[] = {listed({add(X_97337, Value(1.0)), add(X_97337, Value(4.35))}), Value((num(d_97338) - 0.03)), Value(0.4)}; invoke(t231347, NM(1564), SITE(144565), t231348, uint32_t(3)); }); });
{ double i_97342 = 0.0;
for (; less(Value(i_97342), people9_97340, 0); (i_97342 = (i_97342 + 1.0))) {
(void)({ const Value t231350 = self; ({ const Value t231351[] = {({ Value t231352 = add(X_97337, Value(0.35)); add(t231352, Value((i_97342 * 0.62))); }), add(d_97338, Value(0.5)), Value(1.12), Value(1.0)}; invoke(t231350, NM(1785), SITE(144566), t231351, uint32_t(4)); }); });
} }
return undefined;
}
// drum 133273
Value w16305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97509 = c[0]; Value d_97510 = c[1]; Value y02_97511 = c[2]; Value y12_97512 = c[3]; Value r4_97513 = c[4]; Value c2_97514 = c[5]; Value top3_97515 = c[6]; 
if (!truthy(get(self, NM(1850), SITE(144750)))) {
{
(void)({ const Value t231705 = self; ({ const Value t231706[] = {Value((num(X_97509) - num(r4_97513))), add(X_97509, r4_97513), y02_97511, y12_97512, Value((num(d_97510) - num(r4_97513))), ({ const Value t231707[] = {c2_97514, Value(0.92)}; call(G.dim10_4391, undefined, t231707, uint32_t(2)); })}; invoke(t231705, NM(568), SITE(144751), t231706, uint32_t(6)); }); });
(void)({ const Value t231708 = self; ({ const Value t231709[] = {add(X_97509, Value((num(r4_97513) * 0.5))), add(X_97509, r4_97513), y02_97511, y12_97512, Value(((num(d_97510) - num(r4_97513)) - 0.005)), ({ const Value t231710[] = {c2_97514, Value(0.76)}; call(G.dim10_4391, undefined, t231710, uint32_t(2)); })}; invoke(t231708, NM(568), SITE(144752), t231709, uint32_t(6)); }); });
return undefined;
}
}
double n3_97516 = 8.0;
{ double i_97520 = 0.0;
for (; (i_97520 < n3_97516); (i_97520 = (i_97520 + 1.0))) {
(void)({ const Value t231712 = self; ({ const Value t231713[] = {listed({f16306(Value(i_97520), y02_97511, X_97509, r4_97513, d_97510), f16306(Value((i_97520 + 1.0)), y02_97511, X_97509, r4_97513, d_97510), f16306(Value((i_97520 + 1.0)), y12_97512, X_97509, r4_97513, d_97510), f16306(Value(i_97520), y12_97512, X_97509, r4_97513, d_97510)}), ({ const Value t231714[] = {c2_97514, Value((0.84 + (0.14 * std::cos((((i_97520 * M_PI) / 4.0) + 3.9)))))}; call(G.dim10_4391, undefined, t231714, uint32_t(2)); })}; invoke(t231712, NM(169), SITE(144753), t231713, uint32_t(2)); }); });
} }
if (truthy(top3_97515)) {
for (Walk t231715(listed({Value(0.0), Value(2.0), Value(4.0)})); t231715.next();) { Value i_97521 = t231715.now();
(void)({ const Value t231716 = self; ({ const Value t231717[] = {listed({f16306(i_97521, y12_97512, X_97509, r4_97513, d_97510), f16306(add(i_97521, Value(1.0)), y12_97512, X_97509, r4_97513, d_97510), f16306(add(i_97521, Value(2.0)), y12_97512, X_97509, r4_97513, d_97510), (equal(i_97521, Value(4.0)) ? f16306(Value(7.0), y12_97512, X_97509, r4_97513, d_97510) : f16306(add(i_97521, Value(3.0)), y12_97512, X_97509, r4_97513, d_97510))}), ({ const Value t231718[] = {c2_97514, Value(1.06)}; call(G.dim10_4391, undefined, t231718, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t231716, NM(169), SITE(144754), t231717, uint32_t(4)); }); });
}
}
return undefined;
}
// shrine 133378
Value w16313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97599 = c[0]; Value d_97600 = c[1]; Value t231873 = c[2]; if (t231873.undef()) t231873 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_97601 = t231873; 
(void)({ const Value t231874 = self; ({ const Value t231875[] = {X_97599, d_97600}; invoke(t231874, NM(81), SITE(144810), t231875, uint32_t(2)); }); });
double w_97602 = 2.2; Value t_97603 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t231876 = self; ({ const Value t231877[] = {Value(((num(X_97599) - w_97602) - 0.5)), add(add(X_97599, Value(w_97602)), Value(0.5)), Value(((num(d_97600) - w_97602) - 0.5)), add(add(d_97600, Value(w_97602)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t231878[] = {get(G.C2_4392, NM(3410), SITE(144811)), Value(0.92)}; call(G.dim10_4391, undefined, t231878, uint32_t(2)); })}; invoke(t231876, NM(488), SITE(144812), t231877, uint32_t(7)); }); });
(void)({ const Value t231879 = self; ({ const Value t231880[] = {Value((num(X_97599) - w_97602)), add(X_97599, Value(w_97602)), Value((num(d_97600) - w_97602)), add(d_97600, Value(w_97602)), Value(0.5), Value(3.0), c2_97601}; invoke(t231879, NM(488), SITE(144813), t231880, uint32_t(7)); }); });
(void)({ const Value t231881 = self; ({ const Value t231882[] = {Value((num(X_97599) - 0.6)), add(X_97599, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_97600) - w_97602) - 0.02)), t_97603}; invoke(t231881, NM(568), SITE(144814), t231882, uint32_t(6)); }); });
(void)({ const Value t231883 = self; ({ const Value t231884[] = {Value((num(X_97599) - 0.45)), add(X_97599, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_97600) - w_97602) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t231883, NM(568), SITE(144815), t231884, uint32_t(6)); }); });
(void)({ const Value t231885 = self; ({ const Value t231886[] = {Value(((num(X_97599) - w_97602) - 0.02)), Value((num(d_97600) - 0.6)), add(d_97600, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t231887[] = {t_97603, Value(0.85)}; call(G.dim10_4391, undefined, t231887, uint32_t(2)); })}; invoke(t231885, NM(271), SITE(144816), t231886, uint32_t(6)); }); });
(void)({ const Value t231888 = self; ({ const Value t231889[] = {Value(((num(X_97599) - w_97602) - 0.25)), add(add(X_97599, Value(w_97602)), Value(0.25)), Value(((num(d_97600) - w_97602) - 0.25)), add(add(d_97600, Value(w_97602)), Value(0.25)), Value(3.0), Value(3.25), t_97603}; invoke(t231888, NM(488), SITE(144817), t231889, uint32_t(7)); }); });
{ double i_97604 = 0.0;
for (; (i_97604 < 7.0); (i_97604 = (i_97604 + 1.0))) {
{
double u_97605 = (i_97604 / 7.0); double q2_97606 = ((w_97602 * 0.82) * (1.0 - Jpow(u_97605, 1.7))); double y_97607 = (3.25 + (i_97604 * 0.62));
(void)({ const Value t231891 = self; ({ const Value t231892[] = {Value((num(X_97599) - q2_97606)), add(X_97599, Value(q2_97606)), Value((num(d_97600) - q2_97606)), add(d_97600, Value(q2_97606)), Value(y_97607), Value((y_97607 + 0.54)), ({ const Value t231893[] = {c2_97601, Value((truthy(double(i32(i_97604) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim10_4391, undefined, t231893, uint32_t(2)); })}; invoke(t231891, NM(488), SITE(144818), t231892, uint32_t(7)); }); });
(void)({ const Value t231894 = self; ({ const Value t231895[] = {Value(((num(X_97599) - q2_97606) - 0.08)), add(add(X_97599, Value(q2_97606)), Value(0.08)), Value(((num(d_97600) - q2_97606) - 0.08)), add(add(d_97600, Value(q2_97606)), Value(0.08)), Value((y_97607 + 0.54)), Value((y_97607 + 0.62)), ({ const Value t231896[] = {t_97603, Value(0.96)}; call(G.dim10_4391, undefined, t231896, uint32_t(2)); })}; invoke(t231894, NM(488), SITE(144819), t231895, uint32_t(7)); }); });
}
} }
(void)({ const Value t231897 = self; ({ const Value t231898[] = {X_97599, Value(7.9), d_97600, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t231897, NM(261), SITE(144820), t231898, uint32_t(6)); }); });
(void)({ const Value t231899 = self; ({ const Value t231900[] = {X_97599, d_97600, Value(8.0), Value(10.0), Value(0.06), get(G.C2_4392, NM(53), SITE(144821))}; invoke(t231899, NM(700), SITE(144822), t231900, uint32_t(6)); }); });
(void)({ const Value t231901 = self; ({ const Value t231902[] = {listed({listed({X_97599, Value(9.2), d_97600}), listed({add(X_97599, Value(1.1)), Value(9.5), d_97600}), listed({add(X_97599, Value(1.1)), Value(9.5), d_97600}), listed({X_97599, Value(9.95), d_97600})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t231901, NM(169), SITE(144823), t231902, uint32_t(2)); }); });
for (Walk t231903(listed({Value((-1.0)), Value(1.0)})); t231903.next();) { Value e_97608 = t231903.now();
(void)({ const Value t231904 = self; ({ const Value t231905[] = {Value((num(add(X_97599, Value((num(e_97608) * 1.5)))) - 0.16)), add(add(X_97599, Value((num(e_97608) * 1.5))), Value(0.16)), Value(((num(d_97600) - w_97602) - 1.9)), Value(((num(d_97600) - w_97602) - 1.6)), Value(0.0), Value(2.4), ({ const Value t231906[] = {c2_97601, Value(0.95)}; call(G.dim10_4391, undefined, t231906, uint32_t(2)); })}; invoke(t231904, NM(488), SITE(144824), t231905, uint32_t(7)); }); });
}
(void)({ const Value t231907 = self; ({ const Value t231908[] = {Value((num(X_97599) - 1.8)), add(X_97599, Value(1.8)), Value(((num(d_97600) - w_97602) - 1.95)), Value(((num(d_97600) - w_97602) - 1.55)), Value(2.4), Value(2.7), t_97603}; invoke(t231907, NM(488), SITE(144825), t231908, uint32_t(7)); }); });
return undefined;
}
// build 133927
Value w16377(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98029 = c[0]; Value X_98030 = c[1]; Value near14_98031 = c[2]; Value s2_98032 = c[3]; 
Value n3_98033 = get(K2_98029, NM(126), SITE(145170));
if (truthy(get(get(K2_98029, NM(1903), SITE(145171)), NM(90), SITE(145172)))) {
{
(void)({ const Value t232718 = K2_98029; ({ const Value t232719[] = {add(X_98030, Value(12.0)), Value(30.0)}; invoke(t232718, NM(81), SITE(145173), t232719, uint32_t(2)); }); });
(void)({ const Value t232720 = K2_98029; ({ const Value t232721[] = {Value((num(X_98030) - 4.0)), add(X_98030, Value(30.0)), Value(26.0), Value(36.0), Value((-0.4)), Value(4.6), listed({Value(98.0), Value(112.0), Value(66.0)})}; invoke(t232720, NM(675), SITE(145174), t232721, uint32_t(7)); }); });
(void)({ const Value t232722 = K2_98029; ({ const Value t232723[] = {Value((num(X_98030) - 4.0)), add(X_98030, Value(30.0)), Value(36.0), Value(40.0), Value(4.6), Value(4.6), listed({Value(118.0), Value(120.0), Value(82.0)})}; invoke(t232722, NM(675), SITE(145175), t232723, uint32_t(7)); }); });
(void)({ const Value t232724 = K2_98029; ({ const Value t232725[] = {Value((num(X_98030) - 4.0)), add(X_98030, Value(30.0)), Value(52.0), Value(40.0), Value((-0.4)), Value(4.6), listed({Value(84.0), Value(98.0), Value(58.0)})}; invoke(t232724, NM(675), SITE(145176), t232725, uint32_t(7)); }); });
if (less(near14_98031, Value(0.3), 1)) {
{ double i_98034 = 0.0;
for (; ({ double t232727 = i_98034; (t232727 < (9.0 * num(near14_98031))); }); (i_98034 = (i_98034 + 1.0))) {
{
Value u_98035 = ({ const Value t232728 = K2_98029; invoke(t232728, NM(61), SITE(145177), nullptr, uint32_t(0)); }); double d_98036 = (27.5 + (8.0 * num(u_98035)));
(void)({ const Value t232729 = K2_98029; ({ const Value t232730[] = {add(X_98030, Value((25.0 * num(({ const Value t232731 = K2_98029; invoke(t232731, NM(61), SITE(145178), nullptr, uint32_t(0)); }))))), Value(d_98036), Value((0.1 + ((4.9 * (d_98036 - 26.0)) / 10.0))), Value(1.0)}; invoke(t232729, NM(1785), SITE(145179), t232730, uint32_t(4)); }); });
}
} }
}
}
}
if (less(s2_98032, Value(0.0), 0)) {
{
if (equal(n3_98033, Value((-1.0)))) {
{
(void)({ const Value t232732 = K2_98029; ({ const Value t232733[] = {add(X_98030, Value(8.0)), Value(9.0)}; invoke(t232732, NM(81), SITE(145180), t232733, uint32_t(2)); }); });
(void)({ const Value t232734 = K2_98029; ({ const Value t232735[] = {add(X_98030, Value(1.0)), add(X_98030, Value(17.0)), Value(9.0), Value(16.0), Value(0.0), Value(3.4), get(G.C2_4392, NM(1835), SITE(145181))}; invoke(t232734, NM(488), SITE(145182), t232735, uint32_t(7)); }); });
(void)({ const Value t232736 = K2_98029; ({ const Value t232737[] = {add(X_98030, Value(5.0)), add(X_98030, Value(12.0)), Value(9.6), Value(15.0), Value(3.4), Value(6.2), get(G.C2_4392, NM(1835), SITE(145183))}; invoke(t232736, NM(488), SITE(145184), t232737, uint32_t(7)); }); });
(void)({ const Value t232738 = K2_98029; ({ const Value t232739[] = {add(X_98030, Value(4.4)), add(X_98030, Value(12.6)), Value(9.0), Value(15.6), Value(6.2), Value(8.5), listed({Value(186.0), Value(178.0), Value(158.0)})}; invoke(t232738, NM(488), SITE(145185), t232739, uint32_t(7)); }); });
(void)({ const Value t232740 = K2_98029; ({ const Value t232741[] = {add(X_98030, Value(4.7)), add(X_98030, Value(12.3)), Value(6.7), Value(8.0), Value(8.97), get(G.C2_4392, NM(228), SITE(145186))}; invoke(t232740, NM(568), SITE(145187), t232741, uint32_t(6)); }); });
{ double i_98037 = 1.0;
for (; (i_98037 < 5.0); (i_98037 = (i_98037 + 1.0))) {
(void)({ const Value t232743 = K2_98029; ({ const Value t232744[] = {Value((num(({ Value t232745 = add(X_98030, Value(4.7)); add(t232745, Value((i_98037 * 1.52))); })) - 0.05)), add(({ Value t232746 = add(X_98030, Value(4.7)); add(t232746, Value((i_98037 * 1.52))); }), Value(0.05)), Value(6.7), Value(8.0), Value(8.95), get(G.C2_4392, NM(1835), SITE(145188))}; invoke(t232743, NM(568), SITE(145189), t232744, uint32_t(6)); }); });
} }
(void)({ const Value t232747 = K2_98029; ({ const Value t232748[] = {add(X_98030, Value(4.0)), add(X_98030, Value(13.0)), Value(8.6), Value(16.0), Value(8.5), Value(8.7), ({ const Value t232749[] = {get(G.C2_4392, NM(65), SITE(145190)), Value(1.6)}; call(G.dim10_4391, undefined, t232749, uint32_t(2)); })}; invoke(t232747, NM(488), SITE(145191), t232748, uint32_t(7)); }); });
{ double i_98038 = 0.0;
for (; (i_98038 < 4.0); (i_98038 = (i_98038 + 1.0))) {
(void)({ const Value t232751 = K2_98029; ({ const Value t232752[] = {({ Value t232753 = add(X_98030, Value(2.2)); add(t232753, Value((i_98038 * 3.8))); }), ({ Value t232754 = add(X_98030, Value(4.0)); add(t232754, Value((i_98038 * 3.8))); }), Value(1.1), Value(2.4), Value(8.97), get(G.C2_4392, NM(228), SITE(145192))}; invoke(t232751, NM(568), SITE(145193), t232752, uint32_t(6)); }); });
} }
(void)({ const Value t232755 = K2_98029; ({ const Value t232756[] = {add(X_98030, Value(21.0)), Value(9.0)}; invoke(t232755, NM(1221), SITE(145194), t232756, uint32_t(2)); }); });
(void)({ const Value t232757 = K2_98029; ({ const Value t232758[] = {X_98030, add(X_98030, Value(25.0)), Value(0.8), Value(0.75)}; invoke(t232757, NM(1838), SITE(145195), t232758, uint32_t(4)); }); });
}
} else {
if (equal(n3_98033, Value(2.0))) {
{
(void)({ const Value t232759 = K2_98029; ({ const Value t232760[] = {add(X_98030, Value(12.0)), Value(14.0)}; invoke(t232759, NM(81), SITE(145196), t232760, uint32_t(2)); }); });
Value a2_98039 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.6), Value(3.6)}), listed({Value(2.6), Value(6.2)}), listed({Value(6.0), Value(8.0)}), listed({Value(10.5), Value(8.7)}), listed({Value(15.0), Value(8.0)}), listed({Value(18.4), Value(6.2)}), listed({Value(20.4), Value(3.6)}), listed({Value(21.0), Value(0.0)})});
{ double i_98040 = 0.0;
for (; (i_98040 < 4.0); (i_98040 = (i_98040 + 1.0))) {
{
Value L5_98041 = element(a2_98039, i_98040); Value M7_98042 = element(a2_98039, (i_98040 + 1.0)); Value Q6_98043 = element(a2_98039, (8.0 - i_98040)); Value P15_98044 = element(a2_98039, (7.0 - i_98040));
(void)({ const Value t232762 = K2_98029; ({ const Value t232763[] = {listed({listed({add(X_98030, element(L5_98041, 0.0)), element(L5_98041, 1.0), Value(14.0)}), listed({add(X_98030, element(Q6_98043, 0.0)), element(Q6_98043, 1.0), Value(14.0)}), listed({add(X_98030, element(P15_98044, 0.0)), element(P15_98044, 1.0), Value(14.0)}), listed({add(X_98030, element(M7_98042, 0.0)), element(M7_98042, 1.0), Value(14.0)})}), ({ const Value t232764[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.96 - (0.03 * i_98040)))}; call(G.dim10_4391, undefined, t232764, uint32_t(2)); })}; invoke(t232762, NM(169), SITE(145197), t232763, uint32_t(2)); }); });
}
} }
(void)({ const Value t232765 = K2_98029; ({ const Value t232766[] = {add(X_98030, Value(3.4)), add(X_98030, Value(17.6)), Value(0.0), Value(5.4), Value(13.96), listed({Value(58.0), Value(62.0), Value(60.0)})}; invoke(t232765, NM(568), SITE(145198), t232766, uint32_t(6)); }); });
{ double i_98045 = 0.0;
for (; (i_98045 < 3.0); (i_98045 = (i_98045 + 1.0))) {
(void)({ const Value t232768 = K2_98029; ({ const Value t232769[] = {({ Value t232770 = add(X_98030, Value(3.4)); add(t232770, Value((i_98045 * 1.6))); }), ({ Value t232771 = add(X_98030, Value(4.9)); add(t232771, Value((i_98045 * 1.6))); }), Value(0.0), Value(5.4), Value(13.93), listed({Value(128.0), Value(134.0), Value(122.0)})}; invoke(t232768, NM(568), SITE(145199), t232769, uint32_t(6)); }); });
} }
{ double i_98046 = 0.0;
for (; (i_98046 < 8.0); (i_98046 = (i_98046 + 1.0))) {
{
Value L5_98047 = element(a2_98039, i_98046); Value M7_98048 = element(a2_98039, (i_98046 + 1.0));
(void)({ const Value t232773 = K2_98029; ({ const Value t232774[] = {listed({listed({add(X_98030, element(L5_98047, 0.0)), element(L5_98047, 1.0), Value(14.0)}), listed({add(X_98030, element(M7_98048, 0.0)), element(M7_98048, 1.0), Value(14.0)}), listed({add(X_98030, element(M7_98048, 0.0)), element(M7_98048, 1.0), Value(30.0)}), listed({add(X_98030, element(L5_98047, 0.0)), element(L5_98047, 1.0), Value(30.0)})}), ({ const Value t232775[] = {listed({Value(112.0), Value(120.0), Value(110.0)}), Value((0.78 + (0.04 * i_98046)))}; call(G.dim10_4391, undefined, t232775, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t232773, NM(169), SITE(145200), t232774, uint32_t(4)); }); });
}
} }
(void)({ const Value t232776 = K2_98029; ({ const Value t232777[] = {add(X_98030, Value(9.0)), Value(12.0), ({ const Value t232778 = K2_98029; ({ const Value t232779[] = {G.CARS3_4395}; invoke(t232778, NM(1137), SITE(145201), t232779, uint32_t(1)); }); })}; invoke(t232776, NM(1146), SITE(145202), t232777, uint32_t(3)); }); });
(void)({ const Value t232780 = K2_98029; ({ const Value t232781[] = {X_98030, add(X_98030, Value(25.0)), Value(0.8), Value(0.8)}; invoke(t232780, NM(1838), SITE(145203), t232781, uint32_t(4)); }); });
}
} else {
(void)({ const Value t232782[] = {K2_98029, X_98030, near14_98031, s2_98032, made(SHAPE(1769), {Value(1.0)})}; call(G.fields_8106, undefined, t232782, uint32_t(5)); });
}
}
}
} else {
(void)({ const Value t232783[] = {K2_98029, X_98030, near14_98031, s2_98032, made(SHAPE(1769), {Value(2.0)})}; call(G.fields_8106, undefined, t232783, uint32_t(5)); });
}
if ((Jmod(num(n3_98033), 2.0) == 0.0)) {
(void)({ const Value t232784 = K2_98029; ({ const Value t232785[] = {Value((num(X_98030) - 2.6)), Value(3.0)}; invoke(t232784, NM(3415), SITE(145204), t232785, uint32_t(2)); }); });
}
if ((Jmod(num(n3_98033), 3.0) == 1.0)) {
(void)({ const Value t232786 = K2_98029; ({ const Value t232787[] = {add(X_98030, Value(24.0)), Value(3.6), Value(5.5), ({ const Value t232788 = K2_98029; ({ const Value t232789[] = {listed({get(G.C2_4392, NM(1664), SITE(145205)), get(G.C2_4392, NM(24), SITE(145206)), get(G.C2_4392, NM(1841), SITE(145207))})}; invoke(t232788, NM(1137), SITE(145208), t232789, uint32_t(1)); }); }), get(G.C2_4392, NM(559), SITE(145209))}; invoke(t232786, NM(3416), SITE(145210), t232787, uint32_t(5)); }); });
}
return undefined;
}
// plant 135971
Value w16477(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_98480 = c[0]; Value name_98481 = c[1]; Value pick7_98482 = c[2]; 
Value G23_98483 = element(get(K2_98480, NM(508), SITE(146050)), name_98481);
if (!truthy(G23_98483)) {
return null;
}
return ({ const Value t234262 = ({ const Value t234258 = self; ({ const Value t234259[] = {add(TX(2594), name_98481), pick7_98482, Value(function(w16478, "", 1, {G23_98483, pick7_98482, K2_98480, name_98481, self}, 2))}; invoke(t234258, NM(1734), SITE(146051), t234259, uint32_t(3)); }); }); !truthy(t234262) ? t234262 : ({ const Value t234260 = self; ({ const Value t234261[] = {name_98481, pick7_98482}; invoke(t234260, NM(2357), SITE(146052), t234261, uint32_t(2)); }); }); });
}
// function 136479
Value w16571(const Call& c) { (void)c;   const double last4_98979 = num(c.fn->held_()[0]);  Value v_98984 = c[0]; 
return Value(less(v_98984, Value((last4_98979 - 30.0)), 0));
}
// Q6 136628
Value f16607(Value x02_99199, Value x12_99200, double y02_99201, double y12_99202, Value col_99203, Value L5_99121, Value pt_99123, Value p_99196, Value s2_99197) { Globals& G = *now_; 
return ({ const Value t235477 = L5_99121; ({ const Value t235478[] = {({ const Value t235479[] = {p_99196, x02_99199, Value(y02_99201)}; call(pt_99123, undefined, t235479, uint32_t(3)); }), ({ const Value t235480[] = {p_99196, x12_99200, Value(y02_99201)}; call(pt_99123, undefined, t235480, uint32_t(3)); }), ({ const Value t235481[] = {p_99196, x12_99200, Value(y12_99202)}; call(pt_99123, undefined, t235481, uint32_t(3)); }), ({ const Value t235482[] = {p_99196, x02_99199, Value(y12_99202)}; call(pt_99123, undefined, t235482, uint32_t(3)); }), ({ const Value t235483[] = {col_99203, s2_99197}; call(G.dim12_4489, undefined, t235483, uint32_t(2)); }), Value(18.0)}; invoke(t235477, NM(767), SITE(146774), t235478, uint32_t(6)); }); });
}
// half6 136675
double f16615(Value s2_99273, Value d_99233) { 
return std::sqrt(Jmax(0.0, ({ double t235576 = Jpow((num(get(d_99233, NM(329), SITE(146837))) - 3.0), 2.0); (t235576 - Jpow((num(s2_99273) - num(get(d_99233, NM(331), SITE(146838)))), 2.0)); })));
}
// lp 136715
Value f16628(Value a3_99332, Value b2_99333, Value t_99334) { Globals& G = *now_; 
return listed({({ const Value t235618[] = {element(a3_99332, 0.0), element(b2_99333, 0.0), t_99334}; call(G.mix3_265, undefined, t235618, uint32_t(3)); }), ({ const Value t235619[] = {element(a3_99332, 1.0), element(b2_99333, 1.0), t_99334}; call(G.mix3_265, undefined, t235619, uint32_t(3)); }), ({ const Value t235620[] = {element(a3_99332, 2.0), element(b2_99333, 2.0), t_99334}; call(G.mix3_265, undefined, t235620, uint32_t(3)); })});
}
// crowd 137130
Value w16736(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_99810 = c[0]; Value b_99811 = c[1]; 
Value w_99812 = get(get(self, NM(1424), SITE(147423)), NM(4), SITE(147424)); Value q2_99813 = get(self, NM(779), SITE(147425)); Value sd_99814 = ({ const Value t236268 = get(q2_99813, NM(516), SITE(147426)); truthy(t236268) ? t236268 : Value(1.0); }); double gap3_99815 = (equal(get(q2_99813, NM(83), SITE(147428)), TX(2297)) ? 46.0 : (equal(get(q2_99813, NM(83), SITE(147427)), TX(599)) ? 26.0 : 17.0));
{ Box* i_99816 = box(Value(0.0));
for (bool t236269 = false;; t236269 = true) { if (t236269) { i_99816 = box(i_99816->v); (i_99816->v = Value((num(i_99816->v) + 1.0)));
 } if (!less(i_99816->v, Value(12.0), 0)) break;
(void)({ const Value t236270 = get(self, NM(1084), SITE(147429)); ({ const Value t236271[] = {add(TX(13888), i_99816->v), made(SHAPE(2296), {add(TX(13888), i_99816->v), Value(1.8), Value((-0.05)), Value(2.2), Value(45.0), Value(44.0), Value(function(w16737, "paint", 1, {Value(reinterpret_cast<uint64_t>(i_99816), 0)}, 2)), TX(1123)})}; invoke(t236270, NM(76), SITE(147430), t236271, uint32_t(2)); }); });
} }
for (Walk t236272(listed({Value((-1.0)), Value(1.0)})); t236272.next();) { Value side8_99818 = t236272.now();
{ Box* i_99819 = box(Value(std::ceil((num(add(a2_99810, Value(30.0))) / gap3_99815))));
for (bool t236273 = false;; t236273 = true) { if (t236273) { i_99819 = box(i_99819->v); (i_99819->v = Value((num(i_99819->v) + 1.0)));
 } if (!({ double t236274 = (num(i_99819->v) * gap3_99815); (t236274 < (num(b_99811) - 30.0)); })) break;
{

if (less(f16738(0.0, sd_99814, side8_99818, i_99819), Value(0.3), 1)) {
continue;
}
double n3_99821 = (less(f16738(1.0, sd_99814, side8_99818, i_99819), Value(0.3), 0) ? 1.0 : (less(f16738(1.0, sd_99814, side8_99818, i_99819), Value(0.8), 0) ? 2.0 : 3.0)); double s0_99822 = (num(({ Value t236275 = i_99819->v; add(t236275, Value((0.8 * num(f16738(2.0, sd_99814, side8_99818, i_99819))))); })) * gap3_99815); double z0_99823 = (truthy(({ const bool t236277 = less(side8_99818, Value(0.0), 0); !t236277 ? Value(t236277) : get(({ const Value t236276[] = {w_99812, q2_99813, side8_99818}; call(G.linesOf_4503, undefined, t236276, uint32_t(3)); }), NM(1744), SITE(147431)); })) ? (less(f16738(3.0, sd_99814, side8_99818, i_99819), Value(0.5), 0) ? (41.4 + (5.4 * num(f16738(3.0, sd_99814, side8_99818, i_99819)))) : (50.2 + (1.6 * num(f16738(3.0, sd_99814, side8_99818, i_99819))))) : (42.0 + (9.0 * num(f16738(3.0, sd_99814, side8_99818, i_99819)))));
if (truthy(({ const Value t236280 = ({ const Value t236278 = get(q2_99813, NM(331), SITE(147432)); !truthy(t236278) ? t236278 : Value((less(Value(s0_99822), add(get(q2_99813, NM(103), SITE(147433)), Value(40.0)), 0) || (s0_99822 > (num(get(q2_99813, NM(101), SITE(147434))) - 40.0)))); }); truthy(t236280) ? t236280 : lengthOf(({ const Value t236279[] = {w_99812, Value((s0_99822 - 3.0)), Value((s0_99822 + 3.0))}; call(G.locksNear_3614, undefined, t236279, uint32_t(3)); }), SITE(147435)); }))) {
continue;
}
{ double e_99825 = 0.0;
for (; (e_99825 < n3_99821); (e_99825 = (e_99825 + 1.0))) {
{
double s2_99826 = (s0_99822 + (e_99825 * 0.95)); double k_99827 = std::floor((s2_99826 / G.CHUNK_4486)); Value d_99828 = ({ const Value t236282 = get(self, NM(1084), SITE(147436)); ({ const Value t236283[] = {add(TX(13888), Value(std::floor((12.0 * num(f16738((4.0 + e_99825), sd_99814, side8_99818, i_99819))))))}; invoke(t236282, NM(75), SITE(147437), t236283, uint32_t(1)); }); });
Value l_99829 = ({ const Value t236284 = get(self, NM(425), SITE(147438)); ({ const Value t236285[] = {Value(k_99827)}; invoke(t236284, NM(75), SITE(147439), t236285, uint32_t(1)); }); });
if (!truthy(l_99829)) {
(void)({ const Value t236286 = get(self, NM(425), SITE(147440)); ({ const Value t236287[] = {Value(k_99827), (l_99829 = Value(array()))}; invoke(t236286, NM(76), SITE(147441), t236287, uint32_t(2)); }); });
}
(void)({ const Value t236288 = l_99829; ({ const Value t236289[] = {made(SHAPE(2295), {d_99828, Value(s2_99826), Value((z0_99823 + (0.5 * double(i32(e_99825) & i32(1.0))))), add(({ const Value t236290 = w_99812; ({ const Value t236291[] = {Value(s2_99826)}; invoke(t236290, NM(42), SITE(147442), t236291, uint32_t(1)); }); }), Value(0.1)), side8_99818, Value((double(i32(e_99825) & i32(1.0)) == 1.0))})}; invoke(t236288, NM(2), SITE(147443), t236289, uint32_t(1)); }); });
}
} }
}
} }
}
return undefined;
}
// pack 137206
Value w16744(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_99865 = get(self, NM(100), SITE(147486)); const Value t236346 = self; needObject(t236346); Value SW_99866 = get(t236346, NM(3453), SITE(147487)); Value SH3_99867 = get(t236346, NM(3454), SITE(147488));
double k_99868 = 1.0;
for (Walk t236347(l_99865); t236347.next();) { Value d_99869 = t236347.now();
(void)({ const Value t236349 = d_99869; Value t236348 = get(t236349, NM(2537), SITE(147489)); if (t236348.none()) { t236348 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_99869, NM(522), SITE(147491))) - 26.0))))); set(t236349, NM(2537), t236348, SITE(147490)); } t236348; });
}
{ double n3_99870 = 0.0;
for (; (n3_99870 < 40.0); (n3_99870 = (n3_99870 + 1.0))) {
{
for (Walk t236351(l_99865); t236351.next();) { Value d_99875 = t236351.now();
{
(void)({ const double t236357 = Jmax(0.35, ({ double t236356 = ({ Value t236352 = get(d_99875, NM(2537), SITE(147492)); (num(t236352) * k_99868); }); Jmin(t236356, (1000.0 / ({ double t236355 = ({ Value t236353 = element(get(d_99875, NM(488), SITE(147493)), 2.0); (num(t236353) - num(element(get(d_99875, NM(488), SITE(147494)), 0.0))); }); Jmax(t236355, ({ Value t236354 = element(get(d_99875, NM(488), SITE(147495)), 3.0); (num(t236354) - num(element(get(d_99875, NM(488), SITE(147496)), 1.0))); })); }))); })); set(d_99875, NM(779), Value(t236357), SITE(147497)); t236357; });
(void)({ const double t236360 = Jmax(4.0, std::ceil(({ double t236359 = ({ Value t236358 = element(get(d_99875, NM(488), SITE(147498)), 2.0); (num(t236358) - num(element(get(d_99875, NM(488), SITE(147499)), 0.0))); }); (t236359 * num(get(d_99875, NM(779), SITE(147500)))); }))); set(d_99875, NM(1013), Value(t236360), SITE(147501)); t236360; });
(void)({ const double t236363 = Jmax(4.0, std::ceil(({ double t236362 = ({ Value t236361 = element(get(d_99875, NM(488), SITE(147502)), 3.0); (num(t236361) - num(element(get(d_99875, NM(488), SITE(147503)), 1.0))); }); (t236362 * num(get(d_99875, NM(779), SITE(147504)))); }))); set(d_99875, NM(552), Value(t236363), SITE(147505)); t236363; });
}
}
(void)({ const Value t236364 = l_99865; ({ const Value t236365[] = {Value(function(w16745, "", 2, {}, 2))}; invoke(t236364, NM(78), SITE(147506), t236365, uint32_t(1)); }); });
Value x_99871 = Value(G.PAD3_4490); double y_99872 = G.PAD3_4490; double row9_99873 = 0.0; bool ok2_99874 = true;
for (Walk t236366(l_99865); t236366.next();) { Value d_99878 = t236366.now();
{
if (less(({ Value t236368 = ({ Value t236367 = x_99871; add(t236367, get(d_99878, NM(1013), SITE(147507))); }); add(t236368, Value(G.PAD3_4490)); }), SW_99866, 1)) {
{
(void)(x_99871 = Value(G.PAD3_4490));
(void)(y_99872 = ({ double t236370 = y_99872; (t236370 + ({ double t236369 = row9_99873; (t236369 + G.PAD3_4490); })); }));
(void)(row9_99873 = 0.0);
}
}
if (less(({ Value t236372 = ({ double t236371 = y_99872; add(Value(t236371), get(d_99878, NM(552), SITE(147508))); }); add(t236372, Value(G.PAD3_4490)); }), SH3_99867, 1)) {
{
(void)(ok2_99874 = false);
break;
}
}
(void)({ const Value t236373 = x_99871; set(d_99878, NM(7), t236373, SITE(147509)); t236373; });
(void)({ const double t236374 = y_99872; set(d_99878, NM(8), Value(t236374), SITE(147510)); t236374; });
(void)(x_99871 = ({ Value t236376 = x_99871; add(t236376, ({ Value t236375 = get(d_99878, NM(1013), SITE(147511)); add(t236375, Value(G.PAD3_4490)); })); }));
(void)(row9_99873 = ({ double t236377 = row9_99873; Jmax(t236377, num(get(d_99878, NM(552), SITE(147512)))); }));
}
}
if (ok2_99874) {
{
(void)({ const double t236380 = Jmin(num(SH3_99867), (std::ceil((({ double t236379 = ({ double t236378 = y_99872; (t236378 + row9_99873); }); (t236379 + G.PAD3_4490); }) / 64.0)) * 64.0)); set(self, NM(3454), Value(t236380), SITE(147513)); t236380; });
return undefined;
}
}
(void)(k_99868 = (k_99868 * 0.93));
}
} }
return undefined;
}
// inside10 137402
Value w16780(const Call& c) { (void)c;     Value p_100073 = c[0]; Value x_100074 = c[1]; Value y_100075 = c[2]; 
bool q2_100076 = false;
{ double i_100077 = 0.0; double j_100078 = (num(lengthOf(p_100073, SITE(147727))) - 1.0);
for (; ({ double t236608 = i_100077; less(Value(t236608), lengthOf(p_100073, SITE(147728)), 0); }); (void)(j_100078 = ({ const double t236606 = i_100077; i_100077 = (t236606 + 1.0); t236606; }))) {
if ((({ bool t236609 = less(element(element(p_100073, i_100077), 1.0), y_100075, 1); !(t236609 == less(element(element(p_100073, j_100078), 1.0), y_100075, 1)); }) && less(x_100074, ({ double t236614 = ({ double t236613 = ({ double t236611 = ({ Value t236610 = element(element(p_100073, j_100078), 0.0); (num(t236610) - num(element(element(p_100073, i_100077), 0.0))); }); (t236611 * (num(y_100075) - num(element(element(p_100073, i_100077), 1.0)))); }); (t236613 / ({ Value t236612 = element(element(p_100073, j_100078), 1.0); (num(t236612) - num(element(element(p_100073, i_100077), 1.0))); })); }); add(Value(t236614), element(element(p_100073, i_100077), 0.0)); }), 0))) {
(void)(q2_100076 = !q2_100076);
}
} }
return Value(q2_100076);
}
// function 139672
Value w16889(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_100417 = c.fn->held_()[0]; const Value l_100415 = c.fn->held_()[1];  Value q2_100422 = c[0]; Value i_100423 = c[1]; 
Value m3_100424 = ({ const Value t237445 = self; ({ const Value t237446[] = {q2_100422}; invoke(t237445, NM(159), SITE(148292), t237446, uint32_t(1)); }); }); bool moves_100425 = (less(m3_100424, Value(0.0), 1) && less(m3_100424, Value(G.WAY4_4608), 0));
double u_100426 = (1.0 - ({ Value t237450 = ({ const Value t237447[] = {m3_100424, Value(0.2), Value((G.OUT4_4602 - 0.5))}; call(G.ease_267, undefined, t237447, uint32_t(3)); }); (num(t237450) * (1.0 - num(({ const Value t237448[] = {m3_100424, Value((({ double t237449 = G.WAY4_4608; (t237449 - G.OUT4_4602); }) + 0.5)), Value((G.WAY4_4608 - 0.2))}; call(G.ease_267, undefined, t237448, uint32_t(3)); })))); })); Value sd_100427 = (less(m3_100424, Value((G.WAY4_4608 / 2.0)), 0) ? get(A3_100417, NM(123), SITE(148293)) : Value((-num(get(A3_100417, NM(123), SITE(148294)))))); Value so_100428 = (less(sd_100427, Value(0.0), 1) ? ({ double t237451 = G.ER_4600; add(Value(t237451), element(get(q2_100422, NM(103), SITE(148295)), 1.0)); }) : Value(({ double t237452 = G.EL_4599; (t237452 - num(element(get(q2_100422, NM(103), SITE(148296)), 1.0))); })));
(void)({ const Value t237453 = l_100415; ({ const Value t237454[] = {({ Obj* t237455 = object(8); copyInto(t237455, q2_100422); t237455->put(NM(80), ({ const Value t237456 = get(q2_100422, NM(80), SITE(148297)); !t237456.none() ? t237456 : i_100423; })); t237455->put(NM(481), ({ const Value t237457[] = {Value(({ double t237461 = ({ Value t237460 = ({ Value t237459 = get(self, NM(81), SITE(148298)); add(t237459, ({ const Value t237458 = get(q2_100422, NM(482), SITE(148299)); truthy(t237458) ? t237458 : Value(0.0); })); }); (num(t237460) - (num(i_100423) * 0.5)); }); (t237461 + (num(m3_100424) * 0.06)); })), ({ Value t237462 = get(self, NM(81), SITE(148300)); add(t237462, element(get(q2_100422, NM(103), SITE(148301)), 0.0)); }), Value(u_100426)}; call(G.mix3_265, undefined, t237457, uint32_t(3)); })); t237455->put(NM(171), ({ const Value t237463[] = {({ const Value t237464 = self; ({ const Value t237465[] = {q2_100422}; invoke(t237464, NM(2237), SITE(148302), t237465, uint32_t(1)); }); }), so_100428, Value(u_100426)}; call(G.mix3_265, undefined, t237463, uint32_t(3)); })); t237455->put(NM(1136), Value((-num(get(A3_100417, NM(123), SITE(148303)))))); t237455->put(NM(784), (moves_100425 ? Value((({ double t237467 = (num(m3_100424) * 2.0); (t237467 / num(({ const Value t237466[] = {get(q2_100422, NM(152), SITE(148304))}; call(G.stride_4609, undefined, t237466, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t237455->put(NM(563), Value((({ Value t237468 = get(q2_100422, NM(296), SITE(148305)); (num(t237468) * (1.0 + (0.35 * num(get(A3_100417, NM(1233), SITE(148306)))))); }) > 2.4))); t237455->put(NM(96), get(q2_100422, NM(3470), SITE(148307))); Value{t237455}; })}; invoke(t237453, NM(2), SITE(148308), t237454, uint32_t(1)); }); });
return undefined;
}
// folkOf 140582
Value w16899(const Call& c) { Globals& G = *now_; (void)c;     Value w_100456 = c[0]; 
return ({ const Value t237537 = ({ Value t237534; t237534 = ({ const Value t237536 = ({ const Value t237535[] = {w_100456}; call(G.siteOf_4415, undefined, t237535, uint32_t(1)); }); if (t237536.none()) goto L237533; get(t237536, NM(579), SITE(148372)); }); L237533: t237534; }); truthy(t237537) ? t237537 : null; });
}
// eased 141519
Value w16988(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(548), SITE(148980))) && !truthy(get(get(self, NM(4), SITE(148981)), NM(457), SITE(148982)))));
}
// pt 142025
Value f17064(Value A3_101319, Value B14_101320, double f3_101321) { 
return ({ const Value t239461 = get(A3_101319, NM(124), SITE(149996)); ({ const Value t239462[] = {Value(function(w17065, "", 2, {B14_101320, Value(f3_101321)}, 2))}; invoke(t239461, NM(16), SITE(149997), t239462, uint32_t(1)); }); });
}
// yard 142310
Value w17120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101512 = c[0]; Value s2_101513 = c[1]; Value e_101514 = c[2]; 
return Value(({ double t239749 = Jmax(0.0, (num(({ const Value t239747[] = {i_101512, s2_101513}; call(G.tar4_4463, undefined, t239747, uint32_t(2)); })) - num(e_101514))); (t239749 * (1.0 - num(({ const Value t239748[] = {Value(std::fabs((num(s2_101513) - num(get(i_101512, NM(103), SITE(150297)))))), add(get(G.STOP_1423, NM(123), SITE(150298)), Value(26.0)), add(get(G.STOP_1423, NM(123), SITE(150299)), Value(38.0))}; call(G.ease_267, undefined, t239748, uint32_t(3)); })))); }));
}
// post 142320
Value w17122(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101519 = c[0]; Value p_101520 = c[1]; Value at19_101521 = c[2]; Value o_101522 = c[3]; Value w_101523 = c[4]; Box* h4_101524 = box(c[5]); Value d_101525 = c[6]; Value col_101526 = c[7]; Value t239760 = c[8]; if (t239760.undef()) t239760 = Value(0.0); Value up6_101527 = t239760; Value t239761 = c[9]; if (t239761.undef()) t239761 = Value(3.0); Value kind3_101528 = t239761; 
if (less(up6_101527, Value(0.0), 2)) {
{
double u_101537 = ({ Value t239764 = up6_101527; Jmin(Jmin(num(t239764), (-0.3)), (num(({ const Value t239762 = self; ({ const Value t239763[] = {p_101520, o_101522}; invoke(t239762, NM(1934), SITE(150310), t239763, uint32_t(2)); }); })) - 0.15)); });
(void)(h4_101524->v = ({ Value t239765 = h4_101524->v; add(t239765, Value((num(up6_101527) - u_101537))); }));
(void)(up6_101527 = Value(u_101537));
}
}
Value y_101529 = ({ Value t239766 = get(p_101520, NM(552), SITE(150311)); add(t239766, up6_101527); }); Value a2_101530 = ({ const Value t239767[] = {p_101520, Value((num(o_101522) - (num(w_101523) / 2.0))), y_101529}; call(at19_101521, undefined, t239767, uint32_t(3)); }); Value b_101531 = ({ const Value t239768[] = {p_101520, add(o_101522, Value((num(w_101523) / 2.0))), y_101529}; call(at19_101521, undefined, t239768, uint32_t(3)); }); double dx_101532 = (num(get(p_101520, NM(126), SITE(150312))) * num(d_101525)); double dz_101533 = ((-num(get(p_101520, NM(186), SITE(150313)))) * num(d_101525));
(void)({ const Value t239769 = L5_101519; ({ const Value t239770[] = {a2_101530, b_101531, f17123(b_101531, h4_101524), f17123(a2_101530, h4_101524), f17125(col_101526, (equal(kind3_101528, Value(2.0)) ? 1.0 : 0.86)), kind3_101528}; invoke(t239769, NM(767), SITE(150314), t239770, uint32_t(6)); }); });
if (less(o_101522, Value(0.0), 1)) {
(void)({ const Value t239771 = L5_101519; ({ const Value t239772[] = {f17124(a2_101530, dx_101532, dz_101533), a2_101530, f17123(a2_101530, h4_101524), f17123(f17124(a2_101530, dx_101532, dz_101533), h4_101524), f17125(col_101526, (equal(kind3_101528, Value(2.0)) ? 1.0 : 0.72)), kind3_101528}; invoke(t239771, NM(767), SITE(150315), t239772, uint32_t(6)); }); });
} else {
(void)({ const Value t239773 = L5_101519; ({ const Value t239774[] = {b_101531, f17124(b_101531, dx_101532, dz_101533), f17123(f17124(b_101531, dx_101532, dz_101533), h4_101524), f17123(b_101531, h4_101524), f17125(col_101526, (equal(kind3_101528, Value(2.0)) ? 1.0 : 0.72)), kind3_101528}; invoke(t239773, NM(767), SITE(150316), t239774, uint32_t(6)); }); });
}
(void)({ const Value t239775 = L5_101519; ({ const Value t239776[] = {f17123(a2_101530, h4_101524), f17123(b_101531, h4_101524), f17123(f17124(b_101531, dx_101532, dz_101533), h4_101524), f17123(f17124(a2_101530, dx_101532, dz_101533), h4_101524), f17125(col_101526, 1.06), kind3_101528}; invoke(t239775, NM(767), SITE(150317), t239776, uint32_t(6)); }); });
if (less(up6_101527, Value(0.0), 1)) {
(void)({ const Value t239777 = L5_101519; ({ const Value t239778[] = {f17124(a2_101530, dx_101532, dz_101533), f17124(b_101531, dx_101532, dz_101533), b_101531, a2_101530, f17125(col_101526, 0.5), kind3_101528}; invoke(t239777, NM(767), SITE(150318), t239778, uint32_t(6)); }); });
}
return undefined;
}
// P15 142521
Value w17165(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value e_101754 = c.fn->held_()[0]; const Value X_101752 = c.fn->held_()[1]; const Value out10_101668 = c.fn->held_()[2]; const Value at19_101667 = c.fn->held_()[3]; const Value side8_101687 = c.fn->held_()[4];  Value o_101758 = c[0]; Value d_101759 = c[1]; 
double w_101760 = (num(d_101759) * (1.35 + (1.6 * (1.0 - num(({ const Value t240236[] = {o_101758, e_101754, add(e_101754, Value(5.0))}; call(G.ease_267, undefined, t240236, uint32_t(3)); })))))); Value c2_101761 = ({ const Value t240237 = self; ({ const Value t240238[] = {add(X_101752, Value(w_101760)), out10_101668}; invoke(t240237, NM(178), SITE(150643), t240238, uint32_t(2)); }); });
return ({ const Value t240239[] = {c2_101761, Value((num(side8_101687) * num(o_101758))), add((less(o_101758, add(e_101754, Value(0.7)), 0) ? get(c2_101761, NM(552), SITE(150644)) : ({ const Value t240240 = self; ({ const Value t240241[] = {c2_101761, side8_101687, o_101758, add(X_101752, Value(w_101760))}; invoke(t240240, NM(775), SITE(150645), t240241, uint32_t(4)); }); })), Value(0.06))}; call(at19_101667, undefined, t240239, uint32_t(3)); });
}
// function 142580
Value w17179(const Call& c) { (void)c;   const Value X_101829 = c.fn->held_()[0]; const Value side8_101816 = c.fn->held_()[1]; const Value zt_101834 = c.fn->held_()[2];  Value q3_101858 = c[0]; 
return Value((std::fabs(({ double t240405 = ({ double t240404 = (num(X_101829) - num(get(q3_101858, NM(331), SITE(150804)))); Jhypot(t240404, ({ Value t240403 = (less(side8_101816, Value(0.0), 0) ? zt_101834 : Value((63.7 - num(zt_101834)))); (num(t240403) - num(get(q3_101858, NM(1753), SITE(150805)))); })); }); (t240405 - num(get(q3_101858, NM(329), SITE(150806)))); })) < 16.0));
}
// function 142650
Value w17187(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value S03_101919 = c.fn->held_()[0]; const Value S110_101920 = c.fn->held_()[1]; const Value side8_101927 = c.fn->held_()[2]; const Value sd_101925 = c.fn->held_()[3]; const Value tun_101921 = c.fn->held_()[4]; const Value out10_101918 = c.fn->held_()[5]; const bool jp_101926 = truthy(c.fn->held_()[6]); const Value w_101923 = c.fn->held_()[7]; const Value st6_101924 = c.fn->held_()[8]; const Value all6_101922 = c.fn->held_()[9];  Value z0_101928 = c[0]; Value e_101929 = c[1]; 
double G23_101930 = (9.0 + (num(e_101929) * 1.5));
{ double i_101931 = std::ceil((num(S03_101919) / G23_101930));
for (; less(Value((i_101931 * G23_101930)), S110_101920, 0); (i_101931 = (i_101931 + 1.0))) {
{
Value j_101932 = ({ Value t240478 = add(Value((i_101931 * 9.0)), e_101929); add(t240478, Value((less(side8_101927, Value(0.0), 1) ? 40009.0 : 0.0))); }); double X_101933 = ({ double t240481 = (num(S110_101920) - 0.01); Jmin(t240481, (({ double t240480 = i_101931; (t240480 + (0.8 * num(({ const Value t240479[] = {sd_101925, Value(86.0), j_101932}; call(G.hash_268, undefined, t240479, uint32_t(3)); })))); }) * G23_101930)); });
if (truthy(({ const Value t240485 = ({ const Value t240482 = tun_101921; ({ const Value t240483[] = {Value(function(w17188, "", 1, {Value(X_101933)}, 2))}; invoke(t240482, NM(73), SITE(150877), t240483, uint32_t(1)); }); }); truthy(t240485) ? t240485 : Value(less(({ const Value t240484 = get(out10_101918, NM(1810), SITE(150878)); truthy(t240484) ? t240484 : Value(0.0); }), Value(1400.0), 1)); }))) {
continue;
}
double z_101934 = (num(z0_101928) * (1.0 + (0.12 * num(({ const Value t240486[] = {sd_101925, Value(87.0), j_101932}; call(G.hash_268, undefined, t240486, uint32_t(3)); }))))); Value p_101935 = ({ const Value t240487 = self; ({ const Value t240488[] = {Value(X_101933), out10_101918}; invoke(t240487, NM(178), SITE(150879), t240488, uint32_t(2)); }); }); double lat2_101936 = (less(side8_101927, Value(0.0), 0) ? (30.0 - z_101934) : (num(add(get(p_101935, NM(774), SITE(150880)), Value(z_101934))) - 47.5)); Value h4_101937 = ({ const Value t240489 = self; ({ const Value t240490[] = {p_101935, side8_101927, Value(std::fabs(lat2_101936)), Value(X_101933)}; invoke(t240489, NM(1812), SITE(150881), t240490, uint32_t(4)); }); });
if (((((equal(h4_101937, null) || ((jp_101926 ? f4055(self, Value(X_101933), Value(z_101934), h4_101937, side8_101927) : ({ Value t240495 = ({ const Value t240491 = self; ({ const Value t240492[] = {Value(X_101933), Value(z_101934), h4_101937, side8_101927}; invoke(t240491, NM(1118), SITE(150882), t240492, uint32_t(4)); }); }); (num(t240495) * num((less(side8_101927, Value(0.0), 0) ? ({ const Value t240493 = get(self, NM(104), SITE(150883)); ({ const Value t240494[] = {Value(X_101933), Value(z_101934)}; invoke(t240493, NM(137), SITE(150884), t240494, uint32_t(2)); }); }) : Value(1.0)))); })) < 0.5)) || (!jp_101926 && less(({ const Value t240496 = get(self, NM(104), SITE(150885)); ({ const Value t240497[] = {Value(X_101933), Value(z_101934), side8_101927}; invoke(t240496, NM(531), SITE(150886), t240497, uint32_t(3)); }); }), Value(1.0), 1))) || ((z_101934 < 132.0) && less(f814(w_101923, Value(X_101933), side8_101927), Value((z_101934 - 50.0)), 0))) || (less(side8_101927, Value(0.0), 0) && !equal(({ const Value t240498 = self; ({ const Value t240499[] = {Value(X_101933), Value(z_101934), h4_101937}; invoke(t240498, NM(777), SITE(150887), t240499, uint32_t(3)); }); }), null)))) {
continue;
}
Value n3_101938 = ({ const Value t240500[] = {Value(z_101934)}; call(G.rowOf2_4189, undefined, t240500, uint32_t(1)); }); double x__101939 = (X_101933 + (less(side8_101927, Value(0.0), 1) ? 700000.0 : 0.0)); bool leafy_101940 = less(({ Value t240505 = ({ Value t240503 = ({ const Value t240501[] = {sd_101925, add(Value(3585.0), n3_101938), Value((x__101939 / 130.0))}; call(G.noise_269, undefined, t240501, uint32_t(3)); }); add(t240503, Value((0.3 * num(({ const Value t240502[] = {sd_101925, add(Value(3586.0), n3_101938), Value((x__101939 / 40.0))}; call(G.noise_269, undefined, t240502, uint32_t(3)); }))))); }); add(t240505, Value((0.4 * (num(({ const Value t240504[] = {sd_101925, Value(88.0), j_101932}; call(G.hash_268, undefined, t240504, uint32_t(3)); })) - 0.5)))); }), Value((-0.05)), 2); Value k_101941 = ({ const Value t240506[] = {sd_101925, Value(89.0), j_101932}; call(G.hash_268, undefined, t240506, uint32_t(3)); }); Value wild3_101942 = (jp_101926 ? null : ({ const Value t240507 = self; ({ const Value t240508[] = {Value(X_101933), Value(z_101934), h4_101937, k_101941, ({ const Value t240509[] = {sd_101925, Value(88.0), j_101932}; call(G.hash_268, undefined, t240509, uint32_t(3)); })}; invoke(t240507, NM(226), SITE(150888), t240508, uint32_t(5)); }); }));
if ((!jp_101926 && !truthy(wild3_101942))) {
continue;
}
Value q2_101943 = ({ const Value t240510 = st6_101924; ({ const Value t240511[] = {(truthy(wild3_101942) ? element(wild3_101942, 0.0) : (leafy_101940 ? (less(k_101941, Value(0.7), 0) ? TX(2390) : TX(2446)) : TX(2389))), Value(std::floor((num(k_101941) * 4.0))), Value(double(i32(i_101931) & i32(1.0))), ({ Value t240513 = (less(get(self, NM(559), SITE(150889)), Value(0.25), 1) ? TX(2290) : TX(2)); add(t240513, ({ const Value t240512 = get(st6_101924, NM(1468), SITE(150890)); truthy(t240512) ? t240512 : TX(2); })); })}; invoke(t240510, NM(500), SITE(150891), t240511, uint32_t(4)); }); }); double T6_101944 = ({ Value t240515 = (truthy(wild3_101942) ? ({ const Value t240514[] = {element(wild3_101942, 1.0), element(wild3_101942, 2.0), Value((0.3 + (0.7 * num(k_101941))))}; call(G.mix3_265, undefined, t240514, uint32_t(3)); }) : Value((leafy_101940 ? (11.0 + (6.0 * num(k_101941))) : (17.0 + (9.0 * num(k_101941)))))); (num(t240515) * (1.0 + (0.05 * num(e_101929)))); }); double half6_101945 = ((T6_101944 * 0.5) / num(get(q2_101943, NM(111), SITE(150892)))); Value lb_101946 = ({ const Value t240516[] = {p_101935, Value(lat2_101936)}; call(G.lay3_4171, undefined, t240516, uint32_t(2)); }); Value x_101947 = ({ Value t240517 = get(p_101935, NM(7), SITE(150893)); add(t240517, element(lb_101946, 0.0)); }); Value zq_101948 = ({ Value t240518 = get(p_101935, NM(522), SITE(150894)); add(t240518, element(lb_101946, 1.0)); }); double y02_101949 = (({ double t240519 = (num(h4_101937) - num(get(out10_101918, NM(8), SITE(150895)))); (t240519 - ((T6_101944 * 0.06) / num(get(q2_101943, NM(111), SITE(150896))))); }) - 0.3); double y12_101950 = (y02_101949 + (T6_101944 / num(get(q2_101943, NM(111), SITE(150897))))); Value a2_101951 = listed({Value((num(x_101947) - (num(get(p_101935, NM(186), SITE(150898))) * half6_101945))), Value(y02_101949), Value((num(zq_101948) - (num(get(p_101935, NM(126), SITE(150899))) * half6_101945)))}); Value b_101952 = listed({add(x_101947, Value((num(get(p_101935, NM(186), SITE(150900))) * half6_101945))), Value(y02_101949), add(zq_101948, Value((num(get(p_101935, NM(126), SITE(150901))) * half6_101945)))}); Value u0_101953 = add(get(q2_101943, NM(125), SITE(150902)), Value(0.001)); Value u1_101954 = add(get(q2_101943, NM(125), SITE(150903)), Value(0.124)); Value v0_101955 = add(get(q2_101943, NM(296), SITE(150904)), Value(0.124)); Value v1_101956 = add(get(q2_101943, NM(296), SITE(150905)), Value(0.001));
(void)({ const Value t240521 = add(({ const Value t240520 = get(out10_101918, NM(1810), SITE(150906)); truthy(t240520) ? t240520 : Value(0.0); }), Value(1.0)); set(out10_101918, NM(1810), t240521, SITE(150907)); t240521; });
(void)({ const Value t240522 = all6_101922; ({ const Value t240523[] = {listed({Value(X_101933), ({ Arr* t240524 = array(24); spread(t240524, a2_101951); t240524->push(u0_101953); t240524->push(v0_101955); spread(t240524, b_101952); t240524->push(u1_101954); t240524->push(v0_101955); t240524->push(element(b_101952, 0.0)); t240524->push(Value(y12_101950)); t240524->push(element(b_101952, 2.0)); t240524->push(u1_101954); t240524->push(v1_101956); spread(t240524, a2_101951); t240524->push(u0_101953); t240524->push(v0_101955); t240524->push(element(b_101952, 0.0)); t240524->push(Value(y12_101950)); t240524->push(element(b_101952, 2.0)); t240524->push(u1_101954); t240524->push(v1_101956); t240524->push(element(a2_101951, 0.0)); t240524->push(Value(y12_101950)); t240524->push(element(a2_101951, 2.0)); t240524->push(u0_101953); t240524->push(v1_101956); Value{t240524}; })})}; invoke(t240522, NM(2), SITE(150908), t240523, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 142884
Value w17222(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];  Value K2_102155 = c[0]; 
(void)f1264(K2_102155, get(i_102109, NM(532), SITE(151834)), 0.0, undefined, undefined);
return undefined;
}
// function 142944
Value w17231(const Call& c) { (void)c;     Value p2_102174 = c[0]; 
return get(p2_102174, NM(552), SITE(151857));
}
// along 143125
Value w17239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102247 = c[0]; Value out10_102248 = c[1]; 
Value c2_102249 = get(i_102247, NM(778), SITE(151923)); double n3_102250 = Jmax(1.0, std::ceil((({ Value t241370 = get(c2_102249, NM(322), SITE(151924)); (num(t241370) - num(get(c2_102249, NM(321), SITE(151925)))); }) / 40.0))); Value V5_102251 = Value(array()); bool wet7_102252 = !equal(({ const Value t241371 = self; ({ const Value t241372[] = {get(i_102247, NM(481), SITE(151926)), ({ const Value t241373 = self; ({ const Value t241374[] = {({ const Value t241375 = self; ({ const Value t241376[] = {get(i_102247, NM(481), SITE(151927)), out10_102248}; invoke(t241375, NM(178), SITE(151928), t241376, uint32_t(2)); }); }), get(i_102247, NM(651), SITE(151929))}; invoke(t241373, NM(776), SITE(151930), t241374, uint32_t(2)); }); }), Value((num(get(i_102247, NM(191), SITE(151931))) - 3.0))}; invoke(t241371, NM(777), SITE(151932), t241372, uint32_t(3)); }); }), null); Value at19_102253 = Value(function(w17240, "at19", 1, {Value(n3_102250), i_102247, c2_102249, out10_102248, Value(wet7_102252), self}, 2)); Value y02_102254 = ({ double t241378 = ({ Value t241377 = get(i_102247, NM(191), SITE(151933)); (num(t241377) - num(get(out10_102248, NM(8), SITE(151934)))); }); add(Value(t241378), get(c2_102249, NM(368), SITE(151935))); }); Value y12_102255 = ({ double t241380 = ({ Value t241379 = get(i_102247, NM(191), SITE(151936)); (num(t241379) - num(get(out10_102248, NM(8), SITE(151937)))); }); add(Value(t241380), get(c2_102249, NM(369), SITE(151938))); });
Value a2_102256 = ({ const Value t241381[] = {Value(0.0)}; call(at19_102253, undefined, t241381, uint32_t(1)); });
{ double e_102265 = 1.0;
for (; (e_102265 <= n3_102250); (e_102265 = (e_102265 + 1.0))) {
{
Value b_102266 = ({ const Value t241383[] = {Value(e_102265)}; call(at19_102253, undefined, t241383, uint32_t(1)); });
(void)({ const Value t241384 = V5_102251; ({ const Value t241385[] = {get(a2_102256, NM(7), SITE(151939)), y02_102254, get(a2_102256, NM(522), SITE(151940)), get(a2_102256, NM(125), SITE(151941)), Value(0.995), get(b_102266, NM(7), SITE(151942)), y02_102254, get(b_102266, NM(522), SITE(151943)), get(b_102266, NM(125), SITE(151944)), Value(0.995), get(b_102266, NM(7), SITE(151945)), y12_102255, get(b_102266, NM(522), SITE(151946)), get(b_102266, NM(125), SITE(151947)), Value(0.0), get(a2_102256, NM(7), SITE(151948)), y02_102254, get(a2_102256, NM(522), SITE(151949)), get(a2_102256, NM(125), SITE(151950)), Value(0.995), get(b_102266, NM(7), SITE(151951)), y12_102255, get(b_102266, NM(522), SITE(151952)), get(b_102266, NM(125), SITE(151953)), Value(0.0), get(a2_102256, NM(7), SITE(151954)), y12_102255, get(a2_102256, NM(522), SITE(151955)), get(a2_102256, NM(125), SITE(151956)), Value(0.0)}; invoke(t241384, NM(2), SITE(151957), t241385, uint32_t(30)); }); });
if ((less(get(a2_102256, NM(433), SITE(151958)), Value((-0.1)), 0) || less(get(b_102266, NM(433), SITE(151959)), Value((-0.1)), 0))) {
(void)({ const Value t241386 = V5_102251; ({ const Value t241387[] = {get(a2_102256, NM(7), SITE(151960)), add(y02_102254, get(a2_102256, NM(433), SITE(151961))), get(a2_102256, NM(522), SITE(151962)), get(a2_102256, NM(125), SITE(151963)), Value(0.995), get(b_102266, NM(7), SITE(151964)), add(y02_102254, get(b_102266, NM(433), SITE(151965))), get(b_102266, NM(522), SITE(151966)), get(b_102266, NM(125), SITE(151967)), Value(0.995), get(b_102266, NM(7), SITE(151968)), y02_102254, get(b_102266, NM(522), SITE(151969)), get(b_102266, NM(125), SITE(151970)), Value(0.99), get(a2_102256, NM(7), SITE(151971)), add(y02_102254, get(a2_102256, NM(433), SITE(151972))), get(a2_102256, NM(522), SITE(151973)), get(a2_102256, NM(125), SITE(151974)), Value(0.995), get(b_102266, NM(7), SITE(151975)), y02_102254, get(b_102266, NM(522), SITE(151976)), get(b_102266, NM(125), SITE(151977)), Value(0.99), get(a2_102256, NM(7), SITE(151978)), y02_102254, get(a2_102256, NM(522), SITE(151979)), get(a2_102256, NM(125), SITE(151980)), Value(0.99)}; invoke(t241386, NM(2), SITE(151981), t241387, uint32_t(30)); }); });
}
(void)(a2_102256 = b_102266);
}
} }
(void)({ const Value t241391 = ({ const Value t241388 = get(self, NM(537), SITE(151982)); ({ const Value t241389[] = {TX(2618), ({ const Value t241390[] = {V5_102251}; construct(global(NM(205), SITE(151983)), t241390, uint32_t(1)); })}; invoke(t241388, NM(1890), SITE(151984), t241389, uint32_t(2)); }); }); set(i_102247, NM(302), t241391, SITE(151985)); t241391; });
return undefined;
}
// stand 143154
Value w17243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102286 = c[0]; Value out10_102287 = c[1]; Value p_102288 = c[2]; Value o_102289 = c[3]; Value H7_102290 = c[4]; Value flip4_102291 = c[5]; Value t241440 = c[6]; if (t241440.undef()) t241440 = Value(0.0); Value down5_102292 = t241440; 
Value far0_102293 = o_102289;
(void)(p_102288 = ({ const Value t241441[] = {p_102288, o_102289}; call(G.square_4173, undefined, t241441, uint32_t(2)); }));
(void)(o_102289 = ({ const Value t241442[] = {p_102288, o_102289}; call(G.bow2_4175, undefined, t241442, uint32_t(2)); }));
Value c2_102294 = get(i_102286, NM(778), SITE(152041)); Value y02_102295 = ({ double t241443 = (num(H7_102290) - num(get(out10_102287, NM(8), SITE(152042)))); add(Value(t241443), get(c2_102294, NM(368), SITE(152043))); }); Value y12_102296 = ({ double t241444 = (num(H7_102290) - num(get(out10_102287, NM(8), SITE(152044)))); add(Value(t241444), get(c2_102294, NM(369), SITE(152045))); }); Value a2_102297 = listed({({ Value t241447 = get(p_102288, NM(7), SITE(152046)); add(t241447, Value(({ Value t241446 = get(p_102288, NM(186), SITE(152047)); (num(t241446) * num(({ Value t241445 = o_102289; add(t241445, get(c2_102294, NM(321), SITE(152048))); }))); }))); }), ({ Value t241450 = get(p_102288, NM(522), SITE(152049)); add(t241450, Value(({ Value t241449 = get(p_102288, NM(126), SITE(152050)); (num(t241449) * num(({ Value t241448 = o_102289; add(t241448, get(c2_102294, NM(321), SITE(152051))); }))); }))); })}); Value b_102298 = listed({({ Value t241453 = get(p_102288, NM(7), SITE(152052)); add(t241453, Value(({ Value t241452 = get(p_102288, NM(186), SITE(152053)); (num(t241452) * num(({ Value t241451 = o_102289; add(t241451, get(c2_102294, NM(322), SITE(152054))); }))); }))); }), ({ Value t241456 = get(p_102288, NM(522), SITE(152055)); add(t241456, Value(({ Value t241455 = get(p_102288, NM(126), SITE(152056)); (num(t241455) * num(({ Value t241454 = o_102289; add(t241454, get(c2_102294, NM(322), SITE(152057))); }))); }))); })}); double u0_102299 = (truthy(flip4_102291) ? 1.0 : 0.0); double u1_102300 = (1.0 - u0_102299);
(void)({ const Value t241457 = self; ({ const Value t241458[] = {i_102286, out10_102287, p_102288, far0_102293, H7_102290, a2_102297, b_102298, y02_102295, Value(u0_102299), Value(u1_102300)}; invoke(t241457, NM(3527), SITE(152058), t241458, uint32_t(10)); }); });
Value V5_102301 = listed({element(a2_102297, 0.0), y02_102295, element(a2_102297, 1.0), Value(u0_102299), Value(1.0), element(b_102298, 0.0), y02_102295, element(b_102298, 1.0), Value(u1_102300), Value(1.0), element(b_102298, 0.0), y12_102296, element(b_102298, 1.0), Value(u1_102300), Value(0.0), element(a2_102297, 0.0), y02_102295, element(a2_102297, 1.0), Value(u0_102299), Value(1.0), element(b_102298, 0.0), y12_102296, element(b_102298, 1.0), Value(u1_102300), Value(0.0), element(a2_102297, 0.0), y12_102296, element(a2_102297, 1.0), Value(u0_102299), Value(0.0)});
if ((less(down5_102292, Value((-0.04)), 0) || (equal(get(i_102286, NM(83), SITE(152059)), TX(630)) && less(get(c2_102294, NM(368), SITE(152060)), Value(0.04), 1)))) {
(void)({ const Value t241459 = self; ({ const Value t241460[] = {V5_102301, element(a2_102297, 0.0), element(a2_102297, 1.0), Value(u0_102299), element(b_102298, 0.0), element(b_102298, 1.0), Value(u1_102300), Value((num(H7_102290) - num(get(out10_102287, NM(8), SITE(152061))))), y02_102295, Value((num(down5_102292) - 0.2)), c2_102294}; invoke(t241459, NM(258), SITE(152062), t241460, uint32_t(11)); }); });
}
(void)({ const Value t241464 = ({ const Value t241461 = get(self, NM(537), SITE(152063)); ({ const Value t241462[] = {TX(2618), ({ const Value t241463[] = {V5_102301}; construct(global(NM(205), SITE(152064)), t241463, uint32_t(1)); })}; invoke(t241461, NM(1890), SITE(152065), t241462, uint32_t(2)); }); }); set(i_102286, NM(302), t241464, SITE(152066)); t241464; });
return undefined;
}
// band7 143345
Value f17275(Value y02_102603, Value y12_102604, Value c3_102605, Value i_102548, Value L5_102560, Value o2_102593, Value o_102592, Value kw_102556, Value p_102591, Value out10_102549) { 
return (less(get(i_102548, NM(271), SITE(152437)), Value(0.0), 0) ? ({ const Value t241876 = L5_102560; ({ const Value t241877[] = {f17273(o2_102593, y02_102603, p_102591, out10_102549), f17273(o_102592, y02_102603, p_102591, out10_102549), f17273(o_102592, y12_102604, p_102591, out10_102549), f17273(o2_102593, y12_102604, p_102591, out10_102549), c3_102605, kw_102556}; invoke(t241876, NM(767), SITE(152435), t241877, uint32_t(6)); }); }) : ({ const Value t241878 = L5_102560; ({ const Value t241879[] = {f17273(o_102592, y02_102603, p_102591, out10_102549), f17273(o2_102593, y02_102603, p_102591, out10_102549), f17273(o2_102593, y12_102604, p_102591, out10_102549), f17273(o_102592, y12_102604, p_102591, out10_102549), c3_102605, kw_102556}; invoke(t241878, NM(767), SITE(152436), t241879, uint32_t(6)); }); }));
}
// function 143856
Value w17311(const Call& c) { (void)c;     Value e_102796 = c[0]; 
return listed({get(e_102796, NM(532), SITE(153266)), get(e_102796, NM(2433), SITE(153267)), get(e_102796, NM(3552), SITE(153268))});
}
// cut3 143894
Value f17317(Value e_102835, Value yaw_102798) { Globals& G = *now_; 
return listed({({ const Value t242719[] = {Value((num(yaw_102798) - num(get(e_102835, NM(60), SITE(153360)))))}; call(G.wrap_4736, undefined, t242719, uint32_t(1)); }), Value(0.0), Value(({ Value t242720 = get(e_102835, NM(514), SITE(153361)); (num(t242720) / num(get(e_102835, NM(1013), SITE(153362)))); })), Value(({ Value t242721 = get(e_102835, NM(514), SITE(153363)); (num(t242721) / num(get(e_102835, NM(3535), SITE(153364)))); }))});
}
// add10 145381
Value w17374(const Call& c) { (void)c;     Value a2_103047 = c[0]; Value b_103048 = c[1]; Value t243083 = c[2]; if (t243083.undef()) t243083 = Value(1.0); Value k_103049 = t243083; 
return ({ const Value t243084 = a2_103047; ({ const Value t243085[] = {Value(function(w17375, "", 2, {b_103048, k_103049}, 2))}; invoke(t243084, NM(16), SITE(153613), t243085, uint32_t(1)); }); });
}
// function 146579
Value w17548(const Call& c) { (void)c;   const Value f3_103708 = c.fn->held_()[0]; const Value r4_103709 = c.fn->held_()[1];  Value i_103738 = c[0]; 
return Value((num(({ Value t244668 = element(f3_103708, i_103738); add(t244668, element(r4_103709, i_103738)); })) / 2.0));
}
// draw 147053
Value w17594(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104040 = c[0]; Value K2_104041 = c[1]; Value st6_104042 = c[2]; Value s2_104043 = c[3]; 
(void)({ const double t245352 = 0.0; set(self, NM(3602), Value(t245352), SITE(155506)); t245352; });
(void)({ const Value t245353 = self; ({ const Value t245354[] = {A3_104040, K2_104041, s2_104043}; invoke(t245353, NM(1978), SITE(155507), t245354, uint32_t(3)); }); });
const Value t245356 = ({ const Value t245355 = get(self, NM(537), SITE(155508)); !truthy(t245355) ? t245355 : made(SHAPE(2392), {get(self, NM(537), SITE(155509)), get(A3_104040, NM(4), SITE(155510))}); }); needObject(t245356); Value gl_104044 = get(t245356, NM(537), SITE(155511)); Value w_104045 = get(t245356, NM(4), SITE(155512)); Value here3_104046 = get(K2_104041, NM(504), SITE(155513)); Value q2_104047 = made(SHAPE(2393), {get(st6_104042, NM(174), SITE(155514)), ({ const Value t245357 = get(here3_104046, NM(542), SITE(155515)); truthy(t245357) ? t245357 : Value(0.0); }), get(here3_104046, NM(608), SITE(155516)), Value(1.0), ({ const Value t245358[] = {w_104045, s2_104043}; call(G.wearAt_1211, undefined, t245358, uint32_t(2)); })}); Value l_104048 = (truthy(get(A3_104040, NM(548), SITE(155520))) ? ({ Value t245359 = add(s2_104043, Value(1.0)); Value t245360 = add(s2_104043, Value(G.FAR11_4841)); Value t245361 = get(st6_104042, NM(507), SITE(155517)); f5293(w_104045, t245359, t245360, t245361, get(st6_104042, NM(174), SITE(155518))); }) : ({ Value t245362 = add(s2_104043, Value(1.0)); Value t245363 = add(s2_104043, Value(G.FAR11_4841)); f823(w_104045, t245362, t245363, get(st6_104042, NM(507), SITE(155519)), q2_104047); }));
if (!truthy(lengthOf(l_104048, SITE(155521)))) {
{
if (truthy(({ const Value t245368 = get(self, NM(174), SITE(155522)); !truthy(t245368) ? t245368 : Value((({ const Value t245364 = self; const Value t245366 = get(t245364, NM(2025), SITE(155523)); const double t245367 = (num(t245366) + 1.0); set(t245364, NM(2025), Value(t245367), SITE(155524)); t245367; }) > 1200.0)); }))) {
(void)({ const Value t245369 = self; invoke(t245369, NM(1131), SITE(155525), nullptr, uint32_t(0)); });
}
return Value(0.0);
}
}
(void)({ const double t245370 = 0.0; set(self, NM(2025), Value(t245370), SITE(155526)); t245370; });
Value key7_104049 = ({ Value t245373 = ({ Value t245372 = ({ Value t245371 = get(get(w_104045, NM(104), SITE(155527)), NM(80), SITE(155528)); add(t245371, get(q2_104047, NM(785), SITE(155529))); }); add(t245372, (less(get(q2_104047, NM(608), SITE(155531)), Value(21.0), 1) ? TX(979) : (less(get(q2_104047, NM(608), SITE(155530)), Value(8.0), 0) ? TX(76) : TX(2)))); }); add(t245373, (less(get(q2_104047, NM(542), SITE(155532)), Value(0.25), 1) ? TX(246) : TX(2))); });
if (!truthy(get(self, NM(174), SITE(155533)))) {
{
(void)({ const Value t245378 = ({ const Value t245374 = gl_104044; ({ const Value t245375[] = {Value(({ double t245376 = G.W7_4835; (t245376 * G.COLS5_4839); })), Value(({ double t245377 = G.H6_4836; (t245377 * G.KINDS3_1545); }))}; invoke(t245374, NM(1442), SITE(155534), t245375, uint32_t(2)); }); }); set(self, NM(174), t245378, SITE(155535)); t245378; });
(void)({ const double t245379 = 0.0; set(self, NM(126), Value(t245379), SITE(155536)); t245379; });
(void)({ const Value t245380 = key7_104049; set(self, NM(221), t245380, SITE(155537)); t245380; });
}
}
if ((!equal(key7_104049, get(self, NM(221), SITE(155538))) && ({ Value t245381 = get(self, NM(126), SITE(155539)); less(t245381, Value((G.KINDS3_1545 * 2.0)), 3); }))) {
{
(void)({ const Value t245382 = key7_104049; set(self, NM(221), t245382, SITE(155540)); t245382; });
(void)({ const double t245383 = 0.0; set(self, NM(126), Value(t245383), SITE(155541)); t245383; });
(void)({ const double t245384 = 1.0; set(self, NM(1763), Value(t245384), SITE(155542)); t245384; });
}
}
if (({ Value t245385 = get(self, NM(126), SITE(155543)); less(t245385, Value(G.KINDS3_1545), 0); })) {
{
(void)({ const Value t245386 = self; ({ const Value t245387[] = {get(w_104045, NM(104), SITE(155544)), Value(({ const Value t245388 = self; const double t245390 = num(get(t245388, NM(126), SITE(155545))); const double t245391 = (t245390 + 1.0); set(t245388, NM(126), Value(t245391), SITE(155546)); t245390; })), q2_104047}; invoke(t245386, NM(1502), SITE(155547), t245387, uint32_t(3)); }); });
if (({ Value t245392 = get(self, NM(126), SITE(155548)); equal(t245392, Value(G.KINDS3_1545)); })) {
{
(void)({ const double t245393 = (G.KINDS3_1545 * 2.0); set(self, NM(126), Value(t245393), SITE(155549)); t245393; });
(void)({ const double t245394 = 0.0; set(self, NM(1763), Value(t245394), SITE(155550)); t245394; });
}
}
}
}
if ((({ Value t245395 = get(self, NM(126), SITE(155551)); less(t245395, Value(G.KINDS3_1545), 0); }) && !truthy(get(self, NM(1763), SITE(155552))))) {
return Value(0.0);
}
const Value t245396 = A3_104040; needObject(t245396); Value T6_104050 = get(t245396, NM(1565), SITE(155553)); Value eye5_104051 = get(t245396, NM(287), SITE(155554)); Value d_104052 = get(self, NM(473), SITE(155555));
for (Walk t245397(l_104048); t245397.next();) { Value p_104056 = t245397.now();
{
Value e_104057 = ({ const Value t245398 = T6_104050; ({ const Value t245399[] = {get(p_104056, NM(481), SITE(155556)), Value(object())}; invoke(t245398, NM(81), SITE(155557), t245399, uint32_t(2)); }); });
(void)({ const double t245403 = ({ Value t245402 = ({ Value t245401 = get(e_104057, NM(7), SITE(155558)); add(t245401, Value(({ double t245400 = std::cos(num(get(e_104057, NM(60), SITE(155559)))); (t245400 * num(get(p_104056, NM(171), SITE(155560)))); }))); }); (num(t245402) - num(element(eye5_104051, 0.0))); }); set(p_104056, NM(7), Value(t245403), SITE(155561)); t245403; });
(void)({ const double t245407 = ({ Value t245406 = ({ const Value t245404 = w_104045; ({ const Value t245405[] = {get(p_104056, NM(481), SITE(155562))}; invoke(t245404, NM(42), SITE(155563), t245405, uint32_t(1)); }); }); (num(t245406) - num(element(eye5_104051, 1.0))); }); set(p_104056, NM(8), Value(t245407), SITE(155564)); t245407; });
(void)({ const double t245411 = ({ Value t245410 = ({ Value t245409 = get(e_104057, NM(522), SITE(155565)); add(t245409, Value(({ double t245408 = std::sin(num(get(e_104057, NM(60), SITE(155566)))); (t245408 * num(get(p_104056, NM(171), SITE(155567)))); }))); }); (num(t245410) - num(element(eye5_104051, 2.0))); }); set(p_104056, NM(4), Value(t245411), SITE(155568)); t245411; });
(void)({ const double t245413 = ({ Value t245412 = get(p_104056, NM(7), SITE(155569)); Jhypot(num(t245412), num(get(p_104056, NM(4), SITE(155570)))); }); set(p_104056, NM(57), Value(t245413), SITE(155571)); t245413; });
(void)({ const double t245415 = ({ double t245414 = std::sin(num(get(e_104057, NM(60), SITE(155572)))); (t245414 * num(get(p_104056, NM(370), SITE(155573)))); }); set(p_104056, NM(1180), Value(t245415), SITE(155574)); t245415; });
(void)({ const double t245417 = ({ double t245416 = (-std::cos(num(get(e_104057, NM(60), SITE(155575))))); (t245416 * num(get(p_104056, NM(370), SITE(155576)))); }); set(p_104056, NM(2083), Value(t245417), SITE(155577)); t245417; });
}
}
(void)({ const Value t245418 = l_104048; ({ const Value t245419[] = {Value(function(w17595, "", 2, {}, 2))}; invoke(t245418, NM(78), SITE(155578), t245419, uint32_t(1)); }); });
double j_104053 = 0.0;
if (({ Value t245420 = lengthOf(l_104048, SITE(155579)); less(t245420, Value(G.MOST15_4840), 1); })) {
(void)({ const Value t245421 = l_104048; ({ const Value t245422[] = {Value(0.0), Value(({ Value t245423 = lengthOf(l_104048, SITE(155580)); (num(t245423) - G.MOST15_4840); }))}; invoke(t245421, NM(540), SITE(155581), t245422, uint32_t(2)); }); });
}
for (Walk t245424(l_104048); t245424.next();) { Value p_104060 = t245424.now();
{
if ((({ Value t245425 = get(p_104060, NM(57), SITE(155582)); less(t245425, Value(G.FAR11_4841), 1); }) || less(get(p_104060, NM(57), SITE(155583)), Value(1.4), 0))) {
continue;
}
Value a2_104061 = ({ const Value t245426 = get(p_104060, NM(57), SITE(155584)); truthy(t245426) ? t245426 : Value(1.0); }); double ex_104062 = ((-num(get(p_104060, NM(7), SITE(155585)))) / num(a2_104061)); double ez_104063 = ((-num(get(p_104060, NM(4), SITE(155586)))) / num(a2_104061)); double to2_104064 = ({ double t245427 = (num(get(p_104060, NM(1180), SITE(155587))) * ex_104062); (t245427 + (num(get(p_104060, NM(2083), SITE(155588))) * ez_104063)); }); double step5_104065 = (({ Value t245429 = get(p_104060, NM(784), SITE(155590)); equal(t245429, ({ 0.0; undefined; })); }) ? 0.0 : Jmod((Jmod(({ Value t245428 = get(p_104060, NM(784), SITE(155589)); (num(t245428) / G.TAU61_4842); }), 1.0) + 1.0), 1.0)); double cx_104066 = (-ez_104063); double cz_104067 = ex_104062;
Value f3_104068 = undefined; double flip4_104069 = 1.0;
if (({ Value t245430 = get(p_104060, NM(784), SITE(155591)); equal(t245430, ({ 0.0; undefined; })); })) {
{
(void)(f3_104068 = Value(20.0));
(void)(flip4_104069 = ((({ double t245431 = (num(get(p_104060, NM(1180), SITE(155592))) * cx_104066); (t245431 + (num(get(p_104060, NM(2083), SITE(155593))) * cz_104067)); }) < 0.0) ? (-1.0) : 1.0));
if (((std::fabs(to2_104064) > 0.8) && !equal(get(p_104060, NM(361), SITE(155594)), TX(635)))) {
(void)(f3_104068 = Value(21.0));
}
}
} else {
if ((to2_104064 > 0.74)) {
(void)(f3_104068 = Value(std::floor((step5_104065 * 6.0))));
} else {
if ((to2_104064 < (-0.74))) {
(void)(f3_104068 = Value((6.0 + std::floor((step5_104065 * 6.0)))));
} else {
{
(void)(f3_104068 = Value((12.0 + std::floor((step5_104065 * 8.0)))));
(void)(flip4_104069 = ((({ double t245432 = (num(get(p_104060, NM(1180), SITE(155595))) * cx_104066); (t245432 + (num(get(p_104060, NM(2083), SITE(155596))) * cz_104067)); }) < 0.0) ? (-1.0) : 1.0));
}
}
}
}
(void)({ const Value t245433 = f3_104068; set(p_104060, NM(116), t245433, SITE(155597)); t245433; });
(void)({ const double t245434 = flip4_104069; set(p_104060, NM(1201), Value(t245434), SITE(155598)); t245434; });
double u0_104070 = ({ Value t245435 = add(f3_104068, Value(0.02)); (num(t245435) / G.COLS5_4839); }); double u1_104071 = ({ Value t245436 = add(f3_104068, Value(0.98)); (num(t245436) / G.COLS5_4839); }); double v0_104072 = ({ Value t245437 = get(p_104060, NM(126), SITE(155599)); (num(t245437) / G.KINDS3_1545); }); double v1_104073 = ({ Value t245438 = add(get(p_104060, NM(126), SITE(155600)), Value(1.0)); (num(t245438) / G.KINDS3_1545); }); double x02_104074 = ((-G.WIDE14_4838) / 2.0); double x12_104075 = (G.WIDE14_4838 / 2.0); double y02_104076 = ({ double t245439 = ((-5.0) / G.H6_4836); (t245439 * G.HIGH4_4837); }); double y12_104077 = ({ double t245441 = G.HIGH4_4837; (t245441 - ({ double t245440 = (5.0 / G.H6_4836); (t245440 * G.HIGH4_4837); })); });
for (Walk t245442(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t245442.next();) { const Value t245443 = listOf(t245442.now()); Value u_104078 = element(t245443, 0.0); Value v_104079 = element(t245443, 1.0);
{
double X_104080 = (truthy(u_104078) ? x12_104075 : x02_104074);
(void)({ double t245446 = ({ const double t245444 = j_104053; j_104053 = (t245444 + 1.0); t245444; }); ({ const Value t245445 = add(get(p_104060, NM(7), SITE(155601)), Value((cx_104066 * X_104080))); put(d_104052, Value(t245446), t245445); t245445; }); });
(void)({ double t245450 = ({ const double t245448 = j_104053; j_104053 = (t245448 + 1.0); t245448; }); ({ const Value t245449 = ({ Value t245447 = get(p_104060, NM(8), SITE(155602)); add(t245447, Value((truthy(v_104079) ? y02_104076 : y12_104077))); }); put(d_104052, Value(t245450), t245449); t245449; }); });
(void)({ double t245453 = ({ const double t245451 = j_104053; j_104053 = (t245451 + 1.0); t245451; }); ({ const Value t245452 = add(get(p_104060, NM(4), SITE(155603)), Value((cz_104067 * X_104080))); put(d_104052, Value(t245453), t245452); t245452; }); });
(void)({ double t245457 = ({ const double t245455 = j_104053; j_104053 = (t245455 + 1.0); t245455; }); ({ const double t245456 = (({ double t245454 = (truthy(u_104078) ? 1.0 : 0.0); (t245454 == ((flip4_104069 > 0.0) ? 1.0 : 0.0)); }) ? u1_104071 : u0_104070); put(d_104052, Value(t245457), Value(t245456)); t245456; }); });
(void)({ double t245460 = ({ const double t245458 = j_104053; j_104053 = (t245458 + 1.0); t245458; }); ({ const double t245459 = (truthy(v_104079) ? v1_104073 : v0_104072); put(d_104052, Value(t245460), Value(t245459)); t245459; }); });
}
}
}
}
if (!truthy(j_104053)) {
return Value(0.0);
}
(void)({ const Value t245461 = self; ({ const Value t245462[] = {A3_104040, l_104048}; invoke(t245461, NM(3604), SITE(155604), t245462, uint32_t(2)); }); });
(void)({ const Value t245463 = gl_104044; ({ const Value t245464[] = {TX(624), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t245463, NM(76), SITE(155605), t245464, uint32_t(2)); }); });
Value D11_104054 = ({ const Value t245468 = ({ Value t245466; t245466 = ({ const Value t245467 = get(gl_104044, NM(3595), SITE(155606)); if (t245467.none()) goto L245465; get(t245467, NM(3596), SITE(155607)); }); L245465: t245466; }); truthy(t245468) ? t245468 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); double g_104055 = ({ Value t245471 = ({ const Value t245469[] = {w_104045, s2_104043}; call(G.glowOf2_1551, undefined, t245469, uint32_t(2)); }); (num(t245471) * num(({ const Value t245470 = get(get(K2_104041, NM(207), SITE(155608)), NM(65), SITE(155609)); truthy(t245470) ? t245470 : Value(0.0); }))); });
(void)({ const Value t245472 = gl_104044; ({ const Value t245473[] = {TX(3276), (truthy(get(A3_104040, NM(548), SITE(155612))) ? ({ const Value t245474 = get(A3_104040, NM(548), SITE(155610)); ({ const Value t245475[] = {s2_104043}; invoke(t245474, NM(559), SITE(155611), t245475, uint32_t(1)); }); }) : listed({add(element(D11_104054, 0.0), Value((0.4 * g_104055))), add(element(D11_104054, 1.0), Value((0.335 * g_104055))), add(element(D11_104054, 2.0), Value((0.25 * g_104055)))}))}; invoke(t245472, NM(76), SITE(155613), t245473, uint32_t(2)); }); });
(void)({ const Value t245476 = gl_104044; ({ const Value t245477[] = {TX(13956), listed({Value(0.0), Value(1.0), Value(G.FAR11_4841), Value(0.0)})}; invoke(t245476, NM(76), SITE(155614), t245477, uint32_t(2)); }); });
(void)({ const Value t245478 = gl_104044; ({ const Value t245479[] = {get(self, NM(174), SITE(155615))}; invoke(t245478, NM(1137), SITE(155616), t245479, uint32_t(1)); }); });
(void)({ const Value t245480 = gl_104044; ({ const Value t245481[] = {TX(2618), d_104052, Value(j_104053)}; invoke(t245480, NM(780), SITE(155617), t245481, uint32_t(3)); }); });
return lengthOf(l_104048, SITE(155618));
}
// solids 148298
Value w17662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104492 = c[0]; Value K2_104493 = c[1]; Value L5_104494 = c[2]; 
Value beam2_104495 = Value(function(w17663, "beam2", 1, {A3_104492, K2_104493, L5_104494, self}, 2));
for (Walk t246726((truthy(({ const Value t246728 = get(self, NM(1077), SITE(156787)); !truthy(t246728) ? t246728 : Value(!truthy(get(A3_104492, NM(3633), SITE(156788)))); })) ? ({ Arr* t246727 = array(2); spread(t246727, get(self, NM(117), SITE(156784))); t246727->push(get(self, NM(1077), SITE(156785))); Value{t246727}; }) : get(self, NM(117), SITE(156786)))); t246726.next();) { Value q2_104497 = t246726.now();
{
Value o_104498 = get(q2_104497, NM(171), SITE(156789)); Value lit8_104499 = ({ const Value t246730 = (truthy(o_104498) ? ({ const Value t246729[] = {o_104498}; call(beam2_104495, undefined, t246729, uint32_t(1)); }) : get(q2_104497, NM(66), SITE(156790))); set(q2_104497, NM(489), t246730, SITE(156791)); t246730; }); Value brake_104500 = (truthy(({ const Value t246731[] = {get(q2_104497, NM(124), SITE(156794)), lit8_104499}; call(G.dumb_4919, undefined, t246731, uint32_t(2)); })) ? Value(0.0) : (truthy(o_104498) ? Value((less(get(o_104498, NM(392), SITE(156792)), Value(0.3), 1) ? 1.0 : 0.0)) : get(q2_104497, NM(392), SITE(156793))));
double back6_104501 = (truthy(({ const Value t246732[] = {q2_104497, A3_104492}; call(G.shows2_4928, undefined, t246732, uint32_t(2)); })) ? 1.0 : 0.0);
(void)({ const Value t246733 = A3_104492; ({ const Value t246734[] = {({ Value t246735 = get(K2_104493, NM(103), SITE(156795)); add(t246735, get(q2_104497, NM(473), SITE(156796))); }), K2_104493, get(q2_104497, NM(7), SITE(156797)), get(q2_104497, NM(522), SITE(156798))}; invoke(t246733, NM(2434), SITE(156799), t246734, uint32_t(4)); }); });
(void)({ const Value t246736 = A3_104492; ({ const Value t246737[] = {get(q2_104497, NM(124), SITE(156800)), listed({get(q2_104497, NM(7), SITE(156801)), get(q2_104497, NM(8), SITE(156802)), get(q2_104497, NM(522), SITE(156803))}), get(q2_104497, NM(60), SITE(156804)), get(q2_104497, NM(380), SITE(156805)), get(q2_104497, NM(374), SITE(156806)), listed({Value((less(lit8_104499, Value(0.1), 1) ? back6_104501 : 0.0)), Value((num(brake_104500) * back6_104501)), lit8_104499}), K2_104493, L5_104494, Value(less(get(q2_104497, NM(473), SITE(156807)), Value(260.0), 1)), get(q2_104497, NM(2060), SITE(156808)), get(q2_104497, NM(171), SITE(156809))}; invoke(t246736, NM(6), SITE(156810), t246737, uint32_t(11)); }); });
}
}
if (truthy(({ const Value t246738 = get(A3_104492, NM(3633), SITE(156811)); !truthy(t246738) ? t246738 : get(self, NM(1077), SITE(156812)); }))) {
{
Value q2_104502 = get(self, NM(1077), SITE(156813));
(void)({ const Value t246739 = A3_104492; ({ const Value t246740[] = {get(K2_104493, NM(103), SITE(156814)), K2_104493, get(q2_104502, NM(7), SITE(156815)), get(q2_104502, NM(522), SITE(156816))}; invoke(t246739, NM(2434), SITE(156817), t246740, uint32_t(4)); }); });
(void)({ const Value t246741 = A3_104492; ({ const Value t246742[] = {get(q2_104502, NM(124), SITE(156818)), listed({get(q2_104502, NM(7), SITE(156819)), get(q2_104502, NM(8), SITE(156820)), get(q2_104502, NM(522), SITE(156821))}), get(q2_104502, NM(60), SITE(156822)), get(q2_104502, NM(380), SITE(156823)), get(q2_104502, NM(374), SITE(156824)), listed({Value(0.0), Value(0.0), Value(0.0)}), K2_104493, L5_104494, Value(3.0)}; invoke(t246741, NM(6), SITE(156825), t246742, uint32_t(9)); }); });
}
}
return undefined;
}
// look 149170
Value w17733(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104889 = c[0]; Value cock_104890 = c[1]; Value hood_104891 = c[2]; Value back6_104892 = c[3]; Value off3_104893 = c[4]; Value up6_104894 = c[5]; 
Value W9_104895 = get(st6_104889, NM(1572), SITE(157436));
if (!truthy(W9_104895)) {
return null;
}
Value e_104896 = (truthy(({ const Value t247571 = cock_104890; truthy(t247571) ? t247571 : hood_104891; })) ? listed({off3_104893, up6_104894, Value((-num(back6_104892)))}) : listed({Value(0.0), up6_104894, Value((-num(back6_104892)))})); Value q2_104897 = Value(object());
Value J4_104898 = ({ const Value t247572 = W9_104895; ({ const Value t247573[] = {(truthy(cock_104890) ? TX(13995) : (truthy(hood_104891) ? TX(2593) : TX(765))), e_104896, q2_104897}; invoke(t247572, NM(256), SITE(157437), t247573, uint32_t(3)); }); });
if (!truthy(J4_104898)) {
return null;
}
if (truthy(({ const Value t247574 = cock_104890; !truthy(t247574) ? t247574 : Value(equal(get(get(W9_104895, NM(186), SITE(157438)), NM(83), SITE(157439)), TX(776))); }))) {
(void)(J4_104898 = ({ const Value t247575 = W9_104895; ({ const Value t247576[] = {J4_104898, e_104896, Value(({ Value t247577 = get(get(W9_104895, NM(744), SITE(157440)), NM(321), SITE(157441)); (num(t247577) - num(get(get(W9_104895, NM(186), SITE(157442)), NM(148), SITE(157443)))); }))}; invoke(t247575, NM(3646), SITE(157444), t247576, uint32_t(3)); }); }));
}
Value a2_104899 = get(({ const Value t247578 = get(self, NM(1565), SITE(157445)); ({ const Value t247579[] = {get(st6_104889, NM(103), SITE(157446)), Value(object())}; invoke(t247578, NM(81), SITE(157447), t247579, uint32_t(2)); }); }), NM(60), SITE(157448)); double c2_104900 = std::cos(num(a2_104899)); double s2_104901 = std::sin(num(a2_104899)); Value E2_104902 = get(self, NM(287), SITE(157449));
(void)({ const Value t247580 = E2_104902; const Value t247581 = Value(0.0); const Value t247582 = element(t247580, t247581); const Value t247583 = add(t247582, Value(({ double t247584 = (c2_104900 * num(get(J4_104898, NM(61), SITE(157450)))); (t247584 + (s2_104901 * num(get(J4_104898, NM(116), SITE(157451))))); }))); put(t247580, t247581, t247583); t247583; });
(void)({ const Value t247585 = E2_104902; const Value t247586 = Value(1.0); const Value t247587 = element(t247585, t247586); const Value t247588 = add(t247587, get(J4_104898, NM(125), SITE(157452))); put(t247585, t247586, t247588); t247588; });
(void)({ const Value t247589 = E2_104902; const Value t247590 = Value(2.0); const Value t247591 = element(t247589, t247590); const Value t247592 = add(t247591, Value(({ double t247593 = (s2_104901 * num(get(J4_104898, NM(61), SITE(157453)))); (t247593 - (c2_104900 * num(get(J4_104898, NM(116), SITE(157454))))); }))); put(t247589, t247590, t247592); t247592; });
return J4_104898;
}
// function 149393
Value w17749(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104942 = c.fn->held_()[0]; const Value s2_104946 = c.fn->held_()[1]; const Value time_104951 = c.fn->held_()[2];   
return ({ const Value t248464 = get(self, NM(548), SITE(158319)); ({ const Value t248465[] = {st6_104942, s2_104946, time_104951}; invoke(t248464, NM(2254), SITE(158320), t248465, uint32_t(3)); }); });
}
// function 149443
Value w17753(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_104946 = c.fn->held_()[0]; const Value back6_104958 = c.fn->held_()[1]; const Value here3_104985 = c.fn->held_()[2]; const Value open__104986 = c.fn->held_()[3]; const Value L5_104984 = c.fn->held_()[4];   
return ({ double t248473 = ((num(s2_104946) - num(back6_104958)) - 6.0); f5315(self, s2_104946, t248473, (truthy(get(here3_104985, NM(695), SITE(158327))) ? 0.0 : ({ Value t248472 = ({ const Value t248470 = get(open__104986, NM(542), SITE(158325)); truthy(t248470) ? t248470 : Value(0.0); }); (num(t248472) * (1.0 - num(({ const Value t248471 = get(open__104986, NM(1111), SITE(158326)); truthy(t248471) ? t248471 : Value(0.0); })))); })), L5_104984); });
}
// function 149487
Value w17763(const Call& c) { (void)c;     Value a2_105075 = c[0]; Value b_105076 = c[1]; 
return Value(({ Value t248519 = get(b_105076, NM(522), SITE(158364)); (num(t248519) - num(get(a2_105075, NM(522), SITE(158365)))); }));
}
// function 149563
Value w17774(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value st6_104942 = c.fn->held_()[0]; const Value K2_104983 = c.fn->held_()[1]; const Value L5_104984 = c.fn->held_()[2];   
return f4874(self, st6_104942, K2_104983, L5_104984);
}
// w 149639
double f17782(double i_105133, Value L5_105121) { 
return Jmin(1.0, num(({ const Value t248633 = L5_105121; ({ const Value t248634[] = {Value(((i_105133 + 0.5) / 6.0)), Value(0.55)}; invoke(t248633, NM(154), SITE(158463), t248634, uint32_t(2)); }); })));
}
// function 150016
Value w17816(const Call& c) { (void)c;     Value a2_105429 = c[0]; Value b_105430 = c[1]; 
return Value(({ Value t249368 = element(a2_105429, 0.0); (num(t249368) - num(element(b_105430, 0.0))); }));
}
// function 150218
Value w17838(const Call& c) { (void)c;     Value q2_105608 = c[0]; 
return Value((({ Value t249665 = element(q2_105608, 1.0); (num(t249665) - num(element(q2_105608, 0.0))); }) < 16.0));
}
// pickup 151878
Value w17978(const Call& c) { Globals& G = *now_; (void)c;     Value o_106423 = c[0]; Value u_106424 = c[1]; Value d_106425 = c[2]; 
double s2_106426 = std::sin((num(({ const Value t251461[] = {Value((num(u_106424) / num(d_106425)))}; call(G.clamp21_5037, undefined, t251461, uint32_t(1)); })) * M_PI));
(void)({ const Value t251462[] = {o_106423, Value((G.STAND2_5056 - (0.36 * s2_106426))), Value((52.0 * s2_106426)), Value((20.0 * s2_106426)), TX(2301), TX(2301)}; call(G.pose3_5072, undefined, t251462, uint32_t(6)); });
(void)({ const Value t251464 = ({ const Value t251463[] = {Value(0.05), Value(0.3), Value(s2_106426)}; call(G.mix12_5038, undefined, t251463, uint32_t(3)); }); put(o_106423, Value(9.0), t251464); t251464; });
(void)({ const Value t251466 = ({ const Value t251465[] = {Value(0.03), Value(0.36), Value(s2_106426)}; call(G.mix12_5038, undefined, t251465, uint32_t(3)); }); put(o_106423, Value(11.0), t251466); t251466; });
return undefined;
}
// set8 155052
Value w18180(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S44_107888 = c.fn->held_()[0];  Value k_107893 = c[0]; Value v_107894 = c[1]; 
if (!equal(element(get(self, NM(3338), SITE(164642)), k_107893), v_107894)) {
(void)({ const Value t255854 = ({ const Value t255853 = v_107894; put(get(self, NM(3338), SITE(164643)), k_107893, t255853); t255853; }); put(S44_107888, k_107893, t255854); t255854; });
}
return undefined;
}
// function 155237
Value w18202(const Call& c) { (void)c;   const Value st6_107980 = c.fn->held_()[0];  Value q3_108009 = c[0]; 
return Value(((({ Value t256303 = get(q3_108009, NM(103), SITE(165100)); (num(t256303) - num(get(st6_107980, NM(103), SITE(165101)))); }) < 400.0) && (({ Value t256304 = get(q3_108009, NM(101), SITE(165102)); (num(t256304) - num(get(st6_107980, NM(103), SITE(165103)))); }) > (-40.0))));
}
// function 156404
Value w18324(const Call& c) { (void)c;   Box* id_108463 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle5_108479 = c.fn->held_()[1]; Box* x02_108464 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_108465 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way4_108471 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_108467 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_108466 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on14_108469 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_108468 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_108473 = c.fn->held_()[9]; Box* W9_108470 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land3_108472 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_108498 = c[0]; 
if (truthy(({ const Value t257900 = ({ const bool t257897 = !equal(id_108463->v, null); t257897 ? Value(t257897) : get(e_108498, NM(2694), SITE(166710)); }); truthy(t257900) ? t257900 : Value(!truthy(({ const Value t257898 = get(e_108498, NM(3895), SITE(166711)); ({ const Value t257899[] = {TX(14151)}; invoke(t257898, NM(2615), SITE(166712), t257899, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f18321(land3_108472);
(void)(id_108463->v = get(e_108498, NM(2575), SITE(166713)));
(void)(x02_108464->v = get(e_108498, NM(2570), SITE(166714)));
(void)(y02_108465->v = get(e_108498, NM(2571), SITE(166715)));
(void)(dx_108466->v = (vx_108467->v = (way4_108471->v = Value(0.0))));
(void)(on14_108469->v = Value(false));
(void)(last4_108468->v = get(e_108498, NM(2689), SITE(166716)));
(void)(W9_108470->v = ({ const Value t257901 = get(call(at19_108473, undefined, nullptr, uint32_t(0)), NM(3865), SITE(166717)); truthy(t257901) ? t257901 : Value(1.0); }));
return undefined;
}
// function 156637
Value w18361(const Call& c) { (void)c;   const double out10_108590 = num(c.fn->held_()[0]);  Value b_108602 = c[0]; 
bool on14_108603 = (num(get(get(b_108602, NM(105), SITE(167178)), NM(460), SITE(167179))) == out10_108590);
(void)({ const Value t258335 = get(b_108602, NM(18), SITE(167180)); ({ const Value t258336[] = {TX(2613), Value(on14_108603)}; invoke(t258335, NM(19), SITE(167181), t258336, uint32_t(2)); }); });
(void)({ const Value t258337 = b_108602; ({ const Value t258338[] = {TX(5170), Value(on14_108603)}; invoke(t258337, NM(106), SITE(167182), t258338, uint32_t(2)); }); });
return undefined;
}
// alone 157370
Value w18414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value why_108763 = c[0]; 
if (!truthy(get(self, NM(450), SITE(167563)))) {
return undefined;
}
Value H7_108764 = get(self, NM(552), SITE(167564));
(void)({ const bool t258763 = false; set(self, NM(450), Value(t258763), SITE(167565)); t258763; });
(void)({ const Value t258764 = why_108763; set(self, NM(2307), t258764, SITE(167566)); t258764; });
(void)({ const bool t258765 = true; set(self, NM(2428), Value(t258765), SITE(167567)); t258765; });
if (!truthy(H7_108764)) {
return undefined;
}
for (Walk t258766(({ const Value t258767 = get(H7_108764, NM(200), SITE(167568)); invoke(t258767, NM(74), SITE(167569), nullptr, uint32_t(0)); })); t258766.next();) { Value b_108765 = t258766.now();
if ((equal(get(b_108765, NM(507), SITE(167570)), null) && !truthy(get(b_108765, NM(143), SITE(167571))))) {
{
(void)({ const Value t258768 = H7_108764; ({ const Value t258769[] = {b_108765}; invoke(t258768, NM(1591), SITE(167572), t258769, uint32_t(1)); }); });
(void)({ const Value t258770 = get(b_108765, NM(91), SITE(167573)); set(self, NM(441), t258770, SITE(167574)); t258770; });
}
}
}
for (Walk t258771(({ const Value t258772 = get(H7_108764, NM(3938), SITE(167575)); invoke(t258772, NM(74), SITE(167576), nullptr, uint32_t(0)); })); t258771.next();) { Value b_108766 = t258771.now();
(void)({ const Value t258773 = H7_108764; ({ const Value t258774[] = {b_108766}; invoke(t258773, NM(1591), SITE(167577), t258774, uint32_t(1)); }); });
}
(void)({ Value t258776; t258776 = ({ const Value t258777 = get(H7_108764, NM(1195), SITE(167578)); const Value t258778 = get(t258777, NM(1591), SITE(167579)); if (t258778.none()) goto L258775; call(t258778, t258777, nullptr, uint32_t(0)); }); L258775: t258776; });
if ((!equal(get(get(H7_108764, NM(219), SITE(167580)), NM(1913), SITE(167581)), TX(2897)) && !equal(get(get(H7_108764, NM(219), SITE(167582)), NM(1913), SITE(167583)), TX(2896)))) {
{
if ((!equal(get(self, NM(3922), SITE(167584)), null) && ({ double t258780 = ({ Value t258779 = get(self, NM(3922), SITE(167585)); (num(t258779) - num(get(get(self, NM(153), SITE(167586)), NM(2227), SITE(167587)))); }); (t258780 > G.LATE4_5236); }))) {
(void)({ const Value t258781 = null; set(self, NM(3922), t258781, SITE(167588)); t258781; });
}
}
}
return undefined;
}
// useCars 157894
Value w18447(const Call& c) { Globals& G = *now_; (void)c;     Value l_108927 = c[0]; 
(void)(G.CARS5_5282 = l_108927);
(void)({ const Value t259314 = G.KNOWN3_5286; invoke(t259314, NM(478), SITE(168012), nullptr, uint32_t(0)); });
return undefined;
}
// skyBack 158951
Value w18544(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value o_109373 = get(self, NM(459), SITE(169244)); Value t_109374 = get(get(self, NM(60), SITE(169245)), NM(3870), SITE(169246));
(void)({ const Value t260498 = ({ const Value t260497 = null; set(self, NM(459), t260497, SITE(169247)); t260497; }); set(self, NM(544), t260498, SITE(169248)); t260498; });
if (!truthy(o_109373)) {
return undefined;
}
if (({ Value t260499 = get(o_109373, NM(515), SITE(169249)); !equal(t260499, get(t_109374, NM(515), SITE(169250))); })) {
{
(void)({ const Value t260500 = null; set(t_109374, NM(633), t260500, SITE(169251)); t260500; });
return undefined;
}
}
(void)({ const Value t260501 = get(o_109373, NM(140), SITE(169252)); set(t_109374, NM(633), t260501, SITE(169253)); t260501; });
(void)({ const Value t260502 = get(t_109374, NM(2475), SITE(169254)); ({ const Value t260503[] = {get(get(t_109374, NM(76), SITE(169255)), NM(668), SITE(169256)), Value(true)}; invoke(t260502, NM(691), SITE(169257), t260503, uint32_t(2)); }); });
return undefined;
}
// word 159099
Value w18560(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109456 = c[0]; 
if ((!truthy(get(self, NM(2537), SITE(169570))) || !truthy(get(self, NM(736), SITE(169571))))) {
return null;
}
Value n3_109457 = get(self, NM(1400), SITE(169572)); Value who3_109458 = get(self, NM(424), SITE(169573));
if (less(get(n3_109457, NM(2349), SITE(169574)), Value(1000.0), 1)) {
return listed({glue({TX(5144), who3_109458}), TX(5299)});
}
if (truthy(get(n3_109457, NM(3956), SITE(169575)))) {
return listed({glue({who3_109458, TX(14396)}), TX(5299)});
}
if (truthy(({ const bool t260734 = (equal(get(t_109456, NM(1913), SITE(169576)), Value(0.0)) && !equal(get(n3_109457, NM(2235), SITE(169577)), null)); !t260734 ? Value(t260734) : get(n3_109457, NM(3986), SITE(169578)); }))) {
return listed({glue({TX(5144), who3_109458}), TX(2)});
}
if (truthy(({ const bool t260735 = equal(get(t_109456, NM(1913), SITE(169579)), Value(1.0)); !t260735 ? Value(t260735) : get(n3_109457, NM(65), SITE(169580)); }))) {
return listed({((!truthy(get(n3_109457, NM(15), SITE(169582))) && !truthy(get(n3_109457, NM(3982), SITE(169583)))) ? glue({who3_109458, TX(14378)}) : (equal(get(n3_109457, NM(1913), SITE(169581)), Value(1.0)) ? TX(14397) : glue({TX(5144), who3_109458, TX(5289)}))), TX(2)});
}
return null;
}
// function 160291
Value w18749(const Call& c) { Globals& G = *now_; (void)c;     Value e_109890 = c[0]; 
return Value((({ Value t262869 = ({ const Value t262866[] = {e_109890, TX(14462), TX(2103), TX(14463), TX(13105)}; call(G.at16_5367, undefined, t262866, uint32_t(5)); }); (num(t262869) * num(({ const Value t262867 = e_109890; ({ const Value t262868[] = {Value(0.0), Value(5.0)}; invoke(t262867, NM(624), SITE(171399), t262868, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160355
Value w18808(const Call& c) { Globals& G = *now_; (void)c;     Value e_109949 = c[0]; 
return Value((({ Value t263256 = ({ Value t263254 = ({ const Value t263250 = e_109949; ({ const Value t263251[] = {Value(700.0)}; invoke(t263250, NM(450), SITE(171581), t263251, uint32_t(1)); }); }); add(t263254, Value((0.4 * num(({ const Value t263252 = e_109949; ({ const Value t263253[] = {TX(486)}; invoke(t263252, NM(81), SITE(171582), t263253, uint32_t(1)); }); }))))); }); (num(t263256) * num(({ const Value t263255[] = {e_109949, Value(1.4), Value(3.0)}; call(G.airy_5372, undefined, t263255, uint32_t(3)); }))); }) * 0.5));
}
// function 160374
Value w18826(const Call& c) { Globals& G = *now_; (void)c;     Value e_109967 = c[0]; 
return Value((({ double t263451 = ({ double t263448 = ({ Value t263444 = ({ Value t263442 = ({ Value t263439 = ({ const Value t263435 = e_109967; ({ const Value t263436[] = {Value(1500.0)}; invoke(t263435, NM(450), SITE(171657), t263436, uint32_t(1)); }); }); add(t263439, Value((0.5 * num(({ const Value t263437 = e_109967; ({ const Value t263438[] = {TX(486)}; invoke(t263437, NM(81), SITE(171658), t263438, uint32_t(1)); }); }))))); }); add(t263442, ({ const Value t263440 = e_109967; ({ const Value t263441[] = {TX(769), Value(1000.0)}; invoke(t263440, NM(2429), SITE(171659), t263441, uint32_t(2)); }); })); }); (num(t263444) * num(({ const Value t263443[] = {e_109967}; call(G.week_5369, undefined, t263443, uint32_t(1)); }))); }); (t263448 * num(({ Value t263447 = ({ const Value t263445[] = {e_109967, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_5368, undefined, t263445, uint32_t(4)); }); add(t263447, ({ const Value t263446[] = {e_109967, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_5368, undefined, t263446, uint32_t(4)); })); }))); }); (t263451 * ((equal(get(e_109967, NM(104), SITE(171661)), TX(49)) || equal(get(e_109967, NM(104), SITE(171662)), TX(56))) ? (1.0 - num(({ const Value t263449 = e_109967; ({ const Value t263450[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t263449, NM(652), SITE(171660), t263450, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 160623
Value w19008(const Call& c) { (void)c;     Value e_110157 = c[0]; 
return Value((({ Value t264520 = ({ const Value t264516 = e_110157; ({ const Value t264517[] = {TX(14457), TX(486), TX(618)}; invoke(t264516, NM(81), SITE(172224), t264517, uint32_t(3)); }); }); (num(t264520) * num(({ const Value t264518 = e_110157; ({ const Value t264519[] = {Value((-1.0)), Value(3.0)}; invoke(t264518, NM(624), SITE(172225), t264519, uint32_t(2)); }); }))); }) * 1.1));
}
// i_ 160649
Value w19046(const Call& c) { (void)c;     Value z_110196 = c[0]; 
return (truthy(({ const Value t264790 = global(NM(305), SITE(172376)); ({ const Value t264791[] = {z_110196}; invoke(t264790, NM(1343), SITE(172377), t264791, uint32_t(1)); }); })) ? z_110196 : Value(600.0));
}
// cue 161375
Value w19136(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110533 = c[0]; Value dB_110534 = c[1]; Value radio3_110535 = c[2]; 
return ({ const Value t266061 = self; ({ const Value t266062[] = {k_110533, Value(0.0), dB_110534, made(SHAPE(2619), {radio3_110535, Value(1.0)})}; invoke(t266061, NM(4045), SITE(173581), t266062, uint32_t(4)); }); });
}
// ctxOk 161901
Value w19199(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t266930; t266930 = ({ const Value t266931 = get(self, NM(140), SITE(174385)); if (t266931.none()) goto L266929; get(t266931, NM(2220), SITE(174386)); }); L266929: t266930; })) && !equal(get(get(get(self, NM(140), SITE(174387)), NM(2220), SITE(174388)), NM(754), SITE(174389)), TX(4862))));
}
// helps 163225
Value w19389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111415 = c[0]; Value dt_111416 = c[1]; 
Value m3_111417 = get(self, NM(1785), SITE(176230)); Value sc_111418 = get(self, NM(2217), SITE(176231)); Value A3_111419 = ({ Value t268988 = G.ART2_708; element(t268988, get(self, NM(532), SITE(176232))); }); Value home2_111420 = add(({ Value t268989 = get(A3_111419, NM(166), SITE(176233)); add(t268989, Value((equal(get(sc_111418, NM(83), SITE(176234)), TX(529)) ? 0.7 : 1.62))); }), Value(1.02)); Value near14_111421 = add(get(A3_111419, NM(166), SITE(176235)), Value(0.47)); Value bad_111422 = (less(get(t_111415, NM(1326), SITE(176240)), Value(0.02), 1) ? TX(2936) : (less(get(t_111415, NM(2001), SITE(176239)), Value(0.0), 2) ? TX(1567) : (less(get(t_111415, NM(2008), SITE(176238)), Value(0.0), 2) ? TX(178) : (less(get(t_111415, NM(2260), SITE(176237)), Value(0.0), 1) ? TX(11935) : (less(get(t_111415, NM(2596), SITE(176236)), Value(0.0), 2) ? TX(14048) : TX(2))))));
if ((equal(get(m3_111417, NM(7), SITE(176241)), null) || ({ Value t268990 = get(m3_111417, NM(532), SITE(176242)); !equal(t268990, get(self, NM(532), SITE(176243))); }))) {
{
(void)({ const Value t268991 = home2_111420; set(m3_111417, NM(7), t268991, SITE(176244)); t268991; });
(void)({ const Value t268992 = get(self, NM(532), SITE(176245)); set(m3_111417, NM(532), t268992, SITE(176246)); t268992; });
(void)({ const Value t268993 = Value(array()); set(m3_111417, NM(779), t268993, SITE(176247)); t268993; });
(void)({ const Value t268994 = TX(2); set(m3_111417, NM(84), t268994, SITE(176248)); t268994; });
(void)({ const double t268995 = 0.0; set(m3_111417, NM(1964), Value(t268995), SITE(176249)); t268995; });
}
}
if (truthy(({ const Value t269000 = get(self, NM(2515), SITE(176250)); !truthy(t269000) ? t269000 : Value((({ const Value t268996 = get(self, NM(2515), SITE(176251)); const Value t268998 = get(t268996, NM(174), SITE(176252)); const double t268999 = (num(t268998) - num(dt_111416)); set(t268996, NM(174), Value(t268999), SITE(176253)); t268999; }) <= 0.0)); }))) {
(void)({ const Value t269001 = null; set(self, NM(2515), t269001, SITE(176254)); t269001; });
}
if ((!equal(bad_111422, get(m3_111417, NM(1691), SITE(176255))) && !truthy(({ const Value t269003 = ({ const bool t269002 = equal(get(m3_111417, NM(1691), SITE(176256)), TX(2936)); !t269002 ? Value(t269002) : bad_111422; }); !truthy(t269003) ? t269003 : Value(less(get(sc_111418, NM(2640), SITE(176257)), Value(0.95), 0)); })))) {
{
Value was_111425 = get(m3_111417, NM(1691), SITE(176258));
(void)({ const Value t269004 = bad_111422; set(m3_111417, NM(1691), t269004, SITE(176259)); t269004; });
(void)({ const Value t269005 = Value(array()); set(m3_111417, NM(779), t269005, SITE(176260)); t269005; });
(void)({ const Value t269006 = TX(2); set(m3_111417, NM(84), t269006, SITE(176261)); t269006; });
if (!truthy(bad_111422)) {
{
if ((std::fabs((num(get(m3_111417, NM(7), SITE(176262))) - num(home2_111420))) > 0.05)) {
(void)({ const Value t269007 = listed({made(SHAPE(2662), {home2_111420, Value(2.2)})}); set(m3_111417, NM(779), t269007, SITE(176263)); t269007; });
}
(void)({ const double t269008 = 0.0; set(m3_111417, NM(174), Value(t269008), SITE(176264)); t269008; });
}
} else {
if (!equal(was_111425, TX(2936))) {
{
Value back6_111429 = listed({made(SHAPE(2663), {Value(0.0)}), f19391(home2_111420, MISSING), made(SHAPE(2664), {Value(0.0)})}); Value still13_111430 = made(SHAPE(2665), {Value(1.0), TX(1386)}); Value w_111431 = (equal(get(sc_111418, NM(2009), SITE(176268)), Value(1.0)) ? get(({ const Value t269009 = get(A3_111419, NM(236), SITE(176265)); ({ const Value t269010[] = {Value((-1.0))}; invoke(t269009, NM(81), SITE(176266), t269010, uint32_t(1)); }); }), NM(7), SITE(176267)) : Value(0.0));
(void)({ const Value t269023 = element(made(SHAPE(2666), {({ Arr* t269011 = array(9); t269011->push(f19390(({ const Value t269012[] = {get(G.SAY5_5452, NM(1326), SITE(176269))}; call(G.any_5451, undefined, t269012, uint32_t(1)); }))); t269011->push(f19392(TX(1386), 0.5, undefined)); t269011->push(made(SHAPE(2664), {Value(1.0)})); t269011->push(f19391(near14_111421, 3.0)); t269011->push(made(SHAPE(2667), {Value(6.6), TX(1217), TX(2786)})); t269011->push(f19392(TX(509), 1.2, TX(2786))); t269011->push(f19390(({ const Value t269013[] = {get(G.SAY5_5452, NM(143), SITE(176270))}; call(G.any_5451, undefined, t269013, uint32_t(1)); }))); t269011->push(f19392(TX(509), 2.4, TX(2786))); spread(t269011, back6_111429); Value{t269011}; }), ({ Arr* t269014 = array(8); t269014->push(still13_111430); t269014->push(f19392(TX(1386), 1.0, undefined)); t269014->push(f19391(near14_111421, MISSING)); t269014->push(f19392(TX(1213), 1.6, undefined)); t269014->push(f19390(({ const Value t269015[] = {get(G.SAY5_5452, NM(2001), SITE(176271))}; call(G.any_5451, undefined, t269015, uint32_t(1)); }))); t269014->push(f19392(TX(1446), 2.6, undefined)); t269014->push(f19392(TX(1380), 3.4, TX(4621))); spread(t269014, back6_111429); Value{t269014}; }), ({ Arr* t269016 = array(8); t269016->push(still13_111430); t269016->push(f19392(TX(1386), 0.8, undefined)); t269016->push(f19391(near14_111421, MISSING)); t269016->push(f19392(TX(1572), 2.6, undefined)); t269016->push(f19390(({ const Value t269017[] = {get(G.SAY5_5452, NM(488), SITE(176272))}; call(G.any_5451, undefined, t269017, uint32_t(1)); }))); t269016->push(f19392(TX(1213), 2.6, undefined)); t269016->push(f19392(TX(1380), 3.2, TX(4621))); spread(t269016, back6_111429); Value{t269016}; }), ({ Arr* t269018 = array(12); t269018->push(still13_111430); t269018->push(f19392(TX(1213), 1.4, undefined)); t269018->push(f19390(({ const Value t269019[] = {get(G.SAY5_5452, NM(995), SITE(176273))}; call(G.any_5451, undefined, t269019, uint32_t(1)); }))); t269018->push(f19392(TX(1241), 2.6, undefined)); t269018->push(f19391(near14_111421, MISSING)); t269018->push(made(SHAPE(2663), {Value(1.0)})); t269018->push(made(SHAPE(2668), {add(w_111431, Value(0.5)), Value(1.1), Value(1.0)})); t269018->push(made(SHAPE(2669), {TX(588), Value(5.0), TX(1081), Value(1.0)})); t269018->push(made(SHAPE(2670), {Value(({ double t269021 = (num(get(A3_111419, NM(394), SITE(176274))) - 0.1); Jmin(t269021, num(add(({ const Value t269020 = get(sc_111418, NM(3463), SITE(176275)); !t269020.none() ? t269020 : Value((num(get(A3_111419, NM(394), SITE(176276))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(588)})); t269018->push(f19392(TX(1213), 1.4, undefined)); t269018->push(f19391(near14_111421, 1.5)); spread(t269018, back6_111429); Value{t269018}; }), listed({f19392(TX(1213), 1.5, undefined), f19390(({ const Value t269022[] = {get(G.SAY5_5452, NM(575), SITE(176277))}; call(G.any_5451, undefined, t269022, uint32_t(1)); })), f19392(TX(1183), 2.6, undefined)})}), bad_111422); set(m3_111417, NM(779), t269023, SITE(176278)); t269023; });
}
}
}
}
}
Value s2_111423 = element(get(m3_111417, NM(779), SITE(176279)), 0.0);
(void)({ const double t269024 = 0.0; set(m3_111417, NM(762), Value(t269024), SITE(176280)); t269024; });
if (!truthy(s2_111423)) {
{
if (truthy(({ const Value t269025 = get(m3_111417, NM(1691), SITE(176281)); !truthy(t269025) ? t269025 : Value(less(get(m3_111417, NM(174), SITE(176282)), Value(0.0), 2)); }))) {
{
(void)({ const Value t269027 = ({ const Value t269026[] = {listed({TX(1400), TX(31), TX(1213), TX(1076), TX(31)})}; call(G.any_5451, undefined, t269026, uint32_t(1)); }); set(m3_111417, NM(361), t269027, SITE(176283)); t269027; });
(void)({ const double t269028 = (5.0 + (chance() * 6.0)); set(m3_111417, NM(174), Value(t269028), SITE(176284)); t269028; });
}
}
return undefined;
}
}
if (({ Value t269029 = get(s2_111423, NM(174), SITE(176285)); equal(t269029, ({ 0.0; undefined; })); })) {
(void)({ const double t269030 = 0.0; set(s2_111423, NM(174), Value(t269030), SITE(176286)); t269030; });
}
(void)({ const Value t269031 = s2_111423; const Value t269033 = get(t269031, NM(174), SITE(176287)); const Value t269034 = add(t269033, dt_111416); set(t269031, NM(174), t269034, SITE(176288)); t269034; });
bool done2_111424 = true;
if (({ Value t269035 = get(s2_111423, NM(84), SITE(176289)); !equal(t269035, ({ 0.0; undefined; })); })) {
(void)({ const Value t269036 = get(s2_111423, NM(84), SITE(176290)); set(m3_111417, NM(84), t269036, SITE(176291)); t269036; });
}
if (truthy(get(s2_111423, NM(757), SITE(176292)))) {
{
(void)({ const Value t269037 = get(s2_111423, NM(361), SITE(176293)); set(m3_111417, NM(361), t269037, SITE(176294)); t269037; });
(void)(done2_111424 = less(get(self, NM(1119), SITE(176295)), Value(0.4), 0));
}
} else {
if (({ Value t269038 = get(s2_111423, NM(1964), SITE(176296)); !equal(t269038, ({ 0.0; undefined; })); })) {
(void)({ const Value t269039 = get(s2_111423, NM(1964), SITE(176297)); set(m3_111417, NM(1964), t269039, SITE(176298)); t269039; });
} else {
if (truthy(get(s2_111423, NM(1182), SITE(176299)))) {
(void)({ const Value t269040 = made(SHAPE(2671), {get(s2_111423, NM(1182), SITE(176300)), Value(3.4)}); set(self, NM(2515), t269040, SITE(176301)); t269040; });
} else {
if (({ Value t269041 = get(s2_111423, NM(2445), SITE(176302)); !equal(t269041, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t269042 = (truthy(get(s2_111423, NM(2445), SITE(176303))) ? TX(2786) : TX(2)); set(m3_111417, NM(84), t269042, SITE(176304)); t269042; });
if (({ Value t269043 = get(self, NM(2038), SITE(176305)); !equal(t269043, Value(!!truthy(get(s2_111423, NM(2445), SITE(176306))))); })) {
{
(void)({ const bool t269044 = !!truthy(get(s2_111423, NM(2445), SITE(176307))); set(self, NM(2038), Value(t269044), SITE(176308)); t269044; });
(void)({ const bool t269045 = true; set(get(self, NM(103), SITE(176309)), NM(2580), Value(t269045), SITE(176310)); t269045; });
}
}
}
} else {
if (({ Value t269046 = get(s2_111423, NM(428), SITE(176311)); !equal(t269046, ({ 0.0; undefined; })); })) {
{
double d_111438 = ({ Value t269047 = get(s2_111423, NM(428), SITE(176312)); (num(t269047) - num(get(m3_111417, NM(7), SITE(176313)))); }); double e_111439 = (num(get(s2_111423, NM(296), SITE(176314))) * num(dt_111416));
(void)(done2_111424 = (std::fabs(d_111438) <= e_111439));
(void)({ const Value t269048 = (done2_111424 ? get(s2_111423, NM(428), SITE(176315)) : add(get(m3_111417, NM(7), SITE(176316)), Value((Jsign(d_111438) * e_111439)))); set(m3_111417, NM(7), t269048, SITE(176317)); t269048; });
(void)({ const Value t269050 = ({ const double t269049 = Jsign(d_111438); truthy(t269049) ? Value(t269049) : get(m3_111417, NM(370), SITE(176318)); }); set(m3_111417, NM(370), t269050, SITE(176319)); t269050; });
(void)({ const double t269051 = (truthy(get(s2_111423, NM(361), SITE(176320))) ? 0.0 : 1.0); set(m3_111417, NM(762), Value(t269051), SITE(176321)); t269051; });
(void)({ const Value t269053 = add(({ const Value t269052 = get(m3_111417, NM(655), SITE(176322)); truthy(t269052) ? t269052 : Value(0.0); }), Value((e_111439 / 0.42))); set(m3_111417, NM(655), t269053, SITE(176323)); t269053; });
if (truthy(get(s2_111423, NM(361), SITE(176324)))) {
(void)({ const Value t269054 = get(s2_111423, NM(361), SITE(176325)); set(m3_111417, NM(361), t269054, SITE(176326)); t269054; });
}
if (truthy(get(s2_111423, NM(940), SITE(176327)))) {
{
(void)({ const Value t269055 = TX(1081); set(m3_111417, NM(84), t269055, SITE(176328)); t269055; });
(void)({ const Value t269056 = self; ({ const Value t269057[] = {m3_111417}; invoke(t269056, NM(4183), SITE(176329), t269057, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t269058 = get(s2_111423, NM(361), SITE(176330)); set(m3_111417, NM(361), t269058, SITE(176331)); t269058; });
(void)(done2_111424 = ({ Value t269060 = get(s2_111423, NM(174), SITE(176332)); less(t269060, ({ const Value t269059 = get(s2_111423, NM(103), SITE(176333)); !t269059.none() ? t269059 : get(s2_111423, NM(1804), SITE(176334)); }), 3); }));
if (truthy(get(s2_111423, NM(940), SITE(176335)))) {
(void)({ const Value t269061 = self; ({ const Value t269062[] = {m3_111417}; invoke(t269061, NM(4183), SITE(176336), t269062, uint32_t(1)); }); });
}
if (truthy(get(s2_111423, NM(1804), SITE(176337)))) {
{
(void)({ const Value t269064 = ({ const Value t269063 = get(sc_111418, NM(945), SITE(176338)); truthy(t269063) ? t269063 : Value(object()); }); set(sc_111418, NM(945), t269064, SITE(176339)); t269064; });
(void)({ const Value t269065 = sc_111418; ({ const Value t269066[] = {made(SHAPE(2672), {add(get(m3_111417, NM(7), SITE(176340)), Value(0.1)), Value(M_PI), get(s2_111423, NM(174), SITE(176341))}), dt_111416}; invoke(t269065, NM(3815), SITE(176342), t269066, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_111423, NM(428), SITE(176343))) && !equal(get(s2_111423, NM(428), SITE(176344)), Value(0.0)))) {
(void)({ const double t269070 = (truthy(({ const Value t269069 = get(m3_111417, NM(1964), SITE(176348)); !truthy(t269069) ? t269069 : get(s2_111423, NM(940), SITE(176349)); })) ? (-1.0) : (truthy(({ const bool t269068 = ({ Value t269067 = get(m3_111417, NM(7), SITE(176345)); less(t269067, get(A3_111419, NM(166), SITE(176346)), 1); }); t269068 ? Value(t269068) : get(m3_111417, NM(1964), SITE(176347)); })) ? (-1.0) : 1.0)); set(m3_111417, NM(370), Value(t269070), SITE(176350)); t269070; });
}
if (done2_111424) {
{
(void)({ const Value t269071 = get(m3_111417, NM(779), SITE(176351)); invoke(t269071, NM(224), SITE(176352), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_111417, NM(779), SITE(176353)), SITE(176354)))) {
{
(void)({ const double t269072 = 0.0; set(m3_111417, NM(174), Value(t269072), SITE(176355)); t269072; });
(void)({ const Value t269073 = TX(2); set(m3_111417, NM(84), t269073, SITE(176356)); t269073; });
}
}
}
}
return undefined;
}
// room 163406
Value w19408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111508 = c[0]; Value w_111509 = c[1]; Value h4_111510 = c[2]; 
const Value t269221 = get(self, NM(296), SITE(176527)); needObject(t269221); Value k_111511 = get(t269221, NM(152), SITE(176528)); Value X_111512 = get(t269221, NM(481), SITE(176529)); Value g_111513 = get(get(self, NM(296), SITE(176530)), NM(8), SITE(176531)); Value A3_111514 = ({ Value t269222 = G.ART2_708; element(t269222, get(self, NM(532), SITE(176532))); }); bool plane2_111515 = equal(get(get(self, NM(2217), SITE(176533)), NM(83), SITE(176534)), TX(529)); Value W9_111516 = get(self, NM(158), SITE(176535)); Value B14_111517 = get(self, NM(456), SITE(176536)); double top3_111518 = Jmax(8.0, (num(h4_111510) * 0.055)); Value box11_111519 = Value(function(w19409, "box11", 5, {x_111508}, 2)); Value foot8_111520 = Value(function(w19410, "foot8", 3, {x_111508, k_111511}, 2));
Value G23_111521 = ({ const Value t269223 = x_111508; ({ const Value t269224[] = {Value(0.0), Value(top3_111518), Value(0.0), W9_111516}; invoke(t269223, NM(301), SITE(176537), t269224, uint32_t(4)); }); });
(void)({ const Value t269225 = G23_111521; ({ const Value t269226[] = {Value(0.0), TX(333)}; invoke(t269225, NM(45), SITE(176538), t269226, uint32_t(2)); }); });
(void)({ const Value t269227 = G23_111521; ({ const Value t269228[] = {Value(0.22), TX(14572)}; invoke(t269227, NM(45), SITE(176539), t269228, uint32_t(2)); }); });
(void)({ const Value t269229 = G23_111521; ({ const Value t269230[] = {Value(1.0), TX(14573)}; invoke(t269229, NM(45), SITE(176540), t269230, uint32_t(2)); }); });
(void)({ const Value t269231 = G23_111521; set(x_111508, NM(27), t269231, SITE(176541)); t269231; });
(void)({ const Value t269232 = x_111508; ({ const Value t269233[] = {Value(0.0), Value(0.0), w_111509, W9_111516}; invoke(t269232, NM(46), SITE(176542), t269233, uint32_t(4)); }); });
(void)({ const Value t269234 = TX(14574); set(x_111508, NM(27), t269234, SITE(176543)); t269234; });
double P15_111522 = (2.1 * num(k_111511));
{ double q3_111542 = Jmod(({ Value t269237 = ({ const Value t269236[] = {get(A3_111514, NM(394), SITE(176544))}; call(X_111512, undefined, t269236, uint32_t(1)); }); (num(t269237) - (0.9 * num(k_111511))); }), P15_111522);
for (; less(Value(q3_111542), w_111509, 0); (void)(q3_111542 = (q3_111542 + P15_111522))) {
(void)({ const Value t269238 = x_111508; ({ const Value t269239[] = {Value(q3_111542), Value(top3_111518), Value(1.0), Value((num(W9_111516) - top3_111518))}; invoke(t269238, NM(46), SITE(176545), t269239, uint32_t(4)); }); });
} }
(void)({ const Value t269240 = TX(14575); set(x_111508, NM(27), t269240, SITE(176546)); t269240; });
(void)({ const Value t269241 = x_111508; ({ const Value t269242[] = {Value(0.0), Value((num(W9_111516) - (2.1 * num(k_111511)))), w_111509, Value(1.0)}; invoke(t269241, NM(46), SITE(176547), t269242, uint32_t(4)); }); });
(void)({ const Value t269243 = TX(4224); set(x_111508, NM(27), t269243, SITE(176548)); t269243; });
(void)({ const Value t269244 = x_111508; ({ const Value t269245[] = {Value(0.0), Value((num(W9_111516) - (0.32 * num(k_111511)))), w_111509, Value((0.32 * num(k_111511)))}; invoke(t269244, NM(46), SITE(176549), t269245, uint32_t(4)); }); });
(void)({ const Value t269246 = G.RED21_5450; set(x_111508, NM(27), t269246, SITE(176550)); t269246; });
(void)({ const Value t269247 = x_111508; ({ const Value t269248[] = {Value(0.0), Value((num(W9_111516) - (0.34 * num(k_111511)))), w_111509, Value(Jmax(1.0, (0.025 * num(k_111511))))}; invoke(t269247, NM(46), SITE(176551), t269248, uint32_t(4)); }); });
(void)({ const Value t269249 = TX(14576); set(x_111508, NM(27), t269249, SITE(176552)); t269249; });
(void)({ const Value t269250 = x_111508; ({ const Value t269251[] = {Value(0.0), Value(0.0), w_111509, Value(top3_111518)}; invoke(t269250, NM(46), SITE(176553), t269251, uint32_t(4)); }); });
(void)({ const Value t269252 = TX(14577); set(x_111508, NM(27), t269252, SITE(176554)); t269252; });
(void)({ const Value t269253 = x_111508; ({ const Value t269254[] = {Value(0.0), Value((top3_111518 - 1.0)), w_111509, Value(1.0)}; invoke(t269253, NM(46), SITE(176555), t269254, uint32_t(4)); }); });
(void)(G23_111521 = ({ const Value t269255 = x_111508; ({ const Value t269256[] = {Value(0.0), W9_111516, Value(0.0), g_111513}; invoke(t269255, NM(301), SITE(176556), t269256, uint32_t(4)); }); }));
(void)({ const Value t269257 = G23_111521; ({ const Value t269258[] = {Value(0.0), TX(4204)}; invoke(t269257, NM(45), SITE(176557), t269258, uint32_t(2)); }); });
(void)({ const Value t269259 = G23_111521; ({ const Value t269260[] = {Value(1.0), TX(435)}; invoke(t269259, NM(45), SITE(176558), t269260, uint32_t(2)); }); });
(void)({ const Value t269261 = G23_111521; set(x_111508, NM(27), t269261, SITE(176559)); t269261; });
(void)({ const Value t269262 = x_111508; ({ const Value t269263[] = {Value(0.0), W9_111516, w_111509, Value((num(g_111513) - num(W9_111516)))}; invoke(t269262, NM(46), SITE(176560), t269263, uint32_t(4)); }); });
for (Walk t269264(listed({Value(0.17), Value(0.5), Value(0.83)})); t269264.next();) { Value f3_111543 = t269264.now();
{
double L5_111544 = (num(w_111509) * num(f3_111543)); double l_111545 = Jmin(130.0, (num(w_111509) * 0.2));
(void)({ double t269265 = (num(h4_111510) * 0.3); f2046(x_111508, Value(L5_111544), Value((top3_111518 + 4.0)), Value((l_111545 * 0.95)), Value(t269265), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t269266 = (num(h4_111510) * 0.28); f2046(x_111508, Value(L5_111544), W9_111516, Value((l_111545 * 0.8)), Value(t269266), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t269267 = TX(14578); set(x_111508, NM(27), t269267, SITE(176561)); t269267; });
(void)({ const Value t269268 = x_111508; ({ const Value t269269[] = {Value((L5_111544 - (l_111545 / 2.0))), Value((top3_111518 - 3.0)), Value(l_111545), Value(3.0)}; invoke(t269268, NM(46), SITE(176562), t269269, uint32_t(4)); }); });
(void)({ const Value t269270 = TX(4854); set(x_111508, NM(27), t269270, SITE(176563)); t269270; });
(void)({ const Value t269271 = x_111508; ({ const Value t269272[] = {Value((L5_111544 - (l_111545 * 0.45))), add(W9_111516, Value(((num(g_111513) - num(W9_111516)) * 0.45))), Value((l_111545 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_111511))))}; invoke(t269271, NM(46), SITE(176564), t269272, uint32_t(4)); }); });
}
}
Box* q2_111523 = box(Value((0.16 * num(k_111511))));
bool door5_111524 = ((num(get(self, NM(2257), SITE(176565))) * 0.47) > 1.5);
if (door5_111524) {
{
(void)({ Value t269273 = q2_111523->v; double t269274 = (num(W9_111516) - (2.15 * num(k_111511))); double t269275 = (1.05 * num(k_111511)); f19409(t269273, Value(t269274), Value(t269275), Value((2.15 * num(k_111511))), TX(14579), TX(14580), Value(1.4), undefined, x_111508); });
(void)({ const Value t269276 = TX(14051); set(x_111508, NM(289), t269276, SITE(176566)); t269276; });
(void)({ const double t269277 = (0.1 * num(k_111511)); set(x_111508, NM(290), Value(t269277), SITE(176567)); t269277; });
(void)({ const Value t269278 = x_111508; invoke(t269278, NM(119), SITE(176568), nullptr, uint32_t(0)); });
(void)({ const Value t269279 = x_111508; ({ const Value t269280[] = {({ Value t269281 = q2_111523->v; add(t269281, Value((0.22 * num(k_111511)))); }), Value((num(W9_111516) - (1.95 * num(k_111511))))}; invoke(t269279, NM(326), SITE(176569), t269280, uint32_t(2)); }); });
(void)({ const Value t269282 = x_111508; ({ const Value t269283[] = {({ Value t269284 = q2_111523->v; add(t269284, Value((0.62 * num(k_111511)))); }), Value((num(W9_111516) - (0.3 * num(k_111511))))}; invoke(t269282, NM(276), SITE(176570), t269283, uint32_t(2)); }); });
(void)({ const Value t269285 = x_111508; invoke(t269285, NM(291), SITE(176571), nullptr, uint32_t(0)); });
(void)({ Value t269287 = ({ Value t269286 = q2_111523->v; add(t269286, Value((0.9 * num(k_111511)))); }); double t269288 = (num(W9_111516) - (1.15 * num(k_111511))); double t269289 = (0.05 * num(k_111511)); double t269290 = (0.34 * num(k_111511)); f19409(t269287, Value(t269288), Value(t269289), Value(t269290), G.DARK16_5449, null, undefined, undefined, x_111508); });
(void)(q2_111523->v = ({ Value t269291 = q2_111523->v; add(t269291, Value((1.35 * num(k_111511)))); }));
}
}
{
double cw_111546 = (0.98 * num(k_111511)); double ch2_111547 = (1.5 * num(k_111511)); double y_111548 = ({ double t269292 = (num(B14_111517) - ch2_111547); (t269292 - (0.1 * num(k_111511))); });
(void)f19410(add(q2_111523->v, Value((cw_111546 / 2.0))), B14_111517, Value((cw_111546 * 0.62)), undefined, x_111508, k_111511);
(void)(G23_111521 = ({ const Value t269293 = x_111508; ({ const Value t269294[] = {q2_111523->v, Value(0.0), add(q2_111523->v, Value(cw_111546)), Value(0.0)}; invoke(t269293, NM(301), SITE(176572), t269294, uint32_t(4)); }); }));
(void)({ const Value t269295 = G23_111521; ({ const Value t269296[] = {Value(0.0), TX(12231)}; invoke(t269295, NM(45), SITE(176573), t269296, uint32_t(2)); }); });
(void)({ const Value t269297 = G23_111521; ({ const Value t269298[] = {Value(0.35), TX(4206)}; invoke(t269297, NM(45), SITE(176574), t269298, uint32_t(2)); }); });
(void)({ const Value t269299 = G23_111521; ({ const Value t269300[] = {Value(1.0), TX(12231)}; invoke(t269299, NM(45), SITE(176575), t269300, uint32_t(2)); }); });
(void)({ Value t269301 = q2_111523->v; Value t269302 = G23_111521; f19409(t269301, Value(y_111548), Value(cw_111546), Value(ch2_111547), t269302, G.INK8_5445, Value(1.1), Value(2.0), x_111508); });
double Y_111549 = (y_111548 + (0.07 * num(k_111511)));
for (Walk t269303(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t269303.next();) { Value d_111551 = t269303.now();
{
(void)({ Value t269305 = ({ Value t269304 = q2_111523->v; add(t269304, Value((0.06 * num(k_111511)))); }); double t269306 = Y_111549; double t269307 = (cw_111546 - (0.12 * num(k_111511))); f19409(t269305, Value(t269306), Value(t269307), Value(((num(d_111551) * num(k_111511)) - 1.0)), TX(14581), TX(14582), Value(0.7), Value(0.8), x_111508); });
(void)({ const Value t269308 = TX(4069); set(x_111508, NM(27), t269308, SITE(176576)); t269308; });
(void)({ const Value t269309 = x_111508; ({ const Value t269310[] = {({ Value t269311 = q2_111523->v; add(t269311, Value((0.27 * num(k_111511)))); }), Value(({ double t269312 = Y_111549; (t269312 + Jmax(1.0, (0.025 * num(k_111511)))); })), Value((cw_111546 - (0.54 * num(k_111511)))), Value(Jmax(1.0, (0.03 * num(k_111511))))}; invoke(t269309, NM(46), SITE(176577), t269310, uint32_t(4)); }); });
(void)(Y_111549 = ({ double t269314 = Y_111549; (t269314 + ({ double t269313 = (num(d_111551) * num(k_111511)); (t269313 + (0.02 * num(k_111511))); })); }));
}
}
(void)({ const Value t269315 = G.INK8_5445; set(x_111508, NM(27), t269315, SITE(176578)); t269315; });
for (Walk t269316(listed({Value(0.14), Value(0.84)})); t269316.next();) { Value e_111552 = t269316.now();
{
(void)({ const Value t269317 = x_111508; invoke(t269317, NM(119), SITE(176579), nullptr, uint32_t(0)); });
(void)({ const Value t269318 = x_111508; ({ const Value t269319[] = {({ Value t269320 = q2_111523->v; add(t269320, Value((num(e_111552) * num(k_111511)))); }), Value((num(B14_111517) - (0.05 * num(k_111511)))), Value((0.055 * num(k_111511))), Value(0.0), Value(G.TAU66_5443)}; invoke(t269318, NM(275), SITE(176580), t269319, uint32_t(5)); }); });
(void)({ const Value t269321 = x_111508; invoke(t269321, NM(204), SITE(176581), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269322 = listed({q2_111523->v, Value(y_111548), Value(cw_111546)}); set(self, NM(254), t269322, SITE(176582)); t269322; });
(void)({ Value t269326 = get(self, NM(2217), SITE(176584)); ({ const double t269325 = (({ Value t269324 = ({ Value t269323 = add(q2_111523->v, Value(cw_111546)); add(t269323, Value((0.12 * num(k_111511)))); }); (num(t269324) - num(get(self, NM(331), SITE(176583)))); }) / num(k_111511)); set(t269326, NM(3463), Value(t269325), SITE(176585)); t269325; }); });
(void)({ const Value t269329 = listed({add(q2_111523->v, Value((cw_111546 / 2.0))), Value(({ double t269327 = (top3_111518 + (0.3 * num(k_111511))); Jmax(t269327, (y_111548 - (0.62 * num(k_111511)))); })), Value((({ double t269328 = (y_111548 - (0.62 * num(k_111511))); (t269328 > (top3_111518 + (0.27 * num(k_111511)))); }) ? (0.2 * num(k_111511)) : 0.0))}); set(self, NM(2306), t269329, SITE(176586)); t269329; });

(void)({ Value t269331 = ({ Value t269330 = q2_111523->v; add(t269330, Value((0.05 * num(k_111511)))); }); double t269332 = (y_111548 - (0.34 * num(k_111511))); double t269333 = (0.29 * num(k_111511)); double t269334 = (0.34 * num(k_111511)); f19409(t269331, Value(t269332), Value(t269333), Value(t269334), TX(4218), G.INK8_5445, Value(0.8), Value(1.5), x_111508); });
(void)({ const Value t269335 = G.DARK16_5449; set(x_111508, NM(27), t269335, SITE(176587)); t269335; });
(void)({ const Value t269336 = x_111508; ({ const Value t269337[] = {({ Value t269338 = q2_111523->v; add(t269338, Value((0.09 * num(k_111511)))); }), Value((y_111548 - (0.3 * num(k_111511)))), Value((0.21 * num(k_111511))), Value((0.07 * num(k_111511)))}; invoke(t269336, NM(46), SITE(176588), t269337, uint32_t(4)); }); });
(void)({ const Value t269339 = x_111508; ({ const Value t269340[] = {({ Value t269341 = q2_111523->v; add(t269341, Value((0.1 * num(k_111511)))); }), Value((y_111548 - (0.17 * num(k_111511)))), Value((0.19 * num(k_111511))), Value((0.13 * num(k_111511)))}; invoke(t269339, NM(46), SITE(176589), t269340, uint32_t(4)); }); });
(void)f19411(0.155, TX(2781), box11_111519, q2_111523, k_111511, y_111548, x_111508);
(void)f19411(0.385, TX(2781), box11_111519, q2_111523, k_111511, y_111548, x_111508);
(void)f19411(0.48, TX(2781), box11_111519, q2_111523, k_111511, y_111548, x_111508);
(void)f19411(0.585, G.RED21_5450, box11_111519, q2_111523, k_111511, y_111548, x_111508);
{
double a2_111555 = num(({ Value t269342 = q2_111523->v; add(t269342, Value((0.69 * num(k_111511)))); })); double b_111556 = (y_111548 - (0.17 * num(k_111511))); double c2_111557 = (0.27 * num(k_111511)); double d_111558 = (0.17 * num(k_111511));
(void)({ const Value t269343 = G.INK8_5445; set(x_111508, NM(289), t269343, SITE(176590)); t269343; });
(void)({ const double t269344 = Jmax(0.9, (0.02 * num(k_111511))); set(x_111508, NM(290), Value(t269344), SITE(176591)); t269344; });
(void)({ const Value t269345 = x_111508; invoke(t269345, NM(119), SITE(176592), nullptr, uint32_t(0)); });
(void)({ const Value t269346 = x_111508; ({ const Value t269347[] = {Value((a2_111555 + (0.04 * num(k_111511)))), Value(b_111556)}; invoke(t269346, NM(326), SITE(176593), t269347, uint32_t(2)); }); });
(void)({ const Value t269348 = x_111508; ({ const Value t269349[] = {Value((a2_111555 + (0.04 * num(k_111511)))), Value((b_111556 - (0.045 * num(k_111511))))}; invoke(t269348, NM(276), SITE(176594), t269349, uint32_t(2)); }); });
(void)({ const Value t269350 = x_111508; ({ const Value t269351[] = {Value(((a2_111555 + c2_111557) - (0.04 * num(k_111511)))), Value((b_111556 - (0.045 * num(k_111511))))}; invoke(t269350, NM(276), SITE(176595), t269351, uint32_t(2)); }); });
(void)({ const Value t269352 = x_111508; ({ const Value t269353[] = {Value(((a2_111555 + c2_111557) - (0.04 * num(k_111511)))), Value(b_111556)}; invoke(t269352, NM(276), SITE(176596), t269353, uint32_t(2)); }); });
(void)({ const Value t269354 = x_111508; invoke(t269354, NM(291), SITE(176597), nullptr, uint32_t(0)); });
(void)({ const double t269355 = Jmax(0.6, (0.008 * num(k_111511))); set(x_111508, NM(290), Value(t269355), SITE(176598)); t269355; });
(void)({ const Value t269356 = TX(12157); set(x_111508, NM(289), t269356, SITE(176599)); t269356; });
(void)({ const Value t269357 = x_111508; invoke(t269357, NM(119), SITE(176600), nullptr, uint32_t(0)); });
(void)({ const Value t269358 = x_111508; ({ const Value t269359[] = {Value(((a2_111555 + c2_111557) - (0.02 * num(k_111511)))), Value(b_111556)}; invoke(t269358, NM(326), SITE(176601), t269359, uint32_t(2)); }); });
(void)({ const Value t269360 = x_111508; ({ const Value t269361[] = {Value(((a2_111555 + c2_111557) + (0.1 * num(k_111511)))), Value((b_111556 - (0.34 * num(k_111511))))}; invoke(t269360, NM(276), SITE(176602), t269361, uint32_t(2)); }); });
(void)({ const Value t269362 = x_111508; invoke(t269362, NM(291), SITE(176603), nullptr, uint32_t(0)); });
(void)f19409(Value(a2_111555), Value(b_111556), Value(c2_111557), Value(d_111558), TX(14583), G.INK8_5445, Value(0.8), Value(1.5), x_111508);
(void)({ const Value t269363 = TX(14584); set(x_111508, NM(27), t269363, SITE(176604)); t269363; });
(void)({ const Value t269364 = x_111508; invoke(t269364, NM(119), SITE(176605), nullptr, uint32_t(0)); });
(void)({ const Value t269365 = x_111508; ({ const Value t269366[] = {Value((a2_111555 + (d_111558 * 0.5))), Value((b_111556 + (d_111558 * 0.52))), Value((d_111558 * 0.37)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269365, NM(275), SITE(176606), t269366, uint32_t(5)); }); });
(void)({ const Value t269367 = x_111508; invoke(t269367, NM(204), SITE(176607), nullptr, uint32_t(0)); });
if (less(k_111511, Value(34.0), 1)) {
{
(void)({ const Value t269368 = TX(421); set(x_111508, NM(289), t269368, SITE(176608)); t269368; });
(void)({ const double t269369 = 0.5; set(x_111508, NM(290), Value(t269369), SITE(176609)); t269369; });
for (Walk t269370(listed({Value(0.14), Value(0.26)})); t269370.next();) { Value r4_111559 = t269370.now();
{
(void)({ const Value t269371 = x_111508; invoke(t269371, NM(119), SITE(176610), nullptr, uint32_t(0)); });
(void)({ const Value t269372 = x_111508; ({ const Value t269373[] = {Value((a2_111555 + (d_111558 * 0.5))), Value((b_111556 + (d_111558 * 0.52))), Value((d_111558 * num(r4_111559))), Value(0.0), Value(G.TAU66_5443)}; invoke(t269372, NM(275), SITE(176611), t269373, uint32_t(5)); }); });
(void)({ const Value t269374 = x_111508; invoke(t269374, NM(291), SITE(176612), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t269375 = TX(4981); set(x_111508, NM(27), t269375, SITE(176613)); t269375; });
(void)({ const Value t269376 = x_111508; ({ const Value t269377[] = {Value((a2_111555 + (d_111558 * 0.98))), Value((b_111556 + (d_111558 * 0.2))), Value((c2_111557 - (d_111558 * 1.1))), Value((d_111558 * 0.24))}; invoke(t269376, NM(46), SITE(176614), t269377, uint32_t(4)); }); });
(void)({ const Value t269378 = G.RED21_5450; set(x_111508, NM(27), t269378, SITE(176615)); t269378; });
(void)({ const Value t269379 = x_111508; ({ const Value t269380[] = {Value((a2_111555 + (d_111558 * 1.2))), Value((b_111556 + (d_111558 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_111511)))), Value((d_111558 * 0.24))}; invoke(t269379, NM(46), SITE(176616), t269380, uint32_t(4)); }); });
(void)({ const Value t269381 = TX(12157); set(x_111508, NM(27), t269381, SITE(176617)); t269381; });
for (Walk t269382(listed({Value(1.1), Value(1.42)})); t269382.next();) { Value e_111560 = t269382.now();
{
(void)({ const Value t269383 = x_111508; invoke(t269383, NM(119), SITE(176618), nullptr, uint32_t(0)); });
(void)({ const Value t269384 = x_111508; ({ const Value t269385[] = {Value((a2_111555 + (d_111558 * num(e_111560)))), Value((b_111556 + (d_111558 * 0.7))), Value((d_111558 * 0.1)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269384, NM(275), SITE(176619), t269385, uint32_t(5)); }); });
(void)({ const Value t269386 = x_111508; invoke(t269386, NM(204), SITE(176620), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_111561 = (num(w_111509) - (0.1 * num(k_111511))); double s3_111562 = (0.34 * num(k_111511)); double y_111563 = (num(W9_111516) - (1.98 * num(k_111511))); const Value t269387 = listOf(get(self, NM(568), SITE(176621))); Value wx_111564 = element(t269387, 0.0); Value wy_111565 = element(t269387, 1.0); Value ww_111566 = element(t269387, 2.0); Value wh_111567 = element(t269387, 3.0); double r4_111568 = ({ Value t269390 = ({ Value t269389 = ({ const Value t269388[] = {get(A3_111514, NM(166), SITE(176622))}; call(X_111512, undefined, t269388, uint32_t(1)); }); add(t269389, Value((1.52 * num(k_111511)))); }); Jmax(num(t269390), num((less(Value(y_111563), add(add(wy_111565, wh_111567), Value(4.0)), 0) ? add(add(wx_111564, ww_111566), Value(8.0)) : Value(0.0)))); });
if (((r4_111568 + s3_111562) < e_111561)) {
{
(void)f19409(Value(r4_111568), Value(y_111563), Value(s3_111562), Value(s3_111562), TX(14585), G.INK8_5445, Value(0.7), Value((s3_111562 / 2.0)), x_111508);
(void)({ const Value t269391 = TX(200); set(x_111508, NM(289), t269391, SITE(176623)); t269391; });
(void)({ const double t269392 = Jmax(1.0, (0.035 * num(k_111511))); set(x_111508, NM(290), Value(t269392), SITE(176624)); t269392; });
(void)({ const Value t269393 = x_111508; invoke(t269393, NM(119), SITE(176625), nullptr, uint32_t(0)); });
(void)({ const Value t269394 = x_111508; ({ const Value t269395[] = {Value((r4_111568 + (s3_111562 / 2.0))), Value((y_111563 + (s3_111562 * 0.5))), Value((s3_111562 * 0.22)), Value(M_PI), Value(G.TAU66_5443)}; invoke(t269394, NM(275), SITE(176626), t269395, uint32_t(5)); }); });
(void)({ const Value t269396 = x_111508; invoke(t269396, NM(291), SITE(176627), nullptr, uint32_t(0)); });
(void)({ const Value t269397 = TX(200); set(x_111508, NM(27), t269397, SITE(176628)); t269397; });
for (Walk t269398(listed({Value((-1.0)), Value(1.0)})); t269398.next();) { Value d_111571 = t269398.now();
{
(void)({ const Value t269399 = x_111508; invoke(t269399, NM(119), SITE(176629), nullptr, uint32_t(0)); });
(void)({ const Value t269400 = x_111508; ({ const Value t269401[] = {Value(((r4_111568 + (s3_111562 / 2.0)) + ((num(d_111571) * s3_111562) * 0.22))), Value((y_111563 + (s3_111562 * 0.56))), Value((s3_111562 * 0.08)), Value((s3_111562 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU66_5443)}; invoke(t269400, NM(324), SITE(176630), t269401, uint32_t(7)); }); });
(void)({ const Value t269402 = x_111508; invoke(t269402, NM(204), SITE(176631), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_111572 = ({ Value t269404 = ({ const Value t269403[] = {get(A3_111514, NM(166), SITE(176632))}; call(X_111512, undefined, t269403, uint32_t(1)); }); add(t269404, Value((2.86 * num(k_111511)))); });
if ((less(add(a2_111572, Value((0.15 * num(k_111511)))), w_111509, 0) && !truthy(get(self, NM(2038), SITE(176633))))) {
{
(void)({ double t269405 = (num(W9_111516) - (1.2 * num(k_111511))); double t269406 = (0.155 * num(k_111511)); double t269407 = (0.5 * num(k_111511)); f19409(a2_111572, Value(t269405), Value(t269406), Value(t269407), TX(828), G.INK8_5445, Value(0.8), Value(2.5), x_111508); });
(void)({ Value t269408 = add(a2_111572, Value((0.048 * num(k_111511)))); double t269409 = (num(W9_111516) - (1.28 * num(k_111511))); double t269410 = (0.06 * num(k_111511)); double t269411 = (0.09 * num(k_111511)); f19409(t269408, Value(t269409), Value(t269410), Value(t269411), G.DARK16_5449, null, undefined, undefined, x_111508); });
(void)({ const Value t269412 = TX(2781); set(x_111508, NM(27), t269412, SITE(176634)); t269412; });
(void)({ const Value t269413 = x_111508; ({ const Value t269414[] = {add(a2_111572, Value((0.032 * num(k_111511)))), Value((num(W9_111516) - (1.0 * num(k_111511)))), Value((0.09 * num(k_111511))), Value((0.1 * num(k_111511)))}; invoke(t269413, NM(46), SITE(176635), t269414, uint32_t(4)); }); });
}
}
}
bool stand9_111569 = ((num(get(self, NM(2257), SITE(176636))) * 0.53) > 1.9);
double pw_111570 = ({ double t269417 = (1.5 * num(k_111511)); Jmin(t269417, ({ double t269416 = (e_111561 - num(({ const Value t269415[] = {get(A3_111514, NM(166), SITE(176637))}; call(X_111512, undefined, t269415, uint32_t(1)); }))); (t269416 - (3.2 * num(k_111511))); })); });
if (({ double t269418 = pw_111570; (t269418 > (1.05 * num(k_111511))); })) {
{
if (stand9_111569) {
(void)(pw_111570 = ({ double t269419 = pw_111570; Jmin(t269419, ((((num(B14_111517) - (1.28 * num(k_111511))) - top3_111518) - 5.0) / 0.56)); }));
}
double px3_111573 = ({ double t269420 = (e_111561 - pw_111570); (t269420 - (0.02 * num(k_111511))); }); double ph_111574 = (pw_111570 * 0.56); double py2_111575 = Jmax((top3_111518 + 5.0), ((num(W9_111516) - (2.62 * num(k_111511))) - (ph_111574 * 0.3)));
(void)({ double t269421 = pw_111570; f19409(Value(px3_111573), Value(py2_111575), Value(t269421), Value(ph_111574), TX(441), G.INK8_5445, Value(1.3), Value(0.5), x_111508); });
(void)({ double t269423 = ({ double t269422 = (px3_111573 + (pw_111570 * 0.5)); (t269422 - ((1.14 * pw_111570) * 0.185)); }); double t269424 = (pw_111570 * 0.185); f301(x_111508, Value(27.0), Value(t269423), Value((py2_111575 + (ph_111574 * 0.7))), Value(t269424), made(SHAPE(998), {TX(403), TX(1891)})); });
if ((pw_111570 > 58.0)) {
{
(void)({ const Value t269425 = TX(14586); set(x_111508, NM(27), t269425, SITE(176638)); t269425; });
(void)({ const Value t269427 = ({ const Value t269426[] = {Value(Jmax(7.0, (pw_111570 * 0.07))), Value(500.0)}; call(G.F_31, undefined, t269426, uint32_t(2)); }); set(x_111508, NM(26), t269427, SITE(176639)); t269427; });
(void)({ const Value t269428 = TX(11); set(x_111508, NM(31), t269428, SITE(176640)); t269428; });
(void)({ const Value t269429 = x_111508; ({ const Value t269430[] = {TX(14587), Value((px3_111573 + (pw_111570 / 2.0))), Value((py2_111575 + (ph_111574 * 0.92)))}; invoke(t269429, NM(33), SITE(176641), t269430, uint32_t(3)); }); });
}
}
}
}
if (stand9_111569) {
(void)({ const Value t269431 = self; ({ const Value t269432[] = {x_111508, Value((num(w_111509) - (0.95 * num(k_111511)))), B14_111517, k_111511, box11_111519, foot8_111520}; invoke(t269431, NM(891), SITE(176642), t269432, uint32_t(6)); }); });
}
}
(void)(G23_111521 = ({ const Value t269433 = x_111508; ({ const Value t269434[] = {Value(0.0), g_111513, Value(0.0), h4_111510}; invoke(t269433, NM(301), SITE(176643), t269434, uint32_t(4)); }); }));
(void)({ const Value t269435 = G23_111521; ({ const Value t269436[] = {Value(0.0), TX(6185)}; invoke(t269435, NM(45), SITE(176644), t269436, uint32_t(2)); }); });
(void)({ const Value t269437 = G23_111521; ({ const Value t269438[] = {Value(1.0), TX(2683)}; invoke(t269437, NM(45), SITE(176645), t269438, uint32_t(2)); }); });
(void)({ const Value t269439 = G23_111521; set(x_111508, NM(27), t269439, SITE(176646)); t269439; });
(void)({ const Value t269440 = x_111508; ({ const Value t269441[] = {Value(0.0), g_111513, w_111509, Value((num(h4_111510) - num(g_111513)))}; invoke(t269440, NM(46), SITE(176647), t269441, uint32_t(4)); }); });
Box* s2_111525 = box(Value(7.0));

{ double n3_111576 = double(i32(((num(w_111509) * (num(h4_111510) - num(g_111513))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t269443 = n3_111576; n3_111576 = (t269443 - 1.0); t269443; })); ) {
{
(void)({ const Value t269444 = ((f19412(s2_111525) < 0.5) ? TX(14588) : TX(949)); set(x_111508, NM(27), t269444, SITE(176648)); t269444; });
double r4_111577 = (0.5 + (f19412(s2_111525) * 1.1));
(void)({ const Value t269445 = x_111508; ({ const Value t269446[] = {Value((f19412(s2_111525) * num(w_111509))), ({ Value t269448 = add(g_111513, Value(3.0)); add(t269448, Value(({ double t269447 = f19412(s2_111525); (t269447 * (num(h4_111510) - num(g_111513))); }))); }), Value((r4_111577 * 1.6)), Value(r4_111577)}; invoke(t269445, NM(46), SITE(176649), t269446, uint32_t(4)); }); });
}
} }
(void)({ const Value t269449 = TX(4613); set(x_111508, NM(27), t269449, SITE(176650)); t269449; });
(void)({ const Value t269450 = x_111508; ({ const Value t269451[] = {Value(0.0), g_111513, w_111509, Value(1.2)}; invoke(t269450, NM(46), SITE(176651), t269451, uint32_t(4)); }); });
(void)({ const Value t269452 = TX(14061); set(x_111508, NM(27), t269452, SITE(176652)); t269452; });
(void)({ const Value t269453 = x_111508; ({ const Value t269454[] = {Value(0.0), add(g_111513, Value(1.2)), w_111509, Value(Jmax(1.0, (0.035 * num(k_111511))))}; invoke(t269453, NM(46), SITE(176653), t269454, uint32_t(4)); }); });
if (plane2_111515) {
return undefined;
}
double D11_111527 = (num(h4_111510) - num(g_111513)); Value rolls_111528 = get(self, NM(1186), SITE(176654)); Value ends4_111529 = Value(array());
for (Walk t269455(rolls_111528); t269455.next();) { Value a2_111578 = t269455.now();
{
Value c2_111579 = ({ const Value t269456[] = {get(a2_111578, NM(7), SITE(176655))}; call(X_111512, undefined, t269456, uint32_t(1)); }); double l_111580 = (num(c2_111579) - (0.92 * num(k_111511))); Value r4_111581 = add(c2_111579, Value((0.92 * num(k_111511))));
if (truthy(({ const Value t269460 = lengthOf(ends4_111529, SITE(176656)); !truthy(t269460) ? t269460 : Value(less(Value(l_111580), ({ Value t269459 = element(({ const Value t269457 = ends4_111529; ({ const Value t269458[] = {Value((-1.0))}; invoke(t269457, NM(81), SITE(176657), t269458, uint32_t(1)); }); }), 1.0); add(t269459, Value((0.2 * num(k_111511)))); }), 0)); }))) {
(void)({ const Value t269463 = r4_111581; put(({ const Value t269461 = ends4_111529; ({ const Value t269462[] = {Value((-1.0))}; invoke(t269461, NM(81), SITE(176658), t269462, uint32_t(1)); }); }), Value(1.0), t269463); t269463; });
} else {
(void)({ const Value t269464 = ends4_111529; ({ const Value t269465[] = {listed({Value(l_111580), r4_111581})}; invoke(t269464, NM(2), SITE(176659), t269465, uint32_t(1)); }); });
}
}
}
for (Walk t269466(ends4_111529); t269466.next();) { const Value t269467 = listOf(t269466.now()); Value l_111582 = element(t269467, 0.0); Value r4_111583 = element(t269467, 1.0);
{
(void)(G23_111521 = ({ const Value t269468 = x_111508; ({ const Value t269469[] = {Value(0.0), g_111513, Value(0.0), h4_111510}; invoke(t269468, NM(301), SITE(176660), t269469, uint32_t(4)); }); }));
(void)({ const Value t269470 = G23_111521; ({ const Value t269471[] = {Value(0.0), TX(14589)}; invoke(t269470, NM(45), SITE(176661), t269471, uint32_t(2)); }); });
(void)({ const Value t269472 = G23_111521; ({ const Value t269473[] = {Value(1.0), TX(14590)}; invoke(t269472, NM(45), SITE(176662), t269473, uint32_t(2)); }); });
(void)({ const Value t269474 = G23_111521; set(x_111508, NM(27), t269474, SITE(176663)); t269474; });
(void)({ const Value t269475 = x_111508; ({ const Value t269476[] = {l_111582, g_111513, Value((num(r4_111583) - num(l_111582))), Value((D11_111527 - (0.05 * num(k_111511))))}; invoke(t269475, NM(46), SITE(176664), t269476, uint32_t(4)); }); });
(void)({ const Value t269477 = TX(4200); set(x_111508, NM(289), t269477, SITE(176665)); t269477; });
(void)({ const double t269478 = 1.0; set(x_111508, NM(290), Value(t269478), SITE(176666)); t269478; });
(void)({ const Value t269479 = x_111508; ({ const Value t269480[] = {add(l_111582, Value(0.5)), add(g_111513, Value(0.5)), Value(((num(r4_111583) - num(l_111582)) - 1.0)), Value(((D11_111527 - (0.05 * num(k_111511))) - 1.0))}; invoke(t269479, NM(607), SITE(176667), t269480, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2217), SITE(176668)), NM(2009), SITE(176669)), Value(2.0)) && less(lengthOf(rolls_111528, SITE(176670)), Value(1.0), 1))) {
{
Value a2_111584 = ({ const Value t269481[] = {get(element(rolls_111528, 0.0), NM(7), SITE(176671))}; call(X_111512, undefined, t269481, uint32_t(1)); }); Value b_111585 = ({ const Value t269482[] = {get(({ const Value t269483 = rolls_111528; ({ const Value t269484[] = {Value((-1.0))}; invoke(t269483, NM(81), SITE(176672), t269484, uint32_t(1)); }); }), NM(7), SITE(176673))}; call(X_111512, undefined, t269482, uint32_t(1)); }); Value y_111586 = add(g_111513, Value((G.DRUM_5444 * num(k_111511))));
(void)({ const Value t269485 = TX(14591); set(x_111508, NM(27), t269485, SITE(176674)); t269485; });
(void)({ const Value t269486 = x_111508; ({ const Value t269487[] = {a2_111584, Value((num(y_111586) - (0.09 * num(k_111511)))), Value((num(b_111585) - num(a2_111584))), Value((0.18 * num(k_111511)))}; invoke(t269486, NM(46), SITE(176675), t269487, uint32_t(4)); }); });
(void)({ double t269488 = (num(y_111586) - (0.035 * num(k_111511))); double t269489 = (num(b_111585) - num(a2_111584)); double t269490 = (0.07 * num(k_111511)); Value t269491 = G.STEEL12_5448; f19409(a2_111584, Value(t269488), Value(t269489), Value(t269490), t269491, G.INK8_5445, Value(0.7), Value(0.0), x_111508); });
}
}
for (Walk t269492(rolls_111528); t269492.next();) { Value a2_111587 = t269492.now();
{
Value c2_111588 = ({ const Value t269493[] = {get(a2_111587, NM(7), SITE(176676))}; call(X_111512, undefined, t269493, uint32_t(1)); }); Value y_111589 = add(g_111513, Value((G.DRUM_5444 * num(k_111511))));
(void)({ const Value t269494 = TX(14592); set(x_111508, NM(27), t269494, SITE(176677)); t269494; });
(void)({ const Value t269495 = G.INK8_5445; set(x_111508, NM(289), t269495, SITE(176678)); t269495; });
(void)({ const double t269496 = 0.8; set(x_111508, NM(290), Value(t269496), SITE(176679)); t269496; });
(void)({ const Value t269497 = x_111508; invoke(t269497, NM(119), SITE(176680), nullptr, uint32_t(0)); });
(void)({ const Value t269498 = x_111508; ({ const Value t269499[] = {Value((num(c2_111588) - (0.1 * num(k_111511)))), y_111589}; invoke(t269498, NM(326), SITE(176681), t269499, uint32_t(2)); }); });
(void)({ const Value t269500 = x_111508; ({ const Value t269501[] = {add(c2_111588, Value((0.1 * num(k_111511)))), y_111589}; invoke(t269500, NM(276), SITE(176682), t269501, uint32_t(2)); }); });
(void)({ const Value t269502 = x_111508; ({ const Value t269503[] = {add(c2_111588, Value((0.3 * num(k_111511)))), Value((num(h4_111510) - (0.05 * num(k_111511))))}; invoke(t269502, NM(276), SITE(176683), t269503, uint32_t(2)); }); });
(void)({ const Value t269504 = x_111508; ({ const Value t269505[] = {Value((num(c2_111588) - (0.3 * num(k_111511)))), Value((num(h4_111510) - (0.05 * num(k_111511))))}; invoke(t269504, NM(276), SITE(176684), t269505, uint32_t(2)); }); });
(void)({ const Value t269506 = x_111508; invoke(t269506, NM(277), SITE(176685), nullptr, uint32_t(0)); });
(void)({ const Value t269507 = x_111508; invoke(t269507, NM(204), SITE(176686), nullptr, uint32_t(0)); });
(void)({ const Value t269508 = x_111508; invoke(t269508, NM(291), SITE(176687), nullptr, uint32_t(0)); });
}
}
for (Walk t269509(ends4_111529); t269509.next();) { const Value t269510 = listOf(t269509.now()); Value l_111590 = element(t269510, 0.0); Value r4_111591 = element(t269510, 1.0);
{
Value cut3_111592 = ({ const Value t269513 = ({ const Value t269511 = rolls_111528; ({ const Value t269512[] = {Value(function(w19413, "", 1, {X_111512}, 2))}; invoke(t269511, NM(16), SITE(176688), t269512, uint32_t(1)); }); }); ({ const Value t269514[] = {Value(function(w19414, "", 1, {l_111590, r4_111591}, 2))}; invoke(t269513, NM(70), SITE(176689), t269514, uint32_t(1)); }); });
Value p_111593 = l_111590;
for (Walk t269515(({ Arr* t269516 = array(2); spread(t269516, cut3_111592); t269516->push(null); Value{t269516}; })); t269515.next();) { Value c2_111596 = t269515.now();
{
Value e_111597 = (equal(c2_111596, null) ? r4_111591 : Value((num(c2_111596) - (0.33 * num(k_111511)))));
if (less(e_111597, p_111593, 1)) {
{
(void)({ Value t269517 = p_111593; double t269518 = (num(g_111513) - 0.5); double t269519 = (num(e_111597) - num(p_111593)); double t269520 = Jmax(2.0, (0.05 * num(k_111511))); f19409(t269517, Value(t269518), Value(t269519), Value(t269520), TX(4199), G.INK8_5445, Value(0.6), Value(0.0), x_111508); });
{ Value u_111598 = add(p_111593, Value(1.0));
for (; ({ Value t269522 = u_111598; less(t269522, Value((num(e_111597) - 3.0)), 0); }); (void)(u_111598 = add(u_111598, Value(7.0)))) {
{
(void)({ const Value t269523 = TX(14593); set(x_111508, NM(27), t269523, SITE(176690)); t269523; });
(void)({ const Value t269524 = x_111508; ({ const Value t269525[] = {u_111598, add(g_111513, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_111511))))}; invoke(t269524, NM(46), SITE(176691), t269525, uint32_t(4)); }); });
}
} }
}
}
(void)(p_111593 = (equal(c2_111596, null) ? r4_111591 : add(c2_111596, Value((0.33 * num(k_111511))))));
}
}
}
}
{
const Value t269526 = listOf(element(ends4_111529, 0.0)); Value l_111599 = element(t269526, 0.0); double y_111600 = ((num(h4_111510) - (0.05 * num(k_111511))) - 1.0);
(void)({ const Value t269527 = TX(1867); set(x_111508, NM(27), t269527, SITE(176692)); t269527; });
(void)({ const Value t269528 = x_111508; ({ const Value t269529[] = {add(l_111599, Value((0.13 * num(k_111511)))), Value((y_111600 - (0.055 * num(k_111511)))), Value((0.075 * num(k_111511))), Value((0.055 * num(k_111511)))}; invoke(t269528, NM(46), SITE(176693), t269529, uint32_t(4)); }); });
(void)({ const Value t269530 = TX(14589); set(x_111508, NM(27), t269530, SITE(176694)); t269530; });
(void)({ const Value t269531 = x_111508; ({ const Value t269532[] = {add(l_111599, Value((0.15 * num(k_111511)))), Value((y_111600 - (0.055 * num(k_111511)))), Value((0.035 * num(k_111511))), Value((0.02 * num(k_111511)))}; invoke(t269531, NM(46), SITE(176695), t269532, uint32_t(4)); }); });
}
return undefined;
}
// drums 163778
Value w19428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_111670 = c[0]; 
const Value t269723 = get(self, NM(296), SITE(176836)); needObject(t269723); Value k_111671 = get(t269723, NM(152), SITE(176837)); Value X_111672 = get(t269723, NM(481), SITE(176838)); Value g_111673 = get(get(self, NM(296), SITE(176839)), NM(8), SITE(176840)); double R6_111674 = (G.DRUM_5444 * num(k_111671)); Value blur3_111675 = ({ const Value t269724[] = {Value(((num(({ const Value t269725 = get(self, NM(1119), SITE(176841)); truthy(t269725) ? t269725 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp29_5442, undefined, t269724, uint32_t(1)); }); double a0_111676 = ({ double t269727 = (-num(({ const Value t269726 = get(self, NM(762), SITE(176842)); truthy(t269726) ? t269726 : Value(0.0); }))); (t269727 / G.DRUM_5444); });
for (Walk t269728(get(self, NM(1186), SITE(176843))); t269728.next();) { Value a2_111677 = t269728.now();
{
Value c2_111678 = ({ const Value t269729[] = {get(a2_111677, NM(7), SITE(176844))}; call(X_111672, undefined, t269729, uint32_t(1)); }); Value y_111679 = add(add(g_111673, Value(R6_111674)), Value(0.6));
(void)({ const Value t269730 = x_111670; invoke(t269730, NM(35), SITE(176845), nullptr, uint32_t(0)); });
(void)({ const Value t269731 = x_111670; invoke(t269731, NM(119), SITE(176846), nullptr, uint32_t(0)); });
(void)({ const Value t269732 = x_111670; ({ const Value t269733[] = {c2_111678, y_111679, Value(R6_111674), Value(0.0), Value(G.TAU66_5443)}; invoke(t269732, NM(275), SITE(176847), t269733, uint32_t(5)); }); });
Value G23_111680 = ({ const Value t269734 = x_111670; ({ const Value t269735[] = {Value((num(c2_111678) - R6_111674)), Value((num(y_111679) - R6_111674)), add(c2_111678, Value(R6_111674)), add(y_111679, Value(R6_111674))}; invoke(t269734, NM(301), SITE(176848), t269735, uint32_t(4)); }); });
(void)({ const Value t269736 = G23_111680; ({ const Value t269737[] = {Value(0.0), TX(12157)}; invoke(t269736, NM(45), SITE(176849), t269737, uint32_t(2)); }); });
(void)({ const Value t269738 = G23_111680; ({ const Value t269739[] = {Value(0.5), TX(4321)}; invoke(t269738, NM(45), SITE(176850), t269739, uint32_t(2)); }); });
(void)({ const Value t269740 = G23_111680; ({ const Value t269741[] = {Value(1.0), TX(4200)}; invoke(t269740, NM(45), SITE(176851), t269741, uint32_t(2)); }); });
(void)({ const Value t269742 = G23_111680; set(x_111670, NM(27), t269742, SITE(176852)); t269742; });
(void)({ const Value t269743 = x_111670; invoke(t269743, NM(204), SITE(176853), nullptr, uint32_t(0)); });
(void)({ const Value t269744 = G.INK8_5445; set(x_111670, NM(289), t269744, SITE(176854)); t269744; });
(void)({ const double t269745 = 1.0; set(x_111670, NM(290), Value(t269745), SITE(176855)); t269745; });
(void)({ const Value t269746 = x_111670; invoke(t269746, NM(291), SITE(176856), nullptr, uint32_t(0)); });
(void)({ const Value t269747 = x_111670; invoke(t269747, NM(119), SITE(176857), nullptr, uint32_t(0)); });
(void)({ const Value t269748 = x_111670; ({ const Value t269749[] = {c2_111678, y_111679, Value((R6_111674 * 0.86)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269748, NM(275), SITE(176858), t269749, uint32_t(5)); }); });
(void)({ const Value t269750 = TX(23); set(x_111670, NM(27), t269750, SITE(176859)); t269750; });
(void)({ const Value t269751 = x_111670; invoke(t269751, NM(204), SITE(176860), nullptr, uint32_t(0)); });
(void)({ const Value t269752 = glue({TX(14602), Value((0.75 * (1.0 - num(blur3_111675)))), TX(22)}); set(x_111670, NM(27), t269752, SITE(176861)); t269752; });
{ double n3_111681 = 0.0;
for (; (n3_111681 < 5.0); (n3_111681 = (n3_111681 + 1.0))) {
{
double u_111682 = (a0_111676 + (({ double t269754 = n3_111681; (t269754 * G.TAU66_5443); }) / 5.0));
(void)({ const Value t269755 = x_111670; invoke(t269755, NM(119), SITE(176862), nullptr, uint32_t(0)); });
(void)({ const Value t269756 = x_111670; ({ const Value t269757[] = {c2_111678, y_111679, Value((R6_111674 * 0.84)), Value(u_111682), Value((u_111682 + 0.42))}; invoke(t269756, NM(275), SITE(176863), t269757, uint32_t(5)); }); });
(void)({ const Value t269758 = x_111670; ({ const Value t269759[] = {c2_111678, y_111679, Value((R6_111674 * 0.5)), Value((u_111682 + 0.36)), Value((u_111682 + 0.06)), Value(true)}; invoke(t269758, NM(275), SITE(176864), t269759, uint32_t(6)); }); });
(void)({ const Value t269760 = x_111670; invoke(t269760, NM(277), SITE(176865), nullptr, uint32_t(0)); });
(void)({ const Value t269761 = x_111670; invoke(t269761, NM(204), SITE(176866), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_111675)) {
{
(void)({ const Value t269762 = x_111670; invoke(t269762, NM(119), SITE(176867), nullptr, uint32_t(0)); });
(void)({ const Value t269763 = x_111670; ({ const Value t269764[] = {c2_111678, y_111679, Value((R6_111674 * 0.84)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269763, NM(275), SITE(176868), t269764, uint32_t(5)); }); });
(void)({ const Value t269765 = glue({TX(14602), Value((0.3 * num(blur3_111675))), TX(22)}); set(x_111670, NM(27), t269765, SITE(176869)); t269765; });
(void)({ const Value t269766 = x_111670; invoke(t269766, NM(204), SITE(176870), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t269767 = glue({TX(14603), Value((1.0 - (0.8 * num(blur3_111675)))), TX(22)}); set(x_111670, NM(289), t269767, SITE(176871)); t269767; });
(void)({ const double t269768 = Jmax(1.4, (0.035 * num(k_111671))); set(x_111670, NM(290), Value(t269768), SITE(176872)); t269768; });
(void)({ const Value t269769 = x_111670; invoke(t269769, NM(119), SITE(176873), nullptr, uint32_t(0)); });
(void)({ const Value t269770 = x_111670; ({ const Value t269771[] = {c2_111678, y_111679, Value((R6_111674 * 0.93)), Value((a0_111676 - 0.13)), Value((a0_111676 + 0.13))}; invoke(t269770, NM(275), SITE(176874), t269771, uint32_t(5)); }); });
(void)({ const Value t269772 = x_111670; invoke(t269772, NM(291), SITE(176875), nullptr, uint32_t(0)); });
(void)({ const Value t269773 = x_111670; invoke(t269773, NM(119), SITE(176876), nullptr, uint32_t(0)); });
(void)({ const Value t269774 = x_111670; ({ const Value t269775[] = {c2_111678, y_111679, Value((R6_111674 * 0.5)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269774, NM(275), SITE(176877), t269775, uint32_t(5)); }); });
(void)({ const Value t269776 = TX(2784); set(x_111670, NM(27), t269776, SITE(176878)); t269776; });
(void)({ const Value t269777 = x_111670; invoke(t269777, NM(204), SITE(176879), nullptr, uint32_t(0)); });
if (less(get(self, NM(470), SITE(176880)), Value(0.04), 1)) {
{
(void)({ const Value t269778 = glue({TX(218), Value(double(i32((200.0 + (55.0 * num(get(self, NM(470), SITE(176881)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(470), SITE(176882)))))) | i32(0.0))), TX(14604), Value((0.85 * num(get(self, NM(470), SITE(176883))))), TX(22)}); set(x_111670, NM(27), t269778, SITE(176884)); t269778; });
(void)({ const Value t269779 = x_111670; invoke(t269779, NM(119), SITE(176885), nullptr, uint32_t(0)); });
(void)({ const Value t269780 = x_111670; ({ const Value t269781[] = {c2_111678, y_111679, Value((R6_111674 * 0.46)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269780, NM(275), SITE(176886), t269781, uint32_t(5)); }); });
(void)({ const Value t269782 = x_111670; invoke(t269782, NM(204), SITE(176887), nullptr, uint32_t(0)); });
}
}
{ double n3_111683 = 0.0;
for (; (n3_111683 < 8.0); (n3_111683 = (n3_111683 + 1.0))) {
{
double u_111684 = (({ double t269784 = n3_111683; (t269784 * G.TAU66_5443); }) / 8.0);
(void)({ const Value t269785 = TX(14605); set(x_111670, NM(27), t269785, SITE(176888)); t269785; });
(void)({ const Value t269786 = x_111670; invoke(t269786, NM(119), SITE(176889), nullptr, uint32_t(0)); });
(void)({ const Value t269787 = x_111670; ({ const Value t269788[] = {add(c2_111678, Value(((std::cos(u_111684) * R6_111674) * 0.34))), add(y_111679, Value(((std::sin(u_111684) * R6_111674) * 0.34))), Value((R6_111674 * 0.09)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269787, NM(275), SITE(176890), t269788, uint32_t(5)); }); });
(void)({ const Value t269789 = x_111670; invoke(t269789, NM(204), SITE(176891), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t269790 = x_111670; invoke(t269790, NM(119), SITE(176892), nullptr, uint32_t(0)); });
(void)({ const Value t269791 = x_111670; ({ const Value t269792[] = {c2_111678, y_111679, Value((R6_111674 * 0.13)), Value(0.0), Value(G.TAU66_5443)}; invoke(t269791, NM(275), SITE(176893), t269792, uint32_t(5)); }); });
(void)({ const Value t269793 = TX(2782); set(x_111670, NM(27), t269793, SITE(176894)); t269793; });
(void)({ const Value t269794 = x_111670; invoke(t269794, NM(204), SITE(176895), nullptr, uint32_t(0)); });
(void)({ const Value t269795 = G.INK8_5445; set(x_111670, NM(289), t269795, SITE(176896)); t269795; });
(void)({ const double t269796 = 0.8; set(x_111670, NM(290), Value(t269796), SITE(176897)); t269796; });
(void)({ const Value t269797 = x_111670; invoke(t269797, NM(291), SITE(176898), nullptr, uint32_t(0)); });
(void)({ const Value t269798 = x_111670; invoke(t269798, NM(40), SITE(176899), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 164553
Value w19493(const Call& c) { (void)c;   const double g_112013 = num(c.fn->held_()[0]); const Value L5_112011 = c.fn->held_()[1]; const Value q2_112010 = c.fn->held_()[2];  Value v_112016 = c[0]; Value i_112017 = c[1]; 
return Value((1.1 * ({ double t270883 = (num(v_112016) * (1.0 - (0.6 * g_112013))); (t270883 + (({ double t270882 = (g_112013 * num(element(get(L5_112011, NM(506), SITE(177843)), i_112017))); (t270882 * num(element(q2_112010, i_112017))); }) / 230.0)); })));
}
// function 164902
Value w19539(const Call& c) { (void)c;   const double k_112333 = num(c.fn->held_()[0]);  Value v_112345 = c[0]; 
return Value((num(v_112345) * (0.6 + (0.4 * k_112333))));
}
// pumps 165753
Value w19622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value u_112707 = get(self, NM(442), SITE(179027));
return Value((((((!truthy(get(self, NM(638), SITE(179028))) || !equal(({ Value t272242; t272242 = ({ const Value t272243 = get(self, NM(81), SITE(179029)); if (t272243.none()) goto L272241; get(t272243, NM(83), SITE(179030)); }); L272241: t272242; }), TX(54))) || ({ double t272244 = std::fabs(num(get(self, NM(473), SITE(179031)))); less(Value(t272244), get(G.STOP_1423, NM(428), SITE(179032)), 1); })) || (std::fabs((num(u_112707) - num(get(G.YARD_1743, NM(1510), SITE(179033))))) < 1.0)) || (std::fabs((num(u_112707) - num(get(G.YARD_1743, NM(365), SITE(179034))))) < 1.0)) ? 0.0 : (less(u_112707, Value(11.8), 0) ? 1.0 : (-1.0))));
}
// word 167231
Value w19729(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value U2_113317 = c[0]; 
Value S44_113318 = get(self, NM(626), SITE(180829));
if (truthy(get(get(self, NM(150), SITE(180830)), NM(610), SITE(180831)))) {
return listed({TX(14678), TX(5299)});
}
if (!truthy(S44_113318)) {
return null;
}
double v_113319 = (std::floor((({ double t274085 = (num(get(S44_113318, NM(296), SITE(180832))) * 3.6); (t274085 * num(get(U2_113317, NM(152), SITE(180833)))); }) / 5.0)) * 5.0); Value d_113320 = (less(get(U2_113317, NM(152), SITE(180836)), Value(1.0), 0) ? add(Value((Jmax(1.0, Jround(((num(get(S44_113318, NM(473), SITE(180834))) * 1.0936) / 10.0))) * 10.0)), TX(14646)) : add(Value((Jmax(1.0, Jround((num(get(S44_113318, NM(473), SITE(180835))) / 10.0))) * 10.0)), TX(1967))); bool right3_113321 = ({ bool t274086 = less(get(S44_113318, NM(271), SITE(180837)), Value(0.0), 1); !(t274086 == !!truthy(get(get(self, NM(3870), SITE(180838)), NM(2641), SITE(180839)))); });
return listed({glue({(right3_113321 ? TX(14679) : TX(14680)), TX(14681), d_113320, TX(2954), Value(v_113319), TX(67), get(U2_113317, NM(126), SITE(180840))}), ((({ Value t274087 = get(get(self, NM(1077), SITE(180841)), NM(296), SITE(180842)); less(t274087, Value((num(get(S44_113318, NM(296), SITE(180843))) * 1.25)), 1); }) && ({ Value t274088 = get(S44_113318, NM(473), SITE(180844)); less(t274088, Value((num(get(get(self, NM(1077), SITE(180845)), NM(296), SITE(180846))) * 3.0)), 0); })) ? TX(5299) : TX(3062))});
}
// ground7 167393
Value w19736(const Call& c) { (void)c;     Value x_113381 = c[0]; Value t274515 = c[1]; if (t274515.undef()) t274515 = Value(0.0); Value fast_113382 = t274515; 
double a2_113383 = (0.5 + (0.5 * std::sin(({ double t274516 = (num(x_113381) * 0.113); (t274516 + (2.0 * std::sin((num(x_113381) * 0.031)))); }))));
return Value((({ double t274520 = ({ double t274518 = (0.55 * std::sin((num(x_113381) * 0.8976))); (t274518 + ((0.5 + (0.5 * a2_113383)) * std::sin(({ double t274517 = (num(x_113381) * 1.698); (t274517 + (0.8 * std::sin((num(x_113381) * 0.21)))); })))); }); (t274520 + ({ double t274519 = (((1.0 - num(fast_113382)) * 0.45) * a2_113383); (t274519 * std::sin(((num(x_113381) * 5.712) + 1.3))); })); }) * 0.55));
}
// fresh 167402
Value w19738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t274533 = ({ const double t274532 = ({ const double t274531 = ({ const double t274530 = ({ const double t274529 = ({ const double t274528 = ({ const double t274527 = ({ const double t274526 = ({ const double t274525 = ({ const double t274524 = ({ const double t274523 = ({ const double t274522 = 0.0; set(self, NM(762), Value(t274522), SITE(181253)); t274522; }); set(self, NM(3646), Value(t274523), SITE(181254)); t274523; }); set(self, NM(2537), Value(t274524), SITE(181255)); t274524; }); set(self, NM(2450), Value(t274525), SITE(181256)); t274525; }); set(self, NM(1852), Value(t274526), SITE(181257)); t274526; }); set(self, NM(4228), Value(t274527), SITE(181258)); t274527; }); set(self, NM(866), Value(t274528), SITE(181259)); t274528; }); set(self, NM(857), Value(t274529), SITE(181260)); t274529; }); set(self, NM(374), Value(t274530), SITE(181261)); t274530; }); set(self, NM(865), Value(t274531), SITE(181262)); t274531; }); set(self, NM(898), Value(t274532), SITE(181263)); t274532; }); set(self, NM(143), Value(t274533), SITE(181264)); t274533; });
(void)({ const Value t274534 = null; set(self, NM(1313), t274534, SITE(181265)); t274534; });
(void)({ const Value t274535 = null; set(self, NM(522), t274535, SITE(181266)); t274535; });
(void)({ const double t274536 = 0.0; set(self, NM(125), Value(t274536), SITE(181267)); t274536; });
return undefined;
}
// warm 168007
Value w19793(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value race2_113573 = c[0]; 
if (!truthy(get(self, NM(2604), SITE(182098)))) {
(void)({ const Value t275315 = ({ const Value t275313 = global(NM(3257), SITE(182099)); ({ const Value t275314[] = {G.ride_exports_4816}; invoke(t275313, NM(3258), SITE(182100), t275314, uint32_t(1)); }); }); ({ const Value t275316[] = {Value(function(w19794, "", 1, {race2_113573, self}, 2)), Value(function(w19795, "", 0, {}, 2))}; invoke(t275315, NM(1340), SITE(182101), t275316, uint32_t(2)); }); });
}
return undefined;
}
// shine 168523
Value w19840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(197), SITE(183204))) ? (less(get(get(self, NM(197), SITE(183199)), NM(433), SITE(183200)), Value(0.3), 1) || less(get(get(self, NM(197), SITE(183201)), NM(227), SITE(183202)), Value(0.05), 1)) : !!truthy(get(self, NM(65), SITE(183203)))));
}
// stripe 169863
Value f19993(double a2_114465, double b_114466, double long4_114467, double every2_114468, Value col_114469, double near14_114470, double far8_114471, Value x_114422, Value S44_114436, double vx_114429, double eye5_114441, double bend4_114437, double K2_114439, double hy2_114430, double high4_114435) { if (missing(near14_114470)) near14_114470 = 1.4; if (missing(far8_114471)) far8_114471 = 150.0; 
(void)({ const Value t278274 = col_114469; set(x_114422, NM(27), t278274, SITE(185429)); t278274; });
(void)({ const Value t278275 = x_114422; invoke(t278275, NM(119), SITE(185430), nullptr, uint32_t(0)); });
{ double i_114472 = std::floor((num(add(S44_114436, Value(near14_114470))) / every2_114468));
for (; (((i_114472 * every2_114468) - num(S44_114436)) < far8_114471); (i_114472 = (i_114472 + 1.0))) {
{
double z0_114473 = Jmax(near14_114470, ((i_114472 * every2_114468) - num(S44_114436))); double z1_114474 = Jmin(far8_114471, (((i_114472 * every2_114468) + long4_114467) - num(S44_114436)));
if ((z1_114474 <= z0_114473)) {
continue;
}
(void)({ const Value t278277 = x_114422; ({ const Value t278278[] = {Value(f19990(a2_114465, Value(z0_114473), vx_114429, eye5_114441, bend4_114437, K2_114439)), Value(f19991(Value(z0_114473), hy2_114430, high4_114435, K2_114439))}; invoke(t278277, NM(326), SITE(185431), t278278, uint32_t(2)); }); });
(void)({ const Value t278279 = x_114422; ({ const Value t278280[] = {Value(f19990(b_114466, Value(z0_114473), vx_114429, eye5_114441, bend4_114437, K2_114439)), Value(f19991(Value(z0_114473), hy2_114430, high4_114435, K2_114439))}; invoke(t278279, NM(276), SITE(185432), t278280, uint32_t(2)); }); });
(void)({ const Value t278281 = x_114422; ({ const Value t278282[] = {Value(f19990(b_114466, Value(z1_114474), vx_114429, eye5_114441, bend4_114437, K2_114439)), Value(f19991(Value(z1_114474), hy2_114430, high4_114435, K2_114439))}; invoke(t278281, NM(276), SITE(185433), t278282, uint32_t(2)); }); });
(void)({ const Value t278283 = x_114422; ({ const Value t278284[] = {Value(f19990(a2_114465, Value(z1_114474), vx_114429, eye5_114441, bend4_114437, K2_114439)), Value(f19991(Value(z1_114474), hy2_114430, high4_114435, K2_114439))}; invoke(t278283, NM(276), SITE(185434), t278284, uint32_t(2)); }); });
(void)({ const Value t278285 = x_114422; invoke(t278285, NM(277), SITE(185435), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t278286 = x_114422; invoke(t278286, NM(204), SITE(185436), nullptr, uint32_t(0)); });
return undefined;
}
// lasting 170410
Value w20051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_114674 = c[0]; Value dt_114675 = c[1]; Value road7_114676 = c[2]; 
Box* s2_114677 = box(Value(0.0)); Box* w_114678 = box(Value(0.0));
double v_114680 = std::fabs(num(({ const Value t278860 = get(t_114674, NM(1992), SITE(185908)); truthy(t278860) ? t278860 : Value(0.0); }))); Value beat3_114681 = Value(function(w20053, "beat3", 1, {self}, 2));
if ((less(get(t_114674, NM(2630), SITE(185909)), Value(0.0), 1) && !less(get(t_114674, NM(2543), SITE(185910)), Value(0.0), 1))) {
(void)f20052((truthy(({ const Value t278861[] = {Value(5.0)}; call(beat3_114681, undefined, t278861, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_114677, w_114678);
}
double slip3_114682 = std::fabs(num(({ const Value t278862 = get(t_114674, NM(2222), SITE(185911)); truthy(t278862) ? t278862 : Value(0.0); })));
if ((((slip3_114682 > 0.12) && (std::fabs(num(({ const Value t278863 = get(t_114674, NM(2788), SITE(185912)); truthy(t278863) ? t278863 : Value(0.0); }))) > (v_114680 + 4.0))) && less(get(t_114674, NM(2876), SITE(185913)), Value(0.1), 1))) {
(void)({ double t278866 = (0.1 + (0.22 * num(({ const Value t278864[] = {Value(slip3_114682)}; call(G.clamp41_5644, undefined, t278864, uint32_t(1)); })))); f20052(t278866, (0.22 + (0.5 * num(({ const Value t278865[] = {Value(slip3_114682)}; call(G.clamp41_5644, undefined, t278865, uint32_t(1)); })))), s2_114677, w_114678); });
}
if (less(get(t_114674, NM(1803), SITE(185914)), Value(0.0), 1)) {
(void)({ double t278869 = (truthy(({ const Value t278867[] = {Value(12.0)}; call(beat3_114681, undefined, t278867, uint32_t(1)); })) ? 0.42 : 0.08); f20052(t278869, (truthy(({ const Value t278868[] = {Value(12.0)}; call(beat3_114681, undefined, t278868, uint32_t(1)); })) ? 0.5 : 0.1), s2_114677, w_114678); });
} else {
if ((less(get(t_114674, NM(1193), SITE(185915)), Value(0.0), 1) && (v_114680 > 5.0))) {
(void)f20052(0.38, 0.3, s2_114677, w_114678);
}
}
{
double c2_114686 = (1.0 - num(({ const Value t278870 = get(t_114674, NM(2152), SITE(185916)); !t278870.none() ? t278870 : Value(1.0); }))); Value x_114687 = ({ const Value t278871[] = {Value((c2_114686 * 1.15))}; call(G.clamp41_5644, undefined, t278871, uint32_t(1)); }); double grip2_114688 = Jpow((1.0 - ({ double t278872 = (num(x_114687) * num(x_114687)); (t278872 * (3.0 - (2.0 * num(x_114687)))); })), 1.5); bool half6_114689 = (((less(get(t_114674, NM(2543), SITE(185917)), Value(0.0), 1) && !equal(({ const Value t278873 = get(t_114674, NM(38), SITE(185918)); truthy(t278873) ? t278873 : Value(0.0); }), Value(0.0))) && (c2_114686 > 0.3)) && (c2_114686 < 0.8));
if (truthy(({ const Value t278875 = ({ const bool t278874 = half6_114689; !t278874 ? Value(t278874) : get(self, NM(710), SITE(185919)); }); !truthy(t278875) ? t278875 : Value((grip2_114688 > 0.03)); }))) {
{
(void)({ const bool t278876 = false; set(self, NM(710), Value(t278876), SITE(185920)); t278876; });
(void)({ const Value t278877 = self; ({ const Value t278878[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t278877, NM(860), SITE(185921), t278878, uint32_t(3)); }); });
}
}
if ((c2_114686 > 0.8)) {
(void)({ const bool t278879 = true; set(self, NM(710), Value(t278879), SITE(185922)); t278879; });
}
if ((half6_114689 && (less(get(t_114674, NM(4324), SITE(185923)), Value(0.0), 1) || (v_114680 < 8.0)))) {
{
double r4_114690 = (0.75 + (0.25 * std::sin((num(get(self, NM(807), SITE(185924))) * 73.0))));
(void)f20052((0.05 * r4_114690), ((0.1 + (0.22 * num(({ const Value t278880[] = {Value((grip2_114688 * 3.0))}; call(G.clamp41_5644, undefined, t278880, uint32_t(1)); })))) * r4_114690), s2_114677, w_114678);
}
}
}
if ((less(get(t_114674, NM(2007), SITE(185925)), Value(0.0), 1) && less(get(t_114674, NM(2543), SITE(185926)), Value(0.0), 1))) {
(void)f20052(0.1, (truthy(({ const Value t278881[] = {Value(14.0)}; call(beat3_114681, undefined, t278881, uint32_t(1)); })) ? 0.42 : 0.1), s2_114677, w_114678);
}
if ((less(get(t_114674, NM(2260), SITE(185927)), Value(0.0), 1) && (v_114680 > 4.0))) {
{
Value f3_114691 = ({ const Value t278882[] = {Value((v_114680 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp41_5644, undefined, t278882, uint32_t(3)); });
(void)f20052((truthy(({ const Value t278883[] = {f3_114691}; call(beat3_114681, undefined, t278883, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_114677, w_114678);
}
}
if (truthy(road7_114676)) {
{
double q2_114692 = ({ Value t278887 = ({ const Value t278884[] = {({ const Value t278885 = get(road7_114676, NM(2450), SITE(185928)); truthy(t278885) ? t278885 : Value(0.0); })}; call(G.clamp41_5644, undefined, t278884, uint32_t(1)); }); (num(t278887) * num(({ const Value t278886[] = {Value((v_114680 / 35.0))}; call(G.clamp41_5644, undefined, t278886, uint32_t(1)); }))); });
if ((q2_114692 > 0.04)) {
{
double r4_114693 = (0.7 + ({ double t278888 = (0.3 * std::sin((num(get(self, NM(807), SITE(185929))) * 41.0))); (t278888 * std::sin((num(get(self, NM(807), SITE(185930))) * 27.3))); }));
(void)f20052(((0.42 * q2_114692) * r4_114693), ((0.3 * q2_114692) * r4_114693), s2_114677, w_114678);
}
}
if (truthy(({ const Value t278890 = ({ const Value t278889 = get(road7_114676, NM(520), SITE(185931)); !truthy(t278889) ? t278889 : Value((v_114680 > 15.0)); }); !truthy(t278890) ? t278890 : Value((v_114680 < 150.0)); }))) {
(void)({ const Value t278891 = self; ({ const Value t278892[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t278891, NM(860), SITE(185932), t278892, uint32_t(3)); }); });
}
if (less(({ Value t278894; t278894 = ({ const Value t278895 = get(road7_114676, NM(3197), SITE(185933)); if (t278895.none()) goto L278893; get(t278895, NM(1315), SITE(185934)); }); L278893: t278894; }), Value(0.0), 1)) {
{
Value k_114694 = get(get(road7_114676, NM(3197), SITE(185935)), NM(1315), SITE(185936));
(void)({ const Value t278896 = self; ({ const Value t278897[] = {Value(55.0), k_114694, Value((0.8 * num(k_114694)))}; invoke(t278896, NM(860), SITE(185937), t278897, uint32_t(3)); }); });
(void)({ const double t278898 = 0.0; set(get(road7_114676, NM(3197), SITE(185938)), NM(1315), Value(t278898), SITE(185939)); t278898; });
}
}
if (less(get(road7_114676, NM(1852), SITE(185940)), Value(0.0), 1)) {
{
(void)({ const Value t278899 = self; ({ const Value t278900[] = {Value((70.0 + (90.0 * num(get(road7_114676, NM(1852), SITE(185941)))))), Value((0.35 + (0.5 * num(get(road7_114676, NM(1852), SITE(185942)))))), Value((0.3 + (0.4 * num(get(road7_114676, NM(1852), SITE(185943))))))}; invoke(t278899, NM(860), SITE(185944), t278900, uint32_t(3)); }); });
(void)({ const Value t278901 = self; ({ const Value t278902[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road7_114676, NM(1852), SITE(185945)))))), Value(0.1), Value(210.0)}; invoke(t278901, NM(860), SITE(185946), t278902, uint32_t(4)); }); });
(void)({ const double t278903 = 0.0; set(road7_114676, NM(1852), Value(t278903), SITE(185947)); t278903; });
}
}
}
}
return listed({s2_114677->v, w_114678->v});
}
// weight 170695
Value w20068(const Call& c) { Globals& G = *now_; (void)c;     Value o_114754 = c[0]; 
return ({ const Value t279102 = ({ Value t279101 = G.KG_5666; element(t279101, get(o_114754, NM(152), SITE(186083))); }); truthy(t279102) ? t279102 : Value((less(get(o_114754, NM(85), SITE(186085)), Value(7.5), 1) ? 12000.0 : (1100.0 + ((110.0 * Jmax(0.0, (num(get(o_114754, NM(85), SITE(186084))) - 3.4))) * 4.0)))); });
}
// pull 171529
Value w20120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_115047 = c[0]; 
double t_115048 = 0.0;
{ double i_115049 = 0.0;
for (; ({ double t280181 = i_115049; less(Value(t280181), get(self, NM(126), SITE(187345)), 0); }); (i_115049 = (i_115049 + 1.0))) {
{
Value b_115050 = ({ Value t280182 = get(self, NM(292), SITE(187346)); element(t280182, i_115049); });
if (equal(b_115050, m3_115047)) {
continue;
}
double g_115051 = ({ double t280185 = ({ Value t280183 = get(b_115050, NM(103), SITE(187347)); (num(t280183) - num(get(m3_115047, NM(103), SITE(187348)))); }); (t280185 - (num(({ Value t280184 = get(b_115050, NM(85), SITE(187349)); add(t280184, get(m3_115047, NM(85), SITE(187350))); })) / 2.0)); }); double d_115052 = std::fabs(({ Value t280186 = get(b_115050, NM(8), SITE(187351)); (num(t280186) - num(get(m3_115047, NM(8), SITE(187352)))); }));
if ((((g_115051 > 0.0) && (g_115051 < 60.0)) && (d_115052 < 1.6))) {
(void)(t_115048 = ({ double t280193 = t_115048; Jmax(t280193, (({ double t280192 = ({ double t280190 = ({ double t280188 = (less(get(b_115050, NM(2011), SITE(187353)), Value(6000.0), 1) ? 0.42 : 0.3); (t280188 * num(({ const Value t280187[] = {Value((1.6 - d_115052))}; call(G.clamp4_264, undefined, t280187, uint32_t(1)); }))); }); (t280190 * Jmin(1.0, (({ Value t280189 = get(b_115050, NM(4), SITE(187354)); (num(t280189) * num(get(b_115050, NM(85), SITE(187355)))); }) / 7.5))); }); (t280192 * num(({ const Value t280191[] = {Value((num(get(b_115050, NM(296), SITE(187356))) / 30.0))}; call(G.clamp4_264, undefined, t280191, uint32_t(1)); }))); }) * (1.0 - (g_115051 / 62.0)))); }));
}
}
} }
(void)({ const Value t280194 = m3_115047; const Value t280196 = get(t280194, NM(2270), SITE(187357)); const Value t280197 = add(t280196, Value((({ double t280198 = t_115048; (t280198 - num(get(m3_115047, NM(2270), SITE(187358)))); }) * 0.08))); set(t280194, NM(2270), t280197, SITE(187359)); t280197; });
return undefined;
}
// with 172332
Value w20183(const Call& c) { (void)c;      
return made(SHAPE(2805), {TX(15082)});
}
// lines 172555
Value w20251(const Call& c) { Globals& G = *now_; (void)c;     Value x_115214 = c[0]; 
return ({ Arr* t280379 = array(7); t280379->push(listed({TX(2652), TX(15004), TX(577)})); t280379->push(listed({TX(2), glue({TX(15382), ({ const Value t280380[] = {G.FOOT4_5710}; call(G.cap2_5712, undefined, t280380, uint32_t(1)); }), TX(2884)})})); t280379->push(listed({TX(2), TX(15383)})); t280379->push(listed({TX(2652), TX(15306), TX(15124)})); t280379->push(listed({TX(2652), TX(15384), TX(15124)})); spread(t280379, (equal(get(get(x_115214, NM(473), SITE(187653)), NM(1597), SITE(187654)), TX(15014)) ? listed({listed({TX(2652), TX(15385), TX(6779)})}) : listed({listed({TX(2652), TX(15386), TX(6779)})}))); t280379->push(listed({TX(2652), TX(15387), TX(6779)})); Value{t280379}; });
}
// lines 172578
Value w20259(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15403)}), listed({TX(2650), TX(15404), TX(15405)}), listed({TX(2), TX(15406)}), listed({TX(2650), TX(15407), TX(6779)}), listed({TX(2650), TX(15408), TX(6779)}), listed({TX(2650), TX(15409), TX(15410)})});
}
// log 173012
Value w20386(const Call& c) { (void)c;      
return TX(15897);
}
// function 173066
Value w20397(const Call& c) { Globals& G = *now_; (void)c;     Value x_115353 = c[0]; 
return ({ const Value t280491[] = {x_115353}; call(G.told3_5713, undefined, t280491, uint32_t(1)); });
}
// function 173098
Value w20420(const Call& c) { (void)c;     Value x_115377 = c[0]; 
return Value((less(get(x_115377, NM(126), SITE(187922)), Value(2.0), 1) && less(get(x_115377, NM(126), SITE(187923)), Value(19.0), 0)));
}
// function 174044
Value w20546(const Call& c) { (void)c;     Value x_115617 = c[0]; Value y_115618 = c[1]; 
return Value((num(y_115618) - num(x_115617)));
}
// function 174350
Value w20594(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115687 = c[0]; 
return ({ const Value t281036 = ({ const Value t281035[] = {q2_115687}; call(G.q4_5921, undefined, t281035, uint32_t(1)); }); !truthy(t281036) ? t281036 : get(q2_115687, NM(174), SITE(188273)); });
}
// function 175228
Value w20774(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115986 = c.fn->held_()[0];  Value c3_116009 = c[0]; 
return ({ const Value t282219 = ({ const Value t282218[] = {s2_115986, c3_116009}; call(G.fit2_5935, undefined, t282218, uint32_t(2)); }); !truthy(t282219) ? t282219 : Value(!truthy(get(c3_116009, NM(2153), SITE(189152)))); });
}
// function 176715
Value w20925(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116322 = c.fn->held_()[0]; const Value c2_116325 = c.fn->held_()[1];  Value x_116345 = c[0]; 
return ({ const Value t283315[] = {s2_116322, c2_116325, x_116345}; call(G.spell3_5900, undefined, t283315, uint32_t(3)); });
}
// function 176794
Value w20990(const Call& c) { (void)c;   const Value c2_116448 = c.fn->held_()[0]; const Value now5_116449 = c.fn->held_()[1]; const Value s2_116446 = c.fn->held_()[2];  Value p_116457 = c[0]; 
return ({ Value t283849 = get(p_116457, NM(186), SITE(190777)); f20987(t283849, get(p_116457, NM(126), SITE(190778)), c2_116448, now5_116449, s2_116446); });
}
// blip 177275
Value w21110(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_116744 = c[0]; 
if (truthy(({ Value t284763; t284763 = ({ const Value t284764 = get(get(get(self, NM(3876), SITE(191928)), NM(863), SITE(191929)), NM(654), SITE(191930)); if (t284764.none()) goto L284762; get(t284764, NM(2194), SITE(191931)); }); L284762: t284763; }))) {
(void)({ const Value t284765 = get(get(self, NM(3876), SITE(191932)), NM(2428), SITE(191933)); ({ const Value t284766[] = {TX(5054), made(SHAPE(1217), {Value((truthy(on14_116744) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t284765, NM(2539), SITE(191934), t284766, uint32_t(2)); }); });
}
return undefined;
}
// lampOf2 177810
Value w21128(const Call& c) { Globals& G = *now_; (void)c;     Value t_116756 = c[0]; Value s2_116757 = c[1]; 
return listed({({ const Value t284783 = get(s2_116757, NM(4383), SITE(191951)); !t284783.none() ? t284783 : ({ const Value t284782[] = {t_116756}; call(G.dying_6052, undefined, t284782, uint32_t(1)); }); }), ({ const Value t284784 = get(s2_116757, NM(4384), SITE(191952)); !t284784.none() ? t284784 : Value(1.0); })});
}
// function 177869
Value w21150(const Call& c) { (void)c;     Value c2_116799 = c[0]; 
return ({ const Value t284884 = c2_116799; ({ const Value t284885[] = {TX(4092), Value(function(w21151, "", 1, {c2_116799}, 2))}; invoke(t284884, NM(2445), SITE(192050), t284885, uint32_t(2)); }); });
}
// S23 178415
Value w21226(const Call& c) { Globals& G = *now_; (void)c;     Value t_117024 = c[0]; Value a2_117025 = c[1]; Value b_117026 = c[2]; 
return ({ const Value t285479[] = {Value(({ double t285480 = (num(t_117024) - num(a2_117025)); (t285480 / (num(b_117026) - num(a2_117025))); }))}; call(G.ease18_6074, undefined, t285479, uint32_t(1)); });
}
// face6 178873
Value w21312(const Call& c) { Globals& G = *now_; (void)c;     Value p_117170 = c[0]; Value t_117171 = c[1]; Value f3_117172 = c[2]; Value d_117173 = c[3]; Value up6_117174 = c[4]; Value ear_117175 = c[5]; 
(void)({ const Value t285831 = p_117170; ({ const Value t285832[] = {listed({listed({Value((-0.06)), Value(0.03)}), listed({Value((-0.055)), add(Value(0.09), ear_117175)}), listed({Value((-0.015)), Value(0.06)})}), f3_117172}; invoke(t285831, NM(124), SITE(192865), t285832, uint32_t(2)); }); });
(void)({ const Value t285833 = p_117170; ({ const Value t285834[] = {listed({listed({Value(0.06), Value(0.03)}), listed({Value(0.055), Value(0.09)}), listed({Value(0.015), Value(0.06)})}), f3_117172}; invoke(t285833, NM(124), SITE(192866), t285834, uint32_t(2)); }); });
(void)({ const Value t285835 = p_117170; ({ const Value t285836[] = {Value(0.0), Value(0.01), Value(0.072), Value(0.058), f3_117172}; invoke(t285835, NM(472), SITE(192867), t285836, uint32_t(5)); }); });
(void)({ const Value t285837 = p_117170; ({ const Value t285838[] = {Value(0.0), Value((-0.018)), Value(0.03), Value(0.022), TX(16880), Value(0.0)}; invoke(t285837, NM(472), SITE(192868), t285838, uint32_t(6)); }); });
(void)({ const Value t285839 = p_117170; ({ const Value t285840[] = {listed({listed({Value((-0.007)), Value((-0.002))}), listed({Value(0.007), Value((-0.002))}), listed({Value(0.0), Value((-0.011))})}), TX(16886), Value(0.0)}; invoke(t285839, NM(124), SITE(192869), t285840, uint32_t(3)); }); });
for (Walk t285841(listed({Value((-0.03)), Value(0.03)})); t285841.next();) { Value a2_117176 = t285841.now();
if (truthy(({ const Value t285842 = up6_117174; !truthy(t285842) ? t285842 : Value((Jmod(num(t_117171), 4.7) > 0.14)); }))) { (void)({ const Value t285843 = p_117170; ({ const Value t285844[] = {a2_117176, Value(0.018), Value(0.011), Value(0.012), TX(16887), G.INK11_6103, Value(0.004)}; invoke(t285843, NM(472), SITE(192870), t285844, uint32_t(7)); }); });
 } else { (void)({ const Value t285845 = p_117170; ({ const Value t285846[] = {listed({listed({Value((num(a2_117176) - 0.012)), Value(0.017)}), listed({a2_117176, Value(0.013)}), listed({add(a2_117176, Value(0.012)), Value(0.017)})}), d_117173, Value(0.006)}; invoke(t285845, NM(117), SITE(192871), t285846, uint32_t(3)); }); });
 }
}
(void)({ const Value t285847 = p_117170; ({ const Value t285848[] = {listed({listed({Value(0.0), Value(0.05)}), listed({Value(0.0), Value(0.067)})}), d_117173, Value(0.008)}; invoke(t285847, NM(117), SITE(192872), t285848, uint32_t(3)); }); });
return undefined;
}
// weeks 179750
Value w21468(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_6226;
}
// function 180931
Value w21587(const Call& c) { (void)c;     Value c2_117785 = c[0]; 
double u_117786 = Jmod((num(get(c2_117785, NM(174), SITE(194081))) * 0.7), 1.0); Value q2_117787 = get(get(get(c2_117785, NM(892), SITE(194082)), NM(81), SITE(194083)), NM(4416), SITE(194084));
(void)({ const Value t287480 = get(c2_117785, NM(124), SITE(194085)); ({ const Value t287481[] = {({ const Value t287482 = c2_117785; ({ const Value t287483[] = {add(get(q2_117787, NM(7), SITE(194086)), Value(0.32))}; invoke(t287482, NM(481), SITE(194087), t287483, uint32_t(1)); }); }), Value(({ Value t287485 = get(get(c2_117785, NM(806), SITE(194088)), NM(456), SITE(194089)); (num(t287485) - ({ double t287484 = (num(get(q2_117787, NM(8), SITE(194090))) - 0.32); (t287484 * num(get(get(c2_117785, NM(806), SITE(194091)), NM(152), SITE(194092)))); })); })), Value(function(w21588, "", 1, {c2_117785, Value(u_117786)}, 2))}; invoke(t287480, NM(81), SITE(194093), t287481, uint32_t(3)); }); });
(void)({ const Value t287486 = get(c2_117785, NM(124), SITE(194094)); ({ const Value t287487[] = {({ const Value t287488 = c2_117785; ({ const Value t287489[] = {add(get(q2_117787, NM(7), SITE(194095)), Value(0.33))}; invoke(t287488, NM(481), SITE(194096), t287489, uint32_t(1)); }); }), Value(({ Value t287490 = get(get(c2_117785, NM(806), SITE(194097)), NM(456), SITE(194098)); (num(t287490) - (0.85 * num(get(get(c2_117785, NM(806), SITE(194099)), NM(152), SITE(194100))))); })), Value(function(w21589, "", 1, {Value(u_117786)}, 2))}; invoke(t287486, NM(81), SITE(194101), t287487, uint32_t(3)); }); });
return undefined;
}
// at 181192
Value w21636(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_117907 = c.fn->held_()[0]; const Value w_117905 = c.fn->held_()[1]; const Value P15_117904 = c.fn->held_()[2];  Value t_117908 = c[0]; 
Value u_117909 = ({ const Value t287845[] = {Value(((num(t_117908) - num(t0_117907)) / 1.6))}; call(G.clamp51_6189, undefined, t287845, uint32_t(1)); }); double v_117910 = (num(t_117908) - num(t0_117907));
return made(SHAPE(2952), {({ const Value t287846 = w_117905; ({ const Value t287847[] = {t_117908}; invoke(t287846, NM(81), SITE(194383), t287847, uint32_t(1)); }); }), (truthy(({ const Value t287848[] = {t_117908, t0_117907, add(t0_117907, Value(2.2))}; call(G.on6_6195, undefined, t287848, uint32_t(3)); })) ? listed({Value(function(w21637, "", 1, {P15_117904, u_117909, Value(v_117910)}, 2))}) : Value(array()))});
}
// still 181660
Value w21717(const Call& c) { Globals& G = *now_; (void)c;     Value x_118107 = c[0]; Value V5_118108 = c[1]; Value P15_118109 = c[2]; Value s2_118110 = c[3]; 
const Value t288457 = V5_118108; needObject(t288457); Value k_118111 = get(t288457, NM(152), SITE(194753)); Value X_118112 = get(t288457, NM(481), SITE(194754)); Value g_118113 = get(t288457, NM(8), SITE(194755)); Value w_118114 = get(t288457, NM(4), SITE(194756)); Value h4_118115 = get(t288457, NM(140), SITE(194757)); Value B14_118116 = get(V5_118108, NM(456), SITE(194758)); Value R6_118117 = ({ const Value t288458[] = {Value(41.0)}; call(G.rng6_6244, undefined, t288458, uint32_t(1)); }); Value p_118118 = ({ const Value t288459[] = {x_118107, k_118111}; construct(G.Pen2_2429, t288459, uint32_t(2)); }); double L5_118119 = (num(w_118114) / num(k_118111));
Value G23_118120 = ({ const Value t288460 = x_118107; ({ const Value t288461[] = {Value(0.0), Value(0.0), Value(0.0), B14_118116}; invoke(t288460, NM(301), SITE(194759), t288461, uint32_t(4)); }); });
(void)({ const Value t288462 = G23_118120; ({ const Value t288463[] = {Value(0.0), TX(17201)}; invoke(t288462, NM(45), SITE(194760), t288463, uint32_t(2)); }); });
(void)({ const Value t288464 = G23_118120; ({ const Value t288465[] = {Value(1.0), TX(17202)}; invoke(t288464, NM(45), SITE(194761), t288465, uint32_t(2)); }); });
(void)({ const Value t288466 = G23_118120; set(x_118107, NM(27), t288466, SITE(194762)); t288466; });
(void)({ const Value t288467 = x_118107; ({ const Value t288468[] = {Value(0.0), Value(0.0), w_118114, B14_118116}; invoke(t288467, NM(46), SITE(194763), t288468, uint32_t(4)); }); });
{ double n3_118121 = 0.0;
for (; (n3_118121 < 60.0); (n3_118121 = (n3_118121 + 1.0))) {
{
(void)({ const Value t288470 = glue({TX(4084), Value((0.7 * num(call(R6_118117, undefined, nullptr, uint32_t(0))))), TX(22)}); set(x_118107, NM(27), t288470, SITE(194764)); t288470; });
(void)({ const Value t288471 = x_118107; ({ const Value t288472[] = {Value((num(call(R6_118117, undefined, nullptr, uint32_t(0))) * num(w_118114))), Value(((num(call(R6_118117, undefined, nullptr, uint32_t(0))) * num(B14_118116)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t288471, NM(46), SITE(194765), t288472, uint32_t(4)); }); });
}
} }
(void)({ const Value t288473 = p_118118; ({ const Value t288474[] = {({ const Value t288475[] = {add(get(P15_118109, NM(186), SITE(194766)), Value(2.6))}; call(X_118112, undefined, t288475, uint32_t(1)); }), Value(Jmax(26.0, (num(B14_118116) - (3.6 * num(k_118111))))), Value(function(w21718, "", 1, {}, 2))}; invoke(t288473, NM(81), SITE(194767), t288474, uint32_t(3)); }); });
(void)({ const Value t288476 = p_118118; ({ const Value t288477[] = {Value(0.0), B14_118116, Value(function(w21719, "", 1, {Value(L5_118119), R6_118117}, 2))}; invoke(t288476, NM(81), SITE(194768), t288477, uint32_t(3)); }); });
(void)(G23_118120 = ({ const Value t288478 = x_118107; ({ const Value t288479[] = {Value(0.0), B14_118116, Value(0.0), h4_118115}; invoke(t288478, NM(301), SITE(194769), t288479, uint32_t(4)); }); }));
(void)({ const Value t288480 = G23_118120; ({ const Value t288481[] = {Value(0.0), TX(17203)}; invoke(t288480, NM(45), SITE(194770), t288481, uint32_t(2)); }); });
(void)({ const Value t288482 = G23_118120; ({ const Value t288483[] = {Value(1.0), TX(4743)}; invoke(t288482, NM(45), SITE(194771), t288483, uint32_t(2)); }); });
(void)({ const Value t288484 = G23_118120; set(x_118107, NM(27), t288484, SITE(194772)); t288484; });
(void)({ const Value t288485 = x_118107; ({ const Value t288486[] = {Value(0.0), B14_118116, w_118114, Value((num(h4_118115) - num(B14_118116)))}; invoke(t288485, NM(46), SITE(194773), t288486, uint32_t(4)); }); });
{ double n3_118128 = 0.0;
for (; (n3_118128 < (L5_118119 * 30.0)); (n3_118128 = (n3_118128 + 1.0))) {
{
double a2_118129 = (num(call(R6_118117, undefined, nullptr, uint32_t(0))) * num(w_118114)); Value b_118130 = add(B14_118116, Value(({ Value t288488 = call(R6_118117, undefined, nullptr, uint32_t(0)); (num(t288488) * (num(h4_118115) - num(B14_118116))); })));
(void)({ const Value t288489 = (less(call(R6_118117, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4744) : TX(17204)); set(x_118107, NM(289), t288489, SITE(194774)); t288489; });
(void)({ const double t288490 = 1.2; set(x_118107, NM(290), Value(t288490), SITE(194775)); t288490; });
(void)({ const Value t288491 = x_118107; invoke(t288491, NM(119), SITE(194776), nullptr, uint32_t(0)); });
(void)({ const Value t288492 = x_118107; ({ const Value t288493[] = {Value(a2_118129), b_118130}; invoke(t288492, NM(326), SITE(194777), t288493, uint32_t(2)); }); });
(void)({ const Value t288494 = x_118107; ({ const Value t288495[] = {Value((a2_118129 + ((num(call(R6_118117, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_118130) - (0.12 * num(k_118111))))}; invoke(t288494, NM(276), SITE(194778), t288495, uint32_t(2)); }); });
(void)({ const Value t288496 = x_118107; invoke(t288496, NM(291), SITE(194779), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// glitter 182009
Value w21783(const Call& c) { (void)c;     Value p_118281 = c[0]; Value x_118282 = c[1]; Value u_118283 = c[2]; Value t_118284 = c[3]; 
(void)({ const Value t288874 = p_118281; ({ const Value t288875[] = {glue({TX(89), Value((num(x_118282) - (0.16 * num(u_118283)))), TX(17231), x_118282, TX(67), Value(0.03), TX(67), add(x_118282, Value((0.2 * num(u_118283)))), TX(17231), add(x_118282, Value(0.05)), TX(17245), Value((num(x_118282) - (0.16 * num(u_118283)))), TX(17233)}), TX(4706), Value(0.0)}; invoke(t288874, NM(473), SITE(194982), t288875, uint32_t(3)); }); });
{ double n3_118285 = 0.0;
for (; (n3_118285 < 16.0); (n3_118285 = (n3_118285 + 1.0))) {
{
Value a2_118286 = add(x_118282, Value(((((Jmod((n3_118285 * 37.0), 100.0) / 100.0) - 0.5) * 0.3) * num(u_118283))));
if ((std::sin(({ double t288877 = (num(t_118284) * 3.0); (t288877 + (n3_118285 * 2.0)); })) > (-0.2))) {
(void)({ const Value t288878 = p_118281; ({ const Value t288879[] = {a2_118286, Value((0.012 + ((Jmod((n3_118285 * 13.0), 10.0) - 5.0) * 0.0011))), Value(0.0028), (truthy(double(i32(n3_118285) & i32(1.0))) ? TX(17246) : TX(4069)), Value(0.0)}; invoke(t288878, NM(171), SITE(194983), t288879, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// about 183259
Value w21828(const Call& c) { Globals& G = *now_; (void)c;     Value who3_118421 = c[0]; Value when2_118422 = c[1]; 
return ({ const Value t289045 = ({ const Value t289043 = G.LINES8_6320; ({ const Value t289044[] = {Value(function(w21829, "", 1, {who3_118421, when2_118422}, 2))}; invoke(t289043, NM(70), SITE(195096), t289044, uint32_t(1)); }); }); ({ const Value t289046[] = {Value(function(w21830, "", 1, {}, 2))}; invoke(t289045, NM(16), SITE(195097), t289046, uint32_t(1)); }); });
}
// function 183413
Value w21872(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118515 = c.fn->held_()[0]; const double x_118527 = num(c.fn->held_()[1]); const Value a2_118517 = c.fn->held_()[2]; const Value r4_118516 = c.fn->held_()[3]; const Value c2_118513 = c.fn->held_()[4];  Value p2_118531 = c[0]; 
return ({ const Value t289278[] = {p2_118531, get(G23_118515, NM(532), SITE(195283)), get(G23_118515, NM(150), SITE(195284)), Value(((-(x_118527 - num(a2_118517))) / num(r4_118516))), get(c2_118513, NM(1232), SITE(195285))}; call(G.wheel4_2437, undefined, t289278, uint32_t(5)); });
}
// function 183802
Value w21974(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_118772 = c.fn->held_()[0]; const Value d_118771 = c.fn->held_()[1];  Value f3_118775 = c[0]; Value k_118776 = c[1]; 
return (truthy(({ const Value t289917 = ({ const Value t289914 = want_118772; !truthy(t289914) ? t289914 : get(d_118771, NM(425), SITE(195817)); }); !truthy(t289917) ? t289917 : Value(!truthy(({ const Value t289915 = want_118772; ({ const Value t289916[] = {element(get(d_118771, NM(425), SITE(195818)), k_118776)}; invoke(t289915, NM(443), SITE(195819), t289916, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t289912 = self; ({ const Value t289913[] = {k_118776}; invoke(t289912, NM(1946), SITE(195816), t289913, uint32_t(1)); }); }));
}
// clock4 183963
Value w21989(const Call& c) { (void)c;      
return Value((num(({ const Value t290130 = global(NM(218), SITE(196001)); invoke(t290130, NM(219), SITE(196002), nullptr, uint32_t(0)); })) / 1000.0));
}
// function 184266
Value w22027(const Call& c) { (void)c;   const Value v_118942 = c.fn->held_()[0]; const Value s2_118947 = c.fn->held_()[1]; const Value g_118945 = c.fn->held_()[2]; const Value p_118946 = c.fn->held_()[3];   
(void)({ const bool t290460 = true; set(v_118942, NM(1144), Value(t290460), SITE(196286)); t290460; });
for (Walk t290461(listed({s2_118947, g_118945, p_118946})); t290461.next();) { Value q2_118953 = t290461.now();
{ try {
(void)({ Value t290464; t290464 = ({ const Value t290465 = q2_118953; if (t290465.none()) goto L290463; invoke(t290465, NM(3908), SITE(196287), nullptr, uint32_t(0)); }); L290463: t290464; });
}
 catch (Thrown& t290462) { (void)t290462; 
} }
}
return undefined;
}
// due2 184693
Value w22089(const Call& c) { (void)c;      
return Value(0.0);
}
// job 185109
Value w22169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_119346 = c[0]; Value was_119347 = c[1]; Value next3_119348 = c[2]; 
Value gone2_119349 = ({ const Value t291998 = get(was_119347, NM(1516), SITE(197853)); ({ const Value t291999[] = {Value(function(w22170, "", 1, {next3_119348}, 2))}; invoke(t291998, NM(208), SITE(197854), t291999, uint32_t(1)); }); }); Value m3_119350 = get(get(self, NM(606), SITE(197855)), NM(2855), SITE(197856));
if (truthy(({ const Value t292000 = gone2_119349; !truthy(t292000) ? t292000 : Value(!truthy(get(m3_119350, NM(177), SITE(197857)))); }))) {
{
(void)({ const Value t292002 = made(SHAPE(1201), {get(gone2_119349, NM(532), SITE(197858)), ({ const Value t292001[] = {gone2_119349}; call(G.coatOf2_5846, undefined, t292001, uint32_t(1)); })}); set(m3_119350, NM(177), t292002, SITE(197859)); t292002; });
(void)({ const Value t292003 = get(self, NM(606), SITE(197860)); invoke(t292003, NM(35), SITE(197861), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t292010 = ({ const Value t292005 = ({ const bool t292004 = equal(element(a2_119346, 0.0), TX(2613)); !t292004 ? Value(t292004) : get(was_119347, NM(2222), SITE(197862)); }); !truthy(t292005) ? t292005 : Value(!truthy(get(get(was_119347, NM(2222), SITE(197863)), NM(670), SITE(197864)))); }); !truthy(t292010) ? t292010 : ({ Value t292007; t292007 = ({ const Value t292008 = get(get(was_119347, NM(2222), SITE(197865)), NM(2104), SITE(197866)); if (t292008.none()) goto L292006; ({ const Value t292009[] = {Value(function(w22172, "", 1, {}, 2))}; invoke(t292008, NM(73), SITE(197867), t292009, uint32_t(1)); }); }); L292006: t292007; }); }))) {
{
(void)({ const Value t292011 = (truthy(get(get(was_119347, NM(2222), SITE(197874)), NM(2266), SITE(197875))) ? TX(17350) : (truthy(get(get(was_119347, NM(2222), SITE(197872)), NM(2235), SITE(197873))) ? glue({get(get(was_119347, NM(2222), SITE(197868)), NM(2235), SITE(197869)), TX(17351), (less(get(get(was_119347, NM(2222), SITE(197870)), NM(2235), SITE(197871)), Value(1.0), 1) ? TX(12981) : TX(2))}) : TX(17352))); set(m3_119350, NM(1294), t292011, SITE(197876)); t292011; });
(void)({ const Value t292012 = get(self, NM(606), SITE(197877)); invoke(t292012, NM(35), SITE(197878), nullptr, uint32_t(0)); });
}
}
Value own9_119351 = ({ const Value t292013 = self; ({ const Value t292014[] = {a2_119346, was_119347, next3_119348}; invoke(t292013, NM(1997), SITE(197879), t292014, uint32_t(3)); }); });
if (!equal(own9_119351, ({ 0.0; undefined; }))) {
return own9_119351;
}
Value id_119352 = (equal(element(a2_119346, 0.0), TX(2785)) ? element(a2_119346, 2.0) : element(a2_119346, 1.0)); Value b_119353 = ({ const Value t292015 = get(was_119347, NM(1516), SITE(197880)); ({ const Value t292016[] = {Value(function(w22173, "", 1, {id_119352}, 2))}; invoke(t292015, NM(208), SITE(197881), t292016, uint32_t(1)); }); }); Value c2_119354 = ({ const Value t292017 = get(next3_119348, NM(1516), SITE(197882)); ({ const Value t292018[] = {Value(function(w22174, "", 1, {id_119352}, 2))}; invoke(t292017, NM(208), SITE(197883), t292018, uint32_t(1)); }); }); Value spare4_119355 = ({ const bool t292022 = equal(element(a2_119346, 0.0), TX(3140)); !t292022 ? Value(t292022) : ({ Value t292020; t292020 = ({ const Value t292021 = b_119353; if (t292021.none()) goto L292019; get(t292021, NM(2148), SITE(197884)); }); L292019: t292020; }); }); Value act5_119356 = (truthy(spare4_119355) ? f6654(listed({TX(1080), id_119352, get(get(b_119353, NM(2148), SITE(197885)), NM(603), SITE(197886))})) : f6654(a2_119346));
if ((!truthy(act5_119356) || !truthy(c2_119354))) {
return null;
}
Value who3_119357 = (truthy(spare4_119355) ? TX(3155) : ({ const Value t292024 = ({ const Value t292023[] = {a2_119346}; call(G.whoFor_6319, undefined, t292023, uint32_t(1)); }); truthy(t292024) ? t292024 : null; })); Value room9_119358 = ({ const Value t292025 = self; ({ const Value t292026[] = {who3_119357}; invoke(t292025, NM(81), SITE(197887), t292026, uint32_t(1)); }); });
return ({ const Value t292027 = self; ({ const Value t292028[] = {next3_119348, id_119352, room9_119358, act5_119356, made(SHAPE(3043), {(equal(element(a2_119346, 0.0), TX(2785)) ? element(a2_119346, 1.0) : element(a2_119346, 2.0)), (equal(element(a2_119346, 0.0), TX(1217)) ? ({ const Value t292029[] = {b_119353}; call(G.coatOf2_5846, undefined, t292029, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_119346, 0.0), TX(4839)) ? Value(num(element(a2_119346, 2.0))) : ({ 0.0; undefined; })), ((equal(who3_119357, TX(3155)) && !equal(({ const Value t292030[] = {room9_119358}; call(G.HOST_6373, undefined, t292030, uint32_t(1)); }), who3_119357)) ? who3_119357 : null), Value((equal(who3_119357, TX(3159)) && ({ Value t292033 = ({ const Value t292031[] = {c2_119354}; call(G.loose2_6379, undefined, t292031, uint32_t(1)); }); less(t292033, ({ const Value t292032[] = {b_119353}; call(G.loose2_6379, undefined, t292032, uint32_t(1)); }), 1); }))), Value(function(w22175, "engine", 1, {next3_119348, c2_119354, self}, 2))})}; invoke(t292027, NM(1112), SITE(197888), t292028, uint32_t(5)); }); });
}
// function 185436
Value w22235(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119528 = c[0]; 
(void)({ const Value t292373 = p2_119528; ({ const Value t292374[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1838), Value(0.012)}; invoke(t292373, NM(171), SITE(198195), t292374, uint32_t(6)); }); });
(void)({ const Value t292375 = p2_119528; ({ const Value t292376[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(4162), Value(0.02)}; invoke(t292375, NM(117), SITE(198196), t292376, uint32_t(3)); }); });
(void)({ const Value t292377 = p2_119528; ({ const Value t292378[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1838), Value(0.016)}; invoke(t292377, NM(117), SITE(198197), t292378, uint32_t(3)); }); });
(void)({ const Value t292379 = p2_119528; ({ const Value t292380[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4448), G.INK15_6385, Value(0.01)}; invoke(t292379, NM(61), SITE(198198), t292380, uint32_t(7)); }); });
return undefined;
}
// haggle 185508
Value w22238(const Call& c) { Globals& G = *now_; (void)c;     Value d_119531 = c[0]; 
return made(SHAPE(2974), {({ Value t292382 = made(SHAPE(1163), {TX(17388), TX(17389), TX(17390), TX(17391)}); element(t292382, get(d_119531, NM(101), SITE(198199))); }), listed({({ const Value t292383[] = {d_119531, Value(function(w22239, "", 1, {d_119531}, 2)), Value(15.6)}; call(G.scene2_6399, undefined, t292383, uint32_t(3)); })})});
}
// flash3 185572
Value w22252(const Call& c) { Globals& G = *now_; (void)c;     Value x_119562 = c[0]; Value V5_119563 = c[1]; Value t_119564 = c[2]; Value at19_119565 = c[3]; 
for (Walk t292425(at19_119565); t292425.next();) { Value a2_119566 = t292425.now();
if (truthy(({ const Value t292426[] = {t_119564, a2_119566, add(a2_119566, Value(0.16))}; call(G.on12_6413, undefined, t292426, uint32_t(3)); }))) {
{
(void)({ const Value t292427 = glue({TX(400), Value((0.75 * (1.0 - ((num(t_119564) - num(a2_119566)) / 0.16)))), TX(22)}); set(x_119562, NM(27), t292427, SITE(198233)); t292427; });
(void)({ const Value t292428 = x_119562; ({ const Value t292429[] = {Value(0.0), Value(0.0), get(V5_119563, NM(4), SITE(198234)), get(V5_119563, NM(140), SITE(198235))}; invoke(t292428, NM(46), SITE(198236), t292429, uint32_t(4)); }); });
}
}
}
return undefined;
}
// wet6 185985
Value w22318(const Call& c) { Globals& G = *now_; (void)c;     Value p_119724 = c[0]; Value b_119725 = c[1]; Value top3_119726 = c[2]; Value c0_119727 = c[3]; Value c1_119728 = c[4]; Value R6_119729 = c[5]; Value t292878 = c[6]; if (t292878.undef()) t292878 = Value(9.0); Value n3_119730 = t292878; 
(void)({ const Value t292879 = p_119724; ({ const Value t292880[] = {element(b_119725, 0.0), Value(G.DEEP6_6446), Value(({ Value t292881 = element(b_119725, 1.0); (num(t292881) - num(element(b_119725, 0.0))); })), Value((num(top3_119726) - G.DEEP6_6446)), ({ const Value t292882 = p_119724; ({ const Value t292883[] = {Value(0.0), top3_119726, Value(0.0), Value(G.DEEP6_6446), listed({Value(0.0), c0_119727}), listed({Value(1.0), c1_119728})}; invoke(t292882, NM(127), SITE(198588), t292883, uint32_t(6)); }); }), Value(0.0)}; invoke(t292879, NM(61), SITE(198589), t292880, uint32_t(6)); }); });
{ double i_119731 = 0.0;
for (; ({ double t292886 = i_119731; (t292886 < (({ Value t292885 = element(b_119725, 1.0); (num(t292885) - num(element(b_119725, 0.0))); }) * num(n3_119730))); }); (i_119731 = (i_119731 + 1.0))) {
{
double y_119732 = (num(top3_119726) - ({ Value t292887 = call(R6_119729, undefined, nullptr, uint32_t(0)); (num(t292887) * (num(top3_119726) - G.DEEP6_6446)); })); double s2_119733 = (0.5 + ((num(top3_119726) - y_119732) * 0.5));
(void)({ const Value t292888 = p_119724; ({ const Value t292889[] = {({ const Value t292890[] = {element(b_119725, 0.0), element(b_119725, 1.0), call(R6_119729, undefined, nullptr, uint32_t(0))}; call(G.mix31_6440, undefined, t292890, uint32_t(3)); }), Value(y_119732), Value(((0.03 + (0.05 * num(call(R6_119729, undefined, nullptr, uint32_t(0))))) * s2_119733)), Value((0.012 * s2_119733)), (less(call(R6_119729, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17431) : TX(17432)), Value(0.0)}; invoke(t292888, NM(472), SITE(198590), t292889, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 186724
Value w22417(const Call& c) { (void)c;   const Value a2_120170 = c.fn->held_()[0]; const Value n3_120176 = c.fn->held_()[1]; const Value z_120172 = c.fn->held_()[2]; const Value b_120171 = c.fn->held_()[3];  Value q2_120177 = c[0]; 
return ({ const Value t293963 = q2_120177; !truthy(t293963) ? t293963 : listed({({ Value t293961 = add(a2_120170, Value((({ double t293960 = ({ Value t293959 = ({ double t293958 = (num(n3_120176) * 0.74); add(Value(t293958), element(q2_120177, 0.0)); }); (num(t293959) - (less(n3_120176, Value(1.0), 1) ? 0.22 : 0.0)); }); (t293960 - (less(n3_120176, Value(2.0), 1) ? 0.1 : 0.0)); }) * num(z_120172)))); add(t293961, Value(((num(element(q2_120177, 1.0)) * num(z_120172)) * 0.18))); }), add(b_120171, Value((num(({ Value t293962 = element(q2_120177, 1.0); add(t293962, Value((0.05 * std::sin((num(n3_120176) * 3.0))))); })) * num(z_120172))))}); });
}
// make6 187800
Value f22547(Value w_120736, double d_120735, double h4_120737) { 
Value c2_120739 = ({ const Value t295489 = global(NM(5), SITE(200524)); ({ const Value t295490[] = {TX(19)}; invoke(t295489, NM(41), SITE(200525), t295490, uint32_t(1)); }); });
(void)({ const double t295491 = Jround((num(w_120736) * d_120735)); set(c2_120739, NM(29), Value(t295491), SITE(200526)); t295491; });
(void)({ const double t295492 = Jround((h4_120737 * d_120735)); set(c2_120739, NM(42), Value(t295492), SITE(200527)); t295492; });
return c2_120739;
}
// function 190882
Value w23001(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122244 = c.fn->held_()[0];  Value p2_122245 = c[0]; 
return ({ const Value t299453[] = {p2_122245, made(SHAPE(1035), {(less(a2_122244, Value(1.5), 0) ? TX(4166) : TX(17850))})}; call(G.mug_2465, undefined, t299453, uint32_t(2)); });
}
// since2 191441
Value w23085(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122455 = c[0]; Value t_122456 = c[1]; Value t300107 = c[2]; if (t300107.undef()) t300107 = Value(0.0); Value a2_122457 = t300107; Value t300108 = c[3]; if (t300108.undef()) t300108 = Value(1.0); Value b_122458 = t300108; 
return (truthy(({ const Value t300110 = get(q2_122455, NM(757), SITE(202801)); truthy(t300110) ? t300110 : get(q2_122455, NM(778), SITE(202802)); })) ? Value(1.0) : ({ const Value t300109[] = {t_122456, a2_122457, add(a2_122457, b_122458)}; call(G.st5_6524, undefined, t300109, uint32_t(3)); }));
}
// bolts 192041
Value w23217(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122883 = c[0]; 
return ({ const Value t301109[] = {Value(0.9), Value(0.0), Value(function(w23218, "", 3, {}, 2)), made(SHAPE(3197), {(less(({ Value t301111; t301111 = ({ const Value t301112 = get(q2_122883, NM(267), SITE(203280)); if (t301112.none()) goto L301110; get(t301112, NM(126), SITE(203281)); }); L301110: t301111; }), Value(20.0), 1) ? listed({Value(226.0), Value(218.0), Value(206.0)}) : listed({Value(70.0), Value(78.0), Value(104.0)})), (less(({ Value t301114; t301114 = ({ const Value t301115 = get(q2_122883, NM(267), SITE(203282)); if (t301115.none()) goto L301113; get(t301115, NM(126), SITE(203283)); }); L301113: t301114; }), Value(20.0), 1) ? Value(array()) : listed({listed({Value(0.6), Value(0.24), Value(0.5), Value(0.36), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.95)})})), (less(({ Value t301117; t301117 = ({ const Value t301118 = get(q2_122883, NM(267), SITE(203284)); if (t301118.none()) goto L301116; get(t301118, NM(126), SITE(203285)); }); L301116: t301117; }), Value(20.0), 1) ? listed({listed({Value(1.0), TX(18291), Value((-18.0)), Value(0.8), Value(0.8)})}) : listed({listed({Value(0.0), TX(12055), Value((-9.0)), Value(0.5), Value(0.3)}), listed({Value(1.2), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4714), Value((-8.0)), Value(0.5)}), listed({Value(1.8), TX(4714), Value((-8.0)), Value(0.5)})})), Value(function(w23219, "live", 3, {}, 2)), (less(({ Value t301120; t301120 = ({ const Value t301121 = get(q2_122883, NM(267), SITE(203286)); if (t301121.none()) goto L301119; get(t301121, NM(126), SITE(203287)); }); L301119: t301120; }), Value(20.0), 1) ? null : Value(function(w23222, "", 3, {}, 2)))})}; call(G.FLAT3_6665, undefined, t301109, uint32_t(4)); });
}
// function 192092
Value w23228(const Call& c) { Globals& G = *now_; (void)c;     Value p_122920 = c[0]; Value w_122921 = c[1]; Value h4_122922 = c[2]; 
(void)({ const Value t301204[] = {p_122920, w_122921, h4_122922, TX(18196), TX(18590)}; call(G.night10_6586, undefined, t301204, uint32_t(5)); });
(void)({ const Value t301205 = p_122920; ({ const Value t301206[] = {Value(0.13), Value(((num(h4_122922) / 2.0) - 0.15)), Value(function(w23229, "", 1, {}, 2)), Value(0.03)}; invoke(t301205, NM(638), SITE(203327), t301206, uint32_t(4)); }); });
return undefined;
}
// live 192125
Value w23236(const Call& c) { Globals& G = *now_; (void)c;     Value p_122940 = c[0]; Value t_122941 = c[1]; Value q3_122942 = c[2]; 
Value u_122943 = ({ const Value t301252[] = {q3_122942, t_122941, Value(3.0), Value(1.4)}; call(G.since2_6671, undefined, t301252, uint32_t(4)); }); Value b_122944 = ({ const Value t301253[] = {q3_122942, Value(1.2)}; call(G.pit2_6670, undefined, t301253, uint32_t(2)); });
(void)f6778(p_122940, TX(2652), 0.4, b_122944, 1.2, made(SHAPE(3213), {t_122941, TX(1379), listed({Value(0.32), Value((-0.4))}), TX(4985), TX(2), ({ const Value t301254 = q3_122942; ({ const Value t301255[] = {TX(2652), t_122941}; invoke(t301254, NM(2515), SITE(203341), t301255, uint32_t(2)); }); }), TX(2), Value(0.6)}));
(void)({ double t301260 = (num(b_122944) - 0.05); f6778(p_122940, TX(2651), 1.72, Value(t301260), 1.16, made(SHAPE(3214), {t_122941, Value((-1.0)), TX(1379), listed({({ const Value t301256[] = {Value(0.06), Value(0.33), u_122943}; call(G.mix38_6624, undefined, t301256, uint32_t(3)); }), ({ const Value t301257[] = {Value((-0.6)), Value((-0.37)), u_122943}; call(G.mix38_6624, undefined, t301257, uint32_t(3)); })}), listed({Value((-0.06)), Value((-0.44))}), TX(4985), ({ const Value t301258 = q3_122942; ({ const Value t301259[] = {TX(2651), t_122941}; invoke(t301258, NM(2515), SITE(203342), t301259, uint32_t(2)); }); }), (less(u_122943, Value(0.6), 0) ? TX(3003) : TX(4836)), Value(1.2), TX(4957)})); });
double y_122945 = (num(b_122944) - 0.5);
(void)({ const Value t301261 = p_122940; ({ const Value t301262[] = {listed({listed({Value(0.8), Value(y_122945)}), listed({Value(1.32), Value((y_122945 - ((0.01 * (1.0 - num(u_122943))) * 3.0)))}), listed({Value(1.32), Value(((y_122945 + 0.05) - (0.03 * (1.0 - num(u_122943)))))}), listed({Value(0.8), Value((y_122945 + 0.05))})}), ({ const Value t301263 = p_122940; ({ const Value t301264[] = {Value(0.0), Value(y_122945), Value(0.0), Value((y_122945 + 0.05)), listed({Value(0.0), TX(4471)}), listed({Value(0.5), TX(5025)}), listed({Value(1.0), TX(4471)})}; invoke(t301263, NM(127), SITE(203343), t301264, uint32_t(7)); }); }), G.INK22_6622, Value(0.004)}; invoke(t301261, NM(124), SITE(203344), t301262, uint32_t(4)); }); });
for (Walk t301265(listed({Value(0.92), Value(1.2)})); t301265.next();) { Value a2_122946 = t301265.now();
(void)({ const Value t301266 = p_122940; ({ const Value t301267[] = {a2_122946, Value((y_122945 + 0.024)), Value(0.012), TX(4786), Value(0.0)}; invoke(t301266, NM(171), SITE(203345), t301267, uint32_t(5)); }); });
}
(void)({ double t301268 = (num(b_122944) - 0.475); f6786(p_122940, TX(4985), Value(0.76), Value(t301268), Value(0.0), 1.2, made(SHAPE(1193), {TX(18606), Value(0.5)})); });
return undefined;
}
// function 192159
Value w23245(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122969 = c[0]; 
(void)({ const Value t301307 = p3_122969; ({ const Value t301308[] = {Value((-0.036)), Value((-0.008)), Value(0.07), Value(0.016), TX(18614), G.INK22_6622, Value(0.004), Value(0.0016)}; invoke(t301307, NM(61), SITE(203363), t301308, uint32_t(8)); }); });
(void)({ const Value t301309 = p3_122969; ({ const Value t301310[] = {Value((-0.026)), Value(0.0), Value(0.015), TX(18484), G.INK22_6622, Value(0.0016)}; invoke(t301309, NM(171), SITE(203364), t301310, uint32_t(6)); }); });
(void)({ const Value t301311 = p3_122969; ({ const Value t301312[] = {Value((-0.026)), Value(0.0), Value(0.006), TX(18483), Value(0.0)}; invoke(t301311, NM(171), SITE(203365), t301312, uint32_t(5)); }); });
(void)({ const Value t301313 = p3_122969; ({ const Value t301314[] = {Value(0.018), Value((-0.006)), Value(0.02), Value(0.012), TX(18615), G.INK22_6622, Value(0.002), Value(0.0012)}; invoke(t301313, NM(61), SITE(203366), t301314, uint32_t(8)); }); });
return undefined;
}
// way4 192774
double f23348(double k_123259, Value q2_123242) { 
return (Jround((num(({ const Value t302208 = get(q2_123242, NM(1469), SITE(204202)); ({ const Value t302209[] = {Value(function(w23349, "", 3, {Value(k_123259), q2_123242}, 2)), Value(0.0)}; invoke(t302208, NM(132), SITE(204203), t302209, uint32_t(2)); }); })) / 10.0)) * 10.0);
}
// back 193208
Value w23436(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_123599 = c.fn->held_()[0];  Value p_123602 = c[0]; 
(void)({ const Value t302951[] = {p_123602, Value((-0.1)), Value(2.75), add(W9_123599, Value(0.1)), Value(2.6), Value(0.28)}; call(G.bunting2_6721, undefined, t302951, uint32_t(6)); });
return undefined;
}
// champ 193400
Value w23468(const Call& c) { Globals& G = *now_; (void)c;     Value q2_123686 = c[0]; 
Value W9_123687 = ({ const Value t303170[] = {q2_123686, Value(9.8)}; call(G.fit4_6753, undefined, t303170, uint32_t(2)); }); Value e_123688 = add(Value(0.5), ({ const Value t303171[] = {get(q2_123686, NM(1077), SITE(204737))}; call(G.long3_6579, undefined, t303171, uint32_t(1)); }));
return ({ const Value t303172[] = {q2_123686, W9_123687, made(SHAPE(3250), {Value(7.5), listed({listed({Value(0.5), TX(4709), Value((-8.0)), Value(0.6)}), listed({Value(2.0), TX(1143), Value((-6.0)), Value(0.6)})}), Value((num(W9_123687) - 1.6)), Value(function(w23469, "back", 1, {W9_123687}, 2)), Value(function(w23470, "live", 2, {e_123688, W9_123687, q2_123686}, 2))})}; call(G.at18_6758, undefined, t303172, uint32_t(3)); });
}
// function 193645
Value w23525(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_123793 = c.fn->held_()[0]; const Value app_123778 = c.fn->held_()[1];  Value e_123794 = c[0]; 
Value b_123795 = ({ Value t303482; t303482 = ({ const Value t303483 = get(e_123794, NM(3895), SITE(204962)); const Value t303484 = get(t303483, NM(2615), SITE(204963)); if (t303484.none()) goto L303481; ({ const Value t303485[] = {TX(18905)}; call(t303484, t303483, t303485, uint32_t(1)); }); }); L303481: t303482; });
if (truthy(({ const Value t303486 = b_123795; truthy(t303486) ? t303486 : Value(!equal(n3_123793, TX(5109))); }))) {
(void)({ Value t303488; t303488 = ({ const Value t303489 = app_123778; const Value t303490 = get(t303489, NM(4496), SITE(204964)); if (t303490.none()) goto L303487; ({ const Value t303491[] = {Value(equal(n3_123793, TX(5109)))}; call(t303490, t303489, t303491, uint32_t(1)); }); }); L303487: t303488; });
}
Value o_123796 = ({ Value t303493; t303493 = ({ const Value t303494 = get(e_123794, NM(3895), SITE(204965)); const Value t303495 = get(t303494, NM(2615), SITE(204966)); if (t303495.none()) goto L303492; ({ const Value t303496[] = {TX(18906)}; call(t303495, t303494, t303496, uint32_t(1)); }); }); L303492: t303493; });
if (truthy(({ const Value t303497 = o_123796; truthy(t303497) ? t303497 : Value(!equal(n3_123793, TX(5109))); }))) {
(void)({ Value t303499; t303499 = ({ const Value t303500 = get(G.Runs_6035, NM(219), SITE(204967)); if (t303500.none()) goto L303498; ({ const Value t303501[] = {Value((equal(n3_123793, TX(5109)) ? num(get(get(o_123796, NM(105), SITE(204968)), NM(1028), SITE(204969))) : 0.0))}; invoke(t303500, NM(2966), SITE(204970), t303501, uint32_t(1)); }); }); L303498: t303499; });
}
return undefined;
}
// out 193905
Value w23552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123839 = c[0]; 
(void)({ const Value t303818 = self; invoke(t303818, NM(2349), SITE(205342), nullptr, uint32_t(0)); });
(void)({ const Value t303819 = listed({TX(3167)}); set(self, NM(81), t303819, SITE(205343)); t303819; });
Value s2_123840 = get(self, NM(103), SITE(205344)); Value j_123841 = ({ const Value t303820 = get(s2_123840, NM(670), SITE(205345)); ({ const Value t303821[] = {Value(function(w23553, "", 1, {c2_123839}, 2))}; invoke(t303820, NM(208), SITE(205346), t303821, uint32_t(1)); }); }); Value car3_123842 = ({ const Value t303827 = ({ Value t303823; t303823 = ({ const Value t303824 = j_123841; if (t303824.none()) goto L303822; get(t303824, NM(1146), SITE(205347)); }); L303822: t303823; }); truthy(t303827) ? t303827 : ({ const Value t303825 = get(s2_123840, NM(1516), SITE(205348)); ({ const Value t303826[] = {Value(function(w23554, "", 1, {c2_123839}, 2))}; invoke(t303825, NM(208), SITE(205349), t303826, uint32_t(1)); }); }); }); Value extra2_123843 = ({ Obj* t303828 = object(2); copyInto(t303828, (truthy(j_123841) ? made(SHAPE(3255), {get(j_123841, NM(80), SITE(205350))}) : Value(object()))); copyInto(t303828, (truthy(get(c2_123839, NM(1580), SITE(205352))) ? made(SHAPE(3256), {get(c2_123839, NM(1580), SITE(205351))}) : Value(object()))); Value{t303828}; });
(void)({ const Value t303829 = get(self, NM(3876), SITE(205353)); ({ const Value t303830[] = {f5907(s2_123840, car3_123842), made(SHAPE(3257), {made(SHAPE(3258), {s2_123840, ({ const Value t303831[] = {car3_123842}; call(G.tellsOf_5899, undefined, t303831, uint32_t(1)); }), ({ const Value t303835 = ({ Value t303833; t303833 = ({ const Value t303834 = j_123841; if (t303834.none()) goto L303832; get(t303834, NM(1628), SITE(205354)); }); L303832: t303833; }); truthy(t303835) ? t303835 : Value((truthy(get(c2_123839, NM(1580), SITE(205355))) ? 6.0 : 0.0)); }), (truthy(({ const Value t303836 = j_123841; truthy(t303836) ? t303836 : get(c2_123839, NM(1580), SITE(205357)); })) ? get(c2_123839, NM(2184), SITE(205356)) : TX(2)), ({ Value t303838; t303838 = ({ const Value t303839 = j_123841; if (t303839.none()) goto L303837; get(t303839, NM(1085), SITE(205358)); }); L303837: t303838; }), Value(!!truthy(({ Value t303841; t303841 = ({ const Value t303842 = j_123841; if (t303842.none()) goto L303840; get(t303842, NM(1146), SITE(205359)); }); L303840: t303841; }))), get(c2_123839, NM(1580), SITE(205360)), ({ const Value t303843[] = {s2_123840, (truthy(j_123841) ? get(j_123841, NM(80), SITE(205361)) : get(car3_123842, NM(80), SITE(205362)))}; call(G.roadSky_5964, undefined, t303843, uint32_t(2)); })}), Value(function(w23555, "done", 1, {c2_123839, extra2_123843, self}, 2))})}; invoke(t303829, NM(2009), SITE(205363), t303830, uint32_t(2)); }); });
return undefined;
}
// function 194048
Value w23584(const Call& c) { (void)c;   const Value j_123909 = c.fn->held_()[0];  Value p_123910 = c[0]; 
return element(p_123910, j_123909);
}
// function 194119
Value w23618(const Call& c) { (void)c;   const Value car3_123980 = c.fn->held_()[0];  Value c2_123989 = c[0]; 
return Value(!equal(c2_123989, car3_123980));
}
// function 194143
Value w23633(const Call& c) { (void)c;   const Value enter2_124016 = c.fn->held_()[0];  Value c2_124019 = c[0]; 
return Value(!equal(c2_124019, enter2_124016));
}
// function 194550
Value w23754(const Call& c) { (void)c;   const Value c2_124267 = c.fn->held_()[0];  Value b_124268 = c[0]; 
return Value(({ Value t305299 = get(b_124268, NM(532), SITE(206885)); equal(t305299, get(c2_124267, NM(532), SITE(206886))); }));
}
// function 195405
Value w23820(const Call& c) { Globals& G = *now_; (void)c;      
Value m3_124369 = G.maybe_6885;
(void)call(G.stays_6892, undefined, nullptr, uint32_t(0));
(void)(G.late2_6886 = m3_124369);
return undefined;
}
// hand6 195547
Value w23838(const Call& c) { Globals& G = *now_; (void)c;     Value v_124386 = c[0]; 
if (equal(v_124386, G.handOn_6909)) {
return undefined;
}
(void)(G.handOn_6909 = v_124386);
(void)({ const Value t305977 = G.host4_6791; ({ const Value t305978[] = {TX(3010), made(SHAPE(1211), {Value(70.0), Value(num(v_124386))})}; invoke(t305977, NM(2539), SITE(207551), t305978, uint32_t(2)); }); });
(void)({ const Value t305979[] = {Value(10.0)}; call(G.buzz_6849, undefined, t305979, uint32_t(1)); });
return undefined;
}
// showBuild 196053
Value w23931(const Call& c) { Globals& G = *now_; (void)c;     Value dt_124464 = c[0]; 
Value q2_124465 = ((equal(get(G.S43_6810, NM(545), SITE(207961)), TX(3063)) && equal(get(G.S43_6810, NM(1230), SITE(207962)), TX(3063))) ? ({ const Value t306438 = G.tour_7129; invoke(t306438, NM(1721), SITE(207957), nullptr, uint32_t(0)); }) : ((equal(get(G.S43_6810, NM(545), SITE(207959)), TX(52)) && equal(get(G.S43_6810, NM(1230), SITE(207960)), TX(52))) ? ({ const Value t306439 = G.strip5_6802; invoke(t306439, NM(1721), SITE(207958), nullptr, uint32_t(0)); }) : null));
bool race2_124466 = (equal(get(G.S43_6810, NM(1230), SITE(207963)), TX(3063)) && !!truthy(get(G.tour_7129, NM(2540), SITE(207964))));
if (truthy(({ const bool t306443 = race2_124466; !t306443 ? Value(t306443) : ({ Value t306441; t306441 = ({ const Value t306442 = q2_124465; if (t306442.none()) goto L306440; get(t306442, NM(2868), SITE(207965)); }); L306440: t306441; }); }))) {
{
Value why_124471 = get(q2_124465, NM(2868), SITE(207966));
(void)(q2_124465 = made(SHAPE(2384), {G.START_252}));
(void)({ const Value t306444[] = {why_124471}; call(G.no3D_7000, undefined, t306444, uint32_t(1)); });
}
}
Value r4_124467 = ({ const Value t306445 = G.wait3_7004; ({ const Value t306446[] = {q2_124465, dt_124464}; invoke(t306445, NM(655), SITE(207967), t306446, uint32_t(2)); }); }); Value B14_124468 = G.build32_7005;
if (race2_124466) {
{
if (truthy(get(r4_124467, NM(1877), SITE(207968)))) {
{
(void)({ const Value t306447 = G.wait3_7004; invoke(t306447, NM(442), SITE(207969), nullptr, uint32_t(0)); });
(void)call(G.no3D_7000, undefined, nullptr, uint32_t(0));
}
}
}
} else {
if (truthy(get(r4_124467, NM(1877), SITE(207970)))) {
{
(void)({ const Value t306448 = G.wait3_7004; ({ const Value t306449[] = {TX(19287)}; invoke(t306448, NM(1182), SITE(207971), t306449, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t306454 = !race2_124466; !t306454 ? Value(t306454) : ({ const Value t306453 = ({ Value t306451; t306451 = ({ const Value t306452 = q2_124465; if (t306452.none()) goto L306450; get(t306452, NM(2868), SITE(207972)); }); L306450: t306451; }); truthy(t306453) ? t306453 : get(r4_124467, NM(1877), SITE(207973)); }); }))) {
{
if (({ Value t306458 = ({ Value t306456; t306456 = ({ const Value t306457 = q2_124465; if (t306457.none()) goto L306455; get(t306457, NM(2868), SITE(207974)); }); L306455: t306456; }); equal(t306458, G.CANNOT_255); })) {
{
(void)({ const Value t306459 = G.tour_7129; ({ const Value t306460[] = {Value(false)}; invoke(t306459, NM(1100), SITE(207975), t306460, uint32_t(1)); }); });
(void)({ const Value t306461 = TX(2); set(G.tour_7129, NM(2604), t306461, SITE(207976)); t306461; });
}
} else {
(void)({ const Value t306462 = G.tour_7129; ({ const Value t306463[] = {({ const Value t306467 = ({ Value t306465; t306465 = ({ const Value t306466 = q2_124465; if (t306466.none()) goto L306464; get(t306466, NM(2868), SITE(207977)); }); L306464: t306465; }); truthy(t306467) ? t306467 : glue({TX(19288), Value(Jround((100.0 * num(get(r4_124467, NM(152), SITE(207978)))))), TX(19289), get(r4_124467, NM(39), SITE(207979))}); })}; invoke(t306462, NM(4527), SITE(207980), t306463, uint32_t(1)); }); });
}
(void)f6873();
}
}
Value k_124469 = (truthy(get(r4_124467, NM(1141), SITE(207983))) ? add(({ const Value t306468 = Value((num(get(r4_124467, NM(152), SITE(207981))) * 100.0)); ({ const Value t306469[] = {Value(1.0)}; invoke(t306468, NM(437), SITE(207982), t306469, uint32_t(1)); }); }), TX(5114)) : TX(2)); Value cls_124470 = (truthy(get(r4_124467, NM(233), SITE(207985))) ? (truthy(get(r4_124467, NM(2868), SITE(207984))) ? TX(19290) : TX(771)) : TX(2));
if (truthy(({ const bool t306471 = ({ Value t306470 = get(B14_124468, NM(39), SITE(207986)); !equal(t306470, get(r4_124467, NM(39), SITE(207987))); }); !t306471 ? Value(t306471) : get(r4_124467, NM(39), SITE(207988)); }))) {
(void)({ Value t306474 = get(get(B14_124468, NM(547), SITE(207991)), NM(2618), SITE(207992)); ({ const Value t306473 = ({ const Value t306472 = get(r4_124467, NM(39), SITE(207989)); set(B14_124468, NM(39), t306472, SITE(207990)); t306472; }); set(t306474, NM(109), t306473, SITE(207993)); t306473; }); });
}
if (!equal(get(B14_124468, NM(152), SITE(207994)), k_124469)) {
{
(void)({ const Value t306475 = k_124469; set(B14_124468, NM(152), t306475, SITE(207995)); t306475; });
if (truthy(k_124469)) {
(void)({ const Value t306476 = get(get(B14_124468, NM(547), SITE(207996)), NM(22), SITE(207997)); ({ const Value t306477[] = {TX(19291), k_124469}; invoke(t306476, NM(23), SITE(207998), t306477, uint32_t(2)); }); });
}
for (Walk t306478(listed({TX(5176), TX(5177)})); t306478.next();) { Value e_124472 = t306478.now();
{
Value b_124473 = ({ const Value t306479[] = {e_124472}; call(G.__6783, undefined, t306479, uint32_t(1)); });
if (truthy(k_124469)) {
{
(void)({ const double t306480 = 1.0; set(get(b_124473, NM(105), SITE(207999)), NM(834), Value(t306480), SITE(208000)); t306480; });
(void)({ const Value t306481 = get(b_124473, NM(22), SITE(208001)); ({ const Value t306482[] = {TX(19291), k_124469}; invoke(t306481, NM(23), SITE(208002), t306482, uint32_t(2)); }); });
}
} else {
(void)eraseName(get(b_124473, NM(105), SITE(208003)), NM(834));
}
}
}
}
}
if (!equal(get(B14_124468, NM(2310), SITE(208004)), cls_124470)) {
{
(void)({ Value t306485 = get(B14_124468, NM(547), SITE(208006)); ({ const Value t306484 = ({ const Value t306483 = cls_124470; set(B14_124468, NM(2310), t306483, SITE(208005)); t306483; }); set(t306485, NM(2566), t306484, SITE(208007)); t306484; }); });
(void)({ const Value t306486 = get(G.body2_6784, NM(18), SITE(208008)); ({ const Value t306487[] = {TX(19292), Value(!!truthy(cls_124470))}; invoke(t306486, NM(19), SITE(208009), t306487, uint32_t(2)); }); });
}
}
if (truthy(cls_124470)) {
{
(void)({ const Value t306488[] = {get(B14_124468, NM(547), SITE(208010))}; call(G.atLine_6997, undefined, t306488, uint32_t(1)); });
Value c2_124474 = (equal(get(G.S43_6810, NM(545), SITE(208012)), TX(3063)) ? get(G.tour_7129, NM(1078), SITE(208011)) : null);
if ((less(({ Value t306490; t306490 = ({ const Value t306491 = c2_124474; if (t306491.none()) goto L306489; get(t306491, NM(152), SITE(208013)); }); L306489: t306490; }), Value(0.5), 1) && !truthy(get(r4_124467, NM(2868), SITE(208014))))) {
{
Value b_124475 = ({ const Value t306493 = ({ const Value t306492[] = {TX(5126)}; call(G.__6783, undefined, t306492, uint32_t(1)); }); invoke(t306493, NM(11), SITE(208015), nullptr, uint32_t(0)); });
(void)({ Value t306496 = get(get(B14_124468, NM(547), SITE(208018)), NM(22), SITE(208019)); ({ const Value t306495 = add(Value(Jround(num(({ Value t306494 = get(b_124475, NM(12), SITE(208016)); add(t306494, Value((num(get(b_124475, NM(29), SITE(208017))) / 2.0))); })))), TX(8)); set(t306496, NM(12), t306495, SITE(208020)); t306495; }); });
(void)({ const Value t306497 = TX(307); set(get(get(B14_124468, NM(547), SITE(208021)), NM(22), SITE(208022)), NM(2096), t306497, SITE(208023)); t306497; });
(void)({ Value t306500 = get(get(B14_124468, NM(547), SITE(208026)), NM(22), SITE(208027)); ({ const Value t306499 = add(Value(Jround(num(({ Value t306498 = get(b_124475, NM(13), SITE(208024)); add(t306498, get(c2_124474, NM(58), SITE(208025))); })))), TX(8)); set(t306500, NM(13), t306499, SITE(208028)); t306499; }); });
}
}
}
}
return undefined;
}
// cycMic 196188
Value w23941(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t306518 = G.S43_6810; ({ const double t306517 = Jmod(num(add(get(G.S43_6810, NM(972), SITE(208062)), Value(1.0))), 3.0); set(t306518, NM(972), Value(t306517), SITE(208063)); t306517; }); });
(void)({ const Value t306519 = G.store4_5170; ({ const Value t306520[] = {TX(1452), get(G.S43_6810, NM(972), SITE(208064))}; invoke(t306519, NM(76), SITE(208065), t306520, uint32_t(2)); }); });
(void)f6831();
(void)f6873();
(void)call(G.showEar_6998, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196338
Value w23956(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(G.hello_7031) || (((equal(get(G.S43_6810, NM(1230), SITE(208110)), TX(3063)) && equal(get(G.S43_6810, NM(545), SITE(208111)), TX(3063))) && !truthy(G.sheet9_7036)) && !truthy(({ const Value t306566 = get(G.body2_6784, NM(18), SITE(208112)); ({ const Value t306567[] = {TX(638)}; invoke(t306566, NM(2097), SITE(208113), t306567, uint32_t(1)); }); })))));
}
// function 196557
Value w24061(const Call& c) { Globals& G = *now_; (void)c;     Value e_124670 = c[0]; 
(void)(G.tagged_7095 = null);
Value b_124671 = ({ Value t307214; t307214 = ({ const Value t307215 = get(e_124670, NM(3895), SITE(208656)); const Value t307216 = get(t307215, NM(2615), SITE(208657)); if (t307216.none()) goto L307213; ({ const Value t307217[] = {TX(19251)}; call(t307216, t307215, t307217, uint32_t(1)); }); }); L307213: t307214; });
(void)call(G.untag_7097, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t307218 = b_124671; !truthy(t307218) ? t307218 : Value(!G.passing_6881); }))) {
(void)(G.tagT_7094 = ({ const Value t307219[] = {Value(function(w24062, "", 0, {b_124671, e_124670}, 2)), Value(380.0)}; call(global(NM(223), SITE(208658)), undefined, t307219, uint32_t(2)); }));
}
return undefined;
}
// function 196652
Value w24090(const Call& c) { Globals& G = *now_; (void)c;     Value k_124697 = c[0]; 
return Value(({ Value t307339 = element(get(G.tour_7129, NM(76), SITE(208745)), k_124697); equal(t307339, element(G.TOUR_5588, k_124697)); }));
}
// changed 197266
Value w24154(const Call& c) { (void)c;      
(void)f6823(Value(false));
return undefined;
}
// function 197727
Value w24245(const Call& c) { (void)c;     Value e_124870 = c[0]; 
return ({ const Value t308275 = e_124870; ({ const Value t308276[] = {TX(19813)}; invoke(t308275, NM(2579), SITE(209538), t308276, uint32_t(1)); }); });
}
// again3 197761
Value w24260(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.tour_7129, NM(2540), SITE(209581)))) {
return undefined;
}
if (truthy(({ const Value t308346 = get(G.body2_6784, NM(18), SITE(209582)); ({ const Value t308347[] = {TX(5261)}; invoke(t308346, NM(2097), SITE(209583), t308347, uint32_t(1)); }); }))) {
(void)({ const Value t308349 = ({ const Value t308348[] = {TX(5234)}; call(G.__6783, undefined, t308348, uint32_t(1)); }); invoke(t308349, NM(4495), SITE(209584), nullptr, uint32_t(0)); });
} else {
if (equal(get(G.S43_6810, NM(1230), SITE(209585)), TX(52))) {
(void)f6850();
}
}
return undefined;
}
// spoken 197979
Value w24316(const Call& c) { Globals& G = *now_; (void)c;     Value s2_124922 = c[0]; 
for (Walk t308558(G.KEYS3_7203); t308558.next();) { const Value t308559 = listOf(t308558.now()); Value q2_124923 = element(t308559, 0.0); Value a2_124924 = element(t308559, 1.0); Value w_124925 = element(t308559, 2.0); Value t308560 = element(t308559, 3.0); if (t308560.undef()) t308560 = TX(2); Value z_124926 = t308560;
if (truthy(({ const Value t308561 = q2_124923; ({ const Value t308562[] = {s2_124922}; invoke(t308561, NM(72), SITE(209701), t308562, uint32_t(1)); }); }))) {
{
Value n3_124927 = ({ const Value t308563 = G.pad2_7200; ({ const Value t308564[] = {element(({ const Value t308565[] = {element(get(G.pad2_7200, NM(16), SITE(209702)), a2_124924)}; call(G.codes_5630, undefined, t308565, uint32_t(1)); }), 0.0)}; invoke(t308563, NM(91), SITE(209703), t308564, uint32_t(1)); }); });
return (truthy(n3_124927) ? ({ const Value t308566 = s2_124922; ({ const Value t308567[] = {q2_124923, add(add(w_124925, n3_124927), z_124926)}; invoke(t308566, NM(1662), SITE(209704), t308567, uint32_t(2)); }); }) : s2_124922);
}
}
}
return s2_124922;
}
// what 198956
Value w24357(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.pick6_7139, NM(603), SITE(210012)), TX(5140)) ? TX(5140) : TX(3356));
}
// now 198977
Value w24369(const Call& c) { Globals& G = *now_; (void)c;      
return G.focusOn_7172;
}
void endOf31() {}
extern const Place PLACES31[] = {{(const void*)w122, "traffic.js:350 function"},
{(const void*)f150, "eight.js:6 at19"},
{(const void*)w162, "carforms.js:384 function"},
{(const void*)w219, "bones.js:91 function"},
{(const void*)w587, "germanyland.js:114 function"},
{(const void*)f611, "bends.js:15 left"},
{(const void*)w677, "road.js:161 function"},
{(const void*)f741, "road.js:183 end0"},
{(const void*)f780, "road.js:236 q2"},
{(const void*)f787, "roadkit.js:45 bendOf"},
{(const void*)w790, "roadkit.js:58 function"},
{(const void*)w795, "roadkit.js:86 function"},
{(const void*)f796, "roadlamps.js:18 mastsIn"},
{(const void*)w825, "townfolk.js:25 function"},
{(const void*)w983, "figure.js:171 function"},
{(const void*)w1043, "figure.js:212 fish"},
{(const void*)w1058, "figure.js:212 basket"},
{(const void*)f1160, "wildkin.js:96 legs"},
{(const void*)f1169, "wildkin.js:119 legs"},
{(const void*)w1224, "stationkinds.js:138 function"},
{(const void*)w1357, "stationlocal.js:58 function"},
{(const void*)w1434, "stationlocal.js:110 function"},
{(const void*)w1526, "stationlocal.js:162 function"},
{(const void*)g1537, "stationlocal.js:173 function"}, {(const void*)w1537, "stationlocal.js:173 function"},
{(const void*)g1539, "stationwild.js:10 panic"}, {(const void*)w1539, "stationwild.js:10 panic"},
{(const void*)w1672, "stationwild.js:62 function"},
{(const void*)f1950, "africabeasts.js:98 trunk3"},
{(const void*)w1960, "africabeasts.js:107 function"},
{(const void*)w1965, "roadherd.js:76 tone"},
{(const void*)w2040, "weather.js:259 function"},
{(const void*)f2225, "roadpaint.js:95 on14"}, {(const void*)w2225, "roadpaint.js:95 on14"},
{(const void*)f2384, "roadview.js:505 H7"},
{(const void*)w2418, "roadview.js:570 function"},
{(const void*)w2717, "roadview.js:924 function"},
{(const void*)w2732, "roadview.js:951 function"},
{(const void*)f2861, "nevadaland.js:61 granite"},
{(const void*)f2966, "nevadacity.js:152 skyrow"},
{(const void*)w3191, "asiaplaces.js:57 function"},
{(const void*)w3203, "asiaplaces.js:87 function"},
{(const void*)w3231, "africaplaces.js:35 function"},
{(const void*)f3322, "floridaview.js:320 tar2"}, {(const void*)w3322, "floridaview.js:320 tar2"},
{(const void*)f3351, "floridaplaces.js:71 flush2"},
{(const void*)f3363, "floridaplaces.js:102 spanishhouse"}, {(const void*)w3363, "floridaplaces.js:102 spanishhouse"},
{(const void*)f3431, "moontown.js:149 flyers"},
{(const void*)f3451, "mooncity.js:45 x"},
{(const void*)f3596, "mooncity.js:212 Y"},
{(const void*)f3640, "moonsky.js:33 put3"},
{(const void*)f3662, "moonlockview.js:54 fit5"},
{(const void*)w3708, "moonrest.js:31 function"},
{(const void*)f3717, "dreamview.js:29 over17"}, {(const void*)w3717, "dreamview.js:29 over17"},
{(const void*)f3723, "dreamview.js:38 r4"},
{(const void*)f3822, "japantokyo.js:56 skyline4"},
{(const void*)w3867, "japantokyo.js:139 function"},
{(const void*)w3870, "japantokyo.js:142 function"},
{(const void*)f4050, "coarse.js:13 h4"},
{(const void*)f4114, "bridges.js:48 ground9"},
{(const void*)f4126, "earth.js:26 parched"},
{(const void*)w4218, "earth.js:133 function"},
{(const void*)w4222, "gorge.js:13 function"},
{(const void*)w4303, "sown.js:47 fruit2"},
{(const void*)f4343, "roofs.js:86 fr"},
{(const void*)f4389, "portal.js:54 f3"},
{(const void*)f4449, "sites.js:296 crane2"},
{(const void*)f4515, "mend.js:22 line10"},
{(const void*)w4617, "form3.js:102 function"},
{(const void*)f4856, "meet.js:17 fr"},
{(const void*)f4933, "lines.js:17 up6"},
{(const void*)w5058, "solid.js:8 tone"},
{(const void*)f5081, "solid.js:24 out10"},
{(const void*)w5204, "solid.js:106 function"},
{(const void*)w5231, "solid.js:141 function"},
{(const void*)f5287, "rows.js:8 even"},
{(const void*)f5359, "scene.js:111 rolled"},
{(const void*)w5380, "crash.js:132 function"},
{(const void*)w5493, "board.js:60 row6"},
{(const void*)f5524, "board.js:140 P15"},
{(const void*)w5552, "builder.js:23 function"},
{(const void*)f5596, "builder.js:129 asking2"},
{(const void*)f5598, "builder.js:14 shelf"},
{(const void*)f5618, "builder.js:18 hands2"},
{(const void*)w5685, "story.js:568 function"},
{(const void*)w5868, "career.js:656 run7"},
{(const void*)w5959, "career.js:892 function"},
{(const void*)f6102, "shopmarta.js:16 hang3"},
{(const void*)w6251, "shopdrive.js:40 function"},
{(const void*)w6352, "shopshed.js:17 function"},
{(const void*)w6355, "shopshed.js:26 function"},
{(const void*)w6359, "shopshed.js:31 function"},
{(const void*)w6378, "shopshed.js:136 at"},
{(const void*)w6397, "shopshed.js:165 function"},
{(const void*)w6437, "shopshed.js:219 function"},
{(const void*)w6540, "shoppaint.js:36 function"},
{(const void*)w6567, "shopacts.js:36 at"},
{(const void*)w6598, "shopacts.js:73 at"},
{(const void*)w6660, "shoplife.js:72 function"},
{(const void*)f6697, "shopdeal.js:87 dx"},
{(const void*)f6748, "shopbig.js:50 party"},
{(const void*)w6784, "storynear.js:75 function"},
{(const void*)w6920, "main.js:807 function"},
{(const void*)w6976, "draw.js:41 chip"},
{(const void*)w7027, "draw.js:179 block"},
{(const void*)w7040, "draw.js:199 thirsty"},
{(const void*)w7103, "draw.js:291 draw"},
{(const void*)f7149, "draw.js:365 val"},
{(const void*)w7249, "dials2.js:224 max"},
{(const void*)w7464, "dials.js:191 function"},
{(const void*)w7556, "dials.js:398 back"},
{(const void*)w7578, "dials.js:419 function"},
{(const void*)w7614, "dials.js:455 back"},
{(const void*)w7630, "dials.js:500 squat"},
{(const void*)w7684, "clocks.js:23 v"},
{(const void*)w7687, "clocks.js:27 V"},
{(const void*)w7916, "motion.js:38 constructor"},
{(const void*)w7956, "wipers.js:12 clear"},
{(const void*)w7999, "loads.js:17 bx"},
{(const void*)w8017, "loads.js:31 rod"},
{(const void*)w8068, "threewheel.js:60 rear"},
{(const void*)w8095, "traffic.js:23 drv"},
{(const void*)w8102, "traffic.js:61 hole"},
{(const void*)w8173, "traffic.js:218 nose"},
{(const void*)w8192, "traffic.js:254 nose"},
{(const void*)w8203, "traffic.js:268 back"},
{(const void*)w8287, "traffic.js:421 nose"},
{(const void*)w8304, "traffic.js:458 bare"},
{(const void*)w8329, "traffic.js:487 vannose"},
{(const void*)w8455, "traffic.js:672 nose"},
{(const void*)w8524, "eight.js:631 dash"},
{(const void*)w8583, "bones.js:40 function"},
{(const void*)w8626, "carvents.js:39 ventsOf"},
{(const void*)f8642, "carart.js:1429 at19"},
{(const void*)w8644, "carart.js:1429 lineTo"},
{(const void*)w8648, "carart.js:1432 function"},
{(const void*)w8665, "carart.js:1482 function"},
{(const void*)w8672, "carart.js:1486 function"},
{(const void*)f8709, "young.js:8 tan"},
{(const void*)f8911, "street.js:485 dim15"},
{(const void*)f8968, "icons.js:364 box11"},
{(const void*)w9041, "cars3.js:283 rear"},
{(const void*)w9058, "cars3.js:440 bonnet"},
{(const void*)w9100, "cars2.js:385 draw"},
{(const void*)w9155, "hoods.js:36 draw"},
{(const void*)w9207, "hoods.js:104 draw"},
{(const void*)w9216, "ends.js:7 COLOUR"},
{(const void*)w9354, "sides.js:7 wall"},
{(const void*)w9466, "waterface.js:5 winter"},
{(const void*)w9498, "germanyview.js:86 VINES"},
{(const void*)w9510, "germanyview.js:89 fill"},
{(const void*)w9536, "germanchurches.js:17 function"},
{(const void*)w9628, "peoples.js:21 ea"},
{(const void*)w9691, "pumproofs.js:63 function"},
{(const void*)w9700, "germanystation.js:14 word"},
{(const void*)w9846, "alpsview.js:144 sledge"},
{(const void*)f9987, "germanyland.js:37 tr"},
{(const void*)w9997, "germanyland.js:49 glass"},
{(const void*)w10002, "germanyland.js:56 function"},
{(const void*)w10040, "germanyland.js:169 move"},
{(const void*)w10215, "roadside.js:31 keep"},
{(const void*)f10336, "townside.js:65 ends4"},
{(const void*)w10465, "roadhorn.js:56 function"},
{(const void*)w10557, "roadyard.js:75 free"},
{(const void*)w10649, "roadroom.js:49 function"},
{(const void*)w10665, "roadhand.js:13 constructor"},
{(const void*)w10681, "roadhand.js:46 waits_"},
{(const void*)w10754, "roadpast.js:41 step"},
{(const void*)w10770, "roadcount.js:19 at5"},
{(const void*)w10821, "traffic.js:108 steer"},
{(const void*)w10901, "roadage.js:76 function"},
{(const void*)w10945, "roadage.js:132 drip2"},
{(const void*)w10989, "figure.js:10 stand"},
{(const void*)w11159, "wildkin.js:139 monkeyWalk"},
{(const void*)w11196, "stationroom.js:23 function"},
{(const void*)w11217, "stationroom.js:52 function"},
{(const void*)w11242, "stationkinds.js:74 tube"},
{(const void*)w11244, "stationkinds.js:89 function"},
{(const void*)g11407, "stationplays.js:20 function"}, {(const void*)w11407, "stationplays.js:20 function"},
{(const void*)g11518, "stationlife.js:45 step5"}, {(const void*)w11518, "stationlife.js:45 step5"},
{(const void*)w11519, "stationlife.js:45 function"},
{(const void*)w11554, "stationlife.js:101 also"},
{(const void*)g11555, "stationlife.js:102 all"}, {(const void*)w11555, "stationlife.js:102 all"},
{(const void*)w11563, "stationlife.js:106 z"},
{(const void*)w11783, "roadherd.js:17 function"},
{(const void*)w11800, "roadherd.js:56 herds"},
{(const void*)w11970, "clouds.js:139 pass"},
{(const void*)w12071, "wild.js:56 chair"},
{(const void*)w12222, "shopthings.js:35 shade"},
{(const void*)w12263, "shopthings.js:106 function"},
{(const void*)w12311, "shopwrecks.js:6 function"},
{(const void*)w12385, "cropforms.js:17 vinerow"},
{(const void*)w12473, "light.js:193 squeeze"},
{(const void*)w12583, "alpssights.js:33 romanchurch"},
{(const void*)w12594, "alpssights.js:46 cograil"},
{(const void*)w12710, "alpsland.js:29 share"},
{(const void*)w12742, "alpsregions.js:5 snowy2"},
{(const void*)w12762, "alpsregions.js:41 function"},
{(const void*)w12801, "alpslittles.js:56 iceposts"},
{(const void*)w12816, "alpslittles.js:79 skischool"},
{(const void*)w12916, "nevadaview.js:169 function"},
{(const void*)w13043, "nevadaland.js:23 function"},
{(const void*)w13045, "nevadaland.js:26 function"},
{(const void*)w13109, "nevadaregions.js:14 function"},
{(const void*)w13143, "lap.js:3 mod"},
{(const void*)w13227, "nevadasights.js:88 marina"},
{(const void*)w13235, "nevadasights.js:96 function"},
{(const void*)f13267, "nevadasights.js:133 wob"},
{(const void*)w13346, "nevadalittles.js:63 function"},
{(const void*)w13503, "nevadacity.js:105 mulecorral"},
{(const void*)w13507, "nevadacity.js:113 raftcamp"},
{(const void*)w13541, "africaplants.js:7 cushion2"},
{(const void*)w13542, "africaplants.js:8 far4"},
{(const void*)f13553, "africaplants.js:18 h4"},
{(const void*)w13566, "africaplants.js:29 karoobush"},
{(const void*)w13642, "africalittles.js:38 function"},
{(const void*)w13806, "africaview.js:150 room"},
{(const void*)w13813, "africaview.js:159 function"},
{(const void*)w13864, "africamarket.js:17 function"},
{(const void*)w13895, "africamarket.js:40 function"},
{(const void*)w13909, "africamarket.js:58 function"},
{(const void*)w14079, "asiaview.js:372 planters"},
{(const void*)w14088, "asiaview.js:386 angler"},
{(const void*)w14126, "asiaplaces.js:16 toddy"},
{(const void*)w14141, "asiaplaces.js:140 function"},
{(const void*)w14250, "africaplaces.js:24 function"},
{(const void*)f14270, "africaplaces.js:134 w"},
{(const void*)w14303, "africaplaces.js:166 function"},
{(const void*)f14470, "asiabazaar.js:52 r4"},
{(const void*)w14514, "asia.js:22 delta"},
{(const void*)w14588, "floridaview.js:62 either"},
{(const void*)w14725, "floridaview.js:291 fireflies"},
{(const void*)w14754, "floridaplaces.js:13 folkAt"},
{(const void*)w14923, "floridaplaces.js:292 function"},
{(const void*)w15007, "florida.js:88 species"},
{(const void*)w15246, "mooncity.js:76 balconies"},
{(const void*)f15247, "mooncity.js:76 r4"},
{(const void*)w15296, "moonsky.js:61 start"},
{(const void*)w15383, "moonstation.js:16 vine"},
{(const void*)w15455, "dreamview.js:122 function"},
{(const void*)w15467, "dreamview.js:145 function"},
{(const void*)w15524, "japankit.js:17 bare"},
{(const void*)w15546, "japankit.js:71 chigi"},
{(const void*)w15839, "japanlittles.js:92 policebox"},
{(const void*)w15888, "japanlittles.js:144 lanternrow"},
{(const void*)w15910, "japancars.js:41 function"},
{(const void*)w15922, "japanview.js:24 S19"},
{(const void*)w15986, "track.js:31 room"},
{(const void*)w16037, "stamps.js:30 function"},
{(const void*)w16046, "stamps.js:43 tree"},
{(const void*)w16091, "earth.js:25 across2"},
{(const void*)w16106, "gorge.js:28 function"},
{(const void*)w16121, "terraces.js:4 mid4"},
{(const void*)w16280, "sites.js:43 pickup"},
{(const void*)w16305, "sites.js:76 drum"},
{(const void*)w16313, "sites.js:90 shrine"},
{(const void*)w16377, "sites.js:171 build"},
{(const void*)w16477, "close.js:19 plant"},
{(const void*)w16571, "moon.js:89 function"},
{(const void*)f16607, "moon.js:117 Q6"},
{(const void*)f16615, "moon.js:127 half6"},
{(const void*)f16628, "moon.js:133 lp"},
{(const void*)w16736, "moon.js:200 crowd"},
{(const void*)w16744, "moon.js:213 pack"},
{(const void*)w16780, "form3.js:10 inside10"},
{(const void*)w16889, "cast.js:34 function"},
{(const void*)w16899, "gate.js:48 folkOf"},
{(const void*)w16988, "scene.js:121 eased"},
{(const void*)f17064, "scene.js:212 pt"},
{(const void*)w17120, "scene.js:265 yard"},
{(const void*)w17122, "scene.js:269 post"},
{(const void*)w17165, "scene.js:303 P15"},
{(const void*)w17179, "scene.js:313 function"},
{(const void*)w17187, "scene.js:335 function"},
{(const void*)w17222, "scene.js:377 function"},
{(const void*)w17231, "scene.js:384 function"},
{(const void*)w17239, "scene.js:401 along"},
{(const void*)w17243, "scene.js:411 stand"},
{(const void*)f17275, "scene.js:458 band7"},
{(const void*)w17311, "sky.js:65 function"},
{(const void*)f17317, "sky.js:74 cut3"},
{(const void*)w17374, "out.js:6 add10"},
{(const void*)w17548, "moonview.js:18 function"},
{(const void*)w17594, "folk.js:27 draw"},
{(const void*)w17662, "others.js:60 solids"},
{(const void*)w17733, "view.js:30 look"},
{(const void*)w17749, "view.js:65 function"},
{(const void*)w17753, "view.js:70 function"},
{(const void*)w17763, "view.js:80 function"},
{(const void*)w17774, "view.js:83 function"},
{(const void*)f17782, "view.js:96 w"},
{(const void*)w17816, "view.js:177 function"},
{(const void*)w17838, "cab.js:14 function"},
{(const void*)w17978, "scene.js:147 pickup"},
{(const void*)w18180, "ride.js:27 set8"},
{(const void*)w18202, "ride.js:80 function"},
{(const void*)w18324, "garage.js:38 function"},
{(const void*)w18361, "garage.js:87 function"},
{(const void*)w18414, "link.js:58 alone"},
{(const void*)w18447, "pace.js:9 useCars"},
{(const void*)w18544, "evening.js:53 skyBack"},
{(const void*)w18560, "evening.js:109 word"},
{(const void*)w18749, "surroundlife.js:84 function"},
{(const void*)w18808, "surroundlife.js:146 function"},
{(const void*)w18826, "surroundlife.js:165 function"},
{(const void*)w19008, "surround.js:146 function"},
{(const void*)w19046, "surround.js:173 i_"},
{(const void*)w19136, "station.js:37 cue"},
{(const void*)w19199, "station.js:158 ctxOk"},
{(const void*)w19389, "stage.js:41 helps"},
{(const void*)w19408, "stage.js:82 room"},
{(const void*)w19428, "stage.js:126 drums"},
{(const void*)w19493, "venue.js:88 function"},
{(const void*)w19539, "venue.js:147 function"},
{(const void*)w19622, "roaddock.js:25 pumps"},
{(const void*)w19729, "reins.js:100 word"},
{(const void*)w19736, "offroad.js:7 ground7"},
{(const void*)w19738, "offroad.js:11 fresh"},
{(const void*)w19793, "tour.js:75 warm"},
{(const void*)w19840, "tour.js:198 shine"},
{(const void*)f19993, "hello.js:80 stripe"},
{(const void*)w20051, "rumble.js:16 lasting"},
{(const void*)w20068, "others.js:10 weight"},
{(const void*)w20120, "heat.js:83 pull"},
{(const void*)w20183, "story.js:100 with"},
{(const void*)w20251, "story.js:229 lines"},
{(const void*)w20259, "story.js:241 lines"},
{(const void*)w20386, "story.js:442 log"},
{(const void*)w20397, "story.js:479 function"},
{(const void*)w20420, "story.js:512 function"},
{(const void*)w20546, "career.js:289 function"},
{(const void*)w20594, "career.js:409 function"},
{(const void*)w20774, "career.js:611 function"},
{(const void*)w20925, "career.js:1009 function"},
{(const void*)w20990, "career.js:1044 function"},
{(const void*)w21110, "careerrun.js:130 blip"},
{(const void*)w21128, "shoprudy.js:59 lampOf2"},
{(const void*)w21150, "shoprudy.js:69 function"},
{(const void*)w21226, "shopway.js:3 S23"},
{(const void*)w21312, "shopollie.js:45 face6"},
{(const void*)w21468, "shophome.js:1 weeks"},
{(const void*)w21587, "shophome.js:94 function"},
{(const void*)w21636, "shophome.js:136 at"},
{(const void*)w21717, "shopshed.js:81 still"},
{(const void*)w21783, "shopshed.js:181 glitter"},
{(const void*)w21828, "shoplines.js:37 about"},
{(const void*)w21872, "shoplife.js:28 function"},
{(const void*)w21974, "shopvoice.js:41 function"},
{(const void*)w21989, "shopvoice.js:75 clock4"},
{(const void*)w22027, "shopsound.js:51 function"},
{(const void*)w22089, "shop.js:64 due2"},
{(const void*)w22169, "shopview.js:33 job"},
{(const void*)w22235, "shopdeal.js:83 function"},
{(const void*)w22238, "shopdeal.js:105 haggle"},
{(const void*)w22252, "shopbig.js:21 flash3"},
{(const void*)w22318, "firstplaces.js:16 wet6"},
{(const void*)w22417, "firstevening.js:32 function"},
{(const void*)f22547, "tin.js:54 make6"},
{(const void*)w23001, "storyart.js:116 function"},
{(const void*)w23085, "storyart.js:158 since2"},
{(const void*)w23217, "storyart.js:214 bolts"},
{(const void*)w23228, "storyart.js:217 function"},
{(const void*)w23236, "storyart.js:219 live"},
{(const void*)w23245, "storyart.js:222 function"},
{(const void*)f23348, "roadpages.js:31 way4"},
{(const void*)w23436, "roadcards.js:76 back"},
{(const void*)w23468, "roadcards.js:100 champ"},
{(const void*)w23525, "careerview.js:73 function"},
{(const void*)w23552, "careerview.js:121 out"},
{(const void*)w23584, "careerview.js:152 function"},
{(const void*)w23618, "careerview.js:192 function"},
{(const void*)w23633, "careerview.js:206 function"},
{(const void*)w23754, "main.js:57 function"},
{(const void*)w23820, "main.js:242 function"},
{(const void*)w23838, "main.js:271 hand6"},
{(const void*)w23931, "main.js:330 showBuild"},
{(const void*)w23941, "main.js:348 cycMic"},
{(const void*)w23956, "main.js:372 function"},
{(const void*)w24061, "main.js:457 function"},
{(const void*)w24090, "main.js:474 function"},
{(const void*)w24154, "main.js:548 changed"},
{(const void*)w24245, "main.js:621 function"},
{(const void*)w24260, "main.js:631 again3"},
{(const void*)w24316, "main.js:651 spoken"},
{(const void*)w24357, "main.js:831 what"},
{(const void*)w24369, "main.js:834 now"},
{(const void*)endOf31, nullptr}};
extern const size_t PLACED31 = sizeof PLACES31 / sizeof(Place);
